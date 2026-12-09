#include <stdio.h>

int main() {
  double d, tien;
  scanf("%d", &d);
  if(d<=1){
    tien = d * 15000;
  }else if(d<=5){
    tien = 15000 + (d-1) * 13000;
  }else{
    tien = 15000 + 52000 + (d-5) * 11000;
  }printf("%d", tien);
  return 0;
}