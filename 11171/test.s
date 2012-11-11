	.section	__TEXT,__text,regular,pure_instructions
	.globl	_main
	.align	4, 0x90
_main:
Leh_func_begin1:
	pushq	%rbp
Ltmp11:
	movq	%rsp, %rbp
Ltmp12:
	subq	$80, %rsp
Ltmp13:
	leaq	-40(%rbp), %rax
	movq	%rax, %rdi
	callq	__ZNSaIcEC1Ev
Ltmp0:
	leaq	-48(%rbp), %rax
	leaq	L_.str2(%rip), %rcx
	leaq	-40(%rbp), %rdx
	movq	%rax, %rdi
	movq	%rcx, %rsi
	callq	__ZNSsC1EPKcRKSaIcE
Ltmp1:
	jmp	LBB1_1
LBB1_1:
Ltmp2:
	leaq	-56(%rbp), %rax
	leaq	-48(%rbp), %rcx
	movq	%rax, %rdi
	movq	%rcx, %rsi
	callq	__ZN6PersonC1ESs
Ltmp3:
	jmp	LBB1_2
LBB1_2:
Ltmp4:
	leaq	-48(%rbp), %rax
	movq	%rax, %rdi
	callq	__ZNSsD1Ev
Ltmp5:
	jmp	LBB1_3
LBB1_3:
	jmp	LBB1_7
LBB1_4:
	movl	-68(%rbp), %eax
	movl	%eax, -20(%rbp)
	movq	-64(%rbp), %rax
	movq	%rax, -32(%rbp)
Ltmp6:
	leaq	-48(%rbp), %rax
	movq	%rax, %rdi
	callq	__ZNSsD1Ev
Ltmp7:
	jmp	LBB1_5
LBB1_5:
	movq	-32(%rbp), %rax
	movq	%rax, -64(%rbp)
	movl	-20(%rbp), %eax
	movl	%eax, -68(%rbp)
	jmp	LBB1_16
LBB1_6:
	callq	__ZSt9terminatev
LBB1_7:
	leaq	-40(%rbp), %rax
	movq	%rax, %rdi
	callq	__ZNSaIcED1Ev
	movl	$0, -72(%rbp)
	jmp	LBB1_10
LBB1_8:
	movl	-68(%rbp), %eax
	movl	%eax, -8(%rbp)
	movq	-64(%rbp), %rax
	movq	%rax, -16(%rbp)
	leaq	-40(%rbp), %rax
	movq	%rax, %rdi
	callq	__ZNSaIcED1Ev
	movq	-16(%rbp), %rax
	movq	%rax, -64(%rbp)
	movl	-8(%rbp), %eax
	movl	%eax, -68(%rbp)
	jmp	LBB1_19
LBB1_9:
	movl	-72(%rbp), %eax
	addl	$1, %eax
	movl	%eax, -72(%rbp)
LBB1_10:
	movl	-72(%rbp), %eax
	cmpl	$99, %eax
	jle	LBB1_9
	movl	$0, -36(%rbp)
	leaq	-56(%rbp), %rax
	movq	%rax, %rdi
	callq	__ZN6PersonD1Ev
	movl	-36(%rbp), %eax
	movl	%eax, -4(%rbp)
	movl	-4(%rbp), %eax
	addq	$80, %rsp
	popq	%rbp
	ret
LBB1_13:
Ltmp8:
	movq	%rax, -64(%rbp)
	movq	-64(%rbp), %rax
	movl	%edx, %eax
	movl	%eax, -68(%rbp)
	jmp	LBB1_16
LBB1_14:
Ltmp9:
	movq	%rax, -64(%rbp)
	movq	-64(%rbp), %rax
	movl	%edx, %eax
	movl	%eax, -68(%rbp)
	jmp	LBB1_17
LBB1_15:
Ltmp10:
	movq	%rax, -64(%rbp)
	movq	-64(%rbp), %rax
	movl	%edx, %eax
	movl	%eax, -68(%rbp)
	jmp	LBB1_18
LBB1_16:
	jmp	LBB1_8
LBB1_17:
	jmp	LBB1_4
LBB1_18:
	jmp	LBB1_6
LBB1_19:
	movq	-64(%rbp), %rax
	movq	%rax, %rdi
	callq	__Unwind_Resume_or_Rethrow
Leh_func_end1:
	.section	__TEXT,__gcc_except_tab
	.align	2
GCC_except_table1:
Lexception1:
	.byte	255
	.byte	155
	.byte	69
	.byte	3
	.byte	65
