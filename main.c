#include <stdio.h>

int main() {


    int not,a=1;
    int devamsizlik;

for (int i = 1; i <5; i++)

{   printf("%d.kisi devamsizliginizi giriniz\n\n",a);
    scanf("%d" ,&devamsizlik);
    if (devamsizlik>=4){
   printf("sinifta kaldin\n");
      }

   else if (devamsizlik<4)
   {
        printf("notunuzu giriniz\n");
        scanf("%d" ,&not); 
 
     if (not>100)
     {
        printf("boyle bir deger mevcut degil cok yuksek\n\n");
     }
     
     else if (not>=85)
     {
        printf("notunuz: 'A' ");
     }
     else if (not>=75)
     {
        printf("notunuz: 'B'");
     }
     else if (not>=60)
     {
        printf ("notunuz: 'C'");
     }
     else if (not>=50)
     {
        printf ("notunuz: 'D'");
     }
     else if (not>=0)
     {
        printf("notunuz:'F'");
     }
     else if (not<0)
     {
      printf("Negatif deger giremezsiniz\n\n");

     }
    }
     
    a=a+1;
    
        
 }    
  return 0; 
    
    
}
    
    










