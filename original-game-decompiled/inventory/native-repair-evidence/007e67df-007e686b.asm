
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e67df <.text+0x3e57df>:
  7e67df:	d9 c9                	fxch   st(1)
  7e67e1:	83 ec 0c             	sub    esp,0xc
  7e67e4:	db 3c 24             	fstp   TBYTE PTR [esp]
  7e67e7:	dd 44 24 14          	fld    QWORD PTR [esp+0x14]
  7e67eb:	e8 56 ff ff ff       	call   0x7e6746
  7e67f0:	db 2c 24             	fld    TBYTE PTR [esp]
  7e67f3:	d9 c9                	fxch   st(1)
  7e67f5:	83 c4 0c             	add    esp,0xc
  7e67f8:	58                   	pop    eax
  7e67f9:	c2 08 00             	ret    0x8
  7e67fc:	dc 74 24 08          	fdiv   QWORD PTR [esp+0x8]
  7e6800:	58                   	pop    eax
  7e6801:	c2 08 00             	ret    0x8
  7e6804:	50                   	push   eax
  7e6805:	df e0                	fnstsw ax
  7e6807:	25 00 38 00 00       	and    eax,0x3800
  7e680c:	74 0d                	je     0x7e681b
  7e680e:	df 44 24 08          	fild   WORD PTR [esp+0x8]
  7e6812:	e8 2f ff ff ff       	call   0x7e6746
  7e6817:	58                   	pop    eax
  7e6818:	c2 04 00             	ret    0x4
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
  7e6838:	50                   	push   eax
  7e6839:	df e0                	fnstsw ax
  7e683b:	25 00 38 00 00       	and    eax,0x3800
  7e6840:	74 0d                	je     0x7e684f
  7e6842:	db 44 24 08          	fild   DWORD PTR [esp+0x8]
  7e6846:	e8 fb fe ff ff       	call   0x7e6746
  7e684b:	58                   	pop    eax
  7e684c:	c2 04 00             	ret    0x4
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
