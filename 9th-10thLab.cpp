#include <iostream>

void firstTask();
void secondTask();
void thirdTask();
void fourthTask();
void fifthTask();

int main() {

    firstTask();

    secondTask();

    thirdTask();

    fourthTask();

    fifthTask();

}

void firstTask() {

    std::cout << "Start of the first task\n\n";

    int ABC{};
    long ZXC{};
    long long YXZ{};

    ABC = 1;
    ZXC = 2;
    YXZ = 3;

    std::cout << sizeof(ABC) << " bytes, " << &ABC << ", " << ABC << '\n';
    std::cout << sizeof(ZXC) << " bytes, " << &ZXC << ", " << ZXC << '\n';
    std::cout << sizeof(YXZ) << " bytes, " << &YXZ << ", " << YXZ << '\n';

    /*
    Results of the initial compilations
    4 bytes, 0x7fffff750d8c(int) || 0x7ffd7384aaa8(double)
    8 bytes, 0x7fffff750d80(long) || 0x7ffd7384aaa0(double)
    8 bytes, 0x7fffff750d78(long long) || 0x7ffd7384aa98(double)
    */

    std::cout << "\nEnd of the first task\n\n";

}

void secondTask() {

    std::cout << "Start of the second task\n\n";

    int figma{};
    figma = 10;

    int* pFigma{&figma}; // pFigma = figma
    *pFigma = 20;

    std::cout << &figma << '\n';
    std::cout << pFigma << '\n';
    std::cout << figma << '\n';
    std::cout << *pFigma << '\n';

    std::cout << "\nEnd of the second task\n\n";

}

void thirdTask() {

    std::cout << "Start of the third task\n\n";

    int var1{};
    int* pVar1{nullptr};

    var1 = 45;
    pVar1 = &var1;

    int* pVar2{nullptr};
 
    std::cout << var1 << '\n';
    std::cout << &var1 << '\n';
    std::cout << pVar1 << '\n';
    std::cout << pVar2 << '\n';

    pVar2 = pVar1;

    std::cout << pVar1 << '\n';
    std::cout << pVar2 << '\n';

    *pVar2 *= 2;

    std::cout << var1 << '\n';

    *pVar1 *= 2;

    std::cout << var1 << '\n';

    std::cout << "\nEnd of the third task\n\n";

}

void fourthTask() {

    std::cout << "Start of the fourth task\n\n";

    int a{}; 
    int b{}; 
    
    int *P1 = &a; 
    int *P2 = &b; 
    
    std::cout << P1 << '\n';
    std::cout << P2 << '\n';

    P1--; 
    P2++; 

    std::cout << P1 << '\n';
    std::cout << P2 << '\n';

    std::cout << "\nEnd of the fourth task\n\n";

}

void fifthTask() {

    std::cout << "Start of the fifth task\n\n";

    int x = 5;
    int y = 10;
    
    std::cout << " initial x = " << x << "\n"; 
    std::cout << " initial y = " << y << "\n"; 
    
    int& rx{x}; 
    int& ry{y}; 

    std::cout << " reference rx = " << rx << "\n";
    std::cout << " reference ry = " << ry << "\n";

    int temp = rx;
    
    rx = ry;
    ry = temp;

    std::cout << " after assignment x = " << x << "\n";
    std::cout << " after assignment y = " << y << "\n";

    std::cout << "\nEnd of the fifth task\n\n";

}