
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e6838 <.text+0x3e5838>:
  7e6838:	50                   	push   eax
  7e6839:	df e0                	fnstsw ax
  7e683b:	25 00 38 00 00       	and    eax,0x3800
  7e6840:	74 0d                	je     0x7e684f
  7e6842:	db 44 24 08          	fild   DWORD PTR [esp+0x8]
  7e6846:	e8 fb fe ff ff       	call   0x7e6746
  7e684b:	58                   	pop    eax
  7e684c:	c2 04 00             	ret    0x4
