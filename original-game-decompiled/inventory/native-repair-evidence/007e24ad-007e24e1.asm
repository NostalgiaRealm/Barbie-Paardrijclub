
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e24ad <.text+0x3e14ad>:
  7e24ad:	e8 cf 00 00 00       	call   0x7e2581
  7e24b2:	dd d8                	fstp   st(0)
  7e24b4:	dd d8                	fstp   st(0)
  7e24b6:	0a c9                	or     cl,cl
  7e24b8:	75 0e                	jne    0x7e24c8
  7e24ba:	d9 ee                	fldz
  7e24bc:	83 f8 01             	cmp    eax,0x1
  7e24bf:	75 06                	jne    0x7e24c7
  7e24c1:	0a ed                	or     ch,ch
  7e24c3:	74 02                	je     0x7e24c7
  7e24c5:	d9 e0                	fchs
  7e24c7:	c3                   	ret
  7e24c8:	c6 85 70 ff ff ff 02 	mov    BYTE PTR [ebp-0x90],0x2
  7e24cf:	db 2d c0 8d 80 00    	fld    TBYTE PTR ds:0x808dc0
  7e24d5:	83 f8 01             	cmp    eax,0x1
  7e24d8:	75 ed                	jne    0x7e24c7
  7e24da:	0a ed                	or     ch,ch
  7e24dc:	74 e9                	je     0x7e24c7
  7e24de:	d9 e0                	fchs
  7e24e0:	eb e5                	jmp    0x7e24c7
