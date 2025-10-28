// #include <stdio.h>
// int main(){
//     int num1,num2;
//     printf("enter first number:");
//     scanf("%d",&num1);
//     printf("enter second number:");
//     scanf("%d",&num2);
//     printf("\nResults:\n");
//     printf("Addition: %d\n", num1 + num2);
//     printf("Subtraction: %d\n", num1 - num2);
//     printf("Multiplication: %d\n", num1 * num2);
//     if(num2!=0){
//         printf("Division: %d\n", num1 / num2);
//         printf("Modulo: %d\n", num1 % num2);
//     } else {
//         printf("Division: Not possible (cannot divide by zero)\n");
//         printf("Modulo: Not possible (cannot divide by zero)\n");
//     }

//     return 0;
// }



// #include <stdio.h>

// int main() {
//     float km;
//     float meters, feet, inches, centimeters;

//     // Taking input from user
//     printf("Enter distance between two cities (in kilometers): ");
//     scanf("%f", &km);

//     // Conversions
//     meters = km * 1000;
//     feet = km * 3280.84;
//     inches = km * 39370.1;
//     centimeters = km * 100000;

//     // Displaying results
//     printf("\nDistance conversions:\n");
//     printf("Meters: %.2f m\n", meters);
//     printf("Feet: %.2f ft\n", feet);
//     printf("Inches: %.2f in\n", inches);
//     printf("Centimeters: %.2f cm\n", centimeters);

//     return 0;
// }



// #include <stdio.h>

// int main() {
//     int a, b;

//     // Input two numbers
//     printf("Enter first number (a): ");
//     scanf("%d", &a);

//     printf("Enter second number (b): ");
//     scanf("%d", &b);

//     // Bitwise operations
//     printf("\nBitwise Operations Results:\n");

//     printf("a & b  (Bitwise AND): %d\n", a & b);
//     printf("a | b  (Bitwise OR): %d\n", a | b);
//     printf("a ^ b  (Bitwise XOR): %d\n", a ^ b);
//     printf("~a     (Bitwise NOT of a): %d\n", ~a);
//     printf("~b     (Bitwise NOT of b): %d\n", ~b);
//     printf("a << 1 (Left Shift a by 1): %d\n", a << 1);
//     printf("a >> 1 (Right Shift a by 1): %d\n", a >> 1);
//     printf("b << 1 (Left Shift b by 1): %d\n", b << 1);
//     printf("b >> 1 (Right Shift b by 1): %d\n", b >> 1);

//     return 0;
// }




// #include <stdio.h>

// int main() {
//     int a, b, c, largest;

//     // Input three numbers
//     printf("Enter first number: ");
//     scanf("%d", &a);

//     printf("Enter second number: ");
//     scanf("%d", &b);

//     printf("Enter third number: ");
//     scanf("%d", &c);

//     // Finding the largest using nested ternary operator
//     largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

//     // Display the result
//     printf("\nThe largest number is: %d\n", largest);

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int year;

//     // Taking input from user
//     printf("Enter a year: ");
//     scanf("%d", &year);

//     // Checking leap year conditions
//     if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
//         printf("%d is a Leap Year.\n", year);
//     } else {
//         printf("%d is NOT a Leap Year.\n", year);
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     float sub1, sub2, sub3, sub4, sub5;
//     float total, average, percentage;

//     // Taking input for 5 subjects
//     printf("Enter marks of 5 subjects (out of 100):\n");
//     scanf("%f %f %f %f %f", &sub1, &sub2, &sub3, &sub4, &sub5);

//     // Calculating total and percentage
//     total = sub1 + sub2 + sub3 + sub4 + sub5;
//     percentage = (total / 500) * 100;

//     // Display total and percentage
//     printf("\nTotal Marks = %.2f\n", total);
//     printf("Percentage = %.2f%%\n", percentage);

//     // Determine grade based on percentage
//     if (percentage >= 90)
//         printf("Grade: A+\n");
//     else if (percentage >= 80)
//         printf("Grade: A\n");
//     else if (percentage >= 70)
//         printf("Grade: B\n");
//     else if (percentage >= 60)
//         printf("Grade: C\n");
//     else if (percentage >= 50)
//         printf("Grade: D\n");
//     else
//         printf("Grade: F (Fail)\n");

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int a;

//     // Input a number
//     printf("Enter a number: ");
//     scanf("%d", &a);

//     printf("\nInitial value of a: %d\n", a);

