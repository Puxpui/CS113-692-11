#include <stdio.h>

int a;

int main()
{
    int b = 0;
    long c = 1000;
    char d = 'A';
    char name[] = "Puxpui"; // {'P', 'u', 'x', 'p', 'u', 'i', '\0'}
                                                            // ^^^ terminate charactor
    float e = 10.0;
    double f = 100.0;
    // 0b10010101, 0x , 01
    unsigned long long g = 1000000;

    // printf("%d \n", (int)sizeof(long));
    // printf("%d %f %lf %ld %u %llu")
    // printf("%10.2lf\n", f);

    // long long sec = 365 * 24 * 60 * 60;
    // long long multi = sec * 100;
    // printf("%d %lld\n", sec, multi);

    float a = 1.0 / 2; // if want float one side must be x.x (1.0)
    printf("%f\n", a);
}