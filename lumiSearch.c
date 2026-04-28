#include <stdio.h>
#include <string.h>


int setupDirectory(char *directoryPath[]){
  printf("%s\n", directoryPath[2]);
}

int main(int argc, char *argv[]){


  if(argc < 3){
    printf("Enter a valid command!");
    return 1;
  }

  if(!strcmp(argv[argc-2],"setupDir")){
    int output = setupDirectory(argv);
  }



  return 0;
}
