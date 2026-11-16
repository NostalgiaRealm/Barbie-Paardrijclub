
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e246a <.text+0x3e146a>:
  7e246a:	d9 ed                	fldln2
  7e246c:	d9 c9                	fxch   st(1)
  7e246e:	d9 e4                	ftst
  7e2470:	9b dd bd 60 ff ff ff 	fstsw  WORD PTR [ebp-0xa0]
  7e2477:	9b                   	fwait
  7e2478:	f6 85 61 ff ff ff 41 	test   BYTE PTR [ebp-0x9f],0x41
  7e247f:	75 d2                	jne    0x7e2453
  7e2481:	d9 f1                	fyl2x
  7e2483:	c3                   	ret
