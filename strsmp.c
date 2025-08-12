#include <stdio.h>

int strcompare(char *src1, char* src2){

	while((*src1 &&(*src1 == *src2))){
		src1++;
		src2++;
}
	return *src1 - *src2;
}
int main(){
	char str1[] = "apple";
        char str2[] = "apricot";

        int result = strcompare(str1, str2);

        if (result == 0)
              printf("Strings are equal\n");
        else if (result < 0)
              printf("%s comes before %s ", str1, str2);
        else
              printf("%s comes after %s ", str1, str2);

    return 0;

}
