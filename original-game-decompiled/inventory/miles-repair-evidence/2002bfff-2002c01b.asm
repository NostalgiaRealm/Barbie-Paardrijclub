
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002bfff <.text+0x2afff>:
2002bfff:	d9 c9                	fxch   st(1)
2002c001:	83 ec 0c             	sub    esp,0xc
2002c004:	db 3c 24             	fstp   TBYTE PTR [esp]
2002c007:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
2002c00b:	e8 f9 fd ff ff       	call   0x2002be09
2002c010:	db 2c 24             	fld    TBYTE PTR [esp]
2002c013:	d9 c9                	fxch   st(1)
2002c015:	83 c4 0c             	add    esp,0xc
2002c018:	58                   	pop    eax
2002c019:	c2 04 00             	ret    0x4
