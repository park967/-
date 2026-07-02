# 정보처리기사 실기 프로그래밍 예시문제

이 문서는 정처기 실기에서 자주 나오는 코드 해석, 출력 결과 예측, 빈칸 채우기 유형을 연습하기 위한 자료입니다.  
공식 기출 원문이 아니라 공부용 예시문제입니다.

## 공부 방법

1. 답을 바로 보지 말고 변수 값을 표로 적습니다.
2. 반복문은 `초기값 -> 조건 -> 실행 -> 증감` 순서로 추적합니다.
3. 배열은 인덱스가 0부터 시작한다는 점을 계속 확인합니다.
4. Java와 C의 `a++`, `++a` 차이를 조심합니다.
5. C의 포인터 문제는 주소보다 "어떤 값을 가리키는가"를 먼저 봅니다.

## 1단계: 기초 출력 예측

### 문제 1. Python 반복문

```python
result = 0

for i in range(1, 6):
    result += i

print(result)
```

<details>
<summary>정답</summary>

```text
15
```

`1 + 2 + 3 + 4 + 5`입니다.
</details>

### 문제 2. Java 나머지 연산

```java
int a = 17;
int b = 5;

System.out.println(a / b);
System.out.println(a % b);
```

<details>
<summary>정답</summary>

```text
3
2
```

정수끼리 나누면 몫은 `3`, 나머지는 `2`입니다.
</details>

### 문제 3. C 조건문

```c
int score = 76;

if (score >= 90) {
    printf("A");
} else if (score >= 80) {
    printf("B");
} else if (score >= 70) {
    printf("C");
} else {
    printf("D");
}
```

<details>
<summary>정답</summary>

```text
C
```

`76 >= 70` 조건을 만족합니다.
</details>

### 문제 4. Python 리스트 인덱스

```python
arr = [10, 20, 30, 40]

print(arr[0] + arr[3])
```

<details>
<summary>정답</summary>

```text
50
```

`arr[0]`은 `10`, `arr[3]`은 `40`입니다.
</details>

### 문제 5. Java 증감 연산자

```java
int a = 4;
int b = a++;
int c = ++a;

System.out.println(a);
System.out.println(b);
System.out.println(c);
```

<details>
<summary>정답</summary>

```text
6
4
6
```

`b = a++`는 먼저 `4`를 넣고 `a`를 `5`로 만듭니다.  
`c = ++a`는 먼저 `a`를 `6`으로 만들고 `c`에 넣습니다.
</details>

## 2단계: 배열과 반복문

### 문제 6. 배열 합

```java
int[] arr = {2, 4, 6, 8};
int sum = 0;

for (int i = 0; i < arr.length; i++) {
    sum += arr[i];
}

System.out.println(sum);
```

<details>
<summary>정답</summary>

```text
20
```
</details>

### 문제 7. 짝수만 더하기

```python
arr = [1, 2, 3, 4, 5, 6]
sum_value = 0

for n in arr:
    if n % 2 == 0:
        sum_value += n

print(sum_value)
```

<details>
<summary>정답</summary>

```text
12
```

짝수 `2 + 4 + 6`입니다.
</details>

### 문제 8. 최댓값 찾기

```c
int arr[] = {5, 1, 9, 3};
int max = arr[0];

for (int i = 0; i < 4; i++) {
    if (arr[i] > max) {
        max = arr[i];
    }
}

printf("%d", max);
```

<details>
<summary>정답</summary>

```text
9
```
</details>

### 문제 9. 인덱스 누적

```java
int[] arr = {3, 6, 9, 12};
int result = 0;

for (int i = 0; i < arr.length; i++) {
    result += arr[i] / 3;
}

System.out.println(result);
```

<details>
<summary>정답</summary>

```text
10
```

`1 + 2 + 3 + 4`입니다.
</details>

### 문제 10. 역순 접근

```python
arr = [2, 4, 6, 8]
result = ""

for i in range(len(arr) - 1, -1, -1):
    result += str(arr[i])

print(result)
```

<details>
<summary>정답</summary>

```text
8642
```

인덱스가 `3, 2, 1, 0` 순서로 이동합니다.
</details>

## 3단계: 문자열

### 문제 11. 문자열 길이

```java
String s = "KOREA";

System.out.println(s.length());
System.out.println(s.charAt(1));
```

<details>
<summary>정답</summary>

```text
5
O
```
</details>

### 문제 12. 문자열 반복

```python
text = "ABC"
result = ""

for ch in text:
    result = ch + result

print(result)
```

<details>
<summary>정답</summary>

```text
CBA
```

문자를 앞에 계속 붙이므로 역순이 됩니다.
</details>

### 문제 13. C 문자열

```c
char s[] = "HELLO";

printf("%c", s[1]);
printf("%c", s[4]);
```

<details>
<summary>정답</summary>

```text
EO
```
</details>

## 4단계: 함수와 재귀

### 문제 14. 함수 호출

```java
public static int calc(int a, int b) {
    return a * 2 + b;
}

public static void main(String[] args) {
    System.out.println(calc(3, 4));
}
```

<details>
<summary>정답</summary>

```text
10
```

`3 * 2 + 4`입니다.
</details>

### 문제 15. Python 함수

```python
def func(n):
    return n * n - 1

print(func(5))
```

<details>
<summary>정답</summary>

```text
24
```
</details>

### 문제 16. 재귀 함수

```c
int f(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * f(n - 1);
}

printf("%d", f(4));
```

<details>
<summary>정답</summary>

```text
24
```

