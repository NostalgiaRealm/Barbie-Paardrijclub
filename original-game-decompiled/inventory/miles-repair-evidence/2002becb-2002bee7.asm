
original-game-decompiled/original/disc/Mss32.dll:     file format pei-i386


Disassembly of section .text:

2002becb <.text+0x2aecb>:
2002becb:	d9 c9                	fxch   st(1)
2002becd:	83 ec 0c             	sub    esp,0xc
2002bed0:	db 3c 24             	fstp   TBYTE PTR [esp]
2002bed3:	df 44 24 14          	fild   WORD PTR [esp+0x14]
2002bed7:	e8 1a ff ff ff       	call   0x2002bdf6
2002bedc:	db 2c 24             	fld    TBYTE PTR [esp]
2002bedf:	d9 c9                	fxch   st(1)
2002bee1:	83 c4 0c             	add    esp,0xc
2002bee4:	58                   	pop    eax
2002bee5:	c2 04 00             	ret    0x4
