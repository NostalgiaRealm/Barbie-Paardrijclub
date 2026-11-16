
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

0045b560 <.text+0x5a560>:
  45b560:	0f bf 44 24 04       	movsx  eax,WORD PTR [esp+0x4]
  45b565:	83 ec 28             	sub    esp,0x28
  45b568:	53                   	push   ebx
  45b569:	55                   	push   ebp
  45b56a:	56                   	push   esi
  45b56b:	8b f1                	mov    esi,ecx
  45b56d:	8d 48 ac             	lea    ecx,[eax-0x54]
  45b570:	57                   	push   edi
  45b571:	83 f9 11             	cmp    ecx,0x11
  45b574:	0f 87 b4 04 00 00    	ja     0x45ba2e
  45b57a:	ff 24 8d 64 ba 45 00 	jmp    DWORD PTR [ecx*4+0x45ba64]
  45b581:	8d 7e 18             	lea    edi,[esi+0x18]
  45b584:	8d 44 24 18          	lea    eax,[esp+0x18]
  45b588:	50                   	push   eax
  45b589:	8b cf                	mov    ecx,edi
  45b58b:	e8 f0 06 00 00       	call   0x45bc80
  45b590:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45b594:	51                   	push   ecx
  45b595:	8b cf                	mov    ecx,edi
  45b597:	e8 e4 06 00 00       	call   0x45bc80
  45b59c:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45b5a0:	e8 7b 28 38 00       	call   0x7dde20
  45b5a5:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b5a9:	50                   	push   eax
  45b5aa:	e8 71 28 38 00       	call   0x7dde20
  45b5af:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b5b5:	50                   	push   eax
  45b5b6:	e8 c5 b0 ff ff       	call   0x456680
  45b5bb:	5f                   	pop    edi
  45b5bc:	5e                   	pop    esi
  45b5bd:	5d                   	pop    ebp
  45b5be:	5b                   	pop    ebx
  45b5bf:	83 c4 28             	add    esp,0x28
  45b5c2:	c2 04 00             	ret    0x4
  45b5c5:	8d 54 24 14          	lea    edx,[esp+0x14]
  45b5c9:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b5cc:	52                   	push   edx
  45b5cd:	e8 ae 06 00 00       	call   0x45bc80
  45b5d2:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b5d6:	e8 45 28 38 00       	call   0x7dde20
  45b5db:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b5e1:	50                   	push   eax
  45b5e2:	e8 19 2a 05 00       	call   0x4ae000
  45b5e7:	5f                   	pop    edi
  45b5e8:	5e                   	pop    esi
  45b5e9:	5d                   	pop    ebp
  45b5ea:	5b                   	pop    ebx
  45b5eb:	83 c4 28             	add    esp,0x28
  45b5ee:	c2 04 00             	ret    0x4
  45b5f1:	8d 7e 18             	lea    edi,[esi+0x18]
  45b5f4:	8d 44 24 3c          	lea    eax,[esp+0x3c]
  45b5f8:	50                   	push   eax
  45b5f9:	8b cf                	mov    ecx,edi
  45b5fb:	e8 a0 06 00 00       	call   0x45bca0
  45b600:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45b604:	51                   	push   ecx
  45b605:	8b cf                	mov    ecx,edi
  45b607:	e8 74 06 00 00       	call   0x45bc80
  45b60c:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b610:	e8 0b 28 38 00       	call   0x7dde20
  45b615:	0f bf 54 24 3c       	movsx  edx,WORD PTR [esp+0x3c]
  45b61a:	50                   	push   eax
  45b61b:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45b61e:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45b621:	51                   	push   ecx
  45b622:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b628:	e8 73 b0 ff ff       	call   0x4566a0
  45b62d:	5f                   	pop    edi
  45b62e:	5e                   	pop    esi
  45b62f:	5d                   	pop    ebp
  45b630:	5b                   	pop    ebx
  45b631:	83 c4 28             	add    esp,0x28
  45b634:	c2 04 00             	ret    0x4
  45b637:	8d 54 24 3c          	lea    edx,[esp+0x3c]
  45b63b:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b63e:	52                   	push   edx
  45b63f:	e8 5c 06 00 00       	call   0x45bca0
  45b644:	0f bf 44 24 3c       	movsx  eax,WORD PTR [esp+0x3c]
  45b649:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45b64c:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45b64f:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b655:	52                   	push   edx
  45b656:	e8 85 b0 ff ff       	call   0x4566e0
  45b65b:	5f                   	pop    edi
  45b65c:	5e                   	pop    esi
  45b65d:	5d                   	pop    ebp
  45b65e:	5b                   	pop    ebx
  45b65f:	83 c4 28             	add    esp,0x28
  45b662:	c2 04 00             	ret    0x4
  45b665:	8d 44 24 14          	lea    eax,[esp+0x14]
  45b669:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b66c:	50                   	push   eax
  45b66d:	e8 0e 06 00 00       	call   0x45bc80
  45b672:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b676:	e8 a5 27 38 00       	call   0x7dde20
  45b67b:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b681:	50                   	push   eax
  45b682:	e8 19 b1 ff ff       	call   0x4567a0
  45b687:	5f                   	pop    edi
  45b688:	5e                   	pop    esi
  45b689:	5d                   	pop    ebp
  45b68a:	5b                   	pop    ebx
  45b68b:	83 c4 28             	add    esp,0x28
  45b68e:	c2 04 00             	ret    0x4
  45b691:	8d 4c 24 3c          	lea    ecx,[esp+0x3c]
  45b695:	51                   	push   ecx
  45b696:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b699:	e8 02 06 00 00       	call   0x45bca0
  45b69e:	0f bf 54 24 3c       	movsx  edx,WORD PTR [esp+0x3c]
  45b6a3:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45b6a6:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45b6a9:	51                   	push   ecx
  45b6aa:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b6b0:	e8 ab b0 ff ff       	call   0x456760
  45b6b5:	5f                   	pop    edi
  45b6b6:	5e                   	pop    esi
  45b6b7:	5d                   	pop    ebp
  45b6b8:	5b                   	pop    ebx
  45b6b9:	83 c4 28             	add    esp,0x28
  45b6bc:	c2 04 00             	ret    0x4
  45b6bf:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b6c5:	e8 c6 b0 ff ff       	call   0x456790
  45b6ca:	5f                   	pop    edi
  45b6cb:	5e                   	pop    esi
  45b6cc:	5d                   	pop    ebp
  45b6cd:	5b                   	pop    ebx
  45b6ce:	83 c4 28             	add    esp,0x28
  45b6d1:	c2 04 00             	ret    0x4
  45b6d4:	8d 7e 18             	lea    edi,[esi+0x18]
  45b6d7:	8d 54 24 18          	lea    edx,[esp+0x18]
  45b6db:	52                   	push   edx
  45b6dc:	8b cf                	mov    ecx,edi
  45b6de:	e8 9d 05 00 00       	call   0x45bc80
  45b6e3:	8d 44 24 3c          	lea    eax,[esp+0x3c]
  45b6e7:	8b cf                	mov    ecx,edi
  45b6e9:	50                   	push   eax
  45b6ea:	e8 b1 05 00 00       	call   0x45bca0
  45b6ef:	0f bf 4c 24 3c       	movsx  ecx,WORD PTR [esp+0x3c]
  45b6f4:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45b6f8:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45b6fb:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45b6fe:	50                   	push   eax
  45b6ff:	e8 1c 27 38 00       	call   0x7dde20
  45b704:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b70a:	50                   	push   eax
  45b70b:	e8 70 af ff ff       	call   0x456680
  45b710:	5f                   	pop    edi
  45b711:	5e                   	pop    esi
  45b712:	5d                   	pop    ebp
  45b713:	5b                   	pop    ebx
  45b714:	83 c4 28             	add    esp,0x28
  45b717:	c2 04 00             	ret    0x4
  45b71a:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45b71e:	51                   	push   ecx
  45b71f:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b722:	e8 59 05 00 00       	call   0x45bc80
  45b727:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b72b:	e8 f0 26 38 00       	call   0x7dde20
  45b730:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b736:	50                   	push   eax
  45b737:	e8 84 b0 ff ff       	call   0x4567c0
  45b73c:	5f                   	pop    edi
  45b73d:	5e                   	pop    esi
  45b73e:	5d                   	pop    ebp
  45b73f:	5b                   	pop    ebx
  45b740:	83 c4 28             	add    esp,0x28
  45b743:	c2 04 00             	ret    0x4
  45b746:	8d 54 24 3c          	lea    edx,[esp+0x3c]
  45b74a:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b74d:	52                   	push   edx
  45b74e:	e8 4d 05 00 00       	call   0x45bca0
  45b753:	0f bf 44 24 3c       	movsx  eax,WORD PTR [esp+0x3c]
  45b758:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45b75b:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45b75e:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b764:	52                   	push   edx
  45b765:	e8 76 b0 ff ff       	call   0x4567e0
  45b76a:	5f                   	pop    edi
  45b76b:	5e                   	pop    esi
  45b76c:	5d                   	pop    ebp
  45b76d:	5b                   	pop    ebx
  45b76e:	83 c4 28             	add    esp,0x28
  45b771:	c2 04 00             	ret    0x4
  45b774:	8d 44 24 14          	lea    eax,[esp+0x14]
  45b778:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b77b:	50                   	push   eax
  45b77c:	e8 ff 04 00 00       	call   0x45bc80
  45b781:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b785:	e8 96 26 38 00       	call   0x7dde20
  45b78a:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b790:	50                   	push   eax
  45b791:	e8 8a b0 ff ff       	call   0x456820
  45b796:	5f                   	pop    edi
  45b797:	5e                   	pop    esi
  45b798:	5d                   	pop    ebp
  45b799:	5b                   	pop    ebx
  45b79a:	83 c4 28             	add    esp,0x28
  45b79d:	c2 04 00             	ret    0x4
  45b7a0:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45b7a4:	51                   	push   ecx
  45b7a5:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b7a8:	e8 d3 04 00 00       	call   0x45bc80
  45b7ad:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b7b1:	e8 6a 26 38 00       	call   0x7dde20
  45b7b6:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b7bc:	50                   	push   eax
  45b7bd:	e8 8e b0 ff ff       	call   0x456850
  45b7c2:	5f                   	pop    edi
  45b7c3:	5e                   	pop    esi
  45b7c4:	5d                   	pop    ebp
  45b7c5:	5b                   	pop    ebx
  45b7c6:	83 c4 28             	add    esp,0x28
  45b7c9:	c2 04 00             	ret    0x4
  45b7cc:	8d 54 24 3c          	lea    edx,[esp+0x3c]
  45b7d0:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b7d3:	52                   	push   edx
  45b7d4:	e8 c7 04 00 00       	call   0x45bca0
  45b7d9:	0f bf 44 24 3c       	movsx  eax,WORD PTR [esp+0x3c]
  45b7de:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45b7e1:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45b7e4:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b7ea:	52                   	push   edx
  45b7eb:	e8 90 b0 ff ff       	call   0x456880
  45b7f0:	5f                   	pop    edi
  45b7f1:	5e                   	pop    esi
  45b7f2:	5d                   	pop    ebp
  45b7f3:	5b                   	pop    ebx
  45b7f4:	83 c4 28             	add    esp,0x28
  45b7f7:	c2 04 00             	ret    0x4
  45b7fa:	8d 44 24 14          	lea    eax,[esp+0x14]
  45b7fe:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b801:	50                   	push   eax
  45b802:	e8 79 04 00 00       	call   0x45bc80
  45b807:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b80b:	e8 10 26 38 00       	call   0x7dde20
  45b810:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b816:	50                   	push   eax
  45b817:	e8 c4 b0 ff ff       	call   0x4568e0
  45b81c:	5f                   	pop    edi
  45b81d:	5e                   	pop    esi
  45b81e:	5d                   	pop    ebp
  45b81f:	5b                   	pop    ebx
  45b820:	83 c4 28             	add    esp,0x28
  45b823:	c2 04 00             	ret    0x4
  45b826:	8d 4c 24 3c          	lea    ecx,[esp+0x3c]
  45b82a:	51                   	push   ecx
  45b82b:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b82e:	e8 6d 04 00 00       	call   0x45bca0
  45b833:	0f bf 54 24 3c       	movsx  edx,WORD PTR [esp+0x3c]
  45b838:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45b83b:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45b83e:	51                   	push   ecx
  45b83f:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b845:	e8 b6 27 05 00       	call   0x4ae000
  45b84a:	5f                   	pop    edi
  45b84b:	5e                   	pop    esi
  45b84c:	5d                   	pop    ebp
  45b84d:	5b                   	pop    ebx
  45b84e:	83 c4 28             	add    esp,0x28
  45b851:	c2 04 00             	ret    0x4
  45b854:	8d 54 24 3c          	lea    edx,[esp+0x3c]
  45b858:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b85b:	52                   	push   edx
  45b85c:	e8 3f 04 00 00       	call   0x45bca0
  45b861:	0f bf 44 24 3c       	movsx  eax,WORD PTR [esp+0x3c]
  45b866:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45b869:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45b86c:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b872:	52                   	push   edx
  45b873:	e8 88 27 05 00       	call   0x4ae000
  45b878:	5f                   	pop    edi
  45b879:	5e                   	pop    esi
  45b87a:	5d                   	pop    ebp
  45b87b:	5b                   	pop    ebx
  45b87c:	83 c4 28             	add    esp,0x28
  45b87f:	c2 04 00             	ret    0x4
  45b882:	8d 7e 18             	lea    edi,[esi+0x18]
  45b885:	8d 44 24 20          	lea    eax,[esp+0x20]
  45b889:	50                   	push   eax
  45b88a:	8b cf                	mov    ecx,edi
  45b88c:	e8 ef 03 00 00       	call   0x45bc80
  45b891:	8d 4c 24 1c          	lea    ecx,[esp+0x1c]
  45b895:	51                   	push   ecx
  45b896:	8b cf                	mov    ecx,edi
  45b898:	e8 e3 03 00 00       	call   0x45bc80
  45b89d:	8d 54 24 24          	lea    edx,[esp+0x24]
  45b8a1:	8b cf                	mov    ecx,edi
  45b8a3:	52                   	push   edx
  45b8a4:	e8 d7 03 00 00       	call   0x45bc80
  45b8a9:	8d 44 24 28          	lea    eax,[esp+0x28]
  45b8ad:	8b cf                	mov    ecx,edi
  45b8af:	50                   	push   eax
  45b8b0:	e8 cb 03 00 00       	call   0x45bc80
  45b8b5:	8d 4c 24 2c          	lea    ecx,[esp+0x2c]
  45b8b9:	51                   	push   ecx
  45b8ba:	8b cf                	mov    ecx,edi
  45b8bc:	e8 bf 03 00 00       	call   0x45bc80
  45b8c1:	8d 54 24 30          	lea    edx,[esp+0x30]
  45b8c5:	8b cf                	mov    ecx,edi
  45b8c7:	52                   	push   edx
  45b8c8:	e8 b3 03 00 00       	call   0x45bc80
  45b8cd:	8d 44 24 12          	lea    eax,[esp+0x12]
  45b8d1:	8b cf                	mov    ecx,edi
  45b8d3:	50                   	push   eax
  45b8d4:	e8 c7 03 00 00       	call   0x45bca0
  45b8d9:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45b8dd:	51                   	push   ecx
  45b8de:	8b cf                	mov    ecx,edi
  45b8e0:	e8 9b 03 00 00       	call   0x45bc80
  45b8e5:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b8e9:	e8 32 25 38 00       	call   0x7dde20
  45b8ee:	8b f8                	mov    edi,eax
  45b8f0:	85 ff                	test   edi,edi
  45b8f2:	74 04                	je     0x45b8f8
  45b8f4:	33 ed                	xor    ebp,ebp
  45b8f6:	eb 0b                	jmp    0x45b903
  45b8f8:	d9 44 24 1c          	fld    DWORD PTR [esp+0x1c]
  45b8fc:	e8 1f 25 38 00       	call   0x7dde20
  45b901:	8b e8                	mov    ebp,eax
  45b903:	85 ff                	test   edi,edi
  45b905:	74 0d                	je     0x45b914
  45b907:	d9 44 24 1c          	fld    DWORD PTR [esp+0x1c]
  45b90b:	e8 10 25 38 00       	call   0x7dde20
  45b910:	8b d8                	mov    ebx,eax
  45b912:	eb 02                	jmp    0x45b916
  45b914:	33 db                	xor    ebx,ebx
  45b916:	d9 44 24 20          	fld    DWORD PTR [esp+0x20]
  45b91a:	e8 01 25 38 00       	call   0x7dde20
  45b91f:	d9 44 24 24          	fld    DWORD PTR [esp+0x24]
  45b923:	50                   	push   eax
  45b924:	55                   	push   ebp
  45b925:	53                   	push   ebx
  45b926:	57                   	push   edi
  45b927:	e8 f4 24 38 00       	call   0x7dde20
  45b92c:	d9 44 24 38          	fld    DWORD PTR [esp+0x38]
  45b930:	50                   	push   eax
  45b931:	e8 ea 24 38 00       	call   0x7dde20
  45b936:	d9 44 24 40          	fld    DWORD PTR [esp+0x40]
  45b93a:	50                   	push   eax
  45b93b:	e8 e0 24 38 00       	call   0x7dde20
  45b940:	d9 44 24 48          	fld    DWORD PTR [esp+0x48]
  45b944:	50                   	push   eax
  45b945:	e8 d6 24 38 00       	call   0x7dde20
  45b94a:	0f bf 54 24 2e       	movsx  edx,WORD PTR [esp+0x2e]
  45b94f:	50                   	push   eax
  45b950:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45b953:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45b956:	51                   	push   ecx
  45b957:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b95d:	e8 be af ff ff       	call   0x456920
  45b962:	5f                   	pop    edi
  45b963:	5e                   	pop    esi
  45b964:	5d                   	pop    ebp
  45b965:	5b                   	pop    ebx
  45b966:	83 c4 28             	add    esp,0x28
  45b969:	c2 04 00             	ret    0x4
  45b96c:	8d 7e 18             	lea    edi,[esi+0x18]
  45b96f:	8d 54 24 34          	lea    edx,[esp+0x34]
  45b973:	52                   	push   edx
  45b974:	8b cf                	mov    ecx,edi
  45b976:	e8 05 03 00 00       	call   0x45bc80
  45b97b:	8d 44 24 20          	lea    eax,[esp+0x20]
  45b97f:	8b cf                	mov    ecx,edi
  45b981:	50                   	push   eax
  45b982:	e8 f9 02 00 00       	call   0x45bc80
  45b987:	8d 4c 24 1c          	lea    ecx,[esp+0x1c]
  45b98b:	51                   	push   ecx
  45b98c:	8b cf                	mov    ecx,edi
  45b98e:	e8 ed 02 00 00       	call   0x45bc80
  45b993:	8d 54 24 24          	lea    edx,[esp+0x24]
  45b997:	8b cf                	mov    ecx,edi
  45b999:	52                   	push   edx
  45b99a:	e8 e1 02 00 00       	call   0x45bc80
  45b99f:	8d 44 24 28          	lea    eax,[esp+0x28]
  45b9a3:	8b cf                	mov    ecx,edi
  45b9a5:	50                   	push   eax
  45b9a6:	e8 d5 02 00 00       	call   0x45bc80
  45b9ab:	8d 4c 24 2c          	lea    ecx,[esp+0x2c]
  45b9af:	51                   	push   ecx
  45b9b0:	8b cf                	mov    ecx,edi
  45b9b2:	e8 c9 02 00 00       	call   0x45bc80
  45b9b7:	8d 54 24 30          	lea    edx,[esp+0x30]
  45b9bb:	8b cf                	mov    ecx,edi
  45b9bd:	52                   	push   edx
  45b9be:	e8 bd 02 00 00       	call   0x45bc80
  45b9c3:	8d 44 24 18          	lea    eax,[esp+0x18]
  45b9c7:	8b cf                	mov    ecx,edi
  45b9c9:	50                   	push   eax
  45b9ca:	e8 b1 02 00 00       	call   0x45bc80
  45b9cf:	8d 4c 24 3c          	lea    ecx,[esp+0x3c]
  45b9d3:	51                   	push   ecx
  45b9d4:	8b cf                	mov    ecx,edi
  45b9d6:	e8 c5 02 00 00       	call   0x45bca0
  45b9db:	d9 44 24 34          	fld    DWORD PTR [esp+0x34]
  45b9df:	e8 3c 24 38 00       	call   0x7dde20
  45b9e4:	d9 44 24 20          	fld    DWORD PTR [esp+0x20]
  45b9e8:	50                   	push   eax
  45b9e9:	e8 32 24 38 00       	call   0x7dde20
  45b9ee:	8b 54 24 20          	mov    edx,DWORD PTR [esp+0x20]
  45b9f2:	8b 4c 24 2c          	mov    ecx,DWORD PTR [esp+0x2c]
  45b9f6:	50                   	push   eax
  45b9f7:	8b 44 24 2c          	mov    eax,DWORD PTR [esp+0x2c]
  45b9fb:	52                   	push   edx
  45b9fc:	8b 54 24 38          	mov    edx,DWORD PTR [esp+0x38]
  45ba00:	50                   	push   eax
  45ba01:	8b 44 24 40          	mov    eax,DWORD PTR [esp+0x40]
  45ba05:	51                   	push   ecx
  45ba06:	8b 4c 24 2c          	mov    ecx,DWORD PTR [esp+0x2c]
  45ba0a:	52                   	push   edx
  45ba0b:	50                   	push   eax
  45ba0c:	0f bf 54 24 58       	movsx  edx,WORD PTR [esp+0x58]
  45ba11:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45ba14:	51                   	push   ecx
  45ba15:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45ba18:	51                   	push   ecx
  45ba19:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45ba1f:	e8 fc ae ff ff       	call   0x456920
  45ba24:	5f                   	pop    edi
  45ba25:	5e                   	pop    esi
  45ba26:	5d                   	pop    ebp
  45ba27:	5b                   	pop    ebx
  45ba28:	83 c4 28             	add    esp,0x28
  45ba2b:	c2 04 00             	ret    0x4
  45ba2e:	50                   	push   eax
  45ba2f:	68 c0 76 80 00       	push   0x8076c0
  45ba34:	68 00 19 80 00       	push   0x801900
  45ba39:	68 d4 98 80 00       	push   0x8098d4
  45ba3e:	68 07 03 00 00       	push   0x307
  45ba43:	68 40 76 80 00       	push   0x807640
  45ba48:	6a 04                	push   0x4
  45ba4a:	e8 e1 dc fb ff       	call   0x419730
  45ba4f:	8b 56 08             	mov    edx,DWORD PTR [esi+0x8]
  45ba52:	83 c4 1c             	add    esp,0x1c
  45ba55:	89 56 04             	mov    DWORD PTR [esi+0x4],edx
  45ba58:	5f                   	pop    edi
  45ba59:	5e                   	pop    esi
  45ba5a:	5d                   	pop    ebp
  45ba5b:	5b                   	pop    ebx
  45ba5c:	83 c4 28             	add    esp,0x28
  45ba5f:	c2 04 00             	ret    0x4
  45ba62:	8b ff                	mov    edi,edi
