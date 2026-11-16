
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e6804 <.text+0x3e5804>:
  7e6804:	50                   	push   eax
  7e6805:	df e0                	fnstsw ax
  7e6807:	25 00 38 00 00       	and    eax,0x3800
  7e680c:	74 0d                	je     0x7e681b
  7e680e:	df 44 24 08          	fild   WORD PTR [esp+0x8]
  7e6812:	e8 2f ff ff ff       	call   0x7e6746
  7e6817:	58                   	pop    eax
  7e6818:	c2 04 00             	ret    0x4
