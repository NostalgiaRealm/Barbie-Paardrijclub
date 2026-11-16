
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

0045a570 <.text+0x59570>:
  45a570:	0f bf 44 24 04       	movsx  eax,WORD PTR [esp+0x4]
  45a575:	83 ec 2c             	sub    esp,0x2c
  45a578:	53                   	push   ebx
  45a579:	55                   	push   ebp
  45a57a:	56                   	push   esi
  45a57b:	8b f1                	mov    esi,ecx
  45a57d:	8d 48 dc             	lea    ecx,[eax-0x24]
  45a580:	57                   	push   edi
  45a581:	83 f9 04             	cmp    ecx,0x4
  45a584:	0f 87 90 02 00 00    	ja     0x45a81a
  45a58a:	ff 24 8d 50 a8 45 00 	jmp    DWORD PTR [ecx*4+0x45a850]
  45a591:	8d 7e 18             	lea    edi,[esi+0x18]
  45a594:	8d 44 24 10          	lea    eax,[esp+0x10]
  45a598:	50                   	push   eax
  45a599:	8b cf                	mov    ecx,edi
  45a59b:	e8 00 17 00 00       	call   0x45bca0
  45a5a0:	8d 4c 24 40          	lea    ecx,[esp+0x40]
  45a5a4:	51                   	push   ecx
  45a5a5:	8b cf                	mov    ecx,edi
  45a5a7:	e8 f4 16 00 00       	call   0x45bca0
  45a5ac:	0f bf 54 24 40       	movsx  edx,WORD PTR [esp+0x40]
  45a5b1:	8b 76 0c             	mov    esi,DWORD PTR [esi+0xc]
  45a5b4:	8b 04 96             	mov    eax,DWORD PTR [esi+edx*4]
  45a5b7:	83 78 4c 01          	cmp    DWORD PTR [eax+0x4c],0x1
  45a5bb:	75 05                	jne    0x45a5c2
  45a5bd:	83 c0 0c             	add    eax,0xc
  45a5c0:	eb 03                	jmp    0x45a5c5
  45a5c2:	83 c0 2c             	add    eax,0x2c
  45a5c5:	8b 5c 24 10          	mov    ebx,DWORD PTR [esp+0x10]
  45a5c9:	50                   	push   eax
  45a5ca:	0f bf c3             	movsx  eax,bx
  45a5cd:	8b 0c 86             	mov    ecx,DWORD PTR [esi+eax*4]
  45a5d0:	e8 5b 17 00 00       	call   0x45bd30
  45a5d5:	53                   	push   ebx
  45a5d6:	8b cf                	mov    ecx,edi
  45a5d8:	e8 73 16 00 00       	call   0x45bc50
  45a5dd:	5f                   	pop    edi
  45a5de:	5e                   	pop    esi
  45a5df:	5d                   	pop    ebp
  45a5e0:	5b                   	pop    ebx
  45a5e1:	83 c4 2c             	add    esp,0x2c
  45a5e4:	c2 04 00             	ret    0x4
  45a5e7:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45a5eb:	8d 5e 18             	lea    ebx,[esi+0x18]
  45a5ee:	51                   	push   ecx
  45a5ef:	8b cb                	mov    ecx,ebx
  45a5f1:	e8 aa 16 00 00       	call   0x45bca0
  45a5f6:	8d 54 24 10          	lea    edx,[esp+0x10]
  45a5fa:	8b cb                	mov    ecx,ebx
  45a5fc:	52                   	push   edx
  45a5fd:	e8 9e 16 00 00       	call   0x45bca0
  45a602:	8d 44 24 40          	lea    eax,[esp+0x40]
  45a606:	8b cb                	mov    ecx,ebx
  45a608:	50                   	push   eax
  45a609:	e8 92 16 00 00       	call   0x45bca0
  45a60e:	0f bf 4c 24 40       	movsx  ecx,WORD PTR [esp+0x40]
  45a613:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45a616:	c6 44 24 3b 00       	mov    BYTE PTR [esp+0x3b],0x0
  45a61b:	bd 01 00 00 00       	mov    ebp,0x1
  45a620:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45a623:	39 68 4c             	cmp    DWORD PTR [eax+0x4c],ebp
  45a626:	75 05                	jne    0x45a62d
  45a628:	83 c0 0c             	add    eax,0xc
  45a62b:	eb 03                	jmp    0x45a630
  45a62d:	83 c0 2c             	add    eax,0x2c
  45a630:	6a 1f                	push   0x1f
  45a632:	50                   	push   eax
  45a633:	8d 44 24 24          	lea    eax,[esp+0x24]
  45a637:	50                   	push   eax
  45a638:	e8 63 39 38 00       	call   0x7ddfa0
  45a63d:	8d 7c 24 28          	lea    edi,[esp+0x28]
  45a641:	83 c9 ff             	or     ecx,0xffffffff
  45a644:	33 c0                	xor    eax,eax
  45a646:	83 c4 0c             	add    esp,0xc
  45a649:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
  45a64b:	f7 d1                	not    ecx
  45a64d:	49                   	dec    ecx
  45a64e:	83 f9 1f             	cmp    ecx,0x1f
  45a651:	7d 2e                	jge    0x45a681
  45a653:	0f bf 54 24 10       	movsx  edx,WORD PTR [esp+0x10]
  45a658:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45a65b:	8b 04 90             	mov    eax,DWORD PTR [eax+edx*4]
  45a65e:	39 68 4c             	cmp    DWORD PTR [eax+0x4c],ebp
  45a661:	75 05                	jne    0x45a668
  45a663:	83 c0 0c             	add    eax,0xc
  45a666:	eb 03                	jmp    0x45a66b
  45a668:	83 c0 2c             	add    eax,0x2c
  45a66b:	ba 1f 00 00 00       	mov    edx,0x1f
  45a670:	2b d1                	sub    edx,ecx
  45a672:	52                   	push   edx
  45a673:	50                   	push   eax
  45a674:	8d 44 0c 24          	lea    eax,[esp+ecx*1+0x24]
  45a678:	50                   	push   eax
  45a679:	e8 22 39 38 00       	call   0x7ddfa0
  45a67e:	83 c4 0c             	add    esp,0xc
  45a681:	8b 7c 24 14          	mov    edi,DWORD PTR [esp+0x14]
  45a685:	8d 4c 24 1c          	lea    ecx,[esp+0x1c]
  45a689:	51                   	push   ecx
  45a68a:	eb 63                	jmp    0x45a6ef
  45a68c:	8d 4c 24 40          	lea    ecx,[esp+0x40]
  45a690:	8d 5e 18             	lea    ebx,[esi+0x18]
  45a693:	51                   	push   ecx
  45a694:	8b cb                	mov    ecx,ebx
  45a696:	e8 05 16 00 00       	call   0x45bca0
  45a69b:	8d 54 24 18          	lea    edx,[esp+0x18]
  45a69f:	8b cb                	mov    ecx,ebx
  45a6a1:	52                   	push   edx
  45a6a2:	e8 d9 15 00 00       	call   0x45bc80
  45a6a7:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45a6ab:	83 ec 08             	sub    esp,0x8
  45a6ae:	8d 44 24 24          	lea    eax,[esp+0x24]
  45a6b2:	c6 44 24 43 00       	mov    BYTE PTR [esp+0x43],0x0
  45a6b7:	dd 1c 24             	fstp   QWORD PTR [esp]
  45a6ba:	6a 1f                	push   0x1f
  45a6bc:	68 e0 76 80 00       	push   0x8076e0
  45a6c1:	50                   	push   eax
  45a6c2:	e8 d7 39 38 00       	call   0x7de09e
  45a6c7:	83 c4 14             	add    esp,0x14
  45a6ca:	8d 4c 24 3a          	lea    ecx,[esp+0x3a]
  45a6ce:	8a 01                	mov    al,BYTE PTR [ecx]
  45a6d0:	3c 30                	cmp    al,0x30
  45a6d2:	74 04                	je     0x45a6d8
  45a6d4:	3c 20                	cmp    al,0x20
  45a6d6:	75 06                	jne    0x45a6de
  45a6d8:	c6 01 00             	mov    BYTE PTR [ecx],0x0
  45a6db:	49                   	dec    ecx
  45a6dc:	eb f0                	jmp    0x45a6ce
  45a6de:	80 39 2e             	cmp    BYTE PTR [ecx],0x2e
  45a6e1:	75 03                	jne    0x45a6e6
  45a6e3:	c6 01 00             	mov    BYTE PTR [ecx],0x0
  45a6e6:	8b 7c 24 40          	mov    edi,DWORD PTR [esp+0x40]
  45a6ea:	8d 4c 24 1c          	lea    ecx,[esp+0x1c]
  45a6ee:	51                   	push   ecx
  45a6ef:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45a6f2:	0f bf d7             	movsx  edx,di
  45a6f5:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45a6f8:	e8 33 16 00 00       	call   0x45bd30
  45a6fd:	57                   	push   edi
  45a6fe:	8b cb                	mov    ecx,ebx
  45a700:	e8 4b 15 00 00       	call   0x45bc50
  45a705:	5f                   	pop    edi
  45a706:	5e                   	pop    esi
  45a707:	5d                   	pop    ebp
  45a708:	5b                   	pop    ebx
  45a709:	83 c4 2c             	add    esp,0x2c
  45a70c:	c2 04 00             	ret    0x4
  45a70f:	8d 4c 24 40          	lea    ecx,[esp+0x40]
  45a713:	8d 7e 18             	lea    edi,[esi+0x18]
  45a716:	51                   	push   ecx
  45a717:	8b cf                	mov    ecx,edi
  45a719:	e8 82 15 00 00       	call   0x45bca0
  45a71e:	8d 54 24 10          	lea    edx,[esp+0x10]
  45a722:	8b cf                	mov    ecx,edi
  45a724:	52                   	push   edx
  45a725:	e8 76 15 00 00       	call   0x45bca0
  45a72a:	0f bf 44 24 40       	movsx  eax,WORD PTR [esp+0x40]
  45a72f:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45a732:	bd 01 00 00 00       	mov    ebp,0x1
  45a737:	8b 04 81             	mov    eax,DWORD PTR [ecx+eax*4]
  45a73a:	8b 50 4c             	mov    edx,DWORD PTR [eax+0x4c]
  45a73d:	8d 70 0c             	lea    esi,[eax+0xc]
  45a740:	3b d5                	cmp    edx,ebp
  45a742:	74 03                	je     0x45a747
  45a744:	8d 70 2c             	lea    esi,[eax+0x2c]
  45a747:	0f bf 54 24 10       	movsx  edx,WORD PTR [esp+0x10]
  45a74c:	8b 0c 91             	mov    ecx,DWORD PTR [ecx+edx*4]
  45a74f:	8b 41 4c             	mov    eax,DWORD PTR [ecx+0x4c]
  45a752:	3b c5                	cmp    eax,ebp
  45a754:	8d 41 0c             	lea    eax,[ecx+0xc]
  45a757:	74 03                	je     0x45a75c
  45a759:	8d 41 2c             	lea    eax,[ecx+0x2c]
  45a75c:	8a 10                	mov    dl,BYTE PTR [eax]
  45a75e:	8a 1e                	mov    bl,BYTE PTR [esi]
  45a760:	8a ca                	mov    cl,dl
  45a762:	3a d3                	cmp    dl,bl
  45a764:	75 1e                	jne    0x45a784
  45a766:	84 c9                	test   cl,cl
  45a768:	74 16                	je     0x45a780
  45a76a:	8a 50 01             	mov    dl,BYTE PTR [eax+0x1]
  45a76d:	8a 5e 01             	mov    bl,BYTE PTR [esi+0x1]
  45a770:	8a ca                	mov    cl,dl
  45a772:	3a d3                	cmp    dl,bl
  45a774:	75 0e                	jne    0x45a784
  45a776:	83 c0 02             	add    eax,0x2
  45a779:	83 c6 02             	add    esi,0x2
  45a77c:	84 c9                	test   cl,cl
  45a77e:	75 dc                	jne    0x45a75c
  45a780:	33 c0                	xor    eax,eax
  45a782:	eb 05                	jmp    0x45a789
  45a784:	1b c0                	sbb    eax,eax
  45a786:	83 d8 ff             	sbb    eax,0xffffffff
  45a789:	89 44 24 40          	mov    DWORD PTR [esp+0x40],eax
  45a78d:	51                   	push   ecx
  45a78e:	db 44 24 44          	fild   DWORD PTR [esp+0x44]
  45a792:	8b cf                	mov    ecx,edi
  45a794:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a797:	e8 94 14 00 00       	call   0x45bc30
  45a79c:	5f                   	pop    edi
  45a79d:	5e                   	pop    esi
  45a79e:	5d                   	pop    ebp
  45a79f:	5b                   	pop    ebx
  45a7a0:	83 c4 2c             	add    esp,0x2c
  45a7a3:	c2 04 00             	ret    0x4
  45a7a6:	8d 7e 18             	lea    edi,[esi+0x18]
  45a7a9:	8d 44 24 40          	lea    eax,[esp+0x40]
  45a7ad:	50                   	push   eax
  45a7ae:	8b cf                	mov    ecx,edi
  45a7b0:	e8 eb 14 00 00       	call   0x45bca0
  45a7b5:	8d 4c 24 10          	lea    ecx,[esp+0x10]
  45a7b9:	51                   	push   ecx
  45a7ba:	8b cf                	mov    ecx,edi
  45a7bc:	e8 df 14 00 00       	call   0x45bca0
  45a7c1:	0f bf 54 24 40       	movsx  edx,WORD PTR [esp+0x40]
  45a7c6:	8b 76 0c             	mov    esi,DWORD PTR [esi+0xc]
  45a7c9:	bd 01 00 00 00       	mov    ebp,0x1
  45a7ce:	8b 04 96             	mov    eax,DWORD PTR [esi+edx*4]
  45a7d1:	8b 48 4c             	mov    ecx,DWORD PTR [eax+0x4c]
  45a7d4:	3b cd                	cmp    ecx,ebp
  45a7d6:	8d 48 0c             	lea    ecx,[eax+0xc]
  45a7d9:	74 03                	je     0x45a7de
  45a7db:	8d 48 2c             	lea    ecx,[eax+0x2c]
  45a7de:	0f bf 44 24 10       	movsx  eax,WORD PTR [esp+0x10]
  45a7e3:	8b 34 86             	mov    esi,DWORD PTR [esi+eax*4]
  45a7e6:	8b 46 4c             	mov    eax,DWORD PTR [esi+0x4c]
  45a7e9:	3b c5                	cmp    eax,ebp
  45a7eb:	8d 46 0c             	lea    eax,[esi+0xc]
  45a7ee:	74 03                	je     0x45a7f3
  45a7f0:	8d 46 2c             	lea    eax,[esi+0x2c]
  45a7f3:	51                   	push   ecx
  45a7f4:	50                   	push   eax
  45a7f5:	e8 06 ed 38 00       	call   0x7e9500
  45a7fa:	83 c4 08             	add    esp,0x8
  45a7fd:	89 44 24 40          	mov    DWORD PTR [esp+0x40],eax
  45a801:	db 44 24 40          	fild   DWORD PTR [esp+0x40]
  45a805:	51                   	push   ecx
  45a806:	8b cf                	mov    ecx,edi
  45a808:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a80b:	e8 20 14 00 00       	call   0x45bc30
  45a810:	5f                   	pop    edi
  45a811:	5e                   	pop    esi
  45a812:	5d                   	pop    ebp
  45a813:	5b                   	pop    ebx
  45a814:	83 c4 2c             	add    esp,0x2c
  45a817:	c2 04 00             	ret    0x4
  45a81a:	50                   	push   eax
  45a81b:	68 c0 76 80 00       	push   0x8076c0
  45a820:	68 00 19 80 00       	push   0x801900
  45a825:	68 d4 98 80 00       	push   0x8098d4
  45a82a:	68 9e 01 00 00       	push   0x19e
  45a82f:	68 40 76 80 00       	push   0x807640
  45a834:	6a 04                	push   0x4
  45a836:	e8 f5 ee fb ff       	call   0x419730
  45a83b:	8b 4e 08             	mov    ecx,DWORD PTR [esi+0x8]
  45a83e:	83 c4 1c             	add    esp,0x1c
  45a841:	89 4e 04             	mov    DWORD PTR [esi+0x4],ecx
  45a844:	5f                   	pop    edi
  45a845:	5e                   	pop    esi
  45a846:	5d                   	pop    ebp
  45a847:	5b                   	pop    ebx
  45a848:	83 c4 2c             	add    esp,0x2c
  45a84b:	c2 04 00             	ret    0x4
  45a84e:	8b ff                	mov    edi,edi
