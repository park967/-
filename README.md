# 정보처리기사 실기 프로그래밍 기초 정리

정처기 실기에서 자주 나오는 Python, Java, C 언어 문법을 기초부터 다시 보는 자료입니다.  
처음에는 문법을 외우기보다 "변수 -> 조건문 -> 반복문 -> 배열/문자열 -> 함수 -> 출력 결과 예측" 순서로 익숙해지는 것이 좋습니다.

## 공부 순서

1. 변수와 자료형
2. 연산자
3. 조건문
4. 반복문
5. 배열, 리스트, 문자열
6. 함수
7. 출력 결과 예측 문제 연습
8. 기출 코드 직접 손으로 따라 쓰기

## 폴더 구성

```text
.
├── README.md
├── PRACTICE.md
└── examples
    ├── c
    │   └── basics.c
    ├── java
    │   └── Basics.java
    └── python
        └── basics.py
```

## 문제 풀이 자료

기초 문법을 한 번 본 뒤에는 [PRACTICE.md](PRACTICE.md)를 보면서 출력 결과 예측, 빈칸 채우기, 알고리즘 추적 문제를 풀어보세요.  
이 문제들은 정처기 실기에서 자주 나오는 코드 해석 유형을 연습하기 위한 예시 문제이며, 공식 기출 원문은 아닙니다.

## 1. 변수와 자료형

변수는 값을 저장하는 이름입니다. 언어마다 선언 방식이 다릅니다.

### Python

```python
age = 20          # 정수
height = 175.5    # 실수
name = "Kim"      # 문자열
passed = True     # 논리값
```

Python은 변수의 자료형을 직접 쓰지 않아도 됩니다.

### Java

```java
int age = 20;          // 정수
double height = 175.5; // 실수
String name = "Kim";   // 문자열
boolean passed = true; // 논리값
```

Java는 변수 앞에 자료형을 반드시 적습니다.

### C

```c
int age = 20;          // 정수
double height = 175.5; // 실수
char grade = 'A';      // 문자 1개
```

C도 자료형을 반드시 적습니다. 문자열은 `char 배열`로 다룹니다.

```c
char name[] = "Kim";
```

## 2. 자주 쓰는 자료형 비교

| 의미 | Python | Java | C |
|---|---|---|---|
| 정수 | `int` | `int` | `int` |
| 실수 | `float` | `double` | `double` |
| 문자 | `str` | `char` | `char` |
| 문자열 | `str` | `String` | `char[]` |
| 논리 | `bool` | `boolean` | 보통 `int` 사용 |

## 3. 연산자

| 의미 | 기호 | 예시 | 결과 |
|---|---|---|---|
| 더하기 | `+` | `5 + 2` | `7` |
| 빼기 | `-` | `5 - 2` | `3` |
| 곱하기 | `*` | `5 * 2` | `10` |
| 나누기 | `/` | `5 / 2` | 언어별 차이 |
| 나머지 | `%` | `5 % 2` | `1` |

### 나눗셈 주의

Python:

```python
print(5 / 2)   # 2.5
print(5 // 2)  # 2, 몫
```

Java, C:

```java
System.out.println(5 / 2);   // 2, 정수끼리 나누면 정수
System.out.println(5.0 / 2); // 2.5
```

```c
printf("%d\n", 5 / 2);       // 2
printf("%.1f\n", 5.0 / 2);   // 2.5
```

## 4. 증감 연산자

Java와 C에는 `++`, `--`가 있습니다.

```java
int a = 3;
a++; // a = a + 1
System.out.println(a); // 4
```

Python에는 `++`가 없고 이렇게 씁니다.

```python
a = 3
a += 1
print(a)  # 4
```

### 전위, 후위 증감

정처기 실기에서 자주 헷갈리는 부분입니다.

```java
int a = 3;
int b = a++; // b에 3을 먼저 넣고, a가 4가 됨
int c = ++a; // a를 5로 먼저 올리고, c에 5를 넣음
```

같은 규칙이 C에도 적용됩니다.

## 5. 조건문

### Python

```python
score = 85

if score >= 90:
    print("A")
elif score >= 80:
    print("B")
else:
    print("C")
```

Python은 `{}` 대신 들여쓰기로 범위를 구분합니다.

### Java

```java
int score = 85;

if (score >= 90) {
    System.out.println("A");
} else if (score >= 80) {
    System.out.println("B");
} else {
    System.out.println("C");
}
```

### C

```c
int score = 85;

if (score >= 90) {
    printf("A\n");
} else if (score >= 80) {
    printf("B\n");
} else {
    printf("C\n");
}
```

## 6. 반복문

### Python

```python
for i in range(5):
    print(i)  # 0 1 2 3 4
```

```python
i = 0
while i < 5:
    print(i)
    i += 1
```

### Java

```java
for (int i = 0; i < 5; i++) {
    System.out.println(i); // 0 1 2 3 4
}
```

```java
int i = 0;
while (i < 5) {
    System.out.println(i);
    i++;
}
```

### C

```c
for (int i = 0; i < 5; i++) {
    printf("%d\n", i); // 0 1 2 3 4
}
```

```c
int i = 0;
while (i < 5) {
    printf("%d\n", i);
    i++;
}
```

## 7. 배열, 리스트, 문자열

### Python 리스트

```python
numbers = [10, 20, 30]

print(numbers[0])  # 10
numbers[1] = 99
print(numbers)     # [10, 99, 30]
```

### Java 배열

