#include <stdio.h>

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
	printf("SUCCESS");
	fclose(ptr);
	return 0;
}
