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
    Tong_tien_dien = 50LL*1678 + 50LL*1734 + (k-100)*2014;
  }
  else if (k <= 300){
    Tong_tien_dien = 50LL*1678 + 50LL*1734 + 100LL*2014 + (k-200)*2536;
  }
  else if (k <= 400){
    Tong_tien_dien = 50LL*1678 + 50LL*1734 + 100LL*2014 + 100LL*2536 + (k-300)*2834;
  }
  else{
    Tong_tien_dien = 50LL*1678 + 50LL*1734 + 100LL*2014 + 100LL*2536 + 100*2834 + (k-400)*2927;
  }
  printf ("%lld", Tong_tien_dien);
  return 0;
}