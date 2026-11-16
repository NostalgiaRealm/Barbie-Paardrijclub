
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

00459cf0 <.text+0x58cf0>:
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
