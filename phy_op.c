#include <ctype.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#include <sys/wait.h>

#include "phy_op.h"

//Operations

void add(Stack *stack, const int data_type) {
	switch (data_type) {
		case I8:
			stack->data[stack->pos - 1]->value->value_I8 += stack->data[stack->pos - 2]->value->value_I8;
			break;
		case I16:
			stack->data[stack->pos - 1]->value->value_I16 += stack->data[stack->pos - 2]->value->value_I16;
			break;
		case I32:
			stack->data[stack->pos - 1]->value->value_I32 += stack->data[stack->pos - 2]->value->value_I32;
			break;
		case I64:
			stack->data[stack->pos - 1]->value->value_I64 += stack->data[stack->pos - 2]->value->value_I64;
			break;
		case U8:
			stack->data[stack->pos - 1]->value->value_U8 += stack->data[stack->pos - 2]->value->value_U8;
			break;
		case U16:
			stack->data[stack->pos - 1]->value->value_U16 += stack->data[stack->pos - 2]->value->value_U16;
			break;
		case U32:
			stack->data[stack->pos - 1]->value->value_U32 += stack->data[stack->pos - 2]->value->value_U32;
			break;
		case U64:
			stack->data[stack->pos - 1]->value->value_U64 += stack->data[stack->pos - 2]->value->value_U64;
			break;
		case R32:
			stack->data[stack->pos - 1]->value->value_R32 += stack->data[stack->pos - 2]->value->value_R32;
			break;
		case R64:
			stack->data[stack->pos - 1]->value->value_R64 += stack->data[stack->pos - 2]->value->value_R64;
			break;
		default:
			fprintf(stderr, "[ERROR]: Unsupported operator\n");
			exit(1);
	}
}

void subtract(Stack *stack, const int data_type) {
	switch (data_type) {
		case I8:
			stack->data[stack->pos - 1]->value->value_I8 = stack->data[stack->pos - 2]->value->value_I8 - stack->data[stack->pos - 1]->value->value_I8;
			break;
		case I16:
			stack->data[stack->pos - 1]->value->value_I16 = stack->data[stack->pos - 2]->value->value_I16 - stack->data[stack->pos - 1]->value->value_I16;
			break;
		case I32:
			stack->data[stack->pos - 1]->value->value_I32 = stack->data[stack->pos - 2]->value->value_I32 - stack->data[stack->pos - 1]->value->value_I32;
			break;
		case I64:
			stack->data[stack->pos - 1]->value->value_I64 = stack->data[stack->pos - 2]->value->value_I64 - stack->data[stack->pos - 1]->value->value_I64;
			break;
		case U8:
			stack->data[stack->pos - 1]->value->value_U8 = stack->data[stack->pos - 2]->value->value_U8 - stack->data[stack->pos - 1]->value->value_U8;
			break;
		case U16:
			stack->data[stack->pos - 1]->value->value_U16 = stack->data[stack->pos - 2]->value->value_U16 - stack->data[stack->pos - 1]->value->value_U16;
			break;
		case U32:
			stack->data[stack->pos - 1]->value->value_U32 = stack->data[stack->pos - 2]->value->value_U32 - stack->data[stack->pos - 1]->value->value_U32;
			break;
		case U64:
			stack->data[stack->pos - 1]->value->value_U64 = stack->data[stack->pos - 2]->value->value_U64 - stack->data[stack->pos - 1]->value->value_U64;
			break;
		case R32:
			stack->data[stack->pos - 1]->value->value_R32 = stack->data[stack->pos - 2]->value->value_R32 - stack->data[stack->pos - 1]->value->value_R32;
			break;
		case R64:
			stack->data[stack->pos - 1]->value->value_R64 = stack->data[stack->pos - 2]->value->value_R64 - stack->data[stack->pos - 1]->value->value_R64;
			break;
		default:
			fprintf(stderr, "[ERROR]: Unimplemented data type <subtract>\n");
	}
}

void divide(Stack *stack, const int data_type) {
	switch (data_type) {
		case I8:
			stack->data[stack->pos - 1]->value->value_I8 = stack->data[stack->pos - 2]->value->value_I8 / stack->data[stack->pos - 1]->value->value_I8;
			break;
		case I16:
			stack->data[stack->pos - 1]->value->value_I16 = stack->data[stack->pos - 2]->value->value_I16 / stack->data[stack->pos - 1]->value->value_I16;
			break;
		case I32:
			stack->data[stack->pos - 1]->value->value_I32 = stack->data[stack->pos - 2]->value->value_I32 / stack->data[stack->pos - 1]->value->value_I32;
			break;
		case I64:
			stack->data[stack->pos - 1]->value->value_I64 = stack->data[stack->pos - 2]->value->value_I64 / stack->data[stack->pos - 1]->value->value_I64;
			break;
		case U8:
			stack->data[stack->pos - 1]->value->value_U8 = stack->data[stack->pos - 2]->value->value_U8 / stack->data[stack->pos - 1]->value->value_U8;
			break;
		case U16:
			stack->data[stack->pos - 1]->value->value_U16 = stack->data[stack->pos - 2]->value->value_U16 / stack->data[stack->pos - 1]->value->value_U16;
			break;
		case U32:
			stack->data[stack->pos - 1]->value->value_U32 = stack->data[stack->pos - 2]->value->value_U32 / stack->data[stack->pos - 1]->value->value_U32;
			break;
		case U64:
			stack->data[stack->pos - 1]->value->value_U64 = stack->data[stack->pos - 2]->value->value_U64 / stack->data[stack->pos - 1]->value->value_U64;
			break;
		case R32:
			stack->data[stack->pos - 1]->value->value_R32 = stack->data[stack->pos - 2]->value->value_R32 / stack->data[stack->pos - 1]->value->value_R32;
			break;
		case R64:
			stack->data[stack->pos - 1]->value->value_R64 = stack->data[stack->pos - 2]->value->value_R64 / stack->data[stack->pos - 1]->value->value_R64;
			break;
		default:
			fprintf(stderr, "[ERROR]: Unsupported data type\n");
			exit(1);
	}
}

void multiply (Stack *stack, const int data_type){
	switch (data_type) {
		case I8:
			stack->data[stack->pos - 1]->value->value_I8 *= stack->data[stack->pos - 2]->value->value_I8;
			break;
		case I16:
			stack->data[stack->pos - 1]->value->value_I16 *= stack->data[stack->pos - 2]->value->value_I16;
			break;
		case I32:
			stack->data[stack->pos - 1]->value->value_I32 *= stack->data[stack->pos - 2]->value->value_I32;
			break;
		case I64:
			stack->data[stack->pos - 1]->value->value_I64 *= stack->data[stack->pos - 2]->value->value_I64;
			break;
		case U8:
			stack->data[stack->pos - 1]->value->value_U8 *= stack->data[stack->pos - 2]->value->value_U8;
			break;
		case U16:
			stack->data[stack->pos - 1]->value->value_U16 *= stack->data[stack->pos - 2]->value->value_U16;
			break;
		case U32:
			stack->data[stack->pos - 1]->value->value_U32 *= stack->data[stack->pos - 2]->value->value_U32;
			break;
		case U64:
			stack->data[stack->pos - 1]->value->value_U64 *= stack->data[stack->pos - 2]->value->value_U64;
			break;
		case R32:
			stack->data[stack->pos - 1]->value->value_R32 *= stack->data[stack->pos - 2]->value->value_R32;
			break;
		case R64:
			stack->data[stack->pos - 1]->value->value_R64 *= stack->data[stack->pos - 2]->value->value_R64;
			break;
		default:
			fprintf(stderr, "[ERROR]: Unsupported data type\n");
			exit(1);
	}
}

