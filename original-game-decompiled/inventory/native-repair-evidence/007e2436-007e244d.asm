
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e2436 <.text+0x3e1436>:
  7e2436:	e8 46 01 00 00       	call   0x7e2581
  7e243b:	0b c0                	or     eax,eax
  7e243d:	74 14                	je     0x7e2453
  7e243f:	32 ed                	xor    ch,ch
  7e2441:	83 f8 02             	cmp    eax,0x2
  7e2444:	74 02                	je     0x7e2448
  7e2446:	f6 d5                	not    ch
  7e2448:	d9 c9                	fxch   st(1)
  7e244a:	d9 e1                	fabs
  7e244c:	eb 9f                	jmp    0x7e23ed
