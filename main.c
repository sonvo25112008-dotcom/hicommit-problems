#include <stdio.h>
int main() {
  int k;
  scanf ("%d", &k);
  long long Tong_tien_dien;
  if (k <= 50){
    Tong_tien_dien = 1LL*1678*k;
  }
  else if (k <= 100){
    Tong_tien_dien = 50LL*1678 + (k-50)*1734;
  }
  else if (k <= 200){
    Tong_tien_dien = 50LL*1678 + (k-50)*1734 + (k-200)*2014;
  }
  printf ("%lld", Tong_tien_dien);
  return 0;
}