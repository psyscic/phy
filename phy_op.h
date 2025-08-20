#ifndef MU_OP_H
#define MU_OP_H

#define CHAR_LIMIT 255

//Data Structures

typedef enum data_types {
I8,
I16,
I32,
I64,
U8,
U16,
U32,
U64,
R32,
R64,
VOID
} DATA;

typedef enum operations {
PUSH, //0
POP,
COPY,
DUMP,
ADD, //5
SUBTRACT,
DIV,
MUL,
EQUAL,
GREATER,
LESS, //10
COND,
BLOCK_START,
BLOCK_END,
IF,
ELSE, //15
ELIF,
WHILE,
DECLARE,
D_TYPE,
VAR, //20
PASS_VALUE,
PASS_REFERENCE,
OPS
} OP_ID;

typedef struct {
	int id;
	char *value;
	unsigned int str_len;
} Op;

typedef struct {
	Op **op;
	unsigned int ops;
} Op_Set;

typedef struct {
	char data[CHAR_LIMIT];
	int type;
	int id;
	int pos;
	unsigned int data_ln;
	unsigned int line;
	unsigned int col;
} Token;

typedef struct {
	Token **token;
	unsigned int tokens;
} Token_Data;

typedef union {
	char value_I8;
	short value_I16;
	int value_I32;
	long long value_I64;
	unsigned char value_U8;
	unsigned short value_U16;
	unsigned int value_U32;
	unsigned long long value_U64;
	float value_R32;
	double value_R64;
} Value;

typedef struct {
/*
	enum {
	I8_id,
	I16_id,
	I32_id,
	I64_id,
	U8_id,
	U16_id,
	U32_id,
	U64_id,
	R32_id,
	R64_id,
	} type;
*/
	DATA type;
	Value *value;
} Stack_Data;

typedef struct {
	Stack_Data **data;
	unsigned int pos;
} Stack;

typedef struct {
	DATA type;
	char *name;
	unsigned int name_ln;
	Value *value;
} Var_Data;

typedef struct {
	Var_Data **data;
	unsigned int count;
} Var;

//Operations

void add(Stack *stack, const int data_type);
void subtract(Stack *stack, const int data_type);
void divide(Stack *stack, const int data_type);
void multiply(Stack *stack, const int data_type);
void push(Stack *stack, const int data_type, const char *value);
void dump(Stack *stack, const int data_type);
void assign_data_type(Token_Data *TD, const unsigned int token);

//Error Handling

void clear_token_data(Token_Data *TD);
Token_Data *lex(const char program_file_name[]);
void expand_token_data(Token_Data *TD, unsigned int token);
void parse_token_data(Token_Data *TD);
void assign_block_data(Token_Data *TD);
int get_data_type(Token_Data *TD, const unsigned int token);

//Program

int simulate(Token_Data *TD);
int compile(Token_Data *TD, const char output_file_name[]);

#endif
