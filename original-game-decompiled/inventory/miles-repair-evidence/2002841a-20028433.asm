
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002841a <.text+0x2741a>:
2002841a:	d9 ed                	fldln2
2002841c:	d9 c9                	fxch   st(1)
2002841e:	d9 e4                	ftst
20028420:	9b dd bd 60 ff ff ff 	fstsw  WORD PTR [ebp-0xa0]
20028427:	9b                   	fwait
20028428:	f6 85 61 ff ff ff 41 	test   BYTE PTR [ebp-0x9f],0x41
2002842f:	75 d2                	jne    0x20028403
20028431:	d9 f1                	fyl2x
20028433:	c3                   	ret
