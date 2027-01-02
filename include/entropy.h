#pragma once

#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>


struct entropy_info {
	uint64_t count [256];
	uint64_t total;
};

/**
 * @brief Counting the number of occurrences of each byte.
 * @param ptr Pointer on struct FILE
 * @return struct entropy_info Information about count of any bytes and total
 */
struct entropy_info create_info(FILE* ptr);
