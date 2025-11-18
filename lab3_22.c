#include <stdio.h>
#include <math.h>
//giai phuong trinh bac 1
void giaiptbac1(int a, int b)
{
    if(a==0)
        if(b==0) printf("\nPhuong trinh vo so nghiem");
        else printf("\nPhuong trinh vo nghiem");
    else printf("\nPhuong trinh co nghiem: %.2f", -(float)b/a);
}
//giai phuong trinh bac 2
void giaiptbac2(int a, int b, int c)
{
    if(a==0)
        giaiptbac1(b,c);
    else
    {
        float detal;
        detal=b*b-4*a*c;
        if(detal<0)
            printf("\nPhuong trinh vo nghiem");
        else 
            if(detal==0)
                printf("\nPhuong trinh co nghiem kep %.1f",-(float)b/(2*a));
            else
            {
                printf("\nPhuong trinh co nghiem x1 %.1f",-(float)(b+sqrt(detal))/(2*a));
                printf("\nPhuong trinh co nghiem x2 %.1f",-(float)(b-sqrt(detal))/(2*a));
            }
    }
    
}

void xeploaidtb(int dtb)
{

    if (dtb>=9) printf("Xuat xac");
    else
        if (dtb>=8) printf("Gioi");
        else
            if (dtb>=7) printf("Kha");
            else
                if (dtb>=5) printf("Trau bo");
                else
                    if (dtb>=3) printf("Yeu");
                    else
            printf("Kem");
}

float tinhtiendien(int Kw)
{
    float tien=0;
    if(Kw<=50)
        tien=Kw*1678;
    else
        if(Kw<=100)
            tien=50*1678+(Kw-50)*1734;
        else
            if(Kw<=200)
                tien=50*1678+50*1734+(Kw-100)*2014;
            else
                if(Kw<=300)
                    tien=50*1678+50*1734+100*2014+(Kw-100)*2536;
                else
                    if(Kw<=400)
                        tien=50*1678+50*1734+100*2014+100*2536+(Kw-100)*2834;
                    else
                        if(Kw>400)
                            tien=50*1678+50*1734+100*2014+100*2536+100*2834+(Kw-100)*2927;
    //break;
    return tien;
}

void menu()
{
    printf("\nCAC CHUC NANG CUA CHUONG TRINH");
    printf("\n1. Xep loai diem trung binh");
    printf("\n2. Giai phuong trinh bac 1");
    printf("\n3. Giai phuong trinh bac 2");
    printf("\n4. Tinh tien dien");
    printf("\n0. Thoat");
    printf("\nHay chon chuc nang: ");
}
int main()
{
    int chon;
    int a,b,c;
    do
    {
        menu();
    scanf("%d", &chon);

    switch (chon)
    { int a,b,c;
    case 1:
        /* xep loai */
        float dtb;
        printf("Nhap diem trung binh: ");
        scanf("%f",&dtb);
        xeploaidtb(dtb);
        break;
    case 2: //giai phuong trinh bac 1
        printf("Nhap A: ");
        scanf("%d", &b);
        printf("Nhap B: ");
        scanf("%d", &b);
        giaiptbac1(a,b);
        break;
    case 3: //giai phuong trinh bac 2
        printf("Nhap A: ");
        scanf("%d", &b);
        printf("Nhap B: ");
        scanf("%d", &b);
        printf("Nhap C: ");
        scanf("%d", &c);
        giaiptbac2(a,b,c);
        break;
    case 4:
        int Kw;
        float tiendien;
        printf("Nhap Kw dien: ");
        scanf("%d", &Kw);
        tiendien=tinhtiendien(Kw);
        printf("\n4. Tinh tien dien: %f vnd", tiendien);
    break;
    default:
    break;
    }
    } while (chon!=0);
    return 0;
}