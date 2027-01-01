#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#include "entropy.h"

struct entropy_info create_info(FILE* ptr){
	struct entropy_info ars = {0};
	int sieb = (int)getc(ptr);
	do {
		ars.count[sieb]++;
		ars.total++;
		sieb = (int)getc(ptr);
	} while (sieb != EOF);

	if (ferror(ptr)){
		ars.total = 0;
		perror("entmap");
	}
	return ars;
}
		
