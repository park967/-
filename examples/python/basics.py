"""
정보처리기사 실기 Python 기초 예시

이 파일은 변수, 조건문, 반복문, 리스트, 함수의 기본 흐름을 보여줍니다.
"""


def add(a, b):
    """두 수를 더해서 반환하는 함수입니다."""
    return a + b


def main():
    # 1. 변수와 자료형
    age = 20
    height = 175.5
    name = "Kim"
    passed = True

    print("=== 변수 ===")
    print(age)
    print(height)
    print(name)
    print(passed)

    # 2. 연산자
    a = 5
    b = 2
    print("=== 연산자 ===")
    print(a + b)   # 7
    print(a - b)   # 3
    print(a * b)   # 10
    print(a / b)   # 2.5
    print(a // b)  # 2, 몫
    print(a % b)   # 1, 나머지

    # 3. 조건문
    score = 85
    print("=== 조건문 ===")
    if score >= 90:
        print("A")
    elif score >= 80:
        print("B")
    else:
        print("C")

    # 4. 반복문
    print("=== 반복문 ===")
    for i in range(5):
        print(i)  # 0부터 4까지 출력

    # 5. 리스트
    numbers = [3, 5, 7, 9]
    total = 0

    for n in numbers:
        total += n

    print("=== 리스트 합 ===")
    print(total)  # 24

    # 6. 최댓값
    max_value = numbers[0]
    for n in numbers:
        if n > max_value:
            max_value = n

    print("=== 최댓값 ===")
    print(max_value)  # 9

    # 7. 함수
    print("=== 함수 ===")
    print(add(3, 4))  # 7


if __name__ == "__main__":
    main()
