#include <stdio.h>  
#define n 5
int main() {
    int S=0;//summ
    int num_elem=0;
    int matrix[n][n]; 
    FILE *out;
    FILE *file = fopen("MATRIX.txt", "r");
    out = fopen("b.txt", "w");
        out = fopen("b.txt", "w");
    for (int(i) = 0; i < n && !feof(file) && !ferror(file); i++)
    {
        for (int(j) = 0; j < n && !feof(file) && !ferror(file); j++)
        {
            if (!fscanf(file, "%d", &matrix[i][j]))
            {
                fprintf(stderr, "Error reading file");
            }
            fprintf(out, "%d ", matrix[i][j]);
        }
        fputc('\n', out);
    }
    
    return fclose(file) && fclose(out);
    int max=-1000000000000000000;//максимум с запасом, чтобы точно не было ошибок
    for(int (i)=0;i<n;i++){
        S=S+matrix[i][i];//вычисление суммы элементов главной диагонали
        printf("S = %f\r\n", S);//вывод в формате int почему-то приводит к нулям, но итоговая матрица верная
    }
    for (int(i);i<=n;i++){
        for (int(b)=0;b<=n;b++){
            if (max<=matrix[3][b]){
            max=matrix[3][b];
            num_elem=b;
            }
        }
    }
    matrix[3][num_elem]=S;
    for (int(i) = 0; i < n; i++) {
        for (int(j) = 0; j < n; j++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }
}