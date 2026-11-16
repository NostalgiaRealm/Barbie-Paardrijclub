
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e6938 <.text+0x3e5938>:
  7e6938:	50                   	push   eax
  7e6939:	df e0                	fnstsw ax
  7e693b:	25 00 38 00 00       	and    eax,0x3800
  7e6940:	74 0d                	je     0x7e694f
  7e6942:	db 44 24 08          	fild   DWORD PTR [esp+0x8]
  7e6946:	e8 0e fe ff ff       	call   0x7e6759
  7e694b:	58                   	pop    eax
  7e694c:	c2 04 00             	ret    0x4
