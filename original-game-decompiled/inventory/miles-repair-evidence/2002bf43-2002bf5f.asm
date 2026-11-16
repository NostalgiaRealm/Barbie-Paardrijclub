
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002bf43 <.text+0x2af43>:
2002bf43:	d9 c9                	fxch   st(1)
2002bf45:	83 ec 0c             	sub    esp,0xc
2002bf48:	db 3c 24             	fstp   TBYTE PTR [esp]
2002bf4b:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
2002bf4f:	e8 b5 fe ff ff       	call   0x2002be09
2002bf54:	db 2c 24             	fld    TBYTE PTR [esp]
2002bf57:	d9 c9                	fxch   st(1)
2002bf59:	83 c4 0c             	add    esp,0xc
2002bf5c:	58                   	pop    eax
2002bf5d:	c2 04 00             	ret    0x4
