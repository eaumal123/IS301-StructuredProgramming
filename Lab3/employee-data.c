#include <stdio.h>

int main() {
    FILE *inFile, *outFile;

    int empNo, dept, hours;
    float payRate, basePay;
    char exempt;

    // Open input file
    inFile = fopen("employee.txt", "r");
    if (inFile == NULL) {
        printf("Error opening input file.\n");
        return 1;
    }

    // Open output file
    outFile = fopen("payroll.txt", "w");
    if (outFile == NULL) {
        printf("Error opening output file.\n");
        return 1;
    }

    // Print headings to output file
    fprintf(outFile, "%-12s %-10s %-10s %-8s %-12s %-10s\n",
            "Emp No", "Dept", "Pay Rate", "Exempt", "Hours", "Base Pay");

    // Read data from input file
    while (fscanf(inFile, "%d %d %f %c %d",
                  &empNo, &dept, &payRate, &exempt, &hours) == 5) {

        // Calculate base pay
        basePay = payRate * hours;

        // Write to output file
        fprintf(outFile, "%-12d %-10d %-10.2f %-8c %-12d %-10.2f\n",
                empNo, dept, payRate, exempt, hours, basePay);
    }

    // Close files
    fclose(inFile);
    fclose(outFile);

    printf("Payroll file created successfully.\n");

    return 0;
}