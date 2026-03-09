#include <stdio.h>
// '\n' bir alt satıra geç
// Kaçış karakterleri
/*\n yeni satıra geç
 *\' metinde tek tırnağı göstermek için
 *\" çift tırnağı göstermek için
 *\t geniş boşluk (tab, tablolama)
 */


int main(void) {
    printf("Kes ya\n");
    printf("Boşa geçmiş bir ömür\n");
    printf("\"to be or not to be that is the question.\"\n");
    printf("Sen buralara nereden geldin?\t?\t?\t?\t?\n");
    printf("1\t2\t3\n4\t5\t6\n7\t8\t9\n");

    printf("-----Değişkenler-----\n");

    int x; //declaration
    x = 123; // definition

    int y = 5; // declaration + definition

    int level = 87;
    float xp = 12.05;
    char server = 'A';
    char nick[] = "titan"; // birden fazla karakterin olduğunu belirtmek için "[]" kullanıyoruz
//placeholder % '%c' - character / '%d' - digit / '%f' - float / '%s' - string
    printf("Hoş Geldin: %s! \n",nick);
    printf("Şuan %d levelsin!\n", level);
    printf("Xp durumun: %%%f\n", xp);
    printf("Şuan Bulunduğun sunucu: %c", server);


    return 0;
}
