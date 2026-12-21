#include <stdio.h>

typedef struct {
    int sum;
    double ave;
    int max;
    int min;
    int data_count;
} Datas;


int return_sum(char *path) {

    FILE *fp = fopen(path, "r");

    if (!fp) {
        return 0;
    }

    int sum = 0;
    int num = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
    }

    fclose(fp);

    return sum;
}


double return_ave(char *path) {

    FILE *fp = fopen(path, "r");

    if (!fp) {
        return 0;
    }

    int num = 0;
    int sum = 0;
    int count = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count == 0) {
        fclose(fp);
        return 0;
    }

    fclose(fp);

    return (double)sum / count;
}


int return_max(char *path) {

    FILE *fp = fopen(path, "r");

    if (!fp) {
        return 0;
    }

    int num = 0;
    int max_num = 0;
    int num_count = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        if (num_count == 0 || num > max_num) {
            max_num = num;
        }
        num_count++;
    }

    fclose(fp);

    return max_num;
}


int return_min(char *path) {

    FILE *fp = fopen(path, "r");

    if (!fp) {
        return 0;
    }

    int num = 0;
    int min_num = 0;
    int num_count = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        if (num_count == 0 || num < min_num) {
            min_num = num;
        }
        num_count++;
    }

    fclose(fp);

    return min_num;
}


int return_data_count(char *path) {

    FILE *fp = fopen(path, "r");

    if (!fp) {
        return 0;
    }

    int num = 0;
    int count = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        count ++;
    }

    fclose(fp);

    return count;
}



void main_process(char *path, Datas *datas) {

    datas->sum = return_sum(path);
    datas->ave = return_ave(path);
    datas->max = return_max(path);
    datas->min = return_min(path);
    datas->data_count = return_data_count(path);

}

int main(void) {

    char path[] = "/Users/hiromurarihito/Desktop/Study_C/code/file_io/01_input.txt";
    char result_path[] = "/Users/hiromurarihito/Desktop/Study_C/code/file_io/03_result.txt";

    Datas datas;

    main_process(path, &datas);

    printf("合計: %d\n", datas.sum);
    printf("平均: %.2f\n", datas.ave);
    printf("最大値: %d\n", datas.max);
    printf("最小値: %d\n", datas.min);
    printf("データ数: %d\n", datas.data_count);

    return 0;
}