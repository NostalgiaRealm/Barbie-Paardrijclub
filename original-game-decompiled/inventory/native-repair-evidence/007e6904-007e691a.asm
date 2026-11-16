
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e6904 <.text+0x3e5904>:
  7e6904:	50                   	push   eax
  7e6905:	df e0                	fnstsw ax
  7e6907:	25 00 38 00 00       	and    eax,0x3800
  7e690c:	74 0d                	je     0x7e691b
  7e690e:	df 44 24 08          	fild   WORD PTR [esp+0x8]
  7e6912:	e8 42 fe ff ff       	call   0x7e6759
  7e6917:	58                   	pop    eax
  7e6918:	c2 04 00             	ret    0x4
