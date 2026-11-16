; Ghidra listing for Mtrr.vxd (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00100000  db[560] 

; ==== FUNCTION relocation_candidate_00100230 entry=00100230 sig=undefined relocation_candidate_00100230(void)
00100230  55                   PUSH EBP
00100231  8bec                 MOV EBP,ESP
00100233  83ec04               SUB ESP,0x4
00100236  53                   PUSH EBX
00100237  56                   PUSH ESI
00100238  57                   PUSH EDI
00100239  33c0                 XOR EAX,EAX
0010023b  33c9                 XOR ECX,ECX
0010023d  33d2                 XOR EDX,EDX
0010023f  ff750c               PUSH dword ptr [EBP + 0xc]
00100242  ff7508               PUSH dword ptr [EBP + 0x8]
00100245  cd20                 INT 0x20
00100247  ddw 1004Fh
0010024b  83c408               ADD ESP,0x8
0010024e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00100251  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100254  e900000000           JMP 0x00100259
00100259  5f                   POP EDI
0010025a  5e                   POP ESI
0010025b  5b                   POP EBX
0010025c  c9                   LEAVE
0010025d  c20800               RET 0x8

; ==== FUNCTION relocation_candidate_00100260 entry=00100260 sig=undefined relocation_candidate_00100260(void)
00100260  55                   PUSH EBP
00100261  8bec                 MOV EBP,ESP
00100263  83ec04               SUB ESP,0x4
00100266  53                   PUSH EBX
00100267  56                   PUSH ESI
00100268  57                   PUSH EDI
00100269  33c0                 XOR EAX,EAX
0010026b  33c9                 XOR ECX,ECX
0010026d  33d2                 XOR EDX,EDX
0010026f  ff750c               PUSH dword ptr [EBP + 0xc]
00100272  ff7508               PUSH dword ptr [EBP + 0x8]
00100275  cd20                 INT 0x20
00100277  ddw 10051h
0010027b  83c408               ADD ESP,0x8
0010027e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00100281  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100284  e900000000           JMP 0x00100289
00100289  5f                   POP EDI
0010028a  5e                   POP ESI
0010028b  5b                   POP EBX
0010028c  c9                   LEAVE
0010028d  c20800               RET 0x8

; ==== FUNCTION VxD_service_0001 entry=00100290 sig=undefined VxD_service_0001(void)
00100290  55                   PUSH EBP
00100291  8bec                 MOV EBP,ESP
00100293  83ec44               SUB ESP,0x44
00100296  53                   PUSH EBX
00100297  56                   PUSH ESI
00100298  57                   PUSH EDI
00100299  33c0                 XOR EAX,EAX
0010029b  a011001000           MOV AL,[0x00100011]
001002a0  85c0                 TEST EAX,EAX
001002a2  0f840d000000         JZ 0x001002b5
001002a8  817d0800001000       CMP dword ptr [EBP + 0x8],0x100000
001002af  0f830a000000         JNC 0x001002bf
001002b5  b8bb0000c0           MOV EAX,0xc00000bb
001002ba  e9c3010000           JMP 0x00100482
001002bf  33c0                 XOR EAX,EAX
001002c1  a012001000           MOV AL,[0x00100012]
001002c6  85c0                 TEST EAX,EAX
001002c8  0f8424000000         JZ 0x001002f2
001002ce  f74508ffff3f00       TEST dword ptr [EBP + 0x8],0x3fffff
001002d5  0f850d000000         JNZ 0x001002e8
001002db  f74510ffff3f00       TEST dword ptr [EBP + 0x10],0x3fffff
001002e2  0f840a000000         JZ 0x001002f2
001002e8  b8bb0000c0           MOV EAX,0xc00000bb
001002ed  e990010000           JMP 0x00100482
001002f2  6a30                 PUSH 0x30
001002f4  6a00                 PUSH 0x0
001002f6  8d45c8               LEA EAX,[EBP + -0x38]
001002f9  50                   PUSH EAX
001002fa  e891010000           CALL 0x00100490
001002ff  83c40c               ADD ESP,0xc
00100302  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100305  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00100308  8d55d0               LEA EDX,[EBP + -0x30]
0010030b  8902                 MOV dword ptr [EDX],EAX
0010030d  894a04               MOV dword ptr [EDX + 0x4],ECX
00100310  8d45d0               LEA EAX,[EBP + -0x30]
00100313  8b08                 MOV ECX,dword ptr [EAX]
00100315  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100318  034d10               ADD ECX,dword ptr [EBP + 0x10]
0010031b  83d000               ADC EAX,0x0
0010031e  83e901               SUB ECX,0x1
00100321  83d800               SBB EAX,0x0
00100324  8d55d8               LEA EDX,[EBP + -0x28]
00100327  890a                 MOV dword ptr [EDX],ECX
00100329  894204               MOV dword ptr [EDX + 0x4],EAX
0010032c  c645c001             MOV byte ptr [EBP + -0x40],0x1
00100330  c645c401             MOV byte ptr [EBP + -0x3c],0x1
00100334  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00100337  8945bc               MOV dword ptr [EBP + -0x44],EAX
0010033a  e955000000           JMP 0x00100394
0010033f  c645e000             MOV byte ptr [EBP + -0x20],0x0
00100343  c645c000             MOV byte ptr [EBP + -0x40],0x0
00100347  c645c400             MOV byte ptr [EBP + -0x3c],0x0
0010034b  e967000000           JMP 0x001003b7
00100350  a010001000           MOV AL,[0x00100010]
00100355  8845e0               MOV byte ptr [EBP + -0x20],AL
00100358  e95a000000           JMP 0x001003b7
0010035d  c645e001             MOV byte ptr [EBP + -0x20],0x1
00100361  a108001000           MOV EAX,[0x00100008]
00100366  c1e80a               SHR EAX,0xa
00100369  a801                 TEST AL,0x1
0010036b  0f850a000000         JNZ 0x0010037b
00100371  b8bb0000c0           MOV EAX,0xc00000bb
00100376  e907010000           JMP 0x00100482
0010037b  e937000000           JMP 0x001003b7

; ==== FUNCTION FUN_00100380 entry=00100380 sig=undefined FUN_00100380(void)
00100380  b80d0000c0           MOV EAX,0xc000000d
00100385  e9f8000000           JMP 0x00100482

; ==== FUNCTION gap_code_0010038a entry=0010038a sig=undefined gap_code_0010038a(void)
0010038a  e928000000           JMP 0x001003b7

; ==== FUNCTION gap_code_0010038f entry=0010038f sig=undefined gap_code_0010038f(void)
0010038f  e923000000           JMP 0x001003b7

; ==== FUNCTION FUN_00100394 entry=00100394 sig=undefined FUN_00100394(void)
00100394  837dbc00             CMP dword ptr [EBP + -0x44],0x0
00100398  0f84a1ffffff         JZ 0x0010033f
0010039e  837dbc01             CMP dword ptr [EBP + -0x44],0x1
001003a2  0f84a8ffffff         JZ 0x00100350
001003a8  837dbc02             CMP dword ptr [EBP + -0x44],0x2
001003ac  0f84abffffff         JZ 0x0010035d
001003b2  e9c9ffffff           JMP 0x00100380

; ==== FUNCTION FUN_001003b7 entry=001003b7 sig=undefined FUN_001003b7(void)
001003b7  c745c800000000       MOV dword ptr [EBP + -0x38],0x0
001003be  33c0                 XOR EAX,EAX
001003c0  8a45c0               MOV AL,byte ptr [EBP + -0x40]
001003c3  85c0                 TEST EAX,EAX
001003c5  0f8400000000         JZ 0x001003cb
001003cb  33c0                 XOR EAX,EAX
001003cd  8a45c0               MOV AL,byte ptr [EBP + -0x40]
001003d0  85c0                 TEST EAX,EAX
001003d2  0f8409000000         JZ 0x001003e1
001003d8  8d45c8               LEA EAX,[EBP + -0x38]
001003db  50                   PUSH EAX
001003dc  e891060000           CALL 0x00100a72
001003e1  837dc800             CMP dword ptr [EBP + -0x38],0x0
001003e5  0f8c82000000         JL 0x0010046d
001003eb  6a07                 PUSH 0x7
001003ed  6a01                 PUSH 0x1
001003ef  8d45f8               LEA EAX,[EBP + -0x8]
001003f2  50                   PUSH EAX
001003f3  e898000000           CALL 0x00100490
001003f8  83c40c               ADD ESP,0xc
001003fb  33c0                 XOR EAX,EAX
001003fd  8a45e0               MOV AL,byte ptr [EBP + -0x20]
00100400  85c0                 TEST EAX,EAX
00100402  0f8421000000         JZ 0x00100429
00100408  8d45f8               LEA EAX,[EBP + -0x8]
0010040b  50                   PUSH EAX
0010040c  8d45d8               LEA EAX,[EBP + -0x28]
0010040f  8b08                 MOV ECX,dword ptr [EAX]
00100411  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100414  50                   PUSH EAX
00100415  51                   PUSH ECX
00100416  8d45d0               LEA EAX,[EBP + -0x30]
00100419  8b08                 MOV ECX,dword ptr [EAX]
0010041b  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0010041e  50                   PUSH EAX
0010041f  51                   PUSH ECX
00100420  8d45c8               LEA EAX,[EBP + -0x38]
00100423  50                   PUSH EAX
00100424  e8f7020000           CALL 0x00100720
00100429  33c0                 XOR EAX,EAX
0010042b  8a45c4               MOV AL,byte ptr [EBP + -0x3c]
0010042e  85c0                 TEST EAX,EAX
00100430  0f8421000000         JZ 0x00100457
00100436  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00100439  50                   PUSH EAX
0010043a  8d45d8               LEA EAX,[EBP + -0x28]
0010043d  8b08                 MOV ECX,dword ptr [EAX]
0010043f  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100442  50                   PUSH EAX
00100443  51                   PUSH ECX
00100444  8d45d0               LEA EAX,[EBP + -0x30]
00100447  8b08                 MOV ECX,dword ptr [EAX]
00100449  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0010044c  50                   PUSH EAX
0010044d  51                   PUSH ECX
0010044e  8d45c8               LEA EAX,[EBP + -0x38]
00100451  50                   PUSH EAX
00100452  e8fd040000           CALL 0x00100954
00100457  33c0                 XOR EAX,EAX
00100459  8a45c0               MOV AL,byte ptr [EBP + -0x40]
0010045c  85c0                 TEST EAX,EAX
0010045e  0f8409000000         JZ 0x0010046d
00100464  8d45c8               LEA EAX,[EBP + -0x38]
00100467  50                   PUSH EAX
00100468  e8c7060000           CALL 0x00100b34
0010046d  33c0                 XOR EAX,EAX
0010046f  8a45c0               MOV AL,byte ptr [EBP + -0x40]
00100472  85c0                 TEST EAX,EAX
00100474  0f8400000000         JZ 0x0010047a
0010047a  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0010047d  e900000000           JMP 0x00100482

; ==== FUNCTION FUN_00100482 entry=00100482 sig=undefined FUN_00100482(void)
00100482  5f                   POP EDI
00100483  5e                   POP ESI
00100484  5b                   POP EBX
00100485  c9                   LEAVE
00100486  c21000               RET 0x10
; undefined 7 bytes at 00100489

; ==== FUNCTION relocation_candidate_00100490 entry=00100490 sig=undefined relocation_candidate_00100490(void)
00100490  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00100494  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00100498  85d2                 TEST EDX,EDX
0010049a  7447                 JZ 0x001004e3
0010049c  33c0                 XOR EAX,EAX
0010049e  8a442408             MOV AL,byte ptr [ESP + 0x8]
001004a2  57                   PUSH EDI
001004a3  8bf9                 MOV EDI,ECX
001004a5  83fa04               CMP EDX,0x4
001004a8  722d                 JC 0x001004d7
001004aa  f7d9                 NEG ECX
001004ac  83e103               AND ECX,0x3
001004af  7408                 JZ 0x001004b9
001004b1  2bd1                 SUB EDX,ECX
001004b3  8807                 MOV byte ptr [EDI],AL
001004b5  47                   INC EDI
001004b6  49                   DEC ECX
001004b7  75fa                 JNZ 0x001004b3
001004b9  8bc8                 MOV ECX,EAX
001004bb  c1e008               SHL EAX,0x8
001004be  03c1                 ADD EAX,ECX
001004c0  8bc8                 MOV ECX,EAX
001004c2  c1e010               SHL EAX,0x10
001004c5  03c1                 ADD EAX,ECX
001004c7  8bca                 MOV ECX,EDX
001004c9  83e203               AND EDX,0x3
001004cc  c1e902               SHR ECX,0x2
001004cf  7406                 JZ 0x001004d7
001004d1  f3ab                 STOSD.REP ES:EDI
001004d3  85d2                 TEST EDX,EDX
001004d5  7406                 JZ 0x001004dd
001004d7  8807                 MOV byte ptr [EDI],AL
001004d9  47                   INC EDI
001004da  4a                   DEC EDX
001004db  75fa                 JNZ 0x001004d7
001004dd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
001004e1  5f                   POP EDI
001004e2  c3                   RET
001004e3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
001004e7  c3                   RET
; undefined 8 bytes at 001004e8

; ==== FUNCTION sub_001004f0 entry=001004f0 sig=undefined sub_001004f0(void)
001004f0  55                   PUSH EBP
001004f1  8bec                 MOV EBP,ESP
001004f3  57                   PUSH EDI
001004f4  56                   PUSH ESI
001004f5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
001004f8  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
001004fb  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001004fe  3bfe                 CMP EDI,ESI
00100500  760c                 JBE 0x0010050e
00100502  8bc6                 MOV EAX,ESI
00100504  03c1                 ADD EAX,ECX
00100506  3bf8                 CMP EDI,EAX
00100508  0f828e000000         JC 0x0010059c
0010050e  f7c703000000         TEST EDI,0x3
00100514  7552                 JNZ 0x00100568
00100516  8bd1                 MOV EDX,ECX
00100518  83e203               AND EDX,0x3
0010051b  c1e902               SHR ECX,0x2
0010051e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00100520::switchD:
00100520  ff249528051000       JMP dword ptr [EDX*0x4 + 0x100528]
; undefined 1 bytes at 00100527
switchD_00100520::switchdataD_00100528:
00100528  addr 00100560
0010052c  addr 0010055c
00100530  addr 0010054c
00100534  addr 00100538

; ==== FUNCTION relocation_candidate_00100538 entry=00100538 sig=undefined relocation_candidate_00100538(void)
00100538  668b06               MOV AX,word ptr [ESI]
0010053b  668907               MOV word ptr [EDI],AX
0010053e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00100541  884702               MOV byte ptr [EDI + 0x2],AL
00100544  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100547  5e                   POP ESI
00100548  5f                   POP EDI
00100549  c9                   LEAVE
0010054a  c3                   RET
; undefined 1 bytes at 0010054b

; ==== FUNCTION relocation_candidate_0010054c entry=0010054c sig=undefined relocation_candidate_0010054c(void)
0010054c  668b06               MOV AX,word ptr [ESI]
0010054f  668907               MOV word ptr [EDI],AX
00100552  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100555  5e                   POP ESI
00100556  5f                   POP EDI
00100557  c9                   LEAVE
00100558  c3                   RET
; undefined 3 bytes at 00100559

; ==== FUNCTION relocation_candidate_0010055c entry=0010055c sig=undefined relocation_candidate_0010055c(void)
0010055c  8a06                 MOV AL,byte ptr [ESI]
0010055e  8807                 MOV byte ptr [EDI],AL

; ==== FUNCTION relocation_candidate_00100560 entry=00100560 sig=undefined relocation_candidate_00100560(void)
00100560  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100563  5e                   POP ESI
00100564  5f                   POP EDI
00100565  c9                   LEAVE
00100566  c3                   RET
; undefined 1 bytes at 00100567
00100568  83f90c               CMP ECX,0xc
0010056b  7623                 JBE 0x00100590
0010056d  8bd7                 MOV EDX,EDI
0010056f  f7da                 NEG EDX
00100571  83e203               AND EDX,0x3
00100574  2bca                 SUB ECX,EDX
00100576  8bc1                 MOV EAX,ECX
00100578  8bca                 MOV ECX,EDX
0010057a  f3a4                 MOVSB.REP ES:EDI,ESI
0010057c  8bc8                 MOV ECX,EAX
0010057e  83e003               AND EAX,0x3
00100581  c1e902               SHR ECX,0x2
00100584  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00100586::switchD:
00100586  ff248528051000       JMP dword ptr [EAX*0x4 + 0x100528]
; undefined 3 bytes at 0010058d
00100590  f3a4                 MOVSB.REP ES:EDI,ESI
00100592  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100595  5e                   POP ESI
00100596  5f                   POP EDI
00100597  c9                   LEAVE
00100598  c3                   RET
; undefined 3 bytes at 00100599
0010059c  fd                   STD
0010059d  03f1                 ADD ESI,ECX
0010059f  03f9                 ADD EDI,ECX
001005a1  f7c703000000         TEST EDI,0x3
001005a7  755f                 JNZ 0x00100608
001005a9  8bd1                 MOV EDX,ECX
001005ab  83e203               AND EDX,0x3
001005ae  83ee04               SUB ESI,0x4
001005b1  83ef04               SUB EDI,0x4
001005b4  c1e902               SHR ECX,0x2
001005b7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_001005b9::switchD:
001005b9  ff2495c0051000       JMP dword ptr [EDX*0x4 + 0x1005c0]
switchD_001005b9::switchdataD_001005c0:
001005c0  addr 001005fe
001005c4  addr 001005f8
001005c8  addr 001005e8
001005cc  addr 001005d0

; ==== FUNCTION relocation_candidate_001005d0 entry=001005d0 sig=undefined relocation_candidate_001005d0(void)
001005d0  668b4602             MOV AX,word ptr [ESI + 0x2]
001005d4  66894702             MOV word ptr [EDI + 0x2],AX
001005d8  8a4601               MOV AL,byte ptr [ESI + 0x1]
001005db  884701               MOV byte ptr [EDI + 0x1],AL
001005de  fc                   CLD
001005df  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001005e2  5e                   POP ESI
001005e3  5f                   POP EDI
001005e4  c9                   LEAVE
001005e5  c3                   RET
; undefined 2 bytes at 001005e6

; ==== FUNCTION relocation_candidate_001005e8 entry=001005e8 sig=undefined relocation_candidate_001005e8(void)
001005e8  668b4602             MOV AX,word ptr [ESI + 0x2]
001005ec  66894702             MOV word ptr [EDI + 0x2],AX
001005f0  fc                   CLD
001005f1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001005f4  5e                   POP ESI
001005f5  5f                   POP EDI
001005f6  c9                   LEAVE
001005f7  c3                   RET

; ==== FUNCTION relocation_candidate_001005f8 entry=001005f8 sig=undefined relocation_candidate_001005f8(void)
001005f8  8a4603               MOV AL,byte ptr [ESI + 0x3]
001005fb  884703               MOV byte ptr [EDI + 0x3],AL

; ==== FUNCTION relocation_candidate_001005fe entry=001005fe sig=undefined relocation_candidate_001005fe(void)
001005fe  fc                   CLD
001005ff  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100602  5e                   POP ESI
00100603  5f                   POP EDI
00100604  c9                   LEAVE
00100605  c3                   RET
; undefined 2 bytes at 00100606
00100608  4e                   DEC ESI
00100609  4f                   DEC EDI
0010060a  83f90c               CMP ECX,0xc
0010060d  7625                 JBE 0x00100634
0010060f  f7da                 NEG EDX
00100611  83e203               AND EDX,0x3
00100614  2bca                 SUB ECX,EDX
00100616  8bc1                 MOV EAX,ECX
00100618  8bca                 MOV ECX,EDX
0010061a  f3a4                 MOVSB.REP ES:EDI,ESI
0010061c  8bc8                 MOV ECX,EAX
0010061e  83e003               AND EAX,0x3
00100621  83ee03               SUB ESI,0x3
00100624  83ef03               SUB EDI,0x3
00100627  c1e902               SHR ECX,0x2
0010062a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0010062c::switchD:
0010062c  ff2485c0051000       JMP dword ptr [EAX*0x4 + 0x1005c0]
; undefined 1 bytes at 00100633
00100634  f3a4                 MOVSB.REP ES:EDI,ESI
00100636  fc                   CLD
00100637  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010063a  5e                   POP ESI
0010063b  5f                   POP EDI
0010063c  c9                   LEAVE
0010063d  c3                   RET
; undefined 2 bytes at 0010063e

; ==== FUNCTION sub_00100640 entry=00100640 sig=undefined sub_00100640(void)
00100640  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00100644  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00100648  0bc8                 OR ECX,EAX
0010064a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0010064e  7509                 JNZ 0x00100659
00100650  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00100654  f7e1                 MUL ECX
00100656  c21000               RET 0x10
00100659  53                   PUSH EBX
0010065a  f7e1                 MUL ECX
0010065c  8bd8                 MOV EBX,EAX
0010065e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00100662  f7642414             MUL dword ptr [ESP + 0x14]
00100666  03d8                 ADD EBX,EAX
00100668  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0010066c  f7e1                 MUL ECX
0010066e  03d3                 ADD EDX,EBX
00100670  5b                   POP EBX
00100671  c21000               RET 0x10
; undefined 12 bytes at 00100674

; ==== FUNCTION sub_00100680 entry=00100680 sig=undefined sub_00100680(void)
00100680  80f940               CMP CL,0x40
00100683  7315                 JNC 0x0010069a
00100685  80f920               CMP CL,0x20
00100688  7306                 JNC 0x00100690
0010068a  0fa5c2               SHLD EDX,EAX,CL
0010068d  d3e0                 SHL EAX,CL
0010068f  c3                   RET
00100690  8bd0                 MOV EDX,EAX
00100692  33c0                 XOR EAX,EAX
00100694  80e11f               AND CL,0x1f
00100697  d3e2                 SHL EDX,CL
00100699  c3                   RET
0010069a  33c0                 XOR EAX,EAX
0010069c  33d2                 XOR EDX,EDX
0010069e  c3                   RET
; undefined 1 bytes at 0010069f

; ==== FUNCTION sub_001006a0 entry=001006a0 sig=undefined sub_001006a0(void)
001006a0  80f940               CMP CL,0x40
001006a3  7315                 JNC 0x001006ba
001006a5  80f920               CMP CL,0x20
001006a8  7306                 JNC 0x001006b0
001006aa  0fadd0               SHRD EAX,EDX,CL
001006ad  d3ea                 SHR EDX,CL
001006af  c3                   RET
001006b0  8bc2                 MOV EAX,EDX
001006b2  33d2                 XOR EDX,EDX
001006b4  80e11f               AND CL,0x1f
001006b7  d3e8                 SHR EAX,CL
001006b9  c3                   RET
001006ba  33c0                 XOR EAX,EAX
001006bc  33d2                 XOR EDX,EDX
001006be  c3                   RET
; undefined 1 bytes at 001006bf
VxD_service_table:
001006c0  addr[2] 
VxD_DDB:
001006c8  db[80] 
00100718  db[8] 

; ==== FUNCTION relocation_candidate_00100720 entry=00100720 sig=undefined relocation_candidate_00100720(void)
00100720  55                   PUSH EBP
00100721  8bec                 MOV EBP,ESP
00100723  83ec0c               SUB ESP,0xc
00100726  53                   PUSH EBX
00100727  56                   PUSH ESI
00100728  57                   PUSH EDI
00100729  c645f400             MOV byte ptr [EBP + -0xc],0x0
0010072d  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
00100734  a118001000           MOV EAX,[0x00100018]
00100739  8945fc               MOV dword ptr [EBP + -0x4],EAX
0010073c  e907000000           JMP 0x00100748
00100741  ff45f8               INC dword ptr [EBP + -0x8]
00100744  8345fc18             ADD dword ptr [EBP + -0x4],0x18
00100748  33c0                 XOR EAX,EAX
0010074a  a013001000           MOV AL,[0x00100013]
0010074f  3b45f8               CMP EAX,dword ptr [EBP + -0x8]
00100752  0f86e1010000         JBE 0x00100939
00100758  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0010075b  33c9                 XOR ECX,ECX
0010075d  8a4810               MOV CL,byte ptr [EAX + 0x10]
00100760  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00100763  33d2                 XOR EDX,EDX
00100765  8a1401               MOV DL,byte ptr [ECX + EAX*0x1]
00100768  85d2                 TEST EDX,EDX
0010076a  0f8505000000         JNZ 0x00100775
00100770  e9ccffffff           JMP 0x00100741
00100775  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100778  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0010077b  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0010077e  395004               CMP dword ptr [EAX + 0x4],EDX
00100781  0f87d9000000         JA 0x00100860
00100787  0f8208000000         JC 0x00100795
0010078d  3908                 CMP dword ptr [EAX],ECX
0010078f  0f83cb000000         JNC 0x00100860
00100795  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100798  83c008               ADD EAX,0x8
0010079b  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0010079e  8b5510               MOV EDX,dword ptr [EBP + 0x10]
001007a1  395004               CMP dword ptr [EAX + 0x4],EDX
001007a4  0f8248000000         JC 0x001007f2
001007aa  0f8708000000         JA 0x001007b8
001007b0  3908                 CMP dword ptr [EAX],ECX
001007b2  0f823a000000         JC 0x001007f2
001007b8  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001007bb  83c008               ADD EAX,0x8
001007be  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
001007c1  8b5518               MOV EDX,dword ptr [EBP + 0x18]
001007c4  395004               CMP dword ptr [EAX + 0x4],EDX
001007c7  0f8725000000         JA 0x001007f2
001007cd  0f8208000000         JC 0x001007db
001007d3  3908                 CMP dword ptr [EAX],ECX
001007d5  0f8717000000         JA 0x001007f2
001007db  8b450c               MOV EAX,dword ptr [EBP + 0xc]
001007de  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001007e1  83e801               SUB EAX,0x1
001007e4  83d900               SBB ECX,0x0
001007e7  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
001007ea  83c208               ADD EDX,0x8
001007ed  8902                 MOV dword ptr [EDX],EAX
001007ef  894a04               MOV dword ptr [EDX + 0x4],ECX
001007f2  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001007f5  83c008               ADD EAX,0x8
001007f8  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
001007fb  8b5518               MOV EDX,dword ptr [EBP + 0x18]
001007fe  395004               CMP dword ptr [EAX + 0x4],EDX
00100801  0f8254000000         JC 0x0010085b
00100807  0f8708000000         JA 0x00100815
0010080d  3908                 CMP dword ptr [EAX],ECX
0010080f  0f8646000000         JBE 0x0010085b
00100815  c645f401             MOV byte ptr [EBP + -0xc],0x1
00100819  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0010081c  8a4010               MOV AL,byte ptr [EAX + 0x10]
0010081f  50                   PUSH EAX
00100820  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100823  83c008               ADD EAX,0x8
00100826  8b08                 MOV ECX,dword ptr [EAX]
00100828  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0010082b  50                   PUSH EAX
0010082c  51                   PUSH ECX
0010082d  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00100830  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00100833  83c001               ADD EAX,0x1
00100836  83d100               ADC ECX,0x0
00100839  51                   PUSH ECX
0010083a  50                   PUSH EAX
0010083b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010083e  50                   PUSH EAX
0010083f  e810010000           CALL 0x00100954
00100844  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00100847  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0010084a  83e801               SUB EAX,0x1
0010084d  83d900               SBB ECX,0x0
00100850  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00100853  83c208               ADD EDX,0x8
00100856  8902                 MOV dword ptr [EDX],EAX
00100858  894a04               MOV dword ptr [EDX + 0x4],ECX
0010085b  e9d4000000           JMP 0x00100934
00100860  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100863  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00100866  8b5518               MOV EDX,dword ptr [EBP + 0x18]
00100869  395004               CMP dword ptr [EAX + 0x4],EDX
0010086c  0f87c2000000         JA 0x00100934
00100872  0f8208000000         JC 0x00100880
00100878  3908                 CMP dword ptr [EAX],ECX
0010087a  0f87b4000000         JA 0x00100934
00100880  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100883  83c008               ADD EAX,0x8
00100886  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00100889  8b5518               MOV EDX,dword ptr [EBP + 0x18]
0010088c  395004               CMP dword ptr [EAX + 0x4],EDX
0010088f  0f878b000000         JA 0x00100920
00100895  0f8208000000         JC 0x001008a3
0010089b  3908                 CMP dword ptr [EAX],ECX
0010089d  0f877d000000         JA 0x00100920
001008a3  c645f401             MOV byte ptr [EBP + -0xc],0x1
001008a7  33c0                 XOR EAX,EAX
001008a9  a013001000           MOV AL,[0x00100013]
001008ae  48                   DEC EAX
001008af  a213001000           MOV [0x00100013],AL
001008b4  33c0                 XOR EAX,EAX
001008b6  a013001000           MOV AL,[0x00100013]
001008bb  8d0440               LEA EAX,[EAX + EAX*0x2]
001008be  c1e003               SHL EAX,0x3
001008c1  030518001000         ADD EAX,dword ptr [0x00100018]
001008c7  8b08                 MOV ECX,dword ptr [EAX]
001008c9  8b4004               MOV EAX,dword ptr [EAX + 0x4]
001008cc  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
001008cf  890a                 MOV dword ptr [EDX],ECX
001008d1  894204               MOV dword ptr [EDX + 0x4],EAX
001008d4  33c0                 XOR EAX,EAX
001008d6  a013001000           MOV AL,[0x00100013]
001008db  8d0440               LEA EAX,[EAX + EAX*0x2]
001008de  c1e003               SHL EAX,0x3
001008e1  030518001000         ADD EAX,dword ptr [0x00100018]
001008e7  83c008               ADD EAX,0x8
001008ea  8b08                 MOV ECX,dword ptr [EAX]
001008ec  8b4004               MOV EAX,dword ptr [EAX + 0x4]
001008ef  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
001008f2  83c208               ADD EDX,0x8
001008f5  890a                 MOV dword ptr [EDX],ECX
001008f7  894204               MOV dword ptr [EDX + 0x4],EAX
001008fa  33c0                 XOR EAX,EAX
001008fc  a013001000           MOV AL,[0x00100013]
00100901  8d0440               LEA EAX,[EAX + EAX*0x2]
00100904  8b0d18001000         MOV ECX,dword ptr [0x00100018]
0010090a  8a44c110             MOV AL,byte ptr [ECX + EAX*0x8 + 0x10]
0010090e  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00100911  884110               MOV byte ptr [ECX + 0x10],AL
00100914  ff4df8               DEC dword ptr [EBP + -0x8]
00100917  836dfc18             SUB dword ptr [EBP + -0x4],0x18
0010091b  e914000000           JMP 0x00100934
00100920  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00100923  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00100926  83c001               ADD EAX,0x1
00100929  83d100               ADC ECX,0x0
0010092c  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0010092f  8902                 MOV dword ptr [EDX],EAX
00100931  894a04               MOV dword ptr [EDX + 0x4],ECX
00100934  e908feffff           JMP 0x00100741
00100939  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010093c  833800               CMP dword ptr [EAX],0x0
0010093f  0f8d00000000         JGE 0x00100945
00100945  8a45f4               MOV AL,byte ptr [EBP + -0xc]
00100948  e900000000           JMP 0x0010094d
0010094d  5f                   POP EDI
0010094e  5e                   POP ESI
0010094f  5b                   POP EBX
00100950  c9                   LEAVE
00100951  c21800               RET 0x18

; ==== FUNCTION relocation_candidate_00100954 entry=00100954 sig=undefined relocation_candidate_00100954(void)
00100954  55                   PUSH EBP
00100955  8bec                 MOV EBP,ESP
00100957  83ec0c               SUB ESP,0xc
0010095a  53                   PUSH EBX
0010095b  56                   PUSH ESI
0010095c  57                   PUSH EDI
0010095d  33c0                 XOR EAX,EAX
0010095f  a014001000           MOV AL,[0x00100014]
00100964  33c9                 XOR ECX,ECX
00100966  8a0d13001000         MOV CL,byte ptr [0x00100013]
0010096c  3bc1                 CMP EAX,ECX
0010096e  0f8f91000000         JG 0x00100a05
00100974  a118001000           MOV EAX,[0x00100018]
00100979  8945f8               MOV dword ptr [EBP + -0x8],EAX
0010097c  33c0                 XOR EAX,EAX
0010097e  a014001000           MOV AL,[0x00100014]
00100983  8d44400c             LEA EAX,[EAX + EAX*0x2 + 0xc]
00100987  c1e003               SHL EAX,0x3
0010098a  8945f4               MOV dword ptr [EBP + -0xc],EAX
0010098d  6a00                 PUSH 0x0
0010098f  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00100992  50                   PUSH EAX
00100993  e898f8ffff           CALL 0x00100230
00100998  8945fc               MOV dword ptr [EBP + -0x4],EAX
0010099b  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0010099f  0f850e000000         JNZ 0x001009b3
001009a5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001009a8  c7009a0000c0         MOV dword ptr [EAX],0xc000009a
001009ae  e9b8000000           JMP 0x00100a6b
001009b3  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
001009b6  50                   PUSH EAX
001009b7  6a00                 PUSH 0x0
001009b9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001009bc  50                   PUSH EAX
001009bd  e8cefaffff           CALL 0x00100490
001009c2  83c40c               ADD ESP,0xc
001009c5  33c0                 XOR EAX,EAX
001009c7  a014001000           MOV AL,[0x00100014]
001009cc  8d0440               LEA EAX,[EAX + EAX*0x2]
001009cf  c1e003               SHL EAX,0x3
001009d2  50                   PUSH EAX
001009d3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
001009d6  50                   PUSH EAX
001009d7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001009da  50                   PUSH EAX
001009db  e810fbffff           CALL 0x001004f0
001009e0  83c40c               ADD ESP,0xc
001009e3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001009e6  a318001000           MOV [0x00100018],EAX
001009eb  33c0                 XOR EAX,EAX
001009ed  a014001000           MOV AL,[0x00100014]
001009f2  83c004               ADD EAX,0x4
001009f5  a214001000           MOV [0x00100014],AL
001009fa  6a00                 PUSH 0x0
001009fc  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
001009ff  50                   PUSH EAX
00100a00  e85bf8ffff           CALL 0x00100260
00100a05  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00100a08  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00100a0b  33d2                 XOR EDX,EDX
00100a0d  8a1513001000         MOV DL,byte ptr [0x00100013]
00100a13  8d1452               LEA EDX,[EDX + EDX*0x2]
00100a16  c1e203               SHL EDX,0x3
00100a19  031518001000         ADD EDX,dword ptr [0x00100018]
00100a1f  8902                 MOV dword ptr [EDX],EAX
00100a21  894a04               MOV dword ptr [EDX + 0x4],ECX
00100a24  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00100a27  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00100a2a  33d2                 XOR EDX,EDX
00100a2c  8a1513001000         MOV DL,byte ptr [0x00100013]
00100a32  8d1452               LEA EDX,[EDX + EDX*0x2]
00100a35  c1e203               SHL EDX,0x3
00100a38  031518001000         ADD EDX,dword ptr [0x00100018]
00100a3e  83c208               ADD EDX,0x8
00100a41  8902                 MOV dword ptr [EDX],EAX
00100a43  894a04               MOV dword ptr [EDX + 0x4],ECX
00100a46  8a451c               MOV AL,byte ptr [EBP + 0x1c]
00100a49  33c9                 XOR ECX,ECX
00100a4b  8a0d13001000         MOV CL,byte ptr [0x00100013]
00100a51  8d0c49               LEA ECX,[ECX + ECX*0x2]
00100a54  8b1518001000         MOV EDX,dword ptr [0x00100018]
00100a5a  8844ca10             MOV byte ptr [EDX + ECX*0x8 + 0x10],AL
00100a5e  33c0                 XOR EAX,EAX
00100a60  a013001000           MOV AL,[0x00100013]
00100a65  40                   INC EAX
00100a66  a213001000           MOV [0x00100013],AL
00100a6b  5f                   POP EDI
00100a6c  5e                   POP ESI
00100a6d  5b                   POP EBX
00100a6e  c9                   LEAVE
00100a6f  c21800               RET 0x18

; ==== FUNCTION sub_00100a72 entry=00100a72 sig=undefined sub_00100a72(void)
00100a72  55                   PUSH EBP
00100a73  8bec                 MOV EBP,ESP
00100a75  83ec04               SUB ESP,0x4
00100a78  53                   PUSH EBX
00100a79  56                   PUSH ESI
00100a7a  57                   PUSH EDI
00100a7b  a108001000           MOV EAX,[0x00100008]
00100a80  25ff000000           AND EAX,0xff
00100a85  40                   INC EAX
00100a86  c1e004               SHL EAX,0x4
00100a89  8945fc               MOV dword ptr [EBP + -0x4],EAX
00100a8c  6a00                 PUSH 0x0
00100a8e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100a91  50                   PUSH EAX
00100a92  e899f7ffff           CALL 0x00100230
00100a97  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00100a9a  89411c               MOV dword ptr [ECX + 0x1c],EAX
00100a9d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100aa0  83781c00             CMP dword ptr [EAX + 0x1c],0x0
00100aa4  0f850e000000         JNZ 0x00100ab8
00100aaa  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100aad  c7009a0000c0         MOV dword ptr [EAX],0xc000009a
00100ab3  e975000000           JMP 0x00100b2d
00100ab8  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100abb  50                   PUSH EAX
00100abc  6a00                 PUSH 0x0
00100abe  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100ac1  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
00100ac4  50                   PUSH EAX
00100ac5  e8c6f9ffff           CALL 0x00100490
00100aca  83c40c               ADD ESP,0xc
00100acd  33c0                 XOR EAX,EAX
00100acf  a013001000           MOV AL,[0x00100013]
00100ad4  8d0440               LEA EAX,[EAX + EAX*0x2]
00100ad7  c1e003               SHL EAX,0x3
00100ada  8945fc               MOV dword ptr [EBP + -0x4],EAX
00100add  a013001000           MOV AL,[0x00100013]
00100ae2  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00100ae5  884120               MOV byte ptr [ECX + 0x20],AL
00100ae8  6a00                 PUSH 0x0
00100aea  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100aed  50                   PUSH EAX
00100aee  e83df7ffff           CALL 0x00100230
00100af3  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00100af6  894124               MOV dword ptr [ECX + 0x24],EAX
00100af9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100afc  83782400             CMP dword ptr [EAX + 0x24],0x0
00100b00  0f850e000000         JNZ 0x00100b14
00100b06  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100b09  c7009a0000c0         MOV dword ptr [EAX],0xc000009a
00100b0f  e919000000           JMP 0x00100b2d
00100b14  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100b17  50                   PUSH EAX
00100b18  a118001000           MOV EAX,[0x00100018]
00100b1d  50                   PUSH EAX
00100b1e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100b21  8b4024               MOV EAX,dword ptr [EAX + 0x24]
00100b24  50                   PUSH EAX
00100b25  e8c6f9ffff           CALL 0x001004f0
00100b2a  83c40c               ADD ESP,0xc
00100b2d  5f                   POP EDI
00100b2e  5e                   POP ESI
00100b2f  5b                   POP EBX
00100b30  c9                   LEAVE
00100b31  c20400               RET 0x4

; ==== FUNCTION sub_00100b34 entry=00100b34 sig=undefined sub_00100b34(void)
00100b34  55                   PUSH EBP
00100b35  8bec                 MOV EBP,ESP
00100b37  83ec7c               SUB ESP,0x7c
00100b3a  53                   PUSH EBX
00100b3b  56                   PUSH ESI
00100b3c  57                   PUSH EDI
00100b3d  c745b000000000       MOV dword ptr [EBP + -0x50],0x0
00100b44  e903000000           JMP 0x00100b4c
00100b49  ff45b0               INC dword ptr [EBP + -0x50]
00100b4c  33c0                 XOR EAX,EAX
00100b4e  a013001000           MOV AL,[0x00100013]
00100b53  3b45b0               CMP EAX,dword ptr [EBP + -0x50]
00100b56  0f86c5000000         JBE 0x00100c21
00100b5c  a118001000           MOV EAX,[0x00100018]
00100b61  8b4db0               MOV ECX,dword ptr [EBP + -0x50]
00100b64  8d0c49               LEA ECX,[ECX + ECX*0x2]
00100b67  8d04c8               LEA EAX,[EAX + ECX*0x8]
00100b6a  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00100b6d  c645c801             MOV byte ptr [EBP + -0x38],0x1
00100b71  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100b74  33c9                 XOR ECX,ECX
00100b76  8a4810               MOV CL,byte ptr [EAX + 0x10]
00100b79  85c9                 TEST ECX,ECX
00100b7b  0f8504000000         JNZ 0x00100b85
00100b81  c645c800             MOV byte ptr [EBP + -0x38],0x0
00100b85  33c0                 XOR EAX,EAX
00100b87  8a45c8               MOV AL,byte ptr [EBP + -0x38]
00100b8a  85c0                 TEST EAX,EAX
00100b8c  0f8452000000         JZ 0x00100be4
00100b92  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100b95  8b08                 MOV ECX,dword ptr [EAX]
00100b97  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100b9a  81c100100000         ADD ECX,0x1000
00100ba0  83d000               ADC EAX,0x0
00100ba3  83e901               SUB ECX,0x1
00100ba6  83d800               SBB EAX,0x0
00100ba9  81e100f0ffff         AND ECX,0xfffff000
00100baf  8b55d4               MOV EDX,dword ptr [EBP + -0x2c]
00100bb2  890a                 MOV dword ptr [EDX],ECX
00100bb4  894204               MOV dword ptr [EDX + 0x4],EAX
00100bb7  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100bba  83c008               ADD EAX,0x8
00100bbd  8b08                 MOV ECX,dword ptr [EAX]
00100bbf  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100bc2  83c101               ADD ECX,0x1
00100bc5  83d000               ADC EAX,0x0
00100bc8  81e100f0ffff         AND ECX,0xfffff000
00100bce  83e901               SUB ECX,0x1
00100bd1  83d800               SBB EAX,0x0
00100bd4  8b55d4               MOV EDX,dword ptr [EBP + -0x2c]
00100bd7  83c208               ADD EDX,0x8
00100bda  890a                 MOV dword ptr [EDX],ECX
00100bdc  894204               MOV dword ptr [EDX + 0x4],EAX
00100bdf  e938000000           JMP 0x00100c1c
00100be4  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100be7  812000f0ffff         AND dword ptr [EAX],0xfffff000
00100bed  836004ff             AND dword ptr [EAX + 0x4],0xffffffff
00100bf1  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100bf4  83c008               ADD EAX,0x8
00100bf7  8b08                 MOV ECX,dword ptr [EAX]
00100bf9  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100bfc  81c100100000         ADD ECX,0x1000
00100c02  83d000               ADC EAX,0x0
00100c05  81e100f0ffff         AND ECX,0xfffff000
00100c0b  83e901               SUB ECX,0x1
00100c0e  83d800               SBB EAX,0x0
00100c11  8b55d4               MOV EDX,dword ptr [EBP + -0x2c]
00100c14  83c208               ADD EDX,0x8
00100c17  890a                 MOV dword ptr [EDX],ECX
00100c19  894204               MOV dword ptr [EDX + 0x4],EAX
00100c1c  e928ffffff           JMP 0x00100b49
00100c21  c645fc00             MOV byte ptr [EBP + -0x4],0x0
00100c25  c745b000000000       MOV dword ptr [EBP + -0x50],0x0
00100c2c  e903000000           JMP 0x00100c34
00100c31  ff45b0               INC dword ptr [EBP + -0x50]
00100c34  33c0                 XOR EAX,EAX
00100c36  a013001000           MOV AL,[0x00100013]
00100c3b  3b45b0               CMP EAX,dword ptr [EBP + -0x50]
00100c3e  0f86ab000000         JBE 0x00100cef
00100c44  a118001000           MOV EAX,[0x00100018]
00100c49  8b4db0               MOV ECX,dword ptr [EBP + -0x50]
00100c4c  8d0c49               LEA ECX,[ECX + ECX*0x2]
00100c4f  8d04c8               LEA EAX,[EAX + ECX*0x8]
00100c52  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00100c55  8b45b0               MOV EAX,dword ptr [EBP + -0x50]
00100c58  40                   INC EAX
00100c59  8945c4               MOV dword ptr [EBP + -0x3c],EAX
00100c5c  e903000000           JMP 0x00100c64
00100c61  ff45c4               INC dword ptr [EBP + -0x3c]
00100c64  33c0                 XOR EAX,EAX
00100c66  a013001000           MOV AL,[0x00100013]
00100c6b  3b45c4               CMP EAX,dword ptr [EBP + -0x3c]
00100c6e  0f8676000000         JBE 0x00100cea
00100c74  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
00100c77  8d0440               LEA EAX,[EAX + EAX*0x2]
00100c7a  c1e003               SHL EAX,0x3
00100c7d  030518001000         ADD EAX,dword ptr [0x00100018]
00100c83  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
00100c86  8b11                 MOV EDX,dword ptr [ECX]
00100c88  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00100c8b  394804               CMP dword ptr [EAX + 0x4],ECX
00100c8e  0f8751000000         JA 0x00100ce5
00100c94  0f8208000000         JC 0x00100ca2
00100c9a  3910                 CMP dword ptr [EAX],EDX
00100c9c  0f8343000000         JNC 0x00100ce5
00100ca2  8d7dd8               LEA EDI,[EBP + -0x28]
00100ca5  8b75d4               MOV ESI,dword ptr [EBP + -0x2c]
00100ca8  b906000000           MOV ECX,0x6
00100cad  f3a5                 MOVSD.REP ES:EDI,ESI
00100caf  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
00100cb2  8d0440               LEA EAX,[EAX + EAX*0x2]
00100cb5  c1e003               SHL EAX,0x3
00100cb8  030518001000         ADD EAX,dword ptr [0x00100018]
00100cbe  8b7dd4               MOV EDI,dword ptr [EBP + -0x2c]
00100cc1  8bf0                 MOV ESI,EAX
00100cc3  b906000000           MOV ECX,0x6
00100cc8  f3a5                 MOVSD.REP ES:EDI,ESI
00100cca  8d75d8               LEA ESI,[EBP + -0x28]
00100ccd  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
00100cd0  8d0440               LEA EAX,[EAX + EAX*0x2]
00100cd3  c1e003               SHL EAX,0x3
00100cd6  030518001000         ADD EAX,dword ptr [0x00100018]
00100cdc  8bf8                 MOV EDI,EAX
00100cde  b906000000           MOV ECX,0x6
00100ce3  f3a5                 MOVSD.REP ES:EDI,ESI
00100ce5  e977ffffff           JMP 0x00100c61
00100cea  e942ffffff           JMP 0x00100c31
00100cef  c745b000000000       MOV dword ptr [EBP + -0x50],0x0
00100cf6  e903000000           JMP 0x00100cfe
00100cfb  ff45b0               INC dword ptr [EBP + -0x50]
00100cfe  33c0                 XOR EAX,EAX
00100d00  a013001000           MOV AL,[0x00100013]
00100d05  48                   DEC EAX
00100d06  3b45b0               CMP EAX,dword ptr [EBP + -0x50]
00100d09  0f8629020000         JBE 0x00100f38
00100d0f  33c0                 XOR EAX,EAX
00100d11  8a45fc               MOV AL,byte ptr [EBP + -0x4]
00100d14  85c0                 TEST EAX,EAX
00100d16  0f851c020000         JNZ 0x00100f38
00100d1c  a118001000           MOV EAX,[0x00100018]
00100d21  8b4db0               MOV ECX,dword ptr [EBP + -0x50]
00100d24  8d0c49               LEA ECX,[ECX + ECX*0x2]
00100d27  8d04c8               LEA EAX,[EAX + ECX*0x8]
00100d2a  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00100d2d  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100d30  83c008               ADD EAX,0x8
00100d33  8b08                 MOV ECX,dword ptr [EAX]
00100d35  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100d38  83c101               ADD ECX,0x1
00100d3b  83d000               ADC EAX,0x0
00100d3e  894d8c               MOV dword ptr [EBP + -0x74],ECX
00100d41  894590               MOV dword ptr [EBP + -0x70],EAX
00100d44  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100d47  83c008               ADD EAX,0x8
00100d4a  8b4d8c               MOV ECX,dword ptr [EBP + -0x74]
00100d4d  8b5590               MOV EDX,dword ptr [EBP + -0x70]
00100d50  395004               CMP dword ptr [EAX + 0x4],EDX
00100d53  0f821f000000         JC 0x00100d78
00100d59  0f8708000000         JA 0x00100d67
00100d5f  3908                 CMP dword ptr [EAX],ECX
00100d61  0f8611000000         JBE 0x00100d78
00100d67  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100d6a  83c008               ADD EAX,0x8
00100d6d  8b08                 MOV ECX,dword ptr [EAX]
00100d6f  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100d72  894d8c               MOV dword ptr [EBP + -0x74],ECX
00100d75  894590               MOV dword ptr [EBP + -0x70],EAX
00100d78  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100d7b  83c018               ADD EAX,0x18
00100d7e  8b4d8c               MOV ECX,dword ptr [EBP + -0x74]
00100d81  8b5590               MOV EDX,dword ptr [EBP + -0x70]
00100d84  395004               CMP dword ptr [EAX + 0x4],EDX
00100d87  0f87b6000000         JA 0x00100e43
00100d8d  0f8208000000         JC 0x00100d9b
00100d93  3908                 CMP dword ptr [EAX],ECX
00100d95  0f87a8000000         JA 0x00100e43
00100d9b  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100d9e  33c9                 XOR ECX,ECX
00100da0  8a4828               MOV CL,byte ptr [EAX + 0x28]
00100da3  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100da6  33d2                 XOR EDX,EDX
00100da8  8a5010               MOV DL,byte ptr [EAX + 0x10]
00100dab  3bca                 CMP ECX,EDX
00100dad  0f8590000000         JNZ 0x00100e43
00100db3  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100db6  83c020               ADD EAX,0x20
00100db9  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
00100dbc  83c108               ADD ECX,0x8
00100dbf  8b11                 MOV EDX,dword ptr [ECX]
00100dc1  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00100dc4  394804               CMP dword ptr [EAX + 0x4],ECX
00100dc7  0f8224000000         JC 0x00100df1
00100dcd  0f8708000000         JA 0x00100ddb
00100dd3  3910                 CMP dword ptr [EAX],EDX
00100dd5  0f8616000000         JBE 0x00100df1
00100ddb  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100dde  83c020               ADD EAX,0x20
00100de1  8b08                 MOV ECX,dword ptr [EAX]
00100de3  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100de6  8b55d4               MOV EDX,dword ptr [EBP + -0x2c]
00100de9  83c208               ADD EDX,0x8
00100dec  890a                 MOV dword ptr [EDX],ECX
00100dee  894204               MOV dword ptr [EDX + 0x4],EAX
00100df1  33c0                 XOR EAX,EAX
00100df3  a013001000           MOV AL,[0x00100013]
00100df8  8b4db0               MOV ECX,dword ptr [EBP + -0x50]
00100dfb  83c102               ADD ECX,0x2
00100dfe  3bc1                 CMP EAX,ECX
00100e00  0f8628000000         JBE 0x00100e2e
00100e06  33c0                 XOR EAX,EAX
00100e08  a013001000           MOV AL,[0x00100013]
00100e0d  2b45b0               SUB EAX,dword ptr [EBP + -0x50]
00100e10  8d4440fa             LEA EAX,[EAX + EAX*0x2 + -0x6]
00100e14  c1e003               SHL EAX,0x3
00100e17  50                   PUSH EAX
00100e18  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100e1b  83c030               ADD EAX,0x30
00100e1e  50                   PUSH EAX
00100e1f  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100e22  83c018               ADD EAX,0x18
00100e25  50                   PUSH EAX
00100e26  e8c5f6ffff           CALL 0x001004f0
00100e2b  83c40c               ADD ESP,0xc
00100e2e  33c0                 XOR EAX,EAX
00100e30  a013001000           MOV AL,[0x00100013]
00100e35  48                   DEC EAX
00100e36  a213001000           MOV [0x00100013],AL
00100e3b  ff4db0               DEC dword ptr [EBP + -0x50]
00100e3e  e9b8feffff           JMP 0x00100cfb
00100e43  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100e46  83c018               ADD EAX,0x18
00100e49  8b4d8c               MOV ECX,dword ptr [EBP + -0x74]
00100e4c  8b5590               MOV EDX,dword ptr [EBP + -0x70]
00100e4f  395004               CMP dword ptr [EAX + 0x4],EDX
00100e52  0f87db000000         JA 0x00100f33
00100e58  0f8208000000         JC 0x00100e66
00100e5e  3908                 CMP dword ptr [EAX],ECX
00100e60  0f83cd000000         JNC 0x00100f33
00100e66  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100e69  83c018               ADD EAX,0x18
00100e6c  50                   PUSH EAX
00100e6d  e863040000           CALL 0x001012d5
00100e72  8bd8                 MOV EBX,EAX
00100e74  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100e77  50                   PUSH EAX
00100e78  e858040000           CALL 0x001012d5
00100e7d  3bd8                 CMP EBX,EAX
00100e7f  0f830c000000         JNC 0x00100e91
00100e85  c745c400000000       MOV dword ptr [EBP + -0x3c],0x0
00100e8c  e907000000           JMP 0x00100e98
00100e91  c745c401000000       MOV dword ptr [EBP + -0x3c],0x1
00100e98  6a07                 PUSH 0x7
00100e9a  6a00                 PUSH 0x0
00100e9c  8d45a8               LEA EAX,[EBP + -0x58]
00100e9f  50                   PUSH EAX
00100ea0  e8ebf5ffff           CALL 0x00100490
00100ea5  83c40c               ADD ESP,0xc
00100ea8  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
00100eab  83f001               XOR EAX,0x1
00100eae  8d0440               LEA EAX,[EAX + EAX*0x2]
00100eb1  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
00100eb4  33d2                 XOR EDX,EDX
00100eb6  8a54c110             MOV DL,byte ptr [ECX + EAX*0x8 + 0x10]
00100eba  c64415a801           MOV byte ptr [EBP + EDX*0x1 + -0x58],0x1
00100ebf  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100ec2  83c020               ADD EAX,0x20
00100ec5  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
00100ec8  83c108               ADD ECX,0x8
00100ecb  8b11                 MOV EDX,dword ptr [ECX]
00100ecd  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00100ed0  394804               CMP dword ptr [EAX + 0x4],ECX
00100ed3  0f8224000000         JC 0x00100efd
00100ed9  0f8708000000         JA 0x00100ee7
00100edf  3910                 CMP dword ptr [EAX],EDX
00100ee1  0f8616000000         JBE 0x00100efd
00100ee7  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100eea  83c008               ADD EAX,0x8
00100eed  8b08                 MOV ECX,dword ptr [EAX]
00100eef  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100ef2  894d84               MOV dword ptr [EBP + -0x7c],ECX
00100ef5  894588               MOV dword ptr [EBP + -0x78],EAX
00100ef8  e911000000           JMP 0x00100f0e
00100efd  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100f00  83c020               ADD EAX,0x20
00100f03  8b08                 MOV ECX,dword ptr [EAX]
00100f05  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100f08  894d84               MOV dword ptr [EBP + -0x7c],ECX
00100f0b  894588               MOV dword ptr [EBP + -0x78],EAX
00100f0e  8d45a8               LEA EAX,[EBP + -0x58]
00100f11  50                   PUSH EAX
00100f12  8b4584               MOV EAX,dword ptr [EBP + -0x7c]
00100f15  8b4d88               MOV ECX,dword ptr [EBP + -0x78]
00100f18  51                   PUSH ECX
00100f19  50                   PUSH EAX
00100f1a  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100f1d  83c018               ADD EAX,0x18
00100f20  8b08                 MOV ECX,dword ptr [EAX]
00100f22  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100f25  50                   PUSH EAX
00100f26  51                   PUSH ECX
00100f27  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100f2a  50                   PUSH EAX
00100f2b  e8f0f7ffff           CALL 0x00100720
00100f30  8845fc               MOV byte ptr [EBP + -0x4],AL
00100f33  e9c3fdffff           JMP 0x00100cfb
00100f38  33c0                 XOR EAX,EAX
00100f3a  8a45fc               MOV AL,byte ptr [EBP + -0x4]
00100f3d  85c0                 TEST EAX,EAX
00100f3f  0f85dcfcffff         JNZ 0x00100c21
00100f45  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100f48  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
00100f4b  8945f0               MOV dword ptr [EBP + -0x10],EAX
00100f4e  c7459400000000       MOV dword ptr [EBP + -0x6c],0x0
00100f55  c745b000000000       MOV dword ptr [EBP + -0x50],0x0
00100f5c  e903000000           JMP 0x00100f64
00100f61  ff45b0               INC dword ptr [EBP + -0x50]
00100f64  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00100f67  833800               CMP dword ptr [EAX],0x0
00100f6a  0f8cdd020000         JL 0x0010124d
00100f70  33c0                 XOR EAX,EAX
00100f72  a013001000           MOV AL,[0x00100013]
00100f77  3b45b0               CMP EAX,dword ptr [EBP + -0x50]
00100f7a  0f86cd020000         JBE 0x0010124d
00100f80  a118001000           MOV EAX,[0x00100018]
00100f85  8b4db0               MOV ECX,dword ptr [EBP + -0x50]
00100f88  8d0c49               LEA ECX,[ECX + ECX*0x2]
00100f8b  8d04c8               LEA EAX,[EAX + ECX*0x8]
00100f8e  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00100f91  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100f94  8b08                 MOV ECX,dword ptr [EAX]
00100f96  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100f99  894dbc               MOV dword ptr [EBP + -0x44],ECX
00100f9c  8945c0               MOV dword ptr [EBP + -0x40],EAX
00100f9f  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00100fa2  83c008               ADD EAX,0x8
00100fa5  8b08                 MOV ECX,dword ptr [EAX]
00100fa7  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00100faa  2b4dbc               SUB ECX,dword ptr [EBP + -0x44]
00100fad  1b45c0               SBB EAX,dword ptr [EBP + -0x40]
00100fb0  83c101               ADD ECX,0x1
00100fb3  83d000               ADC EAX,0x0
00100fb6  894df4               MOV dword ptr [EBP + -0xc],ECX
00100fb9  8945f8               MOV dword ptr [EBP + -0x8],EAX
00100fbc  837df800             CMP dword ptr [EBP + -0x8],0x0
00100fc0  0f850a000000         JNZ 0x00100fd0
00100fc6  837df400             CMP dword ptr [EBP + -0xc],0x0
00100fca  0f8478020000         JZ 0x00101248
00100fd0  837dc000             CMP dword ptr [EBP + -0x40],0x0
00100fd4  0f851b000000         JNZ 0x00100ff5
00100fda  837dbc00             CMP dword ptr [EBP + -0x44],0x0
00100fde  0f8511000000         JNZ 0x00100ff5
00100fe4  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00100fe7  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00100fea  894598               MOV dword ptr [EBP + -0x68],EAX
00100fed  894d9c               MOV dword ptr [EBP + -0x64],ECX
00100ff0  e921000000           JMP 0x00101016
00100ff5  8b45bc               MOV EAX,dword ptr [EBP + -0x44]
00100ff8  8b4dc0               MOV ECX,dword ptr [EBP + -0x40]
00100ffb  51                   PUSH ECX
00100ffc  50                   PUSH EAX
00100ffd  e830040000           CALL 0x00101432
00101002  8ac8                 MOV CL,AL
00101004  b801000000           MOV EAX,0x1
00101009  33d2                 XOR EDX,EDX
0010100b  e870f6ffff           CALL 0x00100680
00101010  894598               MOV dword ptr [EBP + -0x68],EAX
00101013  89559c               MOV dword ptr [EBP + -0x64],EDX
00101016  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00101019  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0010101c  394d9c               CMP dword ptr [EBP + -0x64],ECX
0010101f  0f821b000000         JC 0x00101040
00101025  0f8709000000         JA 0x00101034
0010102b  394598               CMP dword ptr [EBP + -0x68],EAX
0010102e  0f860c000000         JBE 0x00101040
00101034  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00101037  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0010103a  894598               MOV dword ptr [EBP + -0x68],EAX
0010103d  894d9c               MOV dword ptr [EBP + -0x64],ECX
00101040  8b4598               MOV EAX,dword ptr [EBP + -0x68]
00101043  8b4d9c               MOV ECX,dword ptr [EBP + -0x64]
00101046  51                   PUSH ECX
00101047  50                   PUSH EAX
00101048  e848040000           CALL 0x00101495
0010104d  8ac8                 MOV CL,AL
0010104f  b801000000           MOV EAX,0x1
00101054  33d2                 XOR EDX,EDX
00101056  e825f6ffff           CALL 0x00100680
0010105b  89458c               MOV dword ptr [EBP + -0x74],EAX
0010105e  895590               MOV dword ptr [EBP + -0x70],EDX
00101061  8b458c               MOV EAX,dword ptr [EBP + -0x74]
00101064  8b4d90               MOV ECX,dword ptr [EBP + -0x70]
00101067  394d9c               CMP dword ptr [EBP + -0x64],ECX
0010106a  0f821b000000         JC 0x0010108b
00101070  0f8709000000         JA 0x0010107f
00101076  394598               CMP dword ptr [EBP + -0x68],EAX
00101079  0f860c000000         JBE 0x0010108b
0010107f  8b458c               MOV EAX,dword ptr [EBP + -0x74]
00101082  8b4d90               MOV ECX,dword ptr [EBP + -0x70]
00101085  894598               MOV dword ptr [EBP + -0x68],EAX
00101088  894d9c               MOV dword ptr [EBP + -0x64],ECX
0010108b  8b45bc               MOV EAX,dword ptr [EBP + -0x44]
0010108e  8b4dc0               MOV ECX,dword ptr [EBP + -0x40]
00101091  8b5594               MOV EDX,dword ptr [EBP + -0x6c]
00101094  c1e204               SHL EDX,0x4
00101097  0355f0               ADD EDX,dword ptr [EBP + -0x10]
0010109a  8902                 MOV dword ptr [EDX],EAX
0010109c  894a04               MOV dword ptr [EDX + 0x4],ECX
0010109f  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
001010a2  33c9                 XOR ECX,ECX
001010a4  8a4810               MOV CL,byte ptr [EAX + 0x10]
001010a7  8b4594               MOV EAX,dword ptr [EBP + -0x6c]
001010aa  c1e004               SHL EAX,0x4
001010ad  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
001010b0  8b0410               MOV EAX,dword ptr [EAX + EDX*0x1]
001010b3  2500ffffff           AND EAX,0xffffff00
001010b8  0bc8                 OR ECX,EAX
001010ba  8b4594               MOV EAX,dword ptr [EBP + -0x6c]
001010bd  c1e004               SHL EAX,0x4
001010c0  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
001010c3  890c10               MOV dword ptr [EAX + EDX*0x1],ECX
001010c6  8b4598               MOV EAX,dword ptr [EBP + -0x68]
001010c9  8b4d9c               MOV ECX,dword ptr [EBP + -0x64]
001010cc  51                   PUSH ECX
001010cd  50                   PUSH EAX
001010ce  e8f9020000           CALL 0x001013cc
001010d3  8b4d94               MOV ECX,dword ptr [EBP + -0x6c]
001010d6  c1e104               SHL ECX,0x4
001010d9  034df0               ADD ECX,dword ptr [EBP + -0x10]
001010dc  83c108               ADD ECX,0x8
001010df  8901                 MOV dword ptr [ECX],EAX
001010e1  895104               MOV dword ptr [ECX + 0x4],EDX
001010e4  8b4594               MOV EAX,dword ptr [EBP + -0x6c]
001010e7  c1e004               SHL EAX,0x4
001010ea  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
001010ed  8b440808             MOV EAX,dword ptr [EAX + ECX*0x1 + 0x8]
001010f1  0d00080000           OR EAX,0x800
001010f6  8b4d94               MOV ECX,dword ptr [EBP + -0x6c]
001010f9  c1e104               SHL ECX,0x4
001010fc  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
001010ff  89441108             MOV dword ptr [ECX + EDX*0x1 + 0x8],EAX
00101103  ff4594               INC dword ptr [EBP + -0x6c]
00101106  8b4598               MOV EAX,dword ptr [EBP + -0x68]
00101109  8b4d9c               MOV ECX,dword ptr [EBP + -0x64]
0010110c  0145bc               ADD dword ptr [EBP + -0x44],EAX
0010110f  114dc0               ADC dword ptr [EBP + -0x40],ECX
00101112  33c0                 XOR EAX,EAX
00101114  33c9                 XOR ECX,ECX
00101116  2b4598               SUB EAX,dword ptr [EBP + -0x68]
00101119  1b4d9c               SBB ECX,dword ptr [EBP + -0x64]
0010111c  f7d8                 NEG EAX
0010111e  83d100               ADC ECX,0x0
00101121  f7d9                 NEG ECX
00101123  2945f4               SUB dword ptr [EBP + -0xc],EAX
00101126  194df8               SBB dword ptr [EBP + -0x8],ECX
00101129  a108001000           MOV EAX,[0x00100008]
0010112e  25ff000000           AND EAX,0xff
00101133  3b4594               CMP EAX,dword ptr [EBP + -0x6c]
00101136  0f8307010000         JNC 0x00101243
0010113c  c745a000000000       MOV dword ptr [EBP + -0x60],0x0
00101143  c745a420000000       MOV dword ptr [EBP + -0x5c],0x20
0010114a  c745c400000000       MOV dword ptr [EBP + -0x3c],0x0
00101151  e903000000           JMP 0x00101159
00101156  ff45c4               INC dword ptr [EBP + -0x3c]
00101159  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
0010115c  394594               CMP dword ptr [EBP + -0x6c],EAX
0010115f  0f8676000000         JBE 0x001011db
00101165  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
00101168  c1e004               SHL EAX,0x4
0010116b  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0010116e  803c0801             CMP byte ptr [EAX + ECX*0x1],0x1
00101172  0f855e000000         JNZ 0x001011d6
00101178  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
0010117b  c1e004               SHL EAX,0x4
0010117e  0345f0               ADD EAX,dword ptr [EBP + -0x10]
00101181  83c008               ADD EAX,0x8
00101184  8b08                 MOV ECX,dword ptr [EAX]
00101186  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00101189  81e100f0ffff         AND ECX,0xfffff000
0010118f  83e00f               AND EAX,0xf
00101192  50                   PUSH EAX
00101193  51                   PUSH ECX
00101194  e8e1010000           CALL 0x0010137a
00101199  8945b4               MOV dword ptr [EBP + -0x4c],EAX
0010119c  8955b8               MOV dword ptr [EBP + -0x48],EDX
0010119f  8b45a0               MOV EAX,dword ptr [EBP + -0x60]
001011a2  8b4da4               MOV ECX,dword ptr [EBP + -0x5c]
001011a5  394db8               CMP dword ptr [EBP + -0x48],ECX
001011a8  0f8728000000         JA 0x001011d6
001011ae  0f8209000000         JC 0x001011bd
001011b4  3945b4               CMP dword ptr [EBP + -0x4c],EAX
001011b7  0f8319000000         JNC 0x001011d6
001011bd  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
001011c0  8945cc               MOV dword ptr [EBP + -0x34],EAX
001011c3  c745d000000000       MOV dword ptr [EBP + -0x30],0x0
001011ca  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
001011cd  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
001011d0  8945a0               MOV dword ptr [EBP + -0x60],EAX
001011d3  894da4               MOV dword ptr [EBP + -0x5c],ECX
001011d6  e97bffffff           JMP 0x00101156
001011db  837da420             CMP dword ptr [EBP + -0x5c],0x20
001011df  0f8526000000         JNZ 0x0010120b
001011e5  837da000             CMP dword ptr [EBP + -0x60],0x0
001011e9  0f851c000000         JNZ 0x0010120b
001011ef  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001011f2  c7009a0000c0         MOV dword ptr [EAX],0xc000009a
001011f8  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
001011ff  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
00101206  e938000000           JMP 0x00101243
0010120b  8b5d94               MOV EBX,dword ptr [EBP + -0x6c]
0010120e  c1e304               SHL EBX,0x4
00101211  035df0               ADD EBX,dword ptr [EBP + -0x10]
00101214  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00101217  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
0010121a  6a00                 PUSH 0x0
0010121c  6a10                 PUSH 0x10
0010121e  51                   PUSH ECX
0010121f  50                   PUSH EAX
00101220  e81bf4ffff           CALL 0x00100640
00101225  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00101228  03c8                 ADD ECX,EAX
0010122a  8b03                 MOV EAX,dword ptr [EBX]
0010122c  8901                 MOV dword ptr [ECX],EAX
0010122e  8b4304               MOV EAX,dword ptr [EBX + 0x4]
00101231  894104               MOV dword ptr [ECX + 0x4],EAX
00101234  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00101237  894108               MOV dword ptr [ECX + 0x8],EAX
0010123a  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0010123d  89410c               MOV dword ptr [ECX + 0xc],EAX
00101240  ff4d94               DEC dword ptr [EBP + -0x6c]
00101243  e974fdffff           JMP 0x00100fbc
00101248  e914fdffff           JMP 0x00100f61
0010124d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00101250  833800               CMP dword ptr [EAX],0x0
00101253  0f8c1e000000         JL 0x00101277
00101259  a108001000           MOV EAX,[0x00100008]
0010125e  25ff000000           AND EAX,0xff
00101263  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00101266  894128               MOV dword ptr [ECX + 0x28],EAX
00101269  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010126c  50                   PUSH EAX
0010126d  e88b020000           CALL 0x001014fd
00101272  e93b000000           JMP 0x001012b2
00101277  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010127a  83782400             CMP dword ptr [EAX + 0x24],0x0
0010127e  0f842e000000         JZ 0x001012b2
00101284  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00101287  8a4020               MOV AL,byte ptr [EAX + 0x20]
0010128a  a213001000           MOV [0x00100013],AL
0010128f  33c0                 XOR EAX,EAX
00101291  a013001000           MOV AL,[0x00100013]
00101296  8d0440               LEA EAX,[EAX + EAX*0x2]
00101299  c1e003               SHL EAX,0x3
0010129c  50                   PUSH EAX
0010129d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001012a0  8b4024               MOV EAX,dword ptr [EAX + 0x24]
001012a3  50                   PUSH EAX
001012a4  a118001000           MOV EAX,[0x00100018]
001012a9  50                   PUSH EAX
001012aa  e841f2ffff           CALL 0x001004f0
001012af  83c40c               ADD ESP,0xc
001012b2  6a00                 PUSH 0x0
001012b4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001012b7  8b4024               MOV EAX,dword ptr [EAX + 0x24]
001012ba  50                   PUSH EAX
001012bb  e8a0efffff           CALL 0x00100260
001012c0  6a00                 PUSH 0x0
001012c2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001012c5  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
001012c8  50                   PUSH EAX
001012c9  e892efffff           CALL 0x00100260
001012ce  5f                   POP EDI
001012cf  5e                   POP ESI
001012d0  5b                   POP EBX
001012d1  c9                   LEAVE
001012d2  c20400               RET 0x4

; ==== FUNCTION sub_001012d5 entry=001012d5 sig=undefined sub_001012d5(void)
001012d5  55                   PUSH EBP
001012d6  8bec                 MOV EBP,ESP
001012d8  83ec08               SUB ESP,0x8
001012db  53                   PUSH EBX
001012dc  56                   PUSH ESI
001012dd  57                   PUSH EDI
001012de  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001012e1  33c9                 XOR ECX,ECX
001012e3  8a4810               MOV CL,byte ptr [EAX + 0x10]
001012e6  894df8               MOV dword ptr [EBP + -0x8],ECX
001012e9  e94d000000           JMP 0x0010133b

; ==== FUNCTION relocation_candidate_001012ee entry=001012ee sig=undefined relocation_candidate_001012ee(void)
001012ee  c745fc05000000       MOV dword ptr [EBP + -0x4],0x5
001012f5  e971000000           JMP 0x0010136b

; ==== FUNCTION relocation_candidate_001012fa entry=001012fa sig=undefined relocation_candidate_001012fa(void)
001012fa  c745fc04000000       MOV dword ptr [EBP + -0x4],0x4
00101301  e965000000           JMP 0x0010136b

; ==== FUNCTION relocation_candidate_00101306 entry=00101306 sig=undefined relocation_candidate_00101306(void)
00101306  c745fc03000000       MOV dword ptr [EBP + -0x4],0x3
0010130d  e959000000           JMP 0x0010136b

; ==== FUNCTION relocation_candidate_00101312 entry=00101312 sig=undefined relocation_candidate_00101312(void)
00101312  c745fc02000000       MOV dword ptr [EBP + -0x4],0x2
00101319  e94d000000           JMP 0x0010136b

; ==== FUNCTION relocation_candidate_0010131e entry=0010131e sig=undefined relocation_candidate_0010131e(void)
0010131e  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00101325  e941000000           JMP 0x0010136b

; ==== FUNCTION relocation_candidate_0010132a entry=0010132a sig=undefined relocation_candidate_0010132a(void)
0010132a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00101331  e935000000           JMP 0x0010136b

; ==== FUNCTION gap_code_00101336 entry=00101336 sig=undefined gap_code_00101336(void)
00101336  e930000000           JMP 0x0010136b

; ==== FUNCTION FUN_0010133b entry=0010133b sig=undefined FUN_0010133b(void)
0010133b  837df806             CMP dword ptr [EBP + -0x8],0x6
0010133f  0f87e5ffffff         JA 0x0010132a
00101345  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
switchD_00101348::switchD:
00101348  ff24854f131000       JMP dword ptr [EAX*0x4 + 0x10134f]
switchD_00101348::switchdataD_0010134f:
0010134f  addr 001012ee
00101353  addr 001012fa
00101357  addr 0010132a
0010135b  addr 0010132a
0010135f  addr 00101312
00101363  addr 00101306
00101367  addr 0010131e

; ==== FUNCTION FUN_0010136b entry=0010136b sig=undefined FUN_0010136b(void)
0010136b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0010136e  e900000000           JMP 0x00101373
00101373  5f                   POP EDI
00101374  5e                   POP ESI
00101375  5b                   POP EBX
00101376  c9                   LEAVE
00101377  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_0010137a entry=0010137a sig=undefined relocation_candidate_0010137a(void)
0010137a  55                   PUSH EBP
0010137b  8bec                 MOV EBP,ESP
0010137d  53                   PUSH EBX
0010137e  56                   PUSH ESI
0010137f  57                   PUSH EDI
00101380  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00101384  0f851b000000         JNZ 0x001013a5
0010138a  837d0800             CMP dword ptr [EBP + 0x8],0x0
0010138e  0f8511000000         JNZ 0x001013a5
00101394  33c0                 XOR EAX,EAX
00101396  ba10000000           MOV EDX,0x10
0010139b  e925000000           JMP 0x001013c5

; ==== FUNCTION gap_code_001013a0 entry=001013a0 sig=undefined gap_code_001013a0(void)
001013a0  e920000000           JMP 0x001013c5

; ==== FUNCTION FUN_001013a5 entry=001013a5 sig=undefined FUN_001013a5(void)
001013a5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001013a8  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
001013ab  51                   PUSH ECX
001013ac  50                   PUSH EAX
001013ad  e880000000           CALL 0x00101432
001013b2  8ac8                 MOV CL,AL
001013b4  b801000000           MOV EAX,0x1
001013b9  33d2                 XOR EDX,EDX
001013bb  e8c0f2ffff           CALL 0x00100680
001013c0  e900000000           JMP 0x001013c5

; ==== FUNCTION FUN_001013c5 entry=001013c5 sig=undefined FUN_001013c5(void)
001013c5  5f                   POP EDI
001013c6  5e                   POP ESI
001013c7  5b                   POP EBX
001013c8  c9                   LEAVE
001013c9  c20800               RET 0x8

; ==== FUNCTION sub_001013cc entry=001013cc sig=undefined sub_001013cc(void)
001013cc  55                   PUSH EBP
001013cd  8bec                 MOV EBP,ESP
001013cf  83ec08               SUB ESP,0x8
001013d2  53                   PUSH EBX
001013d3  56                   PUSH ESI
001013d4  57                   PUSH EDI
001013d5  c745f8ffffff00       MOV dword ptr [EBP + -0x8],0xffffff
001013dc  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
001013e3  837d0c10             CMP dword ptr [EBP + 0xc],0x10
001013e7  0f8518000000         JNZ 0x00101405
001013ed  837d0800             CMP dword ptr [EBP + 0x8],0x0
001013f1  0f850e000000         JNZ 0x00101405
001013f7  33c0                 XOR EAX,EAX
001013f9  33d2                 XOR EDX,EDX
001013fb  e92b000000           JMP 0x0010142b

; ==== FUNCTION gap_code_00101400 entry=00101400 sig=undefined gap_code_00101400(void)
00101400  e926000000           JMP 0x0010142b

; ==== FUNCTION FUN_00101405 entry=00101405 sig=undefined FUN_00101405(void)
00101405  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00101408  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0010140b  51                   PUSH ECX
0010140c  50                   PUSH EAX
0010140d  e820000000           CALL 0x00101432
00101412  8ac8                 MOV CL,AL
00101414  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00101417  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0010141a  e861f2ffff           CALL 0x00100680
0010141f  8bca                 MOV ECX,EDX
00101421  83e10f               AND ECX,0xf
00101424  8bd1                 MOV EDX,ECX
00101426  e900000000           JMP 0x0010142b

; ==== FUNCTION FUN_0010142b entry=0010142b sig=undefined FUN_0010142b(void)
0010142b  5f                   POP EDI
0010142c  5e                   POP ESI
0010142d  5b                   POP EBX
0010142e  c9                   LEAVE
0010142f  c20800               RET 0x8

; ==== FUNCTION sub_00101432 entry=00101432 sig=undefined sub_00101432(void)
00101432  55                   PUSH EBP
00101433  8bec                 MOV EBP,ESP
00101435  83ec04               SUB ESP,0x4
00101438  53                   PUSH EBX
00101439  56                   PUSH ESI
0010143a  57                   PUSH EDI
0010143b  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00101442  e917000000           JMP 0x0010145e
00101447  8345fc08             ADD dword ptr [EBP + -0x4],0x8
0010144b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010144e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00101451  0facc808             SHRD EAX,ECX,0x8
00101455  c1e908               SHR ECX,0x8
00101458  894508               MOV dword ptr [EBP + 0x8],EAX
0010145b  894d0c               MOV dword ptr [EBP + 0xc],ECX
0010145e  f6450c00             TEST byte ptr [EBP + 0xc],0x0
00101462  0f850f000000         JNZ 0x00101477
00101468  807d0800             CMP byte ptr [EBP + 0x8],0x0
0010146c  0f8505000000         JNZ 0x00101477
00101472  e9d0ffffff           JMP 0x00101447
00101477  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010147a  25ff000000           AND EAX,0xff
0010147f  0fbe8020001000       MOVSX EAX,byte ptr [EAX + 0x100020]
00101486  0345fc               ADD EAX,dword ptr [EBP + -0x4]
00101489  e900000000           JMP 0x0010148e
0010148e  5f                   POP EDI
0010148f  5e                   POP ESI
00101490  5b                   POP EBX
00101491  c9                   LEAVE
00101492  c20800               RET 0x8

; ==== FUNCTION sub_00101495 entry=00101495 sig=undefined sub_00101495(void)
00101495  55                   PUSH EBP
00101496  8bec                 MOV EBP,ESP
00101498  83ec04               SUB ESP,0x4
0010149b  53                   PUSH EBX
0010149c  56                   PUSH ESI
0010149d  57                   PUSH EDI
0010149e  c745fc38000000       MOV dword ptr [EBP + -0x4],0x38
001014a5  e917000000           JMP 0x001014c1
001014aa  836dfc08             SUB dword ptr [EBP + -0x4],0x8
001014ae  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001014b1  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
001014b4  0fa4c108             SHLD ECX,EAX,0x8
001014b8  c1e008               SHL EAX,0x8
001014bb  894508               MOV dword ptr [EBP + 0x8],EAX
001014be  894d0c               MOV dword ptr [EBP + 0xc],ECX
001014c1  f6450fff             TEST byte ptr [EBP + 0xf],0xff
001014c5  0f850f000000         JNZ 0x001014da
001014cb  f6450800             TEST byte ptr [EBP + 0x8],0x0
001014cf  0f8505000000         JNZ 0x001014da
001014d5  e9d0ffffff           JMP 0x001014aa
001014da  b138                 MOV CL,0x38
001014dc  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001014df  8b550c               MOV EDX,dword ptr [EBP + 0xc]
001014e2  e8b9f1ffff           CALL 0x001006a0
001014e7  0fbe8020011000       MOVSX EAX,byte ptr [EAX + 0x100120]
001014ee  0345fc               ADD EAX,dword ptr [EBP + -0x4]
001014f1  e900000000           JMP 0x001014f6
001014f6  5f                   POP EDI
001014f7  5e                   POP ESI
001014f8  5b                   POP EBX
001014f9  c9                   LEAVE
001014fa  c20800               RET 0x8

; ==== FUNCTION sub_001014fd entry=001014fd sig=undefined sub_001014fd(void)
001014fd  55                   PUSH EBP
001014fe  8bec                 MOV EBP,ESP
00101500  83ec14               SUB ESP,0x14
00101503  53                   PUSH EBX
00101504  56                   PUSH ESI
00101505  57                   PUSH EDI
00101506  9c                   PUSHFD
00101507  fa                   CLI
00101508  0f20c0               MOV EAX,CR0
0010150b  8945fc               MOV dword ptr [EBP + -0x4],EAX
0010150e  25ffffffdf           AND EAX,0xdfffffff
00101513  0d00000040           OR EAX,0x40000000
00101518  0f22c0               MOV CR0,EAX
0010151b  0f09                 WBINVD
0010151d  0f20e0               MOV EAX,CR4
00101520  8945f4               MOV dword ptr [EBP + -0xc],EAX
00101523  257fffffff           AND EAX,0xffffff7f
00101528  0f22e0               MOV CR4,EAX
0010152b  0f20d8               MOV EAX,CR3
0010152e  0f22d8               MOV CR3,EAX
00101531  b9ff020000           MOV ECX,0x2ff
00101536  e8e3000000           CALL 0x0010161e
0010153b  8945ec               MOV dword ptr [EBP + -0x14],EAX
0010153e  8955f0               MOV dword ptr [EBP + -0x10],EDX
00101541  8165ecfff7ffff       AND dword ptr [EBP + -0x14],0xfffff7ff
00101548  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0010154b  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0010154e  51                   PUSH ECX
0010154f  50                   PUSH EAX
00101550  68ff020000           PUSH 0x2ff
00101555  e8c7000000           CALL 0x00101621
0010155a  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
00101561  e903000000           JMP 0x00101569
00101566  ff45f8               INC dword ptr [EBP + -0x8]
00101569  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010156c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0010156f  394828               CMP dword ptr [EAX + 0x28],ECX
00101572  0f8652000000         JBE 0x001015ca
00101578  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010157b  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
0010157e  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00101581  c1e104               SHL ECX,0x4
00101584  03c1                 ADD EAX,ECX
00101586  8b08                 MOV ECX,dword ptr [EAX]
00101588  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0010158b  50                   PUSH EAX
0010158c  51                   PUSH ECX
0010158d  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00101590  03c0                 ADD EAX,EAX
00101592  0500020000           ADD EAX,0x200
00101597  50                   PUSH EAX
00101598  e884000000           CALL 0x00101621
0010159d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001015a0  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
001015a3  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
001015a6  c1e104               SHL ECX,0x4
001015a9  03c1                 ADD EAX,ECX
001015ab  83c008               ADD EAX,0x8
001015ae  8b08                 MOV ECX,dword ptr [EAX]
001015b0  8b4004               MOV EAX,dword ptr [EAX + 0x4]
001015b3  50                   PUSH EAX
001015b4  51                   PUSH ECX
001015b5  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
001015b8  03c0                 ADD EAX,EAX
001015ba  0501020000           ADD EAX,0x201
001015bf  50                   PUSH EAX
001015c0  e85c000000           CALL 0x00101621
001015c5  e99cffffff           JMP 0x00101566
001015ca  0f09                 WBINVD
001015cc  0f20d8               MOV EAX,CR3
001015cf  0f22d8               MOV CR3,EAX
001015d2  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
001015d5  0d00080000           OR EAX,0x800
001015da  8945ec               MOV dword ptr [EBP + -0x14],EAX
001015dd  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
001015e0  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
001015e3  51                   PUSH ECX
001015e4  50                   PUSH EAX
001015e5  68ff020000           PUSH 0x2ff
001015ea  e832000000           CALL 0x00101621
001015ef  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
001015f2  0f22e0               MOV CR4,EAX
001015f5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001015f8  0f22c0               MOV CR0,EAX
001015fb  9d                   POPFD
001015fc  33c0                 XOR EAX,EAX
001015fe  e900000000           JMP 0x00101603
00101603  5f                   POP EDI
00101604  5e                   POP ESI
00101605  5b                   POP EBX
00101606  c9                   LEAVE
00101607  c20400               RET 0x4
; undefined 2 bytes at 0010160a

; ==== FUNCTION VxD_control entry=0010160c sig=undefined VxD_control(void)
0010160c  83f801               CMP EAX,0x1
0010160f  0f8457ee0f00         JZ 0x0020046c
00101615  f8                   CLC
00101616  c3                   RET

; ==== FUNCTION VxD_service_0000 entry=00101617 sig=undefined VxD_service_0000(void)
00101617  b800010000           MOV EAX,0x100
0010161c  f8                   CLC
0010161d  c3                   RET

; ==== FUNCTION relocation_candidate_0010161e entry=0010161e sig=undefined relocation_candidate_0010161e(void)
0010161e  0f32                 RDMSR
00101620  c3                   RET

; ==== FUNCTION sub_00101621 entry=00101621 sig=undefined sub_00101621(void)
00101621  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00101625  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00101629  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0010162d  0f30                 WRMSR
0010162f  c20c00               RET 0xc

; ==== FUNCTION relocation_candidate_00101632 entry=00101632 sig=undefined relocation_candidate_00101632(void)
00101632  53                   PUSH EBX
00101633  0fa2                 CPUID
00101635  83f803               CMP EAX,0x3
00101638  7f20                 JG 0x0010165a
0010163a  b801000000           MOV EAX,0x1
0010163f  0fa2                 CPUID
00101641  8bd8                 MOV EBX,EAX
00101643  25f0000000           AND EAX,0xf0
00101648  c1e004               SHL EAX,0x4
0010164b  8ac3                 MOV AL,BL
0010164d  250f0f0000           AND EAX,0xf0f
00101652  81e300070000         AND EBX,0x700
00101658  eb04                 JMP 0x0010165e
0010165a  b705                 MOV BH,0x5
0010165c  33c0                 XOR EAX,EAX
0010165e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00101662  668901               MOV word ptr [ECX],AX
00101665  0fb6c7               MOVZX EAX,BH
00101668  5b                   POP EBX
00101669  c20400               RET 0x4

; ==== FUNCTION sub_00200000 entry=00200000 sig=undefined sub_00200000(void)
00200000  55                   PUSH EBP
00200001  8bec                 MOV EBP,ESP
00200003  81ec80000000         SUB ESP,0x80
00200009  53                   PUSH EBX
0020000a  56                   PUSH ESI
0020000b  57                   PUSH EDI
0020000c  c645c401             MOV byte ptr [EBP + -0x3c],0x1
00200010  6a30                 PUSH 0x30
00200012  6a00                 PUSH 0x0
00200014  8d4594               LEA EAX,[EBP + -0x6c]
00200017  50                   PUSH EAX
00200018  e87304f0ff           CALL 0x00100490
0020001d  83c40c               ADD ESP,0xc
00200020  c74594010000c0       MOV dword ptr [EBP + -0x6c],0xc0000001
00200027  b9fe000000           MOV ECX,0xfe
0020002c  e8ed15f0ff           CALL 0x0010161e
00200031  b900001000           MOV ECX,0x100000
00200036  83c108               ADD ECX,0x8
00200039  8901                 MOV dword ptr [ECX],EAX
0020003b  895104               MOV dword ptr [ECX + 0x4],EDX
0020003e  b9ff020000           MOV ECX,0x2ff
00200043  e8d615f0ff           CALL 0x0010161e
00200048  a300001000           MOV [0x00100000],EAX
0020004d  891504001000         MOV dword ptr [0x00100004],EDX
00200053  c6051000100007       MOV byte ptr [0x00100010],0x7
0020005a  a100001000           MOV EAX,[0x00100000]
0020005f  c1e80b               SHR EAX,0xb
00200062  a801                 TEST AL,0x1
00200064  0f840d000000         JZ 0x00200077
0020006a  803d0800100000       CMP byte ptr [0x00100008],0x0
00200071  0f8509000000         JNZ 0x00200080
00200077  c645c400             MOV byte ptr [EBP + -0x3c],0x0
0020007b  e94e000000           JMP 0x002000ce
00200080  c6051300100000       MOV byte ptr [0x00100013],0x0
00200087  33c0                 XOR EAX,EAX
00200089  a008001000           MOV AL,[0x00100008]
0020008e  83c004               ADD EAX,0x4
00200091  a214001000           MOV [0x00100014],AL
00200096  6a00                 PUSH 0x0
00200098  33c0                 XOR EAX,EAX
0020009a  a014001000           MOV AL,[0x00100014]
0020009f  8d0440               LEA EAX,[EAX + EAX*0x2]
002000a2  c1e003               SHL EAX,0x3
002000a5  50                   PUSH EAX
002000a6  e88501f0ff           CALL 0x00100230
002000ab  a318001000           MOV [0x00100018],EAX
002000b0  33c0                 XOR EAX,EAX
002000b2  a014001000           MOV AL,[0x00100014]
002000b7  8d0440               LEA EAX,[EAX + EAX*0x2]
002000ba  c1e003               SHL EAX,0x3
002000bd  50                   PUSH EAX
002000be  6a00                 PUSH 0x0
002000c0  a118001000           MOV EAX,[0x00100018]
002000c5  50                   PUSH EAX
002000c6  e8c503f0ff           CALL 0x00100490
002000cb  83c40c               ADD ESP,0xc
002000ce  8d4580               LEA EAX,[EBP + -0x80]
002000d1  50                   PUSH EAX
002000d2  e85b15f0ff           CALL 0x00101632
002000d7  8945fc               MOV dword ptr [EBP + -0x4],EAX
002000da  837dfc06             CMP dword ptr [EBP + -0x4],0x6
002000de  0f8553000000         JNZ 0x00200137
002000e4  8b4580               MOV EAX,dword ptr [EBP + -0x80]
002000e7  25ffff0000           AND EAX,0xffff
002000ec  3d01010000           CMP EAX,0x101
002000f1  0f8439000000         JZ 0x00200130
002000f7  8b4580               MOV EAX,dword ptr [EBP + -0x80]
002000fa  25ffff0000           AND EAX,0xffff
002000ff  3d02010000           CMP EAX,0x102
00200104  0f8426000000         JZ 0x00200130
0020010a  8b4580               MOV EAX,dword ptr [EBP + -0x80]
0020010d  25ffff0000           AND EAX,0xffff
00200112  3d06010000           CMP EAX,0x106
00200117  0f8413000000         JZ 0x00200130
0020011d  8b4580               MOV EAX,dword ptr [EBP + -0x80]
00200120  25ffff0000           AND EAX,0xffff
00200125  3d07010000           CMP EAX,0x107
0020012a  0f8507000000         JNZ 0x00200137
00200130  c6051200100001       MOV byte ptr [0x00100012],0x1
00200137  833d1800100000       CMP dword ptr [0x00100018],0x0
0020013e  0f8509000000         JNZ 0x0020014d
00200144  c645c400             MOV byte ptr [EBP + -0x3c],0x0
00200148  e985000000           JMP 0x002001d2
0020014d  b9fe000000           MOV ECX,0xfe
00200152  e8c714f0ff           CALL 0x0010161e
00200157  894584               MOV dword ptr [EBP + -0x7c],EAX
0020015a  895588               MOV dword ptr [EBP + -0x78],EDX
0020015d  8b4584               MOV EAX,dword ptr [EBP + -0x7c]
00200160  c1e80a               SHR EAX,0xa
00200163  a801                 TEST AL,0x1
00200165  0f8416000000         JZ 0x00200181
0020016b  33c0                 XOR EAX,EAX
0020016d  a020021000           MOV AL,[0x00100220]
00200172  85c0                 TEST EAX,EAX
00200174  0f8507000000         JNZ 0x00200181
0020017a  816584fffbffff       AND dword ptr [EBP + -0x7c],0xfffffbff
00200181  b9ff020000           MOV ECX,0x2ff
00200186  e89314f0ff           CALL 0x0010161e
0020018b  8945d0               MOV dword ptr [EBP + -0x30],EAX
0020018e  8955d4               MOV dword ptr [EBP + -0x2c],EDX
00200191  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
00200194  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
00200197  390d04001000         CMP dword ptr [0x00100004],ECX
0020019d  0f852b000000         JNZ 0x002001ce
002001a3  390500001000         CMP dword ptr [0x00100000],EAX
002001a9  0f851f000000         JNZ 0x002001ce
002001af  b800001000           MOV EAX,0x100000
002001b4  83c008               ADD EAX,0x8
002001b7  8b4d84               MOV ECX,dword ptr [EBP + -0x7c]
002001ba  8b5588               MOV EDX,dword ptr [EBP + -0x78]
002001bd  395004               CMP dword ptr [EAX + 0x4],EDX
002001c0  0f8508000000         JNZ 0x002001ce
002001c6  3908                 CMP dword ptr [EAX],ECX
002001c8  0f8404000000         JZ 0x002001d2
002001ce  c645c400             MOV byte ptr [EBP + -0x3c],0x0
002001d2  c7459400000000       MOV dword ptr [EBP + -0x6c],0x0
002001d9  33c0                 XOR EAX,EAX
002001db  8a45c4               MOV AL,byte ptr [EBP + -0x3c]
002001de  85c0                 TEST EAX,EAX
002001e0  0f8435020000         JZ 0x0020041b
002001e6  c745e000000000       MOV dword ptr [EBP + -0x20],0x0
002001ed  e903000000           JMP 0x002001f5
002001f2  ff45e0               INC dword ptr [EBP + -0x20]
002001f5  8b4584               MOV EAX,dword ptr [EBP + -0x7c]
002001f8  25ff000000           AND EAX,0xff
002001fd  3b45e0               CMP EAX,dword ptr [EBP + -0x20]
00200200  0f8617010000         JBE 0x0020031d
00200206  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00200209  8d0c4500020000       LEA ECX,[EAX*0x2 + 0x200]
00200210  e80914f0ff           CALL 0x0010161e
00200215  89458c               MOV dword ptr [EBP + -0x74],EAX
00200218  895590               MOV dword ptr [EBP + -0x70],EDX
0020021b  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0020021e  8d0c4501020000       LEA ECX,[EAX*0x2 + 0x201]
00200225  e8f413f0ff           CALL 0x0010161e
0020022a  8945c8               MOV dword ptr [EBP + -0x38],EAX
0020022d  8955cc               MOV dword ptr [EBP + -0x34],EDX
00200230  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
00200233  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
00200236  2500f0ffff           AND EAX,0xfffff000
0020023b  83e10f               AND ECX,0xf
0020023e  8945f4               MOV dword ptr [EBP + -0xc],EAX
00200241  894df8               MOV dword ptr [EBP + -0x8],ECX
00200244  8b458c               MOV EAX,dword ptr [EBP + -0x74]
00200247  8b4d90               MOV ECX,dword ptr [EBP + -0x70]
0020024a  2500f0ffff           AND EAX,0xfffff000
0020024f  83e10f               AND ECX,0xf
00200252  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00200255  894de8               MOV dword ptr [EBP + -0x18],ECX
00200258  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0020025b  c1e80b               SHR EAX,0xb
0020025e  a801                 TEST AL,0x1
00200260  0f84b2000000         JZ 0x00200318
00200266  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00200269  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0020026c  51                   PUSH ECX
0020026d  50                   PUSH EAX
0020026e  e80711f0ff           CALL 0x0010137a
00200273  8945ec               MOV dword ptr [EBP + -0x14],EAX
00200276  8955f0               MOV dword ptr [EBP + -0x10],EDX
00200279  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0020027c  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0020027f  0345f4               ADD EAX,dword ptr [EBP + -0xc]
00200282  134df8               ADC ECX,dword ptr [EBP + -0x8]
00200285  f7c1efffffff         TEST ECX,0xffffffef
0020028b  0f8508000000         JNZ 0x00200299
00200291  85c0                 TEST EAX,EAX
00200293  0f8404000000         JZ 0x0020029d
00200299  c645c400             MOV byte ptr [EBP + -0x3c],0x0
0020029d  807d8c00             CMP byte ptr [EBP + -0x74],0x0
002002a1  0f8505000000         JNZ 0x002002ac
002002a7  e946ffffff           JMP 0x002001f2
002002ac  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
002002af  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
002002b2  2145e4               AND dword ptr [EBP + -0x1c],EAX
002002b5  214de8               AND dword ptr [EBP + -0x18],ECX
002002b8  8b458c               MOV EAX,dword ptr [EBP + -0x74]
002002bb  25ff000000           AND EAX,0xff
002002c0  50                   PUSH EAX
002002c1  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
002002c4  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
002002c7  0345e4               ADD EAX,dword ptr [EBP + -0x1c]
002002ca  134de8               ADC ECX,dword ptr [EBP + -0x18]
002002cd  83e801               SUB EAX,0x1
002002d0  83d900               SBB ECX,0x0
002002d3  51                   PUSH ECX
002002d4  50                   PUSH EAX
002002d5  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
002002d8  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
002002db  51                   PUSH ECX
002002dc  50                   PUSH EAX
002002dd  8d4594               LEA EAX,[EBP + -0x6c]
002002e0  50                   PUSH EAX
002002e1  e86e06f0ff           CALL 0x00100954
002002e6  807d8c06             CMP byte ptr [EBP + -0x74],0x6
002002ea  0f8507000000         JNZ 0x002002f7
002002f0  c6051000100006       MOV byte ptr [0x00100010],0x6
002002f7  33c0                 XOR EAX,EAX
002002f9  a010001000           MOV AL,[0x00100010]
002002fe  83f807               CMP EAX,0x7
00200301  0f8511000000         JNZ 0x00200318
00200307  807d8c04             CMP byte ptr [EBP + -0x74],0x4
0020030b  0f8507000000         JNZ 0x00200318
00200311  c6051000100004       MOV byte ptr [0x00100010],0x4
00200318  e9d5feffff           JMP 0x002001f2
0020031d  6a07                 PUSH 0x7
0020031f  6a01                 PUSH 0x1
00200321  8d45d8               LEA EAX,[EBP + -0x28]
00200324  50                   PUSH EAX
00200325  e86601f0ff           CALL 0x00100490
0020032a  83c40c               ADD ESP,0xc
0020032d  c745e000000000       MOV dword ptr [EBP + -0x20],0x0
00200334  e903000000           JMP 0x0020033c
00200339  ff45e0               INC dword ptr [EBP + -0x20]
0020033c  8b4584               MOV EAX,dword ptr [EBP + -0x7c]
0020033f  25ff000000           AND EAX,0xff
00200344  3b45e0               CMP EAX,dword ptr [EBP + -0x20]
00200347  0f86b7000000         JBE 0x00200404
0020034d  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00200350  8d0c4500020000       LEA ECX,[EAX*0x2 + 0x200]
00200357  e8c212f0ff           CALL 0x0010161e
0020035c  89458c               MOV dword ptr [EBP + -0x74],EAX
0020035f  895590               MOV dword ptr [EBP + -0x70],EDX
00200362  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00200365  8d0c4501020000       LEA ECX,[EAX*0x2 + 0x201]
0020036c  e8ad12f0ff           CALL 0x0010161e
00200371  8945c8               MOV dword ptr [EBP + -0x38],EAX
00200374  8955cc               MOV dword ptr [EBP + -0x34],EDX
00200377  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0020037a  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
0020037d  2500f0ffff           AND EAX,0xfffff000
00200382  83e10f               AND ECX,0xf
00200385  8945f4               MOV dword ptr [EBP + -0xc],EAX
00200388  894df8               MOV dword ptr [EBP + -0x8],ECX
0020038b  8b458c               MOV EAX,dword ptr [EBP + -0x74]
0020038e  8b4d90               MOV ECX,dword ptr [EBP + -0x70]
00200391  2500f0ffff           AND EAX,0xfffff000
00200396  83e10f               AND ECX,0xf
00200399  8945e4               MOV dword ptr [EBP + -0x1c],EAX
0020039c  894de8               MOV dword ptr [EBP + -0x18],ECX
0020039f  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
002003a2  c1e80b               SHR EAX,0xb
002003a5  a801                 TEST AL,0x1
002003a7  0f8452000000         JZ 0x002003ff
002003ad  807d8c00             CMP byte ptr [EBP + -0x74],0x0
002003b1  0f8548000000         JNZ 0x002003ff
002003b7  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
002003ba  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
002003bd  2145e4               AND dword ptr [EBP + -0x1c],EAX
002003c0  214de8               AND dword ptr [EBP + -0x18],ECX
002003c3  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
002003c6  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
002003c9  51                   PUSH ECX
002003ca  50                   PUSH EAX
002003cb  e8aa0ff0ff           CALL 0x0010137a
002003d0  8945ec               MOV dword ptr [EBP + -0x14],EAX
002003d3  8955f0               MOV dword ptr [EBP + -0x10],EDX
002003d6  8d45d8               LEA EAX,[EBP + -0x28]
002003d9  50                   PUSH EAX
002003da  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
002003dd  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
002003e0  0345e4               ADD EAX,dword ptr [EBP + -0x1c]
002003e3  134de8               ADC ECX,dword ptr [EBP + -0x18]
002003e6  83e801               SUB EAX,0x1
002003e9  83d900               SBB ECX,0x0
002003ec  51                   PUSH ECX
002003ed  50                   PUSH EAX
002003ee  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
002003f1  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
002003f4  51                   PUSH ECX
002003f5  50                   PUSH EAX
002003f6  8d4594               LEA EAX,[EBP + -0x6c]
002003f9  50                   PUSH EAX
002003fa  e82103f0ff           CALL 0x00100720
002003ff  e935ffffff           JMP 0x00200339
00200404  33c0                 XOR EAX,EAX
00200406  a010001000           MOV AL,[0x00100010]
0020040b  83f807               CMP EAX,0x7
0020040e  0f8507000000         JNZ 0x0020041b
00200414  c6051000100006       MOV byte ptr [0x00100010],0x6
0020041b  837d9400             CMP dword ptr [EBP + -0x6c],0x0
0020041f  0f8d04000000         JGE 0x00200429
00200425  c645c400             MOV byte ptr [EBP + -0x3c],0x0
00200429  33c0                 XOR EAX,EAX
0020042b  8a45c4               MOV AL,byte ptr [EBP + -0x3c]
0020042e  85c0                 TEST EAX,EAX
00200430  0f8529000000         JNZ 0x0020045f
00200436  833d1800100000       CMP dword ptr [0x00100018],0x0
0020043d  0f8417000000         JZ 0x0020045a
00200443  6a00                 PUSH 0x0
00200445  a118001000           MOV EAX,[0x00100018]
0020044a  50                   PUSH EAX
0020044b  e810feefff           CALL 0x00100260
00200450  c7051800100000000000 MOV dword ptr [0x00100018],0x0
0020045a  e907000000           JMP 0x00200466
0020045f  c6051100100001       MOV byte ptr [0x00100011],0x1
00200466  5f                   POP EDI
00200467  5e                   POP ESI
00200468  5b                   POP EBX
00200469  c9                   LEAVE
0020046a  c3                   RET
; undefined 1 bytes at 0020046b

; ==== FUNCTION relocation_candidate_0020046c entry=0020046c sig=undefined relocation_candidate_0020046c(void)
0020046c  9c                   PUSHFD
0020046d  58                   POP EAX
0020046e  8bc8                 MOV ECX,EAX
00200470  3500002000           XOR EAX,0x200000
00200475  50                   PUSH EAX
00200476  9d                   POPFD
00200477  9c                   PUSHFD
00200478  58                   POP EAX
00200479  33c8                 XOR ECX,EAX
0020047b  7447                 JZ 0x002004c4
0020047d  33c0                 XOR EAX,EAX
0020047f  0fa2                 CPUID
00200481  81fb47656e75         CMP EBX,0x756e6547
00200487  7517                 JNZ 0x002004a0
00200489  81f96e74656c         CMP ECX,0x6c65746e
0020048f  750f                 JNZ 0x002004a0
00200491  81fa696e6549         CMP EDX,0x49656e69
00200497  7507                 JNZ 0x002004a0
00200499  c6051c07100001       MOV byte ptr [0x0010071c],0x1
002004a0  b801000000           MOV EAX,0x1
002004a5  0fa2                 CPUID
002004a7  8bd2                 MOV EDX,EDX
002004a9  891518071000         MOV dword ptr [0x00100718],EDX
002004af  81e220100000         AND EDX,0x1020
002004b5  81fa20100000         CMP EDX,0x1020
002004bb  7507                 JNZ 0x002004c4
002004bd  e83efbffff           CALL 0x00200000
002004c2  f8                   CLC
002004c3  c3                   RET
002004c4  f9                   STC
002004c5  ebfc                 JMP 0x002004c3
IMG_00000000_MZ_HEADER:
.image::00000000  IMAGE_DOS_HEADER 
IMG_00000080_LE_HEADER:
.image::00000080  IMAGE_LE_HEADER 
; undefined 11685 bytes at .image::00000144
