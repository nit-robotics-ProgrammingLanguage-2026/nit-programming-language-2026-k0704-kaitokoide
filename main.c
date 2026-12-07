
#include <stdio.h>

// static変数を使って、呼び出すたびに値を累積する
int addToTotal(int value)
{
    // static変数は関数が終了しても前回の値を保持する
    static int total = 0;

    total += value;
    return total;
}

int main(void)
{
    int inputNumber;
    int result = 0;

    scanf("%d", &inputNumber);

    if (inputNumber < 1 || inputNumber > 10)
    {
        printf("NG");
        return 0;
    }

    // 2から始まる偶数を順番に累計へ加える
    for (int counter = 1; counter <= inputNumber; counter++)
    {
        result = addToTotal(counter * 2);
    }

    printf("%d", result);
    return 0;
}
