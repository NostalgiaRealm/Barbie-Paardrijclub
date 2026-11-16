
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e684f <.text+0x3e584f>:
  7e684f:	d9 c9                	fxch   st(1)
  7e6851:	83 ec 0c             	sub    esp,0xc
  7e6854:	db 3c 24             	fstp   TBYTE PTR [esp]
  7e6857:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  7e685b:	e8 e6 fe ff ff       	call   0x7e6746
  7e6860:	db 2c 24             	fld    TBYTE PTR [esp]
  7e6863:	d9 c9                	fxch   st(1)
  7e6865:	83 c4 0c             	add    esp,0xc
  7e6868:	58                   	pop    eax
  7e6869:	c2 04 00             	ret    0x4
