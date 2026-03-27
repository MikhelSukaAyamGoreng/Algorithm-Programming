#include <stdio.h>

typedef struct students{
	char name[101];
	int group;
} student;

int main(){
	
	student s[201];
	
	int tc;
	scanf("%d", &tc);
	
	for(int i = 0; i < tc; i++){
		int count[21] = {0};
		int n;
		scanf("%d", &n);
		for(int j = 0; j < n; j++){
			scanf("%s %d", s[j].name, &s[j].group);
			count[s[j].group]++;
		}
		
		for (int i = 0; i < n - 1; i++) {
		    for (int j = 0; j < n - i - 1; j++) {
		        if (s[j].group > s[j + 1].group) {
		            student temp = s[j];
		            s[j] = s[j + 1];
		            s[j + 1] = temp;
		        }
		    }
		}
		
//		for (int i = 0; i < n; i++) {
//		    for (int j = i + 1; j < n; j++) {
//		        if (s[j].group > s[j + 1].group) {
//		            student temp = s[j];
//		            s[j] = s[j + 1];
//		            s[j + 1] = temp;
//		        }
//		    }
//		} error cause not a stable sort

		printf("Case #%d:\n", i+1);
		for(int j = 0; j <n;){
			int current = s[j].group;
			printf("Group %d(%d):\n", s[j].group, count[s[j].group]);
			while(j < n && current == s[j].group){
				printf("%s\n", s[j].name);
				j++;
			}
		}
	}
	
	return 0;
}