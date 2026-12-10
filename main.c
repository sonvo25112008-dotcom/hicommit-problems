#include <stdio.h>

int main() {
  double d, Tien;
  scanf ("%lf", &d);
  if (d<=1){
    Tien = d*15000;
  }
  else if (d<=5){
    Tien = 1*15000 + (d-1)*13000;
  }
  else{
    Tien = 1*15000 + 4*13000 + (d-5)*11000
  }
  printf ("%Tien",Tong_tien);
  return 0;
}