void dump(Stack *stack, const int data_type) {
	switch (data_type) {
		case I8:
			fprintf(stdout, "%c\n", stack->data[stack->pos - 1]->value->value_I8);
			break;
		case I16:
			fprintf(stdout, "%hi\n", stack->data[stack->pos - 1]->value->value_I16);
			break;
		case I32:
			fprintf(stdout, "%d\n", stack->data[stack->pos - 1]->value->value_I32);
			break;
		case I64:
			fprintf(stdout, "%lld\n", stack->data[stack->pos - 1]->value->value_I64);
			break;
		case U8:
			fprintf(stdout, "%d\n", stack->data[stack->pos - 1]->value->value_U8);
			break;
		case U16:
			fprintf(stdout, "%hu\n", stack->data[stack->pos - 1]->value->value_U16);
			break;
		case U32:
			fprintf(stdout, "%u\n", stack->data[stack->pos - 1]->value->value_U32);
			break;
		case U64:
			fprintf(stdout, "%llu\n", stack->data[stack->pos - 1]->value->value_U64);
			break;
		case R32:
			fprintf(stdout, "%f\n", stack->data[stack->pos - 1]->value->value_R32);
			break;
		case R64:
			fprintf(stdout, "%lf\n", stack->data[stack->pos - 1]->value->value_R64);
			break;
		default:
			fprintf(stderr, "[ERROR]: Unimplemented data type <dump>\n");
	}
}

