#include <stdio.h>
struct Student{
	char name[50];
	int age;
	float grade;
};
int main(){
	struct Student student[100];
	int n=0,choice;
	while(1){
		printf("1.Nhap thong tin hoc sinh\n");
		printf("2.Hien thi thong tin hoc sinh\n");
		printf("3.Tinh diem trung binh cua hoc sinh\n");
		printf("nhap lua chon cua ban \n");
		scanf("%d",&choice);
		getchar();
		switch(choice){
			case 1:{
				printf("Nhap so hoc sinh ");
				scanf("%d",&n);
				getchar();
				for(int i=0;i<n;i++){
					printf("Hoc so %d\n",i+1);
					printf("Nhap ten hoc sinh : ");
					fgets(student[i].name,sizeof(student[i].name),stdin);
					student[i].name[strcspn(student[i].name,"\n")]='\0';
					printf("Nhap tuoi : ");
					scanf("%d",&student[i].age);
					printf("Nhap diem : ");
					scanf("%f",&student[i].grade);
					getchar();
				}
				break;
			}
			case 2:{
				if(n==0){
					printf("Chua co du lieu vui long quay lai 1 de nhap");
				}else{
					for(int i=0;i<n;i++){
						printf("%d. %s %d tuoi %.2f diem \n",i+1,student[i].name,student[i].age,student[i].grade);
					}
				}
				break;
			}
			case 3:{
				 if(n==0) {
                    printf("Chua co du lieu QUAY LAI 1\n");
                } else {
                    float sum=0;
                    for(int i=0;i<n;i++) sum+=student[i].grade;
                    printf("Diem trung binh = %.2f\n",sum/n);
                }
				break;
			}
			default :{
				printf("lua chon KHONG HOP LE \n");
				break;
			}
		}
	}
	return 0;
}
