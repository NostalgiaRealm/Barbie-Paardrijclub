
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e694f <.text+0x3e594f>:
  7e694f:	d9 c9                	fxch   st(1)
  7e6951:	83 ec 0c             	sub    esp,0xc
  7e6954:	db 3c 24             	fstp   TBYTE PTR [esp]
  7e6957:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  7e695b:	e8 f9 fd ff ff       	call   0x7e6759
  7e6960:	db 2c 24             	fld    TBYTE PTR [esp]
  7e6963:	d9 c9                	fxch   st(1)
  7e6965:	83 c4 0c             	add    esp,0xc
  7e6968:	58                   	pop    eax
  7e6969:	c2 04 00             	ret    0x4
