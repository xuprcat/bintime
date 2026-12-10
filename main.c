#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int strequal(char str1[],char str2[]){
    int i = 0;
    while (true) {
	if (str1[i] == '\0' && str1[i] == '\0'){
	    return 1;
	}
	else if( str1[i] != str2[i] ){
	    return 0;
	}
	i++;
    }
}

int strcopy(char str1[],char str2[]){
    for (int i = 0;str1[i] != '\0' ;++i) {
	str2[i] = str1[i];
    }
}

void bin(unsigned int num,char zero[],char one[],char sep[]){
    for (int j=3;j>=0;j--){
	for(int i=j*4+3;i>j*4-1;i--){
	    if ((num >> i) & 1){
		printf(one);
	    }
	    else {
		printf(zero);
	    }
	}
	if (j != 0){
	    printf(sep);
	}
    }
}

int main(int argc, char *argv[]){

    char zero[16] = "0"; 
    char one[16] = "1"; 
    char sep[16] = " "; 
    int timezone = 0;
    for (int i = 1 /*starts at 1 so it does not count itself*/ ; i < argc; ++i){
	if (strequal(argv[i],"-h") || strequal(argv[i],"--help")){
	    printf("\n\
Usage: bintime [OPTIONS]\n\
Prints time in true binary format\n\
\n\
 -h, --help 	Prints this help menu\n\
 -1  		Sets what string to display for 1, default 1\n\
 -0  		Sets what string to display for 0, default 0\n\
 -t 		Time shift in hours\n\
\n\
 Examples:\n\
  Default\n\
  bintime -0 0 -1 1 -t 0 -s ' '	1101 0001 1001 1000n\n\
\n\
  bintime -0 \\. -1 \\| -s ' ' 	||.| ...| |..| |...\n\
  bintime -0 zero -1 one -s : 	oneonezeroone:zerozerozeroone:onezerozeroone:onezerozerozero\n\
\n");
	    return 0;
	}
	else if (strequal(argv[i],"-1")){
	    if (i != argc - 1){
		strcopy(argv[++i],one);
	    }
	    else {
		printf("Paremeter %s requires an option",argv[i]);
		return 1;
	    }
	}
	else if (strequal(argv[i],"-0")){
	    if (i != argc - 1){
		strcopy(argv[++i],zero);
	    }
	    else {
		printf("Paremeter %s requires an option",argv[i]);
		return 1;
	    }
	}
	else if (strequal(argv[i],"-s")){
	    if (i != argc - 1){
		strcopy(argv[++i],sep);
	    }
	    else {
		printf("Paremeter %s requires an option",argv[i]);
		return 1;
	    }
	}
	else if (strequal(argv[i],"-t")){
	    if (i != argc - 1){
		timezone = atoi(argv[++i]);
	    }
	    else {
		printf("Paremeter %s requires an option",argv[i]);
		return 1;
	    }
	}
}
    unsigned long unixtime = time(0);
    unsigned long timezonetime = unixtime + (timezone*3600);
    unsigned long since00 = timezonetime%86400;
    unsigned long bintime = (since00 << 16) / 86400;
    bin(bintime,zero,one,sep);
    printf("\n");
    return 0;
}
