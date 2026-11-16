
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002be8f <.text+0x2ae8f>:
2002be8f:	d9 c9                	fxch   st(1)
2002be91:	83 ec 0c             	sub    esp,0xc
2002be94:	db 3c 24             	fstp   TBYTE PTR [esp]
2002be97:	dd 44 24 14          	fld    QWORD PTR [esp+0x14]
2002be9b:	e8 56 ff ff ff       	call   0x2002bdf6
2002bea0:	db 2c 24             	fld    TBYTE PTR [esp]
2002bea3:	d9 c9                	fxch   st(1)
2002bea5:	83 c4 0c             	add    esp,0xc
2002bea8:	58                   	pop    eax
2002bea9:	c2 08 00             	ret    0x8
