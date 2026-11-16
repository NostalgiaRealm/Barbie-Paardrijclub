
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
  459c70:	6a ff                	push   0xffffffff
  459c72:	68 bb c3 7e 00       	push   0x7ec3bb
  459c77:	64 a1 00 00 00 00    	mov    eax,fs:0x0
  459c7d:	50                   	push   eax
  459c7e:	64 89 25 00 00 00 00 	mov    DWORD PTR fs:0x0,esp
  459c85:	51                   	push   ecx
  459c86:	53                   	push   ebx
  459c87:	8b d9                	mov    ebx,ecx
  459c89:	57                   	push   edi
  459c8a:	89 5c 24 08          	mov    DWORD PTR [esp+0x8],ebx
  459c8e:	8b 43 10             	mov    eax,DWORD PTR [ebx+0x10]
  459c91:	33 ff                	xor    edi,edi
  459c93:	85 c0                	test   eax,eax
  459c95:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  459c9c:	00 
  459c9d:	7e 24                	jle    0x459cc3
  459c9f:	56                   	push   esi
  459ca0:	8b 43 0c             	mov    eax,DWORD PTR [ebx+0xc]
  459ca3:	8b 34 b8             	mov    esi,DWORD PTR [eax+edi*4]
  459ca6:	85 f6                	test   esi,esi
  459ca8:	74 10                	je     0x459cba
  459caa:	8b ce                	mov    ecx,esi
  459cac:	e8 3f 20 00 00       	call   0x45bcf0
  459cb1:	56                   	push   esi
  459cb2:	e8 29 3d 38 00       	call   0x7dd9e0
  459cb7:	83 c4 04             	add    esp,0x4
  459cba:	8b 43 10             	mov    eax,DWORD PTR [ebx+0x10]
  459cbd:	47                   	inc    edi
  459cbe:	3b f8                	cmp    edi,eax
  459cc0:	7c de                	jl     0x459ca0
  459cc2:	5e                   	pop    esi
  459cc3:	8b 4b 0c             	mov    ecx,DWORD PTR [ebx+0xc]
  459cc6:	51                   	push   ecx
  459cc7:	e8 14 3d 38 00       	call   0x7dd9e0
  459ccc:	83 c4 04             	add    esp,0x4
  459ccf:	8d 4b 18             	lea    ecx,[ebx+0x18]
  459cd2:	c7 44 24 14 ff ff ff 	mov    DWORD PTR [esp+0x14],0xffffffff
  459cd9:	ff 
  459cda:	e8 c1 25 01 00       	call   0x46c2a0
  459cdf:	8b 4c 24 0c          	mov    ecx,DWORD PTR [esp+0xc]
  459ce3:	5f                   	pop    edi
  459ce4:	64 89 0d 00 00 00 00 	mov    DWORD PTR fs:0x0,ecx
  459ceb:	5b                   	pop    ebx
  459cec:	83 c4 10             	add    esp,0x10
  459cef:	c3                   	ret
  459cf0:	83 ec 14             	sub    esp,0x14
  459cf3:	56                   	push   esi
  459cf4:	8b f1                	mov    esi,ecx
  459cf6:	57                   	push   edi
  459cf7:	8a 46 14             	mov    al,BYTE PTR [esi+0x14]
  459cfa:	84 c0                	test   al,al
  459cfc:	0f 84 0c 02 00 00    	je     0x459f0e
  459d02:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
  459d05:	8b 4e 08             	mov    ecx,DWORD PTR [esi+0x8]
  459d08:	3b c1                	cmp    eax,ecx
  459d0a:	66 c7 86 98 00 00 00 	mov    WORD PTR [esi+0x98],0x0
  459d11:	00 00 
  459d13:	0f 83 e7 01 00 00    	jae    0x459f00
  459d19:	66 83 be 98 00 00 00 	cmp    WORD PTR [esi+0x98],0x0
  459d20:	00 
  459d21:	0f 85 d9 01 00 00    	jne    0x459f00
  459d27:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
  459d2a:	66 8b 08             	mov    cx,WORD PTR [eax]
  459d2d:	83 c0 02             	add    eax,0x2
  459d30:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459d33:	0f bf c1             	movsx  eax,cx
  459d36:	83 f8 53             	cmp    eax,0x53
  459d39:	7e 0d                	jle    0x459d48
  459d3b:	51                   	push   ecx
  459d3c:	8b ce                	mov    ecx,esi
  459d3e:	e8 1d 18 00 00       	call   0x45b560
  459d43:	e9 aa 01 00 00       	jmp    0x459ef2
  459d48:	83 f8 47             	cmp    eax,0x47
  459d4b:	7e 0d                	jle    0x459d5a
  459d4d:	51                   	push   ecx
  459d4e:	8b ce                	mov    ecx,esi
  459d50:	e8 db 11 00 00       	call   0x45af30
  459d55:	e9 98 01 00 00       	jmp    0x459ef2
  459d5a:	83 f8 3b             	cmp    eax,0x3b
  459d5d:	7e 0d                	jle    0x459d6c
  459d5f:	51                   	push   ecx
  459d60:	8b ce                	mov    ecx,esi
  459d62:	e8 99 14 00 00       	call   0x45b200
  459d67:	e9 86 01 00 00       	jmp    0x459ef2
  459d6c:	83 f8 2a             	cmp    eax,0x2a
  459d6f:	7e 0d                	jle    0x459d7e
  459d71:	51                   	push   ecx
  459d72:	8b ce                	mov    ecx,esi
  459d74:	e8 f7 0a 00 00       	call   0x45a870
  459d79:	e9 74 01 00 00       	jmp    0x459ef2
  459d7e:	83 f8 23             	cmp    eax,0x23
  459d81:	7e 0d                	jle    0x459d90
  459d83:	51                   	push   ecx
  459d84:	8b ce                	mov    ecx,esi
  459d86:	e8 e5 07 00 00       	call   0x45a570
  459d8b:	e9 62 01 00 00       	jmp    0x459ef2
  459d90:	83 f8 0c             	cmp    eax,0xc
  459d93:	7e 0d                	jle    0x459da2
  459d95:	51                   	push   ecx
  459d96:	8b ce                	mov    ecx,esi
  459d98:	e8 a3 01 00 00       	call   0x459f40
  459d9d:	e9 50 01 00 00       	jmp    0x459ef2
  459da2:	8d 48 ff             	lea    ecx,[eax-0x1]
  459da5:	83 f9 0a             	cmp    ecx,0xa
  459da8:	0f 87 1a 01 00 00    	ja     0x459ec8
  459dae:	ff 24 8d 14 9f 45 00 	jmp    DWORD PTR [ecx*4+0x459f14]
  459db5:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
  459db8:	d9 00                	fld    DWORD PTR [eax]
  459dba:	83 c0 04             	add    eax,0x4
  459dbd:	d9 54 24 18          	fst    DWORD PTR [esp+0x18]
  459dc1:	8b 4c 24 18          	mov    ecx,DWORD PTR [esp+0x18]
  459dc5:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459dc8:	d9 5c 24 0c          	fstp   DWORD PTR [esp+0xc]
  459dcc:	51                   	push   ecx
  459dcd:	8d 4e 18             	lea    ecx,[esi+0x18]
  459dd0:	e8 5b 1e 00 00       	call   0x45bc30
  459dd5:	e9 18 01 00 00       	jmp    0x459ef2
  459dda:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
  459ddd:	66 8b 08             	mov    cx,WORD PTR [eax]
  459de0:	83 c0 02             	add    eax,0x2
  459de3:	51                   	push   ecx
  459de4:	8d 4e 18             	lea    ecx,[esi+0x18]
  459de7:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459dea:	e8 61 1e 00 00       	call   0x45bc50
  459def:	e9 fe 00 00 00       	jmp    0x459ef2
  459df4:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
  459df7:	66 8b 08             	mov    cx,WORD PTR [eax]
  459dfa:	83 c0 02             	add    eax,0x2
  459dfd:	0f bf d1             	movsx  edx,cx
  459e00:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459e03:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  459e06:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
  459e0a:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  459e0d:	8b 51 2c             	mov    edx,DWORD PTR [ecx+0x2c]
  459e10:	8d 4e 18             	lea    ecx,[esi+0x18]
  459e13:	52                   	push   edx
  459e14:	e8 17 1e 00 00       	call   0x45bc30
  459e19:	e9 d4 00 00 00       	jmp    0x459ef2
  459e1e:	8b 46 04             	mov    eax,DWORD PTR [esi+0x4]
  459e21:	66 8b 08             	mov    cx,WORD PTR [eax]
  459e24:	83 c0 02             	add    eax,0x2
  459e27:	89 4c 24 10          	mov    DWORD PTR [esp+0x10],ecx
  459e2b:	51                   	push   ecx
  459e2c:	8d 4e 18             	lea    ecx,[esi+0x18]
  459e2f:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459e32:	e8 19 1e 00 00       	call   0x45bc50
  459e37:	e9 b6 00 00 00       	jmp    0x459ef2
  459e3c:	8d 44 24 0c          	lea    eax,[esp+0xc]
  459e40:	8d 4e 18             	lea    ecx,[esi+0x18]
  459e43:	50                   	push   eax
  459e44:	e8 37 1e 00 00       	call   0x45bc80
  459e49:	e9 a4 00 00 00       	jmp    0x459ef2
  459e4e:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  459e52:	51                   	push   ecx
  459e53:	8d 4e 18             	lea    ecx,[esi+0x18]
  459e56:	e8 25 1e 00 00       	call   0x45bc80
  459e5b:	e9 92 00 00 00       	jmp    0x459ef2
  459e60:	8d 54 24 10          	lea    edx,[esp+0x10]
  459e64:	8d 4e 18             	lea    ecx,[esi+0x18]
  459e67:	52                   	push   edx
  459e68:	e8 33 1e 00 00       	call   0x45bca0
  459e6d:	e9 80 00 00 00       	jmp    0x459ef2
  459e72:	8d 7e 18             	lea    edi,[esi+0x18]
  459e75:	8d 44 24 08          	lea    eax,[esp+0x8]
  459e79:	50                   	push   eax
  459e7a:	8b cf                	mov    ecx,edi
  459e7c:	e8 1f 1e 00 00       	call   0x45bca0
  459e81:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  459e85:	51                   	push   ecx
  459e86:	8b cf                	mov    ecx,edi
  459e88:	e8 f3 1d 00 00       	call   0x45bc80
  459e8d:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  459e91:	d8 1d 38 4b 7f 00    	fcomp  DWORD PTR ds:0x7f4b38
  459e97:	8b 54 24 14          	mov    edx,DWORD PTR [esp+0x14]
  459e9b:	89 54 24 0c          	mov    DWORD PTR [esp+0xc],edx
  459e9f:	df e0                	fnstsw ax
  459ea1:	f6 c4 40             	test   ah,0x40
  459ea4:	74 4c                	je     0x459ef2
  459ea6:	0f bf 44 24 08       	movsx  eax,WORD PTR [esp+0x8]
  459eab:	03 06                	add    eax,DWORD PTR [esi]
  459ead:	eb 40                	jmp    0x459eef
  459eaf:	8d 4c 24 0a          	lea    ecx,[esp+0xa]
  459eb3:	51                   	push   ecx
  459eb4:	8d 4e 18             	lea    ecx,[esi+0x18]
  459eb7:	e8 e4 1d 00 00       	call   0x45bca0
  459ebc:	0f bf 54 24 0a       	movsx  edx,WORD PTR [esp+0xa]
  459ec1:	03 16                	add    edx,DWORD PTR [esi]
  459ec3:	89 56 04             	mov    DWORD PTR [esi+0x4],edx
  459ec6:	eb 2a                	jmp    0x459ef2
  459ec8:	50                   	push   eax
  459ec9:	68 c0 76 80 00       	push   0x8076c0
  459ece:	68 00 19 80 00       	push   0x801900
  459ed3:	68 d4 98 80 00       	push   0x8098d4
  459ed8:	68 c6 00 00 00       	push   0xc6
  459edd:	68 40 76 80 00       	push   0x807640
  459ee2:	6a 04                	push   0x4
  459ee4:	e8 47 f8 fb ff       	call   0x419730
  459ee9:	8b 46 08             	mov    eax,DWORD PTR [esi+0x8]
  459eec:	83 c4 1c             	add    esp,0x1c
  459eef:	89 46 04             	mov    DWORD PTR [esi+0x4],eax
  459ef2:	8b 4e 04             	mov    ecx,DWORD PTR [esi+0x4]
  459ef5:	8b 46 08             	mov    eax,DWORD PTR [esi+0x8]
  459ef8:	3b c8                	cmp    ecx,eax
  459efa:	0f 82 19 fe ff ff    	jb     0x459d19
  459f00:	8b 56 04             	mov    edx,DWORD PTR [esi+0x4]
  459f03:	8b 46 08             	mov    eax,DWORD PTR [esi+0x8]
  459f06:	3b d0                	cmp    edx,eax
  459f08:	72 04                	jb     0x459f0e
  459f0a:	c6 46 14 00          	mov    BYTE PTR [esi+0x14],0x0
  459f0e:	5f                   	pop    edi
  459f0f:	5e                   	pop    esi
  459f10:	83 c4 14             	add    esp,0x14
  459f13:	c3                   	ret
  459f14:	b5 9d                	mov    ch,0x9d
  459f16:	45                   	inc    ebp
  459f17:	00 da                	add    dl,bl
  459f19:	9d                   	popf
  459f1a:	45                   	inc    ebp
  459f1b:	00 1e                	add    BYTE PTR [esi],bl
  459f1d:	9e                   	sahf
  459f1e:	45                   	inc    ebp
  459f1f:	00 f4                	add    ah,dh
  459f21:	9d                   	popf
  459f22:	45                   	inc    ebp
  459f23:	00 3c 9e             	add    BYTE PTR [esi+ebx*4],bh
  459f26:	45                   	inc    ebp
  459f27:	00 f2                	add    dl,dh
  459f29:	9e                   	sahf
  459f2a:	45                   	inc    ebp
  459f2b:	00 f2                	add    dl,dh
  459f2d:	9e                   	sahf
  459f2e:	45                   	inc    ebp
  459f2f:	00 72 9e             	add    BYTE PTR [edx-0x62],dh
  459f32:	45                   	inc    ebp
  459f33:	00 af 9e 45 00 4e    	add    BYTE PTR [edi+0x4e00459e],ch
  459f39:	9e                   	sahf
  459f3a:	45                   	inc    ebp
  459f3b:	00 60 9e             	add    BYTE PTR [eax-0x62],ah
  459f3e:	45                   	inc    ebp
  459f3f:	00 0f                	add    BYTE PTR [edi],cl
  459f41:	bf 44 24 04 83       	mov    edi,0x83042444
  459f46:	ec                   	in     al,dx
  459f47:	08 56 8b             	or     BYTE PTR [esi-0x75],dl
  459f4a:	f1                   	int1
  459f4b:	8d 48 f3             	lea    ecx,[eax-0xd]
  459f4e:	57                   	push   edi
  459f4f:	83 f9 14             	cmp    ecx,0x14
  459f52:	0f 87 87 05 00 00    	ja     0x45a4df
  459f58:	ff 24 8d 14 a5 45 00 	jmp    DWORD PTR [ecx*4+0x45a514]
  459f5f:	8d 7e 18             	lea    edi,[esi+0x18]
  459f62:	8d 44 24 14          	lea    eax,[esp+0x14]
  459f66:	50                   	push   eax
  459f67:	8b cf                	mov    ecx,edi
  459f69:	e8 32 1d 00 00       	call   0x45bca0
  459f6e:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  459f72:	51                   	push   ecx
  459f73:	8b cf                	mov    ecx,edi
  459f75:	e8 06 1d 00 00       	call   0x45bc80
  459f7a:	0f bf 44 24 14       	movsx  eax,WORD PTR [esp+0x14]
  459f7f:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  459f82:	8b 54 24 0c          	mov    edx,DWORD PTR [esp+0xc]
  459f86:	52                   	push   edx
  459f87:	8b 0c 81             	mov    ecx,DWORD PTR [ecx+eax*4]
  459f8a:	e8 11 1e 00 00       	call   0x45bda0
  459f8f:	8b 54 24 0c          	mov    edx,DWORD PTR [esp+0xc]
  459f93:	8b cf                	mov    ecx,edi
  459f95:	52                   	push   edx
  459f96:	e8 95 1c 00 00       	call   0x45bc30
  459f9b:	5f                   	pop    edi
  459f9c:	5e                   	pop    esi
  459f9d:	83 c4 08             	add    esp,0x8
  459fa0:	c2 04 00             	ret    0x4
  459fa3:	83 c6 18             	add    esi,0x18
  459fa6:	8d 44 24 08          	lea    eax,[esp+0x8]
  459faa:	50                   	push   eax
  459fab:	8b ce                	mov    ecx,esi
  459fad:	e8 ce 1c 00 00       	call   0x45bc80
  459fb2:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  459fb6:	51                   	push   ecx
  459fb7:	8b ce                	mov    ecx,esi
  459fb9:	e8 c2 1c 00 00       	call   0x45bc80
  459fbe:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  459fc2:	d8 44 24 08          	fadd   DWORD PTR [esp+0x8]
  459fc6:	51                   	push   ecx
  459fc7:	8b ce                	mov    ecx,esi
  459fc9:	d9 1c 24             	fstp   DWORD PTR [esp]
  459fcc:	e8 5f 1c 00 00       	call   0x45bc30
  459fd1:	5f                   	pop    edi
  459fd2:	5e                   	pop    esi
  459fd3:	83 c4 08             	add    esp,0x8
  459fd6:	c2 04 00             	ret    0x4
  459fd9:	83 c6 18             	add    esi,0x18
  459fdc:	8d 54 24 08          	lea    edx,[esp+0x8]
  459fe0:	52                   	push   edx
  459fe1:	8b ce                	mov    ecx,esi
  459fe3:	e8 98 1c 00 00       	call   0x45bc80
  459fe8:	8d 44 24 0c          	lea    eax,[esp+0xc]
  459fec:	8b ce                	mov    ecx,esi
  459fee:	50                   	push   eax
  459fef:	e8 8c 1c 00 00       	call   0x45bc80
  459ff4:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  459ff8:	d8 64 24 08          	fsub   DWORD PTR [esp+0x8]
  459ffc:	51                   	push   ecx
  459ffd:	8b ce                	mov    ecx,esi
  459fff:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a002:	e8 29 1c 00 00       	call   0x45bc30
  45a007:	5f                   	pop    edi
  45a008:	5e                   	pop    esi
  45a009:	83 c4 08             	add    esp,0x8
  45a00c:	c2 04 00             	ret    0x4
  45a00f:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45a013:	83 c6 18             	add    esi,0x18
  45a016:	51                   	push   ecx
  45a017:	8b ce                	mov    ecx,esi
  45a019:	e8 62 1c 00 00       	call   0x45bc80
  45a01e:	8d 54 24 0c          	lea    edx,[esp+0xc]
  45a022:	8b ce                	mov    ecx,esi
  45a024:	52                   	push   edx
  45a025:	e8 56 1c 00 00       	call   0x45bc80
  45a02a:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45a02e:	d8 4c 24 08          	fmul   DWORD PTR [esp+0x8]
  45a032:	51                   	push   ecx
  45a033:	8b ce                	mov    ecx,esi
  45a035:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a038:	e8 f3 1b 00 00       	call   0x45bc30
  45a03d:	5f                   	pop    edi
  45a03e:	5e                   	pop    esi
  45a03f:	83 c4 08             	add    esp,0x8
  45a042:	c2 04 00             	ret    0x4
  45a045:	83 c6 18             	add    esi,0x18
  45a048:	8d 44 24 08          	lea    eax,[esp+0x8]
  45a04c:	50                   	push   eax
  45a04d:	8b ce                	mov    ecx,esi
  45a04f:	e8 2c 1c 00 00       	call   0x45bc80
  45a054:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45a058:	51                   	push   ecx
  45a059:	8b ce                	mov    ecx,esi
  45a05b:	e8 20 1c 00 00       	call   0x45bc80
  45a060:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45a064:	d8 74 24 08          	fdiv   DWORD PTR [esp+0x8]
  45a068:	51                   	push   ecx
  45a069:	8b ce                	mov    ecx,esi
  45a06b:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a06e:	e8 bd 1b 00 00       	call   0x45bc30
  45a073:	5f                   	pop    edi
  45a074:	5e                   	pop    esi
  45a075:	83 c4 08             	add    esp,0x8
  45a078:	c2 04 00             	ret    0x4
  45a07b:	83 c6 18             	add    esi,0x18
  45a07e:	8d 54 24 08          	lea    edx,[esp+0x8]
  45a082:	52                   	push   edx
  45a083:	8b ce                	mov    ecx,esi
  45a085:	e8 f6 1b 00 00       	call   0x45bc80
  45a08a:	8d 44 24 0c          	lea    eax,[esp+0xc]
  45a08e:	8b ce                	mov    ecx,esi
  45a090:	50                   	push   eax
  45a091:	e8 ea 1b 00 00       	call   0x45bc80
  45a096:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a09a:	e8 81 3d 38 00       	call   0x7dde20
  45a09f:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45a0a3:	8b f8                	mov    edi,eax
  45a0a5:	e8 76 3d 38 00       	call   0x7dde20
  45a0aa:	99                   	cdq
  45a0ab:	f7 ff                	idiv   edi
  45a0ad:	51                   	push   ecx
  45a0ae:	8b ce                	mov    ecx,esi
  45a0b0:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
  45a0b4:	db 44 24 18          	fild   DWORD PTR [esp+0x18]
  45a0b8:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a0bb:	e8 70 1b 00 00       	call   0x45bc30
  45a0c0:	5f                   	pop    edi
  45a0c1:	5e                   	pop    esi
  45a0c2:	83 c4 08             	add    esp,0x8
  45a0c5:	c2 04 00             	ret    0x4
  45a0c8:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45a0cc:	83 c6 18             	add    esi,0x18
  45a0cf:	51                   	push   ecx
  45a0d0:	8b ce                	mov    ecx,esi
  45a0d2:	e8 a9 1b 00 00       	call   0x45bc80
  45a0d7:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a0db:	51                   	push   ecx
  45a0dc:	8b ce                	mov    ecx,esi
  45a0de:	d9 e0                	fchs
  45a0e0:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a0e3:	e8 48 1b 00 00       	call   0x45bc30
  45a0e8:	5f                   	pop    edi
  45a0e9:	5e                   	pop    esi
  45a0ea:	83 c4 08             	add    esp,0x8
  45a0ed:	c2 04 00             	ret    0x4
  45a0f0:	83 c6 18             	add    esi,0x18
  45a0f3:	8d 54 24 08          	lea    edx,[esp+0x8]
  45a0f7:	52                   	push   edx
  45a0f8:	8b ce                	mov    ecx,esi
  45a0fa:	e8 81 1b 00 00       	call   0x45bc80
  45a0ff:	8d 44 24 0c          	lea    eax,[esp+0xc]
  45a103:	8b ce                	mov    ecx,esi
  45a105:	50                   	push   eax
  45a106:	e8 75 1b 00 00       	call   0x45bc80
  45a10b:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45a10f:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a113:	e8 48 48 38 00       	call   0x7de960
  45a118:	51                   	push   ecx
  45a119:	8b ce                	mov    ecx,esi
  45a11b:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a11e:	e8 0d 1b 00 00       	call   0x45bc30
  45a123:	5f                   	pop    edi
  45a124:	5e                   	pop    esi
  45a125:	83 c4 08             	add    esp,0x8
  45a128:	c2 04 00             	ret    0x4
  45a12b:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45a12f:	83 c6 18             	add    esi,0x18
  45a132:	51                   	push   ecx
  45a133:	8b ce                	mov    ecx,esi
  45a135:	e8 46 1b 00 00       	call   0x45bc80
  45a13a:	e8 43 3d 38 00       	call   0x7dde82
  45a13f:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a143:	8b f8                	mov    edi,eax
  45a145:	e8 d6 3c 38 00       	call   0x7dde20
  45a14a:	8b c8                	mov    ecx,eax
  45a14c:	8b c7                	mov    eax,edi
  45a14e:	99                   	cdq
  45a14f:	f7 f9                	idiv   ecx
  45a151:	51                   	push   ecx
  45a152:	8b ce                	mov    ecx,esi
  45a154:	89 54 24 18          	mov    DWORD PTR [esp+0x18],edx
  45a158:	db 44 24 18          	fild   DWORD PTR [esp+0x18]
  45a15c:	d8 25 3c 4b 7f 00    	fsub   DWORD PTR ds:0x7f4b3c
  45a162:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a165:	e8 c6 1a 00 00       	call   0x45bc30
  45a16a:	5f                   	pop    edi
  45a16b:	5e                   	pop    esi
  45a16c:	83 c4 08             	add    esp,0x8
  45a16f:	c2 04 00             	ret    0x4
  45a172:	83 c6 18             	add    esi,0x18
  45a175:	8d 54 24 08          	lea    edx,[esp+0x8]
  45a179:	52                   	push   edx
  45a17a:	8b ce                	mov    ecx,esi
  45a17c:	e8 ff 1a 00 00       	call   0x45bc80
  45a181:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a185:	d9 fe                	fsin
  45a187:	51                   	push   ecx
  45a188:	8b ce                	mov    ecx,esi
  45a18a:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a18d:	e8 9e 1a 00 00       	call   0x45bc30
  45a192:	5f                   	pop    edi
  45a193:	5e                   	pop    esi
  45a194:	83 c4 08             	add    esp,0x8
  45a197:	c2 04 00             	ret    0x4
  45a19a:	83 c6 18             	add    esi,0x18
  45a19d:	8d 44 24 08          	lea    eax,[esp+0x8]
  45a1a1:	50                   	push   eax
  45a1a2:	8b ce                	mov    ecx,esi
  45a1a4:	e8 d7 1a 00 00       	call   0x45bc80
  45a1a9:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a1ad:	d9 ff                	fcos
  45a1af:	51                   	push   ecx
  45a1b0:	8b ce                	mov    ecx,esi
  45a1b2:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a1b5:	e8 76 1a 00 00       	call   0x45bc30
  45a1ba:	5f                   	pop    edi
  45a1bb:	5e                   	pop    esi
  45a1bc:	83 c4 08             	add    esp,0x8
  45a1bf:	c2 04 00             	ret    0x4
  45a1c2:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45a1c6:	83 c6 18             	add    esi,0x18
  45a1c9:	51                   	push   ecx
  45a1ca:	8b ce                	mov    ecx,esi
  45a1cc:	e8 af 1a 00 00       	call   0x45bc80
  45a1d1:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a1d5:	d9 fa                	fsqrt
  45a1d7:	51                   	push   ecx
  45a1d8:	8b ce                	mov    ecx,esi
  45a1da:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a1dd:	e8 4e 1a 00 00       	call   0x45bc30
  45a1e2:	5f                   	pop    edi
  45a1e3:	5e                   	pop    esi
  45a1e4:	83 c4 08             	add    esp,0x8
  45a1e7:	c2 04 00             	ret    0x4
  45a1ea:	83 c6 18             	add    esi,0x18
  45a1ed:	8d 54 24 0c          	lea    edx,[esp+0xc]
  45a1f1:	52                   	push   edx
  45a1f2:	8b ce                	mov    ecx,esi
  45a1f4:	e8 87 1a 00 00       	call   0x45bc80
  45a1f9:	8d 44 24 08          	lea    eax,[esp+0x8]
  45a1fd:	8b ce                	mov    ecx,esi
  45a1ff:	50                   	push   eax
  45a200:	e8 7b 1a 00 00       	call   0x45bc80
  45a205:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a209:	d8 5c 24 0c          	fcomp  DWORD PTR [esp+0xc]
  45a20d:	c7 44 24 14 01 00 00 	mov    DWORD PTR [esp+0x14],0x1
  45a214:	00 
  45a215:	df e0                	fnstsw ax
  45a217:	f6 c4 40             	test   ah,0x40
  45a21a:	75 08                	jne    0x45a224
  45a21c:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  45a223:	00 
  45a224:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  45a228:	51                   	push   ecx
  45a229:	8b ce                	mov    ecx,esi
  45a22b:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a22e:	e8 fd 19 00 00       	call   0x45bc30
  45a233:	5f                   	pop    edi
  45a234:	5e                   	pop    esi
  45a235:	83 c4 08             	add    esp,0x8
  45a238:	c2 04 00             	ret    0x4
  45a23b:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45a23f:	83 c6 18             	add    esi,0x18
  45a242:	51                   	push   ecx
  45a243:	8b ce                	mov    ecx,esi
  45a245:	e8 36 1a 00 00       	call   0x45bc80
  45a24a:	8d 54 24 08          	lea    edx,[esp+0x8]
  45a24e:	8b ce                	mov    ecx,esi
  45a250:	52                   	push   edx
  45a251:	e8 2a 1a 00 00       	call   0x45bc80
  45a256:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a25a:	d8 5c 24 0c          	fcomp  DWORD PTR [esp+0xc]
  45a25e:	c7 44 24 14 01 00 00 	mov    DWORD PTR [esp+0x14],0x1
  45a265:	00 
  45a266:	df e0                	fnstsw ax
  45a268:	f6 c4 40             	test   ah,0x40
  45a26b:	74 08                	je     0x45a275
  45a26d:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  45a274:	00 
  45a275:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  45a279:	51                   	push   ecx
  45a27a:	8b ce                	mov    ecx,esi
  45a27c:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a27f:	e8 ac 19 00 00       	call   0x45bc30
  45a284:	5f                   	pop    edi
  45a285:	5e                   	pop    esi
  45a286:	83 c4 08             	add    esp,0x8
  45a289:	c2 04 00             	ret    0x4
  45a28c:	83 c6 18             	add    esi,0x18
  45a28f:	8d 44 24 0c          	lea    eax,[esp+0xc]
  45a293:	50                   	push   eax
  45a294:	8b ce                	mov    ecx,esi
  45a296:	e8 e5 19 00 00       	call   0x45bc80
  45a29b:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45a29f:	51                   	push   ecx
  45a2a0:	8b ce                	mov    ecx,esi
  45a2a2:	e8 d9 19 00 00       	call   0x45bc80
  45a2a7:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a2ab:	d8 1d 38 4b 7f 00    	fcomp  DWORD PTR ds:0x7f4b38
  45a2b1:	df e0                	fnstsw ax
  45a2b3:	f6 c4 40             	test   ah,0x40
  45a2b6:	74 19                	je     0x45a2d1
  45a2b8:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45a2bc:	d8 1d 38 4b 7f 00    	fcomp  DWORD PTR ds:0x7f4b38
  45a2c2:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  45a2c9:	00 
  45a2ca:	df e0                	fnstsw ax
  45a2cc:	f6 c4 40             	test   ah,0x40
  45a2cf:	75 08                	jne    0x45a2d9
  45a2d1:	c7 44 24 14 01 00 00 	mov    DWORD PTR [esp+0x14],0x1
  45a2d8:	00 
  45a2d9:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  45a2dd:	51                   	push   ecx
  45a2de:	8b ce                	mov    ecx,esi
  45a2e0:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a2e3:	e8 48 19 00 00       	call   0x45bc30
  45a2e8:	5f                   	pop    edi
  45a2e9:	5e                   	pop    esi
  45a2ea:	83 c4 08             	add    esp,0x8
  45a2ed:	c2 04 00             	ret    0x4
  45a2f0:	83 c6 18             	add    esi,0x18
  45a2f3:	8d 54 24 0c          	lea    edx,[esp+0xc]
  45a2f7:	52                   	push   edx
  45a2f8:	8b ce                	mov    ecx,esi
  45a2fa:	e8 81 19 00 00       	call   0x45bc80
  45a2ff:	8d 44 24 08          	lea    eax,[esp+0x8]
  45a303:	8b ce                	mov    ecx,esi
  45a305:	50                   	push   eax
  45a306:	e8 75 19 00 00       	call   0x45bc80
  45a30b:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a30f:	d8 1d 38 4b 7f 00    	fcomp  DWORD PTR ds:0x7f4b38
  45a315:	df e0                	fnstsw ax
  45a317:	f6 c4 40             	test   ah,0x40
  45a31a:	75 19                	jne    0x45a335
  45a31c:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45a320:	d8 1d 38 4b 7f 00    	fcomp  DWORD PTR ds:0x7f4b38
  45a326:	c7 44 24 14 01 00 00 	mov    DWORD PTR [esp+0x14],0x1
  45a32d:	00 
  45a32e:	df e0                	fnstsw ax
  45a330:	f6 c4 40             	test   ah,0x40
  45a333:	74 08                	je     0x45a33d
  45a335:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  45a33c:	00 
  45a33d:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  45a341:	51                   	push   ecx
  45a342:	8b ce                	mov    ecx,esi
  45a344:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a347:	e8 e4 18 00 00       	call   0x45bc30
  45a34c:	5f                   	pop    edi
  45a34d:	5e                   	pop    esi
  45a34e:	83 c4 08             	add    esp,0x8
  45a351:	c2 04 00             	ret    0x4
  45a354:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45a358:	83 c6 18             	add    esi,0x18
  45a35b:	51                   	push   ecx
  45a35c:	8b ce                	mov    ecx,esi
  45a35e:	e8 1d 19 00 00       	call   0x45bc80
  45a363:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a367:	d8 1d 38 4b 7f 00    	fcomp  DWORD PTR ds:0x7f4b38
  45a36d:	c7 44 24 14 01 00 00 	mov    DWORD PTR [esp+0x14],0x1
  45a374:	00 
  45a375:	df e0                	fnstsw ax
  45a377:	f6 c4 40             	test   ah,0x40
  45a37a:	75 08                	jne    0x45a384
  45a37c:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  45a383:	00 
  45a384:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  45a388:	51                   	push   ecx
  45a389:	8b ce                	mov    ecx,esi
  45a38b:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a38e:	e8 9d 18 00 00       	call   0x45bc30
  45a393:	5f                   	pop    edi
  45a394:	5e                   	pop    esi
  45a395:	83 c4 08             	add    esp,0x8
  45a398:	c2 04 00             	ret    0x4
  45a39b:	83 c6 18             	add    esi,0x18
  45a39e:	8d 54 24 0c          	lea    edx,[esp+0xc]
  45a3a2:	52                   	push   edx
  45a3a3:	8b ce                	mov    ecx,esi
  45a3a5:	e8 d6 18 00 00       	call   0x45bc80
  45a3aa:	8d 44 24 08          	lea    eax,[esp+0x8]
  45a3ae:	8b ce                	mov    ecx,esi
  45a3b0:	50                   	push   eax
  45a3b1:	e8 ca 18 00 00       	call   0x45bc80
  45a3b6:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a3ba:	d8 5c 24 0c          	fcomp  DWORD PTR [esp+0xc]
  45a3be:	c7 44 24 14 01 00 00 	mov    DWORD PTR [esp+0x14],0x1
  45a3c5:	00 
  45a3c6:	df e0                	fnstsw ax
  45a3c8:	f6 c4 41             	test   ah,0x41
  45a3cb:	75 08                	jne    0x45a3d5
  45a3cd:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  45a3d4:	00 
  45a3d5:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  45a3d9:	51                   	push   ecx
  45a3da:	8b ce                	mov    ecx,esi
  45a3dc:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a3df:	e8 4c 18 00 00       	call   0x45bc30
  45a3e4:	5f                   	pop    edi
  45a3e5:	5e                   	pop    esi
  45a3e6:	83 c4 08             	add    esp,0x8
  45a3e9:	c2 04 00             	ret    0x4
  45a3ec:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45a3f0:	83 c6 18             	add    esi,0x18
  45a3f3:	51                   	push   ecx
  45a3f4:	8b ce                	mov    ecx,esi
  45a3f6:	e8 85 18 00 00       	call   0x45bc80
  45a3fb:	8d 54 24 08          	lea    edx,[esp+0x8]
  45a3ff:	8b ce                	mov    ecx,esi
  45a401:	52                   	push   edx
  45a402:	e8 79 18 00 00       	call   0x45bc80
  45a407:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a40b:	d8 5c 24 0c          	fcomp  DWORD PTR [esp+0xc]
  45a40f:	c7 44 24 14 01 00 00 	mov    DWORD PTR [esp+0x14],0x1
  45a416:	00 
  45a417:	df e0                	fnstsw ax
  45a419:	f6 c4 01             	test   ah,0x1
  45a41c:	75 08                	jne    0x45a426
  45a41e:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  45a425:	00 
  45a426:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  45a42a:	51                   	push   ecx
  45a42b:	8b ce                	mov    ecx,esi
  45a42d:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a430:	e8 fb 17 00 00       	call   0x45bc30
  45a435:	5f                   	pop    edi
  45a436:	5e                   	pop    esi
  45a437:	83 c4 08             	add    esp,0x8
  45a43a:	c2 04 00             	ret    0x4
  45a43d:	83 c6 18             	add    esi,0x18
  45a440:	8d 44 24 0c          	lea    eax,[esp+0xc]
  45a444:	50                   	push   eax
  45a445:	8b ce                	mov    ecx,esi
  45a447:	e8 34 18 00 00       	call   0x45bc80
  45a44c:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45a450:	51                   	push   ecx
  45a451:	8b ce                	mov    ecx,esi
  45a453:	e8 28 18 00 00       	call   0x45bc80
  45a458:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a45c:	d8 5c 24 0c          	fcomp  DWORD PTR [esp+0xc]
  45a460:	c7 44 24 14 01 00 00 	mov    DWORD PTR [esp+0x14],0x1
  45a467:	00 
  45a468:	df e0                	fnstsw ax
  45a46a:	f6 c4 01             	test   ah,0x1
  45a46d:	74 08                	je     0x45a477
  45a46f:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  45a476:	00 
  45a477:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  45a47b:	51                   	push   ecx
  45a47c:	8b ce                	mov    ecx,esi
  45a47e:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a481:	e8 aa 17 00 00       	call   0x45bc30
  45a486:	5f                   	pop    edi
  45a487:	5e                   	pop    esi
  45a488:	83 c4 08             	add    esp,0x8
  45a48b:	c2 04 00             	ret    0x4
  45a48e:	83 c6 18             	add    esi,0x18
  45a491:	8d 54 24 0c          	lea    edx,[esp+0xc]
  45a495:	52                   	push   edx
  45a496:	8b ce                	mov    ecx,esi
  45a498:	e8 e3 17 00 00       	call   0x45bc80
  45a49d:	8d 44 24 08          	lea    eax,[esp+0x8]
  45a4a1:	8b ce                	mov    ecx,esi
  45a4a3:	50                   	push   eax
  45a4a4:	e8 d7 17 00 00       	call   0x45bc80
  45a4a9:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45a4ad:	d8 5c 24 0c          	fcomp  DWORD PTR [esp+0xc]
  45a4b1:	c7 44 24 14 01 00 00 	mov    DWORD PTR [esp+0x14],0x1
  45a4b8:	00 
  45a4b9:	df e0                	fnstsw ax
  45a4bb:	f6 c4 41             	test   ah,0x41
  45a4be:	74 08                	je     0x45a4c8
  45a4c0:	c7 44 24 14 00 00 00 	mov    DWORD PTR [esp+0x14],0x0
  45a4c7:	00 
  45a4c8:	db 44 24 14          	fild   DWORD PTR [esp+0x14]
  45a4cc:	51                   	push   ecx
  45a4cd:	8b ce                	mov    ecx,esi
  45a4cf:	d9 1c 24             	fstp   DWORD PTR [esp]
  45a4d2:	e8 59 17 00 00       	call   0x45bc30
  45a4d7:	5f                   	pop    edi
  45a4d8:	5e                   	pop    esi
  45a4d9:	83 c4 08             	add    esp,0x8
  45a4dc:	c2 04 00             	ret    0x4
  45a4df:	50                   	push   eax
  45a4e0:	68 c0 76 80 00       	push   0x8076c0
  45a4e5:	68 00 19 80 00       	push   0x801900
  45a4ea:	68 d4 98 80 00       	push   0x8098d4
  45a4ef:	68 3f 01 00 00       	push   0x13f
  45a4f4:	68 40 76 80 00       	push   0x807640
  45a4f9:	6a 04                	push   0x4
  45a4fb:	e8 30 f2 fb ff       	call   0x419730
  45a500:	8b 4e 08             	mov    ecx,DWORD PTR [esi+0x8]
  45a503:	83 c4 1c             	add    esp,0x1c
  45a506:	89 4e 04             	mov    DWORD PTR [esi+0x4],ecx
  45a509:	5f                   	pop    edi
  45a50a:	5e                   	pop    esi
  45a50b:	83 c4 08             	add    esp,0x8
  45a50e:	c2 04 00             	ret    0x4
  45a511:	90                   	nop
  45a512:	8b ff                	mov    edi,edi
  45a514:	5f                   	pop    edi
  45a515:	9f                   	lahf
  45a516:	45                   	inc    ebp
  45a517:	00 a3 9f 45 00 d9    	add    BYTE PTR [ebx-0x26ffba61],ah
  45a51d:	9f                   	lahf
  45a51e:	45                   	inc    ebp
  45a51f:	00 0f                	add    BYTE PTR [edi],cl
  45a521:	a0 45 00 45 a0       	mov    al,ds:0xa0450045
  45a526:	45                   	inc    ebp
  45a527:	00 7b a0             	add    BYTE PTR [ebx-0x60],bh
  45a52a:	45                   	inc    ebp
  45a52b:	00 c8                	add    al,cl
  45a52d:	a0 45 00 f0 a0       	mov    al,ds:0xa0f00045
  45a532:	45                   	inc    ebp
  45a533:	00 2b                	add    BYTE PTR [ebx],ch
  45a535:	a1 45 00 72 a1       	mov    eax,ds:0xa1720045
  45a53a:	45                   	inc    ebp
  45a53b:	00 9a a1 45 00 c2    	add    BYTE PTR [edx-0x3dffba5f],bl
  45a541:	a1 45 00 ea a1       	mov    eax,ds:0xa1ea0045
  45a546:	45                   	inc    ebp
  45a547:	00 3b                	add    BYTE PTR [ebx],bh
  45a549:	a2 45 00 8c a2       	mov    ds:0xa28c0045,al
  45a54e:	45                   	inc    ebp
  45a54f:	00 f0                	add    al,dh
  45a551:	a2 45 00 54 a3       	mov    ds:0xa3540045,al
  45a556:	45                   	inc    ebp
  45a557:	00 8e a4 45 00 3d    	add    BYTE PTR [esi+0x3d0045a4],cl
  45a55d:	a4                   	movs   BYTE PTR es:[edi],BYTE PTR ds:[esi]
  45a55e:	45                   	inc    ebp
  45a55f:	00 ec                	add    ah,ch
  45a561:	a3 45 00 9b a3       	mov    ds:0xa39b0045,eax
  45a566:	45                   	inc    ebp
  45a567:	00 90 90 90 90 90    	add    BYTE PTR [eax-0x6f6f6f70],dl
  45a56d:	90                   	nop
  45a56e:	90                   	nop
  45a56f:	90                   	nop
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
  45a850:	91                   	xchg   ecx,eax
  45a851:	a5                   	movs   DWORD PTR es:[edi],DWORD PTR ds:[esi]
  45a852:	45                   	inc    ebp
  45a853:	00 e7                	add    bh,ah
  45a855:	a5                   	movs   DWORD PTR es:[edi],DWORD PTR ds:[esi]
  45a856:	45                   	inc    ebp
  45a857:	00 8c a6 45 00 0f a7 	add    BYTE PTR [esi+eiz*4-0x58f0ffbb],cl
  45a85e:	45                   	inc    ebp
  45a85f:	00 a6 a7 45 00 90    	add    BYTE PTR [esi-0x6fffba59],ah
  45a865:	90                   	nop
  45a866:	90                   	nop
  45a867:	90                   	nop
  45a868:	90                   	nop
  45a869:	90                   	nop
  45a86a:	90                   	nop
  45a86b:	90                   	nop
  45a86c:	90                   	nop
  45a86d:	90                   	nop
  45a86e:	90                   	nop
  45a86f:	90                   	nop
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
  45aef4:	8f a8 45 00          	(bad)
  45aef8:	e9 a8 45 00 6f       	jmp    0x6f45f4a5
  45aefd:	a9 45 00 7b aa       	test   eax,0xaa7b0045
  45af02:	45                   	inc    ebp
  45af03:	00 f5                	add    ch,dh
  45af05:	a9 45 00 ea aa       	test   eax,0xaaea0045
  45af0a:	45                   	inc    ebp
  45af0b:	00 85 ab 45 00 d2    	add    BYTE PTR [ebp-0x2dffba55],al
  45af11:	ad                   	lods   eax,DWORD PTR ds:[esi]
  45af12:	45                   	inc    ebp
  45af13:	00 03                	add    BYTE PTR [ebx],al
  45af15:	ac                   	lods   al,BYTE PTR ds:[esi]
  45af16:	45                   	inc    ebp
  45af17:	00 2f                	add    BYTE PTR [edi],ch
  45af19:	ac                   	lods   al,BYTE PTR ds:[esi]
  45af1a:	45                   	inc    ebp
  45af1b:	00 ca                	add    dl,cl
  45af1d:	ac                   	lods   al,BYTE PTR ds:[esi]
  45af1e:	45                   	inc    ebp
  45af1f:	00 4f ad             	add    BYTE PTR [edi-0x53],cl
  45af22:	45                   	inc    ebp
  45af23:	00 bf ad 45 00 fe    	add    BYTE PTR [edi-0x1ffba53],bh
  45af29:	ad                   	lods   eax,DWORD PTR ds:[esi]
  45af2a:	45                   	inc    ebp
  45af2b:	00 5f ae             	add    BYTE PTR [edi-0x52],bl
  45af2e:	45                   	inc    ebp
  45af2f:	00 0f                	add    BYTE PTR [edi],cl
  45af31:	bf 44 24 04 83       	mov    edi,0x83042444
  45af36:	ec                   	in     al,dx
  45af37:	08 56 8b             	or     BYTE PTR [esi-0x75],dl
  45af3a:	f1                   	int1
  45af3b:	8d 48 b8             	lea    ecx,[eax-0x48]
  45af3e:	57                   	push   edi
  45af3f:	83 f9 09             	cmp    ecx,0x9
  45af42:	0f 87 5d 02 00 00    	ja     0x45b1a5
  45af48:	ff 24 8d d8 b1 45 00 	jmp    DWORD PTR [ecx*4+0x45b1d8]
  45af4f:	8d 44 24 14          	lea    eax,[esp+0x14]
  45af53:	8d 4e 18             	lea    ecx,[esi+0x18]
  45af56:	50                   	push   eax
  45af57:	e8 44 0d 00 00       	call   0x45bca0
  45af5c:	0f bf 4c 24 14       	movsx  ecx,WORD PTR [esp+0x14]
  45af61:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45af64:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45af67:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45af6d:	50                   	push   eax
  45af6e:	e8 8d 30 05 00       	call   0x4ae000
  45af73:	5f                   	pop    edi
  45af74:	5e                   	pop    esi
  45af75:	83 c4 08             	add    esp,0x8
  45af78:	c2 04 00             	ret    0x4
  45af7b:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45af7f:	8d 7e 18             	lea    edi,[esi+0x18]
  45af82:	51                   	push   ecx
  45af83:	8b cf                	mov    ecx,edi
  45af85:	e8 f6 0c 00 00       	call   0x45bc80
  45af8a:	8d 54 24 14          	lea    edx,[esp+0x14]
  45af8e:	8b cf                	mov    ecx,edi
  45af90:	52                   	push   edx
  45af91:	e8 0a 0d 00 00       	call   0x45bca0
  45af96:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45af9a:	e8 81 2e 38 00       	call   0x7dde20
  45af9f:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45afa2:	50                   	push   eax
  45afa3:	0f bf 44 24 18       	movsx  eax,WORD PTR [esp+0x18]
  45afa8:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45afab:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45afb1:	52                   	push   edx
  45afb2:	e8 c9 b6 ff ff       	call   0x456680
  45afb7:	5f                   	pop    edi
  45afb8:	5e                   	pop    esi
  45afb9:	83 c4 08             	add    esp,0x8
  45afbc:	c2 04 00             	ret    0x4
  45afbf:	8d 7e 18             	lea    edi,[esi+0x18]
  45afc2:	8d 44 24 08          	lea    eax,[esp+0x8]
  45afc6:	50                   	push   eax
  45afc7:	8b cf                	mov    ecx,edi
  45afc9:	e8 b2 0c 00 00       	call   0x45bc80
  45afce:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45afd2:	51                   	push   ecx
  45afd3:	8b cf                	mov    ecx,edi
  45afd5:	e8 c6 0c 00 00       	call   0x45bca0
  45afda:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45afde:	e8 3d 2e 38 00       	call   0x7dde20
  45afe3:	0f bf 54 24 14       	movsx  edx,WORD PTR [esp+0x14]
  45afe8:	50                   	push   eax
  45afe9:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45afec:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45afef:	51                   	push   ecx
  45aff0:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45aff6:	e8 85 b6 ff ff       	call   0x456680
  45affb:	5f                   	pop    edi
  45affc:	5e                   	pop    esi
  45affd:	83 c4 08             	add    esp,0x8
  45b000:	c2 04 00             	ret    0x4
  45b003:	8d 7e 18             	lea    edi,[esi+0x18]
  45b006:	8d 54 24 08          	lea    edx,[esp+0x8]
  45b00a:	52                   	push   edx
  45b00b:	8b cf                	mov    ecx,edi
  45b00d:	e8 6e 0c 00 00       	call   0x45bc80
  45b012:	8d 44 24 14          	lea    eax,[esp+0x14]
  45b016:	8b cf                	mov    ecx,edi
  45b018:	50                   	push   eax
  45b019:	e8 82 0c 00 00       	call   0x45bca0
  45b01e:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45b022:	e8 f9 2d 38 00       	call   0x7dde20
  45b027:	0f bf 4c 24 14       	movsx  ecx,WORD PTR [esp+0x14]
  45b02c:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45b02f:	50                   	push   eax
  45b030:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45b033:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b039:	50                   	push   eax
  45b03a:	e8 41 b6 ff ff       	call   0x456680
  45b03f:	5f                   	pop    edi
  45b040:	5e                   	pop    esi
  45b041:	83 c4 08             	add    esp,0x8
  45b044:	c2 04 00             	ret    0x4
  45b047:	8d 4c 24 08          	lea    ecx,[esp+0x8]
  45b04b:	8d 7e 18             	lea    edi,[esi+0x18]
  45b04e:	51                   	push   ecx
  45b04f:	8b cf                	mov    ecx,edi
  45b051:	e8 2a 0c 00 00       	call   0x45bc80
  45b056:	8d 54 24 14          	lea    edx,[esp+0x14]
  45b05a:	8b cf                	mov    ecx,edi
  45b05c:	52                   	push   edx
  45b05d:	e8 3e 0c 00 00       	call   0x45bca0
  45b062:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45b066:	e8 b5 2d 38 00       	call   0x7dde20
  45b06b:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45b06e:	50                   	push   eax
  45b06f:	0f bf 44 24 18       	movsx  eax,WORD PTR [esp+0x18]
  45b074:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45b077:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b07d:	52                   	push   edx
  45b07e:	e8 fd b5 ff ff       	call   0x456680
  45b083:	5f                   	pop    edi
  45b084:	5e                   	pop    esi
  45b085:	83 c4 08             	add    esp,0x8
  45b088:	c2 04 00             	ret    0x4
  45b08b:	8d 7e 18             	lea    edi,[esi+0x18]
  45b08e:	8d 44 24 08          	lea    eax,[esp+0x8]
  45b092:	50                   	push   eax
  45b093:	8b cf                	mov    ecx,edi
  45b095:	e8 e6 0b 00 00       	call   0x45bc80
  45b09a:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45b09e:	51                   	push   ecx
  45b09f:	8b cf                	mov    ecx,edi
  45b0a1:	e8 fa 0b 00 00       	call   0x45bca0
  45b0a6:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45b0aa:	e8 71 2d 38 00       	call   0x7dde20
  45b0af:	0f bf 54 24 14       	movsx  edx,WORD PTR [esp+0x14]
  45b0b4:	50                   	push   eax
  45b0b5:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45b0b8:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45b0bb:	51                   	push   ecx
  45b0bc:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b0c2:	e8 b9 b5 ff ff       	call   0x456680
  45b0c7:	5f                   	pop    edi
  45b0c8:	5e                   	pop    esi
  45b0c9:	83 c4 08             	add    esp,0x8
  45b0cc:	c2 04 00             	ret    0x4
  45b0cf:	8d 54 24 14          	lea    edx,[esp+0x14]
  45b0d3:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b0d6:	52                   	push   edx
  45b0d7:	e8 c4 0b 00 00       	call   0x45bca0
  45b0dc:	0f bf 44 24 14       	movsx  eax,WORD PTR [esp+0x14]
  45b0e1:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45b0e4:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45b0e7:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b0ed:	52                   	push   edx
  45b0ee:	e8 0d 2f 05 00       	call   0x4ae000
  45b0f3:	5f                   	pop    edi
  45b0f4:	5e                   	pop    esi
  45b0f5:	83 c4 08             	add    esp,0x8
  45b0f8:	c2 04 00             	ret    0x4
  45b0fb:	8d 7e 18             	lea    edi,[esi+0x18]
  45b0fe:	8d 44 24 08          	lea    eax,[esp+0x8]
  45b102:	50                   	push   eax
  45b103:	8b cf                	mov    ecx,edi
  45b105:	e8 76 0b 00 00       	call   0x45bc80
  45b10a:	8d 4c 24 0c          	lea    ecx,[esp+0xc]
  45b10e:	51                   	push   ecx
  45b10f:	8b cf                	mov    ecx,edi
  45b111:	e8 6a 0b 00 00       	call   0x45bc80
  45b116:	8d 54 24 14          	lea    edx,[esp+0x14]
  45b11a:	8b cf                	mov    ecx,edi
  45b11c:	52                   	push   edx
  45b11d:	e8 7e 0b 00 00       	call   0x45bca0
  45b122:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45b126:	e8 f5 2c 38 00       	call   0x7dde20
  45b12b:	d9 44 24 0c          	fld    DWORD PTR [esp+0xc]
  45b12f:	50                   	push   eax
  45b130:	e8 eb 2c 38 00       	call   0x7dde20
  45b135:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45b138:	50                   	push   eax
  45b139:	0f bf 44 24 1c       	movsx  eax,WORD PTR [esp+0x1c]
  45b13e:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45b141:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b147:	52                   	push   edx
  45b148:	e8 43 b5 ff ff       	call   0x456690
  45b14d:	8d 44 24 14          	lea    eax,[esp+0x14]
  45b151:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b154:	50                   	push   eax
  45b155:	e8 46 0b 00 00       	call   0x45bca0
  45b15a:	0f bf 4c 24 14       	movsx  ecx,WORD PTR [esp+0x14]
  45b15f:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45b162:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45b165:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b16b:	50                   	push   eax
  45b16c:	e8 8f 2e 05 00       	call   0x4ae000
  45b171:	5f                   	pop    edi
  45b172:	5e                   	pop    esi
  45b173:	83 c4 08             	add    esp,0x8
  45b176:	c2 04 00             	ret    0x4
  45b179:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45b17d:	51                   	push   ecx
  45b17e:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b181:	e8 1a 0b 00 00       	call   0x45bca0
  45b186:	0f bf 54 24 14       	movsx  edx,WORD PTR [esp+0x14]
  45b18b:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45b18e:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45b191:	51                   	push   ecx
  45b192:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b198:	e8 63 2e 05 00       	call   0x4ae000
  45b19d:	5f                   	pop    edi
  45b19e:	5e                   	pop    esi
  45b19f:	83 c4 08             	add    esp,0x8
  45b1a2:	c2 04 00             	ret    0x4
  45b1a5:	50                   	push   eax
  45b1a6:	68 c0 76 80 00       	push   0x8076c0
  45b1ab:	68 00 19 80 00       	push   0x801900
  45b1b0:	68 d4 98 80 00       	push   0x8098d4
  45b1b5:	68 54 02 00 00       	push   0x254
  45b1ba:	68 40 76 80 00       	push   0x807640
  45b1bf:	6a 04                	push   0x4
  45b1c1:	e8 6a e5 fb ff       	call   0x419730
  45b1c6:	8b 56 08             	mov    edx,DWORD PTR [esi+0x8]
  45b1c9:	83 c4 1c             	add    esp,0x1c
  45b1cc:	89 56 04             	mov    DWORD PTR [esi+0x4],edx
  45b1cf:	5f                   	pop    edi
  45b1d0:	5e                   	pop    esi
  45b1d1:	83 c4 08             	add    esp,0x8
  45b1d4:	c2 04 00             	ret    0x4
  45b1d7:	90                   	nop
  45b1d8:	4f                   	dec    edi
  45b1d9:	af                   	scas   eax,DWORD PTR es:[edi]
  45b1da:	45                   	inc    ebp
  45b1db:	00 7b af             	add    BYTE PTR [ebx-0x51],bh
  45b1de:	45                   	inc    ebp
  45b1df:	00 bf af 45 00 03    	add    BYTE PTR [edi+0x30045af],bh
  45b1e5:	b0 45                	mov    al,0x45
  45b1e7:	00 47 b0             	add    BYTE PTR [edi-0x50],al
  45b1ea:	45                   	inc    ebp
  45b1eb:	00 8b b0 45 00 cf    	add    BYTE PTR [ebx-0x30ffba50],cl
  45b1f1:	b0 45                	mov    al,0x45
  45b1f3:	00 fb                	add    bl,bh
  45b1f5:	b0 45                	mov    al,0x45
  45b1f7:	00 4d b1             	add    BYTE PTR [ebp-0x4f],cl
  45b1fa:	45                   	inc    ebp
  45b1fb:	00 79 b1             	add    BYTE PTR [ecx-0x4f],bh
  45b1fe:	45                   	inc    ebp
  45b1ff:	00 0f                	add    BYTE PTR [edi],cl
  45b201:	bf 44 24 04 83       	mov    edi,0x83042444
  45b206:	ec                   	in     al,dx
  45b207:	20 56 8b             	and    BYTE PTR [esi-0x75],dl
  45b20a:	f1                   	int1
  45b20b:	8d 48 c4             	lea    ecx,[eax-0x3c]
  45b20e:	57                   	push   edi
  45b20f:	83 f9 09             	cmp    ecx,0x9
  45b212:	0f 87 e9 02 00 00    	ja     0x45b501
  45b218:	ff 24 8d 34 b5 45 00 	jmp    DWORD PTR [ecx*4+0x45b534]
  45b21f:	8d 7e 18             	lea    edi,[esi+0x18]
  45b222:	8d 44 24 18          	lea    eax,[esp+0x18]
  45b226:	50                   	push   eax
  45b227:	8b cf                	mov    ecx,edi
  45b229:	e8 52 0a 00 00       	call   0x45bc80
  45b22e:	8d 4c 24 14          	lea    ecx,[esp+0x14]
  45b232:	51                   	push   ecx
  45b233:	8b cf                	mov    ecx,edi
  45b235:	e8 46 0a 00 00       	call   0x45bc80
  45b23a:	8d 54 24 1c          	lea    edx,[esp+0x1c]
  45b23e:	8b cf                	mov    ecx,edi
  45b240:	52                   	push   edx
  45b241:	e8 3a 0a 00 00       	call   0x45bc80
  45b246:	8d 44 24 20          	lea    eax,[esp+0x20]
  45b24a:	8b cf                	mov    ecx,edi
  45b24c:	50                   	push   eax
  45b24d:	e8 2e 0a 00 00       	call   0x45bc80
  45b252:	8d 4c 24 2c          	lea    ecx,[esp+0x2c]
  45b256:	51                   	push   ecx
  45b257:	8b cf                	mov    ecx,edi
  45b259:	e8 42 0a 00 00       	call   0x45bca0
  45b25e:	8d 54 24 10          	lea    edx,[esp+0x10]
  45b262:	8b cf                	mov    ecx,edi
  45b264:	52                   	push   edx
  45b265:	e8 16 0a 00 00       	call   0x45bc80
  45b26a:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45b26e:	e8 ad 2b 38 00       	call   0x7dde20
  45b273:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b277:	50                   	push   eax
  45b278:	e8 a3 2b 38 00       	call   0x7dde20
  45b27d:	d9 44 24 20          	fld    DWORD PTR [esp+0x20]
  45b281:	50                   	push   eax
  45b282:	e8 99 2b 38 00       	call   0x7dde20
  45b287:	d9 44 24 28          	fld    DWORD PTR [esp+0x28]
  45b28b:	50                   	push   eax
  45b28c:	e8 8f 2b 38 00       	call   0x7dde20
  45b291:	d9 44 24 1c          	fld    DWORD PTR [esp+0x1c]
  45b295:	50                   	push   eax
  45b296:	e8 85 2b 38 00       	call   0x7dde20
  45b29b:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45b29e:	50                   	push   eax
  45b29f:	0f bf 44 24 40       	movsx  eax,WORD PTR [esp+0x40]
  45b2a4:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45b2a7:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b2ad:	52                   	push   edx
  45b2ae:	e8 9d b2 ff ff       	call   0x456550
  45b2b3:	5f                   	pop    edi
  45b2b4:	5e                   	pop    esi
  45b2b5:	83 c4 20             	add    esp,0x20
  45b2b8:	c2 04 00             	ret    0x4
  45b2bb:	8d 7e 18             	lea    edi,[esi+0x18]
  45b2be:	8d 44 24 24          	lea    eax,[esp+0x24]
  45b2c2:	50                   	push   eax
  45b2c3:	8b cf                	mov    ecx,edi
  45b2c5:	e8 b6 09 00 00       	call   0x45bc80
  45b2ca:	8d 4c 24 10          	lea    ecx,[esp+0x10]
  45b2ce:	51                   	push   ecx
  45b2cf:	8b cf                	mov    ecx,edi
  45b2d1:	e8 aa 09 00 00       	call   0x45bc80
  45b2d6:	d9 44 24 24          	fld    DWORD PTR [esp+0x24]
  45b2da:	e8 41 2b 38 00       	call   0x7dde20
  45b2df:	d9 44 24 10          	fld    DWORD PTR [esp+0x10]
  45b2e3:	50                   	push   eax
  45b2e4:	e8 37 2b 38 00       	call   0x7dde20
  45b2e9:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b2ef:	50                   	push   eax
  45b2f0:	e8 8b b3 ff ff       	call   0x456680
  45b2f5:	5f                   	pop    edi
  45b2f6:	5e                   	pop    esi
  45b2f7:	83 c4 20             	add    esp,0x20
  45b2fa:	c2 04 00             	ret    0x4
  45b2fd:	8d 7e 18             	lea    edi,[esi+0x18]
  45b300:	8d 54 24 18          	lea    edx,[esp+0x18]
  45b304:	52                   	push   edx
  45b305:	8b cf                	mov    ecx,edi
  45b307:	e8 74 09 00 00       	call   0x45bc80
  45b30c:	8d 44 24 14          	lea    eax,[esp+0x14]
  45b310:	8b cf                	mov    ecx,edi
  45b312:	50                   	push   eax
  45b313:	e8 68 09 00 00       	call   0x45bc80
  45b318:	8d 4c 24 1c          	lea    ecx,[esp+0x1c]
  45b31c:	51                   	push   ecx
  45b31d:	8b cf                	mov    ecx,edi
  45b31f:	e8 5c 09 00 00       	call   0x45bc80
  45b324:	8d 54 24 20          	lea    edx,[esp+0x20]
  45b328:	8b cf                	mov    ecx,edi
  45b32a:	52                   	push   edx
  45b32b:	e8 50 09 00 00       	call   0x45bc80
  45b330:	8d 44 24 2c          	lea    eax,[esp+0x2c]
  45b334:	8b cf                	mov    ecx,edi
  45b336:	50                   	push   eax
  45b337:	e8 64 09 00 00       	call   0x45bca0
  45b33c:	8d 4c 24 10          	lea    ecx,[esp+0x10]
  45b340:	51                   	push   ecx
  45b341:	8b cf                	mov    ecx,edi
  45b343:	e8 38 09 00 00       	call   0x45bc80
  45b348:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45b34c:	e8 cf 2a 38 00       	call   0x7dde20
  45b351:	d9 44 24 14          	fld    DWORD PTR [esp+0x14]
  45b355:	50                   	push   eax
  45b356:	e8 c5 2a 38 00       	call   0x7dde20
  45b35b:	d9 44 24 20          	fld    DWORD PTR [esp+0x20]
  45b35f:	50                   	push   eax
  45b360:	e8 bb 2a 38 00       	call   0x7dde20
  45b365:	d9 44 24 28          	fld    DWORD PTR [esp+0x28]
  45b369:	50                   	push   eax
  45b36a:	e8 b1 2a 38 00       	call   0x7dde20
  45b36f:	d9 44 24 1c          	fld    DWORD PTR [esp+0x1c]
  45b373:	50                   	push   eax
  45b374:	e8 a7 2a 38 00       	call   0x7dde20
  45b379:	0f bf 54 24 3c       	movsx  edx,WORD PTR [esp+0x3c]
  45b37e:	50                   	push   eax
  45b37f:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45b382:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45b385:	51                   	push   ecx
  45b386:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b38c:	e8 cf b1 ff ff       	call   0x456560
  45b391:	5f                   	pop    edi
  45b392:	5e                   	pop    esi
  45b393:	83 c4 20             	add    esp,0x20
  45b396:	c2 04 00             	ret    0x4
  45b399:	8d 54 24 0a          	lea    edx,[esp+0xa]
  45b39d:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b3a0:	52                   	push   edx
  45b3a1:	e8 fa 08 00 00       	call   0x45bca0
  45b3a6:	0f bf 44 24 0a       	movsx  eax,WORD PTR [esp+0xa]
  45b3ab:	8b 4e 0c             	mov    ecx,DWORD PTR [esi+0xc]
  45b3ae:	8b 14 81             	mov    edx,DWORD PTR [ecx+eax*4]
  45b3b1:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b3b7:	52                   	push   edx
  45b3b8:	e8 03 b2 ff ff       	call   0x4565c0
  45b3bd:	5f                   	pop    edi
  45b3be:	5e                   	pop    esi
  45b3bf:	83 c4 20             	add    esp,0x20
  45b3c2:	c2 04 00             	ret    0x4
  45b3c5:	8d 44 24 0a          	lea    eax,[esp+0xa]
  45b3c9:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b3cc:	50                   	push   eax
  45b3cd:	e8 ce 08 00 00       	call   0x45bca0
  45b3d2:	0f bf 4c 24 0a       	movsx  ecx,WORD PTR [esp+0xa]
  45b3d7:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45b3da:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45b3dd:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b3e3:	50                   	push   eax
  45b3e4:	e8 37 b2 ff ff       	call   0x456620
  45b3e9:	5f                   	pop    edi
  45b3ea:	5e                   	pop    esi
  45b3eb:	83 c4 20             	add    esp,0x20
  45b3ee:	c2 04 00             	ret    0x4
  45b3f1:	8d 4c 24 10          	lea    ecx,[esp+0x10]
  45b3f5:	51                   	push   ecx
  45b3f6:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b3f9:	e8 82 08 00 00       	call   0x45bc80
  45b3fe:	d9 44 24 10          	fld    DWORD PTR [esp+0x10]
  45b402:	e8 19 2a 38 00       	call   0x7dde20
  45b407:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b40d:	50                   	push   eax
  45b40e:	e8 3d b2 ff ff       	call   0x456650
  45b413:	5f                   	pop    edi
  45b414:	5e                   	pop    esi
  45b415:	83 c4 20             	add    esp,0x20
  45b418:	c2 04 00             	ret    0x4
  45b41b:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b421:	e8 4a b2 ff ff       	call   0x456670
  45b426:	5f                   	pop    edi
  45b427:	5e                   	pop    esi
  45b428:	83 c4 20             	add    esp,0x20
  45b42b:	c2 04 00             	ret    0x4
  45b42e:	8d 7e 18             	lea    edi,[esi+0x18]
  45b431:	8d 54 24 14          	lea    edx,[esp+0x14]
  45b435:	52                   	push   edx
  45b436:	8b cf                	mov    ecx,edi
  45b438:	e8 43 08 00 00       	call   0x45bc80
  45b43d:	8d 44 24 0c          	lea    eax,[esp+0xc]
  45b441:	8b cf                	mov    ecx,edi
  45b443:	50                   	push   eax
  45b444:	e8 57 08 00 00       	call   0x45bca0
  45b449:	8d 4c 24 0e          	lea    ecx,[esp+0xe]
  45b44d:	51                   	push   ecx
  45b44e:	8b cf                	mov    ecx,edi
  45b450:	e8 4b 08 00 00       	call   0x45bca0
  45b455:	8d 54 24 2c          	lea    edx,[esp+0x2c]
  45b459:	8b cf                	mov    ecx,edi
  45b45b:	52                   	push   edx
  45b45c:	e8 3f 08 00 00       	call   0x45bca0
  45b461:	8d 44 24 10          	lea    eax,[esp+0x10]
  45b465:	8b cf                	mov    ecx,edi
  45b467:	50                   	push   eax
  45b468:	e8 13 08 00 00       	call   0x45bc80
  45b46d:	66 8b 44 24 0c       	mov    ax,WORD PTR [esp+0xc]
  45b472:	66 3d ff ff          	cmp    ax,0xffff
  45b476:	75 04                	jne    0x45b47c
  45b478:	33 c0                	xor    eax,eax
  45b47a:	eb 09                	jmp    0x45b485
  45b47c:	8b 56 0c             	mov    edx,DWORD PTR [esi+0xc]
  45b47f:	0f bf c8             	movsx  ecx,ax
  45b482:	8b 04 8a             	mov    eax,DWORD PTR [edx+ecx*4]
  45b485:	8b 7e 0c             	mov    edi,DWORD PTR [esi+0xc]
  45b488:	50                   	push   eax
  45b489:	0f bf 44 24 12       	movsx  eax,WORD PTR [esp+0x12]
  45b48e:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45b492:	8b 0c 87             	mov    ecx,DWORD PTR [edi+eax*4]
  45b495:	51                   	push   ecx
  45b496:	e8 85 29 38 00       	call   0x7dde20
  45b49b:	d9 44 24 18          	fld    DWORD PTR [esp+0x18]
  45b49f:	50                   	push   eax
  45b4a0:	e8 7b 29 38 00       	call   0x7dde20
  45b4a5:	0f bf 54 24 38       	movsx  edx,WORD PTR [esp+0x38]
  45b4aa:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b4b0:	50                   	push   eax
  45b4b1:	8b 04 97             	mov    eax,DWORD PTR [edi+edx*4]
  45b4b4:	50                   	push   eax
  45b4b5:	e8 e6 ae ff ff       	call   0x4563a0
  45b4ba:	5f                   	pop    edi
  45b4bb:	5e                   	pop    esi
  45b4bc:	83 c4 20             	add    esp,0x20
  45b4bf:	c2 04 00             	ret    0x4
  45b4c2:	8d 4c 24 0a          	lea    ecx,[esp+0xa]
  45b4c6:	51                   	push   ecx
  45b4c7:	8d 4e 18             	lea    ecx,[esi+0x18]
  45b4ca:	e8 d1 07 00 00       	call   0x45bca0
  45b4cf:	0f bf 54 24 0a       	movsx  edx,WORD PTR [esp+0xa]
  45b4d4:	8b 46 0c             	mov    eax,DWORD PTR [esi+0xc]
  45b4d7:	8b 0c 90             	mov    ecx,DWORD PTR [eax+edx*4]
  45b4da:	51                   	push   ecx
  45b4db:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b4e1:	e8 1a 2b 05 00       	call   0x4ae000
  45b4e6:	5f                   	pop    edi
  45b4e7:	5e                   	pop    esi
  45b4e8:	83 c4 20             	add    esp,0x20
  45b4eb:	c2 04 00             	ret    0x4
  45b4ee:	8b 8e 94 00 00 00    	mov    ecx,DWORD PTR [esi+0x94]
  45b4f4:	e8 a7 0d 01 00       	call   0x46c2a0
  45b4f9:	5f                   	pop    edi
  45b4fa:	5e                   	pop    esi
  45b4fb:	83 c4 20             	add    esp,0x20
  45b4fe:	c2 04 00             	ret    0x4
  45b501:	50                   	push   eax
  45b502:	68 c0 76 80 00       	push   0x8076c0
  45b507:	68 00 19 80 00       	push   0x801900
  45b50c:	68 d4 98 80 00       	push   0x8098d4
  45b511:	68 96 02 00 00       	push   0x296
  45b516:	68 40 76 80 00       	push   0x807640
  45b51b:	6a 04                	push   0x4
  45b51d:	e8 0e e2 fb ff       	call   0x419730
  45b522:	8b 56 08             	mov    edx,DWORD PTR [esi+0x8]
  45b525:	83 c4 1c             	add    esp,0x1c
  45b528:	89 56 04             	mov    DWORD PTR [esi+0x4],edx
  45b52b:	5f                   	pop    edi
  45b52c:	5e                   	pop    esi
  45b52d:	83 c4 20             	add    esp,0x20
  45b530:	c2 04 00             	ret    0x4
  45b533:	90                   	nop
  45b534:	1f                   	pop    ds
  45b535:	b2 45                	mov    dl,0x45
  45b537:	00 bb b2 45 00 fd    	add    BYTE PTR [ebx-0x2ffba4e],bh
  45b53d:	b2 45                	mov    dl,0x45
  45b53f:	00 99 b3 45 00 c5    	add    BYTE PTR [ecx-0x3affba4d],bl
  45b545:	b3 45                	mov    bl,0x45
  45b547:	00 f1                	add    cl,dh
  45b549:	b3 45                	mov    bl,0x45
  45b54b:	00 1b                	add    BYTE PTR [ebx],bl
  45b54d:	b4 45                	mov    ah,0x45
  45b54f:	00 2e                	add    BYTE PTR [esi],ch
  45b551:	b4 45                	mov    ah,0x45
  45b553:	00 c2                	add    dl,al
  45b555:	b4 45                	mov    ah,0x45
  45b557:	00 ee                	add    dh,ch
  45b559:	b4 45                	mov    ah,0x45
  45b55b:	00 90 90 90 90 0f    	add    BYTE PTR [eax+0xf909090],dl
  45b561:	bf 44 24 04 83       	mov    edi,0x83042444
  45b566:	ec                   	in     al,dx
  45b567:	28 53 55             	sub    BYTE PTR [ebx+0x55],dl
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
  45ba64:	81 b5 45 00 c5 b5 45 	xor    DWORD PTR [ebp-0x4a3affbb],0xb5f10045
  45ba6b:	00 f1 b5 
  45ba6e:	45                   	inc    ebp
  45ba6f:	00 37                	add    BYTE PTR [edi],dh
  45ba71:	b6 45                	mov    dh,0x45
  45ba73:	00 91 b6 45 00 bf    	add    BYTE PTR [ecx-0x40ffba4a],dl
  45ba79:	b6 45                	mov    dh,0x45
  45ba7b:	00 d4                	add    ah,dl
  45ba7d:	b6 45                	mov    dh,0x45
  45ba7f:	00 1a                	add    BYTE PTR [edx],bl
  45ba81:	b7 45                	mov    bh,0x45
  45ba83:	00 65 b6             	add    BYTE PTR [ebp-0x4a],ah
  45ba86:	45                   	inc    ebp
  45ba87:	00 46 b7             	add    BYTE PTR [esi-0x49],al
  45ba8a:	45                   	inc    ebp
  45ba8b:	00 74 b7 45          	add    BYTE PTR [edi+esi*4+0x45],dh
  45ba8f:	00 a0 b7 45 00 cc    	add    BYTE PTR [eax-0x33ffba49],ah
  45ba95:	b7 45                	mov    bh,0x45
  45ba97:	00 fa                	add    dl,bh
  45ba99:	b7 45                	mov    bh,0x45
  45ba9b:	00 26                	add    BYTE PTR [esi],ah
  45ba9d:	b8 45 00 54 b8       	mov    eax,0xb8540045
  45baa2:	45                   	inc    ebp
  45baa3:	00 82 b8 45 00 6c    	add    BYTE PTR [edx+0x6c0045b8],al
  45baa9:	b9 45 00 90 90       	mov    ecx,0x90900045
  45baae:	90                   	nop
  45baaf:	90                   	nop
  45bab0:	83 ec 08             	sub    esp,0x8
  45bab3:	8b 41 10             	mov    eax,DWORD PTR [ecx+0x10]
  45bab6:	53                   	push   ebx
  45bab7:	55                   	push   ebp
  45bab8:	33 ed                	xor    ebp,ebp
  45baba:	56                   	push   esi
  45babb:	57                   	push   edi
  45babc:	85 c0                	test   eax,eax
  45babe:	89 44 24 10          	mov    DWORD PTR [esp+0x10],eax
  45bac2:	7e 6a                	jle    0x45bb2e
  45bac4:	8b 49 0c             	mov    ecx,DWORD PTR [ecx+0xc]
  45bac7:	8b 54 24 1c          	mov    edx,DWORD PTR [esp+0x1c]
  45bacb:	89 4c 24 14          	mov    DWORD PTR [esp+0x14],ecx
  45bacf:	8b f9                	mov    edi,ecx
  45bad1:	8b 07                	mov    eax,DWORD PTR [edi]
  45bad3:	8b f2                	mov    esi,edx
  45bad5:	83 c0 0c             	add    eax,0xc
  45bad8:	8a 1e                	mov    bl,BYTE PTR [esi]
  45bada:	8a cb                	mov    cl,bl
  45badc:	3a 18                	cmp    bl,BYTE PTR [eax]
  45bade:	75 1c                	jne    0x45bafc
  45bae0:	84 c9                	test   cl,cl
  45bae2:	74 14                	je     0x45baf8
  45bae4:	8a 5e 01             	mov    bl,BYTE PTR [esi+0x1]
  45bae7:	8a cb                	mov    cl,bl
  45bae9:	3a 58 01             	cmp    bl,BYTE PTR [eax+0x1]
  45baec:	75 0e                	jne    0x45bafc
  45baee:	83 c6 02             	add    esi,0x2
  45baf1:	83 c0 02             	add    eax,0x2
  45baf4:	84 c9                	test   cl,cl
  45baf6:	75 e0                	jne    0x45bad8
  45baf8:	33 c0                	xor    eax,eax
  45bafa:	eb 05                	jmp    0x45bb01
  45bafc:	1b c0                	sbb    eax,eax
  45bafe:	83 d8 ff             	sbb    eax,0xffffffff
  45bb01:	85 c0                	test   eax,eax
  45bb03:	74 18                	je     0x45bb1d
  45bb05:	8b 44 24 10          	mov    eax,DWORD PTR [esp+0x10]
  45bb09:	45                   	inc    ebp
  45bb0a:	83 c7 04             	add    edi,0x4
  45bb0d:	3b e8                	cmp    ebp,eax
  45bb0f:	7c c0                	jl     0x45bad1
  45bb11:	33 c0                	xor    eax,eax
  45bb13:	5f                   	pop    edi
  45bb14:	5e                   	pop    esi
  45bb15:	5d                   	pop    ebp
  45bb16:	5b                   	pop    ebx
  45bb17:	83 c4 08             	add    esp,0x8
  45bb1a:	c2 04 00             	ret    0x4
  45bb1d:	8b 44 24 14          	mov    eax,DWORD PTR [esp+0x14]
  45bb21:	8b 04 a8             	mov    eax,DWORD PTR [eax+ebp*4]
  45bb24:	5f                   	pop    edi
  45bb25:	5e                   	pop    esi
  45bb26:	5d                   	pop    ebp
  45bb27:	5b                   	pop    ebx
  45bb28:	83 c4 08             	add    esp,0x8
  45bb2b:	c2 04 00             	ret    0x4
  45bb2e:	5f                   	pop    edi
  45bb2f:	5e                   	pop    esi
  45bb30:	5d                   	pop    ebp
  45bb31:	33 c0                	xor    eax,eax
  45bb33:	5b                   	pop    ebx
  45bb34:	83 c4 08             	add    esp,0x8
  45bb37:	c2 04 00             	ret    0x4
  45bb3a:	90                   	nop
  45bb3b:	90                   	nop
  45bb3c:	90                   	nop
  45bb3d:	90                   	nop
  45bb3e:	90                   	nop
  45bb3f:	90                   	nop
  45bb40:	8b 44 24 04          	mov    eax,DWORD PTR [esp+0x4]
  45bb44:	50                   	push   eax
  45bb45:	e8 66 ff ff ff       	call   0x45bab0
  45bb4a:	85 c0                	test   eax,eax
  45bb4c:	75 03                	jne    0x45bb51
  45bb4e:	c2 08 00             	ret    0x8
  45bb51:	8b 4c 24 08          	mov    ecx,DWORD PTR [esp+0x8]
  45bb55:	51                   	push   ecx
  45bb56:	8b c8                	mov    ecx,eax
  45bb58:	e8 d3 01 00 00       	call   0x45bd30
  45bb5d:	b8 01 00 00 00       	mov    eax,0x1
  45bb62:	c2 08 00             	ret    0x8
  45bb65:	90                   	nop
  45bb66:	90                   	nop
  45bb67:	90                   	nop
  45bb68:	90                   	nop
  45bb69:	90                   	nop
  45bb6a:	90                   	nop
  45bb6b:	90                   	nop
  45bb6c:	90                   	nop
  45bb6d:	90                   	nop
  45bb6e:	90                   	nop
  45bb6f:	90                   	nop
  45bb70:	8b 44 24 04          	mov    eax,DWORD PTR [esp+0x4]
  45bb74:	50                   	push   eax
  45bb75:	e8 36 ff ff ff       	call   0x45bab0
  45bb7a:	85 c0                	test   eax,eax
  45bb7c:	75 03                	jne    0x45bb81
  45bb7e:	c2 0c 00             	ret    0xc
  45bb81:	dd 44 24 08          	fld    QWORD PTR [esp+0x8]
  45bb85:	51                   	push   ecx
  45bb86:	8b c8                	mov    ecx,eax
  45bb88:	d9 1c 24             	fstp   DWORD PTR [esp]
  45bb8b:	e8 10 02 00 00       	call   0x45bda0
  45bb90:	b8 01 00 00 00       	mov    eax,0x1
  45bb95:	c2 0c 00             	ret    0xc
  45bb98:	90                   	nop
  45bb99:	90                   	nop
  45bb9a:	90                   	nop
  45bb9b:	90                   	nop
  45bb9c:	90                   	nop
  45bb9d:	90                   	nop
  45bb9e:	90                   	nop
  45bb9f:	90                   	nop
  45bba0:	8b c1                	mov    eax,ecx
  45bba2:	c7 40 78 00 00 00 00 	mov    DWORD PTR [eax+0x78],0x0
  45bba9:	c3                   	ret
  45bbaa:	90                   	nop
  45bbab:	90                   	nop
  45bbac:	90                   	nop
  45bbad:	90                   	nop
  45bbae:	90                   	nop
  45bbaf:	90                   	nop
  45bbb0:	83 79 78 1e          	cmp    DWORD PTR [ecx+0x78],0x1e
  45bbb4:	75 28                	jne    0x45bbde
  45bbb6:	68 10 77 80 00       	push   0x807710
  45bbbb:	68 08 19 80 00       	push   0x801908
  45bbc0:	68 00 19 80 00       	push   0x801900
  45bbc5:	68 d4 98 80 00       	push   0x8098d4
  45bbca:	6a 18                	push   0x18
  45bbcc:	68 e8 76 80 00       	push   0x8076e8
  45bbd1:	6a 04                	push   0x4
  45bbd3:	e8 58 db fb ff       	call   0x419730
  45bbd8:	83 c4 1c             	add    esp,0x1c
  45bbdb:	33 c0                	xor    eax,eax
  45bbdd:	c3                   	ret
  45bbde:	b8 01 00 00 00       	mov    eax,0x1
  45bbe3:	c3                   	ret
  45bbe4:	90                   	nop
  45bbe5:	90                   	nop
  45bbe6:	90                   	nop
  45bbe7:	90                   	nop
  45bbe8:	90                   	nop
  45bbe9:	90                   	nop
  45bbea:	90                   	nop
  45bbeb:	90                   	nop
  45bbec:	90                   	nop
  45bbed:	90                   	nop
  45bbee:	90                   	nop
  45bbef:	90                   	nop
  45bbf0:	8b 41 78             	mov    eax,DWORD PTR [ecx+0x78]
  45bbf3:	85 c0                	test   eax,eax
  45bbf5:	75 28                	jne    0x45bc1f
  45bbf7:	68 28 77 80 00       	push   0x807728
  45bbfc:	68 08 19 80 00       	push   0x801908
  45bc01:	68 00 19 80 00       	push   0x801900
  45bc06:	68 d4 98 80 00       	push   0x8098d4
  45bc0b:	6a 22                	push   0x22
  45bc0d:	68 e8 76 80 00       	push   0x8076e8
  45bc12:	6a 04                	push   0x4
  45bc14:	e8 17 db fb ff       	call   0x419730
  45bc19:	83 c4 1c             	add    esp,0x1c
  45bc1c:	33 c0                	xor    eax,eax
  45bc1e:	c3                   	ret
  45bc1f:	b8 01 00 00 00       	mov    eax,0x1
  45bc24:	c3                   	ret
  45bc25:	90                   	nop
  45bc26:	90                   	nop
  45bc27:	90                   	nop
  45bc28:	90                   	nop
  45bc29:	90                   	nop
  45bc2a:	90                   	nop
  45bc2b:	90                   	nop
  45bc2c:	90                   	nop
  45bc2d:	90                   	nop
  45bc2e:	90                   	nop
  45bc2f:	90                   	nop
  45bc30:	56                   	push   esi
  45bc31:	8b f1                	mov    esi,ecx
  45bc33:	e8 78 ff ff ff       	call   0x45bbb0
  45bc38:	85 c0                	test   eax,eax
  45bc3a:	74 0d                	je     0x45bc49
  45bc3c:	8b 46 78             	mov    eax,DWORD PTR [esi+0x78]
  45bc3f:	d9 44 24 08          	fld    DWORD PTR [esp+0x8]
  45bc43:	d9 1c 86             	fstp   DWORD PTR [esi+eax*4]
  45bc46:	ff 46 78             	inc    DWORD PTR [esi+0x78]
  45bc49:	5e                   	pop    esi
  45bc4a:	c2 04 00             	ret    0x4
  45bc4d:	90                   	nop
  45bc4e:	90                   	nop
  45bc4f:	90                   	nop
  45bc50:	56                   	push   esi
  45bc51:	8b f1                	mov    esi,ecx
  45bc53:	e8 58 ff ff ff       	call   0x45bbb0
  45bc58:	85 c0                	test   eax,eax
  45bc5a:	74 13                	je     0x45bc6f
  45bc5c:	8b 46 78             	mov    eax,DWORD PTR [esi+0x78]
  45bc5f:	66 8b 4c 24 08       	mov    cx,WORD PTR [esp+0x8]
  45bc64:	66 89 0c 86          	mov    WORD PTR [esi+eax*4],cx
  45bc68:	8b 46 78             	mov    eax,DWORD PTR [esi+0x78]
  45bc6b:	40                   	inc    eax
  45bc6c:	89 46 78             	mov    DWORD PTR [esi+0x78],eax
  45bc6f:	5e                   	pop    esi
  45bc70:	c2 04 00             	ret    0x4
  45bc73:	90                   	nop
  45bc74:	90                   	nop
  45bc75:	90                   	nop
  45bc76:	90                   	nop
  45bc77:	90                   	nop
  45bc78:	90                   	nop
  45bc79:	90                   	nop
  45bc7a:	90                   	nop
  45bc7b:	90                   	nop
  45bc7c:	90                   	nop
  45bc7d:	90                   	nop
  45bc7e:	90                   	nop
  45bc7f:	90                   	nop
  45bc80:	56                   	push   esi
  45bc81:	8b f1                	mov    esi,ecx
  45bc83:	e8 68 ff ff ff       	call   0x45bbf0
  45bc88:	85 c0                	test   eax,eax
  45bc8a:	74 10                	je     0x45bc9c
  45bc8c:	8b 46 78             	mov    eax,DWORD PTR [esi+0x78]
  45bc8f:	8b 4c 24 08          	mov    ecx,DWORD PTR [esp+0x8]
  45bc93:	48                   	dec    eax
  45bc94:	89 46 78             	mov    DWORD PTR [esi+0x78],eax
  45bc97:	8b 04 86             	mov    eax,DWORD PTR [esi+eax*4]
  45bc9a:	89 01                	mov    DWORD PTR [ecx],eax
  45bc9c:	5e                   	pop    esi
  45bc9d:	c2 04 00             	ret    0x4
  45bca0:	56                   	push   esi
  45bca1:	8b f1                	mov    esi,ecx
  45bca3:	e8 48 ff ff ff       	call   0x45bbf0
  45bca8:	85 c0                	test   eax,eax
  45bcaa:	74 12                	je     0x45bcbe
  45bcac:	8b 46 78             	mov    eax,DWORD PTR [esi+0x78]
  45bcaf:	8b 4c 24 08          	mov    ecx,DWORD PTR [esp+0x8]
  45bcb3:	48                   	dec    eax
  45bcb4:	89 46 78             	mov    DWORD PTR [esi+0x78],eax
  45bcb7:	66 8b 04 86          	mov    ax,WORD PTR [esi+eax*4]
  45bcbb:	66 89 01             	mov    WORD PTR [ecx],ax
  45bcbe:	5e                   	pop    esi
  45bcbf:	c2 04 00             	ret    0x4
  45bcc2:	90                   	nop
  45bcc3:	90                   	nop
  45bcc4:	90                   	nop
  45bcc5:	90                   	nop
  45bcc6:	90                   	nop
  45bcc7:	90                   	nop
  45bcc8:	90                   	nop
  45bcc9:	90                   	nop
  45bcca:	90                   	nop
  45bccb:	90                   	nop
  45bccc:	90                   	nop
  45bccd:	90                   	nop
  45bcce:	90                   	nop
  45bccf:	90                   	nop
  45bcd0:	8b c1                	mov    eax,ecx
  45bcd2:	33 c9                	xor    ecx,ecx
  45bcd4:	89 48 08             	mov    DWORD PTR [eax+0x8],ecx
  45bcd7:	88 48 0c             	mov    BYTE PTR [eax+0xc],cl
  45bcda:	89 48 2c             	mov    DWORD PTR [eax+0x2c],ecx
  45bcdd:	89 48 4c             	mov    DWORD PTR [eax+0x4c],ecx
  45bce0:	89 48 04             	mov    DWORD PTR [eax+0x4],ecx
  45bce3:	89 08                	mov    DWORD PTR [eax],ecx
  45bce5:	c3                   	ret
  45bce6:	90                   	nop
  45bce7:	90                   	nop
  45bce8:	90                   	nop
  45bce9:	90                   	nop
  45bcea:	90                   	nop
  45bceb:	90                   	nop
  45bcec:	90                   	nop
  45bced:	90                   	nop
  45bcee:	90                   	nop
  45bcef:	90                   	nop
  45bcf0:	56                   	push   esi
  45bcf1:	57                   	push   edi
  45bcf2:	8b f9                	mov    edi,ecx
  45bcf4:	8b 37                	mov    esi,DWORD PTR [edi]
  45bcf6:	85 f6                	test   esi,esi
  45bcf8:	74 10                	je     0x45bd0a
  45bcfa:	8b ce                	mov    ecx,esi
  45bcfc:	e8 ef ff ff ff       	call   0x45bcf0
  45bd01:	56                   	push   esi
  45bd02:	e8 d9 1c 38 00       	call   0x7dd9e0
  45bd07:	83 c4 04             	add    esp,0x4
  45bd0a:	8b 77 04             	mov    esi,DWORD PTR [edi+0x4]
  45bd0d:	85 f6                	test   esi,esi
  45bd0f:	74 10                	je     0x45bd21
  45bd11:	8b ce                	mov    ecx,esi
  45bd13:	e8 d8 ff ff ff       	call   0x45bcf0
  45bd18:	56                   	push   esi
  45bd19:	e8 c2 1c 38 00       	call   0x7dd9e0
  45bd1e:	83 c4 04             	add    esp,0x4
  45bd21:	5f                   	pop    edi
  45bd22:	5e                   	pop    esi
  45bd23:	c3                   	ret
  45bd24:	90                   	nop
  45bd25:	90                   	nop
  45bd26:	90                   	nop
  45bd27:	90                   	nop
  45bd28:	90                   	nop
  45bd29:	90                   	nop
  45bd2a:	90                   	nop
  45bd2b:	90                   	nop
  45bd2c:	90                   	nop
  45bd2d:	90                   	nop
  45bd2e:	90                   	nop
  45bd2f:	90                   	nop
  45bd30:	8b 54 24 04          	mov    edx,DWORD PTR [esp+0x4]
  45bd34:	53                   	push   ebx
  45bd35:	8b d9                	mov    ebx,ecx
  45bd37:	57                   	push   edi
  45bd38:	8b fa                	mov    edi,edx
  45bd3a:	83 c9 ff             	or     ecx,0xffffffff
  45bd3d:	33 c0                	xor    eax,eax
  45bd3f:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
  45bd41:	f7 d1                	not    ecx
  45bd43:	49                   	dec    ecx
  45bd44:	83 f9 1f             	cmp    ecx,0x1f
  45bd47:	73 30                	jae    0x45bd79
  45bd49:	8b fa                	mov    edi,edx
  45bd4b:	83 c9 ff             	or     ecx,0xffffffff
  45bd4e:	f2 ae                	repnz scas al,BYTE PTR es:[edi]
  45bd50:	f7 d1                	not    ecx
  45bd52:	56                   	push   esi
  45bd53:	2b f9                	sub    edi,ecx
  45bd55:	55                   	push   ebp
  45bd56:	8d 6b 2c             	lea    ebp,[ebx+0x2c]
  45bd59:	8b c1                	mov    eax,ecx
  45bd5b:	8b f7                	mov    esi,edi
  45bd5d:	8b fd                	mov    edi,ebp
  45bd5f:	5d                   	pop    ebp
  45bd60:	c1 e9 02             	shr    ecx,0x2
  45bd63:	f3 a5                	rep movs DWORD PTR es:[edi],DWORD PTR ds:[esi]
  45bd65:	8b c8                	mov    ecx,eax
  45bd67:	83 e1 03             	and    ecx,0x3
  45bd6a:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
  45bd6c:	5e                   	pop    esi
  45bd6d:	c7 43 4c 02 00 00 00 	mov    DWORD PTR [ebx+0x4c],0x2
  45bd74:	5f                   	pop    edi
  45bd75:	5b                   	pop    ebx
  45bd76:	c2 04 00             	ret    0x4
  45bd79:	6a 1f                	push   0x1f
  45bd7b:	8d 4b 2c             	lea    ecx,[ebx+0x2c]
  45bd7e:	52                   	push   edx
  45bd7f:	51                   	push   ecx
  45bd80:	e8 1b 22 38 00       	call   0x7ddfa0
  45bd85:	83 c4 0c             	add    esp,0xc
  45bd88:	c6 43 4b 00          	mov    BYTE PTR [ebx+0x4b],0x0
  45bd8c:	c7 43 4c 02 00 00 00 	mov    DWORD PTR [ebx+0x4c],0x2
  45bd93:	5f                   	pop    edi
  45bd94:	5b                   	pop    ebx
  45bd95:	c2 04 00             	ret    0x4
  45bd98:	90                   	nop
  45bd99:	90                   	nop
  45bd9a:	90                   	nop
  45bd9b:	90                   	nop
  45bd9c:	90                   	nop
  45bd9d:	90                   	nop
  45bd9e:	90                   	nop
  45bd9f:	90                   	nop
  45bda0:	8b 44 24 04          	mov    eax,DWORD PTR [esp+0x4]
  45bda4:	c7 41 4c 00 00 00 00 	mov    DWORD PTR [ecx+0x4c],0x0
  45bdab:	89 41 2c             	mov    DWORD PTR [ecx+0x2c],eax
  45bdae:	c2 04 00             	ret    0x4
  45bdb1:	90                   	nop
  45bdb2:	90                   	nop
  45bdb3:	90                   	nop
  45bdb4:	90                   	nop
  45bdb5:	90                   	nop
  45bdb6:	90                   	nop
  45bdb7:	90                   	nop
  45bdb8:	90                   	nop
  45bdb9:	90                   	nop
  45bdba:	90                   	nop
  45bdbb:	90                   	nop
  45bdbc:	90                   	nop
  45bdbd:	90                   	nop
  45bdbe:	90                   	nop
  45bdbf:	90                   	nop
  45bdc0:	8b 44 24 04          	mov    eax,DWORD PTR [esp+0x4]
  45bdc4:	8b d1                	mov    edx,ecx
  45bdc6:	89 44 24 04          	mov    DWORD PTR [esp+0x4],eax
  45bdca:	53                   	push   ebx
  45bdcb:	8b 08                	mov    ecx,DWORD PTR [eax]
  45bdcd:	83 c0 04             	add    eax,0x4
  45bdd0:	89 4a 08             	mov    DWORD PTR [edx+0x8],ecx
  45bdd3:	55                   	push   ebp
  45bdd4:	8b 08                	mov    ecx,DWORD PTR [eax]
  45bdd6:	83 c0 04             	add    eax,0x4
  45bdd9:	89 4a 4c             	mov    DWORD PTR [edx+0x4c],ecx
  45bddc:	56                   	push   esi
  45bddd:	8b 18                	mov    ebx,DWORD PTR [eax]
  45bddf:	83 c0 04             	add    eax,0x4
  45bde2:	8b cb                	mov    ecx,ebx
  45bde4:	57                   	push   edi
  45bde5:	8b e9                	mov    ebp,ecx
  45bde7:	8b f0                	mov    esi,eax
  45bde9:	8d 7a 0c             	lea    edi,[edx+0xc]
  45bdec:	03 c3                	add    eax,ebx
  45bdee:	c1 e9 02             	shr    ecx,0x2
  45bdf1:	f3 a5                	rep movs DWORD PTR es:[edi],DWORD PTR ds:[esi]
  45bdf3:	8b cd                	mov    ecx,ebp
  45bdf5:	83 e1 03             	and    ecx,0x3
  45bdf8:	f3 a4                	rep movs BYTE PTR es:[edi],BYTE PTR ds:[esi]
  45bdfa:	33 c9                	xor    ecx,ecx
  45bdfc:	88 4c 13 0c          	mov    BYTE PTR [ebx+edx*1+0xc],cl
  45be00:	88 4a 2c             	mov    BYTE PTR [edx+0x2c],cl
  45be03:	8b 52 4c             	mov    edx,DWORD PTR [edx+0x4c]
  45be06:	83 fa 01             	cmp    edx,0x1
  45be09:	74 09                	je     0x45be14
  45be0b:	83 fa 02             	cmp    edx,0x2
  45be0e:	74 04                	je     0x45be14
  45be10:	3b d1                	cmp    edx,ecx
  45be12:	75 0b                	jne    0x45be1f
  45be14:	2b 44 24 14          	sub    eax,DWORD PTR [esp+0x14]
  45be18:	5f                   	pop    edi
  45be19:	5e                   	pop    esi
  45be1a:	5d                   	pop    ebp
  45be1b:	5b                   	pop    ebx
  45be1c:	c2 04 00             	ret    0x4
  45be1f:	5f                   	pop    edi
  45be20:	5e                   	pop    esi
  45be21:	5d                   	pop    ebp
  45be22:	83 c8 ff             	or     eax,0xffffffff
  45be25:	5b                   	pop    ebx
  45be26:	c2 04 00             	ret    0x4
  45be29:	90                   	nop
  45be2a:	90                   	nop
  45be2b:	90                   	nop
  45be2c:	90                   	nop
  45be2d:	90                   	nop
  45be2e:	90                   	nop
  45be2f:	90                   	nop
  45be30:	56                   	push   esi
  45be31:	8b f1                	mov    esi,ecx
  45be33:	57                   	push   edi
  45be34:	c7 06 4c 4b 7f 00    	mov    DWORD PTR [esi],0x7f4b4c
  45be3a:	c7 46 08 00 00 00 00 	mov    DWORD PTR [esi+0x8],0x0
  45be41:	8b 15 68 a4 80 00    	mov    edx,DWORD PTR ds:0x80a468
  45be47:	a1 64 a4 80 00       	mov    eax,ds:0x80a464
  45be4c:	42                   	inc    edx
  45be4d:	85 c0                	test   eax,eax
  45be4f:	89 15 68 a4 80 00    	mov    DWORD PTR ds:0x80a468,edx
  45be55:	74 0a                	je     0x45be61
  45be57:	8b 08                	mov    ecx,DWORD PTR [eax]
  45be59:	89 0d 64 a4 80 00    	mov    DWORD PTR ds:0x80a464,ecx
  45be5f:	eb 5f                	jmp    0x45bec0
  45be61:	8b 0d 60 a4 80 00    	mov    ecx,DWORD PTR ds:0x80a460
  45be67:	a1 5c a4 80 00       	mov    eax,ds:0x80a45c
  45be6c:	3b c8                	cmp    ecx,eax
  45be6e:	75 45                	jne    0x45beb5
  45be70:	6a 08                	push   0x8
  45be72:	e8 74 1b 38 00       	call   0x7dd9eb
  45be77:	83 c4 04             	add    esp,0x4
  45be7a:	8b f8                	mov    edi,eax
  45be7c:	68 00 10 00 00       	push   0x1000
  45be81:	e8 65 1b 38 00       	call   0x7dd9eb
  45be86:	89 47 04             	mov    DWORD PTR [edi+0x4],eax
  45be89:	8b 15 58 a4 80 00    	mov    edx,DWORD PTR ds:0x80a458
  45be8f:	89 17                	mov    DWORD PTR [edi],edx
  45be91:	89 3d 58 a4 80 00    	mov    DWORD PTR ds:0x80a458,edi
  45be97:	8b 7f 04             	mov    edi,DWORD PTR [edi+0x4]
  45be9a:	83 c4 04             	add    esp,0x4
  45be9d:	8d                   	.byte 0x8d
  45be9e:	87 00                	xchg   DWORD PTR [eax],eax