Lset0 = Ltmp0-Leh_func_begin1
	.long	Lset0
Lset1 = Ltmp1-Ltmp0
	.long	Lset1
Lset2 = Ltmp8-Leh_func_begin1
	.long	Lset2
	.byte	0
Lset3 = Ltmp2-Leh_func_begin1
	.long	Lset3
Lset4 = Ltmp3-Ltmp2
	.long	Lset4
Lset5 = Ltmp9-Leh_func_begin1
	.long	Lset5
	.byte	0
Lset6 = Ltmp4-Leh_func_begin1
	.long	Lset6
Lset7 = Ltmp5-Ltmp4
	.long	Lset7
Lset8 = Ltmp8-Leh_func_begin1
	.long	Lset8
	.byte	0
Lset9 = Ltmp6-Leh_func_begin1
	.long	Lset9
Lset10 = Ltmp7-Ltmp6
	.long	Lset10
Lset11 = Ltmp10-Leh_func_begin1
	.long	Lset11
	.byte	1
Lset12 = Ltmp7-Leh_func_begin1
	.long	Lset12
Lset13 = Leh_func_end1-Ltmp7
	.long	Lset13
	.long	0
	.byte	0


	.byte	127
	.byte	0

	.byte	0
	.align	2

	.section	__TEXT,__StaticInit,regular,pure_instructions
	.align	4, 0x90
__GLOBAL__I_main:
Leh_func_begin2:
	pushq	%rbp
Ltmp14:
	movq	%rsp, %rbp
Ltmp15:
	movl	$1, %eax
	movl	$65535, %ecx
	movl	%eax, %edi
	movl	%ecx, %esi
	callq	__Z41__static_initialization_and_destruction_0ii
	popq	%rbp
	ret
Leh_func_end2:

	.align	4, 0x90
__Z41__static_initialization_and_destruction_0ii:
Leh_func_begin3:
	pushq	%rbp
Ltmp16:
	movq	%rsp, %rbp
Ltmp17:
	subq	$16, %rsp
Ltmp18:
	movl	%edi, -4(%rbp)
	movl	%esi, -8(%rbp)
	movl	-4(%rbp), %eax
	cmpl	$1, %eax
	jne	LBB3_3
	movl	-8(%rbp), %eax
	cmpl	$65535, %eax
	jne	LBB3_3
	leaq	__ZStL8__ioinit(%rip), %rax
	movq	%rax, %rdi
	callq	__ZNSt8ios_base4InitC1Ev
	leaq	___tcf_0(%rip), %rax
	movabsq	$0, %rcx
	movq	___dso_handle@GOTPCREL(%rip), %rdx
	leaq	(%rdx), %rdx
	movq	%rax, %rdi
	movq	%rcx, %rsi
	callq	___cxa_atexit
LBB3_3:
	addq	$16, %rsp
	popq	%rbp
	ret
Leh_func_end3:

	.section	__TEXT,__text,regular,pure_instructions
	.align	4, 0x90
___tcf_0:
Leh_func_begin4:
	pushq	%rbp
Ltmp19:
	movq	%rsp, %rbp
Ltmp20:
	subq	$16, %rsp
Ltmp21:
	movq	%rdi, -8(%rbp)
	leaq	__ZStL8__ioinit(%rip), %rax
	movq	%rax, %rdi
	callq	__ZNSt8ios_base4InitD1Ev
	addq	$16, %rsp
	popq	%rbp
	ret
Leh_func_end4:

	.section	__TEXT,__textcoal_nt,coalesced,pure_instructions
	.globl	__ZN6PersonD1Ev
.weak_definition __ZN6PersonD1Ev
	.align	1, 0x90
__ZN6PersonD1Ev:
Leh_func_begin5:
	pushq	%rbp
Ltmp30:
	movq	%rsp, %rbp
Ltmp31:
	subq	$64, %rsp
Ltmp32:
	movq	%rdi, -8(%rbp)
Ltmp22:
	movq	__ZSt4cout@GOTPCREL(%rip), %rax
	leaq	L_.str(%rip), %rcx
	movq	%rax, %rdi
	movq	%rcx, %rsi
	callq	__ZStlsISt11char_traitsIcEERSt13basic_ostreamIcT_ES5_PKc
Ltmp23:
	movq	%rax, -56(%rbp)
	jmp	LBB5_1
LBB5_1:
Ltmp24:
	movq	__ZSt4endlIcSt11char_traitsIcEERSt13basic_ostreamIT_T0_ES6_@GOTPCREL(%rip), %rax
	movq	-56(%rbp), %rdi
	movq	%rax, %rsi
	callq	__ZNSolsEPFRSoS_E
