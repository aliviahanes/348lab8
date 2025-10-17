#include <stdio.h>

/*
------------------------------------------------------------
Program: Football Score Possibilities
------------------------------------------------------------
Brief Description:
    This program calculates and displays all possible combinations 
    of scoring plays that can result in a given NFL game score.

Inputs:
    - An integer 'score' entered by the user representing 
      a team's total score.

Output:
    - Lists all possible combinations of scoring plays (TD + 2pt, 
      TD + FG, TD, FG, Safety) that sum up to the given score.
    - The program continues to prompt the user until the user enters 1.

NFL Scoring Rules:
    - Touchdown (TD): 6 points
    - Touchdown + 1pt FG: 7 points
    - Touchdown + 2pt conversion: 8 points
    - Field Goal (FG): 3 points
    - Safety: 2 points
------------------------------------------------------------
*/

int main() {
    int score; // Variable to store the user's input score

    // Keep prompting the user until they enter 1 to stop
    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        
        // Check if input is valid
        if (scanf("%d", &score) != 1) {
            printf("Invalid input. Please enter a valid integer.\n");
            while (getchar() != '\n'); // clear invalid input
            continue;
        }

        // Stop the program when user enters 1
        if (score == 1) {
            printf("Program terminated.\n");
            break;
        }

        // Handle invalid negative or zero score
        if (score < 2) {
            printf("Invalid score. Please enter a score greater than 1.\n");
            continue;
        }

        printf("Possible combinations of scoring plays if a team’s score is %d:\n", score);

        // Nested loops to find all valid combinations
        for (int td2 = 0; td2 * 8 <= score; td2++) {
            for (int td1 = 0; td1 * 7 + td2 * 8 <= score; td1++) {
                for (int td = 0; td * 6 + td1 * 7 + td2 * 8 <= score; td++) {
                    for (int fg = 0; fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; fg++) {
                        for (int s = 0; s * 2 + fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; s++) {

                            // Check if total matches exactly
                            if (td2 * 8 + td1 * 7 + td * 6 + fg * 3 + s * 2 == score) {
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                       td2, td1, td, fg, s);
                            }
                        }
                    }
                }
            }
        }
    }

    return 0;
}
