/* 
Welcome to JDoodle!

You can execute code here in 88 languages. Right now you’re in the C++ IDE.

  1. Click the orange Execute button ▶ to execute the sample code below and see how it works.

  2. Want help writing or debugging code? Type a query into JDroid on the right hand side ---------------->

  3. Try the menu buttons on the left. Save your file, share code with friends and open saved projects.

Want to change languages? Try the search bar up the top. 
*/

#include <iostream>

using namespace std;
int sayilarinToplamı(int hesaplanacakDizi[]){
    int sayiToplamı=hesaplanacakDizi[0];
    for(int i=0;i<5;i++){
        if(hesaplanacakDizi[i]>sayiToplamı){
            sayiToplamı=hesaplanacakDizi[i];
        }
    }
    return 0;
}

  int main (){
      int sayilar[5]={5,10,40,62,1};
      int toplamlar=sayiToplama(sayilar);
      return 0;
  }

