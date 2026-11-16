
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002bfcb <.text+0x2afcb>:
2002bfcb:	d9 c9                	fxch   st(1)
2002bfcd:	83 ec 0c             	sub    esp,0xc
2002bfd0:	db 3c 24             	fstp   TBYTE PTR [esp]
2002bfd3:	df 44 24 14          	fild   WORD PTR [esp+0x14]
2002bfd7:	e8 2d fe ff ff       	call   0x2002be09
2002bfdc:	db 2c 24             	fld    TBYTE PTR [esp]
2002bfdf:	d9 c9                	fxch   st(1)
2002bfe1:	83 c4 0c             	add    esp,0xc
2002bfe4:	58                   	pop    eax
2002bfe5:	c2 04 00             	ret    0x4
