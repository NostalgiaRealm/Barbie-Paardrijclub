
original-game-decompiled/extracted/inno-complete/embedded/decompress.dll:     file format pei-i386


Disassembly of section .text:

011043f0 <.text+0x33f0>:
 11043f0:	51                   	push   ecx
 11043f1:	3d 00 10 00 00       	cmp    eax,0x1000
 11043f6:	8d 4c 24 08          	lea    ecx,[esp+0x8]
 11043fa:	72 14                	jb     0x1104410
 11043fc:	81 e9 00 10 00 00    	sub    ecx,0x1000
 1104402:	2d 00 10 00 00       	sub    eax,0x1000
 1104407:	85 01                	test   DWORD PTR [ecx],eax
 1104409:	3d 00 10 00 00       	cmp    eax,0x1000
 110440e:	73 ec                	jae    0x11043fc
 1104410:	2b c8                	sub    ecx,eax
 1104412:	8b c4                	mov    eax,esp
 1104414:	85 01                	test   DWORD PTR [ecx],eax
 1104416:	8b e1                	mov    esp,ecx
 1104418:	8b 08                	mov    ecx,DWORD PTR [eax]
 110441a:	8b 40 04             	mov    eax,DWORD PTR [eax+0x4]
 110441d:	50                   	push   eax
 110441e:	c3                   	ret
