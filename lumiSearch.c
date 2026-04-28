#include <stdio.h>
#include <string.h>


int setupDirectory(char *directoryPath){
  printf("%s\n", directoryPath);
  return 0;
}

int main(int argc, char *argv[]){


  if(argc < 3){
    printf("Enter a valid command!");
    return 1;
  }

  if(!strcmp(argv[argc-2],"setupDir")){
    int output = setupDirectory(argv[argc-1]);
  }



  return 0;
}
