#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------
    float totalCredit = preCredit + credit;
    float totalGrade = requiredGrade * totalCredit;
    float averageGrade = (totalGrade - (preGrade * preCredit)) / credit;
    printf("The GPA this semester should be %.2f", averageGrade);


  return 0;
}