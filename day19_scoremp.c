#include <stdio.h>

float average(int length, float scores[]);

int main()
{
    int i = 0;
    float scores[10];
    const int N = sizeof(scores)/sizeof(scores[0]);
    for(i = 0; i < N; i++)
    {
    printf("Give me a score: ");
    scanf("%f", &scores[i]);
    }
    printf("%.2f is your average score\n", average(N, scores));

}

float average(int length, float scores[])
{
    int i = 0;
    float sum = 0;
    for(i = 0; i < length; i++)
    {
        sum += scores[i];
    }
    return sum / length;
}
