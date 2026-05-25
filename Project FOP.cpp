#include <iostream>
#include<iomanip>
#include<vector>
using namespace std;
using namespace std;

const int MAX_SIZE = 10;

int subMatrix(int mat[MAX_SIZE][MAX_SIZE], int temp[MAX_SIZE][MAX_SIZE], int p, int q, int n) {
    int i = 0, j = 0;

    // Copying values except row p and column q
    for (int row = 0; row < n; row++) {
        for (int col = 0; col < n; col++) {
            if (row != p && col != q) {
                temp[i][j++] = mat[row][col];

                // Row is filled, so increase row index and reset col index
                if (j == n - 1) {
                    j = 0;
                    i++;
                }
            }
        }
    }
    return 0;
}

int determinantOfMatrix(int mat[MAX_SIZE][MAX_SIZE], int n) {
    int det = 0;

    if (n == 1) {
        return mat[0][0];
    }

    int temp[MAX_SIZE][MAX_SIZE]; // To store cofactors

    int sign = 1; // To store sign multiplier

    for (int f = 0; f < n; f++) {
        subMatrix(mat, temp, 0, f, n); // Getting the submatrix

        // Recursive call for a smaller matrix
        det += sign * mat[0][f] * determinantOfMatrix(temp, n - 1);

        // Terms are to be added with alternate sign
        sign = -sign;
    }

    return det;
}

// Function to display a matrix
void displayMatrix(const vector<vector<double>>& mat) {
    for (const auto& row : mat) {
        for (double element : row) {
            cout << element << "\t\t";
        }
        cout << endl;
    }
}

// Function to calculate the determinant of a matrix
int determinantOfMatrix(vector<vector<int>>& mat, int n) {
    if (n == 1) {
        return mat[0][0];
    }

    int det = 0;
    vector<vector<int>> temp(n - 1, vector<int>(n - 1, 0));

    int sign = 1; // To store sign multiplier

    for (int f = 0; f < n; f++) {
        // Getting the submatrix
        int subMatI = 0, subMatJ = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != 0 && j != f) {
                    temp[subMatI][subMatJ++] = mat[i][j];
                    if (subMatJ == n - 1) {
                        subMatJ = 0;
                        subMatI++;
                    }
                }
            }
        }

        // Recursive call for a smaller matrix
        det += sign * mat[0][f] * determinantOfMatrix(temp, n - 1);

        // Terms are to be added with alternate sign
        sign = -sign;
    }

    return det;
}

// Function to check if the determinant is zero
bool isDeterminantZero(const vector<vector<double>>& mat) {
    // Convert the matrix to a 2D array for the determinantOfMatrix function
    int n = mat.size();
    vector<vector<int>> intMat(n, vector<int>(n, 0));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            intMat[i][j] = static_cast<int>(mat[i][j]);
        }
    }

    // Check if determinant is zero
    return determinantOfMatrix(intMat, n) == 0;
}

