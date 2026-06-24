// WAP to read a number from the user and perform the sum of there digits.

#include<stdio.h>
int main()
{
  int n, sum=0;
  printf("Enter any number: ");
  scanf("%d", &n);
  while (n!=0)
  {
    sum+= n%10;
    n/=10;
  }
  printf("sum = %d",sum);
  return 0;
}
