#include <stdio.h>

int stringcspn(const char *str, const char *s){
	const char *p;
	int count = 0;

	while(*str){
		p = s;
		int found = 0;

		while(*p){
 		if((*p == *str)){
		found = 1;
		break;
}
	p++;
}
	if (found)
            break;
	    count++;
	    str++;
}
	return count;	
}
int main(){
	const char *str = "abcde12345";
        const char *s = "123";

         printf("length is %d ", stringcspn(str, s));
    return 0;
}