`f(4) = 4 * 3 * 2 * 1`입니다.
</details>

### 문제 17. 재귀 누적

```java
public static int sum(int n) {
    if (n == 0) {
        return 0;
    }
    return n + sum(n - 1);
}

public static void main(String[] args) {
    System.out.println(sum(5));
}
```

<details>
<summary>정답</summary>

```text
15
```
</details>

## 5단계: C 포인터 기초

### 문제 18. 포인터 값

```c
int a = 10;
int *p = &a;

*p = 20;

printf("%d", a);
```

<details>
<summary>정답</summary>

```text
20
```

`p`는 `a`를 가리키므로 `*p = 20`은 `a = 20`과 비슷하게 동작합니다.
</details>

### 문제 19. 포인터와 배열

```c
int arr[] = {10, 20, 30};
int *p = arr;

printf("%d", *(p + 1));
```

<details>
<summary>정답</summary>

```text
20
```

`p + 1`은 `arr[1]`을 가리킵니다.
</details>

### 문제 20. 포인터 증가

```c
int arr[] = {3, 6, 9};
int *p = arr;

p++;

printf("%d", *p);
```

<details>
<summary>정답</summary>

```text
6
```

`p++` 후에는 두 번째 원소를 가리킵니다.
</details>

## 6단계: 빈칸 채우기

### 문제 21. 1부터 n까지 합

아래 Python 코드가 `1`부터 `n`까지의 합을 출력하도록 빈칸을 채우세요.

```python
n = 10
total = 0

for i in range(1, ____):
    total += i

print(total)
```

<details>
<summary>정답</summary>

```python
n + 1
```

`range(1, 11)`은 `1`부터 `10`까지 반복합니다.
</details>

### 문제 22. 배열 길이만큼 반복

```java
int[] arr = {1, 2, 3};
int sum = 0;

for (int i = 0; i < ____; i++) {
    sum += arr[i];
}

System.out.println(sum);
```

<details>
<summary>정답</summary>

```java
arr.length
```
</details>

### 문제 23. C 배열 길이 계산

```c
int arr[] = {2, 4, 6, 8};
int length = sizeof(arr) / sizeof(____);
```

<details>
<summary>정답</summary>

```c
arr[0]
```

전체 배열 크기를 원소 하나의 크기로 나눕니다.
</details>

## 7단계: 심화 코드 추적

### 문제 24. 이중 반복문

```java
int count = 0;

for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= i; j++) {
        count++;
    }
}

System.out.println(count);
```

<details>
<summary>정답</summary>

```text
6
```

반복 횟수는 `1 + 2 + 3`입니다.
</details>

### 문제 25. 선택 정렬 1회전

```python
arr = [5, 2, 4, 1]

for i in range(0, 1):
    min_index = i
    for j in range(i + 1, len(arr)):
        if arr[j] < arr[min_index]:
            min_index = j
    arr[i], arr[min_index] = arr[min_index], arr[i]

print(arr)
```

<details>
<summary>정답</summary>

```text
[1, 2, 4, 5]
```

가장 작은 값 `1`이 첫 번째 자리로 이동합니다.
</details>

### 문제 26. 버블 정렬 1회전

```java
int[] arr = {4, 3, 2, 1};

for (int i = 0; i < 3; i++) {
    if (arr[i] > arr[i + 1]) {
        int temp = arr[i];
        arr[i] = arr[i + 1];
        arr[i + 1] = temp;
    }
}

for (int i = 0; i < 4; i++) {
    System.out.print(arr[i]);
}
```

<details>
<summary>정답</summary>

```text
3214
```

큰 값 `4`가 한 칸씩 오른쪽으로 이동합니다.
</details>

### 문제 27. 소수 판별 일부

```c
int n = 7;
int count = 0;

for (int i = 1; i <= n; i++) {
    if (n % i == 0) {
        count++;
    }
}

if (count == 2) {
    printf("prime");
} else {
    printf("not prime");
}
```

<details>
<summary>정답</summary>

```text
prime
```

`7`의 약수는 `1`, `7` 두 개입니다.
</details>

### 문제 28. 최대공약수

```python
a = 12
b = 18

while b != 0:
    temp = a % b
    a = b
    b = temp

print(a)
```

<details>
<summary>정답</summary>

```text
6
```

유클리드 호제법입니다.
</details>

### 문제 29. 2차원 배열

```java
int[][] arr = {
    {1, 2, 3},
    {4, 5, 6}
};

int sum = 0;

for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 3; j++) {
        if (arr[i][j] % 2 == 1) {
            sum += arr[i][j];
        }
    }
}

System.out.println(sum);
```

<details>
<summary>정답</summary>

```text
9
```

홀수 `1 + 3 + 5`입니다.
</details>

### 문제 30. 비트 연산

```c
int a = 6;  // 110
int b = 3;  // 011

printf("%d\n", a & b);
printf("%d\n", a | b);
```

<details>
<summary>정답</summary>

```text
2
7
```

`110 & 011 = 010`, `110 | 011 = 111`입니다.
</details>

## 마지막 체크리스트

- `for`문의 시작값, 종료 조건, 증감식을 볼 수 있다.
- 배열 인덱스가 0부터 시작한다는 것을 적용할 수 있다.
- `a++`와 `++a`의 차이를 설명할 수 있다.
- C에서 `*p`가 포인터가 가리키는 값을 의미한다는 것을 안다.
- 재귀 함수는 종료 조건부터 확인한다.
- 문자열도 배열처럼 인덱스로 접근할 수 있다는 것을 안다.
