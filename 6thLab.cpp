#include <boost/multiprecision/cpp_int.hpp>
#include <cmath>
#include <iomanip>
#include <iostream>

void task1() {
    int number = 0;
    int sum = 0;
    int count = 0;

    std::cout << "Enter positive integers (0 to finish):\n";
    do {
        if (!(std::cin >> number)) return;
        if (number > 0) {
            sum += number;
            ++count;
        }
    } while (number != 0);

    std::cout << "Sum: " << sum << "\nCount: " << count << '\n';
}

void task2() {
    int n = 0;
    std::cout << "Enter n (0-10000): ";
    if (!(std::cin >> n) || n < 0 || n > 10000) {
        std::cout << "Invalid n.\n";
        return;
    }

    boost::multiprecision::cpp_int a = 0;
    boost::multiprecision::cpp_int b = 1;

    for (int i = 0; i < n; ++i) {
        boost::multiprecision::cpp_int next = a + b;
        a = b;
        b = next;
    }

    std::cout << "F(" << n << ") = " << a << '\n';
}

void task3() {
    int number = 0;
    int count = 0;
    int sum = 0;

    std::cout << "Enter integers (negative number to finish):\n";
    while (true) {
        if (!(std::cin >> number)) return;
        ++count;
        if (number <= 0) sum += number;
        if (number < 0) break;
    }

    std::cout << "Sum of non-positive numbers: " << sum
              << "\nCount: " << count << '\n';
}

void task4() {
    int sum = 0;
    std::cout << "Enter 5 integers:\n";

    for (int i = 0; i < 5; ++i) {
        int number = 0;
        if (!(std::cin >> number)) return;
        if (number <= 0 || number % 2 == 0) continue;
        sum += number;
    }

    std::cout << "Sum of positive odd numbers: " << sum << '\n';
}

// Task 5: variant 14.
// F(i) = i + y if i < 1.5, otherwise i + x^2.
double calculateF(double i) {
    const double x = 2.92;
    const double y = 6.96e-2;
    if (i < 1.5) return i + y;
    return i + x * x;
}

void task5() {
    std::cout << "Russu\n";
    std::cout << std::fixed << std::setprecision(2);

    std::cout << "\nwhile: i from 1 to 2, step 0.2\n";
    int step = 0;
    while (step <= 5) {
        double i = 1.0 + step * 0.2;
        std::cout << "i = " << i << ", F = " << calculateF(i) << '\n';
        ++step;
    }

    std::cout << "\nfor: i = 1.2, 1.5, 1.9\n";
    const double values[] = {1.2, 1.5, 1.9};
    for (double i : values) {
        std::cout << "i = " << i << ", F = " << calculateF(i) << '\n';
    }
}

int main() {
    std::cout << "Lab 6: Loops\n"
              << "1 - Sum and count (do...while)\n"
              << "2 - Fibonacci (for)\n"
              << "3 - Sum until negative (while, break)\n"
              << "4 - Sum positive odd numbers (for, continue)\n"
              << "5 - Function table (while and for)\n"
              << "Choose task: ";

    int choice = 0;
    if (!(std::cin >> choice)) return 1;

    switch (choice) {
        case 1: task1(); break;
        case 2: task2(); break;
        case 3: task3(); break;
        case 4: task4(); break;
        case 5: task5(); break;
        default: std::cout << "Unknown task.\n";
    }
}