#include <stdio.h>

int main() {
    int n, s = 0;
    int a1 = 0, a2 = 0, b = 0, c = 0, d = 0, f = 0;
    float avg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n > 10) {
        printf("------ Maximum number of students is 10 ------\n");
        return 0;
    }

    int a[n];
    printf("\nEnter marks of %d students:\n", n);

    for (int i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &a[i]);

        if (a[i] < 0 || a[i] > 100) {
            printf("--- Invalid input (marks must be between 0 and 100) ---\n");
            return 0;
        }

        // Counting grades
        if (a[i] >= 90)
            a1++;
        else if (a[i] >= 80)
            a2++;
        else if (a[i] >= 70)
            b++;
        else if (a[i] >= 60)
            c++;
        else if (a[i] >= 50)
            d++;
        else
            f++;

        s += a[i];
    }

    avg = (float)s / n;

    printf("\n========== STUDENT MARKS ==========\n");
    for (int i = 0; i < n; i++) {
        printf("Student %d Marks: %d\n", i + 1, a[i]);
    }

    printf("\n========== GRADE REPORT ==========\n");
    printf("A1 (90 - 100): %d students\n", a1);
    printf("A2 (80 - 89):  %d students\n", a2);
    printf("B  (70 - 79):  %d students\n", b);
    printf("C  (60 - 69):  %d students\n", c);
    printf("D  (50 - 59):  %d students\n", d);
    printf("F  (< 50):     %d students\n", f);

    printf("\nClass Average Marks = %.2f\n", avg);

    printf("\n==================================\n");
    printf("Highest Marks: ");
    int high = a[0], low = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > high) high = a[i];
        if (a[i] < low) low = a[i];
    }
    printf("%d\nLowest Marks: %d\n", high, low);

    return 0;
}
