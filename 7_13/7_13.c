#define _CRT_SECURE_NO_WARNINGS 1

//#include<stdio.h>
////缺陷：-1也会存进数组里
//int main() {
//	int a[100], b[100];
//	int i = 0, j = 0;
//	int num;
//	while (scanf("%d", &num) == 1 && num != -1) {
//		a[i++] = num;
//	}
//	while (scanf("%d", &b[j]) == 1 && b[j] != -1) {
//		j++;//最后j的值是非-1的元素个数，数组长度要加1，-1
//	}
//	int k = 0;
//	int c[100];
//	for (int m = 0; m < i; m++) {
//		for (int n = 0; n < j; n++) {
//			if (a[m] == b[n]) {
//				c[k++] = a[m];
//			}
//		}
//	}
//	int biao=0;
//	for (int l = 0; l < k; l++) {
//		for (int o = 0; o < l; o++) {
//			biao = 1;
//			if (a[l] == a[o]) {
//				biao = 0;
//			}
//		}
//		if (biao == 1) {
//			printf("%d ", a[l]);
//		}
//	}printf("\n");
//}

//#include<stdio.h>
//int main() {
//	int num;
//	int a[1000], b[1000];
//	
//	while (scanf("%d", &num) == 1) {
//		int cnt1 = 0, cnt2 = 0;
//		while (num != -1) {
//			a[cnt1++] = num;
//			scanf("%d", &num);
//		}
//		scanf("%d", &num);
//		while (num != -1) {
//			b[cnt2++] = num;
//			scanf("%d", &num);
//		}
//		int k = 0;
//		int c[2000];
//		for (int i = 0; i < cnt1; i++) {
//			for (int j = 0; j < cnt2; j++) {
//				if (a[i] == b[j]) {
//					c[k++] = a[i];
//					break;
//				}
//			}
//		}
//		int first = 1;
//		for (int i = 0; i < k; i++) {
//			int flag = 1;
//			for (int j = 0; j < i; j++) {
//				if (c[i] == c[j]) {
//					flag = 0;
//				}
//			}
//			if (flag == 1) {
//				printf("%d ", c[i]);
//			}
//		}printf("\n");
//	}
//}


#include<stdio.h>
int main() {
	int c[100];
	int b[100];
	
	char ch;
	int num;
	while (scanf("%d", &num) == 1) {
		int cnt = 0;
		int con = 0;
		c[cnt++] = num;
		ch = getchar();
		if (ch != '\n') {
			for (; scanf("%d", &num); cnt++) {
				c[cnt] = num;
				ch = getchar();
				if (ch == '\n') {
					cnt++;
					break;
				}
			}
		}
		for (con; scanf("%d", &num) == 1; con++) {
			b[con] = num;
			//先存数字再判断数字后面是否为换行符
			ch = getchar();//geatchar读scanf读取之后的，空格 回车
			if (ch == '\n') {
				con++;
				break;
			}
		}

		for (int i = 0; i < cnt; i++) {
			printf("%d ", c[i]);
		}printf("\n");
		for (int i = 0; i < con; i++) {
			printf("%d ", b[i]);
		}printf("\n");
	}
	
	
}
//读取多组数据，每组数据有两行，每行都是数字，如何用for写这个循环

//现在要加一个条件，不止两行数字，而是多组输入，每组有两行数字