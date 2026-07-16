#ifndef MATRIX_H
#define MATRIX_H
typedef struct Matrix Matrix;
void matrix_id_set(Matrix* matrix,int id);
void matrix_set_element(Matrix* matrix,int row,int column,double value);
double matrix_get_element(Matrix* matrix,int row,int column);
void matrix_swap_rows(Matrix* matrix,int row_1,int row_2);
void matrix_add_rows(Matrix* matrix,int row_1,int row_2,double k_factor);
Matrix* matrix_identity(size_t rows,size_t columns);
Matrix* matrix_zeros(size_t,rows,size_t columns);
Matrix* mattrix_elementary_swap(size_t rows,size_t columns,int row_1,int row_2);
Matrix* matrix_elementary_multiply_row(size_t rows,
        size_t columns,int row,double k_factor);
Matrix* matrix_elementary_add_rows(size_t rows,size_t columns,
        int row_1,int row_2,double k_factor);
void matrix_destroy(Matrix* matrix);
void matrix_assign(Matrix* m1,const Matrix* m2);
void matrix_add(Matrix* m1,Matrix* m2);
Matrix* matrix_multiply(const Matrix* m1,const Matrix* m2){
#endif
