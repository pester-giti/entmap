#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#include "entropy.h"


int main(int argc, char* argv[]){
	/**
	 * @defgroup Access
	 * @brief Checking file accessibility and the correctness of the parameters being passed.
	 * @{
	 */
	if (argc < 2) {
		fprintf(stderr, "No file name.\nUsage: entmap [OPTIONS] [FILENAME]\n");
		return 1;
	
	}
	FILE* ptr = fopen(argv[argc - 1], "rb");
	if (!ptr){
		perror("entmap");
		return 1;
	}
	if (fgetc(ptr) == EOF){
		if (ferror(ptr)){
			perror("entmap");
		}
		else {
			fprintf(stderr, "entmap: Empty file\n");
		}
		fclose(ptr);
		return 1;
	}
	/** @} */
	rewind(ptr);		
	struct entropy_info info = create_info(ptr);
	if (info.total){
		printf("%" PRIu64 " - всего байт.\n", info.total);
		for (int i = 0; i < 256; i++){
			printf("%" PRIu64 " - количество байта %i.\n", info.count[i], i);
		}
	} else {
		perror("entmap");
		fclose(ptr);
		return 1;
	}
	fclose(ptr);
	return 0;
}
