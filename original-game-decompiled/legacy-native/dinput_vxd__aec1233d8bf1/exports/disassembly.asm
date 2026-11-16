; Ghidra listing for dinput.vxd (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
VxD_DDB:
00100000  db[80] 
00100050  db[568] 

; ==== FUNCTION relocation_candidate_00100288 entry=00100288 sig=undefined relocation_candidate_00100288(void)
00100288  60                   PUSHAD
00100289  a164001000           MOV EAX,[0x00100064]
0010028e  89256c001000         MOV dword ptr [0x0010006c],ESP
00100294  0b0568001000         OR EAX,dword ptr [0x00100068]
0010029a  7515                 JNZ 0x001002b1
0010029c  50                   PUSH EAX
0010029d  50                   PUSH EAX
0010029e  6833003000           PUSH 0x300033
001002a3  cd20                 INT 0x20
001002a5  ddw 17000Eh
001002a9  83c40c               ADD ESP,0xc
001002ac  a364001000           MOV [0x00100064],EAX
001002b1  61                   POPAD
001002b2  c3                   RET

; ==== FUNCTION gap_code_001002b3 entry=001002b3 sig=undefined gap_code_001002b3(void)
001002b3  eb06                 JMP 0x001002bb

; ==== FUNCTION gap_code_001002b5 entry=001002b5 sig=undefined gap_code_001002b5(void)
001002b5  ff255c001000         JMP dword ptr [0x0010005c]

; ==== FUNCTION relocation_candidate_001002bb entry=001002bb sig=undefined relocation_candidate_001002bb(void)
001002bb  e8c8ffffff           CALL 0x00100288
001002c0  ff255c001000         JMP dword ptr [0x0010005c]

; ==== FUNCTION relocation_candidate_001002c6 entry=001002c6 sig=undefined relocation_candidate_001002c6(void)
001002c6  8b3558001000         MOV ESI,dword ptr [0x00100058]
001002cc  cd20                 INT 0x20
001002ce  ddw 1009Dh
001002d2  7223                 JC 0x001002f7
001002d4  60                   PUSHAD
001002d5  97                   XCHG EAX,EDI
001002d6  33c0                 XOR EAX,EAX
001002d8  6a11                 PUSH 0x11
001002da  59                   POP ECX
001002db  f3ab                 STOSD.REP ES:EDI
001002dd  61                   POPAD
001002de  894824               MOV dword ptr [EAX + 0x24],ECX
001002e1  895028               MOV dword ptr [EAX + 0x28],EDX
001002e4  89782c               MOV dword ptr [EAX + 0x2c],EDI
001002e7  ff7704               PUSH dword ptr [EDI + 0x4]
001002ea  8f4004               POP dword ptr [EAX + 0x4]
001002ed  ff4034               INC dword ptr [EAX + 0x34]
001002f0  cd20                 INT 0x20
001002f2  ddw 1009Eh
001002f6  f8                   CLC
001002f7  c3                   RET

; ==== FUNCTION relocation_candidate_001002f8 entry=001002f8 sig=undefined relocation_candidate_001002f8(void)
001002f8  ff4834               DEC dword ptr [EAX + 0x34]
001002fb  0f8402fe1f00         JZ 0x00300103
00100301  c3                   RET

; ==== FUNCTION relocation_candidate_00100302 entry=00100302 sig=undefined relocation_candidate_00100302(void)
00100302  60                   PUSHAD
00100303  8b3554001000         MOV ESI,dword ptr [0x00100054]
00100309  cd20                 INT 0x20
0010030b  ddw 100A1h
0010030f  723d                 JC 0x0010034e
00100311  8b782c               MOV EDI,dword ptr [EAX + 0x2c]
00100314  f60001               TEST byte ptr [EAX],0x1
00100317  8b0f                 MOV ECX,dword ptr [EDI]
00100319  740b                 JZ 0x00100326
0010031b  ff4f10               DEC dword ptr [EDI + 0x10]
0010031e  7906                 JNS 0x00100326
00100320  f8                   CLC
00100321  60                   PUSHAD
00100322  ff5104               CALL dword ptr [ECX + 0x4]
00100325  61                   POPAD
00100326  8020fd               AND byte ptr [EAX],0xfd
00100329  833d6000100000       CMP dword ptr [0x00100060],0x0
00100330  7407                 JZ 0x00100339
00100332  8bd0                 MOV EDX,EAX
00100334  e8ef000000           CALL 0x00100428
00100339  8b3558001000         MOV ESI,dword ptr [0x00100058]
0010033f  cd20                 INT 0x20
00100341  ddw 1009Eh
00100345  ff4f0c               DEC dword ptr [EDI + 0xc]
00100348  7903                 JNS 0x0010034d
0010034a  f8                   CLC
0010034b  ff11                 CALL dword ptr [ECX]
0010034d  f8                   CLC
0010034e  61                   POPAD
0010034f  c3                   RET

; ==== FUNCTION sub_00100350 entry=00100350 sig=undefined sub_00100350(void)
00100350  8b3554001000         MOV ESI,dword ptr [0x00100054]
00100356  85f6                 TEST ESI,ESI
00100358  742b                 JZ 0x00100385
0010035a  9c                   PUSHFD
0010035b  fa                   CLI
0010035c  cd20                 INT 0x20
0010035e  ddw 100A3h
00100362  7420                 JZ 0x00100384
00100364  8bd8                 MOV EBX,EAX
00100366  cd20                 INT 0x20
00100368  ddw 100A4h
0010036c  85ff                 TEST EDI,EDI
0010036e  7405                 JZ 0x00100375
00100370  397b2c               CMP dword ptr [EBX + 0x2c],EDI
00100373  750b                 JNZ 0x00100380
00100375  ffd5                 CALL EBP
00100377  7207                 JC 0x00100380
00100379  93                   XCHG EAX,EBX
0010037a  e883ffffff           CALL 0x00100302
0010037f  93                   XCHG EAX,EBX
00100380  85c0                 TEST EAX,EAX
00100382  75e0                 JNZ 0x00100364
00100384  9d                   POPFD
00100385  c3                   RET

; ==== FUNCTION relocation_candidate_00100386 entry=00100386 sig=undefined relocation_candidate_00100386(void)
00100386  e30a                 JECXZ 0x00100392
00100388  394b24               CMP dword ptr [EBX + 0x24],ECX
0010038b  7506                 JNZ 0x00100393
0010038d  395328               CMP dword ptr [EBX + 0x28],EDX
00100390  7501                 JNZ 0x00100393
00100392  a8f9                 TEST AL,0xf9
00100394  c3                   RET

; ==== FUNCTION relocation_candidate_00100395 entry=00100395 sig=undefined relocation_candidate_00100395(void)
00100395  33ff                 XOR EDI,EDI
00100397  bd86031000           MOV EBP,0x100386
0010039c  e8afffffff           CALL 0x00100350
001003a1  8b3558001000         MOV ESI,dword ptr [0x00100058]
001003a7  cd20                 INT 0x20
001003a9  ddw 100A3h
001003ad  7427                 JZ 0x001003d6
001003af  394824               CMP dword ptr [EAX + 0x24],ECX
001003b2  7518                 JNZ 0x001003cc
001003b4  395028               CMP dword ptr [EAX + 0x28],EDX
001003b7  7513                 JNZ 0x001003cc
001003b9  60                   PUSHAD
001003ba  cd20                 INT 0x20
001003bc  ddw 100A4h
001003c0  8744241c             XCHG dword ptr [ESP + 0x1c],EAX
001003c4  e82fffffff           CALL 0x001002f8
001003c9  61                   POPAD
001003ca  eb06                 JMP 0x001003d2
001003cc  cd20                 INT 0x20
001003ce  ddw 100A4h
001003d2  85c0                 TEST EAX,EAX
001003d4  75d9                 JNZ 0x001003af
001003d6  c3                   RET

; ==== FUNCTION relocation_candidate_001003d7 entry=001003d7 sig=undefined relocation_candidate_001003d7(void)
001003d7  83624000             AND dword ptr [EDX + 0x40],0x0
001003db  8bda                 MOV EBX,EDX
001003dd  8b4330               MOV EAX,dword ptr [EBX + 0x30]
001003e0  85c0                 TEST EAX,EAX
001003e2  7406                 JZ 0x001003ea
001003e4  cd20                 INT 0x20
001003e6  ddw 2A000Eh
001003ea  8bc3                 MOV EAX,EBX
001003ec  e907ffffff           JMP 0x001002f8

; ==== FUNCTION sub_001003f1 entry=001003f1 sig=undefined sub_001003f1(void)
001003f1  8b6a3c               MOV EBP,dword ptr [EDX + 0x3c]
001003f4  8b448500             MOV EAX,dword ptr [EBP + EAX*0x4]
001003f8  83f8ff               CMP EAX,-0x1
001003fb  742a                 JZ 0x00100427
001003fd  894e0c               MOV dword ptr [ESI + 0xc],ECX
00100400  895e04               MOV dword ptr [ESI + 0x4],EBX
00100403  8906                 MOV dword ptr [ESI],EAX
00100405  cd20                 INT 0x20
00100407  ddw 1003Fh
0010040b  894608               MOV dword ptr [ESI + 0x8],EAX
0010040e  83c610               ADD ESI,0x10
00100411  3b720c               CMP ESI,dword ptr [EDX + 0xc]
00100414  7203                 JC 0x00100419
00100416  8b7208               MOV ESI,dword ptr [EDX + 0x8]
00100419  3b7214               CMP ESI,dword ptr [EDX + 0x14]
0010041c  7506                 JNZ 0x00100424
0010041e  804a1801             OR byte ptr [EDX + 0x18],0x1
00100422  eb03                 JMP 0x00100427
00100424  897210               MOV dword ptr [EDX + 0x10],ESI
00100427  c3                   RET

; ==== FUNCTION sub_00100428 entry=00100428 sig=undefined sub_00100428(void)
00100428  837a4000             CMP dword ptr [EDX + 0x40],0x0
0010042c  751f                 JNZ 0x0010044d
0010042e  837a3000             CMP dword ptr [EDX + 0x30],0x0
00100432  7419                 JZ 0x0010044d
00100434  53                   PUSH EBX
00100435  ff4234               INC dword ptr [EDX + 0x34]
00100438  cd20                 INT 0x20
0010043a  ddw 10003h
0010043e  bed7031000           MOV ESI,0x1003d7
00100443  cd20                 INT 0x20
00100445  ddw 10011h
00100449  897240               MOV dword ptr [EDX + 0x40],ESI
0010044c  5b                   POP EBX
0010044d  c3                   RET

; ==== FUNCTION sub_0010044e entry=0010044e sig=undefined sub_0010044e(void)
0010044e  83055000100001       ADD dword ptr [0x00100050],0x1
00100455  83155000100000       ADC dword ptr [0x00100050],0x0
0010045c  85ff                 TEST EDI,EDI
0010045e  74c7                 JZ 0x00100427

; ==== FUNCTION sub_00100460 entry=00100460 sig=undefined sub_00100460(void)
00100460  9c                   PUSHFD
00100461  fa                   CLI
00100462  56                   PUSH ESI
00100463  8b0d50001000         MOV ECX,dword ptr [0x00100050]
00100469  8b771c               MOV ESI,dword ptr [EDI + 0x1c]
0010046c  85f6                 TEST ESI,ESI
0010046e  7474                 JZ 0x001004e4
00100470  8b0496               MOV EAX,dword ptr [ESI + EDX*0x4]
00100473  a813                 TEST AL,0x13
00100475  8b7704               MOV ESI,dword ptr [EDI + 0x4]
00100478  7524                 JNZ 0x0010049e
0010047a  a80c                 TEST AL,0xc
0010047c  7466                 JZ 0x001004e4
0010047e  381c32               CMP byte ptr [EDX + ESI*0x1],BL
00100481  7461                 JZ 0x001004e4
00100483  81e380000000         AND EBX,0x80
00100489  881c32               MOV byte ptr [EDX + ESI*0x1],BL
0010048c  84db                 TEST BL,BL
0010048e  8b7714               MOV ESI,dword ptr [EDI + 0x14]
00100491  7803                 JS 0x00100496
00100493  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00100496  890c96               MOV dword ptr [ESI + EDX*0x4],ECX
00100499  0fb6eb               MOVZX EBP,BL
0010049c  eb10                 JMP 0x001004ae
0010049e  8beb                 MOV EBP,EBX
001004a0  2b2c32               SUB EBP,dword ptr [EDX + ESI*0x1]
001004a3  743f                 JZ 0x001004e4
001004a5  891c32               MOV dword ptr [EDX + ESI*0x1],EBX
001004a8  a810                 TEST AL,0x10
001004aa  7402                 JZ 0x001004ae
001004ac  8beb                 MOV EBP,EBX
001004ae  8b3554001000         MOV ESI,dword ptr [0x00100054]
001004b4  cd20                 INT 0x20
001004b6  ddw 100A3h
001004ba  7428                 JZ 0x001004e4
001004bc  39782c               CMP dword ptr [EAX + 0x2c],EDI
001004bf  751b                 JNZ 0x001004dc
001004c1  60                   PUSHAD
001004c2  92                   XCHG EAX,EDX
001004c3  e860ffffff           CALL 0x00100428
001004c8  8b7210               MOV ESI,dword ptr [EDX + 0x10]
001004cb  85f6                 TEST ESI,ESI
001004cd  740c                 JZ 0x001004db
001004cf  f60204               TEST byte ptr [EDX],0x4
001004d2  7402                 JZ 0x001004d6
001004d4  8bdd                 MOV EBX,EBP
001004d6  e816ffffff           CALL 0x001003f1
001004db  61                   POPAD
001004dc  cd20                 INT 0x20
001004de  ddw 100A4h
001004e2  75d8                 JNZ 0x001004bc
001004e4  5e                   POP ESI
001004e5  9d                   POPFD
001004e6  c3                   RET

; ==== FUNCTION relocation_candidate_001004e7 entry=001004e7 sig=undefined relocation_candidate_001004e7(void)
001004e7  83055000100001       ADD dword ptr [0x00100050],0x1
001004ee  83155000100000       ADC dword ptr [0x00100050],0x0
001004f5  8b4f1c               MOV ECX,dword ptr [EDI + 0x1c]
001004f8  85c9                 TEST ECX,ECX
001004fa  741d                 JZ 0x00100519
001004fc  33d2                 XOR EDX,EDX
001004fe  8b1c32               MOV EBX,dword ptr [EDX + ESI*0x1]
00100501  51                   PUSH ECX
00100502  e859ffffff           CALL 0x00100460
00100507  59                   POP ECX
00100508  f6049113             TEST byte ptr [ECX + EDX*0x4],0x13
0010050c  7405                 JZ 0x00100513
0010050e  83c204               ADD EDX,0x4
00100511  eb01                 JMP 0x00100514
00100513  42                   INC EDX
00100514  3b5708               CMP EDX,dword ptr [EDI + 0x8]
00100517  72e5                 JC 0x001004fe
00100519  c3                   RET
0010051a  85d2                 TEST EDX,EDX
0010051c  7407                 JZ 0x00100525
0010051e  c3                   RET

; ==== FUNCTION relocation_candidate_0010051f entry=0010051f sig=undefined relocation_candidate_0010051f(void)
0010051f  0fba2300             BT dword ptr [EBX],0x0
00100523  f5                   CMC
00100524  c3                   RET

; ==== FUNCTION relocation_candidate_00100525 entry=00100525 sig=undefined relocation_candidate_00100525(void)
00100525  bf7c001000           MOV EDI,0x10007c
0010052a  ff0560001000         INC dword ptr [0x00100060]
00100530  bd1f051000           MOV EBP,0x10051f
00100535  e816feffff           CALL 0x00100350
0010053a  ff0d60001000         DEC dword ptr [0x00100060]
00100540  c3                   RET

; ==== FUNCTION VxD_control entry=00100541 sig=undefined VxD_control(void)
00100541  83f81b               CMP EAX,0x1b
00100544  0f84b6fa2f00         JZ 0x00400000
0010054a  83f81c               CMP EAX,0x1c
0010054d  0f84b9fa0f00         JZ 0x0020000c
00100553  83f80f               CMP EAX,0xf
00100556  74c2                 JZ 0x0010051a
00100558  83f823               CMP EAX,0x23
0010055b  0f8447fe1f00         JZ 0x003003a8
00100561  f8                   CLC
00100562  c3                   RET
; undefined 1 bytes at 00100563

; ==== FUNCTION gap_code_00100564 entry=00100564 sig=undefined gap_code_00100564(void)
00100564  eb06                 JMP 0x0010056c

; ==== FUNCTION gap_code_00100566 entry=00100566 sig=undefined gap_code_00100566(void)
00100566  ff2570001000         JMP dword ptr [0x00100070]

; ==== FUNCTION relocation_candidate_0010056c entry=0010056c sig=undefined relocation_candidate_0010056c(void)
0010056c  ff1570001000         CALL dword ptr [0x00100070]
00100572  60                   PUSHAD
00100573  8bdf                 MOV EBX,EDI
00100575  bf7c001000           MOV EDI,0x10007c

; ==== FUNCTION relocation_candidate_0010057a entry=0010057a sig=undefined relocation_candidate_0010057a(void)
0010057a  90                   NOP
0010057b  33c9                 XOR ECX,ECX
0010057d  037774               ADD ESI,dword ptr [EDI + 0x74]
00100580  035f78               ADD EBX,dword ptr [EDI + 0x78]
00100583  034f7c               ADD ECX,dword ptr [EDI + 0x7c]
00100586  83e03c               AND EAX,0x3c
00100589  897720               MOV dword ptr [EDI + 0x20],ESI
0010058c  895f24               MOV dword ptr [EDI + 0x24],EBX
0010058f  894f28               MOV dword ptr [EDI + 0x28],ECX
00100592  8b443834             MOV EAX,dword ptr [EAX + EDI*0x1 + 0x34]
00100596  89472c               MOV dword ptr [EDI + 0x2c],EAX
00100599  33db                 XOR EBX,EBX
0010059b  cd20                 INT 0x20
0010059d  ddw C0009h
001005a1  c1e305               SHL EBX,0x5
001005a4  087f2e               OR byte ptr [EDI + 0x2e],BH
001005a7  8d7720               LEA ESI,[EDI + 0x20]
001005aa  e838ffffff           CALL 0x001004e7
001005af  33f6                 XOR ESI,ESI
001005b1  397730               CMP dword ptr [EDI + 0x30],ESI
001005b4  7414                 JZ 0x001005ca
001005b6  89742404             MOV dword ptr [ESP + 0x4],ESI
001005ba  893424               MOV dword ptr [ESP],ESI
001005bd  89742418             MOV dword ptr [ESP + 0x18],ESI
001005c1  8974241c             MOV dword ptr [ESP + 0x1c],ESI
001005c5  e8befcffff           CALL 0x00100288
001005ca  61                   POPAD
001005cb  c3                   RET

; ==== FUNCTION relocation_candidate_001005cc entry=001005cc sig=undefined relocation_candidate_001005cc(void)
001005cc  b808000c00           MOV EAX,0xc0008
001005d1  be6c051000           MOV ESI,0x10056c
001005d6  730f                 JNC 0x001005e7
001005d8  833d7000100000       CMP dword ptr [0x00100070],0x0
001005df  7515                 JNZ 0x001005f6
001005e1  cd20                 INT 0x20
001005e3  ddw 18090h
001005e7  833d7000100000       CMP dword ptr [0x00100070],0x0
001005ee  7406                 JZ 0x001005f6
001005f0  cd20                 INT 0x20
001005f2  ddw 1811Ch
001005f6  f8                   CLC
001005f7  c3                   RET

; ==== FUNCTION relocation_candidate_001005f8 entry=001005f8 sig=undefined relocation_candidate_001005f8(void)
001005f8  1bc0                 SBB EAX,EAX
001005fa  a3ac001000           MOV [0x001000ac],EAX
001005ff  f8                   CLC
00100600  c3                   RET
; undefined 3 bytes at 00100601

; ==== FUNCTION gap_code_00100604 entry=00100604 sig=undefined gap_code_00100604(void)
00100604  eb06                 JMP 0x0010060c

; ==== FUNCTION gap_code_00100606 entry=00100606 sig=undefined gap_code_00100606(void)
00100606  ff2500011000         JMP dword ptr [0x00100100]

; ==== FUNCTION relocation_candidate_0010060c entry=0010060c sig=undefined relocation_candidate_0010060c(void)
0010060c  ff1500011000         CALL dword ptr [0x00100100]
00100612  7231                 JC 0x00100645

; ==== FUNCTION sub_00100614 entry=00100614 sig=undefined sub_00100614(void)
00100614  60                   PUSHAD
00100615  bf14021000           MOV EDI,0x100214
0010061a  0fb6d1               MOVZX EDX,CL
0010061d  8bda                 MOV EBX,EDX
0010061f  80e27f               AND DL,0x7f

; ==== FUNCTION relocation_candidate_00100622 entry=00100622 sig=undefined relocation_candidate_00100622(void)
00100622  0a5720               OR DL,byte ptr [EDI + 0x20]
00100625  8dad00000000         LEA EBP,[EBP]
0010062b  80f9e0               CMP CL,0xe0
0010062e  0f94c1               SETZ CL
00100631  d0c9                 ROR CL,0x1
00100633  884f20               MOV byte ptr [EDI + 0x20],CL
00100636  740b                 JZ 0x00100643
00100638  80e380               AND BL,0x80
0010063b  80f380               XOR BL,0x80
0010063e  e80bfeffff           CALL 0x0010044e
00100643  61                   POPAD
00100644  f8                   CLC
00100645  c3                   RET

; ==== FUNCTION gap_code_00100646 entry=00100646 sig=undefined gap_code_00100646(void)
00100646  eb06                 JMP 0x0010064e

; ==== FUNCTION gap_code_00100648 entry=00100648 sig=undefined gap_code_00100648(void)
00100648  ff2504011000         JMP dword ptr [0x00100104]

; ==== FUNCTION relocation_candidate_0010064e entry=0010064e sig=undefined relocation_candidate_0010064e(void)
0010064e  9c                   PUSHFD
0010064f  50                   PUSH EAX
00100650  3ce0                 CMP AL,0xe0
00100652  0f94c0               SETZ AL
00100655  d0c8                 ROR AL,0x1
00100657  a234021000           MOV [0x00100234],AL
0010065c  58                   POP EAX
0010065d  9d                   POPFD
0010065e  ff2504011000         JMP dword ptr [0x00100104]

; ==== FUNCTION gap_code_00100664 entry=00100664 sig=undefined gap_code_00100664(void)
00100664  eb06                 JMP 0x0010066c

; ==== FUNCTION gap_code_00100666 entry=00100666 sig=undefined gap_code_00100666(void)
00100666  ff2508011000         JMP dword ptr [0x00100108]

; ==== FUNCTION relocation_candidate_0010066c entry=0010066c sig=undefined relocation_candidate_0010066c(void)
0010066c  9c                   PUSHFD
0010066d  60                   PUSHAD
0010066e  e30d                 JECXZ 0x0010067d
00100670  fc                   CLD
00100671  ac                   LODSB ESI
00100672  51                   PUSH ECX
00100673  8ac8                 MOV CL,AL
00100675  e89affffff           CALL 0x00100614
0010067a  59                   POP ECX
0010067b  e2f4                 LOOP 0x00100671
0010067d  61                   POPAD
0010067e  9d                   POPFD
0010067f  ff2508011000         JMP dword ptr [0x00100108]

; ==== FUNCTION relocation_candidate_00100685 entry=00100685 sig=undefined relocation_candidate_00100685(void)
00100685  9c                   PUSHFD
00100686  fa                   CLI
00100687  be0c061000           MOV ESI,0x10060c
0010068c  1bc0                 SBB EAX,EAX
0010068e  7336                 JNC 0x001006c6
00100690  40                   INC EAX
00100691  390500011000         CMP dword ptr [0x00100100],EAX
00100697  7560                 JNZ 0x001006f9
00100699  b812000d00           MOV EAX,0xd0012
0010069e  cd20                 INT 0x20
001006a0  ddw 10090h
001006a4  b813000d00           MOV EAX,0xd0013
001006a9  be4e061000           MOV ESI,0x10064e
001006ae  cd20                 INT 0x20
001006b0  ddw 10090h
001006b4  b807000d00           MOV EAX,0xd0007
001006b9  be6c061000           MOV ESI,0x10066c
001006be  cd20                 INT 0x20
001006c0  ddw 10090h
001006c4  eb33                 JMP 0x001006f9
001006c6  390500011000         CMP dword ptr [0x00100100],EAX
001006cc  742b                 JZ 0x001006f9
001006ce  b812000d00           MOV EAX,0xd0012
001006d3  cd20                 INT 0x20
001006d5  ddw 1011Ch
001006d9  b813000d00           MOV EAX,0xd0013
001006de  be4e061000           MOV ESI,0x10064e
001006e3  cd20                 INT 0x20
001006e5  ddw 1011Ch
001006e9  b807000d00           MOV EAX,0xd0007
001006ee  be6c061000           MOV ESI,0x10066c
001006f3  cd20                 INT 0x20
001006f5  ddw 1011Ch
001006f9  9d                   POPFD
001006fa  f8                   CLC
001006fb  c3                   RET

; ==== FUNCTION relocation_candidate_001006fc entry=001006fc sig=undefined relocation_candidate_001006fc(void)
001006fc  f9                   STC
001006fd  c3                   RET
; undefined 2 bytes at 001006fe

; ==== FUNCTION relocation_candidate_00100700 entry=00100700 sig=undefined relocation_candidate_00100700(void)
00100700  f8                   CLC
00100701  c3                   RET

; ==== FUNCTION gap_code_00100702 entry=00100702 sig=undefined gap_code_00100702(void)
00100702  eb06                 JMP 0x0010070a

; ==== FUNCTION gap_code_00100704 entry=00100704 sig=undefined gap_code_00100704(void)
00100704  ff2584021000         JMP dword ptr [0x00100284]

; ==== FUNCTION relocation_candidate_0010070a entry=0010070a sig=undefined relocation_candidate_0010070a(void)
0010070a  60                   PUSHAD
0010070b  83f810               CMP EAX,0x10
0010070e  731e                 JNC 0x0010072e
00100710  8b0c8540021000       MOV ECX,dword ptr [EAX*0x4 + 0x100240]
00100717  85c9                 TEST ECX,ECX
00100719  7413                 JZ 0x0010072e
0010071b  83790c00             CMP dword ptr [ECX + 0xc],0x0
0010071f  7c0d                 JL 0x0010072e
00100721  8bd0                 MOV EDX,EAX
00100723  bed4043000           MOV ESI,0x3004d4
00100728  cd20                 INT 0x20
0010072a  ddw 10010h
0010072e  61                   POPAD
0010072f  ff2584021000         JMP dword ptr [0x00100284]
; undefined 3 bytes at 00100735

; ==== FUNCTION sub_00200000 entry=00200000 sig=undefined sub_00200000(void)
00200000  33c0                 XOR EAX,EAX
00200002  87471c               XCHG dword ptr [EDI + 0x1c],EAX
00200005  50                   PUSH EAX
00200006  e8e3001000           CALL 0x003000ee
0020000b  c3                   RET

; ==== FUNCTION relocation_candidate_0020000c entry=0020000c sig=undefined relocation_candidate_0020000c(void)
0020000c  8b3554001000         MOV ESI,dword ptr [0x00100054]
00200012  0bf6                 OR ESI,ESI
00200014  7407                 JZ 0x0020001d
00200016  33c9                 XOR ECX,ECX
00200018  e87803f0ff           CALL 0x00100395
0020001d  bf7c001000           MOV EDI,0x10007c
00200022  e8d9ffffff           CALL 0x00200000
00200027  bf14021000           MOV EDI,0x100214
0020002c  e8cfffffff           CALL 0x00200000
00200031  e886000000           CALL 0x002000bc
00200036  e895000000           CALL 0x002000d0
0020003b  8b3554001000         MOV ESI,dword ptr [0x00100054]
00200041  0bf6                 OR ESI,ESI
00200043  7406                 JZ 0x0020004b
00200045  cd20                 INT 0x20
00200047  ddw 1009Ch
0020004b  8b3558001000         MOV ESI,dword ptr [0x00100058]
00200051  0bf6                 OR ESI,ESI
00200053  7406                 JZ 0x0020005b
00200055  cd20                 INT 0x20
00200057  ddw 1009Ch
0020005b  33f6                 XOR ESI,ESI
0020005d  873568001000         XCHG dword ptr [0x00100068],ESI
00200063  cd20                 INT 0x20
00200065  ddw 1003Eh
00200069  ff3564001000         PUSH dword ptr [0x00100064]
0020006f  cd20                 INT 0x20
00200071  ddw 17000Fh
00200075  83c404               ADD ESP,0x4
00200078  f8                   CLC
00200079  c3                   RET
; undefined 2 bytes at 0020007a

; ==== FUNCTION relocation_candidate_0020007c entry=0020007c sig=undefined relocation_candidate_0020007c(void)
0020007c  bf22061000           MOV EDI,0x100622
00200081  803f84               CMP byte ptr [EDI],0x84
00200084  7435                 JZ 0x002000bb
00200086  bd00010000           MOV EBP,0x100
0020008b  6a00                 PUSH 0x0
0020008d  55                   PUSH EBP
0020008e  cd20                 INT 0x20
00200090  ddw 1004Fh
00200094  83c408               ADD ESP,0x8
00200097  85c0                 TEST EAX,EAX
00200099  7420                 JZ 0x002000bb
0020009b  55                   PUSH EBP
0020009c  53                   PUSH EBX
0020009d  50                   PUSH EAX
0020009e  cd20                 INT 0x20
002000a0  ddw 1017Dh
002000a4  83c40c               ADD ESP,0xc
002000a7  9c                   PUSHFD
002000a8  fa                   CLI
002000a9  803800               CMP byte ptr [EAX],0x0
002000ac  7403                 JZ 0x002000b1
002000ae  c60784               MOV byte ptr [EDI],0x84
002000b1  66c747038a92         MOV word ptr [EDI + 0x3],0x928a
002000b7  894705               MOV dword ptr [EDI + 0x5],EAX
002000ba  9d                   POPFD
002000bb  c3                   RET

; ==== FUNCTION sub_002000bc entry=002000bc sig=undefined sub_002000bc(void)
002000bc  bf22061000           MOV EDI,0x100622
002000c1  803f8a               CMP byte ptr [EDI],0x8a
002000c4  7508                 JNZ 0x002000ce
002000c6  ff7702               PUSH dword ptr [EDI + 0x2]
002000c9  e820001000           CALL 0x003000ee
002000ce  c3                   RET
; undefined 1 bytes at 002000cf

; ==== FUNCTION sub_002000d0 entry=002000d0 sig=undefined sub_002000d0(void)
002000d0  833d5c00100000       CMP dword ptr [0x0010005c],0x0
002000d7  7410                 JZ 0x002000e9
002000d9  b80f004904           MOV EAX,0x449000f
002000de  bebb021000           MOV ESI,0x1002bb
002000e3  cd20                 INT 0x20
002000e5  ddw 1011Ch
002000e9  833d8402100000       CMP dword ptr [0x00100284],0x0
002000f0  7410                 JZ 0x00200102
002000f2  b80e004904           MOV EAX,0x449000e
002000f7  be0a071000           MOV ESI,0x10070a
002000fc  cd20                 INT 0x20
002000fe  ddw 1011Ch
00200102  cd20                 INT 0x20
00200104  ddw 10083h
00200108  cd20                 INT 0x20
0020010a  ddw 10085h
0020010e  cd20                 INT 0x20
00200110  ddw 10086h
00200114  33ed                 XOR EBP,EBP
00200116  33ff                 XOR EDI,EDI
00200118  873cad40021000       XCHG dword ptr [EBP*0x4 + 0x100240],EDI
0020011f  85ff                 TEST EDI,EDI
00200121  740b                 JZ 0x0020012e
00200123  e8d8feffff           CALL 0x00200000
00200128  57                   PUSH EDI
00200129  e8c0ff0f00           CALL 0x003000ee
0020012e  45                   INC EBP
0020012f  83fd10               CMP EBP,0x10
00200132  72e2                 JC 0x00200116
00200134  c3                   RET
00300000  undefined4 00000000h
00300004  undefined4 00000000h

; ==== FUNCTION relocation_candidate_00300008 entry=00300008 sig=undefined relocation_candidate_00300008(void)
00300008  33f6                 XOR ESI,ESI
0030000a  39356c001000         CMP dword ptr [0x0010006c],ESI
00300010  7415                 JZ 0x00300027
00300012  56                   PUSH ESI
00300013  56                   PUSH ESI
00300014  6833003000           PUSH 0x300033
00300019  cd20                 INT 0x20
0030001b  ddw 17000Eh
0030001f  83c40c               ADD ESP,0xc
00300022  a364001000           MOV [0x00100064],EAX
00300027  893568001000         MOV dword ptr [0x00100068],ESI
0030002d  c3                   RET
0030002e  db[5] 

; ==== FUNCTION relocation_candidate_00300033 entry=00300033 sig=undefined relocation_candidate_00300033(void)
00300033  56                   PUSH ESI
00300034  33f6                 XOR ESI,ESI
00300036  89356c001000         MOV dword ptr [0x0010006c],ESI
0030003c  393504003000         CMP dword ptr [0x00300004],ESI
00300042  7541                 JNZ 0x00300085
00300044  682e003000           PUSH 0x30002e
00300049  cd20                 INT 0x20
0030004b  ddw 170015h
0030004f  83c404               ADD ESP,0x4
00300052  85c0                 TEST EAX,EAX
00300054  0f848b000000         JZ 0x003000e5
0030005a  96                   XCHG EAX,ESI
0030005b  6a11                 PUSH 0x11
0030005d  56                   PUSH ESI
0030005e  cd20                 INT 0x20
00300060  ddw 170017h
00300064  83c408               ADD ESP,0x8
00300067  85c0                 TEST EAX,EAX
00300069  747a                 JZ 0x003000e5
0030006b  a300003000           MOV [0x00300000],EAX
00300070  6a46                 PUSH 0x46
00300072  56                   PUSH ESI
00300073  cd20                 INT 0x20
00300075  ddw 170017h
00300079  83c408               ADD ESP,0x8
0030007c  85c0                 TEST EAX,EAX
0030007e  7465                 JZ 0x003000e5
00300080  a304003000           MOV [0x00300004],EAX
00300085  6a00                 PUSH 0x0
00300087  6a04                 PUSH 0x4
00300089  6a00                 PUSH 0x0
0030008b  cd20                 INT 0x20
0030008d  ddw 170013h
00300091  83c40c               ADD ESP,0xc
00300094  85c0                 TEST EAX,EAX
00300096  744d                 JZ 0x003000e5
00300098  50                   PUSH EAX
00300099  8bc4                 MOV EAX,ESP
0030009b  52                   PUSH EDX
0030009c  50                   PUSH EAX
0030009d  6a04                 PUSH 0x4
0030009f  ff3500003000         PUSH dword ptr [0x00300000]
003000a5  6a00                 PUSH 0x0
003000a7  cd20                 INT 0x20
003000a9  ddw 170018h
003000ad  83c410               ADD ESP,0x10
003000b0  58                   POP EAX
003000b1  c10010               ROL dword ptr [EAX],0x10
003000b4  50                   PUSH EAX
003000b5  6a04                 PUSH 0x4
003000b7  ff3504003000         PUSH dword ptr [0x00300004]
003000bd  6a00                 PUSH 0x0
003000bf  cd20                 INT 0x20
003000c1  ddw 170018h
003000c5  83c410               ADD ESP,0x10
003000c8  cd20                 INT 0x20
003000ca  ddw 170014h
003000ce  59                   POP ECX
003000cf  be08003000           MOV ESI,0x300008
003000d4  b850c30000           MOV EAX,0xc350
003000d9  cd20                 INT 0x20
003000db  ddw 1003Ch
003000df  893568001000         MOV dword ptr [0x00100068],ESI
003000e5  83256400100000       AND dword ptr [0x00100064],0x0
003000ec  5e                   POP ESI
003000ed  c3                   RET

; ==== FUNCTION relocation_candidate_003000ee entry=003000ee sig=undefined relocation_candidate_003000ee(void)
003000ee  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
003000f2  e30c                 JECXZ 0x00300100
003000f4  6a00                 PUSH 0x0
003000f6  51                   PUSH ECX
003000f7  cd20                 INT 0x20
003000f9  ddw 10051h
003000fd  83c408               ADD ESP,0x8
00300100  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_00300103 entry=00300103 sig=undefined relocation_candidate_00300103(void)
00300103  60                   PUSHAD
00300104  8b3558001000         MOV ESI,dword ptr [0x00100058]
0030010a  cd20                 INT 0x20
0030010c  ddw 100A1h
00300110  723c                 JC 0x0030014e
00300112  97                   XCHG EAX,EDI
00300113  ff773c               PUSH dword ptr [EDI + 0x3c]
00300116  e8d3ffffff           CALL 0x003000ee
0030011b  ff7708               PUSH dword ptr [EDI + 0x8]
0030011e  e8cbffffff           CALL 0x003000ee
00300123  8b4730               MOV EAX,dword ptr [EDI + 0x30]
00300126  85c0                 TEST EAX,EAX
00300128  7406                 JZ 0x00300130
0030012a  cd20                 INT 0x20
0030012c  ddw 2A0014h
00300130  33f6                 XOR ESI,ESI
00300132  877740               XCHG dword ptr [EDI + 0x40],ESI
00300135  cd20                 INT 0x20
00300137  ddw 10003h
0030013b  cd20                 INT 0x20
0030013d  ddw 10013h
00300141  97                   XCHG EAX,EDI
00300142  8b3558001000         MOV ESI,dword ptr [0x00100058]
00300148  cd20                 INT 0x20
0030014a  ddw 100A2h
0030014e  61                   POPAD
0030014f  c3                   RET

; ==== FUNCTION sub_00300150 entry=00300150 sig=undefined sub_00300150(void)
00300150  8b6e10               MOV EBP,dword ptr [ESI + 0x10]
00300153  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
00300156  394d00               CMP dword ptr [EBP],ECX
00300159  7560                 JNZ 0x003001bb
0030015b  6bc90c               IMUL ECX,ECX,0xc
0030015e  6a01                 PUSH 0x1
00300160  51                   PUSH ECX
00300161  cd20                 INT 0x20
00300163  ddw 1004Fh
00300167  83c408               ADD ESP,0x8
0030016a  85c0                 TEST EAX,EAX
0030016c  0f84c8000000         JZ 0x0030023a
00300172  8bd8                 MOV EBX,EAX
00300174  8b4d04               MOV ECX,dword ptr [EBP + 0x4]
00300177  8b6d08               MOV EBP,dword ptr [EBP + 0x8]
0030017a  e30e                 JECXZ 0x0030018a
0030017c  8b5504               MOV EDX,dword ptr [EBP + 0x4]
0030017f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00300182  890493               MOV dword ptr [EBX + EDX*0x4],EAX
00300185  83c510               ADD EBP,0x10
00300188  e2f2                 LOOP 0x0030017c
0030018a  b905000000           MOV ECX,0x5
0030018f  cd20                 INT 0x20
00300191  ddw 1001Fh
00300195  8bc3                 MOV EAX,EBX
00300197  87471c               XCHG dword ptr [EDI + 0x1c],EAX
0030019a  50                   PUSH EAX
0030019b  e84effffff           CALL 0x003000ee
003001a0  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
003001a3  8b01                 MOV EAX,dword ptr [ECX]
003001a5  c1e002               SHL EAX,0x2
003001a8  03d8                 ADD EBX,EAX
003001aa  895f14               MOV dword ptr [EDI + 0x14],EBX
003001ad  03d8                 ADD EBX,EAX
003001af  895f18               MOV dword ptr [EDI + 0x18],EBX
003001b2  cd20                 INT 0x20
003001b4  ddw 10020h
003001b8  33c0                 XOR EAX,EAX
003001ba  c3                   RET
003001bb  b81f000000           MOV EAX,0x1f
003001c0  c3                   RET

; ==== FUNCTION FUN_003001c1 entry=003001c1 sig=undefined FUN_003001c1(void)
003001c1  837f1c00             CMP dword ptr [EDI + 0x1c],0x0
003001c5  7509                 JNZ 0x003001d0
003001c7  e884ffffff           CALL 0x00300150
003001cc  85c0                 TEST EAX,EAX
003001ce  7516                 JNZ 0x003001e6
003001d0  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
003001d3  8b5628               MOV EDX,dword ptr [ESI + 0x28]
003001d6  56                   PUSH ESI
003001d7  e8ea00e0ff           CALL 0x001002c6
003001dc  5e                   POP ESI
003001dd  725b                 JC 0x0030023a
003001df  8b5e18               MOV EBX,dword ptr [ESI + 0x18]
003001e2  8903                 MOV dword ptr [EBX],EAX
003001e4  33c0                 XOR EAX,EAX
003001e6  c3                   RET

; ==== FUNCTION relocation_candidate_003001e7 entry=003001e7 sig=undefined relocation_candidate_003001e7(void)
003001e7  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
003001ea  8b07                 MOV EAX,dword ptr [EDI]
003001ec  85c0                 TEST EAX,EAX
003001ee  7405                 JZ 0x003001f5
003001f0  e80301e0ff           CALL 0x001002f8
003001f5  33c0                 XOR EAX,EAX
003001f7  c3                   RET

; ==== FUNCTION relocation_candidate_003001f8 entry=003001f8 sig=undefined relocation_candidate_003001f8(void)
003001f8  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
003001fb  8b1f                 MOV EBX,dword ptr [EDI]
003001fd  f60302               TEST byte ptr [EBX],0x2
00300200  753d                 JNZ 0x0030023f
00300202  33c0                 XOR EAX,EAX
00300204  87433c               XCHG dword ptr [EBX + 0x3c],EAX
00300207  50                   PUSH EAX
00300208  e8e1feffff           CALL 0x003000ee
0030020d  8b6f04               MOV EBP,dword ptr [EDI + 0x4]
00300210  896b38               MOV dword ptr [EBX + 0x38],EBP
00300213  c1e502               SHL EBP,0x2
00300216  6a01                 PUSH 0x1
00300218  55                   PUSH EBP
00300219  cd20                 INT 0x20
0030021b  ddw 1004Fh
0030021f  83c408               ADD ESP,0x8
00300222  85c0                 TEST EAX,EAX
00300224  7414                 JZ 0x0030023a
00300226  89433c               MOV dword ptr [EBX + 0x3c],EAX
00300229  55                   PUSH EBP
0030022a  ff7708               PUSH dword ptr [EDI + 0x8]
0030022d  50                   PUSH EAX
0030022e  cd20                 INT 0x20
00300230  ddw 1017Dh
00300234  83c40c               ADD ESP,0xc
00300237  33c0                 XOR EAX,EAX
00300239  c3                   RET
0030023a  33c0                 XOR EAX,EAX
0030023c  b008                 MOV AL,0x8
0030023e  c3                   RET
0030023f  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00300242  832100               AND dword ptr [ECX],0x0
00300245  b8aa000000           MOV EAX,0xaa
0030024a  c3                   RET

; ==== FUNCTION relocation_candidate_0030024b entry=0030024b sig=undefined relocation_candidate_0030024b(void)
0030024b  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
0030024e  8b07                 MOV EAX,dword ptr [EDI]
00300250  8b3558001000         MOV ESI,dword ptr [0x00100058]
00300256  cd20                 INT 0x20
00300258  ddw 100A1h
0030025c  7241                 JC 0x0030029f
0030025e  800802               OR byte ptr [EAX],0x2
00300261  8b3554001000         MOV ESI,dword ptr [0x00100054]
00300267  cd20                 INT 0x20
00300269  ddw 1009Eh
0030026d  8b782c               MOV EDI,dword ptr [EAX + 0x2c]
00300270  ff470c               INC dword ptr [EDI + 0xc]
00300273  8b0f                 MOV ECX,dword ptr [EDI]
00300275  7505                 JNZ 0x0030027c
00300277  f9                   STC
00300278  60                   PUSHAD
00300279  ff11                 CALL dword ptr [ECX]
0030027b  61                   POPAD
0030027c  f60001               TEST byte ptr [EAX],0x1
0030027f  7409                 JZ 0x0030028a
00300281  ff4710               INC dword ptr [EDI + 0x10]
00300284  7504                 JNZ 0x0030028a
00300286  f9                   STC
00300287  ff5104               CALL dword ptr [ECX + 0x4]
0030028a  33c0                 XOR EAX,EAX
0030028c  c3                   RET

; ==== FUNCTION relocation_candidate_0030028d entry=0030028d sig=undefined relocation_candidate_0030028d(void)
0030028d  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
00300290  8b07                 MOV EAX,dword ptr [EDI]
00300292  f60002               TEST byte ptr [EAX],0x2
00300295  7423                 JZ 0x003002ba
00300297  e86600e0ff           CALL 0x00100302
0030029c  33c0                 XOR EAX,EAX
0030029e  c3                   RET
0030029f  b857000000           MOV EAX,0x57
003002a4  c3                   RET

; ==== FUNCTION relocation_candidate_003002a5 entry=003002a5 sig=undefined relocation_candidate_003002a5(void)
003002a5  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
003002a8  8b1f                 MOV EBX,dword ptr [EDI]
003002aa  8b4704               MOV EAX,dword ptr [EDI + 0x4]
003002ad  874330               XCHG dword ptr [EBX + 0x30],EAX
003002b0  85c0                 TEST EAX,EAX
003002b2  7406                 JZ 0x003002ba
003002b4  cd20                 INT 0x20
003002b6  ddw 2A0014h
003002ba  33c0                 XOR EAX,EAX
003002bc  c3                   RET

; ==== FUNCTION relocation_candidate_003002bd entry=003002bd sig=undefined relocation_candidate_003002bd(void)
003002bd  8b7610               MOV ESI,dword ptr [ESI + 0x10]
003002c0  8b1e                 MOV EBX,dword ptr [ESI]
003002c2  8b7604               MOV ESI,dword ptr [ESI + 0x4]
003002c5  f60302               TEST byte ptr [EBX],0x2
003002c8  0f8577ffffff         JNZ 0x00300245
003002ce  33c0                 XOR EAX,EAX
003002d0  c1e604               SHL ESI,0x4
003002d3  7417                 JZ 0x003002ec
003002d5  83c610               ADD ESI,0x10
003002d8  6a00                 PUSH 0x0
003002da  56                   PUSH ESI
003002db  cd20                 INT 0x20
003002dd  ddw 1004Fh
003002e1  83c408               ADD ESP,0x8
003002e4  85c0                 TEST EAX,EAX
003002e6  0f844effffff         JZ 0x0030023a
003002ec  b905000000           MOV ECX,0x5
003002f1  cd20                 INT 0x20
003002f3  ddw 1001Fh
003002f7  03f0                 ADD ESI,EAX
003002f9  894310               MOV dword ptr [EBX + 0x10],EAX
003002fc  894314               MOV dword ptr [EBX + 0x14],EAX
003002ff  89730c               MOV dword ptr [EBX + 0xc],ESI
00300302  874308               XCHG dword ptr [EBX + 0x8],EAX
00300305  50                   PUSH EAX
00300306  e8e3fdffff           CALL 0x003000ee
0030030b  cd20                 INT 0x20
0030030d  ddw 10020h
00300311  33c0                 XOR EAX,EAX
00300313  c3                   RET

; ==== FUNCTION relocation_candidate_00300314 entry=00300314 sig=undefined relocation_candidate_00300314(void)
00300314  8b7e18               MOV EDI,dword ptr [ESI + 0x18]
00300317  c70750001000         MOV dword ptr [EDI],0x100050
0030031d  33c0                 XOR EAX,EAX
0030031f  c3                   RET
00300320  db[136] 

; ==== FUNCTION relocation_candidate_003003a8 entry=003003a8 sig=undefined relocation_candidate_003003a8(void)
003003a8  e32e                 JECXZ 0x003003d8
003003aa  81e900010000         SUB ECX,0x100
003003b0  83f911               CMP ECX,0x11
003003b3  7330                 JNC 0x003003e5
003003b5  ba20033000           MOV EDX,0x300320
003003ba  33c0                 XOR EAX,EAX
003003bc  668b44ca04           MOV AX,word ptr [EDX + ECX*0x8 + 0x4]
003003c1  394614               CMP dword ptr [ESI + 0x14],EAX
003003c4  7531                 JNZ 0x003003f7
003003c6  668b44ca06           MOV AX,word ptr [EDX + ECX*0x8 + 0x6]
003003cb  39461c               CMP dword ptr [ESI + 0x1c],EAX
003003ce  7527                 JNZ 0x003003f7
003003d0  8b7e20               MOV EDI,dword ptr [ESI + 0x20]
003003d3  8907                 MOV dword ptr [EDI],EAX
003003d5  ff24ca               JMP dword ptr [EDX + ECX*0x8]
003003d8  b504                 MOV CH,0x4
003003da  33c0                 XOR EAX,EAX
003003dc  c3                   RET

; ==== FUNCTION relocation_candidate_003003dd entry=003003dd sig=undefined relocation_candidate_003003dd(void)
003003dd  e84301e0ff           CALL 0x00100525
003003e2  33c0                 XOR EAX,EAX
003003e4  c3                   RET
003003e5  837e0cff             CMP dword ptr [ESI + 0xc],-0x1
003003e9  7508                 JNZ 0x003003f3
003003eb  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
003003ee  e8a2ffdfff           CALL 0x00100395
003003f3  33c0                 XOR EAX,EAX
003003f5  40                   INC EAX
003003f6  c3                   RET
003003f7  b857000000           MOV EAX,0x57
003003fc  c3                   RET
; undefined 3 bytes at 003003fd
00300400  undefined4 00000000h

; ==== FUNCTION relocation_candidate_00300404 entry=00300404 sig=undefined relocation_candidate_00300404(void)
00300404  cd20                 INT 0x20
00300406  ddw C0000h
0030040a  3d00040000           CMP EAX,0x400
0030040f  0f82cd010000         JC 0x003005e2
00300415  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
00300418  bf7a051000           MOV EDI,0x10057a
0030041d  837b0c02             CMP dword ptr [EBX + 0xc],0x2
00300421  7629                 JBE 0x0030044c
00300423  66813f9033           CMP word ptr [EDI],0x3390
00300428  7522                 JNZ 0x0030044c
0030042a  66c7070fbf           MOV word ptr [EDI],0xbf0f
0030042f  60                   PUSHAD
00300430  33f6                 XOR ESI,ESI
00300432  33ff                 XOR EDI,EDI
00300434  33c0                 XOR EAX,EAX
00300436  8d4e01               LEA ECX,[ESI + 0x1]
00300439  cd20                 INT 0x20
0030043b  ddw C0008h
0030043f  85c9                 TEST ECX,ECX
00300441  7902                 JNS 0x00300445
00300443  f7d9                 NEG ECX
00300445  890d00043000         MOV dword ptr [0x00300400],ECX
0030044b  61                   POPAD
0030044c  a100043000           MOV EAX,[0x00300400]
00300451  89430c               MOV dword ptr [EBX + 0xc],EAX
00300454  bf7c001000           MOV EDI,0x10007c
00300459  e963fdffff           JMP 0x003001c1

; ==== FUNCTION relocation_candidate_0030045e entry=0030045e sig=undefined relocation_candidate_0030045e(void)
0030045e  bf7c001000           MOV EDI,0x10007c
00300463  837f0cff             CMP dword ptr [EDI + 0xc],-0x1
00300467  750b                 JNZ 0x00300474
00300469  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0030046c  8b00                 MOV EAX,dword ptr [EAX]
0030046e  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
00300471  89470c               MOV dword ptr [EDI + 0xc],EAX
00300474  33c0                 XOR EAX,EAX
00300476  c3                   RET
; undefined 1 bytes at 00300477

; ==== FUNCTION relocation_candidate_00300478 entry=00300478 sig=undefined relocation_candidate_00300478(void)
00300478  cd20                 INT 0x20
0030047a  ddw D0000h
0030047e  3d0a020000           CMP EAX,0x20a
00300483  0f8259010000         JC 0x003005e2
00300489  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
0030048c  8b5b0c               MOV EBX,dword ptr [EBX + 0xc]
0030048f  0bdb                 OR EBX,EBX
00300491  7405                 JZ 0x00300498
00300493  e8e4fbefff           CALL 0x0020007c
00300498  bf14021000           MOV EDI,0x100214
0030049d  e91ffdffff           JMP 0x003001c1

; ==== FUNCTION relocation_candidate_003004a2 entry=003004a2 sig=undefined relocation_candidate_003004a2(void)
003004a2  bb14021000           MOV EBX,0x100214
003004a7  837b0cff             CMP dword ptr [EBX + 0xc],-0x1
003004ab  7522                 JNZ 0x003004cf
003004ad  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
003004b0  8bdf                 MOV EBX,EDI
003004b2  6a40                 PUSH 0x40
003004b4  59                   POP ECX
003004b5  33c0                 XOR EAX,EAX
003004b7  f3ab                 STOSD.REP ES:EDI
003004b9  8b4610               MOV EAX,dword ptr [ESI + 0x10]
003004bc  8b4004               MOV EAX,dword ptr [EAX + 0x4]
003004bf  a801                 TEST AL,0x1
003004c1  7404                 JZ 0x003004c7
003004c3  804b7080             OR byte ptr [EBX + 0x70],0x80
003004c7  a802                 TEST AL,0x2
003004c9  7404                 JZ 0x003004cf
003004cb  804b3a80             OR byte ptr [EBX + 0x3a],0x80
003004cf  33c0                 XOR EAX,EAX
003004d1  c3                   RET
; undefined 2 bytes at 003004d2

; ==== FUNCTION relocation_candidate_003004d4 entry=003004d4 sig=undefined relocation_candidate_003004d4(void)
003004d4  8b1c9540021000       MOV EBX,dword ptr [EDX*0x4 + 0x100240]

; ==== FUNCTION sub_003004db entry=003004db sig=undefined sub_003004db(void)
003004db  81ec10020000         SUB ESP,0x210
003004e1  8d942410010000       LEA EDX,[ESP + 0x110]
003004e8  8bfc                 MOV EDI,ESP
003004ea  b984000000           MOV ECX,0x84
003004ef  33c0                 XOR EAX,EAX
003004f1  f3ab                 STOSD.REP ES:EDI
003004f3  48                   DEC EAX
003004f4  8d7a18               LEA EDI,[EDX + 0x18]
003004f7  ab                   STOSD ES:EDI
003004f8  ab                   STOSD ES:EDI
003004f9  ab                   STOSD ES:EDI
003004fa  ab                   STOSD ES:EDI
003004fb  68ff3f0f00           PUSH 0xf3fff
00300500  8bcc                 MOV ECX,ESP
00300502  8b4320               MOV EAX,dword ptr [EBX + 0x20]
00300505  cd20                 INT 0x20
00300507  ddw 4490003h
0030050b  85c0                 TEST EAX,EAX
0030050d  58                   POP EAX
0030050e  0f888c000000         JS 0x003005a0
00300514  8dbc2410010000       LEA EDI,[ESP + 0x110]
0030051b  8bf4                 MOV ESI,ESP
0030051d  8b4718               MOV EAX,dword ptr [EDI + 0x18]
00300520  8b4f1c               MOV ECX,dword ptr [EDI + 0x1c]
00300523  8b5720               MOV EDX,dword ptr [EDI + 0x20]
00300526  8b6f24               MOV EBP,dword ptr [EDI + 0x24]
00300529  894620               MOV dword ptr [ESI + 0x20],EAX
0030052c  894e24               MOV dword ptr [ESI + 0x24],ECX
0030052f  895628               MOV dword ptr [ESI + 0x28],EDX
00300532  896e2c               MOV dword ptr [ESI + 0x2c],EBP
00300535  8d4e4f               LEA ECX,[ESI + 0x4f]
00300538  8b4728               MOV EAX,dword ptr [EDI + 0x28]
0030053b  e869000000           CALL 0x003005a9
00300540  8d4e6f               LEA ECX,[ESI + 0x6f]
00300543  8b472c               MOV EAX,dword ptr [EDI + 0x2c]
00300546  e85e000000           CALL 0x003005a9
0030054b  8d8e8f000000         LEA ECX,[ESI + 0x8f]
00300551  8b4730               MOV EAX,dword ptr [EDI + 0x30]
00300554  e850000000           CALL 0x003005a9
00300559  8d8eaf000000         LEA ECX,[ESI + 0xaf]
0030055f  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00300562  e842000000           CALL 0x003005a9
00300567  8b07                 MOV EAX,dword ptr [EDI]
00300569  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
0030056c  8b5708               MOV EDX,dword ptr [EDI + 0x8]
0030056f  8906                 MOV dword ptr [ESI],EAX
00300571  894e04               MOV dword ptr [ESI + 0x4],ECX
00300574  895608               MOV dword ptr [ESI + 0x8],EDX
00300577  8b470c               MOV EAX,dword ptr [EDI + 0xc]
0030057a  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
0030057d  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00300580  894614               MOV dword ptr [ESI + 0x14],EAX
00300583  894e18               MOV dword ptr [ESI + 0x18],ECX
00300586  89561c               MOV dword ptr [ESI + 0x1c],EDX
00300589  33c0                 XOR EAX,EAX
0030058b  89460c               MOV dword ptr [ESI + 0xc],EAX
0030058e  894610               MOV dword ptr [ESI + 0x10],EAX
00300591  9c                   PUSHFD
00300592  fa                   CLI
00300593  8bfb                 MOV EDI,EBX
00300595  e84dffdfff           CALL 0x001004e7
0030059a  9d                   POPFD
0030059b  e8e8fcdfff           CALL 0x00100288
003005a0  81c410020000         ADD ESP,0x210
003005a6  33c0                 XOR EAX,EAX
003005a8  c3                   RET

; ==== FUNCTION sub_003005a9 entry=003005a9 sig=undefined sub_003005a9(void)
003005a9  85c0                 TEST EAX,EAX
003005ab  740e                 JZ 0x003005bb
003005ad  03c0                 ADD EAX,EAX
003005af  1bd2                 SBB EDX,EDX
003005b1  83e280               AND EDX,0xffffff80
003005b4  8811                 MOV byte ptr [ECX],DL
003005b6  49                   DEC ECX
003005b7  85c0                 TEST EAX,EAX
003005b9  75f2                 JNZ 0x003005ad
003005bb  c3                   RET

; ==== FUNCTION relocation_candidate_003005bc entry=003005bc sig=undefined relocation_candidate_003005bc(void)
003005bc  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
003005bf  8b07                 MOV EAX,dword ptr [EDI]
003005c1  8b582c               MOV EBX,dword ptr [EAX + 0x2c]
003005c4  55                   PUSH EBP
003005c5  e811ffffff           CALL 0x003004db
003005ca  5d                   POP EBP
003005cb  c3                   RET

; ==== FUNCTION relocation_candidate_003005cc entry=003005cc sig=undefined relocation_candidate_003005cc(void)
003005cc  b849040000           MOV EAX,0x449
003005d1  cd20                 INT 0x20
003005d3  ddw 10146h
003005d7  33c0                 XOR EAX,EAX
003005d9  e306                 JECXZ 0x003005e1
003005db  0fb74108             MOVZX EAX,word ptr [ECX + 0x8]
003005df  86c4                 XCHG AH,AL
003005e1  c3                   RET

; ==== FUNCTION FUN_003005e2 entry=003005e2 sig=undefined FUN_003005e2(void)
003005e2  b877000000           MOV EAX,0x77
003005e7  c3                   RET

; ==== FUNCTION relocation_candidate_003005e8 entry=003005e8 sig=undefined relocation_candidate_003005e8(void)
003005e8  e8dfffffff           CALL 0x003005cc
003005ed  3d02010000           CMP EAX,0x102
003005f2  72ee                 JC 0x003005e2
003005f4  8b6e10               MOV EBP,dword ptr [ESI + 0x10]
003005f7  8b6d0c               MOV EBP,dword ptr [EBP + 0xc]
003005fa  bb40021000           MOV EBX,0x100240
003005ff  83fd10               CMP EBP,0x10
00300602  7758                 JA 0x0030065c
00300604  8b3cab               MOV EDI,dword ptr [EBX + EBP*0x4]
00300607  85ff                 TEST EDI,EDI
00300609  754c                 JNZ 0x00300657
0030060b  b905000000           MOV ECX,0x5
00300610  cd20                 INT 0x20
00300612  ddw 1001Fh
00300616  8b3cab               MOV EDI,dword ptr [EBX + EBP*0x4]
00300619  85ff                 TEST EDI,EDI
0030061b  7534                 JNZ 0x00300651
0030061d  6a01                 PUSH 0x1
0030061f  6834010000           PUSH 0x134
00300624  cd20                 INT 0x20
00300626  ddw 1004Fh
0030062a  83c408               ADD ESP,0x8
0030062d  85c0                 TEST EAX,EAX
0030062f  7431                 JZ 0x00300662
00300631  97                   XCHG EAX,EDI
00300632  8d4f24               LEA ECX,[EDI + 0x24]
00300635  894f04               MOV dword ptr [EDI + 0x4],ECX
00300638  c70738021000         MOV dword ptr [EDI],0x100238
0030063e  c7470810010000       MOV dword ptr [EDI + 0x8],0x110
00300645  896f20               MOV dword ptr [EDI + 0x20],EBP
00300648  ff4f0c               DEC dword ptr [EDI + 0xc]
0030064b  ff4f10               DEC dword ptr [EDI + 0x10]
0030064e  893cab               MOV dword ptr [EBX + EBP*0x4],EDI
00300651  cd20                 INT 0x20
00300653  ddw 10020h
00300657  e965fbffff           JMP 0x003001c1
0030065c  b857000000           MOV EAX,0x57
00300661  c3                   RET
00300662  cd20                 INT 0x20
00300664  ddw 10020h
00300668  33c0                 XOR EAX,EAX
0030066a  b008                 MOV AL,0x8
0030066c  c3                   RET

; ==== FUNCTION relocation_candidate_0030066d entry=0030066d sig=undefined relocation_candidate_0030066d(void)
0030066d  ba80021000           MOV EDX,0x100280
00300672  833a00               CMP dword ptr [EDX],0x0
00300675  743d                 JZ 0x003006b4
00300677  7f11                 JG 0x0030068a
00300679  e84effffff           CALL 0x003005cc
0030067e  3d02010000           CMP EAX,0x102
00300683  1bc0                 SBB EAX,EAX
00300685  40                   INC EAX
00300686  8902                 MOV dword ptr [EDX],EAX
00300688  742a                 JZ 0x003006b4
0030068a  b818000000           MOV EAX,0x18
0030068f  2be0                 SUB ESP,EAX
00300691  890424               MOV dword ptr [ESP],EAX
00300694  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00300697  8b00                 MOV EAX,dword ptr [EAX]
00300699  8bcc                 MOV ECX,ESP
0030069b  cd20                 INT 0x20
0030069d  ddw 4490002h
003006a1  8b7e18               MOV EDI,dword ptr [ESI + 0x18]
003006a4  ab                   STOSD ES:EDI
003006a5  8d742404             LEA ESI,[ESP + 0x4]
003006a9  a5                   MOVSD ES:EDI,ESI
003006aa  a5                   MOVSD ES:EDI,ESI
003006ab  a5                   MOVSD ES:EDI,ESI
003006ac  a5                   MOVSD ES:EDI,ESI
003006ad  a5                   MOVSD ES:EDI,ESI
003006ae  83c418               ADD ESP,0x18
003006b1  33c0                 XOR EAX,EAX
003006b3  c3                   RET
003006b4  e929ffffff           JMP 0x003005e2

; ==== FUNCTION relocation_candidate_003006b9 entry=003006b9 sig=undefined relocation_candidate_003006b9(void)
003006b9  cd20                 INT 0x20
003006bb  ddw 4498004h

; ==== FUNCTION VxD_service_tail_003006bf entry=003006bf sig=undefined VxD_service_tail_003006bf(void)
003006bf  cd20                 INT 0x20
003006c1  ddw 4498006h

; ==== FUNCTION VxD_service_tail_003006c5 entry=003006c5 sig=undefined VxD_service_tail_003006c5(void)
003006c5  cd20                 INT 0x20
003006c7  ddw 4498007h

; ==== FUNCTION VxD_service_tail_003006cb entry=003006cb sig=undefined VxD_service_tail_003006cb(void)
003006cb  cd20                 INT 0x20
003006cd  ddw 4498008h

; ==== FUNCTION VxD_service_tail_003006d1 entry=003006d1 sig=undefined VxD_service_tail_003006d1(void)
003006d1  cd20                 INT 0x20
003006d3  ddw 4498009h

; ==== FUNCTION VxD_service_tail_003006d7 entry=003006d7 sig=undefined VxD_service_tail_003006d7(void)
003006d7  cd20                 INT 0x20
003006d9  ddw 449800Ah

; ==== FUNCTION VxD_service_tail_003006dd entry=003006dd sig=undefined VxD_service_tail_003006dd(void)
003006dd  cd20                 INT 0x20
003006df  ddw 449800Bh

; ==== FUNCTION VxD_service_tail_003006e3 entry=003006e3 sig=undefined VxD_service_tail_003006e3(void)
003006e3  cd20                 INT 0x20
003006e5  ddw 449800Ch

; ==== FUNCTION VxD_service_tail_003006e9 entry=003006e9 sig=undefined VxD_service_tail_003006e9(void)
003006e9  cd20                 INT 0x20
003006eb  ddw 449800Dh

; ==== FUNCTION relocation_candidate_003006ef entry=003006ef sig=undefined relocation_candidate_003006ef(void)
003006ef  833d8002100000       CMP dword ptr [0x00100280],0x0
003006f6  7ebc                 JLE 0x003006b4
003006f8  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
003006fb  8b07                 MOV EAX,dword ptr [EDI]
003006fd  83f809               CMP EAX,0x9
00300700  73b2                 JNC 0x003006b4
00300702  03c0                 ADD EAX,EAX
00300704  8d9c40b9063000       LEA EBX,[EAX + EAX*0x2 + 0x3006b9]
0030070b  56                   PUSH ESI
0030070c  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
0030070f  8b07                 MOV EAX,dword ptr [EDI]
00300711  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
00300714  8b5708               MOV EDX,dword ptr [EDI + 0x8]
00300717  8b770c               MOV ESI,dword ptr [EDI + 0xc]
0030071a  8b7f10               MOV EDI,dword ptr [EDI + 0x10]
0030071d  ffd3                 CALL EBX
0030071f  5e                   POP ESI
00300720  8b7618               MOV ESI,dword ptr [ESI + 0x18]
00300723  8906                 MOV dword ptr [ESI],EAX
00300725  33c0                 XOR EAX,EAX
00300727  c3                   RET

; ==== FUNCTION relocation_candidate_00300728 entry=00300728 sig=undefined relocation_candidate_00300728(void)
00300728  e89ffeffff           CALL 0x003005cc
0030072d  3d02010000           CMP EAX,0x102
00300732  7c80                 JL 0x003006b4
00300734  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
00300737  8b1b                 MOV EBX,dword ptr [EBX]
00300739  8b7e18               MOV EDI,dword ptr [ESI + 0x18]
0030073c  83ec40               SUB ESP,0x40
0030073f  8bf4                 MOV ESI,ESP
00300741  b8ff3f0100           MOV EAX,0x13fff
00300746  e824000000           CALL 0x0030076f
0030074b  b83f000200           MOV EAX,0x2003f
00300750  e81a000000           CALL 0x0030076f
00300755  b83f000400           MOV EAX,0x4003f
0030075a  e810000000           CALL 0x0030076f
0030075f  b83f000800           MOV EAX,0x8003f
00300764  e806000000           CALL 0x0030076f
00300769  83c440               ADD ESP,0x40
0030076c  33c0                 XOR EAX,EAX
0030076e  c3                   RET

; ==== FUNCTION sub_0030076f entry=0030076f sig=undefined sub_0030076f(void)
0030076f  8bd6                 MOV EDX,ESI
00300771  50                   PUSH EAX
00300772  8bcc                 MOV ECX,ESP
00300774  8bc3                 MOV EAX,EBX
00300776  cd20                 INT 0x20
00300778  ddw 4490003h
0030077c  58                   POP EAX
0030077d  ab                   STOSD ES:EDI
0030077e  c3                   RET

; ==== FUNCTION relocation_candidate_00400000 entry=00400000 sig=undefined relocation_candidate_00400000(void)
00400000  b804000000           MOV EAX,0x4
00400005  6a44                 PUSH 0x44
00400007  59                   POP ECX
00400008  cd20                 INT 0x20
0040000a  ddw 1009Bh
0040000e  721b                 JC 0x0040002b
00400010  893558001000         MOV dword ptr [0x00100058],ESI
00400016  cd20                 INT 0x20
00400018  ddw 1009Bh
0040001c  720d                 JC 0x0040002b
0040001e  893554001000         MOV dword ptr [0x00100054],ESI
00400024  e80b000000           CALL 0x00400034
00400029  f8                   CLC
0040002a  c3                   RET
0040002b  e8dcffdfff           CALL 0x0020000c
00400030  f9                   STC
00400031  c3                   RET
; undefined 2 bytes at 00400032

; ==== FUNCTION sub_00400034 entry=00400034 sig=undefined sub_00400034(void)
00400034  e89305f0ff           CALL 0x003005cc
00400039  3d02010000           CMP EAX,0x102
0040003e  7220                 JC 0x00400060
00400040  b80f004904           MOV EAX,0x449000f
00400045  bebb021000           MOV ESI,0x1002bb
0040004a  cd20                 INT 0x20
0040004c  ddw 10090h
00400050  b80e004904           MOV EAX,0x449000e
00400055  be0a071000           MOV ESI,0x10070a
0040005a  cd20                 INT 0x20
0040005c  ddw 10090h
00400060  c3                   RET
IMG_00000000_MZ_HEADER:
.image::00000000  IMAGE_DOS_HEADER 
IMG_00000080_LE_HEADER:
.image::00000080  IMAGE_LE_HEADER 
; undefined 16662 bytes at .image::00000144