int main()
{
    char choice, cho = 'y';
    std::cout << std::left << setw(20) << "MUHAMMAD REHAN JAMIL\n";
    cout << "\t\t\t\t-------------{FOP PROJECT}----------\n\n";
    cout << "\t\t\t\t----------{MATRIX CALCULATOR}----------\n\n\n";
    do {
        cout << "Choose the appropriate letter to carry out the following operations\n\n\t\ta) Addition \t\t\tb) Subtraction\n\t\tc) Multiplication\t\td) Transpose\n\t\te) Determinant\t\t\tf) Adjoint\n\t\tg) Inverse\t\t\th) Compare\nOption: ";
        cin >> choice;
        switch (choice)
        {
        case 'a':
        case 'A':
        {
            int row1, column1, row2, column2;
            cout << "enter rows for first matrix: ";
            cin >> row1;
            cout << "\n enter column for first matrix: ";
            cin >> column1;
            int matrix1[10][10];
            cout << "\n enter rows for second matrix: ";
            cin >> row2;
            cout << "\n enter column for second matrix: ";
            cin >> column2;
            cout << "\n enter value for first matrix: \n";
            int matrix2[10][10];
            //takinng vaslues for first matrix
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                    cin >> matrix1[i][j];
                }
            }
            //taking values for second matrix
            cout << "\n enter values for second matrix: \n";
            for (int k = 0; k < row2; k++)
            {
                for (int l = 0; l < column2; l++)
                {
                    cout << "Element at position (" << k + 1 << ", " << l + 1 << "): ";
                    cin >> matrix2[k][l];
                }
            }
            // outputting matrix 1 on screen
            cout << "\n first matrix is: \n";
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << matrix1[i][j] << "  ";
                }
                cout << endl;
            }
            // outputting second matrix on screen
            cout << "\nsecond matrix is: \n";
            for (int k = 0; k < row2; k++)
            {
                for (int l = 0; l < column2; l++)
                {
                    cout << matrix2[k][l] << "  ";
                }
                cout << endl;
            }
            // logic for summ
            int sum[10][10];
            if ((row1 == row2) && (column1 == column2))
            {
                cout << "\n result of sum is: \n";
                for (int i = 0; i < row1; i++)
                {
                    for (int j = 0; j < column1; j++)
                    {
                        sum[i][j] = matrix1[i][j] + matrix2[i][j];
                        cout << sum[i][j] << "  ";
                    }
                    cout << endl;
                }
            }
            else
            {
                cout << " \n Addition of given matrices os not possible \n ";
            }

            break;
        }
        case 'b':
        case 'B':
        {
            int row1, column1, row2, column2;
            cout << "enter rows for first matrix: ";
            cin >> row1;
            cout << "\n enter column for first matrix: ";
            cin >> column1;
            int matrix1[10][10];
            cout << "\n enter rows for second matrix: ";
            cin >> row2;
            cout << "\n enter column for second matrix: ";
            cin >> column2;
            cout << "\n enter value for first matrix: \n";
            int matrix2[10][10];
            //takinng vaslues for first matrix
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                    cin >> matrix1[i][j];
                }
            }
            //taking values for second matrix
            cout << "\n enter values for second matrix: \n";
            for (int k = 0; k < row2; k++)
            {
                for (int l = 0; l < column2; l++)
                {
                    cout << "Element at position (" << k + 1 << ", " << l + 1 << "): ";
                    cin >> matrix2[k][l];
                }
            }
            // outputting matrix 1 on screen
            cout << "\n first matrix is: \n";
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << matrix1[i][j] << "  ";
                }
                cout << endl;
            }
            // outputting second matrix on screen
            cout << "\nsecond matrix is: \n";
            for (int k = 0; k < row2; k++)
            {
                for (int l = 0; l < column2; l++)
                {
                    cout << matrix2[k][l] << "  ";
                }
                cout << endl;
            }
            // logic for SUBTRACTION
            int sub[10][10];
            if ((row1 == row2) && (column1 == column2))
            {
                int test;
                cout << "Choose Serial no:\n1) Matrix(1) - Matrix(2)\n2) Matrix(2) - Matrix(1)\n Serial no: ";
                cin >> test;
                if (test == 1)
                {
                    cout << "\nResult of difference is: \n";
                    for (int i = 0; i < row1; i++)
                    {
                        for (int j = 0; j < column1; j++)
                        {
                            sub[i][j] = matrix1[i][j] - matrix2[i][j];
                            cout << sub[i][j] << "\t";
                        }
                        cout << endl;
                    }
                }
                else if (test == 2)
                {
                    cout << "\nResult of difference is: \n";
                    for (int i = 0; i < row1; i++)
                    {
                        for (int j = 0; j < column1; j++)
                        {
                            sub[i][j] = matrix2[i][j] - matrix1[i][j];
                            cout << sub[i][j] << "\t";
                        }
                        cout << endl;
                    }
                }
                else { cout << "\nYou opted an invalid choice \n\n"; }
            }
            else
            {
                cout << " \n subtraction of given matrices is not possible \n ";
            }

            break;
        }
        case 'c':
        case 'C':
        {
            int row1, column1, row2, column2;
            cout << "enter rows for first matrix: ";
            cin >> row1;
            cout << "\n enter column for first matrix: ";
            cin >> column1;
            int matrix1[10][10];
            cout << "\n enter rows for second matrix: ";
            cin >> row2;
            cout << "\n enter column for second matrix: ";
            cin >> column2;
            cout << "\n enter value for first matrix: \n";
            int matrix2[10][10];
            //takinng vaslues for first matrix
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                    cin >> matrix1[i][j];
                }
            }
            //taking values for second matrix
            cout << "\n enter values for second matrix: \n";
            for (int k = 0; k < row2; k++)
            {
                for (int l = 0; l < column2; l++)
                {
                    cout << "Element at position (" << k + 1 << ", " << l + 1 << "): ";
                    cin >> matrix2[k][l];
                }
            }
            // outputting matrix 1 on screen
            cout << "\n first matrix is: \n";
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << matrix1[i][j] << "\t";
                }
                cout << endl;
            }
            // outputting second matrix on screen
            cout << "\nsecond matrix is: \n";
            for (int k = 0; k < row2; k++)
            {
                for (int l = 0; l < column2; l++)
                {
                    cout << matrix2[k][l] << "\t";
                }
                cout << endl;
            }
            // multipication logic 
            if (column1 == row2)
            {
                int mul[10][10];
                for (int i = 0; i < row1; i++)
                {
                    for (int j = 0; j < column2; j++)
                    {
                        mul[i][j] = 0;
                        for (int k = 0; k < column1; k++)
                        {
                            mul[i][j] += matrix1[i][k] * matrix2[k][j];
                        }
                    }
                }
                // outputting the resultant matrix on screen
                cout << "\n multiplied matrix is: \n";
                for (int i = 0; i < row1; i++)
                {
                    for (int j = 0; j < column2; j++)
                    {
                        cout << mul[i][j] << "\t";
                    }
                    cout << endl;
                }
            }
            else
            {
                cout << "\n Both matrices are not confermable for multiplication...\n\n";
            }

            break;
        }
        case 'd':
        case 'D':
        {
            int row1, column1;
            cout << "Enter rows for the matrix: ";
            cin >> row1;
            cout << "\n Enter column for the matrix: ";
            cin >> column1;
            int matrix1[10][10];
            //takinng vaslues for first matrix
            cout << "\nEnter values for the matrix: \n";
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                    cin >> matrix1[i][j];
                }
            }

            // outputting matrix 1 on screen
            cout << "\n Entetred matrix is: \n";
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << matrix1[i][j] << "  ";
                }
                cout << endl;
            }

            // logic for TRANSPOSE
            cout << "Transpose of the entered matrix is: " << endl;
            for (int i = 0; i < column1; i++)
            {
                for (int j = 0; j < row1; j++)
                {
                    cout << matrix1[j][i] << "  ";
                }
                cout << endl;
            }

            break;
        }
        case 'e':
        case 'E':
        {
            int matrix[MAX_SIZE][MAX_SIZE];
            int rows, columns;

            cout << "Enter number of rows and columns for the matrix\nRows: ";
            cin >> rows;
            cout << "Columns: ";
            cin >> columns;

            if (rows != columns || rows > MAX_SIZE) {
                cout << "This program is for square matrices up to 4x4." << endl;
                return 1;
            }

            cout << "Enter the elements of the matrix:" << endl;
            for (int i = 0; i < rows; ++i) {
                for (int j = 0; j < columns; ++j) {
                    cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                    cin >> matrix[i][j];
                }
            }
            cout << "Matrix is: " << endl;
            for (int i = 0; i < rows; ++i) {
                for (int j = 0; j < columns; ++j) {
                    cout << matrix[i][j] << "\t";

                }
                cout << endl;
            }

            int det = determinantOfMatrix(matrix, rows);

            cout << "The determinant of the matrix is: " << det << "\n\n\n";

            break;
        }
        case 'f':
        case 'F':
        {
            int size;
            cout << "Enter the size of the square matrix (2 or 3): ";
            cin >> size;

            if (size == 2) {
                int matrix[2][2];
                int adjoint[2][2];

                cout << "Enter the elements of the 2x2 matrix:" << endl;
                for (int i = 0; i < 2; ++i) {
                    for (int j = 0; j < 2; ++j) {
                        cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                        cin >> matrix[i][j];
                    }
                }
                //outputting the matrix
                cout << "\nOutputting the 2*2 matrix:- \n";
                for (int i = 0; i < 2; i++)
                {
                    for (int j = 0; j < 2; j++)
                    {
                        cout << matrix[i][j] << "\t";
                    }
                    cout << endl;
                }

                adjoint[0][0] = matrix[1][1];
                adjoint[0][1] = -matrix[0][1];
                adjoint[1][0] = -matrix[1][0];
                adjoint[1][1] = matrix[0][0];

                cout << "Adjoint of the 2x2 matrix:" << endl;
                for (int i = 0; i < 2; ++i) {
                    for (int j = 0; j < 2; ++j) {
                        cout << adjoint[i][j] << "\t";
                    }
                    cout << endl;
                }
            }
            else if (size == 3) {
                int matrix[3][3];
                int adjoint[3][3];

                cout << "Enter the elements of the 3x3 matrix:" << endl;
                for (int i = 0; i < 3; ++i) {
                    for (int j = 0; j < 3; ++j)
                    {
                        cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                        cin >> matrix[i][j];
                    }
                }
                //outputting the martrix
                cout << "\nOutputting the 3*3 matrix:- \n";
                for (int i = 0; i < 3; i++)
                {
                    for (int j = 0; j < 3; j++)
                    {
                        cout << matrix[i][j] << "\t";
                    }
                    cout << endl;
                }

                adjoint[0][0] = matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1];
                adjoint[0][1] = matrix[0][2] * matrix[2][1] - matrix[0][1] * matrix[2][2];
                adjoint[0][2] = matrix[0][1] * matrix[1][2] - matrix[0][2] * matrix[1][1];
                adjoint[1][0] = matrix[1][2] * matrix[2][0] - matrix[1][0] * matrix[2][2];
                adjoint[1][1] = matrix[0][0] * matrix[2][2] - matrix[0][2] * matrix[2][0];
                adjoint[1][2] = matrix[0][2] * matrix[1][0] - matrix[0][0] * matrix[1][2];
                adjoint[2][0] = matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0];
                adjoint[2][1] = matrix[0][1] * matrix[2][0] - matrix[0][0] * matrix[2][1];
                adjoint[2][2] = matrix[0][0] * matrix[1][1] - matrix[0][1] * matrix[1][0];

                cout << "Adjoint of the 3x3 matrix:" << endl;
                for (int i = 0; i < 3; ++i) {
                    for (int j = 0; j < 3; ++j) {
                        cout << adjoint[i][j] << "\t";
                    }
                    cout << endl;
                }
            }
            else {
                cout << "Invalid size entered. Please enter either 2 or 3.\n\n" << endl;
            }

            break;
        }
        case 'g':
        case 'G':
        {
            int n;

            // Input the size of the square matrix from the user
            cout << "Enter the size of the square matrix (N): ";
            cin >> n;

            // Input matrix from the user
            vector<vector<double>> matrix(n, vector<double>(2 * n, 0));
            cout << "Enter the elements of the " << n << "x" << n << " matrix:" << endl;
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                    cin >> matrix[i][j];
                }
                matrix[i][n + i] = 1; // Augmenting the matrix with an identity matrix
            }

            // Display the original matrix
            cout << "\nOriginal Matrix:" << endl;
            displayMatrix(matrix);

            // Check if determinant is zero
            if (isDeterminantZero(matrix)) {
                cout << "The determinant is zero. Inverse does not exist." << endl;
                return 1;
            }

            // Perform Gaussian elimination
            for (int i = 0; i < n; i++) {
                // Make the diagonal element 1
                double divisor = matrix[i][i];
                for (int j = 0; j < 2 * n; j++) {
                    matrix[i][j] /= divisor;
                }

                // Make other elements in the column 0
                for (int k = 0; k < n; k++) {
                    if (k != i) {
                        double factor = matrix[k][i];
                        for (int j = 0; j < 2 * n; j++) {
                            matrix[k][j] -= factor * matrix[i][j];
                        }
                    }
                }
            }

            // Display the inverse matrix
            cout << "\nInverse Matrix:" << endl;
            for (int i = 0; i < n; i++) {
                for (int j = n; j < 2 * n; j++) {
                    cout << matrix[i][j] << "\t";
                }
                cout << endl;
            }


            break;
        }
        case 'h':
        case 'H':
        {
            int matrix1[10][10];
            int matrix2[10][10];
            int row1, column1, row2, column2;
            cout << "Enter rows for first matrix: ";
            cin >> row1;
            cout << "\n Enter column for first matrix: ";
            cin >> column1;
            cout << "\n Enter rows for second matrix: ";
            cin >> row2;
            cout << "\n Enter column for second matrix: ";
            cin >> column2;
            //inputting values for first matrix
            cout << "\nInput values for first matrix: \n";
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                    cin >> matrix1[i][j];
                }
            }
            //inputting values for second matrix
            cout << "\nInput values for second matrix: \n";
            for (int i = 0; i < row2; i++)
            {
                for (int j = 0; j < column2; j++)
                {
                    cout << "Element at position (" << i + 1 << ", " << j + 1 << "): ";
                    cin >> matrix2[i][j];
                }
            }
            //outputting matrix1
            cout << "\nFirst matrix is: \n";
            for (int i = 0; i < row1; i++)
            {
                for (int j = 0; j < column1; j++)
                {
                    cout << matrix1[i][j] << "\t";
                }
                cout << endl;
            }
            //outputting second matrix
            cout << "\nSecond matrix is: \n";
            for (int i = 0; i < row2; i++)
            {
                for (int j = 0; j < column2; j++)
                {
                    cout << matrix2[i][j] << "\t";
                }
                cout << endl;
            }
            //comparison logic
            int x = 1;
            if ((row1 == row2) && (column1 == column2))
            {
                for (int i = 0; i < row1; i++)
                {
                    for (int j = 0; j < column1; j++)
                    {
                        if (matrix1[i][j] == matrix2[i][j])
                        {
                            x = 1;
                        }
                        else
                        {
                            x = 0;
                        }
                    }
                }
                if (x == 1)
                {
                    cout << "\nBoth matrices are equal.\n\n";
                }
                else
                {
                    cout << "\nBoth matriices are unequal.\n\n";
                }
            }
            else
            {
                cout << "\nComparison is not possible due to unequal order of matrices\n\n" << endl;
            }

            break;
        }
        default:
            cout << "You have opted a wrong choice";
            break;
        }
        cout << "Do you want to do any other operation(y/n): ";
        cin >> cho;
    } while (cho == 'y' || cho == 'Y');
}

