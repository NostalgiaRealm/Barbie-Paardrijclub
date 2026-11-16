
original-game-decompiled/original/disc/Smackw32.dll:     file format pei-i386


Disassembly of section _UNSTEXT:

1000f1d1 <_UNSTEXT+0x11d1>:
1000f1d1:	eb 0d                	jmp    0x1000f1e0
1000f1d3:	87 db                	xchg   ebx,ebx
1000f1d5:	87 c9                	xchg   ecx,ecx
1000f1d7:	87 db                	xchg   ebx,ebx
1000f1d9:	87 c9                	xchg   ecx,ecx
1000f1db:	87 db                	xchg   ebx,ebx
1000f1dd:	87 c9                	xchg   ecx,ecx
1000f1df:	90                   	nop
1000f1e0:	01 15 f4 4c 01 10    	add    DWORD PTR ds:0x10014cf4,edx
1000f1e6:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
1000f1ec:	39 0d f0 4c 01 10    	cmp    DWORD PTR ds:0x10014cf0,ecx
1000f1f2:	77 3c                	ja     0x1000f230
1000f1f4:	8b 1d f0 4c 01 10    	mov    ebx,DWORD PTR ds:0x10014cf0
1000f1fa:	83 c1 0f             	add    ecx,0xf
1000f1fd:	c1 e9 04             	shr    ecx,0x4
1000f200:	c1 eb 04             	shr    ebx,0x4
1000f203:	3b d9                	cmp    ebx,ecx
1000f205:	74 1a                	je     0x1000f221
1000f207:	03 1d f8 4c 01 10    	add    ebx,DWORD PTR ds:0x10014cf8
1000f20d:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
1000f213:	c6 03 01             	mov    BYTE PTR [ebx],0x1
1000f216:	43                   	inc    ebx
1000f217:	3b d9                	cmp    ebx,ecx
1000f219:	75 f8                	jne    0x1000f213
1000f21b:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
1000f221:	c1 e1 04             	shl    ecx,0x4
1000f224:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
1000f22a:	87 db                	xchg   ebx,ebx
1000f22c:	87 c9                	xchg   ecx,ecx
1000f22e:	87 db                	xchg   ebx,ebx
1000f230:	ff 15 10 51 01 10    	call   DWORD PTR ds:0x10015110
1000f236:	89 2d 68 4b 01 10    	mov    DWORD PTR ds:0x10014b68,ebp
1000f23c:	89 35 6c 4b 01 10    	mov    DWORD PTR ds:0x10014b6c,esi
1000f242:	8b d0                	mov    edx,eax
1000f244:	8b e8                	mov    ebp,eax
1000f246:	c1 c8 10             	ror    eax,0x10
1000f249:	66 8b d0             	mov    dx,ax
1000f24c:	8b c5                	mov    eax,ebp
1000f24e:	25 ff 00 00 00       	and    eax,0xff
1000f253:	ff 14 85 00 4d 01 10 	call   DWORD PTR [eax*4+0x10014d00]
1000f25a:	8b f3                	mov    esi,ebx
1000f25c:	8b c8                	mov    ecx,eax
1000f25e:	8a dc                	mov    bl,ah
1000f260:	c1 e9 10             	shr    ecx,0x10
1000f263:	81 e3 ff 00 00 00    	and    ebx,0xff
1000f269:	25 ff 00 00 00       	and    eax,0xff
1000f26e:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000f275:	10 
1000f276:	c1 e3 10             	shl    ebx,0x10
1000f279:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f280:	10 
1000f281:	8a c5                	mov    al,ch
1000f283:	89 1f                	mov    DWORD PTR [edi],ebx
1000f285:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f28b:	81 e1 ff 00 00 00    	and    ecx,0xff
1000f291:	89 1f                	mov    DWORD PTR [edi],ebx
1000f293:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f29a:	10 
1000f29b:	2b 3d 50 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b50
1000f2a1:	c1 e3 10             	shl    ebx,0x10
1000f2a4:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000f2ab:	10 
1000f2ac:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f2af:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f2b5:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f2b8:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f2be:	8b de                	mov    ebx,esi
1000f2c0:	8b cb                	mov    ecx,ebx
1000f2c2:	8a c7                	mov    al,bh
1000f2c4:	c1 e9 10             	shr    ecx,0x10
1000f2c7:	25 ff 00 00 00       	and    eax,0xff
1000f2cc:	81 e3 ff 00 00 00    	and    ebx,0xff
1000f2d2:	66 8b 04 45 70 51 01 	mov    ax,WORD PTR [eax*2+0x10015170]
1000f2d9:	10 
1000f2da:	c1 e0 10             	shl    eax,0x10
1000f2dd:	66 8b 04 5d 70 51 01 	mov    ax,WORD PTR [ebx*2+0x10015170]
1000f2e4:	10 
1000f2e5:	8a dd                	mov    bl,ch
1000f2e7:	89 07                	mov    DWORD PTR [edi],eax
1000f2e9:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f2ef:	81 e1 ff 00 00 00    	and    ecx,0xff
1000f2f5:	89 07                	mov    DWORD PTR [edi],eax
1000f2f7:	66 8b 04 5d 70 51 01 	mov    ax,WORD PTR [ebx*2+0x10015170]
1000f2fe:	10 
1000f2ff:	2b 3d 50 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b50
1000f305:	c1 e0 10             	shl    eax,0x10
1000f308:	66 8b 04 4d 70 51 01 	mov    ax,WORD PTR [ecx*2+0x10015170]
1000f30f:	10 
1000f310:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
1000f313:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f319:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
1000f31c:	8b c5                	mov    eax,ebp
1000f31e:	8a c4                	mov    al,ah
1000f320:	8b 2d 68 4b 01 10    	mov    ebp,DWORD PTR ds:0x10014b68
1000f326:	25 ff 00 00 00       	and    eax,0xff
1000f32b:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f331:	ff 14 85 00 4d 01 10 	call   DWORD PTR [eax*4+0x10014d00]
1000f338:	8b f3                	mov    esi,ebx
1000f33a:	8b c8                	mov    ecx,eax
1000f33c:	8a dc                	mov    bl,ah
1000f33e:	c1 e9 10             	shr    ecx,0x10
1000f341:	81 e3 ff 00 00 00    	and    ebx,0xff
1000f347:	25 ff 00 00 00       	and    eax,0xff
1000f34c:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000f353:	10 
1000f354:	c1 e3 10             	shl    ebx,0x10
1000f357:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f35e:	10 
1000f35f:	8a c5                	mov    al,ch
1000f361:	89 1f                	mov    DWORD PTR [edi],ebx
1000f363:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f369:	81 e1 ff 00 00 00    	and    ecx,0xff
1000f36f:	89 1f                	mov    DWORD PTR [edi],ebx
1000f371:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f378:	10 
1000f379:	2b 3d 50 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b50
1000f37f:	c1 e3 10             	shl    ebx,0x10
1000f382:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000f389:	10 
1000f38a:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f38d:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f393:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f396:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f39c:	8b de                	mov    ebx,esi
1000f39e:	8b 35 6c 4b 01 10    	mov    esi,DWORD PTR ds:0x10014b6c
1000f3a4:	8b cb                	mov    ecx,ebx
1000f3a6:	8a c7                	mov    al,bh
1000f3a8:	c1 e9 10             	shr    ecx,0x10
1000f3ab:	25 ff 00 00 00       	and    eax,0xff
1000f3b0:	81 e3 ff 00 00 00    	and    ebx,0xff
1000f3b6:	66 8b 04 45 70 51 01 	mov    ax,WORD PTR [eax*2+0x10015170]
1000f3bd:	10 
1000f3be:	c1 e0 10             	shl    eax,0x10
1000f3c1:	66 8b 04 5d 70 51 01 	mov    ax,WORD PTR [ebx*2+0x10015170]
1000f3c8:	10 
1000f3c9:	8a dd                	mov    bl,ch
1000f3cb:	89 07                	mov    DWORD PTR [edi],eax
1000f3cd:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f3d3:	81 e1 ff 00 00 00    	and    ecx,0xff
1000f3d9:	89 07                	mov    DWORD PTR [edi],eax
1000f3db:	66 8b 04 5d 70 51 01 	mov    ax,WORD PTR [ebx*2+0x10015170]
1000f3e2:	10 
1000f3e3:	2b 3d 50 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b50
1000f3e9:	c1 e0 10             	shl    eax,0x10
1000f3ec:	66 8b 04 4d 70 51 01 	mov    ax,WORD PTR [ecx*2+0x10015170]
1000f3f3:	10 
1000f3f4:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
1000f3f7:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f3fd:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
1000f400:	2b 3d 5c 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b5c
1000f406:	ff 0d 58 4b 01 10    	dec    DWORD PTR ds:0x10014b58
1000f40c:	74 12                	je     0x1000f420
1000f40e:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
1000f414:	0f 85 16 fe ff ff    	jne    0x1000f230
1000f41a:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000f420:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
1000f426:	74 28                	je     0x1000f450
1000f428:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
1000f42e:	a1 64 4b 01 10       	mov    eax,ds:0x10014b64
1000f433:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000f438:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
1000f43e:	0f 85 ec fd ff ff    	jne    0x1000f230
1000f444:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000f44a:	87 db                	xchg   ebx,ebx
1000f44c:	87 c9                	xchg   ecx,ecx
1000f44e:	87 db                	xchg   ebx,ebx
1000f450:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
1000f457:	00 00 00 
1000f45a:	0f 84 90 2a 00 00    	je     0x10011ef0
1000f460:	50                   	push   eax
1000f461:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
1000f467:	66 8b 07             	mov    ax,WORD PTR [edi]
1000f46a:	66 3d fd ff          	cmp    ax,0xfffd
1000f46e:	72 20                	jb     0x1000f490
1000f470:	66 3d fe ff          	cmp    ax,0xfffe
1000f474:	74 20                	je     0x1000f496
1000f476:	0f 87 74 2a 00 00    	ja     0x10011ef0
1000f47c:	68 e3 f4 00 10       	push   0x1000f4e3
1000f481:	e9 2a f3 ff ff       	jmp    0x1000e7b0
1000f486:	eb 08                	jmp    0x1000f490
1000f488:	87 db                	xchg   ebx,ebx
1000f48a:	87 c9                	xchg   ecx,ecx
1000f48c:	87 db                	xchg   ebx,ebx
1000f48e:	87 c9                	xchg   ecx,ecx
1000f490:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
1000f496:	83 c7 02             	add    edi,0x2
1000f499:	0f b7 07             	movzx  eax,WORD PTR [edi]
1000f49c:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
1000f4a1:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
1000f4a5:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
1000f4aa:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000f4af:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000f4b3:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
1000f4b8:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
1000f4bc:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
1000f4c1:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
1000f4c5:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
1000f4ca:	83 c7 0a             	add    edi,0xa
1000f4cd:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000f4d1:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
1000f4d6:	8b 07                	mov    eax,DWORD PTR [edi]
1000f4d8:	83 c7 06             	add    edi,0x6
1000f4db:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
1000f4e1:	8b f8                	mov    edi,eax
1000f4e3:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
1000f4ea:	0f 84 71 ff ff ff    	je     0x1000f461
1000f4f0:	58                   	pop    eax
1000f4f1:	e9 38 ff ff ff       	jmp    0x1000f42e
1000f4f6:	eb 08                	jmp    0x1000f500
1000f4f8:	87 db                	xchg   ebx,ebx
1000f4fa:	87 c9                	xchg   ecx,ecx
1000f4fc:	87 db                	xchg   ebx,ebx
1000f4fe:	87 c9                	xchg   ecx,ecx
1000f500:	01 15 f4 4c 01 10    	add    DWORD PTR ds:0x10014cf4,edx
1000f506:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
1000f50c:	39 0d f0 4c 01 10    	cmp    DWORD PTR ds:0x10014cf0,ecx
1000f512:	77 3c                	ja     0x1000f550
1000f514:	8b 1d f0 4c 01 10    	mov    ebx,DWORD PTR ds:0x10014cf0
1000f51a:	83 c1 0f             	add    ecx,0xf
1000f51d:	c1 e9 04             	shr    ecx,0x4
1000f520:	c1 eb 04             	shr    ebx,0x4
1000f523:	3b d9                	cmp    ebx,ecx
1000f525:	74 1a                	je     0x1000f541
1000f527:	03 1d f8 4c 01 10    	add    ebx,DWORD PTR ds:0x10014cf8
1000f52d:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
1000f533:	c6 03 01             	mov    BYTE PTR [ebx],0x1
1000f536:	43                   	inc    ebx
1000f537:	3b d9                	cmp    ebx,ecx
1000f539:	75 f8                	jne    0x1000f533
1000f53b:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
1000f541:	c1 e1 04             	shl    ecx,0x4
1000f544:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
1000f54a:	87 db                	xchg   ebx,ebx
1000f54c:	87 c9                	xchg   ecx,ecx
1000f54e:	87 db                	xchg   ebx,ebx
1000f550:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
1000f556:	8b c8                	mov    ecx,eax
1000f558:	8a dc                	mov    bl,ah
1000f55a:	c1 e9 10             	shr    ecx,0x10
1000f55d:	81 e3 ff 00 00 00    	and    ebx,0xff
1000f563:	25 ff 00 00 00       	and    eax,0xff
1000f568:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000f56f:	10 
1000f570:	c1 e3 10             	shl    ebx,0x10
1000f573:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f57a:	10 
1000f57b:	8a c5                	mov    al,ch
1000f57d:	89 1f                	mov    DWORD PTR [edi],ebx
1000f57f:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f585:	81 e1 ff 00 00 00    	and    ecx,0xff
1000f58b:	89 1f                	mov    DWORD PTR [edi],ebx
1000f58d:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f594:	10 
1000f595:	2b 3d 50 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b50
1000f59b:	c1 e3 10             	shl    ebx,0x10
1000f59e:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000f5a5:	10 
1000f5a6:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f5a9:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f5af:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f5b2:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f5b8:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
1000f5be:	8b c8                	mov    ecx,eax
1000f5c0:	8a dc                	mov    bl,ah
1000f5c2:	c1 e9 10             	shr    ecx,0x10
1000f5c5:	81 e3 ff 00 00 00    	and    ebx,0xff
1000f5cb:	25 ff 00 00 00       	and    eax,0xff
1000f5d0:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000f5d7:	10 
1000f5d8:	c1 e3 10             	shl    ebx,0x10
1000f5db:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f5e2:	10 
1000f5e3:	8a c5                	mov    al,ch
1000f5e5:	89 1f                	mov    DWORD PTR [edi],ebx
1000f5e7:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f5ed:	81 e1 ff 00 00 00    	and    ecx,0xff
1000f5f3:	89 1f                	mov    DWORD PTR [edi],ebx
1000f5f5:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f5fc:	10 
1000f5fd:	2b 3d 50 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b50
1000f603:	c1 e3 10             	shl    ebx,0x10
1000f606:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000f60d:	10 
1000f60e:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f611:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f617:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f61a:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f620:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
1000f626:	8b c8                	mov    ecx,eax
1000f628:	8a dc                	mov    bl,ah
1000f62a:	c1 e9 10             	shr    ecx,0x10
1000f62d:	81 e3 ff 00 00 00    	and    ebx,0xff
1000f633:	25 ff 00 00 00       	and    eax,0xff
1000f638:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000f63f:	10 
1000f640:	c1 e3 10             	shl    ebx,0x10
1000f643:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f64a:	10 
1000f64b:	8a c5                	mov    al,ch
1000f64d:	89 1f                	mov    DWORD PTR [edi],ebx
1000f64f:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f655:	81 e1 ff 00 00 00    	and    ecx,0xff
1000f65b:	89 1f                	mov    DWORD PTR [edi],ebx
1000f65d:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f664:	10 
1000f665:	2b 3d 50 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b50
1000f66b:	c1 e3 10             	shl    ebx,0x10
1000f66e:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000f675:	10 
1000f676:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f679:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f67f:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f682:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f688:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
1000f68e:	8b c8                	mov    ecx,eax
1000f690:	8a dc                	mov    bl,ah
1000f692:	c1 e9 10             	shr    ecx,0x10
1000f695:	81 e3 ff 00 00 00    	and    ebx,0xff
1000f69b:	25 ff 00 00 00       	and    eax,0xff
1000f6a0:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000f6a7:	10 
1000f6a8:	c1 e3 10             	shl    ebx,0x10
1000f6ab:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f6b2:	10 
1000f6b3:	8a c5                	mov    al,ch
1000f6b5:	89 1f                	mov    DWORD PTR [edi],ebx
1000f6b7:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f6bd:	81 e1 ff 00 00 00    	and    ecx,0xff
1000f6c3:	89 1f                	mov    DWORD PTR [edi],ebx
1000f6c5:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000f6cc:	10 
1000f6cd:	2b 3d 50 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b50
1000f6d3:	c1 e3 10             	shl    ebx,0x10
1000f6d6:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000f6dd:	10 
1000f6de:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f6e1:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000f6e7:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000f6ea:	2b 3d 5c 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b5c
1000f6f0:	ff 0d 58 4b 01 10    	dec    DWORD PTR ds:0x10014b58
1000f6f6:	74 18                	je     0x1000f710
1000f6f8:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
1000f6fe:	0f 85 4c fe ff ff    	jne    0x1000f550
1000f704:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000f70a:	87 db                	xchg   ebx,ebx
1000f70c:	87 c9                	xchg   ecx,ecx
1000f70e:	87 db                	xchg   ebx,ebx
1000f710:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
1000f716:	74 28                	je     0x1000f740
1000f718:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
1000f71e:	a1 64 4b 01 10       	mov    eax,ds:0x10014b64
1000f723:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000f728:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
1000f72e:	0f 85 1c fe ff ff    	jne    0x1000f550
1000f734:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000f73a:	87 db                	xchg   ebx,ebx
1000f73c:	87 c9                	xchg   ecx,ecx
1000f73e:	87 db                	xchg   ebx,ebx
1000f740:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
1000f747:	00 00 00 
1000f74a:	0f 84 a0 27 00 00    	je     0x10011ef0
1000f750:	50                   	push   eax
1000f751:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
1000f757:	66 8b 07             	mov    ax,WORD PTR [edi]
1000f75a:	66 3d fd ff          	cmp    ax,0xfffd
1000f75e:	72 20                	jb     0x1000f780
1000f760:	66 3d fe ff          	cmp    ax,0xfffe
1000f764:	74 20                	je     0x1000f786
1000f766:	0f 87 84 27 00 00    	ja     0x10011ef0
1000f76c:	68 d3 f7 00 10       	push   0x1000f7d3
1000f771:	e9 3a f0 ff ff       	jmp    0x1000e7b0
1000f776:	eb 08                	jmp    0x1000f780
1000f778:	87 db                	xchg   ebx,ebx
1000f77a:	87 c9                	xchg   ecx,ecx
1000f77c:	87 db                	xchg   ebx,ebx
1000f77e:	87 c9                	xchg   ecx,ecx
1000f780:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
1000f786:	83 c7 02             	add    edi,0x2
1000f789:	0f b7 07             	movzx  eax,WORD PTR [edi]
1000f78c:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
1000f791:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
1000f795:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
1000f79a:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000f79f:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000f7a3:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
1000f7a8:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
1000f7ac:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
1000f7b1:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
1000f7b5:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
1000f7ba:	83 c7 0a             	add    edi,0xa
1000f7bd:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000f7c1:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
1000f7c6:	8b 07                	mov    eax,DWORD PTR [edi]
1000f7c8:	83 c7 06             	add    edi,0x6
1000f7cb:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
1000f7d1:	8b f8                	mov    edi,eax
1000f7d3:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
1000f7da:	0f 84 71 ff ff ff    	je     0x1000f751
1000f7e0:	58                   	pop    eax
1000f7e1:	e9 38 ff ff ff       	jmp    0x1000f71e
1000f7e6:	eb 08                	jmp    0x1000f7f0
1000f7e8:	87 db                	xchg   ebx,ebx
1000f7ea:	87 c9                	xchg   ecx,ecx
1000f7ec:	87 db                	xchg   ebx,ebx
1000f7ee:	87 c9                	xchg   ecx,ecx
1000f7f0:	01 15 f4 4c 01 10    	add    DWORD PTR ds:0x10014cf4,edx
1000f7f6:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
1000f7fc:	39 0d f0 4c 01 10    	cmp    DWORD PTR ds:0x10014cf0,ecx
1000f802:	77 3c                	ja     0x1000f840
1000f804:	8b 1d f0 4c 01 10    	mov    ebx,DWORD PTR ds:0x10014cf0
1000f80a:	83 c1 0f             	add    ecx,0xf
1000f80d:	c1 e9 04             	shr    ecx,0x4
1000f810:	c1 eb 04             	shr    ebx,0x4
1000f813:	3b d9                	cmp    ebx,ecx
1000f815:	74 1a                	je     0x1000f831
1000f817:	03 1d f8 4c 01 10    	add    ebx,DWORD PTR ds:0x10014cf8
1000f81d:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
1000f823:	c6 03 01             	mov    BYTE PTR [ebx],0x1
1000f826:	43                   	inc    ebx
1000f827:	3b d9                	cmp    ebx,ecx
1000f829:	75 f8                	jne    0x1000f823
1000f82b:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
1000f831:	c1 e1 04             	shl    ecx,0x4
1000f834:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
1000f83a:	87 db                	xchg   ebx,ebx
1000f83c:	87 c9                	xchg   ecx,ecx
1000f83e:	87 db                	xchg   ebx,ebx
1000f840:	8a dc                	mov    bl,ah
1000f842:	81 e3 ff 00 00 00    	and    ebx,0xff
1000f848:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000f84f:	10 
1000f850:	8b c3                	mov    eax,ebx
1000f852:	c1 c8 10             	ror    eax,0x10
1000f855:	66 8b c3             	mov    ax,bx
1000f858:	8b 0d 58 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b58
1000f85e:	39 0d 54 4b 01 10    	cmp    DWORD PTR ds:0x10014b54,ecx
1000f864:	73 06                	jae    0x1000f86c
1000f866:	8b 0d 54 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b54
1000f86c:	03 c9                	add    ecx,ecx
1000f86e:	8b 1d 50 4b 01 10    	mov    ebx,DWORD PTR ds:0x10014b50
1000f874:	8d 14 8d 00 00 00 00 	lea    edx,[ecx*4+0x0]
1000f87b:	2b da                	sub    ebx,edx
1000f87d:	8b d1                	mov    edx,ecx
1000f87f:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1000f881:	03 fb                	add    edi,ebx
1000f883:	8b ca                	mov    ecx,edx
1000f885:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1000f887:	03 fb                	add    edi,ebx
1000f889:	8b ca                	mov    ecx,edx
1000f88b:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1000f88d:	03 fb                	add    edi,ebx
1000f88f:	8b ca                	mov    ecx,edx
1000f891:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1000f893:	03 fb                	add    edi,ebx
1000f895:	8b ca                	mov    ecx,edx
1000f897:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1000f899:	03 fb                	add    edi,ebx
1000f89b:	8b ca                	mov    ecx,edx
1000f89d:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1000f89f:	03 fb                	add    edi,ebx
1000f8a1:	8b ca                	mov    ecx,edx
1000f8a3:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1000f8a5:	03 fb                	add    edi,ebx
1000f8a7:	8b ca                	mov    ecx,edx
1000f8a9:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1000f8ab:	2b 3d 74 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b74
1000f8b1:	d1 ea                	shr    edx,1
1000f8b3:	29 15 58 4b 01 10    	sub    DWORD PTR ds:0x10014b58,edx
1000f8b9:	74 15                	je     0x1000f8d0
1000f8bb:	29 15 54 4b 01 10    	sub    DWORD PTR ds:0x10014b54,edx
1000f8c1:	75 95                	jne    0x1000f858
1000f8c3:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000f8c9:	eb 05                	jmp    0x1000f8d0
1000f8cb:	87 db                	xchg   ebx,ebx
1000f8cd:	87 c9                	xchg   ecx,ecx
1000f8cf:	90                   	nop
1000f8d0:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
1000f8d6:	74 28                	je     0x1000f900
1000f8d8:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
1000f8de:	29 15 54 4b 01 10    	sub    DWORD PTR ds:0x10014b54,edx
1000f8e4:	8b 0d 64 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b64
1000f8ea:	89 0d 58 4b 01 10    	mov    DWORD PTR ds:0x10014b58,ecx
1000f8f0:	0f 85 62 ff ff ff    	jne    0x1000f858
1000f8f6:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000f8fc:	87 db                	xchg   ebx,ebx
1000f8fe:	87 c9                	xchg   ecx,ecx
1000f900:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
1000f907:	00 00 00 
1000f90a:	0f 84 e0 25 00 00    	je     0x10011ef0
1000f910:	50                   	push   eax
1000f911:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
1000f917:	66 8b 07             	mov    ax,WORD PTR [edi]
1000f91a:	66 3d fd ff          	cmp    ax,0xfffd
1000f91e:	72 20                	jb     0x1000f940
1000f920:	66 3d fe ff          	cmp    ax,0xfffe
1000f924:	74 20                	je     0x1000f946
1000f926:	0f 87 c4 25 00 00    	ja     0x10011ef0
1000f92c:	68 93 f9 00 10       	push   0x1000f993
1000f931:	e9 7a ee ff ff       	jmp    0x1000e7b0
1000f936:	eb 08                	jmp    0x1000f940
1000f938:	87 db                	xchg   ebx,ebx
1000f93a:	87 c9                	xchg   ecx,ecx
1000f93c:	87 db                	xchg   ebx,ebx
1000f93e:	87 c9                	xchg   ecx,ecx
1000f940:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
1000f946:	83 c7 02             	add    edi,0x2
1000f949:	0f b7 07             	movzx  eax,WORD PTR [edi]
1000f94c:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
1000f951:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
1000f955:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
1000f95a:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000f95f:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000f963:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
1000f968:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
1000f96c:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
1000f971:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
1000f975:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
1000f97a:	83 c7 0a             	add    edi,0xa
1000f97d:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000f981:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
1000f986:	8b 07                	mov    eax,DWORD PTR [edi]
1000f988:	83 c7 06             	add    edi,0x6
1000f98b:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
1000f991:	8b f8                	mov    edi,eax
1000f993:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
1000f99a:	0f 84 71 ff ff ff    	je     0x1000f911
1000f9a0:	58                   	pop    eax
1000f9a1:	e9 38 ff ff ff       	jmp    0x1000f8de
1000f9a6:	eb 08                	jmp    0x1000f9b0
1000f9a8:	87 db                	xchg   ebx,ebx
1000f9aa:	87 c9                	xchg   ecx,ecx
1000f9ac:	87 db                	xchg   ebx,ebx
1000f9ae:	87 c9                	xchg   ecx,ecx
1000f9b0:	01 15 f4 4c 01 10    	add    DWORD PTR ds:0x10014cf4,edx
1000f9b6:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
1000f9bc:	39 0d f0 4c 01 10    	cmp    DWORD PTR ds:0x10014cf0,ecx
1000f9c2:	77 3c                	ja     0x1000fa00
1000f9c4:	8b 1d f0 4c 01 10    	mov    ebx,DWORD PTR ds:0x10014cf0
1000f9ca:	83 c1 0f             	add    ecx,0xf
1000f9cd:	c1 e9 04             	shr    ecx,0x4
1000f9d0:	c1 eb 04             	shr    ebx,0x4
1000f9d3:	3b d9                	cmp    ebx,ecx
1000f9d5:	74 1a                	je     0x1000f9f1
1000f9d7:	03 1d f8 4c 01 10    	add    ebx,DWORD PTR ds:0x10014cf8
1000f9dd:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
1000f9e3:	c6 03 01             	mov    BYTE PTR [ebx],0x1
1000f9e6:	43                   	inc    ebx
1000f9e7:	3b d9                	cmp    ebx,ecx
1000f9e9:	75 f8                	jne    0x1000f9e3
1000f9eb:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
1000f9f1:	c1 e1 04             	shl    ecx,0x4
1000f9f4:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
1000f9fa:	87 db                	xchg   ebx,ebx
1000f9fc:	87 c9                	xchg   ecx,ecx
1000f9fe:	87 db                	xchg   ebx,ebx
1000fa00:	ff 15 10 51 01 10    	call   DWORD PTR ds:0x10015110
1000fa06:	89 2d 68 4b 01 10    	mov    DWORD PTR ds:0x10014b68,ebp
1000fa0c:	89 35 6c 4b 01 10    	mov    DWORD PTR ds:0x10014b6c,esi
1000fa12:	8b d0                	mov    edx,eax
1000fa14:	8b e8                	mov    ebp,eax
1000fa16:	c1 c8 10             	ror    eax,0x10
1000fa19:	66 8b d0             	mov    dx,ax
1000fa1c:	8b c5                	mov    eax,ebp
1000fa1e:	25 ff 00 00 00       	and    eax,0xff
1000fa23:	ff 14 85 00 4d 01 10 	call   DWORD PTR [eax*4+0x10014d00]
1000fa2a:	8b f3                	mov    esi,ebx
1000fa2c:	8b c8                	mov    ecx,eax
1000fa2e:	8a dc                	mov    bl,ah
1000fa30:	c1 e9 10             	shr    ecx,0x10
1000fa33:	81 e3 ff 00 00 00    	and    ebx,0xff
1000fa39:	25 ff 00 00 00       	and    eax,0xff
1000fa3e:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000fa45:	10 
1000fa46:	c1 e3 10             	shl    ebx,0x10
1000fa49:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fa50:	10 
1000fa51:	8a c5                	mov    al,ch
1000fa53:	89 1f                	mov    DWORD PTR [edi],ebx
1000fa55:	81 e1 ff 00 00 00    	and    ecx,0xff
1000fa5b:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fa62:	10 
1000fa63:	c1 e3 10             	shl    ebx,0x10
1000fa66:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000fa6d:	10 
1000fa6e:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000fa71:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000fa77:	8b de                	mov    ebx,esi
1000fa79:	8b cb                	mov    ecx,ebx
1000fa7b:	8a c7                	mov    al,bh
1000fa7d:	c1 e9 10             	shr    ecx,0x10
1000fa80:	25 ff 00 00 00       	and    eax,0xff
1000fa85:	81 e3 ff 00 00 00    	and    ebx,0xff
1000fa8b:	66 8b 04 45 70 51 01 	mov    ax,WORD PTR [eax*2+0x10015170]
1000fa92:	10 
1000fa93:	c1 e0 10             	shl    eax,0x10
1000fa96:	66 8b 04 5d 70 51 01 	mov    ax,WORD PTR [ebx*2+0x10015170]
1000fa9d:	10 
1000fa9e:	8a dd                	mov    bl,ch
1000faa0:	89 07                	mov    DWORD PTR [edi],eax
1000faa2:	81 e1 ff 00 00 00    	and    ecx,0xff
1000faa8:	66 8b 04 5d 70 51 01 	mov    ax,WORD PTR [ebx*2+0x10015170]
1000faaf:	10 
1000fab0:	c1 e0 10             	shl    eax,0x10
1000fab3:	66 8b 04 4d 70 51 01 	mov    ax,WORD PTR [ecx*2+0x10015170]
1000faba:	10 
1000fabb:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
1000fabe:	8b c5                	mov    eax,ebp
1000fac0:	8a c4                	mov    al,ah
1000fac2:	8b 2d 68 4b 01 10    	mov    ebp,DWORD PTR ds:0x10014b68
1000fac8:	25 ff 00 00 00       	and    eax,0xff
1000facd:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000fad3:	ff 14 85 00 4d 01 10 	call   DWORD PTR [eax*4+0x10014d00]
1000fada:	8b f3                	mov    esi,ebx
1000fadc:	8b c8                	mov    ecx,eax
1000fade:	8a dc                	mov    bl,ah
1000fae0:	c1 e9 10             	shr    ecx,0x10
1000fae3:	81 e3 ff 00 00 00    	and    ebx,0xff
1000fae9:	25 ff 00 00 00       	and    eax,0xff
1000faee:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000faf5:	10 
1000faf6:	c1 e3 10             	shl    ebx,0x10
1000faf9:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fb00:	10 
1000fb01:	8a c5                	mov    al,ch
1000fb03:	89 1f                	mov    DWORD PTR [edi],ebx
1000fb05:	81 e1 ff 00 00 00    	and    ecx,0xff
1000fb0b:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fb12:	10 
1000fb13:	c1 e3 10             	shl    ebx,0x10
1000fb16:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000fb1d:	10 
1000fb1e:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000fb21:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000fb27:	8b de                	mov    ebx,esi
1000fb29:	8b 35 6c 4b 01 10    	mov    esi,DWORD PTR ds:0x10014b6c
1000fb2f:	8b cb                	mov    ecx,ebx
1000fb31:	8a c7                	mov    al,bh
1000fb33:	c1 e9 10             	shr    ecx,0x10
1000fb36:	25 ff 00 00 00       	and    eax,0xff
1000fb3b:	81 e3 ff 00 00 00    	and    ebx,0xff
1000fb41:	66 8b 04 45 70 51 01 	mov    ax,WORD PTR [eax*2+0x10015170]
1000fb48:	10 
1000fb49:	c1 e0 10             	shl    eax,0x10
1000fb4c:	66 8b 04 5d 70 51 01 	mov    ax,WORD PTR [ebx*2+0x10015170]
1000fb53:	10 
1000fb54:	8a dd                	mov    bl,ch
1000fb56:	89 07                	mov    DWORD PTR [edi],eax
1000fb58:	81 e1 ff 00 00 00    	and    ecx,0xff
1000fb5e:	66 8b 04 5d 70 51 01 	mov    ax,WORD PTR [ebx*2+0x10015170]
1000fb65:	10 
1000fb66:	c1 e0 10             	shl    eax,0x10
1000fb69:	66 8b 04 4d 70 51 01 	mov    ax,WORD PTR [ecx*2+0x10015170]
1000fb70:	10 
1000fb71:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
1000fb74:	2b 3d 5c 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b5c
1000fb7a:	ff 0d 58 4b 01 10    	dec    DWORD PTR ds:0x10014b58
1000fb80:	74 1e                	je     0x1000fba0
1000fb82:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
1000fb88:	0f 85 72 fe ff ff    	jne    0x1000fa00
1000fb8e:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000fb94:	eb 0a                	jmp    0x1000fba0
1000fb96:	87 db                	xchg   ebx,ebx
1000fb98:	87 c9                	xchg   ecx,ecx
1000fb9a:	87 db                	xchg   ebx,ebx
1000fb9c:	87 c9                	xchg   ecx,ecx
1000fb9e:	87 db                	xchg   ebx,ebx
1000fba0:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
1000fba6:	74 28                	je     0x1000fbd0
1000fba8:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
1000fbae:	a1 64 4b 01 10       	mov    eax,ds:0x10014b64
1000fbb3:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000fbb8:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
1000fbbe:	0f 85 3c fe ff ff    	jne    0x1000fa00
1000fbc4:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000fbca:	87 db                	xchg   ebx,ebx
1000fbcc:	87 c9                	xchg   ecx,ecx
1000fbce:	87 db                	xchg   ebx,ebx
1000fbd0:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
1000fbd7:	00 00 00 
1000fbda:	0f 84 10 23 00 00    	je     0x10011ef0
1000fbe0:	50                   	push   eax
1000fbe1:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
1000fbe7:	66 8b 07             	mov    ax,WORD PTR [edi]
1000fbea:	66 3d fd ff          	cmp    ax,0xfffd
1000fbee:	72 20                	jb     0x1000fc10
1000fbf0:	66 3d fe ff          	cmp    ax,0xfffe
1000fbf4:	74 20                	je     0x1000fc16
1000fbf6:	0f 87 f4 22 00 00    	ja     0x10011ef0
1000fbfc:	68 63 fc 00 10       	push   0x1000fc63
1000fc01:	e9 aa eb ff ff       	jmp    0x1000e7b0
1000fc06:	eb 08                	jmp    0x1000fc10
1000fc08:	87 db                	xchg   ebx,ebx
1000fc0a:	87 c9                	xchg   ecx,ecx
1000fc0c:	87 db                	xchg   ebx,ebx
1000fc0e:	87 c9                	xchg   ecx,ecx
1000fc10:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
1000fc16:	83 c7 02             	add    edi,0x2
1000fc19:	0f b7 07             	movzx  eax,WORD PTR [edi]
1000fc1c:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
1000fc21:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
1000fc25:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
1000fc2a:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000fc2f:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000fc33:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
1000fc38:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
1000fc3c:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
1000fc41:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
1000fc45:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
1000fc4a:	83 c7 0a             	add    edi,0xa
1000fc4d:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000fc51:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
1000fc56:	8b 07                	mov    eax,DWORD PTR [edi]
1000fc58:	83 c7 06             	add    edi,0x6
1000fc5b:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
1000fc61:	8b f8                	mov    edi,eax
1000fc63:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
1000fc6a:	0f 84 71 ff ff ff    	je     0x1000fbe1
1000fc70:	58                   	pop    eax
1000fc71:	e9 38 ff ff ff       	jmp    0x1000fbae
1000fc76:	eb 08                	jmp    0x1000fc80
1000fc78:	87 db                	xchg   ebx,ebx
1000fc7a:	87 c9                	xchg   ecx,ecx
1000fc7c:	87 db                	xchg   ebx,ebx
1000fc7e:	87 c9                	xchg   ecx,ecx
1000fc80:	01 15 f4 4c 01 10    	add    DWORD PTR ds:0x10014cf4,edx
1000fc86:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
1000fc8c:	39 0d f0 4c 01 10    	cmp    DWORD PTR ds:0x10014cf0,ecx
1000fc92:	77 3c                	ja     0x1000fcd0
1000fc94:	8b 1d f0 4c 01 10    	mov    ebx,DWORD PTR ds:0x10014cf0
1000fc9a:	83 c1 0f             	add    ecx,0xf
1000fc9d:	c1 e9 04             	shr    ecx,0x4
1000fca0:	c1 eb 04             	shr    ebx,0x4
1000fca3:	3b d9                	cmp    ebx,ecx
1000fca5:	74 1a                	je     0x1000fcc1
1000fca7:	03 1d f8 4c 01 10    	add    ebx,DWORD PTR ds:0x10014cf8
1000fcad:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
1000fcb3:	c6 03 01             	mov    BYTE PTR [ebx],0x1
1000fcb6:	43                   	inc    ebx
1000fcb7:	3b d9                	cmp    ebx,ecx
1000fcb9:	75 f8                	jne    0x1000fcb3
1000fcbb:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
1000fcc1:	c1 e1 04             	shl    ecx,0x4
1000fcc4:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
1000fcca:	87 db                	xchg   ebx,ebx
1000fccc:	87 c9                	xchg   ecx,ecx
1000fcce:	87 db                	xchg   ebx,ebx
1000fcd0:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
1000fcd6:	8b c8                	mov    ecx,eax
1000fcd8:	8a dc                	mov    bl,ah
1000fcda:	c1 e9 10             	shr    ecx,0x10
1000fcdd:	81 e3 ff 00 00 00    	and    ebx,0xff
1000fce3:	25 ff 00 00 00       	and    eax,0xff
1000fce8:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000fcef:	10 
1000fcf0:	c1 e3 10             	shl    ebx,0x10
1000fcf3:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fcfa:	10 
1000fcfb:	8a c5                	mov    al,ch
1000fcfd:	89 1f                	mov    DWORD PTR [edi],ebx
1000fcff:	81 e1 ff 00 00 00    	and    ecx,0xff
1000fd05:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fd0c:	10 
1000fd0d:	c1 e3 10             	shl    ebx,0x10
1000fd10:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000fd17:	10 
1000fd18:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000fd1b:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000fd21:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
1000fd27:	8b c8                	mov    ecx,eax
1000fd29:	8a dc                	mov    bl,ah
1000fd2b:	c1 e9 10             	shr    ecx,0x10
1000fd2e:	81 e3 ff 00 00 00    	and    ebx,0xff
1000fd34:	25 ff 00 00 00       	and    eax,0xff
1000fd39:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000fd40:	10 
1000fd41:	c1 e3 10             	shl    ebx,0x10
1000fd44:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fd4b:	10 
1000fd4c:	8a c5                	mov    al,ch
1000fd4e:	89 1f                	mov    DWORD PTR [edi],ebx
1000fd50:	81 e1 ff 00 00 00    	and    ecx,0xff
1000fd56:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fd5d:	10 
1000fd5e:	c1 e3 10             	shl    ebx,0x10
1000fd61:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000fd68:	10 
1000fd69:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000fd6c:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000fd72:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
1000fd78:	8b c8                	mov    ecx,eax
1000fd7a:	8a dc                	mov    bl,ah
1000fd7c:	c1 e9 10             	shr    ecx,0x10
1000fd7f:	81 e3 ff 00 00 00    	and    ebx,0xff
1000fd85:	25 ff 00 00 00       	and    eax,0xff
1000fd8a:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000fd91:	10 
1000fd92:	c1 e3 10             	shl    ebx,0x10
1000fd95:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fd9c:	10 
1000fd9d:	8a c5                	mov    al,ch
1000fd9f:	89 1f                	mov    DWORD PTR [edi],ebx
1000fda1:	81 e1 ff 00 00 00    	and    ecx,0xff
1000fda7:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fdae:	10 
1000fdaf:	c1 e3 10             	shl    ebx,0x10
1000fdb2:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000fdb9:	10 
1000fdba:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000fdbd:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1000fdc3:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
1000fdc9:	8b c8                	mov    ecx,eax
1000fdcb:	8a dc                	mov    bl,ah
1000fdcd:	c1 e9 10             	shr    ecx,0x10
1000fdd0:	81 e3 ff 00 00 00    	and    ebx,0xff
1000fdd6:	25 ff 00 00 00       	and    eax,0xff
1000fddb:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
1000fde2:	10 
1000fde3:	c1 e3 10             	shl    ebx,0x10
1000fde6:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fded:	10 
1000fdee:	8a c5                	mov    al,ch
1000fdf0:	89 1f                	mov    DWORD PTR [edi],ebx
1000fdf2:	81 e1 ff 00 00 00    	and    ecx,0xff
1000fdf8:	66 8b 1c 45 70 51 01 	mov    bx,WORD PTR [eax*2+0x10015170]
1000fdff:	10 
1000fe00:	c1 e3 10             	shl    ebx,0x10
1000fe03:	66 8b 1c 4d 70 51 01 	mov    bx,WORD PTR [ecx*2+0x10015170]
1000fe0a:	10 
1000fe0b:	89 5f 04             	mov    DWORD PTR [edi+0x4],ebx
1000fe0e:	2b 3d 5c 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b5c
1000fe14:	ff 0d 58 4b 01 10    	dec    DWORD PTR ds:0x10014b58
1000fe1a:	74 14                	je     0x1000fe30
1000fe1c:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
1000fe22:	0f 85 a8 fe ff ff    	jne    0x1000fcd0
1000fe28:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000fe2e:	87 db                	xchg   ebx,ebx
1000fe30:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
1000fe36:	74 28                	je     0x1000fe60
1000fe38:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
1000fe3e:	a1 64 4b 01 10       	mov    eax,ds:0x10014b64
1000fe43:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000fe48:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
1000fe4e:	0f 85 7c fe ff ff    	jne    0x1000fcd0
1000fe54:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000fe5a:	87 db                	xchg   ebx,ebx
1000fe5c:	87 c9                	xchg   ecx,ecx
1000fe5e:	87 db                	xchg   ebx,ebx
1000fe60:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
1000fe67:	00 00 00 
1000fe6a:	0f 84 80 20 00 00    	je     0x10011ef0
1000fe70:	50                   	push   eax
1000fe71:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
1000fe77:	66 8b 07             	mov    ax,WORD PTR [edi]
1000fe7a:	66 3d fd ff          	cmp    ax,0xfffd
1000fe7e:	72 20                	jb     0x1000fea0
1000fe80:	66 3d fe ff          	cmp    ax,0xfffe
1000fe84:	74 20                	je     0x1000fea6
1000fe86:	0f 87 64 20 00 00    	ja     0x10011ef0
1000fe8c:	68 f3 fe 00 10       	push   0x1000fef3
1000fe91:	e9 1a e9 ff ff       	jmp    0x1000e7b0
1000fe96:	eb 08                	jmp    0x1000fea0
1000fe98:	87 db                	xchg   ebx,ebx
1000fe9a:	87 c9                	xchg   ecx,ecx
1000fe9c:	87 db                	xchg   ebx,ebx
1000fe9e:	87 c9                	xchg   ecx,ecx
1000fea0:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
1000fea6:	83 c7 02             	add    edi,0x2
1000fea9:	0f b7 07             	movzx  eax,WORD PTR [edi]
1000feac:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
1000feb1:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
1000feb5:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
1000feba:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000febf:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000fec3:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
1000fec8:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
1000fecc:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
1000fed1:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
1000fed5:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
1000feda:	83 c7 0a             	add    edi,0xa
1000fedd:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
1000fee1:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
1000fee6:	8b 07                	mov    eax,DWORD PTR [edi]
1000fee8:	83 c7 06             	add    edi,0x6
1000feeb:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
1000fef1:	8b f8                	mov    edi,eax
1000fef3:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
1000fefa:	0f 84 71 ff ff ff    	je     0x1000fe71
1000ff00:	58                   	pop    eax
1000ff01:	e9 38 ff ff ff       	jmp    0x1000fe3e
1000ff06:	eb 08                	jmp    0x1000ff10
1000ff08:	87 db                	xchg   ebx,ebx
1000ff0a:	87 c9                	xchg   ecx,ecx
1000ff0c:	87 db                	xchg   ebx,ebx
1000ff0e:	87 c9                	xchg   ecx,ecx
1000ff10:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
1000ff16:	03 ca                	add    ecx,edx
1000ff18:	89 0d f4 4c 01 10    	mov    DWORD PTR ds:0x10014cf4,ecx
1000ff1e:	a1 f0 4c 01 10       	mov    eax,ds:0x10014cf0
1000ff23:	3b c1                	cmp    eax,ecx
1000ff25:	77 2d                	ja     0x1000ff54
1000ff27:	c1 e9 04             	shr    ecx,0x4
1000ff2a:	c1 e8 04             	shr    eax,0x4
1000ff2d:	3b c1                	cmp    eax,ecx
1000ff2f:	73 1a                	jae    0x1000ff4b
1000ff31:	03 05 f8 4c 01 10    	add    eax,DWORD PTR ds:0x10014cf8
1000ff37:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
1000ff3d:	c6 00 00             	mov    BYTE PTR [eax],0x0
1000ff40:	40                   	inc    eax
1000ff41:	3b c1                	cmp    eax,ecx
1000ff43:	75 f8                	jne    0x1000ff3d
1000ff45:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
1000ff4b:	c1 e1 04             	shl    ecx,0x4
1000ff4e:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
1000ff54:	8b 0d 58 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b58
1000ff5a:	3b d1                	cmp    edx,ecx
1000ff5c:	73 02                	jae    0x1000ff60
1000ff5e:	8b ca                	mov    ecx,edx
1000ff60:	8d 3c cf             	lea    edi,[edi+ecx*8]
1000ff63:	29 0d 58 4b 01 10    	sub    DWORD PTR ds:0x10014b58,ecx
1000ff69:	74 15                	je     0x1000ff80
1000ff6b:	2b d1                	sub    edx,ecx
1000ff6d:	75 e5                	jne    0x1000ff54
1000ff6f:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000ff75:	eb 09                	jmp    0x1000ff80
1000ff77:	87 db                	xchg   ebx,ebx
1000ff79:	87 c9                	xchg   ecx,ecx
1000ff7b:	87 db                	xchg   ebx,ebx
1000ff7d:	87 c9                	xchg   ecx,ecx
1000ff7f:	90                   	nop
1000ff80:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
1000ff86:	74 28                	je     0x1000ffb0
1000ff88:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
1000ff8e:	a1 64 4b 01 10       	mov    eax,ds:0x10014b64
1000ff93:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1000ff98:	2b d1                	sub    edx,ecx
1000ff9a:	75 b8                	jne    0x1000ff54
1000ff9c:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1000ffa2:	eb 0c                	jmp    0x1000ffb0
1000ffa4:	87 db                	xchg   ebx,ebx
1000ffa6:	87 c9                	xchg   ecx,ecx
1000ffa8:	87 db                	xchg   ebx,ebx
1000ffaa:	87 c9                	xchg   ecx,ecx
1000ffac:	87 db                	xchg   ebx,ebx
1000ffae:	87 c9                	xchg   ecx,ecx
1000ffb0:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
1000ffb7:	00 00 00 
1000ffba:	0f 84 30 1f 00 00    	je     0x10011ef0
1000ffc0:	50                   	push   eax
1000ffc1:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
1000ffc7:	66 8b 07             	mov    ax,WORD PTR [edi]
1000ffca:	66 3d fd ff          	cmp    ax,0xfffd
1000ffce:	72 20                	jb     0x1000fff0
1000ffd0:	66 3d fe ff          	cmp    ax,0xfffe
1000ffd4:	74 20                	je     0x1000fff6
1000ffd6:	0f 87 14 1f 00 00    	ja     0x10011ef0
1000ffdc:	68 43 00 01 10       	push   0x10010043
1000ffe1:	e9 ca e7 ff ff       	jmp    0x1000e7b0
1000ffe6:	eb 08                	jmp    0x1000fff0
1000ffe8:	87 db                	xchg   ebx,ebx
1000ffea:	87 c9                	xchg   ecx,ecx
1000ffec:	87 db                	xchg   ebx,ebx
1000ffee:	87 c9                	xchg   ecx,ecx
1000fff0:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
1000fff6:	83 c7 02             	add    edi,0x2
1000fff9:	0f b7 07             	movzx  eax,WORD PTR [edi]
1000fffc:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
10010001:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
10010005:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
1001000a:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1001000f:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
10010013:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
10010018:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
1001001c:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
10010021:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
10010025:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
1001002a:	83 c7 0a             	add    edi,0xa
1001002d:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
10010031:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
10010036:	8b 07                	mov    eax,DWORD PTR [edi]
10010038:	83 c7 06             	add    edi,0x6
1001003b:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
10010041:	8b f8                	mov    edi,eax
10010043:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
1001004a:	0f 84 71 ff ff ff    	je     0x1000ffc1
10010050:	58                   	pop    eax
10010051:	e9 38 ff ff ff       	jmp    0x1000ff8e
10010056:	eb 08                	jmp    0x10010060
10010058:	87 db                	xchg   ebx,ebx
1001005a:	87 c9                	xchg   ecx,ecx
1001005c:	87 db                	xchg   ebx,ebx
1001005e:	87 c9                	xchg   ecx,ecx
10010060:	01 15 f4 4c 01 10    	add    DWORD PTR ds:0x10014cf4,edx
10010066:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
1001006c:	39 0d f0 4c 01 10    	cmp    DWORD PTR ds:0x10014cf0,ecx
10010072:	77 3c                	ja     0x100100b0
10010074:	8b 1d f0 4c 01 10    	mov    ebx,DWORD PTR ds:0x10014cf0
1001007a:	83 c1 0f             	add    ecx,0xf
1001007d:	c1 e9 04             	shr    ecx,0x4
10010080:	c1 eb 04             	shr    ebx,0x4
10010083:	3b d9                	cmp    ebx,ecx
10010085:	74 1a                	je     0x100100a1
10010087:	03 1d f8 4c 01 10    	add    ebx,DWORD PTR ds:0x10014cf8
1001008d:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
10010093:	c6 03 01             	mov    BYTE PTR [ebx],0x1
10010096:	43                   	inc    ebx
10010097:	3b d9                	cmp    ebx,ecx
10010099:	75 f8                	jne    0x10010093
1001009b:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
100100a1:	c1 e1 04             	shl    ecx,0x4
100100a4:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
100100aa:	87 db                	xchg   ebx,ebx
100100ac:	87 c9                	xchg   ecx,ecx
100100ae:	87 db                	xchg   ebx,ebx
100100b0:	8a dc                	mov    bl,ah
100100b2:	81 e3 ff 00 00 00    	and    ebx,0xff
100100b8:	66 8b 1c 5d 70 51 01 	mov    bx,WORD PTR [ebx*2+0x10015170]
100100bf:	10 
100100c0:	8b c3                	mov    eax,ebx
100100c2:	c1 c8 10             	ror    eax,0x10
100100c5:	66 8b c3             	mov    ax,bx
100100c8:	8b 0d 58 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b58
100100ce:	39 0d 54 4b 01 10    	cmp    DWORD PTR ds:0x10014b54,ecx
100100d4:	73 06                	jae    0x100100dc
100100d6:	8b 0d 54 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b54
100100dc:	03 c9                	add    ecx,ecx
100100de:	8b 1d 50 4b 01 10    	mov    ebx,DWORD PTR ds:0x10014b50
100100e4:	8d 14 8d 00 00 00 00 	lea    edx,[ecx*4+0x0]
100100eb:	2b da                	sub    ebx,edx
100100ed:	8b d1                	mov    edx,ecx
100100ef:	f3 ab                	rep stos DWORD PTR es:[edi],eax
100100f1:	03 fb                	add    edi,ebx
100100f3:	8b ca                	mov    ecx,edx
100100f5:	f3 ab                	rep stos DWORD PTR es:[edi],eax
100100f7:	03 fb                	add    edi,ebx
100100f9:	8b ca                	mov    ecx,edx
100100fb:	f3 ab                	rep stos DWORD PTR es:[edi],eax
100100fd:	03 fb                	add    edi,ebx
100100ff:	8b ca                	mov    ecx,edx
10010101:	f3 ab                	rep stos DWORD PTR es:[edi],eax
10010103:	2b 3d 74 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b74
10010109:	d1 ea                	shr    edx,1
1001010b:	29 15 58 4b 01 10    	sub    DWORD PTR ds:0x10014b58,edx
10010111:	74 1d                	je     0x10010130
10010113:	29 15 54 4b 01 10    	sub    DWORD PTR ds:0x10014b54,edx
10010119:	75 ad                	jne    0x100100c8
1001011b:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
10010121:	eb 0d                	jmp    0x10010130
10010123:	87 db                	xchg   ebx,ebx
10010125:	87 c9                	xchg   ecx,ecx
10010127:	87 db                	xchg   ebx,ebx
10010129:	87 c9                	xchg   ecx,ecx
1001012b:	87 db                	xchg   ebx,ebx
1001012d:	87 c9                	xchg   ecx,ecx
1001012f:	90                   	nop
10010130:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
10010136:	74 28                	je     0x10010160
10010138:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
1001013e:	29 15 54 4b 01 10    	sub    DWORD PTR ds:0x10014b54,edx
10010144:	8b 0d 64 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b64
1001014a:	89 0d 58 4b 01 10    	mov    DWORD PTR ds:0x10014b58,ecx
10010150:	0f 85 72 ff ff ff    	jne    0x100100c8
10010156:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1001015c:	87 db                	xchg   ebx,ebx
1001015e:	87 c9                	xchg   ecx,ecx
10010160:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
10010167:	00 00 00 
1001016a:	0f 84 80 1d 00 00    	je     0x10011ef0
10010170:	50                   	push   eax
10010171:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
10010177:	66 8b 07             	mov    ax,WORD PTR [edi]
1001017a:	66 3d fd ff          	cmp    ax,0xfffd
1001017e:	72 20                	jb     0x100101a0
10010180:	66 3d fe ff          	cmp    ax,0xfffe
10010184:	74 20                	je     0x100101a6
10010186:	0f 87 64 1d 00 00    	ja     0x10011ef0
1001018c:	68 f3 01 01 10       	push   0x100101f3
10010191:	e9 1a e6 ff ff       	jmp    0x1000e7b0
10010196:	eb 08                	jmp    0x100101a0
10010198:	87 db                	xchg   ebx,ebx
1001019a:	87 c9                	xchg   ecx,ecx
1001019c:	87 db                	xchg   ebx,ebx
1001019e:	87 c9                	xchg   ecx,ecx
100101a0:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
100101a6:	83 c7 02             	add    edi,0x2
100101a9:	0f b7 07             	movzx  eax,WORD PTR [edi]
100101ac:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
100101b1:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
100101b5:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
100101ba:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
100101bf:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
100101c3:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
100101c8:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
100101cc:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
100101d1:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
100101d5:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
100101da:	83 c7 0a             	add    edi,0xa
100101dd:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
100101e1:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
100101e6:	8b 07                	mov    eax,DWORD PTR [edi]
100101e8:	83 c7 06             	add    edi,0x6
100101eb:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
100101f1:	8b f8                	mov    edi,eax
100101f3:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
100101fa:	0f 84 71 ff ff ff    	je     0x10010171
10010200:	58                   	pop    eax
10010201:	e9 38 ff ff ff       	jmp    0x1001013e
10010206:	eb 08                	jmp    0x10010210
10010208:	87 db                	xchg   ebx,ebx
1001020a:	87 c9                	xchg   ecx,ecx
1001020c:	87 db                	xchg   ebx,ebx
1001020e:	87 c9                	xchg   ecx,ecx
10010210:	01 15 f4 4c 01 10    	add    DWORD PTR ds:0x10014cf4,edx
10010216:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
1001021c:	39 0d f0 4c 01 10    	cmp    DWORD PTR ds:0x10014cf0,ecx
10010222:	77 3c                	ja     0x10010260
10010224:	8b 1d f0 4c 01 10    	mov    ebx,DWORD PTR ds:0x10014cf0
1001022a:	83 c1 0f             	add    ecx,0xf
1001022d:	c1 e9 04             	shr    ecx,0x4
10010230:	c1 eb 04             	shr    ebx,0x4
10010233:	3b d9                	cmp    ebx,ecx
10010235:	74 1a                	je     0x10010251
10010237:	03 1d f8 4c 01 10    	add    ebx,DWORD PTR ds:0x10014cf8
1001023d:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
10010243:	c6 03 01             	mov    BYTE PTR [ebx],0x1
10010246:	43                   	inc    ebx
10010247:	3b d9                	cmp    ebx,ecx
10010249:	75 f8                	jne    0x10010243
1001024b:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
10010251:	c1 e1 04             	shl    ecx,0x4
10010254:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
1001025a:	87 db                	xchg   ebx,ebx
1001025c:	87 c9                	xchg   ecx,ecx
1001025e:	87 db                	xchg   ebx,ebx
10010260:	ff 15 10 51 01 10    	call   DWORD PTR ds:0x10015110
10010266:	8b d0                	mov    edx,eax
10010268:	8b c8                	mov    ecx,eax
1001026a:	c1 c8 10             	ror    eax,0x10
1001026d:	66 8b d0             	mov    dx,ax
10010270:	8b c1                	mov    eax,ecx
10010272:	25 ff 00 00 00       	and    eax,0xff
10010277:	ff 14 85 00 4d 01 10 	call   DWORD PTR [eax*4+0x10014d00]
1001027e:	89 07                	mov    DWORD PTR [edi],eax
10010280:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
10010286:	89 07                	mov    DWORD PTR [edi],eax
10010288:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1001028e:	8a c5                	mov    al,ch
10010290:	89 1f                	mov    DWORD PTR [edi],ebx
10010292:	25 ff 00 00 00       	and    eax,0xff
10010297:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1001029d:	89 1f                	mov    DWORD PTR [edi],ebx
1001029f:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
100102a5:	ff 14 85 00 4d 01 10 	call   DWORD PTR [eax*4+0x10014d00]
100102ac:	89 07                	mov    DWORD PTR [edi],eax
100102ae:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
100102b4:	89 07                	mov    DWORD PTR [edi],eax
100102b6:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
100102bc:	89 1f                	mov    DWORD PTR [edi],ebx
100102be:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
100102c4:	89 1f                	mov    DWORD PTR [edi],ebx
100102c6:	2b 3d 5c 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b5c
100102cc:	ff 0d 58 4b 01 10    	dec    DWORD PTR ds:0x10014b58
100102d2:	74 1c                	je     0x100102f0
100102d4:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
100102da:	75 84                	jne    0x10010260
100102dc:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
100102e2:	eb 0c                	jmp    0x100102f0
100102e4:	87 db                	xchg   ebx,ebx
100102e6:	87 c9                	xchg   ecx,ecx
100102e8:	87 db                	xchg   ebx,ebx
100102ea:	87 c9                	xchg   ecx,ecx
100102ec:	87 db                	xchg   ebx,ebx
100102ee:	87 c9                	xchg   ecx,ecx
100102f0:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
100102f6:	74 28                	je     0x10010320
100102f8:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
100102fe:	a1 64 4b 01 10       	mov    eax,ds:0x10014b64
10010303:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
10010308:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
1001030e:	0f 85 4c ff ff ff    	jne    0x10010260
10010314:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1001031a:	87 db                	xchg   ebx,ebx
1001031c:	87 c9                	xchg   ecx,ecx
1001031e:	87 db                	xchg   ebx,ebx
10010320:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
10010327:	00 00 00 
1001032a:	0f 84 c0 1b 00 00    	je     0x10011ef0
10010330:	50                   	push   eax
10010331:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
10010337:	66 8b 07             	mov    ax,WORD PTR [edi]
1001033a:	66 3d fd ff          	cmp    ax,0xfffd
1001033e:	72 20                	jb     0x10010360
10010340:	66 3d fe ff          	cmp    ax,0xfffe
10010344:	74 20                	je     0x10010366
10010346:	0f 87 a4 1b 00 00    	ja     0x10011ef0
1001034c:	68 b3 03 01 10       	push   0x100103b3
10010351:	e9 5a e4 ff ff       	jmp    0x1000e7b0
10010356:	eb 08                	jmp    0x10010360
10010358:	87 db                	xchg   ebx,ebx
1001035a:	87 c9                	xchg   ecx,ecx
1001035c:	87 db                	xchg   ebx,ebx
1001035e:	87 c9                	xchg   ecx,ecx
10010360:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
10010366:	83 c7 02             	add    edi,0x2
10010369:	0f b7 07             	movzx  eax,WORD PTR [edi]
1001036c:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
10010371:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
10010375:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
1001037a:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1001037f:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
10010383:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
10010388:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
1001038c:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
10010391:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
10010395:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
1001039a:	83 c7 0a             	add    edi,0xa
1001039d:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
100103a1:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
100103a6:	8b 07                	mov    eax,DWORD PTR [edi]
100103a8:	83 c7 06             	add    edi,0x6
100103ab:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
100103b1:	8b f8                	mov    edi,eax
100103b3:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
100103ba:	0f 84 71 ff ff ff    	je     0x10010331
100103c0:	58                   	pop    eax
100103c1:	e9 38 ff ff ff       	jmp    0x100102fe
100103c6:	eb 08                	jmp    0x100103d0
100103c8:	87 db                	xchg   ebx,ebx
100103ca:	87 c9                	xchg   ecx,ecx
100103cc:	87 db                	xchg   ebx,ebx
100103ce:	87 c9                	xchg   ecx,ecx
100103d0:	01 15 f4 4c 01 10    	add    DWORD PTR ds:0x10014cf4,edx
100103d6:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
100103dc:	39 0d f0 4c 01 10    	cmp    DWORD PTR ds:0x10014cf0,ecx
100103e2:	77 3c                	ja     0x10010420
100103e4:	8b 1d f0 4c 01 10    	mov    ebx,DWORD PTR ds:0x10014cf0
100103ea:	83 c1 0f             	add    ecx,0xf
100103ed:	c1 e9 04             	shr    ecx,0x4
100103f0:	c1 eb 04             	shr    ebx,0x4
100103f3:	3b d9                	cmp    ebx,ecx
100103f5:	74 1a                	je     0x10010411
100103f7:	03 1d f8 4c 01 10    	add    ebx,DWORD PTR ds:0x10014cf8
100103fd:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
10010403:	c6 03 01             	mov    BYTE PTR [ebx],0x1
10010406:	43                   	inc    ebx
10010407:	3b d9                	cmp    ebx,ecx
10010409:	75 f8                	jne    0x10010403
1001040b:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
10010411:	c1 e1 04             	shl    ecx,0x4
10010414:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
1001041a:	87 db                	xchg   ebx,ebx
1001041c:	87 c9                	xchg   ecx,ecx
1001041e:	87 db                	xchg   ebx,ebx
10010420:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
10010426:	89 07                	mov    DWORD PTR [edi],eax
10010428:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1001042e:	89 07                	mov    DWORD PTR [edi],eax
10010430:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
10010436:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
1001043c:	89 07                	mov    DWORD PTR [edi],eax
1001043e:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
10010444:	89 07                	mov    DWORD PTR [edi],eax
10010446:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1001044c:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
10010452:	89 07                	mov    DWORD PTR [edi],eax
10010454:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
1001045a:	89 07                	mov    DWORD PTR [edi],eax
1001045c:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
10010462:	ff 15 00 51 01 10    	call   DWORD PTR ds:0x10015100
10010468:	89 07                	mov    DWORD PTR [edi],eax
1001046a:	03 3d 50 4b 01 10    	add    edi,DWORD PTR ds:0x10014b50
10010470:	89 07                	mov    DWORD PTR [edi],eax
10010472:	2b 3d 5c 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b5c
10010478:	ff 0d 58 4b 01 10    	dec    DWORD PTR ds:0x10014b58
1001047e:	74 10                	je     0x10010490
10010480:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
10010486:	75 98                	jne    0x10010420
10010488:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1001048e:	87 db                	xchg   ebx,ebx
10010490:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
10010496:	74 28                	je     0x100104c0
10010498:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
1001049e:	a1 64 4b 01 10       	mov    eax,ds:0x10014b64
100104a3:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
100104a8:	ff 0d 54 4b 01 10    	dec    DWORD PTR ds:0x10014b54
100104ae:	0f 85 6c ff ff ff    	jne    0x10010420
100104b4:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
100104ba:	87 db                	xchg   ebx,ebx
100104bc:	87 c9                	xchg   ecx,ecx
100104be:	87 db                	xchg   ebx,ebx
100104c0:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
100104c7:	00 00 00 
100104ca:	0f 84 20 1a 00 00    	je     0x10011ef0
100104d0:	50                   	push   eax
100104d1:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
100104d7:	66 8b 07             	mov    ax,WORD PTR [edi]
100104da:	66 3d fd ff          	cmp    ax,0xfffd
100104de:	72 20                	jb     0x10010500
100104e0:	66 3d fe ff          	cmp    ax,0xfffe
100104e4:	74 20                	je     0x10010506
100104e6:	0f 87 04 1a 00 00    	ja     0x10011ef0
100104ec:	68 53 05 01 10       	push   0x10010553
100104f1:	e9 ba e2 ff ff       	jmp    0x1000e7b0
100104f6:	eb 08                	jmp    0x10010500
100104f8:	87 db                	xchg   ebx,ebx
100104fa:	87 c9                	xchg   ecx,ecx
100104fc:	87 db                	xchg   ebx,ebx
100104fe:	87 c9                	xchg   ecx,ecx
10010500:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
10010506:	83 c7 02             	add    edi,0x2
10010509:	0f b7 07             	movzx  eax,WORD PTR [edi]
1001050c:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
10010511:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
10010515:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
1001051a:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
1001051f:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
10010523:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
10010528:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
1001052c:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
10010531:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
10010535:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
1001053a:	83 c7 0a             	add    edi,0xa
1001053d:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
10010541:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
10010546:	8b 07                	mov    eax,DWORD PTR [edi]
10010548:	83 c7 06             	add    edi,0x6
1001054b:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
10010551:	8b f8                	mov    edi,eax
10010553:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
1001055a:	0f 84 71 ff ff ff    	je     0x100104d1
10010560:	58                   	pop    eax
10010561:	e9 38 ff ff ff       	jmp    0x1001049e
10010566:	eb 08                	jmp    0x10010570
10010568:	87 db                	xchg   ebx,ebx
1001056a:	87 c9                	xchg   ecx,ecx
1001056c:	87 db                	xchg   ebx,ebx
1001056e:	87 c9                	xchg   ecx,ecx
10010570:	01 15 f4 4c 01 10    	add    DWORD PTR ds:0x10014cf4,edx
10010576:	8b 0d f4 4c 01 10    	mov    ecx,DWORD PTR ds:0x10014cf4
1001057c:	39 0d f0 4c 01 10    	cmp    DWORD PTR ds:0x10014cf0,ecx
10010582:	77 3c                	ja     0x100105c0
10010584:	8b 1d f0 4c 01 10    	mov    ebx,DWORD PTR ds:0x10014cf0
1001058a:	83 c1 0f             	add    ecx,0xf
1001058d:	c1 e9 04             	shr    ecx,0x4
10010590:	c1 eb 04             	shr    ebx,0x4
10010593:	3b d9                	cmp    ebx,ecx
10010595:	74 1a                	je     0x100105b1
10010597:	03 1d f8 4c 01 10    	add    ebx,DWORD PTR ds:0x10014cf8
1001059d:	03 0d f8 4c 01 10    	add    ecx,DWORD PTR ds:0x10014cf8
100105a3:	c6 03 01             	mov    BYTE PTR [ebx],0x1
100105a6:	43                   	inc    ebx
100105a7:	3b d9                	cmp    ebx,ecx
100105a9:	75 f8                	jne    0x100105a3
100105ab:	2b 0d f8 4c 01 10    	sub    ecx,DWORD PTR ds:0x10014cf8
100105b1:	c1 e1 04             	shl    ecx,0x4
100105b4:	89 0d f0 4c 01 10    	mov    DWORD PTR ds:0x10014cf0,ecx
100105ba:	87 db                	xchg   ebx,ebx
100105bc:	87 c9                	xchg   ecx,ecx
100105be:	87 db                	xchg   ebx,ebx
100105c0:	8a c4                	mov    al,ah
100105c2:	8b c8                	mov    ecx,eax
100105c4:	c1 e0 10             	shl    eax,0x10
100105c7:	66 8b c1             	mov    ax,cx
100105ca:	8b 0d 58 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b58
100105d0:	39 0d 54 4b 01 10    	cmp    DWORD PTR ds:0x10014b54,ecx
100105d6:	73 06                	jae    0x100105de
100105d8:	8b 0d 54 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b54
100105de:	8b 1d 50 4b 01 10    	mov    ebx,DWORD PTR ds:0x10014b50
100105e4:	8d 14 8d 00 00 00 00 	lea    edx,[ecx*4+0x0]
100105eb:	2b da                	sub    ebx,edx
100105ed:	8b d1                	mov    edx,ecx
100105ef:	f3 ab                	rep stos DWORD PTR es:[edi],eax
100105f1:	03 fb                	add    edi,ebx
100105f3:	8b ca                	mov    ecx,edx
100105f5:	f3 ab                	rep stos DWORD PTR es:[edi],eax
100105f7:	03 fb                	add    edi,ebx
100105f9:	8b ca                	mov    ecx,edx
100105fb:	f3 ab                	rep stos DWORD PTR es:[edi],eax
100105fd:	03 fb                	add    edi,ebx
100105ff:	8b ca                	mov    ecx,edx
10010601:	f3 ab                	rep stos DWORD PTR es:[edi],eax
10010603:	03 fb                	add    edi,ebx
10010605:	8b ca                	mov    ecx,edx
10010607:	f3 ab                	rep stos DWORD PTR es:[edi],eax
10010609:	03 fb                	add    edi,ebx
1001060b:	8b ca                	mov    ecx,edx
1001060d:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1001060f:	03 fb                	add    edi,ebx
10010611:	8b ca                	mov    ecx,edx
10010613:	f3 ab                	rep stos DWORD PTR es:[edi],eax
10010615:	03 fb                	add    edi,ebx
10010617:	8b ca                	mov    ecx,edx
10010619:	f3 ab                	rep stos DWORD PTR es:[edi],eax
1001061b:	2b 3d 74 4b 01 10    	sub    edi,DWORD PTR ds:0x10014b74
10010621:	29 15 58 4b 01 10    	sub    DWORD PTR ds:0x10014b58,edx
10010627:	74 17                	je     0x10010640
10010629:	29 15 54 4b 01 10    	sub    DWORD PTR ds:0x10014b54,edx
1001062f:	75 99                	jne    0x100105ca
10010631:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
10010637:	eb 07                	jmp    0x10010640
10010639:	87 db                	xchg   ebx,ebx
1001063b:	87 c9                	xchg   ecx,ecx
1001063d:	87 db                	xchg   ebx,ebx
1001063f:	90                   	nop
10010640:	ff 0d 60 4b 01 10    	dec    DWORD PTR ds:0x10014b60
10010646:	74 28                	je     0x10010670
10010648:	03 3d 78 4b 01 10    	add    edi,DWORD PTR ds:0x10014b78
1001064e:	29 15 54 4b 01 10    	sub    DWORD PTR ds:0x10014b54,edx
10010654:	8b 0d 64 4b 01 10    	mov    ecx,DWORD PTR ds:0x10014b64
1001065a:	89 0d 58 4b 01 10    	mov    DWORD PTR ds:0x10014b58,ecx
10010660:	0f 85 64 ff ff ff    	jne    0x100105ca
10010666:	ff 25 20 51 01 10    	jmp    DWORD PTR ds:0x10015120
1001066c:	87 db                	xchg   ebx,ebx
1001066e:	87 c9                	xchg   ecx,ecx
10010670:	f7 05 9c 4b 01 10 01 	test   DWORD PTR ds:0x10014b9c,0x1
10010677:	00 00 00 
1001067a:	0f 84 70 18 00 00    	je     0x10011ef0
10010680:	50                   	push   eax
10010681:	8b 3d 90 4b 01 10    	mov    edi,DWORD PTR ds:0x10014b90
10010687:	66 8b 07             	mov    ax,WORD PTR [edi]
1001068a:	66 3d fd ff          	cmp    ax,0xfffd
1001068e:	72 20                	jb     0x100106b0
10010690:	66 3d fe ff          	cmp    ax,0xfffe
10010694:	74 20                	je     0x100106b6
10010696:	0f 87 54 18 00 00    	ja     0x10011ef0
1001069c:	68 03 07 01 10       	push   0x10010703
100106a1:	e9 0a e1 ff ff       	jmp    0x1000e7b0
100106a6:	eb 08                	jmp    0x100106b0
100106a8:	87 db                	xchg   ebx,ebx
100106aa:	87 c9                	xchg   ecx,ecx
100106ac:	87 db                	xchg   ebx,ebx
100106ae:	87 c9                	xchg   ecx,ecx
100106b0:	ff 15 8c 4b 01 10    	call   DWORD PTR ds:0x10014b8c
100106b6:	83 c7 02             	add    edi,0x2
100106b9:	0f b7 07             	movzx  eax,WORD PTR [edi]
100106bc:	a3 50 4b 01 10       	mov    ds:0x10014b50,eax
100106c1:	0f b7 47 02          	movzx  eax,WORD PTR [edi+0x2]
100106c5:	a3 64 4b 01 10       	mov    ds:0x10014b64,eax
100106ca:	a3 58 4b 01 10       	mov    ds:0x10014b58,eax
100106cf:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
100106d3:	a3 5c 4b 01 10       	mov    ds:0x10014b5c,eax
100106d8:	0f b7 47 06          	movzx  eax,WORD PTR [edi+0x6]
100106dc:	a3 74 4b 01 10       	mov    ds:0x10014b74,eax
100106e1:	0f b7 47 08          	movzx  eax,WORD PTR [edi+0x8]
100106e5:	a3 78 4b 01 10       	mov    ds:0x10014b78,eax
100106ea:	83 c7 0a             	add    edi,0xa
100106ed:	0f b7 47 04          	movzx  eax,WORD PTR [edi+0x4]
100106f1:	a3 60 4b 01 10       	mov    ds:0x10014b60,eax
100106f6:	8b 07                	mov    eax,DWORD PTR [edi]
100106f8:	83 c7 06             	add    edi,0x6
100106fb:	89 3d 90 4b 01 10    	mov    DWORD PTR ds:0x10014b90,edi
10010701:	8b f8                	mov    edi,eax
10010703:	83 3d 60 4b 01 10 00 	cmp    DWORD PTR ds:0x10014b60,0x0
1001070a:	0f 84 71 ff ff ff    	je     0x10010681
10010710:	58                   	pop    eax
10010711:	e9 38 ff ff ff       	jmp    0x1001064e
10010716:	eb 08                	jmp    0x10010720
10010718:	87 db                	xchg   ebx,ebx
1001071a:	87 c9                	xchg   ecx,ecx
1001071c:	87 db                	xchg   ebx,ebx
1001071e:	87 c9                	xchg   ecx,ecx
