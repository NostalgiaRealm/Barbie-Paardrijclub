
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

00459ae0 <.text+0x58ae0>:
  459ae0:	2b 49 fc             	sub    ecx,DWORD PTR [ecx-0x4]
  459ae3:	e9 c8 fc ff ff       	jmp    0x4597b0
  459ae8:	cc                   	int3
  459ae9:	cc                   	int3
  459aea:	cc                   	int3
  459aeb:	cc                   	int3
  459aec:	cc                   	int3
  459aed:	cc                   	int3
  459aee:	cc                   	int3
  459aef:	cc                   	int3
  459af0:	2b 49 fc             	sub    ecx,DWORD PTR [ecx-0x4]
  459af3:	e9 d8 fc ff ff       	jmp    0x4597d0
  459af8:	cc                   	int3
  459af9:	cc                   	int3
  459afa:	cc                   	int3
  459afb:	cc                   	int3
  459afc:	cc                   	int3
  459afd:	cc                   	int3
  459afe:	cc                   	int3
  459aff:	cc                   	int3
  459b00:	6a ff                	push   0xffffffff
  459b02:	68 a6 c3 7e 00       	push   0x7ec3a6
  459b07:	64 a1 00 00 00 00    	mov    eax,fs:0x0
  459b0d:	50                   	push   eax
  459b0e:	64 89 25 00 00 00 00 	mov    DWORD PTR fs:0x0,esp
  459b15:	51                   	push   ecx
  459b16:	53                   	push   ebx
  459b17:	55                   	push   ebp
  459b18:	56                   	push   esi
  459b19:	8b f1                	mov    esi,ecx
  459b1b:	57                   	push   edi
  459b1c:	89 74 24 10          	mov    DWORD PTR [esp+0x10],esi
  459b20:	8d 4e 18             	lea    ecx,[esi+0x18]
  459b23:	e8 78 20 00 00       	call   0x45bba0
  459b28:	8b 44 24 28          	mov    eax,DWORD PTR [esp+0x28]
  459b2c:	33 db                	xor    ebx,ebx
  459b2e:	89 06                	mov    DWORD PTR [esi],eax
  459b30:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459b33:	8b 44 24 24          	mov    eax,DWORD PTR [esp+0x24]
  459b37:	88 5e 14             	mov    BYTE PTR [esi+0x14],bl
  459b3a:	66 c7 86 98 00 00 00 	mov    WORD PTR [esi+0x98],0x1
  459b41:	01 00 
  459b43:	89 86 94 00 00 00    	mov    DWORD PTR [esi+0x94],eax
  459b49:	89 5e 0c             	mov    DWORD PTR [esi+0xc],ebx
  459b4c:	89 5e 10             	mov    DWORD PTR [esi+0x10],ebx
  459b4f:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
  459b52:	89 5c 24 1c          	mov    DWORD PTR [esp+0x1c],ebx
  459b56:	8b 08                	mov    ecx,DWORD PTR [eax]
  459b58:	83 c0 04             	add    eax,0x4
  459b5b:	83 f9 05             	cmp    ecx,0x5
  459b5e:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459b61:	74 28                	je     0x459b8b
  459b63:	51                   	push   ecx
  459b64:	6a 05                	push   0x5
  459b66:	68 68 76 80 00       	push   0x807668
  459b6b:	68 00 19 80 00       	push   0x801900
  459b70:	68 d4 98 80 00       	push   0x8098d4
  459b75:	6a 23                	push   0x23
  459b77:	68 40 76 80 00       	push   0x807640
  459b7c:	6a 04                	push   0x4
  459b7e:	e8 ad fb fb ff       	call   0x419730
  459b83:	83 c4 20             	add    esp,0x20
  459b86:	e9 9a 00 00 00       	jmp    0x459c25
  459b8b:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
  459b8e:	8b 08                	mov    ecx,DWORD PTR [eax]
  459b90:	83 c0 04             	add    eax,0x4
  459b93:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459b96:	8b 16                	mov    edx,DWORD PTR [esi]
  459b98:	8d 04 11             	lea    eax,[ecx+edx*1]
  459b9b:	89 46 08             	mov    DWORD PTR [esi+0x8],eax
  459b9e:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459ba1:	8b 08                	mov    ecx,DWORD PTR [eax]
  459ba3:	83 c0 04             	add    eax,0x4
  459ba6:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459ba9:	89 4e 10             	mov    DWORD PTR [esi+0x10],ecx
  459bac:	8d 04 8d 00 00 00 00 	lea    eax,[ecx*4+0x0]
  459bb3:	50                   	push   eax
  459bb4:	e8 32 3e 38 00       	call   0x7dd9eb
  459bb9:	89 46 0c             	mov    DWORD PTR [esi+0xc],eax
  459bbc:	8b 46 10             	mov    eax,DWORD PTR [esi+0x10]
  459bbf:	83 c4 04             	add    esp,0x4
  459bc2:	33 ed                	xor    ebp,ebp
  459bc4:	3b c3                	cmp    eax,ebx
  459bc6:	7e 51                	jle    0x459c19
  459bc8:	6a 54                	push   0x54
  459bca:	e8 1c 3e 38 00       	call   0x7dd9eb
  459bcf:	83 c4 04             	add    esp,0x4
  459bd2:	89 44 24 28          	mov    DWORD PTR [esp+0x28],eax
  459bd6:	3b c3                	cmp    eax,ebx
  459bd8:	c6 44 24 1c 01       	mov    BYTE PTR [esp+0x1c],0x1
  459bdd:	74 0b                	je     0x459bea
  459bdf:	8b c8                	mov    ecx,eax
  459be1:	e8 ea 20 00 00       	call   0x45bcd0
  459be6:	8b f8                	mov    edi,eax
  459be8:	eb 02                	jmp    0x459bec
  459bea:	33 ff                	xor    edi,edi
  459bec:	8b 4e 04             	mov    ecx,DWORD PTR [esi+0x4]
  459bef:	88 5c 24 1c          	mov    BYTE PTR [esp+0x1c],bl
  459bf3:	51                   	push   ecx
  459bf4:	8b cf                	mov    ecx,edi
  459bf6:	e8 c5 21 00 00       	call   0x45bdc0
  459bfb:	8b 57 08             	mov    edx,DWORD PTR [edi+0x8]
  459bfe:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  459c01:	83 f8 ff             	cmp    eax,0xffffffff
  459c04:	89 3c 91             	mov    DWORD PTR [ecx+edx*4],edi
  459c07:	74 33                	je     0x459c3c
  459c09:	8b 56 04             	mov    edx,DWORD PTR [esi+0x4]
  459c0c:	03 d0                	add    edx,eax
  459c0e:	8b 46 10             	mov    eax,DWORD PTR [esi+0x10]
  459c11:	45                   	inc    ebp
  459c12:	89 56 04             	mov    DWORD PTR [esi+0x4],edx
  459c15:	3b e8                	cmp    ebp,eax
  459c17:	7c af                	jl     0x459bc8
  459c19:	8b 16                	mov    edx,DWORD PTR [esi]
  459c1b:	c6 46 14 01          	mov    BYTE PTR [esi+0x14],0x1
  459c1f:	83 c2 08             	add    edx,0x8
  459c22:	89 56 04             	mov    DWORD PTR [esi+0x4],edx
  459c25:	8b 4c 24 14          	mov    ecx,DWORD PTR [esp+0x14]
  459c29:	8b c6                	mov    eax,esi
  459c2b:	5f                   	pop    edi
  459c2c:	5e                   	pop    esi
  459c2d:	5d                   	pop    ebp
  459c2e:	64 89 0d 00 00 00 00 	mov    DWORD PTR fs:0x0,ecx
  459c35:	5b                   	pop    ebx
  459c36:	83 c4 10             	add    esp,0x10
  459c39:	c2 0c 00             	ret    0xc
  459c3c:	68 0c 76 80 00       	push   0x80760c
  459c41:	68 08 19 80 00       	push   0x801908
  459c46:	68 00 19 80 00       	push   0x801900
  459c4b:	68 d4 98 80 00       	push   0x8098d4
  459c50:	6a 36                	push   0x36
  459c52:	68 40 76 80 00       	push   0x807640
  459c57:	6a 04                	push   0x4
  459c59:	e8 d2 fa fb ff       	call   0x419730
  459c5e:	83 c4 1c             	add    esp,0x1c
  459c61:	eb c2                	jmp    0x459c25
  459c63:	90                   	nop
  459c64:	90                   	nop
  459c65:	90                   	nop
  459c66:	90                   	nop
  459c67:	90                   	nop
  459c68:	90                   	nop
  459c69:	90                   	nop
  459c6a:	90                   	nop
  459c6b:	90                   	nop
  459c6c:	90                   	nop
  459c6d:	90                   	nop
  459c6e:	90                   	nop
  459c6f:	90                   	nop
