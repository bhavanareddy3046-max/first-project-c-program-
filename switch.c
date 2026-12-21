#include<stdio.h>
int main()
{
  int num;
  
  printf("Enter number: ");
  scanf("%d",&num);
  
  switch(num)
  {
      case 1:
      printf("one");
      break;
      
      case 50:
      printf("Fifty");
      break;
      
      case 5:
      printf("Five");
      break;
      
      default:
      printf("invalid Number");
  }
  return 0;
}
  
