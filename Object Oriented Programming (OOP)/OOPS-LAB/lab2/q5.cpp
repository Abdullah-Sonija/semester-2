#include <iostream>
using namespace std;

void allocateMatrix(int **&matrix, int rows, int cols)
{
    matrix = new int *[rows];
    for (int i = 0; i < rows; i++)
        matrix[i] = new int[cols];
}

void fillMatrix(int **matrix, int rows, int cols)
{
    cout << "Enter elements for the matrix:" << endl;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> matrix[i][j];
}

void displayMatrix(int **matrix, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }
}

void addMatrices(int **a, int **b, int **result, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = a[i][j] + b[i][j];
}

void subtractMatrices(int **a, int **b, int **result, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = a[i][j] - b[i][j];
}

void multiplyMatrices(int **a, int **b, int **result, int r1, int c1, int c2)
{
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
        {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++)
                result[i][j] += a[i][k] * b[k][j];
        }
}

void deallocateMatrix(int **&matrix, int rows)
{
    for (int i = 0; i < rows; i++)
        delete[] matrix[i];
    delete[] matrix;
}

int main()
{
    int rows1, cols1, rows2, cols2;
    cout << "Enter rows and columns for first matrix: ";
    cin >> rows1 >> cols1;
    cout << "Enter rows and columns for second matrix: ";
    cin >> rows2 >> cols2;

    int **matrix1, **matrix2, **result;
    allocateMatrix(matrix1, rows1, cols1);
    allocateMatrix(matrix2, rows2, cols2);

    cout << "Fill first matrix:" << endl;
    fillMatrix(matrix1, rows1, cols1);
    cout << "Fill second matrix:" << endl;
    fillMatrix(matrix2, rows2, cols2);

    if (rows1 == rows2 && cols1 == cols2)
    {
        allocateMatrix(result, rows1, cols1);
        addMatrices(matrix1, matrix2, result, rows1, cols1);
        cout << "Matrix Addition Result:" << endl;
        displayMatrix(result, rows1, cols1);

        subtractMatrices(matrix1, matrix2, result, rows1, cols1);
        cout << "Matrix Subtraction Result:" << endl;
        displayMatrix(result, rows1, cols1);
        deallocateMatrix(result, rows1);
    }
    else
        cout << "Addition and subtraction not possible due to size mismatch." << endl;

    if (cols1 == rows2)
    {
        allocateMatrix(result, rows1, cols2);
        multiplyMatrices(matrix1, matrix2, result, rows1, cols1, cols2);
        cout << "Matrix Multiplication Result:" << endl;
        displayMatrix(result, rows1, cols2);
        deallocateMatrix(result, rows1);
    }
    else
        cout << "Multiplication not possible due to size mismatch." << endl;

    deallocateMatrix(matrix1, rows1);
    deallocateMatrix(matrix2, rows2);
    return 0;
}