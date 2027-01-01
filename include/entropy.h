#pragma once

#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>


struct entropy_info {
	uint64_t count [256];
	uint64_t total;
};

struct entropy_info create_info(FILE* ptr);