void push(Stack *stack, const int data_type, const char *value) {
	stack->data = realloc(stack->data, sizeof(Stack_Data*) * (stack->pos + 1));
	stack->data[stack->pos] = malloc(sizeof(Stack_Data));

	switch (data_type) {
		case I8:
			char I8_true;
			sscanf(value, "%c", &I8_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_I8 = I8_true;

			break;
		case I16:
			short I16_true;
			sscanf(value, "%hi", &I16_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_I16 = I16_true;

			break;
		case I32:
			int I32_true;
			sscanf(value, "%d", &I32_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_I32 = I32_true;

			break;
		case I64:
			long long I64_true;
			sscanf(value, "%lld", &I64_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_I64 = I64_true;

			break;
		case U8:
			unsigned char U8_true;
			sscanf(value, "%hhd", &U8_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_U8 = U8_true;

			break;
		case U16:
			unsigned short U16_true;
			sscanf(value, "%hu", &U16_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_U16 = U16_true;

			break;
		case U32:
			unsigned int U32_true;
			sscanf(value, "%u", &U32_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_U32 = U32_true;

			break;
		case U64:
			unsigned long long U64_true;
			sscanf(value, "%llu", &U64_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_U64 = U64_true;

			break;
		case R32:
			float R32_true;
			sscanf(value, "%f", &R32_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_R32 = R32_true;

			break;
		case R64:
			double R64_true;
			sscanf(value, "%lf", &R64_true);
			stack->data[stack->pos]->type = data_type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_R64 = R64_true;

			break;
		default:
			fprintf(stderr, "[ERROR]: Unmatched data type in function 'push'\n");
			exit(1);
	}

	stack->pos++;
}

void copy(Stack *stack, Var *V, const unsigned int var_pos) {
	switch (V->data[var_pos]->type) {
		case I8:
			V->data[var_pos]->value->value_I8 = stack->data[stack->pos - 1]->value->value_I8;

			break;
		case I16:
			V->data[var_pos]->value->value_I16 = stack->data[stack->pos - 1]->value->value_I16;

			break;
		case I32:
			V->data[var_pos]->value->value_I32 = stack->data[stack->pos - 1]->value->value_I32;

			break;
		case I64:
			V->data[var_pos]->value->value_I64 = stack->data[stack->pos - 1]->value->value_I64;

			break;
		case U8:
			V->data[var_pos]->value->value_U8 = stack->data[stack->pos - 1]->value->value_U8;

			break;
		case U16:
			V->data[var_pos]->value->value_U16 = stack->data[stack->pos - 1]->value->value_U16;

			break;
		case U32:
			V->data[var_pos]->value->value_U32 = stack->data[stack->pos - 1]->value->value_U32;

			break;
		case U64:
			V->data[var_pos]->value->value_U64 = stack->data[stack->pos - 1]->value->value_U64;

			break;
		case R32:
			V->data[var_pos]->value->value_R32 = stack->data[stack->pos - 1]->value->value_R32;

			break;
		case R64:
			V->data[var_pos]->value->value_R32 = stack->data[stack->pos - 1]->value->value_R32;

			break;
		default:
			fprintf(stderr, "[ERROR]: Unsupported data type <copy>\n");
			exit(1);
	}
}

void push_var(Stack *stack, Var *V, const unsigned int var_pos) {
	stack->data = realloc(stack->data, sizeof(Stack_Data*) * (stack->pos + 1));
	stack->data[stack->pos] = malloc(sizeof(Stack_Data));

	switch (V->data[var_pos]->type) {
		case I8:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_I8 = V->data[var_pos]->value->value_I8;

			break;
		case I16:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_I16 = V->data[var_pos]->value->value_I16;

			break;
		case I32:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_I32 = V->data[var_pos]->value->value_I32;

			break;
		case I64:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_I64 = V->data[var_pos]->value->value_I64;

			break;
		case U8:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_U8 = V->data[var_pos]->value->value_U8;

			break;
		case U16:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_U16 = V->data[var_pos]->value->value_U16;

			break;
		case U32:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_U32 = V->data[var_pos]->value->value_U32;

			break;
		case U64:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_U64 = V->data[var_pos]->value->value_U64;

			break;
		case R32:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_R32 = V->data[var_pos]->value->value_R32;

			break;
		case R64:
			stack->data[stack->pos]->type = V->data[var_pos]->type;
			stack->data[stack->pos]->value = malloc(sizeof(Value));
			stack->data[stack->pos]->value->value_R64 = V->data[var_pos]->value->value_R64;

			break;
		default:
			fprintf(stderr, "[ERROR]: Unsupported data type <push_var>\n");
			exit(1);
	}

	stack->pos++;
}

int compare(Stack *stack, const char operand) {
	switch (operand) {
		case '>':
			if (stack->data[stack->pos - 2]->value->value_I8 > stack->data[stack->pos - 1]->value->value_I8) {
				return 1;
			}
			else {
				return 0;
			}
		case '<':
			if (stack->data[stack->pos - 2]->value->value_I8 < stack->data[stack->pos - 1]->value->value_I8) {
				return 1;
			}
			else {
				return 0;
			}
		case '~':
			if (stack->data[stack->pos - 2]->value->value_I8 == stack->data[stack->pos - 1]->value->value_I8) {
				return 1;
			}
			else {
				return 0;
			}
		default:
			fprintf(stderr, "[ERROR]: Unsupported operand <compare>\n");
			exit(1);
	}
}

void assign_data_type(Token_Data *TD, const unsigned int token) {
	if (TD->token[token]->id != D_TYPE) {
		fprintf(stderr, "[ERROR]: Unexpected token id <assign_data_type>\n");
		exit(1);
	}

	switch (TD->token[token]->data[0]) {
		case 'I':
			switch (TD->token[token]->data[1]) {
				case '8':
					TD->token[token]->type = I8;
					break;
				case '1':
					TD->token[token]->type = I16;
					break;
				case '3':
					TD->token[token]->type = I32;
					break;
				case '6':
					TD->token[token]->type = I64;
					break;
				default:
					break;
			}

			break;
		case 'U':
			switch (TD->token[token]->data[1]) {
				case '8':
					TD->token[token]->type = U8;

					break;
				case '1':
					TD->token[token]->type = U16;
					break;
				case '3':
					TD->token[token]->type = U32;
					break;
				case '6':
					TD->token[token]->type = U64;
					break;
				default:
					break;
			}

			break;
		case 'R':
			switch (TD->token[token]->data[1]) {
				case '3':
					TD->token[token]->type = R32;
					break;
				case '6':
					TD->token[token]->type = R64;
					break;
				default:
					break;
			}

			break;
		default:
			break;
	}
}

//Error Handling

void clear_token_data(Token_Data *TD) {
	unsigned int i;

	for (i = 0; i < TD->tokens; i++) {
		free(TD->token[i]);
		TD->token[i] = NULL;
	}

	free(TD->token);
	TD->token = NULL;

	free(TD);
	TD = NULL;
}

void clear_var_data(Var *V) {
	unsigned int i;

	for (i = 0; i < V->count; i++) {
		free(V->data[i]->name);
		V->data[i]->name = NULL;

		free(V->data[i]->value);
		V->data[i]->value = NULL;

		free(V->data[i]);
		V->data[i] = NULL;
	}

	free(V->data);
	V->data = NULL;

	free(V);
	V = NULL;
}

Token_Data *lex(const char program_file_name[]) {
	FILE *fp;
	Token_Data *TD = malloc(sizeof(Token_Data));
	TD->token = NULL;

	int buf = '\0';
	unsigned int token, line, col, pass;

	token = 0;
	line = 1;
	col = 0;

	fp = fopen(program_file_name, "r");

	if (fp == NULL) {
		fprintf(stderr, "[ERROR]: Unable to open file '%s' for lexical analysis\n", program_file_name);
		exit(1);
	}

	while (!feof(fp)) {
		buf = fgetc(fp);

		if (buf == '#') {
			while (buf != '\n') {
				buf = fgetc(fp);
			}
		}

		col = 0;

		while (buf == '\0' && buf == ' ' && buf != '\n') {
			buf = fgetc(fp);
			col++;
		}

		if (buf == 'I' || buf == 'U' || buf == 'R') {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 1;
			TD->token[token - 1]->data[0] = buf;
			TD->token[token - 1]->pos = -1;

			while (buf != '\0' && buf != ' ') {
				buf = fgetc(fp);
				TD->token[token - 1]->data[TD->token[token - 1]->data_ln] = buf;
				TD->token[token - 1]->data_ln++;
				col++;
			}

			TD->token[token - 1]->data[TD->token[token - 1]->data_ln - 1] = '\0';

			TD->token[token - 1]->id = D_TYPE;
		}

		if (isalpha(buf)) {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 1;
			TD->token[token - 1]->data[0] = buf;
			TD->token[token - 1]->pos = -1;

			while (buf != '\0' && buf != ' ' && buf != '\n') {
				buf = fgetc(fp);
				TD->token[token - 1]->data[TD->token[token - 1]->data_ln] = buf;
				TD->token[token - 1]->data_ln++;
				col++;
			}

			TD->token[token - 1]->data[TD->token[token - 1]->data_ln - 1] = '\0';

			pass = 0;

			if (TD->token[token - 1]->data_ln == 3) {
				if (TD->token[token - 1]->data[0] == 'i') pass++;
				if (TD->token[token - 1]->data[1] == 'f') pass++;
				if (TD->token[token - 1]->data[2] == '\0') pass++;
				if (pass == 3) TD->token[token - 1]->id = IF;
			}
			else if (TD->token[token - 1]->data_ln == 5) {
				if (TD->token[token - 1]->data[0] == 'e') pass++;
				if (TD->token[token - 1]->data[1] == 'l') pass++;
				if (TD->token[token - 1]->data[2] == 's') pass++;
				if (TD->token[token - 1]->data[3] == 'e') pass++;
				if (TD->token[token - 1]->data[4] == '\0') pass++;
				if (pass == 5) TD->token[token - 1]->id = ELSE;
				if (pass == 2) {
					pass = 0;

					if (TD->token[token - 1]->data[2] == 'i') pass++;
					if (TD->token[token - 1]->data[3] == 'f') pass++;
					if (TD->token[token - 1]->data[4] == '\0') pass++;
					if (pass == 3) TD->token[token - 1]->id = ELIF;
				}
			}
			else if (TD->token[token - 1]->data_ln == 6) {
				if (TD->token[token - 1]->data[0] == 'w') pass++;
				if (TD->token[token - 1]->data[1] == 'h') pass++;
				if (TD->token[token - 1]->data[2] == 'i') pass++;
				if (TD->token[token - 1]->data[3] == 'l') pass++;
				if (TD->token[token - 1]->data[4] == 'e') pass++;
				if (TD->token[token - 1]->data[5] == '\0') pass++;
				if (pass == 6) TD->token[token - 1]->id = WHILE;
			}
			else {
				if (TD->token[token - 2]->id == D_TYPE) {
					TD->token[token - 1]->id = DECLARE;
				}
				else {
					TD->token[token - 1]->id = PASS_VALUE;
				}
			}
		}
		else if (buf == '(' && TD->token[token - 1]->id == IF) {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 1;
			TD->token[token - 1]->data[0] = buf;

			while (buf != ')') {
				buf = fgetc(fp);
				TD->token[token - 1]->data[TD->token[token - 1]->data_ln] = buf;
				TD->token[token - 1]->data_ln++;
				col++;
			}

			TD->token[token - 1]->data[TD->token[token - 1]->data_ln - 1] = buf;
			TD->token[token - 1]->data[TD->token[token - 1]->data_ln] = '\0';
			TD->token[token - 1]->data_ln++;
			TD->token[token - 1]->id = COND;
			TD->token[token - 1]->pos = -1;
		}
		else if (isdigit(buf)) {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 1;
			TD->token[token - 1]->data[0] = buf;
			TD->token[token - 1]->pos = -1;

			while (buf != '\0' && buf != ' ' && buf != '\n') {
				buf = fgetc(fp);
				TD->token[token - 1]->data[TD->token[token - 1]->data_ln] = buf;
				TD->token[token - 1]->data_ln++;
				col++;
			}

			TD->token[token - 1]->data[TD->token[token - 1]->data_ln - 1] = '\0';
/*
			while (buf != '\0') {
				buf = TD->token[token - 1]->data[pos];

				if (isalpha(buf)) {
					fprintf(stderr, "[ERROR]: Invalid syntax\n");
					exit(1);
				}

				pos++;
			}
*/
			TD->token[token - 1]->id = PUSH;
		}
		else if (buf == '.') {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 2;
			TD->token[token - 1]->data[0] = '.';
			TD->token[token - 1]->data[1] = '\0';
			TD->token[token - 1]->id = DUMP;
			TD->token[token - 1]->pos = -1;
		}
		else if (buf == '+') {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 2;
			TD->token[token - 1]->data[0] = '+';
			TD->token[token - 1]->data[1] = '\0';
			TD->token[token - 1]->id = ADD;
			TD->token[token - 1]->pos = -1;
		}
		else if (buf == '-') {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 2;
			TD->token[token - 1]->data[0] = '-';
			TD->token[token - 1]->data[1] = '\0';
			TD->token[token - 1]->id = SUBTRACT;
			TD->token[token - 1]->pos = -1;
		}
		else if (buf == '/') {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 2;
			TD->token[token - 1]->data[0] = '/';
			TD->token[token - 1]->data[1] = '\0';
			TD->token[token - 1]->id = DIV;
			TD->token[token - 1]->pos = -1;
		}
		else if (buf == '*') {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 2;
			TD->token[token - 1]->data[0] = '*';
			TD->token[token - 1]->data[1] = '\0';
			TD->token[token - 1]->id = MUL;
			TD->token[token - 1]->pos = -1;
		}
		else if (buf == '|') {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 2;
			TD->token[token - 1]->data[0] = '|';
			TD->token[token - 1]->data[1] = '\0';
			TD->token[token - 1]->id = COPY;
			TD->token[token - 1]->pos = -1;
		}
		else if (buf == '{') {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 2;
			TD->token[token - 1]->data[0] = '{';
			TD->token[token - 1]->data[1] = '\0';
			TD->token[token - 1]->id = BLOCK_START;
			TD->token[token - 1]->pos = -1;
		}
		else if (buf == '}') {
			token++;

			TD->token = realloc(TD->token, sizeof(Token*) * token);
			TD->token[token - 1] = malloc(sizeof(Token));
			TD->token[token - 1]->line = line;
			TD->token[token - 1]->col = col;
			TD->token[token - 1]->data_ln = 2;
			TD->token[token - 1]->data[0] = '}';
			TD->token[token - 1]->data[1] = '\0';
			TD->token[token - 1]->id = BLOCK_END;
			TD->token[token - 1]->pos = -1;
		}
		else {
			line++;
		}
	}

	TD->tokens = token;

	if (fp != NULL) {
		fclose(fp);
		fp = NULL;
	}

	return TD;
}

void expand_token_data(Token_Data *TD, unsigned int token) {
	unsigned int i, j, pos, tokens_new;

	if (token != 0) {
		Token_Data *h1, *h2, *insert;

		h1 = malloc(sizeof(Token_Data));
		h1->tokens = token;
		h1->token = malloc(sizeof(Token*) * (token));

		for (i = 0; i < token; i++) {
			h1->token[i] = malloc(sizeof(Token));

			for (j = 0; j < TD->token[i]->data_ln; j++) {
				h1->token[i]->data[j] = TD->token[i]->data[j];
			}

			h1->token[i]->line = TD->token[i]->line;
			h1->token[i]->col = TD->token[i]->col;
			h1->token[i]->id = TD->token[i]->id;
			h1->token[i]->data_ln = TD->token[i]->data_ln;
			h1->token[i]->type = TD->token[i]->type;
		}

		h2 = malloc(sizeof(Token_Data));
		h2->tokens = TD->tokens - (token + 1);
		h2->token = malloc(sizeof(Token*) * h2->tokens);

		for (i = 0; i < h2->tokens; i++) {
			h2->token[i] = malloc(sizeof(Token));

			for (j = 0; j < TD->token[token + i + 1]->data_ln; j++) {
				h2->token[i]->data[j] = TD->token[token + i + 1]->data[j];
			}

			h2->token[i]->line = TD->token[token + i + 1]->line;
			h2->token[i]->col = TD->token[token + i + 1]->col;
			h2->token[i]->id = TD->token[token + i + 1]->id;
			h2->token[i]->data_ln = TD->token[token + i + 1]->data_ln;
			h2->token[i]->type = TD->token[i]->type;
		}

		unsigned int line = TD->token[token]->line;

		insert = malloc(sizeof(Token_Data));
		insert->tokens = 0;
		insert->token = NULL;

		switch (TD->token[token]->id) {
			case COND:
				int buf, col;

				buf = 0;
				col = 0;

				pos = 0;

				while (buf != ')') {
					buf = TD->token[token]->data[pos];
					col++;

					while (isspace(buf)) {
						buf = TD->token[token]->data[pos + 1];
						pos++;
					}

					if (isdigit(buf)) {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 1;
						insert->token[insert->tokens - 1]->data[0] = buf;
						insert->token[insert->tokens - 1]->type = 0;

	//					pos++;

						while (buf != '\0' && buf != ' ' && buf != ')') {
							buf = TD->token[token]->data[pos + 1];
							insert->token[insert->tokens - 1]->data[insert->token[insert->tokens - 1]->data_ln] = buf;
							insert->token[insert->tokens - 1]->data_ln++;
							col++;
							pos++;
						}

						insert->token[insert->tokens - 1]->data[insert->token[insert->tokens - 1]->data_ln - 1] = '\0';
						insert->token[insert->tokens - 1]->id = PUSH;
						pos++;
					}
					else if (buf == '>') {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 2;
						insert->token[insert->tokens - 1]->data[0] = '>';
						insert->token[insert->tokens - 1]->data[1] = '\0';
						insert->token[insert->tokens - 1]->type = 0;
						insert->token[insert->tokens - 1]->id = GREATER;
						pos++;
					}
					else if (buf == '<') {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 2;
						insert->token[insert->tokens - 1]->data[0] = '<';
						insert->token[insert->tokens - 1]->data[1] = '\0';
						insert->token[insert->tokens - 1]->type = 0;
						insert->token[insert->tokens - 1]->id = LESS;
						pos++;
					}
					else if (buf == '~') {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 2;
						insert->token[insert->tokens - 1]->data[0] = '~';
						insert->token[insert->tokens - 1]->data[1] = '\0';
						insert->token[insert->tokens - 1]->type = 0;
						insert->token[insert->tokens - 1]->id = EQUAL;
						pos++;
					}
					else if (isalpha(buf)) {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 0;

						while (buf != '\0' && buf != ' ' && buf != ')') {
							buf = TD->token[token]->data[pos];
							insert->token[insert->tokens - 1]->data[insert->token[insert->tokens - 1]->data_ln] = buf;
							insert->token[insert->tokens - 1]->data_ln++;
							col++;
							pos++;
						}

						insert->token[insert->tokens - 1]->type = 0;

						insert->token[insert->tokens - 1]->data[insert->token[insert->tokens - 1]->data_ln - 1] = '\0';
						insert->token[insert->tokens - 1]->id = PASS_VALUE;
//						pos++;
					}
					else if (buf == '(') {
						pos++;
					}
					else {
						fprintf(stderr, "[ERROR]: Unknown operand <expand_token_data>\n");
						exit(1);
					}
				}

				break;
			default:
				break;
		}

		tokens_new = h1->tokens + insert->tokens + h2->tokens;

		for (i = 0; i < TD->tokens; i++) {
			free(TD->token[i]);
			TD->token[i] = NULL;
		}

		TD->tokens = tokens_new;

		TD->token = realloc(TD->token, sizeof(Token*) * tokens_new);

		for (i = 0; i < tokens_new; i++) {
			TD->token[i] = malloc(sizeof(Token));
		}

		pos = 0;

		for (i = 0; i < h1->tokens; i++) {
			TD->token[pos]->line = h1->token[i]->line;
			TD->token[pos]->col = h1->token[i]->col;
			TD->token[pos]->id = h1->token[i]->id;
			TD->token[pos]->data_ln = h1->token[i]->data_ln;
			TD->token[pos]->pos = -1;
			TD->token[pos]->type = h1->token[i]->type;

			for (j = 0; j < h1->token[i]->data_ln; j++) {
				TD->token[pos]->data[j] = h1->token[i]->data[j];
			}

			pos++;
		}

		for (i = 0; i < insert->tokens; i++) {
			TD->token[pos]->line = insert->token[i]->line;
			TD->token[pos]->col = insert->token[i]->col;
			TD->token[pos]->id = insert->token[i]->id;
			TD->token[pos]->data_ln = insert->token[i]->data_ln;
			TD->token[pos]->pos = -1;
			TD->token[pos]->type = insert->token[i]->type;

			for (j = 0; j < insert->token[i]->data_ln; j++) {
				TD->token[pos]->data[j] = insert->token[i]->data[j];
			}

			pos++;
		}

		for (i = 0; i < h2->tokens; i++) {
			TD->token[pos]->line = h2->token[i]->line;
			TD->token[pos]->col = h2->token[i]->col;
			TD->token[pos]->id = h2->token[i]->id;
			TD->token[pos]->data_ln = h2->token[i]->data_ln;
			TD->token[pos]->pos = -1;
			TD->token[pos]->type = h2->token[i]->type;

			for (j = 0; j < h2->token[i]->data_ln; j++) {
				TD->token[pos]->data[j] = h2->token[i]->data[j];
			}

			pos++;
		}

		clear_token_data(h1);
		clear_token_data(insert);
		clear_token_data(h2);
	}
	else {
		Token_Data *insert, *original;

		original = malloc(sizeof(Token_Data));
		original->tokens = TD->tokens - 1;
		original->token = malloc(sizeof(Token*) * TD->tokens - 1);

		for (i = 1; i < TD->tokens; i++) {
			original->token[i - 1] = malloc(sizeof(Token));

			for (j = 0; j < TD->token[i]->data_ln; j++) {
				original->token[i - 1]->data[j] = TD->token[i]->data[j];
			}

			original->token[i - 1]->data_ln = TD->token[i]->data_ln;
			original->token[i - 1]->line = TD->token[i]->line;
			original->token[i - 1]->col = TD->token[i]->col;
			original->token[i - 1]->type = TD->token[i]->type;
			original->token[i - 1]->id = TD->token[i]->id;
		}

		unsigned int line = TD->token[token]->line;

		insert = malloc(sizeof(Token_Data));
		insert->tokens = 0;
		insert->token = NULL;

		switch (TD->token[token]->id) {
			case COND:
				int buf, col;

				buf = 0;
				col = 0;

				pos = 0;

				while (buf != ')') {
					buf = TD->token[token]->data[pos];
					col++;

					while (isspace(buf)) {
						buf = TD->token[token]->data[pos + 1];
						pos++;
					}

					if (isdigit(buf)) {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 1;
						insert->token[insert->tokens - 1]->data[0] = buf;
						insert->token[insert->tokens - 1]->type = 0;

	//					pos++;

						while (buf != '\0' && buf != ' ' && buf != ')') {
							buf = TD->token[token]->data[pos + 1];
							insert->token[insert->tokens - 1]->data[insert->token[insert->tokens - 1]->data_ln] = buf;
							insert->token[insert->tokens - 1]->data_ln++;
							col++;
							pos++;
						}

						insert->token[insert->tokens - 1]->data[insert->token[insert->tokens - 1]->data_ln - 1] = '\0';
						insert->token[insert->tokens - 1]->id = PUSH;
						pos++;
					}
					else if (buf == '>') {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 2;
						insert->token[insert->tokens - 1]->data[0] = '>';
						insert->token[insert->tokens - 1]->data[1] = '\0';
						insert->token[insert->tokens - 1]->type = 0;
						insert->token[insert->tokens - 1]->id = GREATER;
						pos++;
					}
					else if (buf == '<') {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 2;
						insert->token[insert->tokens - 1]->data[0] = '<';
						insert->token[insert->tokens - 1]->data[1] = '\0';
						insert->token[insert->tokens - 1]->type = 0;
						insert->token[insert->tokens - 1]->id = LESS;
						pos++;
					}
					else if (buf == '~') {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 2;
						insert->token[insert->tokens - 1]->data[0] = '~';
						insert->token[insert->tokens - 1]->data[1] = '\0';
						insert->token[insert->tokens - 1]->type = 0;
						insert->token[insert->tokens - 1]->id = EQUAL;
						pos++;
					}
					else if (isalpha(buf)) {
						insert->tokens++;

						insert->token = realloc(insert->token, sizeof(Token*) * insert->tokens);
						insert->token[insert->tokens - 1] = malloc(sizeof(Token));
						insert->token[insert->tokens - 1]->line = line;
						insert->token[insert->tokens - 1]->col = col;
						insert->token[insert->tokens - 1]->data_ln = 0;

						while (buf != '\0' && buf != ' ' && buf != ')') {
							buf = TD->token[token]->data[pos + 1];
							insert->token[insert->tokens - 1]->data[insert->token[insert->tokens - 1]->data_ln] = buf;
							insert->token[insert->tokens - 1]->data_ln++;
							col++;
							pos++;
						}

						insert->token[insert->tokens - 1]->data[insert->token[insert->tokens - 1]->data_ln - 1] = '\0';
						insert->token[insert->tokens - 1]->type = 0;
						insert->token[insert->tokens - 1]->id = PASS_VALUE;
						pos++;
					}
					else if (buf == '(') {
						pos++;
					}
					else {
						fprintf(stderr, "[ERROR]: Unknown operand <expand_token_data>\n");
						exit(1);
					}
				}

				break;
			default:
				break;
		}

		tokens_new = insert->tokens + original->tokens;

		for (i = 0; i < TD->tokens; i++) {
			free(TD->token[i]);
			TD->token[i] = NULL;
		}

		TD->tokens = tokens_new;

		TD->token = realloc(TD->token, sizeof(Token*) * tokens_new);

		for (i = 0; i < tokens_new; i++) {
			TD->token[i] = malloc(sizeof(Token));
		}

		pos = 0;

		for (i = 0; i < insert->tokens; i++) {
			TD->token[pos]->line = insert->token[i]->line;
			TD->token[pos]->col = insert->token[i]->col;
			TD->token[pos]->id = insert->token[i]->id;
			TD->token[pos]->data_ln = insert->token[i]->data_ln;
			TD->token[pos]->pos = -1;
			TD->token[pos]->type = insert->token[i]->type;

			for (j = 0; j < insert->token[i]->data_ln; j++) {
				TD->token[pos]->data[j] = insert->token[i]->data[j];
			}

			pos++;
		}

		for (i = 0; i < original->tokens; i++) {
			TD->token[pos]->line = original->token[i]->line;
			TD->token[pos]->col = original->token[i]->col;
			TD->token[pos]->id = original->token[i]->id;
			TD->token[pos]->data_ln = original->token[i]->data_ln;
			TD->token[pos]->pos = -1;
			TD->token[pos]->type = insert->token[i]->type;

			for (j = 0; j < original->token[i]->data_ln; j++) {
				TD->token[pos]->data[j] = original->token[i]->data[j];
			}

			pos++;
		}

		clear_token_data(insert);
		clear_token_data(original);
	}
}

void parse_token_data(Token_Data *TD) {
	unsigned int i, j, len, line, col, rev, prev_rev_status;

	rev = 0;
	prev_rev_status = 0;

	for (i = 0; i < TD->tokens; i++) {
		if (rev != 0) {
			i--;
			rev = 0;
			prev_rev_status = 1;
		}

		switch (TD->token[i]->id) {
/*
			case COPY:
				if (TD->token[i + 1]->id == PUSH && (TD->token[i - 1]->id == DECLARE  || TD->token[i - 1]->id == PASS_REFERENCE)) {
					TD->token[i]->id = PUSH;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = '|';
					TD->token[i + 1]->data[1] = '\0';
					TD->token[i + 1]->id = COPY;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;
					TD->token[i + 1]->col = col;

					i++;
				}

				break;
*/
			case ADD:
				if (TD->token[i - 1]->id == PUSH && TD->token[i + 1]->id == PUSH) {
					TD->token[i]->id = PUSH;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = '+';
					TD->token[i + 1]->data[1] = '\0';
					TD->token[i + 1]->id = ADD;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;
					TD->token[i + 1]->col = col;

					i++;
				}

				break;

			case SUBTRACT:
				if (TD->token[i - 1]->id == PUSH && TD->token[i + 1]->id == PUSH) {
					TD->token[i]->id = PUSH;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = '-';
					TD->token[i + 1]->data[1] = '\0';
					TD->token[i + 1]->id = SUBTRACT;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;
					TD->token[i + 1]->col = col;

					i++;
				}
				else {
					fprintf(stderr, "[ERROR]: Improper syntax\n");
					fprintf(stderr, "%d:%d:\t%s", TD->token[i]->line, TD->token[i]->col, TD->token[i]->data);
				}

				break;
			case DIV:
				if (TD->token[i - 1]->id == PUSH && TD->token[i + 1]->id == PUSH) {
					TD->token[i]->id = PUSH;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = '/';
					TD->token[i + 1]->data[1] = '\0';
					TD->token[i + 1]->id = DIV;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;
					TD->token[i + 1]->col = col;

					i++;
				}
				else {
					fprintf(stderr, "[ERROR]: Improper syntax\n");
					fprintf(stderr, "%d:%d:\t%s", TD->token[i]->line, TD->token[i]->col, TD->token[i]->data);
				}

				break;
			case MUL:
				if (TD->token[i - 1]->id == PUSH && TD->token[i + 1]->id == PUSH) {
					TD->token[i]->id = PUSH;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = '*';
					TD->token[i + 1]->data[1] = '\0';
					TD->token[i + 1]->id = MUL;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;
					TD->token[i + 1]->col = col;

					i++;
				}
				else {
					fprintf(stderr, "[ERROR]: Improper syntax\n");
					fprintf(stderr, "%d:%d:\t%s", TD->token[i]->line, TD->token[i]->col, TD->token[i]->data);
				}

				break;
			case EQUAL:
				if ((TD->token[i - 1]->id == PUSH || TD->token[i - 1]->id == PASS_VALUE) && (TD->token[i + 1]->id == PUSH || TD->token[i + 1]->id == PASS_VALUE)) {
					TD->token[i]->id = PUSH;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = '~';
					TD->token[i + 1]->data[1] = '\0';
					TD->token[i + 1]->id = EQUAL;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;
					TD->token[i + 1]->col = col;

					i++;
				}
				else if (prev_rev_status == 1) {
					break;
				}
				else {
					fprintf(stderr, "[ERROR]: Improper syntax\n");
					fprintf(stderr, "%d:%d:\t%s", TD->token[i]->line, TD->token[i]->col, TD->token[i]->data);
				}

				break;
			case GREATER:
				if ((TD->token[i - 1]->id == PUSH || TD->token[i - 1]->id == PASS_VALUE) && (TD->token[i + 1]->id == PUSH || TD->token[i + 1]->id == PASS_VALUE)) {
					TD->token[i]->id = PUSH;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = '>';
					TD->token[i + 1]->data[1] = '\0';
					TD->token[i + 1]->id = GREATER;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;
					TD->token[i + 1]->col = col;

					i++;
				}
				else {
					fprintf(stderr, "[ERROR]: Improper syntax\n");
					fprintf(stderr, "%d:%d:\t%s", TD->token[i]->line, TD->token[i]->col, TD->token[i]->data);
				}

				break;
			case LESS:
				if ((TD->token[i - 1]->id == PUSH || TD->token[i - 1]->id == PASS_VALUE) && (TD->token[i + 1]->id == PUSH || TD->token[i + 1]->id == PASS_VALUE)) {
					TD->token[i]->id = PUSH;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = '<';
					TD->token[i + 1]->data[1] = '\0';
					TD->token[i + 1]->id = LESS;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;
					TD->token[i + 1]->col = col;

					i++;
				}
				else {
					fprintf(stderr, "[ERROR]: Improper syntax\n");
					fprintf(stderr, "%d:%d:\t%s", TD->token[i]->line, TD->token[i]->col, TD->token[i]->data);
					exit(1);
				}

				break;
			case COND:
				expand_token_data(TD, i);
				rev = 1;

				break;
			case IF:
				if (TD->token[i + 1]->id == COND) {
					TD->token[i]->id = COND;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = 'i';
					TD->token[i + 1]->data[1] = 'f';
					TD->token[i + 1]->data[2] = '\0';
					TD->token[i + 1]->id = IF;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;

					rev = 1;
				}

				break;
			case ELSE:
				break;
			case WHILE:
				if (TD->token[i + 1]->id == COND) {
					TD->token[i]->id = COND;

					len = TD->token[i]->data_ln;
					TD->token[i]->data_ln = TD->token[i + 1]->data_ln;
					TD->token[i + 1]->data_ln = len;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						TD->token[i]->data[j] = TD->token[i + 1]->data[j];
					}

					TD->token[i + 1]->data[0] = 'w';
					TD->token[i + 1]->data[1] = 'h';
					TD->token[i + 1]->data[2] = 'i';
					TD->token[i + 1]->data[3] = 'l';
					TD->token[i + 1]->data[4] = 'e';
					TD->token[i + 1]->data[5] = '\0';
					TD->token[i + 1]->id = WHILE;

					line = TD->token[i]->line;
					col = TD->token[i]->col;

					TD->token[i]->line = TD->token[i + 1]->line;
					TD->token[i]->col = TD->token[i + 1]->col;

					TD->token[i + 1]->line = line;

					rev = 1;
				}

				break;
			case DECLARE:
				if (TD->token[i + 1]->id == COPY && TD->token[i + 2]->id == PUSH) {
					Token *TKN = TD->token[i];

					TD->token[i] = TD->token[i + 2];
					TD->token[i + 2] = TKN;

//					i++;
				}

				break;
			case D_TYPE:
				assign_data_type(TD, i);

				break;
			case PASS_VALUE:
				if (TD->token[i + 1]->id == COPY) {
					TD->token[i]->id = PASS_REFERENCE;

					i--;
				}

				break;
			case PASS_REFERENCE:
				if (TD->token[i + 1]->id == COPY && TD->token[i + 2]->id == PUSH) {

					Token *TKN = TD->token[i];

					TD->token[i] = TD->token[i + 2];
					TD->token[i + 2] = TKN;

//					i++;
				}

				break;
			default:
				break;
		}
	}

	for (i = 0; i < TD->tokens; i++) {
		fprintf(stdout, "token[%d]->id: %d\n", i, TD->token[i]->id);
		fprintf(stdout, "\ttoken[%d]->col: %d\n", i, TD->token[i]->col);
		fprintf(stdout, "\ttoken[%d]->line: %d\n", i, TD->token[i]->line);
		fprintf(stdout, "\ttoken[%d]->data_ln: %d\n", i, TD->token[i]->data_ln);
		fprintf(stdout, "\ttoken[%d]->data: %c\n", i, TD->token[i]->data[TD->token[i]->data_ln - 2]);
		fprintf(stdout, "\ttoken[%d]->pos: %d\n", i, TD->token[i]->pos);
		fprintf(stdout, "\ttoken[%d]->type: %d\n", i, TD->token[i]->type);
	}

}

Var *assign_variable_data(Token_Data *TD) {
//This function leaves the value of the variable unitialized, so that it can be set properly later.
//It does, however, allocate memory for the variable data.
	Var *V;
	unsigned int i, j, save, pass;

	V = malloc(sizeof(Var));
	V->data = NULL;
	V->count = 0;

	save = 0;

	for (i = 0; i < TD->tokens; i++) {
		if (TD->token[i]->id == D_TYPE) {
			V->count++;

			V->data = realloc(V->data, sizeof(Var_Data*) * V->count);
			V->data[V->count - 1] = malloc(sizeof(Var_Data));
			V->data[V->count - 1]->value = malloc(sizeof(Value));
			V->data[V->count - 1]->type = TD->token[i]->type;

			save = i;

			while (TD->token[i]->id != DECLARE) {
				i++;
			}

			TD->token[i]->pos = V->count - 1;

			V->data[V->count - 1]->name_ln = TD->token[i]->data_ln;
			V->data[V->count - 1]->name = malloc(sizeof(char) * V->data[V->count - 1]->name_ln);

			for (j = 0; j < V->data[V->count - 1]->name_ln; j++) {
				V->data[V->count - 1]->name[j] = TD->token[i]->data[j];
			}

			while (i != TD->tokens - 1) {
				if ((TD->token[i]->id == PASS_REFERENCE || TD->token[i]->id == PASS_VALUE) && TD->token[i]->data_ln == TD->token[save]->data_ln) {
					pass = 0;

					for (j = 0; j < TD->token[i]->data_ln; j++) {
						if (TD->token[i]->data[j] == V->data[V->count - 1]->name[j]) pass++;
					}

					if (pass == TD->token[i]->data_ln - 1) TD->token[i]->pos = V->count - 1;
				}

				i++;
			}

			i = save;
		}
	}

	return V;
}

void assign_block_data(Token_Data *TD) {
	unsigned int i, block_count, count;

	block_count = 0;

	for (i = 0; i < TD->tokens; i++) {
		if (TD->token[i]->id == BLOCK_START) block_count++;
	}

	unsigned int stack[block_count], stack_pos;

	stack_pos = 0;
	count = 0;

	for (i = 0; i < TD->tokens; i++) {
		switch (TD->token[i]->id) {
			case BLOCK_START:
				stack_pos++;
				TD->token[i]->pos = count;
				stack[stack_pos] = count;
				count++;

				break;
			case BLOCK_END:
				TD->token[i]->pos = stack[stack_pos];
				stack_pos--;

				break;
			default:
				break;
		}
	}
}

int get_data_type(Token_Data *TD, const unsigned int token) {
	unsigned int i, pass;

	switch (TD->token[token]->id) {
		case PUSH:
			pass = 0;

			for (i = 0; i < TD->token[token]->data_ln; i++) {
				if (isdigit(TD->token[token]->data[i])) pass++;
			}

			if (pass == TD->token[token]->data_ln - 1) return I64;

			pass = 0;

			for (i = 0; i < TD->token[token]->data_ln; i++) {
				if (TD->token[token]->data[i] == '\'') pass++;
			}

			if (pass == 2) return I8;

			pass = 0;

			for (i = 0; i < TD->token[token]->data_ln; i++) {
				if (TD->token[token]->data[i] == '.') pass++;
			}

			if (pass == 1) return R64;

			break;
		default:
			return VOID;
	}

	return -1;
}

int get_variable_pos(Var *V, Token_Data *TD, const unsigned int token) {
	unsigned int pass, i, j;

	if (TD->token[token]->id == PASS_VALUE || TD->token[token]->id == PASS_REFERENCE || (TD->token[token]->id == DECLARE && TD->token[token - 1]->id != D_TYPE)) {
		for (i = 0; i < V->count; i++) {
			if (V->data[i]->name_ln == TD->token[token]->data_ln) {
				pass = 0;

				for (j = 0; j < V->data[i]->name_ln - 1; j++) {
					if (V->data[i]->name[j] == TD->token[token]->data[j]) pass++;
				}
				printf("LAST C: %c %u\n", V->data[i]->name[V->data[i]->name_ln - 2], token);
				if (pass == V->data[i]->name_ln - 1) printf("returning %d\n", i);;
				if (pass == V->data[i]->name_ln - 1) return i;
			}
		}
	}

	return -1;
}

//Program

int simulate(Token_Data *TD) {
	int return_value, pos;
	char bool_str[2];
	unsigned int i, cond_pos;

	Stack *stack = malloc(sizeof(Stack));
	stack->data = NULL;
	stack->pos = 0;

	Var *V = assign_variable_data(TD);

	cond_pos = 0;

	for (i = 0; i < TD->tokens; i++) {
		switch (TD->token[i]->id) {
			case PUSH:
				int type = get_data_type(TD, i);
				push(stack, type, TD->token[i]->data);
				break;
			case DUMP:
				if (TD->token[i - 1]->id == ADD || TD->token[i - 1]->id == SUBTRACT || TD->token[i - 1]->id == DIV || TD->token[i - 1]->id == MUL) {
					dump(stack, get_data_type(TD, i - 2));
				}
				else {
					dump(stack, get_data_type(TD, i - 1));
				}

				break;
			case COPY:
				copy(stack, V, get_variable_pos(V, TD, i + 1));

				break;
			case ADD:
				add(stack, get_data_type(TD, i - 1));

				break;
			case SUBTRACT:
				subtract(stack, get_data_type(TD, i - 1));

				break;
			case DIV:
				divide(stack, get_data_type(TD, i - 1));

				break;
			case MUL:
				multiply(stack, get_data_type(TD, i - 1));

				break;
			case EQUAL:
				return_value = compare(stack, '~');
				sprintf(bool_str, "%d", return_value);
				push(stack, get_data_type(TD, i - 1), bool_str);

				break;
			case GREATER:
				return_value = compare(stack, '>');
				sprintf(bool_str, "%d", return_value);
				push(stack, get_data_type(TD, i - 1), bool_str);

				break;
			case LESS:
				return_value = compare(stack, '<');
				sprintf(bool_str, "%d", return_value);
				push(stack, get_data_type(TD, i - 1), bool_str);

				break;
			case COND:
				fprintf(stderr, "[ERROR]: COND detected <simulate>\n");
				fprintf(stderr, "[NOTICE]: Please call parser <parse_token_data> before simulation\n");
				exit(1);

				break;
			case BLOCK_START:
				break;
			case BLOCK_END:
				break;
			case IF:
				cond_pos = stack->pos - 1;

				if (stack->data[stack->pos - 1]->value->value_I64 == 0) {
					pos = TD->token[i + 1]->pos;

					while (!(TD->token[i]->pos == pos && TD->token[i]->id == BLOCK_END)) {
						i++;
					}
				}

				break;
			case ELSE:
				if (stack->data[cond_pos]->value->value_I64 == 1) {
					pos = TD->token[i + 1]->pos;

					while(!(TD->token[i]->pos == pos && TD->token[i]->id == BLOCK_END)) {
						i++;
					}
				}

				break;
			case WHILE:
				fprintf(stderr, "Not implemented\n");
				exit(1);

				break;
			case D_TYPE:

				break;
			case DECLARE:

				break;
			case PASS_VALUE:
				return_value = get_variable_pos(V, TD, i);

				if (return_value != -1) {
					push_var(stack, V, return_value);
				}

				break;
			case PASS_REFERENCE:

				break;
			default:
				fprintf(stderr, "[ERROR]: Unimplemented operation <simulate>: %d\n", TD->token[i]->id);
				exit(1);
		}
	}

	for (i = 0; i < stack->pos; i++) {
		free(stack->data[i]->value);
		stack->data[i]->value = NULL;

		free(stack->data[i]);
		stack->data[i] = NULL;
	}

	free(stack->data);
	stack->data = NULL;

	free(stack);
	stack = NULL;

	clear_var_data(V);
/*
	for (i = 0; i < TD->tokens; i++) {
		fprintf(stdout, "token[%d]->id: %d\n", i, TD->token[i]->id);
		fprintf(stdout, "\ttoken[%d]->col: %d\n", i, TD->token[i]->col);
		fprintf(stdout, "\ttoken[%d]->line: %d\n", i, TD->token[i]->line);
		fprintf(stdout, "\ttoken[%d]->data_ln: %d\n", i, TD->token[i]->data_ln);
		fprintf(stdout, "\ttoken[%d]->data: %s\n", i, TD->token[i]->data);
		fprintf(stdout, "\ttoken[%d]->pos: %d\n", i, TD->token[i]->pos);
	}
*/
	return 0;
}

int compile(Token_Data *TD, const char output_file_name[]) {
	FILE *fp;
	unsigned int i;

	char file_name[CHAR_LIMIT];

	Var *V = assign_variable_data(TD);

	printf("var 0: %c\n", V->data[0]->name[V->data[0]->name_ln - 2]);
	printf("var 1: %c\n", V->data[1]->name[V->data[1]->name_ln - 2]);

	sprintf(file_name, "%s.asm", output_file_name);

	fp = fopen(file_name, "w");

	if (fp == NULL) {
		fprintf(stderr, "[ERROR]: Unable to open file '%s' for compilation\n", output_file_name);
		exit(1);
	}

	fprintf(fp, "%%define SYS_EXIT 60\n\n");
	fprintf(fp, "global _start\n");
	fprintf(fp, "extern printf\n");
	fprintf(fp, "section .bss\n");
	fprintf(fp, "\tdigitSpace: resb 100\n");
	fprintf(fp, "\tdigitSpacePos: resb 8\n");

	for (i = 0; i < V->count; i++) {
		switch (V->data[i]->type) {
			case I8:
				fprintf(fp, "\tvar_%u: resb 1\n", i);

				break;
			case I16:
				fprintf(fp, "\tvar_%u: resw 1\n", i);

				break;
			case I32:
				fprintf(fp, "\tvar_%u: resd 1\n", i);

				break;
			case I64:
				fprintf(fp, "\tvar_%u: resq 1\n", i);

				break;
			case U8:
				fprintf(fp, "\tvar_%u: resb 1\n", i);

				break;
			case U16:
				fprintf(fp, "\tvar_%u: resw 1\n", i);

				break;
			case U32:
				fprintf(fp, "\tvar_%u: resd 1\n", i);

				break;
			case U64:
				fprintf(fp, "\tvar_%u: resq 1\n", i);

				break;
			case R32:
				fprintf(fp, "\tvar_%u: resd 1\n", i);

				break;
			case R64:
				fprintf(fp, "\tvar_%u: resq 1\n", i);

				break;
			default:
				fprintf(stderr, "[ERROR]: Unknown data type <compile>\n");
				exit(1);
		}
	}

	fprintf(fp, "\nsection .data\n");

	unsigned int type = 0;

	for (i = 0; i < TD->tokens; i++) {
		type = get_data_type(TD, i);

		if (TD->token[i]->id == PUSH && (type == R32 || type == R64)) {
			fprintf(fp, "\tfc_%u: dq %s\n", i, TD->token[i]->data);
		}
	}

	fprintf(fp, "\tfmt_d: db \"%%.20g\",10,0\n");

	fprintf(fp, "\nsection .text\n");
	fprintf(fp, "_start:\n");

	for (i = 0; i < TD->tokens; i++) {
		switch (TD->token[i]->id) {
			case PUSH:
				fprintf(fp, "\t;;==PUSH==;;\n");

				type = get_data_type(TD, i);

				if (type == R32 || type == R64) {
					fprintf(fp, "\tfld qword [fc_%u]\n", i);
				}
				else {
					fprintf(fp, "\tpush %s\n", TD->token[i]->data);
				}

				break;
			case COPY:
				fprintf(fp, "\t;;==COPY==;;\n");
				fprintf(fp, "\tpop rdx\n");
				fprintf(fp, "\tmov [var_%u], rdx\n", get_variable_pos(V, TD, i + 1));

				break;
			case DUMP:
				fprintf(fp, "\t;;==DUMP==;;\n");

				type = get_data_type(TD, i - 1);

				if (type == R32 || type == R64) {
					fprintf(fp, "\tsub esp, 8\n");
					fprintf(fp, "\tfstp qword[esp]\n");
					fprintf(fp, "\tpush fmt_d\n");
					fprintf(fp, "\tcall printf\n");
				}
				else {
					fprintf(fp, "\tpop rax\n");
					fprintf(fp, "\tcall printf\n");
				}

				break;
			case ADD:
				fprintf(fp, "\t;;==ADD==;;\n");
				fprintf(fp, "\tpop rax\n");
				fprintf(fp, "\tpop rbx\n");
				fprintf(fp, "\tadd rax, rbx\n");
				fprintf(fp, "\tpush rax\n");

				break;
			case SUBTRACT:
				fprintf(fp, "\t;;==SUBTRACT==;;\n");
				fprintf(fp, "\tpop rax\n");
				fprintf(fp, "\tpop rbx\n");
				fprintf(fp, "\tsub rbx, rax\n");
				fprintf(fp, "\tpush rbx\n");

				break;
			case DIV:
				fprintf(fp, "\t;;==DIVIDE;;\n");
				fprintf(fp, "\txor rdx, rdx\n");
				fprintf(fp, "\tpop rbx\n");
				fprintf(fp, "\tpop rax\n");
				fprintf(fp, "\tidiv rbx\n");
				fprintf(fp, "\tpush rax\n");

				break;
			case MUL:
				fprintf(fp, "\t;;==MULTIPLY==;;\n");
				fprintf(fp, "\tpop rax\n");
				fprintf(fp, "\tpop rbx\n");
				fprintf(fp, "\timul rbx, rax\n");
				fprintf(fp, "\tpush rbx\n");

				break;
			case EQUAL:
				fprintf(fp, "\t;;==EQUAL==;;\n");
				fprintf(fp, "\tmov rcx, 0\n");
				fprintf(fp, "\tmov rdx, 1\n");
				fprintf(fp, "\tpop rax\n");
				fprintf(fp, "\tpop rbx\n");
				fprintf(fp, "\tcmp rbx, rax\n");
				fprintf(fp, "\tcmove rcx, rdx\n");

				break;
			case GREATER:
				fprintf(fp, "\t;;==GREATER==;;\n");
				fprintf(fp, "\tmov rcx, 0\n");
				fprintf(fp, "\tmov rdx, 1\n");
				fprintf(fp, "\tpop rax\n");
				fprintf(fp, "\tpop rbx\n");
				fprintf(fp, "\tcmp rbx, rax\n");
				fprintf(fp, "\tcmovg rcx, rdx\n");

				break;
			case LESS:
				fprintf(fp, "\t;;==LESS==;;\n");
				fprintf(fp, "\tmov rcx, 0\n");
				fprintf(fp, "\tmov rdx, 1\n");
				fprintf(fp, "\tpop rax\n");
				fprintf(fp, "\tpop rbx\n");
				fprintf(fp, "\tcmp rbx, rax\n");
				fprintf(fp, "\tcmovl rcx, rdx\n");

				break;
			case BLOCK_START:
				fprintf(fp, "BLOCK_%d_START:\n", TD->token[i]->pos);

				break;
			case BLOCK_END:
				fprintf(fp, "BLOCK_%d_END:\n", TD->token[i]->pos);

				break;
			case IF:
				fprintf(fp, "\t;;==IF==;;\n");
				fprintf(fp, "\tcmp rcx, 1\n");
				fprintf(fp, "\tpush rcx\n");
				fprintf(fp, "\tjne BLOCK_%d_END\n", TD->token[i + 1]->pos);

				break;
			case ELSE:
				fprintf(fp, "\t;;==ELSE==;;\n");
				fprintf(fp, "\tpop rcx\n");
				fprintf(fp, "\tcmp rcx, 1\n");
				fprintf(fp, "\tje BLOCK_%d_END\n", TD->token[i + 1]->pos);

				break;
			case DECLARE:

				break;
			case D_TYPE:

				break;
			case PASS_VALUE:
				fprintf(fp, "\t;;==PASS_VALUE==;;\n");

				unsigned int pos = get_variable_pos(V, TD, i);

				if (V->data[pos]->type == R32 || V->data[pos]->type == R64) {
					fprintf(fp, "\tfld qword [var_%u]\n", pos);
				}
				else {
					fprintf(fp, "\tpush qword [var_%u]\n", pos);
				}

				break;
			case PASS_REFERENCE:

				break;
			default:
				fprintf(stderr, "[ERROR]: Unimplemented operation <compile>\n");
				exit(1);
		}
	}

	fprintf(fp, "\tret\n\n");

	fprintf(fp, "_print:\n");
	fprintf(fp, "\tmov rcx, digitSpace\n");
	fprintf(fp, "\tmov rbx, 10\n");
	fprintf(fp, "\tmov [rcx], rbx\n");
	fprintf(fp, "\tinc rcx\n");
	fprintf(fp, "\tmov [digitSpacePos], rcx\n\n");
	fprintf(fp, "_printLoop:\n");
	fprintf(fp, "\tmov rdx, 0\n");
	fprintf(fp, "\tmov rbx, 10\n");
	fprintf(fp, "\tdiv rbx\n");
	fprintf(fp, "\tpush rax\n");
	fprintf(fp, "\tadd rdx, 48\n");
	fprintf(fp, "\tmov rcx, [digitSpacePos]\n");
	fprintf(fp, "\tmov [rcx], dl\n");
	fprintf(fp, "\tinc rcx\n");
	fprintf(fp, "\tmov [digitSpacePos], rcx\n");
	fprintf(fp, "\tpop rax\n");
	fprintf(fp, "\tcmp rax, 0\n");
	fprintf(fp, "\tjne _printLoop\n\n");
	fprintf(fp, "_printLoop2:\n");
	fprintf(fp, "\tmov rcx, [digitSpacePos]\n");
	fprintf(fp, "\tmov rax, 1\n");
	fprintf(fp, "\tmov rdi, 1\n");
	fprintf(fp, "\tmov rsi, rcx\n");
	fprintf(fp, "\tmov rdx, 1\n");
	fprintf(fp, "\tsyscall\n");
	fprintf(fp, "\tmov rcx, [digitSpacePos]\n");
	fprintf(fp, "\tdec rcx\n");
	fprintf(fp, "\tmov [digitSpacePos], rcx\n");
	fprintf(fp, "\tcmp rcx, digitSpace\n");
	fprintf(fp, "\tjge _printLoop2\n");
	fprintf(fp, "\tret\n");

	if (fp != NULL) {
		fclose(fp);
		fp = NULL;
	}

	pid_t pid;
	int status;
	char str[CHAR_LIMIT];

	sprintf(str, "%s.asm", output_file_name);

	fprintf(stdout, "[EXECUTE]: nasm -felf64 %s\n", str);

	pid = fork();

	if (pid < 0) {
		fprintf(stderr, "[ERROR]: Unable to accomodate child proccess\n");
		exit(1);
	}
	else if (pid == 0) {
		execl("/usr/bin/nasm", "nasm", "-felf64", "-g", (const char*)str, NULL);
		fprintf(stderr, "[ERROR]: 'execl' exited abnormally\n");
		exit(1);
	}
	else if (waitpid(pid, &status, 0) != pid) {
		fprintf(stderr, "[ERROR]: Fork failed\n");
		exit(1);
	}

	fprintf(stdout, "[EXECUTE]: gcc -o %s %s\n", output_file_name, str);
	sprintf(str, "%s.o", output_file_name);

	pid = fork();

	if (pid < 0) {
		fprintf(stderr, "[ERROR]: Unable to accomodate child proccess\n");
		exit(1);
	}
	else if (pid == 0) {
		execl("/usr/bin/ld", "gcc", "-o", output_file_name, (const char*)str, NULL);
		fprintf(stderr, "[ERROR]: 'execl' exited abnormally\n");
		exit(1);
	}
	else if (waitpid(pid, &status, 0) != pid) {
		fprintf(stderr, "[ERROR]: Fork failed\n");
		exit(1);
	}

	clear_var_data(V);

	return 0;
}
