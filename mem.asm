%define SYS_EXIT 60

global _start
extern printf
section .bss
	digitSpace: resb 100
	digitSpacePos: resb 8
	var_0: resb 1
	var_1: resd 1

section .data
	fc_0: dq 66.6
	fc_8: dq 5.5
	fmt_d: db "%.20g",10,0

section .text
_start:
	;;==PUSH==;;
	fld qword [fc_0]
	;;==DUMP==;;
	sub esp, 8
	fstp qword[esp]
	push fmt_d
	call printf
	;;==PUSH==;;
	push 12
	;;==COPY==;;
	pop rdx
	mov [var_0], rdx
	;;==PUSH==;;
	fld qword [fc_8]
	;;==COPY==;;
	pop rdx
	mov [var_1], rdx
	;;==PASS_VALUE==;;
	push qword [var_0]
	;;==PUSH==;;
	push 12
	;;==EQUAL==;;
	mov rcx, 0
	mov rdx, 1
	pop rax
	pop rbx
	cmp rbx, rax
	cmove rcx, rdx
	;;==IF==;;
	cmp rcx, 1
	push rcx
	jne BLOCK_0_END
BLOCK_0_START:
	;;==PUSH==;;
	push 44
	;;==DUMP==;;
	pop rax
	call printf
BLOCK_0_END:
	ret

_print:
	mov rcx, digitSpace
	mov rbx, 10
	mov [rcx], rbx
	inc rcx
	mov [digitSpacePos], rcx

_printLoop:
	mov rdx, 0
	mov rbx, 10
	div rbx
	push rax
	add rdx, 48
	mov rcx, [digitSpacePos]
	mov [rcx], dl
	inc rcx
	mov [digitSpacePos], rcx
	pop rax
	cmp rax, 0
	jne _printLoop

_printLoop2:
	mov rcx, [digitSpacePos]
	mov rax, 1
	mov rdi, 1
	mov rsi, rcx
	mov rdx, 1
	syscall
	mov rcx, [digitSpacePos]
	dec rcx
	mov [digitSpacePos], rcx
	cmp rcx, digitSpace
	jge _printLoop2
	ret
