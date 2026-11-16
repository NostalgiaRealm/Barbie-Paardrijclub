
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e25b5 <.text+0x3e15b5>:
  7e25b5:	56                   	push   esi
  7e25b6:	83 ec 74             	sub    esp,0x74
  7e25b9:	8b f4                	mov    esi,esp
  7e25bb:	56                   	push   esi
  7e25bc:	83 ec 08             	sub    esp,0x8
  7e25bf:	dd 1c 24             	fstp   QWORD PTR [esp]
  7e25c2:	83 ec 08             	sub    esp,0x8
  7e25c5:	dd 1c 24             	fstp   QWORD PTR [esp]
  7e25c8:	9b dd 76 08          	fsave  [esi+0x8]
  7e25cc:	e8 db 03 00 00       	call   0x7e29ac
  7e25d1:	83 c4 14             	add    esp,0x14
  7e25d4:	dd 66 08             	frstor [esi+0x8]
  7e25d7:	dd 06                	fld    QWORD PTR [esi]
  7e25d9:	83 c4 74             	add    esp,0x74
  7e25dc:	5e                   	pop    esi
  7e25dd:	85 c0                	test   eax,eax
  7e25df:	74 05                	je     0x7e25e6
  7e25e1:	e9 c3 01 00 00       	jmp    0x7e27a9
  7e25e6:	c3                   	ret
