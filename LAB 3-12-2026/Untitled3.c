#include <stdio.h>
#include <string.h>

union details {
    char name[120];
    char home_add[130];
    char hostel_add[130];
    char city[30];
    char state[20];
    long int pincode;
} a;

int main() {
    char sname[120], home[130], hostel[130];
    char city[30], state[20];
    long int pincode;

    printf("Enter student name: ");
    fgets(sname, sizeof(sname), stdin);
    sname[strcspn(sname, "\n")] = '\0'; // Remove trailing newline

    printf("Enter student permanent home address: ");
    fgets(home, sizeof(home), stdin);
    home[strcspn(home, "\n")] = '\0';

    printf("Enter student hostel: ");
    fgets(hostel, sizeof(hostel), stdin);
    hostel[strcspn(hostel, "\n")] = '\0';

    printf("Enter city where you stay: ");
    fgets(city, sizeof(city), stdin);
    city[strcspn(city, "\n")] = '\0';

    printf("Enter state you belong: ");
    fgets(state, sizeof(state), stdin);
    state[strcspn(state, "\n")] = '\0';

    printf("Enter pincode where you belong: ");
    scanf("%ld", &pincode); // %ld (lowercase L), not %1d

    printf("\n********* DISPLAYING THE STUDENT DETAILS *********\n");

    strcpy(a.name, sname);
    printf("\nName: %s", a.name);

    strcpy(a.home_add, home);
    printf("\nHome Address: %s", a.home_add);

    strcpy(a.hostel_add, hostel);
    printf("\nHostel Address: %s", a.hostel_add);

    strcpy(a.city, city);
    printf("\nCity: %s", a.city);

    strcpy(a.state, state);
    printf("\nState: %s", a.state);

    a.pincode = pincode;
    printf("\nPincode: %ld\n", a.pincode);

    return 0;
}

