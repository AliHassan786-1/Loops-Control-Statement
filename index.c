#include <stdio.h>

int main()
{

    // for(int i = 1; i <= 5; i++){
    //     printf("Hello World\n");
    // }

    // Incres of numbers (1 to 100)

    // for(int i = 1; i <= 100; i++){
    //     printf("Increces of numbers:  %d \n" , i);
    // }

    // Decres of numbers (10 to 1 )

    // for(int i = 10; i >= 1; i-1){
    //     printf("Dectres Numbers:  %d \n", i);
    // }

    // Print the numbers (0 to 10 )

    //  for(int i = 0; i <= 10; i++){
    //     printf("Numbers:  %d \n", i);
    // }

    // Hare While Loop

    // int i = 1;

    // while (i <= 10)
    // {
    //     printf("Hello World : %d \n", i);

    //     i++;
    // }

    // condition check in While Loop
    // int n;
    // printf("Enter a Number: ");
    // scanf("%d", &n);

    // int i = 0;
    // while (i <= n)
    // {
    //     printf("Number's : %d\n", i);
    //     i++;
    // }

    // condition check in for loop
    // for(int i = 0; i <= n; i++){
    //      printf("Numbers:  %d \n", i);
    //  }

    // condition check in Do While loop
    // int n;
    // printf("Enter a Number :");
    // scanf("%d",&n);

    // int i = 0;
    // do
    // {
    //     printf("Number's: %d \n", i);
    //     i++;
    // } while (i <= n);

    // int n;
    // printf("Enter a Number : ");
    // scanf("%d", &n);

    // int sum = 0;
    // for (int i = 0; i <= n; i++)
    // {

    //     sum += i;
    // }

    // printf("Sum of : %d\n", sum);

    // While loop same problem

    // int n;
    // printf("Enter a Number : ");
    // scanf("%d", &n);

    // int sum = 0;
    // int i = 1;
    // int j = n;

    // while (i <= n && j >= 1)
    // {
    //     sum += i;

    //     printf("Number's of : %d\n", j);

    //     i++;
    //     j--;
    // }

    // printf("Sum of : %d\n", sum);

    // i = n;
    // while (i >= 1)
    // {
    //     printf("Reverse of : %d\n", i);

    //     i--;
    // }

    /* Keep a number from user in untile number is Odd */

    // int n;

    // do
    // {
    // printf("Enter a number: %d\n" );
    // scanf("%d",&n);
    // printf("Number is: %d \n", n);

    // if(n % 2 != 0){

    //     break;
    // }

    // } while (1);

    // printf("Thank You !\n" );

    /* Keep a number from user in untile number is Devidesibal by 7 */

    // int n;

    // do
    // {
    //     printf("Enter a Number : %d\n");
    //     scanf("%d", &n);
    //     printf("Hear a Number : %d\n",n);

    //     if(n % 7 == 0){
    //         break;
    //     }

    // } while (1);

    // printf("Thanks : \n",n);

    /* Continue Methad in For Loop */

    // for(int i = 1; i <= 5; i++){
    //     if(i == 3){
    //         continue;
    //     }
    //     printf("%d\n",i);
    // }

    /* Continue Method in While Loop */

    // int i = 1;
    // while (i <= 5)
    // {
    //     if (i == 3)
    //     {
    //         i++;      // skip karne se pehle counter aage barhao
    //         continue;
    //     }

    //     printf("%d\n", i);
    //     i++;
    // }

    /* Continue Method in Do-While Loop */

    // int i = 1;
    // do
    // {
    //      if (i == 3)
    //     {
    //         i++;      // skip karne se pehle counter aage barhao
    //         continue;
    //     }

    //     printf("%d\n", i);
    //     i++;
    // } while (i <= 5);

    /* Print a Fectoreal number from user in Foor Loop */

    // int n;
    // printf("Enter A Number: ");
    // scanf("%d",&n);

    // int fect = 1;

    // for( int i = 1; i <= n; i++){

    //     fect = fect * i;
    // }
    // printf("Final Fector Number is : %d",fect);



    /* Print a Reverse table number from user in Foor Loop */
    int n;
    printf("Enter A Number: ");
    scanf("%d", &n);

    for(int i = 10; i >= 1; i--)
    
    printf("%d\n", n * i);

    return 0;
}