
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e2657 <.text+0x3e1657>:
  7e2657:	80 7a 0e 05          	cmp    BYTE PTR [edx+0xe],0x5
  7e265b:	75 11                	jne    0x7e266e
  7e265d:	66 8b 9d 5c ff ff ff 	mov    bx,WORD PTR [ebp-0xa4]
  7e2664:	80 cf 02             	or     bh,0x2
  7e2667:	80 e7 fe             	and    bh,0xfe
  7e266a:	b3 3f                	mov    bl,0x3f
  7e266c:	eb 04                	jmp    0x7e2672
  7e266e:	66 bb 3f 13          	mov    bx,0x133f
  7e2672:	66 89 9d 5e ff ff ff 	mov    WORD PTR [ebp-0xa2],bx
  7e2679:	d9 ad 5e ff ff ff    	fldcw  WORD PTR [ebp-0xa2]
  7e267f:	bb 4d 8e 80 00       	mov    ebx,0x808e4d
  7e2684:	d9 e5                	fxam
  7e2686:	89 95 6c ff ff ff    	mov    DWORD PTR [ebp-0x94],edx
  7e268c:	9b dd bd 60 ff ff ff 	fstsw  WORD PTR [ebp-0xa0]
  7e2693:	c6 85 70 ff ff ff 00 	mov    BYTE PTR [ebp-0x90],0x0
  7e269a:	d9 c9                	fxch   st(1)
  7e269c:	8a 8d 61 ff ff ff    	mov    cl,BYTE PTR [ebp-0x9f]
  7e26a2:	d9 e5                	fxam
  7e26a4:	9b dd bd 60 ff ff ff 	fstsw  WORD PTR [ebp-0xa0]
  7e26ab:	d9 c9                	fxch   st(1)
  7e26ad:	8a ad 61 ff ff ff    	mov    ch,BYTE PTR [ebp-0x9f]
  7e26b3:	d0 e5                	shl    ch,1
  7e26b5:	d0 fd                	sar    ch,1
  7e26b7:	d0 c5                	rol    ch,1
  7e26b9:	8a c5                	mov    al,ch
  7e26bb:	24 0f                	and    al,0xf
  7e26bd:	d7                   	xlat   BYTE PTR ds:[ebx]
  7e26be:	8a e0                	mov    ah,al
  7e26c0:	d0 e1                	shl    cl,1
  7e26c2:	d0 f9                	sar    cl,1
  7e26c4:	d0 c1                	rol    cl,1
  7e26c6:	8a c1                	mov    al,cl
  7e26c8:	24 0f                	and    al,0xf
  7e26ca:	d7                   	xlat   BYTE PTR ds:[ebx]
  7e26cb:	d0 e4                	shl    ah,1
  7e26cd:	d0 e4                	shl    ah,1
  7e26cf:	0a c4                	or     al,ah
  7e26d1:	0f be c0             	movsx  eax,al
  7e26d4:	81 e1 04 04 00 00    	and    ecx,0x404
  7e26da:	8b da                	mov    ebx,edx
  7e26dc:	03 d8                	add    ebx,eax
  7e26de:	83 c3 10             	add    ebx,0x10
  7e26e1:	ff 23                	jmp    DWORD PTR [ebx]
