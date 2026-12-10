#include <stdio.h>

int main() {
  double w, h, BMI;
  scanf ("%if%if", &w, &h);
  BMI = w/((h/100)*(h/100));

  if (BMI < 18.5){
    printf ("UNDERWEIGHT");
  }
  return 0;
}