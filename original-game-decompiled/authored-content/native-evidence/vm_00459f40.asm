
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

00459f40 <.text+0x58f40>:
  459f40:	0f bf 44 24 04       	movsx  eax,WORD PTR [esp+0x4]
  459f45:	83 ec 08             	sub    esp,0x8
  459f48:	56                   	push   esi
  459f49:	8b f1                	mov    esi,ecx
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
