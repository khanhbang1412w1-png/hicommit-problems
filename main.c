#include <stdio.h>

int main() {
  int k;
  scanf("%d", &k);
  long long tong_tien;
  if(k<=50){
    tong_tien = k * 1678LL;
  }else if(k<=100){
    tong_tien = 83900 + (k-50) * 1734LL;   
  }else if(k<=200){
    tong_tien = 170600 + (k-100) * 2014LL;
  }else if(k<=300){
    tong_tien = 372000 + (k-200) * 2536LL;
  }
  return 0;
}