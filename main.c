#include <stdio.h>
int main() {
  int k;
  scanf ("%d", &k);
  long long Tong_tien_dien;
  if (k <= 50){
    Tong_tien_dien = 1LL*1678*k;
    printf ("%lld", Tong_tien_dien);
  }
  //else if
  return 0;
}