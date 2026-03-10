#include <stdio.h>

int main() {
    int computer_amount, peripherals;
    char business_hours, drop_off;

    float base_fee = 0.0;
    float additional_fee = 0.0;
    float total_fee = 0.0;

    printf("=== Program Penghitung Biaya Servis Komputer ===\n");
    printf("Masukkan jumlah komputer: ");
    scanf("%d", &computer_amount);

    printf("Masukkan jumlah peripheral: ");
    scanf("%d", &peripherals);

    printf("Apakah servis dilakukan di jam kerja? (y/n): ");
    scanf("%c", &business_hours);

    printf("Apakah pelanggan antarjemput sendiri? (y/n): ");
    scanf("%c", &drop_off);

    if (computer_amount == 1 || computer_amount == 2) {
        base_fee = 50.0;
        additional_fee = 0.0;
    } else if (computer_amount >= 3 && computer_amount <= 10) {
        base_fee = 100.0;
        additional_fee = 10.0 * peripherals;
    } else if (computer_amount > 10) {
        base_fee = 500.0;
        additional_fee = 10.0 * peripherals;
    }

    if (business_hours == 'n' || business_hours == 'N') {
        base_fee *= 2.0;
    }

    if (drop_off == 'y' || drop_off == 'Y') {
        base_fee /= 2.0;
    }

    total_fee = base_fee + additional_fee;

    printf("\n------------------------------------------\n");
    printf("Rincian Biaya:\n");
    printf("- Base Fee Akhir       : $%.2f\n", base_fee);
    printf("- Additional Fee Total : $%.2f\n", additional_fee);
    printf("==========================================\n");
    printf("TOTAL BIAYA SERVIS     : $%.2f\n", total_fee);
    printf("------------------------------------------\n");

    return 0;
}
