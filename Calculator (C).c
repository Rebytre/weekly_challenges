int main() {
    //Calculator:
    //
    
    //Variable Defining:
    int num1;
    int operation;
    int num2;
    
    //User Input:
    printf("Please input a valid integer: ");
    scanf("%d", &num1);
    printf("%d", num1);
    printf("\n\nPlease input a valid operator symbol: \n[1] for Addition(+)\n[2] for Subtraction(-)\n[3] for Multiplication(*)\n[4] for Division(/)\n[5] for Remainder(%)\n[6] for Power(^)\n\n");
    scanf("%d", &operation);
    printf("%d", operation);
    printf("\n\nPlease input a valid number: ");
    scanf("%d", &num2);
    printf("%d", num2);
    
    //Outcomes defining:
    int added = num1 + num2;
    printf("\n%d\n", added);
    int subtracted = num1 - num2;
    printf("%d\n", subtracted);
    int multiplied = num1 * num2;
    printf("%d\n", multiplied);
    int divided = num1 / num2;
    printf("%d\n", divided);
    int modulused = num1 % num2;
    printf("%d\n", modulused);
    int i;
    int exponential = num1;
    for (i = 0; i < num2; i++) {
        exponential = exponential * num1;
    };
    printf("%d\n", exponential);
    
    //Output:
    switch (operation) {
        case 1 :
            printf("Output: %d", added);
            break;
        case 2:
            printf("Output: %d", subtracted);
            break;
        case 3:
            printf("Output: %d", multiplied);
            break;
        case 4:
            printf("Output: %d", divided);
            break;
        case 5:
            printf("Output: %d", modulused);
            break;
        case 6:
            printf("Output: %d", exponential);
            break;
        default:
            printf("Invalid operator used. Please try again.");
            break;
    };
}