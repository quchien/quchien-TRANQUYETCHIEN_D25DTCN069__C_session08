#include <stdio.h>
#include <stdbool.h>
int main(){

    int array[] = {0 , 1, 2, 3, 4, 5};
    int arraySize = sizeof(array)/sizeof(int);
    bool hasEven = false;
    for(int i = 0; i < arraySize; i++)
    {
        int value = array[i];
        if(value % 2 == 0)
        {
            printf("Số chẵn có trong mảng: %d\n", value);
            hasEven = true;
        }
    }
    if(!hasEven)
    {
        printf("Không có số chẵn trong mảng");
        return 1;
    }
    return 0;
}