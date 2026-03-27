#include <stdio.h>

int main(){
	
	FILE* f;
	f = fopen("testdata.in", "r");
	
	if(f == NULL) return 0;
	
	int num;
	fscanf(f,"%d\n", &num);
	long long id[num];
	char name[num][101];
	for(int i = 0; i < num; i++){
		fscanf(f,"%lld %s\n", &id[i], name[i]);
	}
	
	int s;
	fscanf(f, "%d\n", &s);
	long long search[s];
	for(int i = 0; i < s; i++){
		fscanf(f, "%lld\n", &search[i]);
	}
	
	fclose(f);
	
	for(int i = 0; i < s; i++){
		int found =0;
		for(int j = 0; j < num; j++){
			if(search[i] == id[j]){
				found = 1;
				printf("Case #%d: %s\n", i+1, name[j]);
				break;
			} 
		}
		if(!found) printf("Case #%d: N/A\n", i+1);
	}
	
	return 0;
}