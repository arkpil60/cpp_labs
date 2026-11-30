#include <iostream>
#include <iomanip>

void firstTask();
void secondTask();
void thirdTask();
void fourthTask();
void fourthTaskV12();
void fourthTaskV14();

int main() {

    firstTask();
    secondTask();
    thirdTask();
    fourthTaskV12();
    fourthTaskV14();

}

void firstTask() {

    std::cout << "Start of the first task\n\n";

    int* ptr1{new int{}};
    int* ptr2{new int{}};
    int* ptr3{new int{}};
    int* ptr4{new int{}};

    std::cout << "Enter count of a A grade: ";
    std::cin >> *ptr1;
    std::cout << "Enter count of a B grade: ";
    std::cin >> *ptr2;
    std::cout << "Enter count of a C grade: ";
    std::cin >> *ptr3;
    std::cout << "Enter count of a D grade: ";
    std::cin >> *ptr4;

    double total = *ptr1 + *ptr2 + *ptr3 + *ptr4;
    double percent1 = (*ptr1 / total) * 100;
    double percent2 = (*ptr2 / total) * 100;
    double percent3 = (*ptr3 / total) * 100;
    double percent4 = (*ptr4 / total) * 100;

    std::cout << "Percentage of A grades: " << std::fixed << std::setprecision(1) << percent1 << "%\n";
    std::cout << "Percentage of B grades: " << std::fixed << std::setprecision(1) << percent2 << "%\n";
    std::cout << "Percentage of C grades: " << std::fixed << std::setprecision(1) << percent3 << "%\n";
    std::cout << "Percentage of D grades: " << std::fixed << std::setprecision(1) << percent4 << "%\n";

    delete ptr1;
    delete ptr2;
    delete ptr3;
    delete ptr4;
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;
    ptr4 = nullptr;

    std::cout << "\nEnd of the first task\n\n";

}

void secondTask() {

    std::cout << "Start of the second task\n\n";

    double* distance{new double{}};
    int* hour{new int{}};
    double* total{new double{}};

    std::cout << "Enter distance (km): ";
    std::cin >> *distance;

    std::cout << "Enter hour (0-23): ";
    std::cin >> *hour;

    *total = *distance * 2.0 + 1.5;

    if (*hour < 10) {
        *total += 2.0;
    } else if (*hour <= 16) {
        *total += 4.0;
    } else {
        *total += 5.0;
    }

    std::cout << "Total cost: " << std::fixed
              << std::setprecision(2) << *total << '\n';

    delete distance;
    delete hour;
    delete total;

    distance = nullptr;
    hour = nullptr;
    total = nullptr;

    std::cout << "\nEnd of the second task\n\n";

}

void thirdTask() {

    std::cout << "Start of the third task\n\n";

    double* firstWeight{new double{}};
    double* secondWeight{new double{}};
    double* totalFood{new double{}};

    std::cout << "Enter first animal weight (kg): ";
    std::cin >> *firstWeight;

    std::cout << "Enter second animal weight (kg): ";
    std::cin >> *secondWeight;

    *totalFood = (*firstWeight + *secondWeight) * 12 * 3;

    std::cout << "Daily food consumption: "
              << *totalFood << " grams\n";

    delete firstWeight;
    delete secondWeight;
    delete totalFood;

    firstWeight = nullptr;
    secondWeight = nullptr;
    totalFood = nullptr;

    std::cout << "\nEnd of the third task\n\n";

}

void fourthTaskV12() {

    std::cout << "Start of the fourth task V12\n\n";

    int* F{new int{}};

    int* forcePtr{nullptr};
    forcePtr = F;

    int* k{new int{}};
    double* x{new double{}};

    *F = 50;
    *k = 1000;

    if (F && k && x) {
        *x = static_cast<double>(*forcePtr) / *k;
    }

    std::cout << "F = " << *F << ", k = " << *k << ", x = " << *x << '\n';

    delete F;
    delete k;
    delete x;
    F = nullptr;
    forcePtr = nullptr;
    k = nullptr;
    x = nullptr;

    std::cout << "\nEnd of the fourth task V12\n\n";

}

void fourthTaskV14() {

    std::cout << "Start of the fourth task V14\n\n";

    int* P{new int{}};

    int* powerPtr{nullptr};
    powerPtr = P;

    int* t{new int{}};
    double* Q{new double{}};

    *P = 1500;
    *t = 300;

    if (P && t && Q) {
        *Q = static_cast<double>(*powerPtr) * *t;
    }

    std::cout << "P = " << *P << ", t = " << *t << ", Q = " << *Q << '\n';

    delete P;
    delete t;
    delete Q;
    P = nullptr;
    powerPtr = nullptr;
    t = nullptr;
    Q = nullptr;

    std::cout << "\nEnd of the fourth task V14\n\n";

}