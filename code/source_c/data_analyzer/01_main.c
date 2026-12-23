#include <stdio.h>
#include "02_analyzer.h"
#include "03_file.h"
#include "04_datas.h"

int main(void) {

    Datas datas = {0};
    char input_path[] = "/Users/hiromurarihito/Desktop/Study_C/code/file_io/01_input.txt";
    char result_path[] = "/Users/hiromurarihito/Desktop/Study_C/code/file_io/02_result.txt";

    read_data(&datas, input_path);
    analysis_data(&datas, -1);

    printf("%.2f\n", datas.ave);

    write_data(&datas, result_path);
    
}