#include<stdio.h>
int main(){
	int arr[0];
	int choice;
	int i,j,value,found,key;
	
	do {
		printf("\n========================MENU=====================\n");
		printf("1.Nhap so luong phan tu va gia tri tung phan tu cho mang");
		printf("2.In ra gia tri cac phan tu trong mang");
		printf("3.In ra cac phan tu co chi so chan trong mang");
		printf("4.In ra gia tri lon nhat cua cac phan tu trong mang");
		printf("5.Them moi mot phan tu vao vi tri cu the");
		printf("6.Xoa phan tu tai mot vi tri cu the");
		printf("7.Sap xep mang theo thu tu giam dan");
		printf("8.Kiem tra su ton tai cua phan tu trong mang");
		printf("\n==================================================\n");
		printf("choice");
		scanf("%d",&i);
		
		switch(choice){
				case 1:
		printf("Nhap so phan tu : ");
		scanf("%d",&arr [1]);
		if (i==0){
			printf("So phan tu khong vuot qua 100,vui long nhap lai\n");
			i=100;
			break;
	}
              
	}
           
	} 
    return 0;
    }
