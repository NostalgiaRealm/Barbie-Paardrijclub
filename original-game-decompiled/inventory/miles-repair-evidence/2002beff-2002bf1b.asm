
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002beff <.text+0x2aeff>:
2002beff:	d9 c9                	fxch   st(1)
2002bf01:	83 ec 0c             	sub    esp,0xc
2002bf04:	db 3c 24             	fstp   TBYTE PTR [esp]
2002bf07:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
2002bf0b:	e8 e6 fe ff ff       	call   0x2002bdf6
2002bf10:	db 2c 24             	fld    TBYTE PTR [esp]
2002bf13:	d9 c9                	fxch   st(1)
2002bf15:	83 c4 0c             	add    esp,0xc
2002bf18:	58                   	pop    eax
2002bf19:	c2 04 00             	ret    0x4