Ltmp25:
	jmp	LBB5_2
LBB5_2:
	movq	-8(%rbp), %rax
	movq	%rax, -48(%rbp)
	movq	-48(%rbp), %rax
	movq	%rax, %rdi
	callq	__ZNSsD1Ev
	jmp	LBB5_6
LBB5_3:
	movl	-36(%rbp), %eax
	movl	%eax, -12(%rbp)
	movq	-32(%rbp), %rax
	movq	%rax, -24(%rbp)
	movq	-8(%rbp), %rax
	movq	%rax, -48(%rbp)
	movq	-48(%rbp), %rax
Ltmp26:
	movq	%rax, %rdi
	callq	__ZNSsD1Ev
Ltmp27:
	jmp	LBB5_4
LBB5_4:
	movq	-24(%rbp), %rax
	movq	%rax, -32(%rbp)
	movl	-12(%rbp), %eax
	movl	%eax, -36(%rbp)
	jmp	LBB5_12
LBB5_5:
	callq	__ZSt9terminatev
LBB5_6:
	addq	$64, %rsp
	popq	%rbp
	ret
LBB5_8:
Ltmp28:
	movq	%rax, -32(%rbp)
	movq	-32(%rbp), %rax
	movl	%edx, %eax
	movl	%eax, -36(%rbp)
	jmp	LBB5_10
LBB5_9:
Ltmp29:
	movq	%rax, -32(%rbp)
	movq	-32(%rbp), %rax
	movl	%edx, %eax
	movl	%eax, -36(%rbp)
	jmp	LBB5_11
LBB5_10:
	jmp	LBB5_3
LBB5_11:
	jmp	LBB5_5
LBB5_12:
	movq	-32(%rbp), %rax
	movq	%rax, %rdi
	callq	__Unwind_Resume_or_Rethrow
Leh_func_end5:
	.section	__TEXT,__gcc_except_tab
	.align	2
GCC_except_table5:
Lexception5:
	.byte	255
	.byte	155
	.byte	184
	.space	1
	.byte	3
	.byte	52
Lset14 = Ltmp22-Leh_func_begin5
	.long	Lset14
Lset15 = Ltmp25-Ltmp22
	.long	Lset15
Lset16 = Ltmp28-Leh_func_begin5
	.long	Lset16
	.byte	0
Lset17 = Ltmp25-Leh_func_begin5
	.long	Lset17
Lset18 = Ltmp26-Ltmp25
	.long	Lset18
	.long	0
	.byte	0
Lset19 = Ltmp26-Leh_func_begin5
	.long	Lset19
Lset20 = Ltmp27-Ltmp26
	.long	Lset20
Lset21 = Ltmp29-Leh_func_begin5
	.long	Lset21
	.byte	1
Lset22 = Ltmp27-Leh_func_begin5
	.long	Lset22
Lset23 = Leh_func_end5-Ltmp27
	.long	Lset23
	.long	0
	.byte	0


	.byte	127
	.byte	0

	.byte	0
	.align	2

	.section	__TEXT,__textcoal_nt,coalesced,pure_instructions
	.globl	__ZN6PersonC1ESs
.weak_definition __ZN6PersonC1ESs
	.align	1, 0x90
__ZN6PersonC1ESs:
Leh_func_begin6:
	pushq	%rbp
Ltmp41:
	movq	%rsp, %rbp
Ltmp42:
	subq	$64, %rsp
Ltmp43:
	movq	%rdi, -8(%rbp)
	movq	%rsi, -16(%rbp)
	movq	-8(%rbp), %rax
	movq	-16(%rbp), %rcx
	movq	%rax, %rdi
	movq	%rcx, %rsi
	callq	__ZNSsC1ERKSs
Ltmp33:
	movq	__ZSt4cout@GOTPCREL(%rip), %rax
	leaq	L_.str1(%rip), %rcx
	movq	%rax, %rdi
	movq	%rcx, %rsi
	callq	__ZStlsISt11char_traitsIcEERSt13basic_ostreamIcT_ES5_PKc
Ltmp34:
	movq	%rax, -56(%rbp)
	jmp	LBB6_1
LBB6_1:
Ltmp35:
	movq	__ZSt4endlIcSt11char_traitsIcEERSt13basic_ostreamIT_T0_ES6_@GOTPCREL(%rip), %rax
	movq	-56(%rbp), %rdi
	movq	%rax, %rsi
	callq	__ZNSolsEPFRSoS_E
