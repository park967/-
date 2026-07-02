/*
 * 정보처리기사 실기 C 언어 기초 예시
 *
 * 변수, 조건문, 반복문, 배열, 함수의 기본 흐름을 보여줍니다.
 */
#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main(void) {
    // 1. 변수와 자료형
    int age = 20;
    double height = 175.5;
    char grade = 'A';
    char name[] = "Kim";

    printf("=== 변수 ===\n");
    printf("%d\n", age);
    printf("%.1f\n", height);
    printf("%c\n", grade);
    printf("%s\n", name);

    // 2. 연산자
    int a = 5;
    int b = 2;

    printf("=== 연산자 ===\n");
    printf("%d\n", a + b);       // 7
    printf("%d\n", a - b);       // 3
    printf("%d\n", a * b);       // 10
    printf("%d\n", a / b);       // 2, 정수 나눗셈
    printf("%d\n", a % b);       // 1, 나머지
    printf("%.1f\n", 5.0 / 2);   // 2.5, 실수 나눗셈

    // 3. 조건문
    int score = 85;

    printf("=== 조건문 ===\n");
    if (score >= 90) {
        printf("A\n");
    } else if (score >= 80) {
        printf("B\n");
    } else {
        printf("C\n");
    }

    // 4. 반복문
    printf("=== 반복문 ===\n");
    for (int i = 0; i < 5; i++) {
        printf("%d\n", i); // 0부터 4까지 출력
    }

    // 5. 배열
    int numbers[] = {3, 5, 7, 9};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int total = 0;

    for (int i = 0; i < length; i++) {
        total += numbers[i];
    }

    printf("=== 배열 합 ===\n");
    printf("%d\n", total); // 24

    // 6. 최댓값
    int maxValue = numbers[0];

    for (int i = 0; i < length; i++) {
        if (numbers[i] > maxValue) {
            maxValue = numbers[i];
        }
    }

    printf("=== 최댓값 ===\n");
    printf("%d\n", maxValue); // 9

    // 7. 전위, 후위 증감
    int x = 3;
    int y = x++; // y에 3을 먼저 넣고 x는 4가 됩니다.
    int z = ++x; // x를 5로 먼저 올리고 z에 5를 넣습니다.

    printf("=== 증감 연산자 ===\n");
    printf("%d\n", x); // 5
    printf("%d\n", y); // 3
    printf("%d\n", z); // 5

    // 8. 함수
    printf("=== 함수 ===\n");
    printf("%d\n", add(3, 4)); // 7

    return 0;
}
