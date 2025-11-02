int main()
{
    int ARRAY_SIZE, value, i;
    printf("Vui lòng nhập số phần tử của mảng: ");
    scanf("%d", &ARRAY_SIZE);
    int array[ARRAY_SIZE];

    for(i = 0; i < ARRAY_SIZE; i ++)
    {
        printf("Vui lòng nhập phần tử số %d: ",i);
        scanf("%d", &array[i]);
        if(array[i] % 2 == 0)
        {
            printf("Số nhập vào không phải là số lẻ, vui lòng nhập lại!\n");
            i--;
        }
    }
    printf("Mảng mới là: ");
    for(i = 0; i < ARRAY_SIZE; i++){
        printf(" %d ", array[i]);
    }
    return 0;
}