Ltmp36:
	jmp	LBB6_2
LBB6_2:
	jmp	LBB6_6
LBB6_3:
	movl	-44(%rbp), %eax
	movl	%eax, -20(%rbp)
	movq	-40(%rbp), %rax
	movq	%rax, -32(%rbp)
	movq	-8(%rbp), %rax
Ltmp37:
	movq	%rax, %rdi
	callq	__ZNSsD1Ev
Ltmp38:
	jmp	LBB6_4
LBB6_4:
	movq	-32(%rbp), %rax
	movq	%rax, -40(%rbp)
	movl	-20(%rbp), %eax
	movl	%eax, -44(%rbp)
	jmp	LBB6_11
LBB6_5:
	callq	__ZSt9terminatev
LBB6_6:
	addq	$64, %rsp
	popq	%rbp
	ret
LBB6_7:
Ltmp39:
	movq	%rax, -40(%rbp)
	movq	-40(%rbp), %rax
	movl	%edx, %eax
	movl	%eax, -44(%rbp)
	jmp	LBB6_9
LBB6_8:
Ltmp40:
	movq	%rax, -40(%rbp)
	movq	-40(%rbp), %rax
	movl	%edx, %eax
	movl	%eax, -44(%rbp)
	jmp	LBB6_10
LBB6_9:
	jmp	LBB6_3
LBB6_10:
	jmp	LBB6_5
LBB6_11:
	movq	-40(%rbp), %rax
	movq	%rax, %rdi
	callq	__Unwind_Resume_or_Rethrow
Leh_func_end6:
	.section	__TEXT,__gcc_except_tab
	.align	2
GCC_except_table6:
Lexception6:
	.byte	255
	.byte	155
	.byte	184
	.space	1
	.byte	3
	.byte	52
Lset24 = Leh_func_begin6-Leh_func_begin6
	.long	Lset24
Lset25 = Ltmp33-Leh_func_begin6
	.long	Lset25
	.long	0
	.byte	0
Lset26 = Ltmp33-Leh_func_begin6
	.long	Lset26
Lset27 = Ltmp36-Ltmp33
	.long	Lset27
Lset28 = Ltmp39-Leh_func_begin6
	.long	Lset28
	.byte	0
Lset29 = Ltmp37-Leh_func_begin6
	.long	Lset29
Lset30 = Ltmp38-Ltmp37
	.long	Lset30
Lset31 = Ltmp40-Leh_func_begin6
	.long	Lset31
	.byte	1
Lset32 = Ltmp38-Leh_func_begin6
	.long	Lset32
Lset33 = Leh_func_end6-Ltmp38
	.long	Lset33
	.long	0
	.byte	0


	.byte	127
	.byte	0

	.byte	0
	.align	2

.zerofill __DATA,__bss,__ZStL8__ioinit,1,3
	.section	__TEXT,__cstring,cstring_literals
L_.str:
	.asciz	 "Person destructor."

L_.str1:
	.asciz	 "Person constructor."

L_.str2:
	.asciz	 "Unnamed"

	.section	__DATA,__mod_init_func,mod_init_funcs
	.align	3
	.quad	__GLOBAL__I_main
	.section	__TEXT,__eh_frame,coalesced,no_toc+strip_static_syms+live_support
EH_frame0:
Lsection_eh_frame:
Leh_frame_common:
Lset34 = Leh_frame_common_end-Leh_frame_common_begin
	.long	Lset34
Leh_frame_common_begin:
	.long	0
	.byte	1
	.asciz	 "zPLR"
	.byte	1
	.byte	120
	.byte	16
	.byte	7
	.byte	155
	.long	___gxx_personality_v0@GOTPCREL+4
	.byte	16
	.byte	16
	.byte	12
	.byte	7
	.byte	8
	.byte	144
	.byte	1
	.align	3
Leh_frame_common_end:
	.globl	_main.eh
_main.eh:
Lset35 = Leh_frame_end1-Leh_frame_begin1
	.long	Lset35
Leh_frame_begin1:
Lset36 = Leh_frame_begin1-Leh_frame_common
	.long	Lset36
Ltmp44:
	.quad	Leh_func_begin1-Ltmp44
Lset37 = Leh_func_end1-Leh_func_begin1
	.quad	Lset37
	.byte	8
Ltmp45:
	.quad	Lexception1-Ltmp45
	.byte	4
Lset38 = Ltmp11-Leh_func_begin1
	.long	Lset38
	.byte	14
	.byte	16
	.byte	134
	.byte	2
	.byte	4
