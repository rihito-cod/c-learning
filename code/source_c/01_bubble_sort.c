#include <stdio.h>
#include <stdbool.h>

void swap(int *num_1, int *num_2) {
    int temp = *num_1;
    *num_1 = *num_2;
    *num_2 = temp;
}

void sort_array(int *list, int list_size) {
    int compare_count = 0;
    int swap_count = 0;

    for (int i = 0; i < list_size; i++) {
        bool swapped = false;
        for (int j = 0; j < list_size - 1 - i; j++) {

            if (list[j] > list[j + 1]) {
                swap(&list[j],&list[j + 1]);
                swap_count++;
                swapped = true;
            }
            compare_count++;
        }
        if (!swapped) {
            break;
        }
    }
    printf("比較回数%d回:\n入れ替え回数%d回\n",compare_count,swap_count);
}


int main(void) {
int numbers[50] = {
    50, 49, 48, 47, 46, 45, 44, 43, 42, 41,
    40, 39, 38, 37, 36, 35, 34, 33, 32, 31,
    30, 29, 28, 27, 26, 25, 24, 23, 22, 21,
    20, 19, 18, 17, 16, 15, 14, 13, 12, 11,
    10, 9, 8, 7, 6, 5, 4, 3, 2, 1
};
    int list_size = sizeof(numbers) / sizeof(numbers[0]);
    sort_array(numbers,list_size);
    for (int i = 0; i < list_size; i++) {
        printf("%d\n",numbers[i]);
    }
    
    return 0;
}