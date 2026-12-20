#include <stdio.h>

double return_ave(char *path) {
    FILE *fp = fopen(path, "r");

    if (!fp) {
        printf("failed");
        return 0;
    }

    int num = 0;
    int count = 0;
    int sum = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count += 1;
    }

    if (count == 0) {
        printf("failed");
        fclose(fp);
        return 0;
    }

    fclose(fp);

    return (double)sum / count;

}

void write_ave(char *path, double value) {
    
    FILE *fp = fopen(path, "w");

    if (!fp) {
        printf("failed");
        return;
    }


    fprintf(fp, "平均値 : %.2f", value);

    fclose(fp);

}

int main(void) {

    char path[] = "/Users/hiromurarihito/Desktop/Study_C/code/file_io/01_input.txt";
    char result_path[] = "/Users/hiromurarihito/Desktop/Study_C/code/file_io/03_result.txt";

    double ave = return_ave(path);
    write_ave(result_path, ave);

    return 0;


}