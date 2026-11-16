
original-game-decompiled/original/disc/brc.exe:     file format pei-i386


Disassembly of section .text:

0045b200 <.text+0x5a200>:
  45b200:	0f bf 44 24 04       	movsx  eax,WORD PTR [esp+0x4]
  45b205:	83 ec 20             	sub    esp,0x20
  45b208:	56                   	push   esi
  45b209:	8b f1                	mov    esi,ecx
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
