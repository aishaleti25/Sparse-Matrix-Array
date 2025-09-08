#include <iostream>
using namespace std;

// Structure to represent a sparse matrix element
struct Element {
    int row;
    int col;
    int value;
};

class SparseMatrix {
private:
    int rows, cols, numNonZero;
    Element* elements; // dynamic array of elements

public:
    // Constructor
    SparseMatrix(int r, int c, int n) {
        rows = r;
        cols = c;
        numNonZero = n;
        elements = new Element[n];
    }

    // Destructor
    ~SparseMatrix() {
        delete[] elements;
    }

    // Function to read matrix elements
    void readElements() {
        cout << "Enter row, column and value for each non-zero element:\n";
        for (int i = 0; i < numNonZero; i++) {
            cout << "Element " << i + 1 << ": ";
            cin >> elements[i].row >> elements[i].col >> elements[i].value;
        }
    }

    // Function to display the sparse matrix as a 2D matrix
    void display() {
        int k = 0; // index for elements array
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (k < numNonZero && elements[k].row == i && elements[k].col == j) {
                    cout << elements[k].value << " ";
                    k++;
                } else {
                    cout << "0 ";
                }
            }
            cout << endl;
        }
    }

    // Function to display the sparse representation
    void displayTriples() {
        cout << "\nSparse Matrix Representation (Row, Column, Value):\n";
        for (int i = 0; i < numNonZero; i++) {
            cout << elements[i].row << " "
                 << elements[i].col << " "
                 << elements[i].value << endl;
        }
    }
};

int main() {
    int rows, cols, nonZero;
    cout << "Enter number of rows, columns, and non-zero elements: ";
    cin >> rows >> cols >> nonZero;

    SparseMatrix sm(rows, cols, nonZero);

    sm.readElements();

    cout << "\nFull Matrix:\n";
    sm.display();

    sm.displayTriples();

    return 0;
}