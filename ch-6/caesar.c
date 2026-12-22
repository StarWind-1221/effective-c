#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#ifdef DMALLOC
#include "dmalloc.h"
#endif

void usage(char *msg){
    fprintf(stderr, "%s", msg);
    // free(msg);
    return;
}

int main(int argc, char *argv[]){
#ifdef DMALLOC
    // 在内部进行硬编码设置
    dmalloc_debug_setup("debug=0x4e48503,inter=100,log=logfile");
#endif
    if (argc != 3 && argc != 4){
        char *errmsg = (char *)malloc(80);
        sprintf(
            errmsg,
            "Sorry %s, \nUsage: caesar: caesar secret_file keys_file [output_file]\n",
            getenv("USER")
        );
        usage(errmsg);
        free(errmsg);
        
        exit(EXIT_FAILURE);
    }

    exit(EXIT_SUCCESS);
}