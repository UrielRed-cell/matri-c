#include "matrix.h"
#include "config.h"
#include <stdlib.h>

typedef struct Matrix{
    int id;
    size_t rows;
    size_t columns;
    double data[MAX_ROWS][MAX_COLUMNS];
}Matrix;

void matrix_id_set(Matrix* matrix,int id){
    matrix->id=id;
}

void matrix_set_element(Matrix* matrix,int row,int column,double value){
    if(row<0 || row>=matrix->rows){
        return;
    }
    if(column<0 || column>=matrix->columns){
        return;
    }
    matrix->data[row][column]=value;
}

double matrix_get_element(Matrix* matrix,int row,int column){
    if(row<0 || row>=matrix->rows)
        return 0;
    if(column<0 || column>=matrix->column)
        return 0;
    return matrix->data[row][column];
}

void matrix_swap_rows(Matrix* matrix,int row_1,int row_2){
    double temp;
    if(row_1<0 || row_2<0 || row_1>=matrix->rows || row_2>=matrix->rows){
        return ;    
    }
    for(int j=0;j<matrix->columns;j++){
        temp=matrix->data[row_1][j];
        matrix->data[row_1][j]=matrix->data[row_2][j];
        matrix->data[row_2][j]=temp;
    }
}

void matrix_multiply_rows(Matrix* matrix,int row,double k_factor){
    if(row<0 || row>=matrix->rows)
        return ;
    for(int j=0;j<matrix->columns;j++){
        matrix->data[row][j]=k_factor*matrix->data[row][j];
    }
}
//fn->fn+kfm
//f1->f1->kf2
void matrix_add_rows(Matrix* matrix,int row_1,int row_2,double k_factor){
    if(row_1<0 || row_2<0 || row_1>=matrix->rows || row_2>=matrix->rows){
        return 0;
    }
    for(size_t j=0;j<matrix->columns;j++){
        matrix->data[row_1][j]=
            matrix->data[row_1][j]+k_factor*matrix->data[row_2][j];
    }
}

Matrix* matrix_identity(size_t rows,size_t columns){
    Matrix* matrix=malloc(sizeof(Matrix));
    if(rows>MAX_ROWS || columns>MAX_COLUMNS){
        free(matrix);
        return NULL;
    }
    matrix->rows=rows;
    matrix->columns=columns;
    for(size_t i=0;i<rows;i++){
        for(size_t j=0;j<columns;j++){
            if(i==j){
                matrix->data[i][j]=1;
            }
            else{
                matrix->data[i][j]=0;
            }
        }
    }
    return matrix;
}

Matrix* matrix_zeros(size_t rows,size_t columns){
    Matrix* matrix=malloc(sizeof(Matrix));
    if(rows>MAX_ROWS || columns>MAX_COLUMNS){
        free(matrix);
        return NULL;
    }
    matrix->rows=rows;
    matrix->columns=columns;
    for(size_t i=0;i<rows;i++){
        for(size_t j=0;j<columns;j++){
            matrix->data[i][j]=0;
        }
    }
    return matrix;
}

Matrix* matrix_elementary_swap(size_t rows,size_t columns,int row_1,int row_2){
    Matrix* matrix=matrix_identity(rows,columns);
    matrix_swap_rows(matrix,row_1,row_2);
    return matrix;
}

Matrix* matrix_elementary_multiply_row(size_t rows,
        size_t columns,int row,double k_factor){
    Matrix* matrix=matrix_identity(rows,columns);
    matrix_multiply_rows(matrix,row,k_factor);
    return matrix;
}

Matrix* matrix_elementary_add_rows(size_t rows,size_t columns,
        int row_1,int row_2,double k_factor){
    Matrix* matrix=matrix_identity(rows,columns);
    matrix_add_rows(matrix,row_1,row_2,k_factor);
    return matrix;
}

void matrix_destroy(Matrix* matrix){
    free(matrix);
}

void matrix_assign(Matrix* m1,const Matrix* m2){
    if(m1->rows!=m2->rows || m1->columns!=m2->columns)
        return;
    for(int i=0;i<m1->rows;i++){
        for(int j=0;j<m1->columns;j++){
            m1->data[i][j]=m2->data[i][j];
        }
    }
}

Matrix* matrix_add(const Matrix* m1,const Matrix* m2){
    Matrix* matrix=zeros(m1->rows,m2->rows);
    if(m1->rows!=m2->rows || m1->columns!=m2->columns)
        return;
    for(int i=0;i<m1->rows;i++){
        for(int j=0;j<m1->columns;j++){
            m1->data[i][j]=m1->data[i][j]+m2->data[i][j];
        }
    }
}

Matrix* matrix_multiply(const Matrix* m1,const Matrix* m2){
    double res=0;
    int i=0,j=0,k=0;
    Matrix* matrix=matrix_zeros(m1->rows,m2->columns);
    if(m1->columns!=m2->rows)
        return;
    for(k=0;k<m2->columns,k++){
        for(i=0;i<m1->rows;i++){
            for(j=0;j<m1->columns;j++){
                res=res+m1->data[i][j]*m2->data[j][k];
            }
            matrix->data[i][k]=res;
            res=0;
        }
    }
    return matrix;
} 
