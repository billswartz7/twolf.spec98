/* utils.h - utility routine insert file */

#ifndef UTILS_H
#define UTILS_H
#endif
 
#define LRECL 255

#ifdef HAVE_LIMITS_H
#include <limits.h>
#else 

#define INT_MAX 2147483647
#define INT_MIN (-INT_MAX - 1)

#endif /* HAVE_LIMITS_H */


extern FILE *fpo ;
extern initProgram() ;
extern char *getProgName() ;
extern char *strclone() ;
extern void *safe_malloc(long bytes) ;
extern void *safe_calloc(long num_entries, long bytes) ;
extern void *safe_realloc(void *ptr,long bytes) ;
