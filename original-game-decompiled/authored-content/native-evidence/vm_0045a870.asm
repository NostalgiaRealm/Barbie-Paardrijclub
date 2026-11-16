
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

0045a870 <.text+0x59870>:
  45a870:	0f bf 44 24 04       	movsx  eax,WORD PTR [esp+0x4]
  45a875:	83 ec 1c             	sub    esp,0x1c
  45a878:	56                   	push   esi
  45a879:	8b f1                	mov    esi,ecx
  45a87b:	8d 48 d5             	lea    ecx,[eax-0x2b]
  45a87e:	57                   	push   edi
  45a87f:	83 f9 0e             	cmp    ecx,0xe
  45a882:	0f 87 38 06 00 00    	ja     0x45aec0
  45a888:	ff 24 8d f4 ae 45 00 	jmp    DWORD PTR [ecx*4+0x45aef4]
  45a88f:	8d 7e 18             	lea    edi,[esi+0x18]
  45a892:	8d 44 24 0c          	lea    eax,[esp+0xc]
  45a896:	50                   	push   eax
  45a897:	8b cf                	mov    ecx,edi
  45a899:	e8 e2 13 00 00       	call   0x45bc80
  45a89e:	8d 4c 24 28          	lea    ecx,[esp+0x28]
  45a8a2:	51                   	push   ecx
  45a8a3:	8b cf                	mov    ecx,edi
  45a8a5:	e8 f6 13 00 00       	call   0x45bca0
  45a8aa:	8d 54 24 10          	lea    edx,[esp+0x10]
  45a8ae:	8b cf                	mov    ecx,edi
  45a8b0:	52                   	push   edx
  45a8b1:	e8 ca 13 00 00       	call   0x45bc80
  45a8b6:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45a8ba:	e8 61 35 38 00       	call   0x7dde20
  45a8bf:	d9 44 24 10          	fld    DWORD PTR [esp+0x10]
  45a8c3:	50                   	push   eax
  45a8c4:	e8 57 35 38 00       	call   0x7dde20
  45a8c9:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45a8cc:	50                   	push   eax
  45a8cd:	0f bf 44 24 30       	movsx  eax,WORD PTR [esp+0x30]
  45a8d2:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45a8d5:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45a8db:	52                   	push   edx
  45a8dc:	e8 6f b8 ff ff       	call   0x456150
  45a8e1:	5f                   	pop    edi
  45a8e2:	5e                   	pop    esi
  45a8e3:	83 c4 1c             	add    esp,0x1c
  45a8e6:	c2 04 00             	ret    0x4
  45a8e9:	8d 7e 18             	lea    edi,[esi+0x18]
  45a8ec:	8d 44 24 14          	lea    eax,[esp+0x14]
  45a8f0:	50                   	push   eax
  45a8f1:	8b cf                	mov    ecx,edi
  45a8f3:	e8 88 13 00 00       	call   0x45bc80
  45a8f8:	8d 4c 24 18          	lea    ecx,[esp+0x18]
  45a8fc:	51                   	push   ecx
  45a8fd:	8b cf                	mov    ecx,edi
  45a8ff:	e8 7c 13 00 00       	call   0x45bc80
  45a904:	8d 54 24 0c          	lea    edx,[esp+0xc]
  45a908:	8b cf                	mov    ecx,edi
  45a90a:	52                   	push   edx
  45a90b:	e8 70 13 00 00       	call   0x45bc80
  45a910:	8d 44 24 28          	lea    eax,[esp+0x28]
  45a914:	8b cf                	mov    ecx,edi
  45a916:	50                   	push   eax
  45a917:	e8 84 13 00 00       	call   0x45bca0
  45a91c:	8d 4c 24 10          	lea    ecx,[esp+0x10]
  45a920:	51                   	push   ecx
  45a921:	8b cf                	mov    ecx,edi
  45a923:	e8 58 13 00 00       	call   0x45bc80
  45a928:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45a92c:	e8 ef 34 38 00       	call   0x7dde20
  45a931:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45a935:	50                   	push   eax
  45a936:	e8 e5 34 38 00       	call   0x7dde20
  45a93b:	d9 44 24 10          	fld    DWORD PTR [esp+0x10]
  45a93f:	50                   	push   eax
  45a940:	e8 db 34 38 00       	call   0x7dde20
  45a945:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45a949:	50                   	push   eax
  45a94a:	e8 d1 34 38 00       	call   0x7dde20
  45a94f:	0f bf 54 24 34       	movsx  edx,WORD PTR [esp+0x34]
  45a954:	50                   	push   eax
  45a955:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45a958:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45a95b:	51                   	push   ecx
  45a95c:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45a962:	e8 59 b9 ff ff       	call   0x4562c0
  45a967:	5f                   	pop    edi
  45a968:	5e                   	pop    esi
  45a969:	83 c4 1c             	add    esp,0x1c
  45a96c:	c2 04 00             	ret    0x4
  45a96f:	8d 7e 18             	lea    edi,[esi+0x18]
  45a972:	8d 54 24 14          	lea    edx,[esp+0x14]
  45a976:	52                   	push   edx
  45a977:	8b cf                	mov    ecx,edi
  45a979:	e8 02 13 00 00       	call   0x45bc80
  45a97e:	8d 44 24 18          	lea    eax,[esp+0x18]
  45a982:	8b cf                	mov    ecx,edi
  45a984:	50                   	push   eax
  45a985:	e8 f6 12 00 00       	call   0x45bc80
  45a98a:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45a98e:	51                   	push   ecx
  45a98f:	8b cf                	mov    ecx,edi
  45a991:	e8 ea 12 00 00       	call   0x45bc80
  45a996:	8d 54 24 28          	lea    edx,[esp+0x28]
  45a99a:	8b cf                	mov    ecx,edi
  45a99c:	52                   	push   edx
  45a99d:	e8 fe 12 00 00       	call   0x45bca0
  45a9a2:	8d 44 24 10          	lea    eax,[esp+0x10]
  45a9a6:	8b cf                	mov    ecx,edi
  45a9a8:	50                   	push   eax
  45a9a9:	e8 d2 12 00 00       	call   0x45bc80
  45a9ae:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45a9b2:	e8 69 34 38 00       	call   0x7dde20
  45a9b7:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45a9bb:	50                   	push   eax
  45a9bc:	e8 5f 34 38 00       	call   0x7dde20
  45a9c1:	d9 44 24 10          	fld    DWORD PTR [esp+0x10]
  45a9c5:	50                   	push   eax
  45a9c6:	e8 55 34 38 00       	call   0x7dde20
  45a9cb:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45a9cf:	50                   	push   eax
  45a9d0:	e8 4b 34 38 00       	call   0x7dde20
  45a9d5:	0f bf 4c 24 34       	movsx  ecx,WORD PTR [esp+0x34]
  45a9da:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45a9dd:	50                   	push   eax
  45a9de:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45a9e1:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45a9e7:	50                   	push   eax
  45a9e8:	e8 b3 b9 ff ff       	call   0x4563a0
  45a9ed:	5f                   	pop    edi
  45a9ee:	5e                   	pop    esi
  45a9ef:	83 c4 1c             	add    esp,0x1c
  45a9f2:	c2 04 00             	ret    0x4
  45a9f5:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45a9f9:	8d 7e 18             	lea    edi,[esi+0x18]
  45a9fc:	51                   	push   ecx
  45a9fd:	8b cf                	mov    ecx,edi
  45a9ff:	e8 7c 12 00 00       	call   0x45bc80
  45aa04:	8d 54 24 18          	lea    edx,[esp+0x18]
  45aa08:	8b cf                	mov    ecx,edi
  45aa0a:	52                   	push   edx
  45aa0b:	e8 70 12 00 00       	call   0x45bc80
  45aa10:	8d 44 24 0c          	lea    eax,[esp+0xc]
  45aa14:	8b cf                	mov    ecx,edi
  45aa16:	50                   	push   eax
  45aa17:	e8 64 12 00 00       	call   0x45bc80
  45aa1c:	8d 4c 24 28          	lea    ecx,[esp+0x28]
  45aa20:	51                   	push   ecx
  45aa21:	8b cf                	mov    ecx,edi
  45aa23:	e8 78 12 00 00       	call   0x45bca0
  45aa28:	8d 54 24 10          	lea    edx,[esp+0x10]
  45aa2c:	8b cf                	mov    ecx,edi
  45aa2e:	52                   	push   edx
  45aa2f:	e8 4c 12 00 00       	call   0x45bc80
  45aa34:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45aa38:	e8 e3 33 38 00       	call   0x7dde20
  45aa3d:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45aa41:	50                   	push   eax
  45aa42:	e8 d9 33 38 00       	call   0x7dde20
  45aa47:	d9 44 24 10          	fld    DWORD PTR [esp+0x10]
  45aa4b:	50                   	push   eax
  45aa4c:	e8 cf 33 38 00       	call   0x7dde20
  45aa51:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45aa55:	50                   	push   eax
  45aa56:	e8 c5 33 38 00       	call   0x7dde20
  45aa5b:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45aa5e:	50                   	push   eax
  45aa5f:	0f bf 44 24 38       	movsx  eax,WORD PTR [esp+0x38]
  45aa64:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45aa67:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45aa6d:	52                   	push   edx
  45aa6e:	e8 2d b9 ff ff       	call   0x4563a0
  45aa73:	5f                   	pop    edi
  45aa74:	5e                   	pop    esi
  45aa75:	83 c4 1c             	add    esp,0x1c
  45aa78:	c2 04 00             	ret    0x4
  45aa7b:	8d 7e 18             	lea    edi,[esi+0x18]
  45aa7e:	8d 44 24 0a          	lea    eax,[esp+0xa]
  45aa82:	50                   	push   eax
  45aa83:	8b cf                	mov    ecx,edi
  45aa85:	e8 16 12 00 00       	call   0x45bca0
  45aa8a:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45aa8e:	51                   	push   ecx
  45aa8f:	8b cf                	mov    ecx,edi
  45aa91:	e8 ea 11 00 00       	call   0x45bc80
  45aa96:	8d 54 24 28          	lea    edx,[esp+0x28]
  45aa9a:	8b cf                	mov    ecx,edi
  45aa9c:	52                   	push   edx
  45aa9d:	e8 fe 11 00 00       	call   0x45bca0
  45aaa2:	8d 44 24 10          	lea    eax,[esp+0x10]
  45aaa6:	8b cf                	mov    ecx,edi
  45aaa8:	50                   	push   eax
  45aaa9:	e8 d2 11 00 00       	call   0x45bc80
  45aaae:	0f bf 4c 24 0a       	movsx  ecx,WORD PTR [esp+0xa]
  45aab3:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45aab7:	8b 7e 0c             	mov    edi,DWORD PTR [esi+0xc]
  45aaba:	8b 14 8f             	mov    edx,DWORD PTR [edi+ecx*4]
  45aabd:	52                   	push   edx
  45aabe:	e8 5d 33 38 00       	call   0x7dde20
  45aac3:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45aac7:	50                   	push   eax
  45aac8:	e8 53 33 38 00       	call   0x7dde20
  45aacd:	50                   	push   eax
  45aace:	0f bf 44 24 34       	movsx  eax,WORD PTR [esp+0x34]
  45aad3:	8b 0c 87             	mov    ecx,DWORD PTR [edi+eax*4]
  45aad6:	51                   	push   ecx
  45aad7:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45aadd:	e8 4e be ff ff       	call   0x456930
  45aae2:	5f                   	pop    edi
  45aae3:	5e                   	pop    esi
  45aae4:	83 c4 1c             	add    esp,0x1c
  45aae7:	c2 04 00             	ret    0x4
  45aaea:	8d 7e 18             	lea    edi,[esi+0x18]
  45aaed:	8d 54 24 20          	lea    edx,[esp+0x20]
  45aaf1:	52                   	push   edx
  45aaf2:	8b cf                	mov    ecx,edi
  45aaf4:	e8 87 11 00 00       	call   0x45bc80
  45aaf9:	8d 44 24 14          	lea    eax,[esp+0x14]
  45aafd:	8b cf                	mov    ecx,edi
  45aaff:	50                   	push   eax
  45ab00:	e8 7b 11 00 00       	call   0x45bc80
  45ab05:	8d 4c 24 0a          	lea    ecx,[esp+0xa]
  45ab09:	51                   	push   ecx
  45ab0a:	8b cf                	mov    ecx,edi
  45ab0c:	e8 8f 11 00 00       	call   0x45bca0
  45ab11:	8d 54 24 0c          	lea    edx,[esp+0xc]
  45ab15:	8b cf                	mov    ecx,edi
  45ab17:	52                   	push   edx
  45ab18:	e8 63 11 00 00       	call   0x45bc80
  45ab1d:	8d 44 24 28          	lea    eax,[esp+0x28]
  45ab21:	8b cf                	mov    ecx,edi
  45ab23:	50                   	push   eax
  45ab24:	e8 77 11 00 00       	call   0x45bca0
  45ab29:	8d 4c 24 10          	lea    ecx,[esp+0x10]
  45ab2d:	51                   	push   ecx
  45ab2e:	8b cf                	mov    ecx,edi
  45ab30:	e8 4b 11 00 00       	call   0x45bc80
  45ab35:	d9 44 24 20          	fld    DWORD PTR [esp+0x20]
  45ab39:	8b 7e 0c             	mov    edi,DWORD PTR [esi+0xc]
  45ab3c:	e8 df 32 38 00       	call   0x7dde20
  45ab41:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45ab45:	50                   	push   eax
  45ab46:	e8 d5 32 38 00       	call   0x7dde20
  45ab4b:	0f bf 54 24 0e       	movsx  edx,WORD PTR [esp+0xe]
  45ab50:	d9 44 24 10          	fld    DWORD PTR [esp+0x10]
  45ab54:	50                   	push   eax
  45ab55:	8b 04 97             	mov    eax,DWORD PTR [edi+edx*4]
  45ab58:	50                   	push   eax
  45ab59:	e8 c2 32 38 00       	call   0x7dde20
  45ab5e:	d9 44 24 1c          	fld    DWORD PTR [esp+0x1c]
  45ab62:	50                   	push   eax
  45ab63:	e8 b8 32 38 00       	call   0x7dde20
  45ab68:	0f bf 4c 24 38       	movsx  ecx,WORD PTR [esp+0x38]
  45ab6d:	50                   	push   eax
  45ab6e:	8b 14 8f             	mov    edx,DWORD PTR [edi+ecx*4]
  45ab71:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45ab77:	52                   	push   edx
  45ab78:	e8 d3 b9 ff ff       	call   0x456550
  45ab7d:	5f                   	pop    edi
  45ab7e:	5e                   	pop    esi
  45ab7f:	83 c4 1c             	add    esp,0x1c
  45ab82:	c2 04 00             	ret    0x4
  45ab85:	8d 7e 18             	lea    edi,[esi+0x18]
  45ab88:	8d 44 24 0a          	lea    eax,[esp+0xa]
  45ab8c:	50                   	push   eax
  45ab8d:	8b cf                	mov    ecx,edi
  45ab8f:	e8 0c 11 00 00       	call   0x45bca0
  45ab94:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45ab98:	51                   	push   ecx
  45ab99:	8b cf                	mov    ecx,edi
  45ab9b:	e8 e0 10 00 00       	call   0x45bc80
  45aba0:	8d 54 24 1c          	lea    edx,[esp+0x1c]
  45aba4:	8b cf                	mov    ecx,edi
  45aba6:	52                   	push   edx
  45aba7:	e8 d4 10 00 00       	call   0x45bc80
  45abac:	8d 44 24 08          	lea    eax,[esp+0x8]
  45abb0:	8b cf                	mov    ecx,edi
  45abb2:	50                   	push   eax
  45abb3:	e8 e8 10 00 00       	call   0x45bca0
  45abb8:	66 8b 44 24 0a       	mov    ax,WORD PTR [esp+0xa]
  45abbd:	66 85 c0             	test   ax,ax
  45abc0:	7d 04                	jge    0x45abc6
  45abc2:	33 ff                	xor    edi,edi
  45abc4:	eb 09                	jmp    0x45abcf
  45abc6:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45abc9:	0f bf c8             	movsx  ecx,ax
  45abcc:	8b 3c 8a             	mov    edi,DWORD PTR [edx+ecx*4]
  45abcf:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45abd3:	e8 48 32 38 00       	call   0x7dde20
  45abd8:	d9 44 24 1c          	fld    DWORD PTR [esp+0x1c]
  45abdc:	50                   	push   eax
  45abdd:	57                   	push   edi
  45abde:	e8 3d 32 38 00       	call   0x7dde20
  45abe3:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45abe6:	50                   	push   eax
  45abe7:	0f bf 44 24 14       	movsx  eax,WORD PTR [esp+0x14]
  45abec:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45abef:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45abf5:	52                   	push   edx
  45abf6:	e8 15 b6 ff ff       	call   0x456210
  45abfb:	5f                   	pop    edi
  45abfc:	5e                   	pop    esi
  45abfd:	83 c4 1c             	add    esp,0x1c
  45ac00:	c2 04 00             	ret    0x4
  45ac03:	8d 44 24 08          	lea    eax,[esp+0x8]
  45ac07:	8d 4e 18             	lea    ecx,[esi+0x18]
  45ac0a:	50                   	push   eax
  45ac0b:	e8 90 10 00 00       	call   0x45bca0
  45ac10:	0f bf 4c 24 08       	movsx  ecx,WORD PTR [esp+0x8]
  45ac15:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45ac18:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45ac1b:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45ac21:	50                   	push   eax
  45ac22:	e8 c9 b7 ff ff       	call   0x4563f0
  45ac27:	5f                   	pop    edi
  45ac28:	5e                   	pop    esi
  45ac29:	83 c4 1c             	add    esp,0x1c
  45ac2c:	c2 04 00             	ret    0x4
  45ac2f:	8d 4c 24 20          	lea    ecx,[esp+0x20]
  45ac33:	8d 7e 18             	lea    edi,[esi+0x18]
  45ac36:	51                   	push   ecx
  45ac37:	8b cf                	mov    ecx,edi
  45ac39:	e8 42 10 00 00       	call   0x45bc80
  45ac3e:	8d 54 24 14          	lea    edx,[esp+0x14]
  45ac42:	8b cf                	mov    ecx,edi
  45ac44:	52                   	push   edx
  45ac45:	e8 36 10 00 00       	call   0x45bc80
  45ac4a:	8d 44 24 18          	lea    eax,[esp+0x18]
  45ac4e:	8b cf                	mov    ecx,edi
  45ac50:	50                   	push   eax
  45ac51:	e8 2a 10 00 00       	call   0x45bc80
  45ac56:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45ac5a:	51                   	push   ecx
  45ac5b:	8b cf                	mov    ecx,edi
  45ac5d:	e8 1e 10 00 00       	call   0x45bc80
  45ac62:	8d 54 24 28          	lea    edx,[esp+0x28]
  45ac66:	8b cf                	mov    ecx,edi
  45ac68:	52                   	push   edx
  45ac69:	e8 32 10 00 00       	call   0x45bca0
  45ac6e:	8d 44 24 08          	lea    eax,[esp+0x8]
  45ac72:	8b cf                	mov    ecx,edi
  45ac74:	50                   	push   eax
  45ac75:	e8 26 10 00 00       	call   0x45bca0
  45ac7a:	d9 44 24 20          	fld    DWORD PTR [esp+0x20]
  45ac7e:	8b 7e 0c             	mov    edi,DWORD PTR [esi+0xc]
  45ac81:	e8 9a 31 38 00       	call   0x7dde20
  45ac86:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45ac8a:	50                   	push   eax
  45ac8b:	e8 90 31 38 00       	call   0x7dde20
  45ac90:	d9 44 24 1c          	fld    DWORD PTR [esp+0x1c]
  45ac94:	50                   	push   eax
  45ac95:	e8 86 31 38 00       	call   0x7dde20
  45ac9a:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45ac9e:	50                   	push   eax
  45ac9f:	e8 7c 31 38 00       	call   0x7dde20
  45aca4:	0f bf 4c 24 34       	movsx  ecx,WORD PTR [esp+0x34]
  45aca9:	50                   	push   eax
  45acaa:	0f bf 44 24 18       	movsx  eax,WORD PTR [esp+0x18]
  45acaf:	8b 14 8f             	mov    edx,DWORD PTR [edi+ecx*4]
  45acb2:	8b 0c 87             	mov    ecx,DWORD PTR [edi+eax*4]
  45acb5:	52                   	push   edx
  45acb6:	51                   	push   ecx
  45acb7:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45acbd:	e8 8e b8 ff ff       	call   0x456550
  45acc2:	5f                   	pop    edi
  45acc3:	5e                   	pop    esi
  45acc4:	83 c4 1c             	add    esp,0x1c
  45acc7:	c2 04 00             	ret    0x4
  45acca:	8d 7e 18             	lea    edi,[esi+0x18]
  45accd:	8d 54 24 14          	lea    edx,[esp+0x14]
  45acd1:	52                   	push   edx
  45acd2:	8b cf                	mov    ecx,edi
  45acd4:	e8 a7 0f 00 00       	call   0x45bc80
  45acd9:	8d 44 24 18          	lea    eax,[esp+0x18]
  45acdd:	8b cf                	mov    ecx,edi
  45acdf:	50                   	push   eax
  45ace0:	e8 9b 0f 00 00       	call   0x45bc80
  45ace5:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45ace9:	51                   	push   ecx
  45acea:	8b cf                	mov    ecx,edi
  45acec:	e8 8f 0f 00 00       	call   0x45bc80
  45acf1:	8d 54 24 28          	lea    edx,[esp+0x28]
  45acf5:	8b cf                	mov    ecx,edi
  45acf7:	52                   	push   edx
  45acf8:	e8 a3 0f 00 00       	call   0x45bca0
  45acfd:	8d 44 24 08          	lea    eax,[esp+0x8]
  45ad01:	8b cf                	mov    ecx,edi
  45ad03:	50                   	push   eax
  45ad04:	e8 97 0f 00 00       	call   0x45bca0
  45ad09:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45ad0d:	8b 7e 0c             	mov    edi,DWORD PTR [esi+0xc]
  45ad10:	e8 0b 31 38 00       	call   0x7dde20
  45ad15:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45ad19:	50                   	push   eax
  45ad1a:	e8 01 31 38 00       	call   0x7dde20
  45ad1f:	d9 44 24 10          	fld    DWORD PTR [esp+0x10]
  45ad23:	50                   	push   eax
  45ad24:	e8 f7 30 38 00       	call   0x7dde20
  45ad29:	0f bf 4c 24 30       	movsx  ecx,WORD PTR [esp+0x30]
  45ad2e:	50                   	push   eax
  45ad2f:	0f bf 44 24 14       	movsx  eax,WORD PTR [esp+0x14]
  45ad34:	8b 14 8f             	mov    edx,DWORD PTR [edi+ecx*4]
  45ad37:	8b 0c 87             	mov    ecx,DWORD PTR [edi+eax*4]
  45ad3a:	52                   	push   edx
  45ad3b:	51                   	push   ecx
  45ad3c:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45ad42:	e8 d9 b6 ff ff       	call   0x456420
  45ad47:	5f                   	pop    edi
  45ad48:	5e                   	pop    esi
  45ad49:	83 c4 1c             	add    esp,0x1c
  45ad4c:	c2 04 00             	ret    0x4
  45ad4f:	8d 7e 18             	lea    edi,[esi+0x18]
  45ad52:	8d 54 24 18          	lea    edx,[esp+0x18]
  45ad56:	52                   	push   edx
  45ad57:	8b cf                	mov    ecx,edi
  45ad59:	e8 22 0f 00 00       	call   0x45bc80
  45ad5e:	8d 44 24 0c          	lea    eax,[esp+0xc]
  45ad62:	8b cf                	mov    ecx,edi
  45ad64:	50                   	push   eax
  45ad65:	e8 16 0f 00 00       	call   0x45bc80
  45ad6a:	8d 4c 24 1c          	lea    ecx,[esp+0x1c]
  45ad6e:	51                   	push   ecx
  45ad6f:	8b cf                	mov    ecx,edi
  45ad71:	e8 0a 0f 00 00       	call   0x45bc80
  45ad76:	8d 54 24 08          	lea    edx,[esp+0x8]
  45ad7a:	8b cf                	mov    ecx,edi
  45ad7c:	52                   	push   edx
  45ad7d:	e8 1e 0f 00 00       	call   0x45bca0
  45ad82:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45ad86:	e8 95 30 38 00       	call   0x7dde20
  45ad8b:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45ad8f:	50                   	push   eax
  45ad90:	e8 8b 30 38 00       	call   0x7dde20
  45ad95:	d9 44 24 20          	fld    DWORD PTR [esp+0x20]
  45ad99:	50                   	push   eax
  45ad9a:	e8 81 30 38 00       	call   0x7dde20
  45ad9f:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45ada2:	50                   	push   eax
  45ada3:	0f bf 44 24 14       	movsx  eax,WORD PTR [esp+0x14]
  45ada8:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45adab:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45adb1:	52                   	push   edx
  45adb2:	e8 79 bb ff ff       	call   0x456930
  45adb7:	5f                   	pop    edi
  45adb8:	5e                   	pop    esi
  45adb9:	83 c4 1c             	add    esp,0x1c
  45adbc:	c2 04 00             	ret    0x4
  45adbf:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45adc5:	e8 d6 14 01 00       	call   0x46c2a0
  45adca:	5f                   	pop    edi
  45adcb:	5e                   	pop    esi
  45adcc:	83 c4 1c             	add    esp,0x1c
  45adcf:	c2 04 00             	ret    0x4
  45add2:	8d 44 24 08          	lea    eax,[esp+0x8]
  45add6:	8d 4e 18             	lea    ecx,[esi+0x18]
  45add9:	50                   	push   eax
  45adda:	e8 c1 0e 00 00       	call   0x45bca0
  45addf:	0f bf 4c 24 08       	movsx  ecx,WORD PTR [esp+0x8]
  45ade4:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45ade7:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45adea:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45adf0:	50                   	push   eax
  45adf1:	e8 ba b5 ff ff       	call   0x4563b0
  45adf6:	5f                   	pop    edi
  45adf7:	5e                   	pop    esi
  45adf8:	83 c4 1c             	add    esp,0x1c
  45adfb:	c2 04 00             	ret    0x4
  45adfe:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45ae02:	8d 7e 18             	lea    edi,[esi+0x18]
  45ae05:	51                   	push   ecx
  45ae06:	8b cf                	mov    ecx,edi
  45ae08:	e8 73 0e 00 00       	call   0x45bc80
  45ae0d:	8d 54 24 1c          	lea    edx,[esp+0x1c]
  45ae11:	8b cf                	mov    ecx,edi
  45ae13:	52                   	push   edx
  45ae14:	e8 67 0e 00 00       	call   0x45bc80
  45ae19:	8d 44 24 10          	lea    eax,[esp+0x10]
  45ae1d:	8b cf                	mov    ecx,edi
  45ae1f:	50                   	push   eax
  45ae20:	e8 5b 0e 00 00       	call   0x45bc80
  45ae25:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45ae29:	51                   	push   ecx
  45ae2a:	8b cf                	mov    ecx,edi
  45ae2c:	e8 6f 0e 00 00       	call   0x45bca0
  45ae31:	8b 54 24 0c          	mov    edx,DWORD PTR [esp+0xc]
  45ae35:	8b 44 24 1c          	mov    eax,DWORD PTR [esp+0x1c]
  45ae39:	8b 4c 24 10          	mov    ecx,DWORD PTR [esp+0x10]
  45ae3d:	52                   	push   edx
  45ae3e:	0f bf 54 24 0c       	movsx  edx,WORD PTR [esp+0xc]
  45ae43:	50                   	push   eax
  45ae44:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45ae47:	51                   	push   ecx
  45ae48:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45ae4b:	51                   	push   ecx
  45ae4c:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45ae52:	e8 a9 b6 ff ff       	call   0x456500
  45ae57:	5f                   	pop    edi
  45ae58:	5e                   	pop    esi
  45ae59:	83 c4 1c             	add    esp,0x1c
  45ae5c:	c2 04 00             	ret    0x4
  45ae5f:	8d 7e 18             	lea    edi,[esi+0x18]
  45ae62:	8d 54 24 0c          	lea    edx,[esp+0xc]
  45ae66:	52                   	push   edx
  45ae67:	8b cf                	mov    ecx,edi
  45ae69:	e8 12 0e 00 00       	call   0x45bc80
  45ae6e:	8d 44 24 1c          	lea    eax,[esp+0x1c]
  45ae72:	8b cf                	mov    ecx,edi
  45ae74:	50                   	push   eax
  45ae75:	e8 06 0e 00 00       	call   0x45bc80
  45ae7a:	8d 4c 24 10          	lea    ecx,[esp+0x10]
  45ae7e:	51                   	push   ecx
  45ae7f:	8b cf                	mov    ecx,edi
  45ae81:	e8 fa 0d 00 00       	call   0x45bc80
  45ae86:	8d 54 24 08          	lea    edx,[esp+0x8]
  45ae8a:	8b cf                	mov    ecx,edi
  45ae8c:	52                   	push   edx
  45ae8d:	e8 0e 0e 00 00       	call   0x45bca0
  45ae92:	8b 44 24 0c          	mov    eax,DWORD PTR [esp+0xc]
  45ae96:	8b 4c 24 1c          	mov    ecx,DWORD PTR [esp+0x1c]
  45ae9a:	8b 54 24 10          	mov    edx,DWORD PTR [esp+0x10]
  45ae9e:	50                   	push   eax
  45ae9f:	0f bf 44 24 0c       	movsx  eax,WORD PTR [esp+0xc]
  45aea4:	51                   	push   ecx
  45aea5:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45aea8:	52                   	push   edx
  45aea9:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45aeac:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45aeb2:	52                   	push   edx
  45aeb3:	e8 f8 b5 ff ff       	call   0x4564b0
  45aeb8:	5f                   	pop    edi
  45aeb9:	5e                   	pop    esi
  45aeba:	83 c4 1c             	add    esp,0x1c
  45aebd:	c2 04 00             	ret    0x4
  45aec0:	50                   	push   eax
  45aec1:	68 c0 76 80 00       	push   0x8076c0
  45aec6:	68 00 19 80 00       	push   0x801900
  45aecb:	68 d4 98 80 00       	push   0x8098d4
  45aed0:	68 19 02 00 00       	push   0x219
  45aed5:	68 40 76 80 00       	push   0x807640
  45aeda:	6a 04                	push   0x4
  45aedc:	e8 4f e8 fb ff       	call   0x419730
  45aee1:	8b 46 08             	mov    eax,DWORD PTR [esi+0x8]
  45aee4:	83 c4 1c             	add    esp,0x1c
  45aee7:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  45aeea:	5f                   	pop    edi
  45aeeb:	5e                   	pop    esi
  45aeec:	83 c4 1c             	add    esp,0x1c
  45aeef:	c2 04 00             	ret    0x4
  45aef2:	8b ff                	mov    edi,edi
