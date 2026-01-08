#include <stdio.h>

int main() {
    int totalSeconds, temp, hours = 0, minutes = 0, seconds = 0;
    int counterFor = 0, counterWhile = 0;

    // Step 1 & 2
    printf("Enter total seconds: ");
    scanf("%d", &totalSeconds);

    temp = totalSeconds;

    // --- FOR LOOP METHOD ---
    for (seconds = temp; seconds >= 3600; seconds -= 3600) {
        hours++;
        counterFor++;
    }
    for (; seconds >= 60; seconds -= 60) {
        minutes++;
        counterFor++;
    }

    // Remaining seconds from for loop
    counterFor++; // counting the final calculation step

    printf("\nUsing FOR Loop:\n");
    printf("Hours = %d, Minutes = %d, Seconds = %d\n", hours, minutes, seconds);
    printf("Iterations (FOR) = %d\n", counterFor);

    // Reset variables for while loop comparison
    hours = minutes = seconds = 0;
    temp = totalSeconds;

    // --- WHILE LOOP METHOD ---
    while (temp >= 3600) {
        hours++;
        temp -= 3600;
        counterWhile++;
    }

    while (temp >= 60) {
        minutes++;
        temp -= 60;
        counterWhile++;
    }

    seconds = temp;
    counterWhile++; // final step

    printf("\nUsing WHILE Loop:\n");
    printf("Hours = %d, Minutes = %d, Seconds = %d\n", hours, minutes, seconds);
    printf("Iterations (WHILE) = %d\n", counterWhile);

    // Step 9: Compare
    printf("\n--- Comparison ---\n");
    if (counterFor > counterWhile)
        printf("While loop is more optimized (less iterations)\n");
    else if (counterFor < counterWhile)
        printf("For loop is more optimized (less iterations)\n");
    else
        printf("Both loops performed similarly\n");

    return 0;
}


    
    
    

