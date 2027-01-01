#include <stdio.h>
#include <stdint.h>
#include "entropy.h"
/**
 * @brief Counting the number of occurrences of each byte.
 * @param ptr Pointer on struct FILE
 * @return struct entropy_info Information about count of any bytes and total
 */
struct entropy_info create_info(FILE* ptr){
	struct entropy_info ars = {0};
	int sieb = getc(ptr);
	while (sieb != EOF){
		ars.count[sieb]++;
		ars.total++;
		sieb = getc(ptr);
	}

	if (ferror(ptr)){
		ars.total = 0;
	}
	return ars;
}
		
