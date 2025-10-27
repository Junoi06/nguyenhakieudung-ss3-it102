#include <stdio.h>

#include <stdio.h>
#include <math.h>
int main() {
    //Bai 1
    // Khai bao va khoi tao cac bien thuoc cac kieu du lieu co ban

    short a = 10;                     // short: so nguyen nho, kich thuoc 2 byte
    int b = 100;                      // int: so nguyen thong thuong, kich thuoc 4 byte
    long c = 1000L;                   // long: so nguyen lon hon int, kich thuoc 4 hoac 8 byte tuy he thong
    long long d = 10000LL;            // long long: so nguyen rat lon, kich thuoc 8 byte

    unsigned short e = 500;           // unsigned short: so nguyen khong dau nho, chi luu so duong, 2 byte
    unsigned int f = 1000U;           // unsigned int: so nguyen khong dau, 4 byte
    unsigned long g = 10000UL;        // unsigned long: so nguyen lon khong dau, 4 hoac 8 byte
    unsigned long long h = 100000ULL; // unsigned long long: so nguyen rat lon khong dau, 8 byte
    int z = 10 + 5;
    char i = 'A';                     // char: ky tu don, 1 byte (co the luu ma ASCII)

    // In gia tri ra man hinh
    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %hu\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char i = %c\n", i);
    printf("bien la = %d \n", z);
    //Bai2
    int aa = 10;
    int bb = 100;
    int cc = aa + bb;
    printf("Tong hai so = %d\n", cc);
    //Bai 3
    int aaa = 10;
    int bbb = 100;
    int ccc = aaa + bbb;
    printf("Tong hai so = %d\n", ccc);
    int ddd = aaa - bbb;
    printf("Hieu hai so = %d\n", ddd);
    int eee = aaa * bbb;
    printf("Tich hai so = %d\n", eee);
    int fff = aaa / bbb;
    printf("Thuong hai so = %d\n", fff);
    //Bai4
    int width = 18;
    int length =36;
    int chuvi = (width + length) * 2;
    printf("kq = %d\n", chuvi);
    int dientich = width * length;
    printf("kq = %d\n", dientich);
    //Bai 5
    int ae = 1;
    int ea = 2;
    float boi = 3.4;
    int tongint = ae+ea+boi;
    float tongfloat = ae+ea+boi;
    printf("int:%d\n", tongint);
    printf("float:%f\n", tongfloat);
    //bai6
    // Khai báo và khởi tạo giá trị cho các biến a, b, c, d (kiểu số nguyên)
    int ac = 5, bc = 3, ch = 2, dc = 1;

    // Tính giá trị của biểu thức: A = a * b - 2c + 3(a - d)
    int A = ac * bc - 2 * ch + 3 * (ac - dc);

    // In kết quả ra màn hình
    printf("Gia tri cua bieu thuc A = %d\n", A);

    //BAI7
    int number = 12345;
    int sum = 0;

    //lay chu so hang don vi
    int unit = number % 10;
    sum += unit;
    //lay chu so hang chuc
    number /= 10;
    int dozens = number % 10;
    sum += dozens;
    //lay chu so hang tram
    number /= 10;
    int hangTram = number %10;
    sum += hangTram;
    //lay chu so hang nghin
    number /= 10;
    int hangNghin = number % 10;
    sum += hangNghin;
    //lay hang tram nghin
    number /= 10;
    int hangChucNghin = number % 10;
    sum += hangChucNghin;
    printf("Tong là: %d\n", sum);

    //BAI8
    int number1 = 12345;
    int sum1 = 0;

    //lay chu so hang don vi
    int unit1 = number1 % 10;
    sum1 += unit1;
    //lay chu so hang chuc
    number1 /= 10;
    printf("%d\n", number1);
    int dozens1 = number1 % 10;
    int dozens2 = dozens1*10;
    sum1 += dozens2;
    printf("%d\n", dozens1);
    //lay chu so hang tram
    number1 /= 10;
    int hangTram1 = number1 %10;
    int hangTram2 = hangTram1*100;
    sum1 += hangTram2;
    //lay chu so hang nghin
    number1 /= 10;
    int hangNghin1 = number1 % 10;
    int hangNghin2 = hangNghin1*1000;
    sum1 += hangNghin2;
    //lay hang tram nghin
    number1 /= 10;
    int hangChucNghin1 = number1 % 10;
    int hangChucNghin2 = hangChucNghin1*10000;
    sum1 += hangChucNghin2;
    printf("Tong là: %d\n", sum1);


    //Bai 9
    // Khai báo và khởi tạo giá trị cho 3 biến số nguyên
    int ad = 2, bd = 3, cd = 4;

    // Tính giá trị biểu thức:
    // A = a^3 + b^2 + 2c + √(a + b - c)
    double AC = pow(ad, 3) + pow(bd, 2) + 2 * cd + sqrt(ad + bd - cd);

    // In kết quả ra màn hình
    printf("Gia tri cua bieu thuc A = %.2lf\n", A);

    //Baitaptonghop
    int t = 1; //a
    int o = 2; //b
    int n = 3; //c

    int gg = pow(t , 2);
    int hh = sqrt(pow(o, 2) + 4*t*n);
    int oo = gg + hh;
    int nn = oo / 2*t;

    int mu3 = pow(o , 3) / pow(n , 3) ;

    int cantrituyetdoi = sqrt(abs(t-o));

    int kq = nn - mu3 + cantrituyetdoi;
    printf("kq = %d\n", kq);

    return 0;
}   

