/*
 * 정보처리기사 실기 Java 기초 예시
 *
 * 변수, 조건문, 반복문, 배열, 함수의 기본 흐름을 보여줍니다.
 */
public class Basics {
    public static int add(int a, int b) {
        return a + b;
    }

    public static void main(String[] args) {
        // 1. 변수와 자료형
        int age = 20;
        double height = 175.5;
        String name = "Kim";
        boolean passed = true;

        System.out.println("=== 변수 ===");
        System.out.println(age);
        System.out.println(height);
        System.out.println(name);
        System.out.println(passed);

        // 2. 연산자
        int a = 5;
        int b = 2;

        System.out.println("=== 연산자 ===");
        System.out.println(a + b);       // 7
        System.out.println(a - b);       // 3
        System.out.println(a * b);       // 10
        System.out.println(a / b);       // 2, 정수 나눗셈
        System.out.println(a % b);       // 1, 나머지
        System.out.println(5.0 / 2);     // 2.5, 실수 나눗셈

        // 3. 조건문
        int score = 85;

        System.out.println("=== 조건문 ===");
        if (score >= 90) {
            System.out.println("A");
        } else if (score >= 80) {
            System.out.println("B");
        } else {
            System.out.println("C");
        }

        // 4. 반복문
        System.out.println("=== 반복문 ===");
        for (int i = 0; i < 5; i++) {
            System.out.println(i); // 0부터 4까지 출력
        }

        // 5. 배열
        int[] numbers = {3, 5, 7, 9};
        int total = 0;

        for (int i = 0; i < numbers.length; i++) {
            total += numbers[i];
        }

        System.out.println("=== 배열 합 ===");
        System.out.println(total); // 24

        // 6. 최댓값
        int maxValue = numbers[0];

        for (int i = 0; i < numbers.length; i++) {
            if (numbers[i] > maxValue) {
                maxValue = numbers[i];
            }
        }

        System.out.println("=== 최댓값 ===");
        System.out.println(maxValue); // 9

        // 7. 전위, 후위 증감
        int x = 3;
        int y = x++; // y에 3을 먼저 넣고 x는 4가 됩니다.
        int z = ++x; // x를 5로 먼저 올리고 z에 5를 넣습니다.

        System.out.println("=== 증감 연산자 ===");
        System.out.println(x); // 5
        System.out.println(y); // 3
        System.out.println(z); // 5

        // 8. 함수
        System.out.println("=== 함수 ===");
        System.out.println(add(3, 4)); // 7
    }
}
