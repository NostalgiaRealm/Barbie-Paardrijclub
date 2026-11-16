
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

007e25f0 <.text+0x3e15f0>:
  7e25f0:	80 7a 0e 05          	cmp    BYTE PTR [edx+0xe],0x5
  7e25f4:	75 11                	jne    0x7e2607
  7e25f6:	66 8b 9d 5c ff ff ff 	mov    bx,WORD PTR [ebp-0xa4]
  7e25fd:	80 cf 02             	or     bh,0x2
  7e2600:	80 e7 fe             	and    bh,0xfe
  7e2603:	b3 3f                	mov    bl,0x3f
  7e2605:	eb 04                	jmp    0x7e260b
  7e2607:	66 bb 3f 13          	mov    bx,0x133f
  7e260b:	66 89 9d 5e ff ff ff 	mov    WORD PTR [ebp-0xa2],bx
  7e2612:	d9 ad 5e ff ff ff    	fldcw  WORD PTR [ebp-0xa2]
  7e2618:	bb 4d 8e 80 00       	mov    ebx,0x808e4d
  7e261d:	d9 e5                	fxam
  7e261f:	89 95 6c ff ff ff    	mov    DWORD PTR [ebp-0x94],edx
  7e2625:	9b dd bd 60 ff ff ff 	fstsw  WORD PTR [ebp-0xa0]
  7e262c:	c6 85 70 ff ff ff 00 	mov    BYTE PTR [ebp-0x90],0x0
  7e2633:	9b                   	fwait
  7e2634:	8a 8d 61 ff ff ff    	mov    cl,BYTE PTR [ebp-0x9f]
  7e263a:	d0 e1                	shl    cl,1
  7e263c:	d0 f9                	sar    cl,1
  7e263e:	d0 c1                	rol    cl,1
  7e2640:	8a c1                	mov    al,cl
  7e2642:	24 0f                	and    al,0xf
  7e2644:	d7                   	xlat   BYTE PTR ds:[ebx]
  7e2645:	0f be c0             	movsx  eax,al
  7e2648:	81 e1 04 04 00 00    	and    ecx,0x404
  7e264e:	8b da                	mov    ebx,edx
  7e2650:	03 d8                	add    ebx,eax
  7e2652:	83 c3 10             	add    ebx,0x10
  7e2655:	ff 23                	jmp    DWORD PTR [ebx]