Lset39 = Ltmp12-Ltmp11
	.long	Lset39
	.byte	13
	.byte	6
	.align	3
Leh_frame_end1:

__GLOBAL__I_main.eh:
Lset40 = Leh_frame_end2-Leh_frame_begin2
	.long	Lset40
Leh_frame_begin2:
Lset41 = Leh_frame_begin2-Leh_frame_common
	.long	Lset41
Ltmp46:
	.quad	Leh_func_begin2-Ltmp46
Lset42 = Leh_func_end2-Leh_func_begin2
	.quad	Lset42
	.byte	8
	.quad	0
	.byte	4
Lset43 = Ltmp14-Leh_func_begin2
	.long	Lset43
	.byte	14
	.byte	16
	.byte	134
	.byte	2
	.byte	4
Lset44 = Ltmp15-Ltmp14
	.long	Lset44
	.byte	13
	.byte	6
	.align	3
Leh_frame_end2:

__Z41__static_initialization_and_destruction_0ii.eh:
Lset45 = Leh_frame_end3-Leh_frame_begin3
	.long	Lset45
Leh_frame_begin3:
Lset46 = Leh_frame_begin3-Leh_frame_common
	.long	Lset46
Ltmp47:
	.quad	Leh_func_begin3-Ltmp47
Lset47 = Leh_func_end3-Leh_func_begin3
	.quad	Lset47
	.byte	8
	.quad	0
	.byte	4
Lset48 = Ltmp16-Leh_func_begin3
	.long	Lset48
	.byte	14
	.byte	16
	.byte	134
	.byte	2
	.byte	4
Lset49 = Ltmp17-Ltmp16
	.long	Lset49
	.byte	13
	.byte	6
	.align	3
Leh_frame_end3:

___tcf_0.eh:
Lset50 = Leh_frame_end4-Leh_frame_begin4
	.long	Lset50
Leh_frame_begin4:
Lset51 = Leh_frame_begin4-Leh_frame_common
	.long	Lset51
Ltmp48:
	.quad	Leh_func_begin4-Ltmp48
Lset52 = Leh_func_end4-Leh_func_begin4
	.quad	Lset52
	.byte	8
	.quad	0
	.byte	4
Lset53 = Ltmp19-Leh_func_begin4
	.long	Lset53
	.byte	14
	.byte	16
	.byte	134
	.byte	2
	.byte	4
Lset54 = Ltmp20-Ltmp19
	.long	Lset54
	.byte	13
	.byte	6
	.align	3
Leh_frame_end4:

	.globl	__ZN6PersonD1Ev.eh
.weak_definition __ZN6PersonD1Ev.eh
__ZN6PersonD1Ev.eh:
Lset55 = Leh_frame_end5-Leh_frame_begin5
	.long	Lset55
Leh_frame_begin5:
Lset56 = Leh_frame_begin5-Leh_frame_common
	.long	Lset56
Ltmp49:
	.quad	Leh_func_begin5-Ltmp49
Lset57 = Leh_func_end5-Leh_func_begin5
	.quad	Lset57
	.byte	8
Ltmp50:
	.quad	Lexception5-Ltmp50
	.byte	4
Lset58 = Ltmp30-Leh_func_begin5
	.long	Lset58
	.byte	14
	.byte	16
	.byte	134
	.byte	2
	.byte	4
Lset59 = Ltmp31-Ltmp30
	.long	Lset59
	.byte	13
	.byte	6
	.align	3
Leh_frame_end5:

	.globl	__ZN6PersonC1ESs.eh
.weak_definition __ZN6PersonC1ESs.eh
__ZN6PersonC1ESs.eh:
Lset60 = Leh_frame_end6-Leh_frame_begin6
	.long	Lset60
Leh_frame_begin6:
Lset61 = Leh_frame_begin6-Leh_frame_common
	.long	Lset61
Ltmp51:
	.quad	Leh_func_begin6-Ltmp51
Lset62 = Leh_func_end6-Leh_func_begin6
	.quad	Lset62
	.byte	8
Ltmp52:
	.quad	Lexception6-Ltmp52
	.byte	4
Lset63 = Ltmp41-Leh_func_begin6
	.long	Lset63
	.byte	14
	.byte	16
	.byte	134
	.byte	2
	.byte	4
Lset64 = Ltmp42-Ltmp41
	.long	Lset64
	.byte	13
	.byte	6
	.align	3
Leh_frame_end6:


.subsections_via_symbols
