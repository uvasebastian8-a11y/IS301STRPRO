#include <stdio.h>

int main() {
    // Defined constants for unit prices and tax rate
    const double PRICE_TV = 400.00;
    const double PRICE_MONITOR = 220.00;
    const double PRICE_FLASH_DRIVE = 35.20;
    const double PRICE_HARD_DRIVE = 150.00;
    const double PRICE_PRINTER = 300.00;
    const double TAX_RATE = 0.0835; // 8.35%

    // Integer variables for quantities
    int qtyTV, qtyMonitor, qtyFlash, qtyHard, qtyPrinter;

    // Floating-point variables for calculations
    double totalTV, totalMonitor, totalFlash, totalHard, totalPrinter;
    double subtotal, taxAmount, finalTotal;

    // --- Input Section ---
    printf("How Many TVs Were Sold? ");
    scanf("%d", &qtyTV);
    printf("How Many Monitors Were Sold? ");
    scanf("%d", &qtyMonitor);
    printf("How many Flash Drives Were Sold? ");
    scanf("%d", &qtyFlash);
    printf("How many Hard Drives Were Sold? ");
    scanf("%d", &qtyHard);
    printf("How many Deskjet Printers Were Sold? ");
    scanf("%d", &qtyPrinter);

    // --- Calculation Section ---
    totalTV = qtyTV * PRICE_TV;
    totalMonitor = qtyMonitor * PRICE_MONITOR;
    totalFlash = qtyFlash * PRICE_FLASH_DRIVE;
    totalHard = qtyHard * PRICE_HARD_DRIVE;
    totalPrinter = qtyPrinter * PRICE_PRINTER;

    subtotal = totalTV + totalMonitor + totalFlash + totalHard + totalPrinter;
    taxAmount = subtotal * TAX_RATE;
    finalTotal = subtotal + taxAmount;

    // --- Output Section (Formatted Table) ---
    printf("\nQTY   DESCRIPTION      UNIT PRICE   TOTAL PRICE\n");
    printf("------------------------------------------------\n");
    
    // %-5d means left-aligned integer, %-17s means left-aligned string
    // %10.2f means right-aligned float with 2 decimal places
    printf("%-5d %-16s %10.2f %14.2f\n", qtyTV, "TV", PRICE_TV, totalTV);
    printf("%-5d %-16s %10.2f %14.2f\n", qtyMonitor, "Monitor", PRICE_MONITOR, totalMonitor);
    printf("%-5d %-16s %10.2f %14.2f\n", qtyFlash, "Flash Drive", PRICE_FLASH_DRIVE, totalFlash);
    printf("%-5d %-16s %10.2f %14.2f\n", qtyHard, "Hard Drive", PRICE_HARD_DRIVE, totalHard);
    printf("%-5d %-16s %10.2f %14.2f\n", qtyPrinter, "Deskjet Printer", PRICE_PRINTER, totalPrinter);
    
    printf("%48s\n", "------------");
    printf("%34s %14.2f\n", "Subtotal:", subtotal);
    printf("%34s %14.2f\n", "Tax:", taxAmount);
    printf("%34s %14.2f\n", "Total:", finalTotal);
    printf("------------------------------------------------\n");

    return 0;
}