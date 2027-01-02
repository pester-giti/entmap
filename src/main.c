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
		fprintf(stderr, "No file name\nUsage: entmap [OPTIONS] [FILENAME]\n");
		return 1;
	
	}
	FILE* ptr = fopen(argv[argc - 1], "rb");
	if (!ptr){
		perror("entmap");
		return 1;
	}
	/** @} */
	struct entropy_info info = create_info(ptr);
	
	if (ferror(ptr)){
		perror("entmap");
		fclose(ptr);
		return 1;
	} else{
		if (info.total == 0){
			fprintf(stderr, "entmap: Empty file\n");
			fclose(ptr);
			return 1;
		} else {
			printf("%" PRIu64 " - bytes at all.\n", info.total);
			for (int i = 0; i < 256; i++){
				printf("%" PRIu64 " - count of %i byte.\n", info.count[i], i);
			}
		}
	}
	fclose(ptr);
	return 0;
}
