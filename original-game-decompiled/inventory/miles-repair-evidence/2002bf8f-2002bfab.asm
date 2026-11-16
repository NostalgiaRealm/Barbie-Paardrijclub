
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002bf8f <.text+0x2af8f>:
2002bf8f:	d9 c9                	fxch   st(1)
2002bf91:	83 ec 0c             	sub    esp,0xc
2002bf94:	db 3c 24             	fstp   TBYTE PTR [esp]
2002bf97:	dd 44 24 14          	fld    QWORD PTR [esp+0x14]
2002bf9b:	e8 69 fe ff ff       	call   0x2002be09
2002bfa0:	db 2c 24             	fld    TBYTE PTR [esp]
2002bfa3:	d9 c9                	fxch   st(1)
2002bfa5:	83 c4 0c             	add    esp,0xc
2002bfa8:	58                   	pop    eax
2002bfa9:	c2 08 00             	ret    0x8
