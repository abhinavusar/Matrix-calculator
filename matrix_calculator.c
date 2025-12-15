#include<stdio.h>
void pmat(float arr[3][3]){
    printf("[ ");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%.2f ",arr[i][j]);
        }
        if(i!=2){
            printf("\n  ");
        }
    }
    printf("]");
}
void add(float arr1[3][3],float arr2[3][3]){
    float result[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            result[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    printf("Resultant matrix:\n");
    pmat(result);
}
void subtract(float arr1[3][3],float arr2[3][3]){
    float result[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            result[i][j]=arr1[i][j]-arr2[i][j];
        }
    }
    printf("Resultant matrix:\n");
    pmat(result);
}
void mul(float arr1[3][3],float arr2[3][3]){
    float result[3][3]={{0,0,0},{0,0,0},{0,0,0}};
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            for(int k=0;k<3;k++){
                result[i][j]+=(arr1[i][k]*arr2[k][j]);
            }
        }
    }
    printf("Resultant matrix:\n");
    pmat(result);
}

int main(){
    printf("Welcome this is a 3x3 matrix calculator\n");
    int n;
    printf("Press 1 for addition\nPress 2 for subtraction\nPress 3 for multiplication\n");
    printf("Enter your command:");scanf("%d",& n);
    float arr1[3][3];float arr2[3][3];
    //taking input from user
    printf("Enter the values for first matrix:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("Matrix1[%d][%d]:",i+1,j+1);scanf("%f",&arr1[i][j]);
        }
    }
    printf("Matrix 1:\n");
    pmat(arr1);printf("\n\n");
    printf("Enter the values for second matrix:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("Matrix2[%d][%d]:",i+1,j+1);scanf("%f",&arr2[i][j]);
        }
    }
    printf("Matrix 2:\n");
    pmat(arr2);printf("\n\n");
    if(n==1){
        add(arr1,arr2);
    }
    else if(n==2){
        subtract(arr1,arr2);
    }
    else if(n==3){
        mul(arr1,arr2);
    }
    else{
        printf("Invalid command was entered.");
    }
    return 0;
}
