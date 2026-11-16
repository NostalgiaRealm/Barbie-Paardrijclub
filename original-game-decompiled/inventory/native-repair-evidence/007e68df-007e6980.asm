
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e68df <.text+0x3e58df>:
  7e68df:	d9 c9                	fxch   st(1)
  7e68e1:	83 ec 0c             	sub    esp,0xc
  7e68e4:	db 3c 24             	fstp   TBYTE PTR [esp]
  7e68e7:	dd 44 24 14          	fld    QWORD PTR [esp+0x14]
  7e68eb:	e8 69 fe ff ff       	call   0x7e6759
  7e68f0:	db 2c 24             	fld    TBYTE PTR [esp]
  7e68f3:	d9 c9                	fxch   st(1)
  7e68f5:	83 c4 0c             	add    esp,0xc
  7e68f8:	58                   	pop    eax
  7e68f9:	c2 08 00             	ret    0x8
  7e68fc:	dc 7c 24 08          	fdivr  QWORD PTR [esp+0x8]
  7e6900:	58                   	pop    eax
  7e6901:	c2 08 00             	ret    0x8
  7e6904:	50                   	push   eax
  7e6905:	df e0                	fnstsw ax
  7e6907:	25 00 38 00 00       	and    eax,0x3800
  7e690c:	74 0d                	je     0x7e691b
  7e690e:	df 44 24 08          	fild   WORD PTR [esp+0x8]
  7e6912:	e8 42 fe ff ff       	call   0x7e6759
  7e6917:	58                   	pop    eax
  7e6918:	c2 04 00             	ret    0x4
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
  7e6938:	50                   	push   eax
  7e6939:	df e0                	fnstsw ax
  7e693b:	25 00 38 00 00       	and    eax,0x3800
  7e6940:	74 0d                	je     0x7e694f
  7e6942:	db 44 24 08          	fild   DWORD PTR [esp+0x8]
  7e6946:	e8 0e fe ff ff       	call   0x7e6759
  7e694b:	58                   	pop    eax
  7e694c:	c2 04 00             	ret    0x4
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
  7e696c:	50                   	push   eax
  7e696d:	83 ec 2c             	sub    esp,0x2c
  7e6970:	db 3c 24             	fstp   TBYTE PTR [esp]
  7e6973:	db 7c 24 0c          	fstp   TBYTE PTR [esp+0xc]
  7e6977:	e8 14 f8 ff ff       	call   0x7e6190
  7e697c:	83 c4 2c             	add    esp,0x2c
  7e697f:	58                   	pop    eax
  7e6980:	c3                   	ret
