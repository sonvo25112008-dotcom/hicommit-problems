#include <stdio.h>

int main() {
  double d, Tien;
  scanf ("%lf", &d);
  if (d<=1){
    Tien = d*15000;
  }
  else if (d<=5){
    Tien = d*15000 + (d-1)*13000
  }
  return 0;
}