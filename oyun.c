#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <unistd.h>

int main(void)
{
    float para=0,sbp1=1,sbp2=1,sayi1=0,sayi2,sayi3=0,zaman1=0,zaman2=0;
    int upgrade1=0,upgrade2=0,upgrade3=0,upgrade4=0,upgrade5=0,upgrade6=0,upgrade7=0,upgrade8=0;
    int i=0,parakomut=0,sbpkomut=0;
    float x=1,y=0,z=0,sifre=1,sifre1=101.101;
    char menu1=' ',menu2=' ',menu3=' ',menu4=' ';

    while(menu1!='4') //başlangıç menüsü
    {
        menu2=' ',menu3=' ';
        printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nOyuna hosgeldiniz!\n\n");
        printf("1-Oyuna basla\n2-Ayarlar\n3-Oyun nasil oynanir\n4-Cikis\n");
        scanf(" %c",&menu1);
        switch(menu1) //oyun menüleri seçimi
        {
        case'1':      //oyun menüsü
        while(menu2!='3')
        {
            menu3=' ',sayi1=1;
            printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nParan: %.1f TL\n",para);
            printf("Saniye basina para: %.1f TL\n",sbp1);
            printf("1-Para kazan\n2-Gelistirmeler\n3-cikis\n");
            scanf(" %c",&menu2);
            switch(menu2)
            {
                case'1':   //para kazan
                while(sayi1!=0)
                {
                    menu3=' ';
                    printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nNe kadar para kazanmak istiyorsun?\n(Cikmak icin '0' yaziniz)\n");
                    printf("Paran: %.1f\nSaniye basina para: %.1f\n",para,sbp1);
                    scanf("%f",&sayi1);  //kullanıcının istediği para
                    zaman1=(sayi1/sbp1);
                    if(sayi1>0)
                    {
                        i=0,y=0,zaman2=0;
                        printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nBu parayi elde etmek %.0f saniye surecek.(Bu zaman icerisinide cikis yapamayacaksiniz!)\nKabul ediyor musunuz?(E/H)\n",zaman1);
                        scanf(" %c",&menu3);
                        if(menu3=='E' || menu3=='e')  //onaylandı
                        {
                            for(i=1 ; i<=sayi1 ; i+=sbp2)  //para kazanılıyor
                            {
                                zaman2=zaman1-y;
                                printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nParan: %.1f TL\nsaniye basina para: %.1f TL\n",para,sbp1);
                                printf("%.0f Saniye kaldi.",zaman2);
                                para+=sbp2;
                                y+=x;
                                Sleep(1000*x);
                            }
                            break;
                        }
                        else if(menu3=='H' || menu3=='h')  //onaylanmadı
                        {
                            printf("Kabul edilmedi.");
                            sleep(2);
                            break;
                        }
                        else
                        {
                            printf("gecersiz karakter girildi!");
                            sleep(2);
                        }
                    }
                    else if(sayi1==0)
                    {
                        break;
                    }
                    else
                    {
                        printf("hatali giris!");
                        sleep(2);
                    }
                }
                break;

                case'2':   //gelistirmeler
                i=0,y=0,sayi1=0,menu3=' ';
                while(menu3!='0')
                {
                    printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\ngelistirmeler\n\n");
                    printf("Paran: %.1f\nSaniye basina para: %.1f\n",para,sbp1);
                    printf("(Cikmak icin '0' tusuna basin)\nSatin alinabilir gelistirmeler:\n\n");
                    if(upgrade1==0)
                    {
                    printf("1. gelsitirme: sbp 1 artar.  10TL (1)\n");
                    }
                    if(upgrade2==0)
                    {
                        printf("2. Gelistirme: para iki kat daha hizli gelir.  25TL (2)\n");
                    }
                    scanf(" %c",&menu3);
                    switch(menu3)
                    {
                        case'0':  //çıkış
                        break;

                        case'1':  //geliştirme satın alma

                        if(upgrade1==0 && para>=10)
                        {
                            upgrade1++;
                            para-=10;
                            sbp1+=1;
                            sbp2+=1;
                            printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n***************************************************************\n");
                            printf("\n\n\ngelistirme satin alindi!\n\n\n");
                            printf("\n***************************************************************\n");
                            sleep(2);
                        }
                        else
                        {
                            printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n***************************************************************\n");
                            printf("\n\n\ngelistirme satin alinamadi!\n\n\n");
                            printf("\n***************************************************************\n");
                            sleep(2);
                        }
                        break;

                        case'2':  //gelistirme satin alma
                        if(upgrade2==0 && para>=25)
                        {
                            upgrade2++;
                            para-=25;
                            sbp1=sbp1*2;
                            x=x/2;
                            printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n***************************************************************\n");
                            printf("\n\n\ngelistirme satin alindi!\n\n\n");
                            printf("\n***************************************************************\n");
                            sleep(2);
                        }
                        else
                        {
                            printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n***************************************************************\n");
                            printf("\n\n\ngelistirme satin alinamadi!\n\n\n");
                            printf("\n***************************************************************\n");
                            sleep(2);
                        }
                        break;

                    }
                }
                break;

                case'3':   //cikis
                break;

                default:
                printf("Hatali bir giris yaptiniz!");
                sleep(2);
                break;
            }
        }
        break;

        case'2':      //ayarlar
        while(menu2!='2')
        {
            menu3=' ',menu4=' ',sifre=1;
            printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nAyarlar\n\n");
            printf("1-Yonetici komutlari\n2-Cikis\n");
            scanf(" %c",&menu2);
            switch(menu2)
            {
                case'1':
                while(sifre1!=sifre)
                {
                    menu3=' ',sifre=1,sifre1=101.101;
                    printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nSifre: ");
                    scanf("%f",&sifre);
                    if(sifre1==sifre)
                    {
                        printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n***************************************************************\n");
                        printf("\n\n\nSifre Onaylandi!\n\n\n");
                        printf("\n***************************************************************\n");
                        sleep(2);
                        while(menu3!='3')
                        {
                            menu4=' ',parakomut=0,sbpkomut=0;
                            printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nKullanmak istediginiz komutu seciniz.\n\n");
                            printf("1-parayi degistir\n2-sbp'yi degistir\n3-cikis\n");
                            scanf(" %c",&menu3);
                            switch(menu3)
                            {
                                case'1':
                                printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nNe kadar para istediginizi yaziniz: ");
                                scanf("%d",&parakomut);
                                para+=parakomut;
                                printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n***************************************************************\n");
                                printf("\n\n\nParaniz %d kadar artmistir.\n\n\n",parakomut);
                                printf("\n***************************************************************\n");
                                sleep(2);
                                break;

                                case'2':
                                printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nsbp'yi ne kadar artirmak istediginizi yaziniz: ");
                                scanf("%d",&sbpkomut);
                                sbp1+=sbpkomut;
                                sbp2+=sbpkomut;
                                printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n***************************************************************\n");
                                printf("\n\n\nsbp'niz %d kadar artmistir.\n\n\n",sbpkomut);
                                printf("\n***************************************************************\n");
                                sleep(2);
                                break;

                                case'3':
                                break;

                                default:
                                printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nYanlis karakter girildi!\n\n\n");
                                sleep(2);
                                break;
                            }
                        }
                    }
                    else
                    {
                        printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nYanlis sifre!\n\n\n");
                        sleep(2);
                        break;
                    }
                }
                break;

                case'2':
                break;

                default:
                printf("Yanlis bir karakter girildi!\n\n");
                sleep(2);
                break;
            }
        }
        break;

        case'3':      //oyun nasıl oynanır
        while(menu2!='3')
        {
            menu3=' ';
            printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n1-Para kazanmak\n2-Gelistirme\n3-Cikis\n");
            scanf(" %c",&menu2);
            switch(menu2)
            {
            case'1':   //para kazanmak
            while(menu3!='0')    
            {
                printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nPara kazanmak icin \"Para kazan\" menusune girmeniz gerekmektedir.\n");
                printf("Menuye girdikten sonra, kazanmak istediginiz miktarda para yaziyorsunuz ve size belirtilecek zaman icerisinde bu kadar parayi kazaniyorsunuz.\n");
                printf("Saniye basina gelen para (sbp) ve sahip oldugunuz para o menude gozukecektir.\n");
                printf("(Cikmak icin '0' tusuna basin)\n");
                scanf(" %c",&menu3);
            }
            break;

            case'2':   //gelistirmeler
            while(menu3!='0')    
            {
                printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\nGelistirme yapmak icin \"Gelistirmeler\" menusune girmeniz gerekmektedir.\n");
                printf("Menuye girdikten sonra, satin alabileceginiz gelistirmeler ve paralari gozukecektir.\n");
                printf("Paraniz yetiyorsa satin alinabilecekler arasindan istediginiz gelistirmeyi satin alabilirsiniz.\n");
                printf("Aldiginiz Gelistirmeler sizin oyunda daha hizli gelismenizi saglar\n");
                printf("Gelistirmeyi satin almak icin parantez icindeki sayiyi girmeniz gerekmektedir ve her gelistirme satin alisinizda yeni gelistirmeler acilacaktir.\n");
                printf("(Cikmak icin '0' tusuna basin)\n");
                scanf(" %c",&menu3);
            }
            break;

            case'3':
            break;

            default:
            printf("Yanlis karakter girildi!\n\n");
            sleep(2);
            break;
            }
        }
        break;

        case'4':      //cıkış
        break;

        default:      //yanlis karakter
        printf("Yanlis bir karakter girildi!\n\n");
        sleep(2);
        break;
        }
    }

    printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n***************************************************************\n");
    printf("\n\n\nOyundan cikis yapildi.\n\n\n");
    printf("\n***************************************************************\n");

    return 0;
}