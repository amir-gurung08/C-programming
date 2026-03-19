/*
loops

for loop = Repeation is known in advance

while loop = Repeation is not known in advance

do-while loop = Prints atleast one times before the code is run

*/

// #include<stdio.h>

// int main()
// {
//     int a = 1,sum =0;

//     while (a <= 100)
//     {
//         sum = sum + a;
//         a++;
//     }
//     printf("%d\n",sum);
//     return 0;
//

// WAP to find sum and percentage of 5 marks of subject of a student using while loop

/*#include <stdio.h>

int main()

{
   int i = 1, mks, sum = 0, per;
   while (i <= 5)
   {
      printf("Enter subject %d marks: ", i);
      scanf("%d", &mks);
      sum = sum + mks;
      i++;
   }
   per = sum * 100 / 500;
   printf("The Percentage of 5 subject is %d", per);
   return 0;
}*/

/*#include <stdio.h>

int main()
{
   int num, i = 1, fact = 1;
   printf("Enter a number: ");
   scanf("%d", &num);

   while (i <= num)
   {
      fact = fact * i;
      i++;
   }
   printf("The factorial of %d is %d", num, fact);
   return 0;
}*/

/* Write a program to display a number entered by user and reverse it
write a program to check a number is palindrom or not
wap to print all the prime number up to 100.*/

// 1 code to reverse and print the number given by the user.
/*#include<stdio.h>
int main()
{
   int num, mod= 0, reverse =0;
   printf("Enter two or more digit number: ");
   scanf("%d",&num);

   while (num !=0)
   {
      mod = num % 10;
      reverse = reverse * 10 + mod;
      num = num /10;

   }
   printf("The reverse number is %d",reverse);


   return 0;
}*/

// 2 code to check the number given by the user is palindrome or not.
/*#include <stdio.h>

int main()
{
   int num, reverse = 0, mod = 0, og_num;
   printf("Enter a number to check palindrom: ");
   scanf("%d", &num);

   og_num = num;

   while (num != 0)
   {
      mod = num % 10;
      reverse = reverse * 10 + mod;
      num = num / 10;
   }

   if (reverse == og_num)
   {
      printf("%d is palindrom number ", og_num);
   }
   else
   {
      printf("%d is not palindrom number", og_num);
   }

   return 0;
}*/

// 3 Code to check the number given by the number is prime or not.

/*#include <stdio.h>

int main()

{
   int num, prime = 1;

   printf("Enter a number: ");
   scanf("%d", &num);
   if (num <= 1)
   {
      printf("Enter positive number greater than one(1)");
      return 0;
   }

   for (int i = 2; i * i <= num; i++)
   {
      if (num % i == 0)
      {
         prime = 0;
      }
   }

   if (prime)
   {
      printf("%d is prime number ", num);
   }
   else
   {
      printf("%d is not prime number ", num);
   }
      
   return 0;
}*/




