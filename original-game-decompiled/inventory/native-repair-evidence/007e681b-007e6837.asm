
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e681b <.text+0x3e581b>:
  7e681b:	d9 c9                	fxch   st(1)
  7e681d:	83 ec 0c             	sub    esp,0xc
  7e6820:	db 3c 24             	fstp   TBYTE PTR [esp]
  7e6823:	df 44 24 14          	fild   WORD PTR [esp+0x14]
  7e6827:	e8 1a ff ff ff       	call   0x7e6746
  7e682c:	db 2c 24             	fld    TBYTE PTR [esp]
  7e682f:	d9 c9                	fxch   st(1)
  7e6831:	83 c4 0c             	add    esp,0xc
  7e6834:	58                   	pop    eax
  7e6835:	c2 04 00             	ret    0x4
