
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002beb4 <.text+0x2aeb4>:
2002beb4:	50                   	push   eax
2002beb5:	df e0                	fnstsw ax
2002beb7:	25 00 38 00 00       	and    eax,0x3800
2002bebc:	74 0d                	je     0x2002becb
2002bebe:	df 44 24 08          	fild   WORD PTR [esp+0x8]
2002bec2:	e8 2f ff ff ff       	call   0x2002bdf6
2002bec7:	58                   	pop    eax
2002bec8:	c2 04 00             	ret    0x4
