
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e6793 <.text+0x3e5793>:
  7e6793:	d9 c9                	fxch   st(1)
  7e6795:	83 ec 0c             	sub    esp,0xc
  7e6798:	db 3c 24             	fstp   TBYTE PTR [esp]
  7e679b:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  7e679f:	e8 a2 ff ff ff       	call   0x7e6746
  7e67a4:	db 2c 24             	fld    TBYTE PTR [esp]
  7e67a7:	d9 c9                	fxch   st(1)
  7e67a9:	83 c4 0c             	add    esp,0xc
  7e67ac:	58                   	pop    eax
  7e67ad:	c2 04 00             	ret    0x4
  7e67b0:	d8 74 24 08          	fdiv   DWORD PTR [esp+0x8]
  7e67b4:	58                   	pop    eax
  7e67b5:	c2 04 00             	ret    0x4
