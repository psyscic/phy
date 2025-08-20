#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "phy_op.h"

int main (int argc, char **argv) {
	if (argc == 1) {
		fprintf(stdout, "Syntax: 'mu <MODE> [ARGV]'\n");
		fprintf(stdout, "MODES:\n");
		fprintf(stdout, "\tINTERPRET: int <FILE>\n");
		fprintf(stdout, "\tCOMPILE: comp <IN_FILE> <OUT_FILE>\n");
	}
	else if (argc >= 3) {
		if (strcmp(argv[1], "int") == 0) {
			Token_Data *TD;
			int return_status;

			fprintf(stdout, "[NOTICE]: Interpreting program file '%s'\n", argv[2]);

			TD = lex(argv[2]);
//			printf("ok\n");
			parse_token_data(TD);
//			printf("ok\n");
			assign_block_data(TD);
//			printf("ok\n");
			return_status = simulate(TD);
//			printf("ok\n");
			clear_token_data(TD);

			if (return_status == 0) {
				fprintf(stdout, "[NOTICE]: Program exited successfully\n");
				exit(return_status);
			}
		}
		else if (strcmp(argv[1], "comp") == 0 && argc == 3) {
			fprintf(stderr, "[ERROR]: Missing output file\n");
			exit(1);
		}
		else if (strcmp(argv[1], "comp") == 0 && argc == 4) {
			Token_Data *TD;
			int return_status;

			fprintf(stdout, "[NOTICE]: Compiling program file '%s'\n", argv[2]);
			fprintf(stdout, "[NOTICE]: Output file '%s'\n", argv[3]);

			TD = lex(argv[2]);
			parse_token_data(TD);
			assign_block_data(TD);
			return_status = compile(TD, argv[3]);
			clear_token_data(TD);

			if (return_status == 0) {
				if (return_status == 0) {
					fprintf(stdout, "[NOTICE]: Compilation finished successfully\n");
					exit(return_status);
				}
			}
		}
	}
	else if (argc == 2) {
		if (strcmp(argv[1], "int") == 0 || strcmp(argv[1], "comp") == 0) {
			fprintf(stderr, "[ERROR]: Missing file\n");
			exit(1);
		}
	}

	return 0;
}
