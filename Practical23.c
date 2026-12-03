include<stdio.h>
int main() {
    float temp[7];
    float sum = 0, average;
    float hottest, coldest;
    int count = 0;

    // Read 7 temperatures
    for (int i = 0; i < 7; i++) {
        printf("Enter temperature for day %d: ", i + 1);
        scanf("%f", &temp[i]);
    }

    // Display temperatures
    printf("\n7-Day Temperatures:\n");
    for (int i = 0; i < 7; i++) {
        printf("Day %d: %.2f\n", i + 1, temp[i]);
        sum += temp[i];
    }

    // Calculate average
    average = sum / 7;

    // Initialize hottest and coldest
    hottest = temp[0];
    coldest = temp[0];

    // Find hottest, coldest and count above average
    for (int i = 0; i < 7; i++) {
        if (temp[i] > hottest)
            hottest = temp[i];

        if (temp[i] < coldest)
            coldest = temp[i];

        if (temp[i] > average)
            count++;
    }

    printf("\nAverage Temperature = %.2f\n", average);
    printf("Hottest Temperature = %.2f\n", hottest);
    printf("Coldest Temperature = %.2f\n", coldest);
    printf("Days Above Average = %d\n", count);

    return 0;
}
