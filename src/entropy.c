#include <stdio.h>
#include <stdint.h>
#include "entropy.h"


struct entropy_info create_info(FILE* ptr){
	struct entropy_info info = {0};
	int symbol = getc(ptr);
	while (symbol != EOF){
		info.count[symbol]++;
		info.total++;
		symbol = getc(ptr);
	}

	return info;
}
		
