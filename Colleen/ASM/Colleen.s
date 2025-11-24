section .text
	global _start
	extern printf

_start:
	call .doSomtg
	xor rax, rax

	lea rdi, [rel quine]
	lea rsi, [rel quine]
	mov rdx, 34
	call printf

	; mov rax, 60
	xor rdi, rdi
	xor rsi, rsi
	syscall


.doSomtg:
	mov rax, 0
	ret

section .data
	quine db "\t.data\nquine: .asciz %2$c%1$s%2$c\n\n\t.text\n\t.globl _start\n\t.extern printf\n\n_start:\n\tmov rdi, quine\n\tcall doSomtg\n\n\tmov rsi, quine\n\tmov rdx, 34\n\tcall printf\n\n\tmov rax, 60\n\txor rdi,rdi\n\tsyscall\n\ndoSomtg:\n\tmov quine, rdi", 0