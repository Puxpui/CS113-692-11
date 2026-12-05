#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------

  float totalCredit = preCredit + credit;
  float totalPoint = requiredGrade * totalCredit;
  float prePoint = preGrade * preCredit;

  float targetGrade = (totalPoint - prePoint) / credit;

  return 0;
}