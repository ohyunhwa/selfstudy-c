	.file	"ex01.c"
	.text
	.section .rdata,"dr"
.LC0:
	.ascii "%u %u\12\0"
.LC1:
	.ascii "%p %p\12\0"
	.text
	.globl	main
	.def	main;	.scl	2;	.type	32;	.endef
	.seh_proc	main
main:
	pushq	%rbp
	.seh_pushreg	%rbp
	movq	%rsp, %rbp
	.seh_setframe	%rbp, 0
	subq	$48, %rsp
	.seh_stackalloc	48
	.seh_endprologue
	call	__main
	movq	$0, -8(%rbp)
	movq	$0, -16(%rbp)
	leaq	.LC0(%rip), %rax
	movl	$8, %r8d
	movl	$8, %edx
	movq	%rax, %rcx
	call	printf
	leaq	.LC0(%rip), %rax
	movl	$8, %r8d
	movl	$8, %edx
	movq	%rax, %rcx
	call	printf
	movq	-8(%rbp), %rdx
	leaq	-8(%rbp), %rax
	leaq	.LC1(%rip), %rcx
	movq	%rdx, %r8
	movq	%rax, %rdx
	call	printf
	movq	-16(%rbp), %rdx
	leaq	-16(%rbp), %rax
	leaq	.LC1(%rip), %rcx
	movq	%rdx, %r8
	movq	%rax, %rdx
	call	printf
	movl	$0, %eax
	addq	$48, %rsp
	popq	%rbp
	ret
	.seh_endproc
	.def	__main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (Rev7, Built by MSYS2 project) 16.2.0"
	.def	printf;	.scl	2;	.type	32;	.endef
