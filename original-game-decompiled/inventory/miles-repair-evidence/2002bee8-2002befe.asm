
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002bee8 <.text+0x2aee8>:
2002bee8:	50                   	push   eax
2002bee9:	df e0                	fnstsw ax
2002beeb:	25 00 38 00 00       	and    eax,0x3800
2002bef0:	74 0d                	je     0x2002beff
2002bef2:	db 44 24 08          	fild   DWORD PTR [esp+0x8]
2002bef6:	e8 fb fe ff ff       	call   0x2002bdf6
2002befb:	58                   	pop    eax
2002befc:	c2 04 00             	ret    0x4
