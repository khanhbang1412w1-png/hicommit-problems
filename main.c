#include <stdio.h>

int main() {
  double w, h, BMI;
  h = h/100;
  BMI = w/(h*h);
  scanf("%lf%lf", &w, &h);
  if(BMI<18.5){
    printf("UNDERWEIGHT");
  }else if(BMI<25){
    printf("NORMAL");
  }else if(BMI<30){
    printf("OVERWEIGHT");
  }else{
    printf("OBESE");
  }
  return 0;
}