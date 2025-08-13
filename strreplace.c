#include <stdio.h>

char *strreplace(char *str, const char *old, const char *new) {
	int len1 = 0;
        int len2 = 0;

       while (old[len1]){
		 len1++;}

       while (new[len2]){
	 len2++;
	}

       char *p = str;

        while (*p) {
       		 char *temp1 = p;
        	const char *temp2 = old;

       
        while (*temp2 && *temp1 == *temp2) {
            temp1++;
            temp2++;
        }

        if (!*temp2){
            if (len2 > len1) { 
                int i = 0;
                while (temp1[i]){
			 i++;
		}
                for (int j = i; j >= 0; j--) {
                    temp1[j + (len2 - len1)] = temp1[j];
                }
            } else if (len2 < len1) { 
                int i = 0;
                while (temp1[i + (len1 - len2)]) {
                    temp1[i] = temp1[i + (len1 - len2)];
                    i++;
                }
                temp1[i] = '\0';
            }

           
            for (int i = 0; i < len2; i++) {
                p[i] = new[i];
            }

            p += len2;
        } else {
            p++;
        }
    }

    return str;
}

int main() {
    char str1[50 ] = "abc hello abc hello";
    printf("%s\n", strreplace(str1, "abc", "ggg")); 
    return 0;
}

