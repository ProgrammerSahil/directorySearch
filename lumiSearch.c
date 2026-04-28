#include <stdio.h>
#include <string.h>

struct FileEntry{
  char filename[256];
  int word_count;
};

struct WordEntry{
  char word[64];
  char files[10][256];
  int count[10];
  int file_count;
};

int setupDirectory(char *directoryPath){
  printf("%s\n", directoryPath);

  //create a file ".dirIndex" and write the path to it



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
