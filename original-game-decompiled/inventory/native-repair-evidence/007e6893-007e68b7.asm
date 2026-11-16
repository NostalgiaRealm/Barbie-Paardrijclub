
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e6893 <.text+0x3e5893>:
  7e6893:	d9 c9                	fxch   st(1)
  7e6895:	83 ec 0c             	sub    esp,0xc
  7e6898:	db 3c 24             	fstp   TBYTE PTR [esp]
  7e689b:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  7e689f:	e8 b5 fe ff ff       	call   0x7e6759
  7e68a4:	db 2c 24             	fld    TBYTE PTR [esp]
  7e68a7:	d9 c9                	fxch   st(1)
  7e68a9:	83 c4 0c             	add    esp,0xc
  7e68ac:	58                   	pop    eax
  7e68ad:	c2 04 00             	ret    0x4
  7e68b0:	d8 7c 24 08          	fdivr  DWORD PTR [esp+0x8]
  7e68b4:	58                   	pop    eax
  7e68b5:	c2 04 00             	ret    0x4
