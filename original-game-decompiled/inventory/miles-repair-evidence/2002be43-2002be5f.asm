
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002be43 <.text+0x2ae43>:
2002be43:	d9 c9                	fxch   st(1)
2002be45:	83 ec 0c             	sub    esp,0xc
2002be48:	db 3c 24             	fstp   TBYTE PTR [esp]
2002be4b:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
2002be4f:	e8 a2 ff ff ff       	call   0x2002bdf6
2002be54:	db 2c 24             	fld    TBYTE PTR [esp]
2002be57:	d9 c9                	fxch   st(1)
2002be59:	83 c4 0c             	add    esp,0xc
2002be5c:	58                   	pop    eax
2002be5d:	c2 04 00             	ret    0x4
