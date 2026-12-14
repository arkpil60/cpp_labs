#include <iostream>
#include <cstdlib>
#include <iomanip>

void task1_1();
void task1_2();
void task1_3();
void task1_4();
void task1_5();
void task1_6();
void task2_1();
void task2_2();
void task2_3();

int main() {

    task1_1();
    task1_2();
    task1_3();
    task1_4();
    task1_5();
    task1_6();
    task2_1();
    task2_2();
    task2_3();

    return 0;

}

void task1_1() {

    double masyvas[10]{
        0.0, 0.1, 0.2, 0.3, 0.4,
        0.5, 0.6, 0.7, 0.8, 0.9
    };

    double* pMasyvas{masyvas};

    std::cout << "First element: " << pMasyvas << '\n';

    for (int i = 0; i < 10; ++i) {
        std::cout << "masyvas[" << i << "]: "
                  << pMasyvas << '\n';
        ++pMasyvas;
    }

    std::cout << "Task 1.1 executed.\n\n";

}

void task1_2() {

    double masyvas[10]{
        0.0, 0.1, 0.2, 0.3, 0.4,
        0.5, 0.6, 0.7, 0.8, 0.9
    };

    double* pMas{&masyvas[1]};
    double sum{};

    for (int i = 1; i < 10; i += 2) {
        sum += *pMas;

        if (i + 2 < 10) {
            pMas += 2;
        }
    }

    std::cout << "Sum: " << sum << '\n';

    std::cout << "Task 1.2 executed.\n\n";

}

void task1_3() {

    double x{3.0};
    double y{5.0};
    double z{7.0};

    double* pMas[3]{&x, &y, &z};

    for (int i = 0; i < 3; ++i) {
        std::cout << pMas[i] << '\n';
    }

    std::cout << "Task 1.3 executed.\n\n";

}

void task1_4() {

    double masyvas[10]{
        0.0, 0.1, 0.2, 0.3, 0.4,
        0.5, 0.6, 0.7, 0.8, 0.9
    };

    int countNegative{};

    for (int i = 0; i < 10; ++i) {
        if (*(masyvas + i) < 0) {
            ++countNegative;
        }
    }

    std::cout << "Number of negative elements: " << countNegative << '\n';

    if (countNegative == 0) {
        std::cout << "No negative elements found.\n";
    }

    std::cout << "Task 1.4 executed.\n\n";

}

void task1_5() {
    double masyvas[10]{
        0.0, 0.1, 0.2, 0.3, 0.4,
        0.5, 0.6, 0.7, 0.8, 0.9
    };

    int countZero{};
    int countNonZero{};

    double* p_mass{masyvas};

    for (; p_mass - masyvas < 10; ++p_mass) {
        std::cout << "masyvas[" << p_mass - masyvas << "]: "
                << *p_mass << '\n';
    }

    std::cout << "\n";

    p_mass = masyvas;

    for (; p_mass - masyvas < 10; ++p_mass) {
        if (*p_mass == 0) {
            ++countZero;
        } else {
            ++countNonZero;
        }
    }

    std::cout << "Number of zero elements: " << countZero << '\n';
    std::cout << "Number of non-zero elements: " << countNonZero << '\n';

    std::cout << "Task 1.5 executed.\n\n";

}

void task1_6() {

    double animal_food[4][5]{
    {0.1, 0.3, 0.45, 0.6, 0.1},
    {0.2, 0.3, 0.45, 0.6, 0.1},
    {0.3, 0.3, 0.45, 0.6, 0.1},
    {0.4, 0.3, 0.45, 0.6, 0.1}
    };

    double total[4]{};

    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 5; ++j) {
            total[i] += *(*(animal_food + i) + j);
        }
    }

    std::cout << "Total food consumed by each animal:\n";

    for (double* ptr{total}; ptr - total < 4; ++ptr) {
        std::cout << "Animal " << ptr - total + 1 << ": " << *ptr << '\n';
    }

    std::cout << "Task 1.6 executed.\n\n";

}

void task2_1() {

    int* firma{new int[5]{}};
    int* summa{new int{}};

    for (int i = 0; i < 5; i++)
	{
		std::cin >> *(firma + i);
		*summa += *(firma + i);
	}
	std::cout << "Summa:" << *summa << "\n";

    std::cout << "Task 2.1 executed.\n\n";
    delete[] firma;
    delete summa;

}

void task2_2() {
    int rows{};
    int cols{};

    std::cout << "Enter the number of rows: ";
    std::cin >> rows;

    std::cout << "Enter the number of columns: ";
    std::cin >> cols;

    int** matrix{new int*[rows]{}};

    for (int i = 0; i < rows; ++i) {
        matrix[i] = new int[cols]{};
    }

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << "matrix[" << i << "][" << j << "]: ";
            std::cin >> *(*(matrix + i) + j);
        };
    };

    double sum{};
    double average{};

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            sum += *(*(matrix + i) + j);
        };
    };

    average = static_cast<double>(sum) / (rows * cols);

    std::cout << "Sum of matrix: " << sum << "\n";
    std::cout << "Average of matrix: " << average << "\n";

    for (int i = 0; i < rows; ++i) {
        delete[] matrix[i];
    };

    delete[] matrix;

}

void task2_3() {

    int n{};

    std::cout << "Enter the size of matrix: ";
    std::cin >> n;

    int** matrix{new int*[n]{}};
    
    for (int i = 0; i < n; ++i) {
        matrix[i] = new int[n]{};
    };

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            matrix[i][j] = std::abs(i + j - (n - 1)) + 1;
            std::cout << std::setw(3) << matrix[i][j];
        };

        std::cout << '\n';
    };

    for (int i = 0; i < n; ++i) {
        delete[] matrix[i];
    };

    delete[] matrix;

}