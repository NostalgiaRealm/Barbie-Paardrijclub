
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e2581 <.text+0x3e1581>:
  7e2581:	d9 c0                	fld    st(0)
  7e2583:	d9 fc                	frndint
  7e2585:	d8 d9                	fcomp  st(1)
  7e2587:	9b df e0             	fstsw  ax
  7e258a:	9e                   	sahf
  7e258b:	75 1a                	jne    0x7e25a7
  7e258d:	d9 c0                	fld    st(0)
  7e258f:	dc 0d f2 8d 80 00    	fmul   QWORD PTR ds:0x808df2
  7e2595:	d9 c0                	fld    st(0)
  7e2597:	d9 fc                	frndint
  7e2599:	de d9                	fcompp
  7e259b:	9b df e0             	fstsw  ax
  7e259e:	9e                   	sahf
  7e259f:	74 0d                	je     0x7e25ae
  7e25a1:	b8 01 00 00 00       	mov    eax,0x1
  7e25a6:	c3                   	ret
  7e25a7:	b8 00 00 00 00       	mov    eax,0x0
  7e25ac:	eb f8                	jmp    0x7e25a6
  7e25ae:	b8 02 00 00 00       	mov    eax,0x2
  7e25b3:	eb f1                	jmp    0x7e25a6
