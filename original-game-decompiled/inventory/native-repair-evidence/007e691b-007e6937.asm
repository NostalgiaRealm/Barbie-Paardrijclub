
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e691b <.text+0x3e591b>:
  7e691b:	d9 c9                	fxch   st(1)
  7e691d:	83 ec 0c             	sub    esp,0xc
  7e6920:	db 3c 24             	fstp   TBYTE PTR [esp]
  7e6923:	df 44 24 14          	fild   WORD PTR [esp+0x14]
  7e6927:	e8 2d fe ff ff       	call   0x7e6759
  7e692c:	db 2c 24             	fld    TBYTE PTR [esp]
  7e692f:	d9 c9                	fxch   st(1)
  7e6931:	83 c4 0c             	add    esp,0xc
  7e6934:	58                   	pop    eax
  7e6935:	c2 04 00             	ret    0x4
