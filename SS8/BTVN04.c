#include <stdio.h>

int main()
{
    int ARRAY_SIZE, value;
    printf("Vui lòng nhập số phần tử của mảng: ");
    scanf("%d", &ARRAY_SIZE);
    int array[ARRAY_SIZE];
    for(int i = 0; i < ARRAY_SIZE; i++)
    {
        printf("Vui lòng nhập phần từ số %d: ", &i);
        scanf("%d", value);
        array[i] = value;
    }
    return 0;
}