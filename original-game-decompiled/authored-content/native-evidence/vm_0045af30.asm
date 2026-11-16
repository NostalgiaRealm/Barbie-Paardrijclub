
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

0045af30 <.text+0x59f30>:
  45af30:	0f bf 44 24 04       	movsx  eax,WORD PTR [esp+0x4]
  45af35:	83 ec 08             	sub    esp,0x8
  45af38:	56                   	push   esi
  45af39:	8b f1                	mov    esi,ecx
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
