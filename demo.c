#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void secret_function() {
    printf("Executed hidden function!\n");
}

void vulnerable_login(char *user_input) {
    char password[16];

    strcpy(password, user_input); 

    if (strcmp(password, "admin123") == 0) {
        printf("Login successful!\n");
    } else {
        printf("Login failed.\n");
    }

    printf("Raw input: ");
    printf(user_input); 
    printf("\n");
}

void check_purchase(int count) {
    int price_per_item = 1000;
    int total_cost = count * price_per_item;

    printf("Count: %d, Cost: %d\n", count, total_cost);

    if (total_cost > 0 && total_cost < 5000) {
        printf("Purchase successful!\n");
    }
}

int main(int argc, char *argv[]) {
    if (argc < 3) {
        return 1;
    }

    vulnerable_login(argv[1]);
    check_purchase(atoi(argv[2]));

    return 0;
}
