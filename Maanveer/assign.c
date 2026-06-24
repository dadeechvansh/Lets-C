// #include <stdio.h>

// int main() {
//     int a, b, temp;

//     printf("Enter the value of a: ");
//     scanf("%d", &a);
//     printf("Enter the value of b: ");
//     scanf("%d", &b);


//     printf("Before swapping: a = %d, b = %d\n", a, b);

//     temp = a;
//     a = b;
//     b = temp;


//     printf("After swapping: a = %d, b = %d\n", a, b);

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int num;

//     // Input a number
//     printf("Enter a number: ");
//     scanf("%d", &num);

//     // Check even or odd using the ternary operator
//     (num % 2 == 0) ? printf("%d is Even\n", num) : printf("%d is Odd\n", num);

//     return 0;
// }




// #include <stdio.h>

// int main() {
//     int age;

//     // Input the age of the person
//     printf("Enter your age: ");
//     scanf("%d", &age);

//     // Check voting eligibility
//     if (age >= 18) {
//         printf("You are eligible to vote.\n");
//     } else {
//         printf("You are not eligible to vote.\nYou need to wait %d more years.\n", 18 - age);
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int day;

//     // Input day number
//     printf("Enter day number (1-7): ");
//     scanf("%d", &day);

//     // Determine the day name using switch-case
//     switch (day) {
//         case 1:
//             printf("Monday\n");
//             break;
//         case 2:
//             printf("Tuesday\n");
//             break;
//         case 3:
//             printf("Wednesday\n");
//             break;
//         case 4:
//             printf("Thursday\n");
//             break;
//         case 5:
//             printf("Friday\n");
//             break;
//         case 6:
//             printf("Saturday\n");
//             break;
//         case 7:
//             printf("Sunday\n");
//             break;
//         default:
//             printf("Invalid day number!\nPlease enter a number between 1 and 7.\n");
//             break;
//     }

//     return 0;
// }



#include <stdio.h>

int main() {
    int month;

    // Input month number
    printf("Enter month number (1-12): ");
    scanf("%d", &month);

    // Determine the number of days in the month
    switch (month) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            printf("31 days\n");
            break;
        case 4:
        case 6:
        case 9:
        case 11:
            printf("30 days\n");
            break;
        case 2:
            printf("28 or 29 days (leap year dependent)\n");
            break;
        default:
            printf("Invalid month number! Please enter a number between 1 and 12.\n");
            break;
    }

    return 0;
}