```java
int[] numbers = {10, 20, 30};

System.out.println(numbers[0]); // 10
numbers[1] = 99;
System.out.println(numbers[1]); // 99
```

### C 배열

```c
int numbers[] = {10, 20, 30};

printf("%d\n", numbers[0]); // 10
numbers[1] = 99;
printf("%d\n", numbers[1]); // 99
```

### 문자열 인덱스

Python:

```python
text = "HELLO"
print(text[0])  # H
print(text[4])  # O
```

Java:

```java
String text = "HELLO";
System.out.println(text.charAt(0)); // H
System.out.println(text.length());  // 5
```

C:

```c
char text[] = "HELLO";
printf("%c\n", text[0]); // H
```

## 8. 함수

### Python

```python
def add(a, b):
    return a + b

print(add(3, 4))  # 7
```

### Java

```java
public static int add(int a, int b) {
    return a + b;
}
```

### C

```c
int add(int a, int b) {
    return a + b;
}
```

## 9. 출력문

### Python

```python
print("Hello")
print(10)
print("sum =", 3 + 4)
```

### Java

```java
System.out.println("Hello");
System.out.println(10);
System.out.println("sum = " + (3 + 4));
```

### C

```c
printf("Hello\n");
printf("%d\n", 10);
printf("sum = %d\n", 3 + 4);
```

C의 주요 서식 지정자:

| 자료형 | 서식 |
|---|---|
| 정수 | `%d` |
| 실수 | `%f` |
| 문자 | `%c` |
| 문자열 | `%s` |

## 10. 정처기 실기에서 자주 나오는 포인트

### 1부터 10까지 합

Python:

```python
total = 0

for i in range(1, 11):
    total += i

print(total)  # 55
```

Java:

```java
int total = 0;

for (int i = 1; i <= 10; i++) {
    total += i;
}

System.out.println(total); // 55
```

C:

```c
int total = 0;

for (int i = 1; i <= 10; i++) {
    total += i;
}

printf("%d\n", total); // 55
```

### 배열 합 구하기

Python:

```python
numbers = [3, 5, 7, 9]
total = 0

for n in numbers:
    total += n

print(total)  # 24
```

Java:

```java
int[] numbers = {3, 5, 7, 9};
int total = 0;

for (int i = 0; i < numbers.length; i++) {
    total += numbers[i];
}

System.out.println(total); // 24
```

C:

```c
int numbers[] = {3, 5, 7, 9};
int total = 0;
int length = sizeof(numbers) / sizeof(numbers[0]);

for (int i = 0; i < length; i++) {
    total += numbers[i];
}

printf("%d\n", total); // 24
```

### 최댓값 구하기

Python:

```python
numbers = [4, 1, 9, 2]
max_value = numbers[0]

for n in numbers:
    if n > max_value:
        max_value = n

print(max_value)  # 9
```

Java:

```java
int[] numbers = {4, 1, 9, 2};
int maxValue = numbers[0];

for (int i = 0; i < numbers.length; i++) {
    if (numbers[i] > maxValue) {
        maxValue = numbers[i];
    }
}

System.out.println(maxValue); // 9
```

C:

```c
int numbers[] = {4, 1, 9, 2};
int maxValue = numbers[0];
int length = sizeof(numbers) / sizeof(numbers[0]);

for (int i = 0; i < length; i++) {
    if (numbers[i] > maxValue) {
        maxValue = numbers[i];
    }
}

printf("%d\n", maxValue); // 9
```

## 11. 출력 결과 예측 연습

아래 코드는 직접 답을 먼저 생각한 뒤 확인하세요.

### 문제 1

```java
int a = 5;
int b = a++;
System.out.println(a);
System.out.println(b);
```

정답:

```text
6
5
```

### 문제 2

```c
int a = 10;
a = a % 3;
printf("%d\n", a);
```

정답:

```text
1
```

### 문제 3

```python
arr = [1, 2, 3, 4]
result = 0

for i in range(len(arr)):
    if arr[i] % 2 == 0:
        result += arr[i]

print(result)
```

정답:

```text
6
```

### 문제 4

```java
int[] arr = {1, 3, 5};
int result = 1;

for (int i = 0; i < arr.length; i++) {
    result *= arr[i];
}

System.out.println(result);
```

정답:

```text
15
```

## 12. 공부 팁

- 코드는 눈으로만 보지 말고 손으로 한 줄씩 따라 써보세요.
- 반복문 문제는 변수 값이 어떻게 바뀌는지 표로 적어보면 좋습니다.
- 출력 결과 예측 문제는 `초기값 -> 조건 검사 -> 실행 -> 증감` 순서로 추적하세요.
- C와 Java는 세미콜론 `;`, 중괄호 `{}`를 자주 빼먹습니다.
- Python은 들여쓰기가 문법입니다. 들여쓰기가 틀리면 코드 의미가 달라집니다.

## 13. 실행 방법

Python:

```powershell
python examples/python/basics.py
```

Java:

```powershell
javac examples/java/Basics.java
java -cp examples/java Basics
```

C:

```powershell
gcc examples/c/basics.c -o examples/c/basics.exe
.\examples\c\basics.exe
```

컴파일러가 설치되어 있지 않으면 실행은 안 될 수 있지만, README와 예시 코드는 그대로 공부할 수 있습니다.
현재 폴더처럼 경로에 한글이 포함된 경우 일부 Java/C 컴파일러가 출력 파일 경로를 잘못 해석할 수 있습니다. 그럴 때는 예제 폴더를 영문 경로로 복사해서 실행하면 됩니다.
