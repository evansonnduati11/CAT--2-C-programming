 /* 
 EVANSON NDUATI
 CT101/G/26516/25
 */
 #include <stdio.h>
int main() {
    int scores[2][2] = {
        {65, 92},
        {84, 72}
    };

    int moreScores[2][2] = {
        {35, 70},
        {59, 67}
    };

    printf("Elements of scores array:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", scores[i][j]);
        }
        printf("\n");
    }

    printf("\nElements of moreScores array:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", moreScores[i][j]);
        }
        printf("\n");
    }

    return 0;
}
