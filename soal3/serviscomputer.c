#include <stdio.h>

typedef struct {
    char account_number[20];
    char status_code[20];
} Account;

int main() {
    Account accounts[] = {
        {"101", "valid"},
        {"102", "invalid"},
        {"103", "valid"}
    };
    int total_accounts = 3;

    char input_account[20];
    float amount_of_sale;
    int is_valid = 0;

    printf("Masukkan Account Number: ");
    scanf("%19s", input_account);

    printf("Masukkan Jumlah Penjualan (Amount of Sale): ");
    scanf("%f", &amount_of_sale);

    for (int i = 0; i < total_accounts && is_valid == 0; i++) {

        int acc_match = 1;
        int j = 0;

        while ((input_account[j] != '\0' || accounts[i].account_number[j] != '\0') && acc_match == 1) {
            if (input_account[j] != accounts[i].account_number[j]) {
                acc_match = 0;
            }
            j++;
        }

        int status_match = 1;
        char target_status[] = "valid";
        int k = 0;

        while ((accounts[i].status_code[k] != '\0' || target_status[k] != '\0') && status_match == 1) {
            if (accounts[i].status_code[k] != target_status[k]) {
                status_match = 0;
            }
            k++;
        }
        if (acc_match == 1 && status_match == 1) {
            is_valid = 1;
        }
    }

    if (is_valid == 1) {
        printf("\n=== INVOICE ===\n");
        printf("Account Number : %s\n", input_account);
        printf("Amount of Sale : Rp %.0f\n", amount_of_sale);
        printf("===============\n");
    } else {
        printf("\nERROR: Akun Tidak Ditemukan atau Status Tidak Valid!\n");
    }

    return 0;
}
