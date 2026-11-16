
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002bfe8 <.text+0x2afe8>:
2002bfe8:	50                   	push   eax
2002bfe9:	df e0                	fnstsw ax
2002bfeb:	25 00 38 00 00       	and    eax,0x3800
2002bff0:	74 0d                	je     0x2002bfff
2002bff2:	db 44 24 08          	fild   DWORD PTR [esp+0x8]
2002bff6:	e8 0e fe ff ff       	call   0x2002be09
2002bffb:	58                   	pop    eax
2002bffc:	c2 04 00             	ret    0x4
