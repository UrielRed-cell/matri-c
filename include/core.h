#ifndef CORE_H
#define CORE_H
typedef struct Matrix Matrix;
void id_set(Matrix* matrix,int id);
void matrix_set(Matrix* matrix,int row,int column,double value);
double matrix_get(Matrix* matrix,int row,int column);
void swap_rows(Matrix* matrix,int row_1,int row_2);
void add_rows(Matrix* matrix,int row_1,int row_2,double k_factor);
Matrix* identity(size_t rows,size_t columns);
Matrix* zeros(size_t,rows,size_t columns);
Matrix* elementary_matrix_swap(size_t rows,size_t columns,int row_1,int row_2);
Matrix* elementary_matrix_multiply_row(size_t rows,
        size_t columns,int row,double k_factor);
Matrix* elementary_matrix_add_rows(size_t rows,size_t columns,
        int row_1,int row_2,double k_factor);
void matrix_destroy(Matrix* matrix);
void matrix_assign(Matrix* m1,const Matrix* m2);
void add_matrix(Matrix* m1,Matrix* m2);
#endif
