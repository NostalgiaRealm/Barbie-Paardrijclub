
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

00746d6d <.text+0x345d6d>:
  746d6d:	c1 e0 08             	shl    eax,0x8
  746d70:	c1 f9 08             	sar    ecx,0x8
  746d73:	0b c2                	or     eax,edx
  746d75:	81 e1 ff ff 00 00    	and    ecx,0xffff
  746d7b:	c1 e0 08             	shl    eax,0x8
  746d7e:	0b c1                	or     eax,ecx
  746d80:	66 8b 4c 24 2c       	mov    cx,WORD PTR [esp+0x2c]
  746d85:	89 07                	mov    DWORD PTR [edi],eax
  746d87:	66 89 0e             	mov    WORD PTR [esi],cx
