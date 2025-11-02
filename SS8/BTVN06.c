#include <stdio.h>

int main()
{
    int array[] = {0, 1, 2, 3, 4, 5};
    int arraySize = sizeof(array) / sizeof(int);
    for(int i = 0; i < arraySize; i ++)
    {
        int value = array[i];
        if(value % 2 == 0)
        {
            value = value + 3;
        }
        else 
        {
            value = value + 2;
        }
        printf("%d, ",value);
    }
    return 0;
}