//     // Pre-increment
//     printf("After pre-increment (++a): %d\n", ++a);

//     // Post-increment
//     printf("After post-increment (a++): %d\n", a++);
//     printf("Value of a after post-increment: %d\n", a);

//     // Pre-decrement
//     printf("After pre-decrement (--a): %d\n", --a);

//     // Post-decrement
//     printf("After post-decrement (a--): %d\n", a--);
//     printf("Value of a after post-decrement: %d\n", a);

//     return 0;
// }

// #include <stdio.h>
// #include <math.h>   // For sqrt() function

// int main() {
//     int choice;
//     float num;

//     // Display menu
//     printf("===== MENU =====\n");
//     printf("1. Check if number is Even or Odd\n");
//     printf("2. Check if number is Positive or Negative\n");
//     printf("3. Print Square of the number\n");
//     printf("4. Print Square Root of the number\n");
//     printf("================\n");

//     // Take user choice
//     printf("Enter your choice (1-4): ");
//     scanf("%d", &choice);

//     // Take number input
//     printf("Enter a number: ");
//     scanf("%f", &num);

//     // Perform operation based on choice
//     switch (choice) {
//         case 1:
//             if ((int)num % 2 == 0)
//                 printf("%.2f is Even.\n", num);
//             else
//                 printf("%.2f is Odd.\n", num);
//             break;

//         case 2:
//             if (num > 0)
//                 printf("%.2f is Positive.\n", num);
//             else if (num < 0)
//                 printf("%.2f is Negative.\n", num);
//             else
//                 printf("The number is Zero.\n");
//             break;

//         case 3:
//             printf("Square of %.2f = %.2f\n", num, num * num);
//             break;

//         case 4:
//             if (num >= 0)
//                 printf("Square root of %.2f = %.2f\n", num, sqrt(num));
//             else
//                 printf("Square root of a negative number is not real.\n");
//             break;

//         default:
//             printf("Invalid choice! Please select between 1 and 4.\n");
//     }

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int i, sum = 0;

//     // Loop through numbers between 100 and 200
//     for (i = 101; i < 200; i++) {
//         if (i % 5 == 0) {
//             sum += i;  // Add number to sum if divisible by 5
//         }
//     }

//     // Display result
//     printf("Sum of all integers greater than 100 and less than 200 divisible by 5 = %d\n", sum);

//     return 0;
// }



// #include <stdio.h>
// #include <math.h>

// int main() {
//     int m, n, i, num, sum, digits, remainder;

//     // Input range from user
//     printf("Enter the starting number (m): ");
//     scanf("%d", &m);
//     printf("Enter the ending number (n): ");
//     scanf("%d", &n);

//     printf("\nArmstrong numbers between %d and %d are:\n", m, n);

//     // Loop through all numbers in the range
//     for (i = m; i <= n; i++) {
//         num = i;
//         sum = 0;

//         // Count number of digits
//         digits = (int)log10(num) + 1;

//         // Calculate sum of digits raised to power of digits
//         while (num != 0) {
//             remainder = num % 10;
//             sum += pow(remainder, digits);
//             num /= 10;
//         }

//         // Check if sum equals the original number
//         if (sum == i) {
//             printf("%d ", i);
//         }
//     }

//     printf("\n");
//     return 0;
// }

int main(){
    int n,i,flag=0;
    scanf("%d",&n);
    for(int i=2;i<n/2;i++){
        if(n%i==0){
            flag=1;
            break;
        }
    }
    if(flag==0){
        printf("Prime");
    }
    else{
        printf("Not Prime");
    }
    return 0;
}
int main(){
    int i=1;
    do{
        printf("%d",i);
        i++;
    }
    while(i<=10){

    }
    return 0;
}
//sum of N natural number
int main(){
    int n,i=1,sum=0;
    printf("enter n:");
    scanf("%d",&n);
    do{
        sum+=i;
        
        i++;
    }
    while(i<=n){
        printf("sum %d",sum);
    }
    return 0;
}
int main(){
    int n,rev=0,digit;
    printf("enter digit:");
    scanf("%d",&n);
    do{
        digit=n%10;
        rev=rev*!0+digit;
        n/=10;
    }
    while(n!=0){
        printf("reversed %d",rev);
    }
    return 0;
}
int main(){
    int temp,n,rev=0,digit;
    print()
    scanf();
    temp=n;
    do{
        digit=n%10;
        rev=rev*10+digit;
        n/=10;

    }
    while(n!=0){
        if(temp==re)
    }
}
