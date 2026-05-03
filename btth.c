#include <stdio.h>

int main (){
    int tuoi ;
    float dtb ;
    check:
    printf("nhap nam sinh : ");
    scanf("%d",&tuoi);
    if (tuoi < 1900 || tuoi > 2025){
        printf("nam sinh khong hop le : \n");
        goto check;
    }else if ((2025-tuoi)<18)
    {
        printf("hoc sinh chua du tuoi\n");
        goto check;

    }else{
        printf("hoc sinh du tuoi\n");
    }
    
    printf("nhap diem trung binh : ");
    scanf("%f",&dtb);
    printf("-----thong tin sinh vien---- \n");
    printf("Nam sinh: %d\n",tuoi);
    printf("Tuoi: %d\n",2025 - tuoi );
    if (dtb < 5.0)
    {
        printf("Hoc luc : yeu");
    }else if (dtb >= 5.0 && dtb <6.5)
    {
        printf("Hoc luc : trung binh");
    }else if (dtb >= 6.5 && dtb < 8.0 )
    {
        printf("Hoc luc : kha");
    }else if (dtb >= 8.0)
    {
        printf("Hoc luc : gioi");
    }
return 0;
}