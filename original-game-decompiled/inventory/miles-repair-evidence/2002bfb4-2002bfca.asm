
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002bfb4 <.text+0x2afb4>:
2002bfb4:	50                   	push   eax
2002bfb5:	df e0                	fnstsw ax
2002bfb7:	25 00 38 00 00       	and    eax,0x3800
2002bfbc:	74 0d                	je     0x2002bfcb
2002bfbe:	df 44 24 08          	fild   WORD PTR [esp+0x8]
2002bfc2:	e8 42 fe ff ff       	call   0x2002be09
2002bfc7:	58                   	pop    eax
2002bfc8:	c2 04 00             	ret    0x4
