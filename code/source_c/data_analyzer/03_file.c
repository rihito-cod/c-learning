#include <stdio.h>
#include "02_analyzer.h"
#include "03_file.h"
#include "04_datas.h"

int read_data(Datas *datas, char *path) {

    FILE *fp = fopen(path, "r");

    if (!fp) {
        printf("読み込み失敗");
        return 0;
    }

    int num = 0;
    while (fscanf(fp, "%d", &num) == 1) {
        analysis_data(datas, num);
    }
    
    fclose(fp);
    return 1;
}

int write_data(Datas *datas, char *path) {
    
    FILE *fp = fopen(path, "w");

    if (!fp) {
        printf("読み込み失敗");
        return 0;
    }

    //合計値
    fputs("sum: ",fp);
    fprintf(fp, "%d\n", datas->sum);

    //平均値
    fputs("ave: ",fp);
    fprintf(fp, "%.2f\n", datas->ave);

    //最大値
    fputs("max: ",fp);
    fprintf(fp, "%d\n", datas->max);

    //最小値
    fputs("min: ",fp);
    fprintf(fp, "%d\n", datas->min);

    //データ個数
    fputs("count :",fp);
    fprintf(fp, "%d", datas->data_count);

    fclose(fp);
    return 1;
}

