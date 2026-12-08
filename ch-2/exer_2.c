#include <stdio.h>

// 定义指向函数的指针
typedef int (*func_ptr)(int, int);

int add(int a, int b){
    return a + b;
}

int minus(int a, int b){
    return a - b;
}

int mutiply(int a, int b){
    return a * b;
}

int divide(int a, int b){
    return a / b;
}

int callFunctionByValue(int value, func_ptr *operations, int a, int b){
    return operations[value - 1](a, b);
}

int main(void){
    // 函数指针数组
    func_ptr operations[] = {add, minus, mutiply, divide};

    int value = 3; // 选择第 value 个函数进行调用
    int a = 10;
    int b = 5;

    int result = callFunctionByValue(value, operations, a, b);
    printf("Chosen operation: %d\n", value);
    printf("Operands: %d, %d\n", a, b);
    printf("Result: %d\n", result);

    return 0;
}