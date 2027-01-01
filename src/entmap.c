#include <stdio.h>

int main(int argc, char* argv[]){
	/**
	 * @defgroup Access
	 * @brief Checking file accessibility and the correctness of the parameters being passed.
	 * @{
	 */
	if (argc < 2) {
		printf("No file name.\nUsage: entmap [OPTIONS] [FILENAME]\n");
		return 1;
	}
	FILE* ptr = fopen(argv[argc - 1], "rb");
	if (!ptr){
		printf("Error: No such file.\n");
		return 1;
	}
	if (fgetc(ptr) == EOF){
		printf("Error: Expected a non-empty file, got an empty file or a directory.\n");
		fclose(ptr);
		return 1;
	}
	/**  @} */
	printf("SUCCESS");
	fclose(ptr);
	return 0;
}
