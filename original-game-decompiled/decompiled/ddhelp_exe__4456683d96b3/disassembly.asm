; Ghidra listing for ddhelp.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_NT_HEADERS32 
00400178  IMAGE_SECTION_HEADER 
004001a0  IMAGE_SECTION_HEADER 
004001c8  IMAGE_SECTION_HEADER 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 00400240
DdhelpData_00401000:
00401000  db[16] 
DdhelpData_00401010:
00401010  db[16] 
DdhelpData_00401020:
00401020  db[16] 
DdhelpData_00401030:
00401030  db[89] 
DdhelpData_00401089:
00401089  db[7] 
DdhelpData_00401090:
00401090  db[38] 
DdhelpData_004010b6:
004010b6  db[10] 

; ==== FUNCTION FUN_004010c0 entry=004010c0 sig=undefined __cdecl FUN_004010c0(int param_1)
004010c0  53                   PUSH EBX
004010c1  56                   PUSH ESI
004010c2  57                   PUSH EDI
004010c3  33db                 XOR EBX,EBX
004010c5  55                   PUSH EBP
004010c6  8b3dd46f4000         MOV EDI,dword ptr [0x00406fd4]
004010cc  3bfb                 CMP EDI,EBX
004010ce  7445                 JZ 0x00401115
004010d0  8b742414             MOV ESI,dword ptr [ESP + 0x14]
004010d4  8b2f                 MOV EBP,dword ptr [EDI]
004010d6  397708               CMP dword ptr [EDI + 0x8],ESI
004010d9  7409                 JZ 0x004010e4
004010db  83feff               CMP ESI,-0x1
004010de  7404                 JZ 0x004010e4
004010e0  8bdf                 MOV EBX,EDI
004010e2  eb2b                 JMP 0x0040110f
004010e4  85db                 TEST EBX,EBX
004010e6  750f                 JNZ 0x004010f7
004010e8  a1d46f4000           MOV EAX,[0x00406fd4]
004010ed  8b08                 MOV ECX,dword ptr [EAX]
004010ef  890dd46f4000         MOV dword ptr [0x00406fd4],ECX
004010f5  eb02                 JMP 0x004010f9
004010f7  892b                 MOV dword ptr [EBX],EBP
004010f9  ff7704               PUSH dword ptr [EDI + 0x4]
004010fc  807f0c00             CMP byte ptr [EDI + 0xc],0x0
00401100  ff1528924000         CALL dword ptr [0x00409228]
00401106  57                   PUSH EDI
00401107  e80e0e0000           CALL 0x00401f1a
0040110c  83c404               ADD ESP,0x4
0040110f  8bfd                 MOV EDI,EBP
00401111  85ed                 TEST EBP,EBP
00401113  75bf                 JNZ 0x004010d4
00401115  5d                   POP EBP
00401116  5f                   POP EDI
00401117  5e                   POP ESI
00401118  5b                   POP EBX
00401119  c3                   RET

; ==== FUNCTION FUN_0040111a entry=0040111a sig=undefined __cdecl FUN_0040111a(byte * param_1, int param_2, undefined4 param_3)
0040111a  53                   PUSH EBX
0040111b  56                   PUSH ESI
0040111c  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00401120  57                   PUSH EDI
00401121  55                   PUSH EBP
00401122  8b3dd46f4000         MOV EDI,dword ptr [0x00406fd4]
00401128  85ff                 TEST EDI,EDI
0040112a  741b                 JZ 0x00401147
0040112c  8d470d               LEA EAX,[EDI + 0xd]
0040112f  50                   PUSH EAX
00401130  56                   PUSH ESI
00401131  e85a210000           CALL 0x00403290
00401136  83c408               ADD ESP,0x8
00401139  85c0                 TEST EAX,EAX
0040113b  0f849f000000         JZ 0x004011e0
00401141  8b3f                 MOV EDI,dword ptr [EDI]
00401143  85ff                 TEST EDI,EDI
00401145  75e5                 JNZ 0x0040112c
00401147  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
0040114b  33c0                 XOR EAX,EAX
0040114d  85db                 TEST EBX,EBX
0040114f  7412                 JZ 0x00401163
00401151  50                   PUSH EAX
00401152  50                   PUSH EAX
00401153  50                   PUSH EAX
00401154  6848604000           PUSH 0x406048
00401159  ff1520924000         CALL dword ptr [0x00409220]
0040115f  8be8                 MOV EBP,EAX
00401161  eb3f                 JMP 0x004011a2
00401163  6800800000           PUSH 0x8000
00401168  ff15cc924000         CALL dword ptr [0x004092cc]
0040116e  8bf8                 MOV EDI,EAX
00401170  33c0                 XOR EAX,EAX
00401172  85f6                 TEST ESI,ESI
00401174  7417                 JZ 0x0040118d
00401176  803e5c               CMP byte ptr [ESI],0x5c
00401179  7512                 JNZ 0x0040118d
0040117b  807e015c             CMP byte ptr [ESI + 0x1],0x5c
0040117f  750c                 JNZ 0x0040118d
00401181  807e022e             CMP byte ptr [ESI + 0x2],0x2e
00401185  7506                 JNZ 0x0040118d
00401187  50                   PUSH EAX
00401188  50                   PUSH EAX
00401189  56                   PUSH ESI
0040118a  50                   PUSH EAX
0040118b  eb06                 JMP 0x00401193
0040118d  33c0                 XOR EAX,EAX
0040118f  50                   PUSH EAX
00401190  50                   PUSH EAX
00401191  50                   PUSH EAX
00401192  56                   PUSH ESI
00401193  ff1520924000         CALL dword ptr [0x00409220]
00401199  8be8                 MOV EBP,EAX
0040119b  57                   PUSH EDI
0040119c  ff15cc924000         CALL dword ptr [0x004092cc]
004011a2  56                   PUSH ESI
004011a3  ff15c4924000         CALL dword ptr [0x004092c4]
004011a9  83c00e               ADD EAX,0xe
004011ac  50                   PUSH EAX
004011ad  e8550d0000           CALL 0x00401f07
004011b2  83c404               ADD ESP,0x4
004011b5  8bf8                 MOV EDI,EAX
004011b7  85ff                 TEST EDI,EDI
004011b9  7425                 JZ 0x004011e0
004011bb  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
004011bf  56                   PUSH ESI
004011c0  896f04               MOV dword ptr [EDI + 0x4],EBP
004011c3  a1d46f4000           MOV EAX,[0x00406fd4]
004011c8  8907                 MOV dword ptr [EDI],EAX
004011ca  8d470d               LEA EAX,[EDI + 0xd]
004011cd  50                   PUSH EAX
004011ce  885f0c               MOV byte ptr [EDI + 0xc],BL
004011d1  894f08               MOV dword ptr [EDI + 0x8],ECX
004011d4  ff15f4924000         CALL dword ptr [0x004092f4]
004011da  893dd46f4000         MOV dword ptr [0x00406fd4],EDI
004011e0  5d                   POP EBP
004011e1  5f                   POP EDI
004011e2  5e                   POP ESI
004011e3  5b                   POP EBX
004011e4  c3                   RET

; ==== FUNCTION FUN_004011e5 entry=004011e5 sig=int __cdecl FUN_004011e5(LPCSTR param_1, LPCSTR param_2, undefined4 param_3)
004011e5  53                   PUSH EBX
004011e6  56                   PUSH ESI
004011e7  57                   PUSH EDI
004011e8  33db                 XOR EBX,EBX
004011ea  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004011ee  55                   PUSH EBP
004011ef  56                   PUSH ESI
004011f0  ff15c0924000         CALL dword ptr [0x004092c0]
004011f6  8be8                 MOV EBP,EAX
004011f8  85ed                 TEST EBP,EBP
004011fa  7504                 JNZ 0x00401200
004011fc  33c0                 XOR EAX,EAX
004011fe  eb7d                 JMP 0x0040127d
00401200  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401204  803800               CMP byte ptr [EAX],0x0
00401207  7414                 JZ 0x0040121d
00401209  50                   PUSH EAX
0040120a  55                   PUSH EBP
0040120b  ff15b8924000         CALL dword ptr [0x004092b8]
00401211  85c0                 TEST EAX,EAX
00401213  7408                 JZ 0x0040121d
00401215  ff74241c             PUSH dword ptr [ESP + 0x1c]
00401219  ffd0                 CALL EAX
0040121b  8bd8                 MOV EBX,EAX
0040121d  8b3dd06f4000         MOV EDI,dword ptr [0x00406fd0]
00401223  85ff                 TEST EDI,EDI
00401225  7419                 JZ 0x00401240
00401227  56                   PUSH ESI
00401228  8d470c               LEA EAX,[EDI + 0xc]
0040122b  50                   PUSH EAX
0040122c  ff15c8924000         CALL dword ptr [0x004092c8]
00401232  85c0                 TEST EAX,EAX
00401234  7406                 JZ 0x0040123c
00401236  8b3f                 MOV EDI,dword ptr [EDI]
00401238  85ff                 TEST EDI,EDI
0040123a  75eb                 JNZ 0x00401227
0040123c  85ff                 TEST EDI,EDI
0040123e  7538                 JNZ 0x00401278
00401240  56                   PUSH ESI
00401241  ff15c4924000         CALL dword ptr [0x004092c4]
00401247  83c00d               ADD EAX,0xd
0040124a  50                   PUSH EAX
0040124b  e8b70c0000           CALL 0x00401f07
00401250  83c404               ADD ESP,0x4
00401253  8bf8                 MOV EDI,EAX
00401255  85ff                 TEST EDI,EDI
00401257  7422                 JZ 0x0040127b
00401259  56                   PUSH ESI
0040125a  8d4f0c               LEA ECX,[EDI + 0xc]
0040125d  51                   PUSH ECX
0040125e  896f04               MOV dword ptr [EDI + 0x4],EBP
00401261  a1d06f4000           MOV EAX,[0x00406fd0]
00401266  8907                 MOV dword ptr [EDI],EAX
00401268  ff15f4924000         CALL dword ptr [0x004092f4]
0040126e  893dd06f4000         MOV dword ptr [0x00406fd0],EDI
00401274  85ff                 TEST EDI,EDI
00401276  7403                 JZ 0x0040127b
00401278  ff4708               INC dword ptr [EDI + 0x8]
0040127b  8bc3                 MOV EAX,EBX
0040127d  5d                   POP EBP
0040127e  5f                   POP EDI
0040127f  5e                   POP ESI
00401280  5b                   POP EBX
00401281  c3                   RET

; ==== FUNCTION FUN_00401282 entry=00401282 sig=undefined4 __cdecl FUN_00401282(LPCSTR param_1)
00401282  53                   PUSH EBX
00401283  56                   PUSH ESI
00401284  57                   PUSH EDI
00401285  8b35d06f4000         MOV ESI,dword ptr [0x00406fd0]
0040128b  33ff                 XOR EDI,EDI
0040128d  3bf7                 CMP ESI,EDI
0040128f  741a                 JZ 0x004012ab
00401291  ff742410             PUSH dword ptr [ESP + 0x10]
00401295  8d4e0c               LEA ECX,[ESI + 0xc]
00401298  51                   PUSH ECX
00401299  ff15c8924000         CALL dword ptr [0x004092c8]
0040129f  85c0                 TEST EAX,EAX
004012a1  740e                 JZ 0x004012b1
004012a3  8bfe                 MOV EDI,ESI
004012a5  8b36                 MOV ESI,dword ptr [ESI]
004012a7  85f6                 TEST ESI,ESI
004012a9  75e6                 JNZ 0x00401291
004012ab  33c0                 XOR EAX,EAX
004012ad  5f                   POP EDI
004012ae  5e                   POP ESI
004012af  5b                   POP EBX
004012b0  c3                   RET
004012b1  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
004012b4  85ff                 TEST EDI,EDI
004012b6  750f                 JNZ 0x004012c7
004012b8  a1d06f4000           MOV EAX,[0x00406fd0]
004012bd  8b08                 MOV ECX,dword ptr [EAX]
004012bf  890dd06f4000         MOV dword ptr [0x00406fd0],ECX
004012c5  eb04                 JMP 0x004012cb
004012c7  8b06                 MOV EAX,dword ptr [ESI]
004012c9  8907                 MOV dword ptr [EDI],EAX
004012cb  56                   PUSH ESI
004012cc  e8490c0000           CALL 0x00401f1a
004012d1  83c404               ADD ESP,0x4
004012d4  8bc3                 MOV EAX,EBX
004012d6  ebd5                 JMP 0x004012ad

; ==== FUNCTION FUN_004012d8 entry=004012d8 sig=HANDLE __stdcall FUN_004012d8(void)
004012d8  833d30604000ff       CMP dword ptr [0x00406030],-0x1
004012df  7522                 JNZ 0x00401303
004012e1  6a00                 PUSH 0x0
004012e3  6880008000           PUSH 0x800080
004012e8  6a03                 PUSH 0x3
004012ea  6a00                 PUSH 0x0
004012ec  6a02                 PUSH 0x2
004012ee  6800000040           PUSH 0x40000000
004012f3  6850604000           PUSH 0x406050
004012f8  ff15bc924000         CALL dword ptr [0x004092bc]
004012fe  a330604000           MOV [0x00406030],EAX
00401303  a130604000           MOV EAX,[0x00406030]
00401308  c3                   RET

; ==== FUNCTION FUN_00401309 entry=00401309 sig=undefined __stdcall FUN_00401309(void)
00401309  56                   PUSH ESI
0040130a  57                   PUSH EDI
0040130b  6aff                 PUSH -0x1
0040130d  e8aefdffff           CALL 0x004010c0
00401312  83c404               ADD ESP,0x4
00401315  8b3dd06f4000         MOV EDI,dword ptr [0x00406fd0]
0040131b  85ff                 TEST EDI,EDI
0040131d  7429                 JZ 0x00401348
0040131f  8d7708               LEA ESI,[EDI + 0x8]
00401322  833e00               CMP dword ptr [ESI],0x0
00401325  7610                 JBE 0x00401337
00401327  ff7704               PUSH dword ptr [EDI + 0x4]
0040132a  ff1588924000         CALL dword ptr [0x00409288]
00401330  8b06                 MOV EAX,dword ptr [ESI]
00401332  48                   DEC EAX
00401333  8906                 MOV dword ptr [ESI],EAX
00401335  75f0                 JNZ 0x00401327
00401337  8b37                 MOV ESI,dword ptr [EDI]
00401339  57                   PUSH EDI
0040133a  8bfe                 MOV EDI,ESI
0040133c  e8d90b0000           CALL 0x00401f1a
00401341  83c404               ADD ESP,0x4
00401344  85f6                 TEST ESI,ESI
00401346  75d7                 JNZ 0x0040131f
00401348  5f                   POP EDI
00401349  5e                   POP ESI
0040134a  c3                   RET

; ==== FUNCTION FUN_0040134b entry=0040134b sig=undefined __stdcall FUN_0040134b(DWORD * param_1)
0040134b  64a100000000         MOV EAX,FS:[0x0]
00401351  55                   PUSH EBP
00401352  8bec                 MOV EBP,ESP
00401354  6aff                 PUSH -0x1
00401356  6800104000           PUSH 0x401000
0040135b  682c344000           PUSH 0x40342c
00401360  50                   PUSH EAX
00401361  64892500000000       MOV dword ptr FS:[0x0],ESP
00401368  81eccc010000         SUB ESP,0x1cc
0040136e  53                   PUSH EBX
0040136f  56                   PUSH ESI
00401370  57                   PUSH EDI
00401371  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00401374  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401377  ff7304               PUSH dword ptr [EBX + 0x4]
0040137a  6a00                 PUSH 0x0
0040137c  6800041000           PUSH 0x100400
00401381  ff155c924000         CALL dword ptr [0x0040925c]
00401387  8945e4               MOV dword ptr [EBP + -0x1c],EAX
0040138a  85c0                 TEST EAX,EAX
0040138c  7508                 JNZ 0x00401396
0040138e  6a00                 PUSH 0x0
00401390  ff15b4924000         CALL dword ptr [0x004092b4]
00401396  6aff                 PUSH -0x1
00401398  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040139b  ff1558924000         CALL dword ptr [0x00409258]
004013a1  8945dc               MOV dword ptr [EBP + -0x24],EAX
004013a4  83f8ff               CMP EAX,-0x1
004013a7  7511                 JNZ 0x004013ba
004013a9  ff75e4               PUSH dword ptr [EBP + -0x1c]
004013ac  ff15b0924000         CALL dword ptr [0x004092b0]
004013b2  6a00                 PUSH 0x0
004013b4  ff15b4924000         CALL dword ptr [0x004092b4]
004013ba  68a0714000           PUSH 0x4071a0
004013bf  8d7d94               LEA EDI,[EBP + -0x6c]
004013c2  8bf3                 MOV ESI,EBX
004013c4  ff1554924000         CALL dword ptr [0x00409254]
004013ca  b912000000           MOV ECX,0x12
004013cf  f3a5                 MOVSD.REP ES:EDI,ESI
004013d1  8b15e0714000         MOV EDX,dword ptr [0x004071e0]
004013d7  33c9                 XOR ECX,ECX
004013d9  3bd1                 CMP EDX,ECX
004013db  7426                 JZ 0x00401403
004013dd  3bda                 CMP EBX,EDX
004013df  740a                 JZ 0x004013eb
004013e1  8bca                 MOV ECX,EDX
004013e3  8b12                 MOV EDX,dword ptr [EDX]
004013e5  85d2                 TEST EDX,EDX
004013e7  75f4                 JNZ 0x004013dd
004013e9  eb18                 JMP 0x00401403
004013eb  8b02                 MOV EAX,dword ptr [EDX]
004013ed  85c9                 TEST ECX,ECX
004013ef  7507                 JNZ 0x004013f8
004013f1  a3e0714000           MOV [0x004071e0],EAX
004013f6  eb02                 JMP 0x004013fa
004013f8  8901                 MOV dword ptr [ECX],EAX
004013fa  52                   PUSH EDX
004013fb  e81a0b0000           CALL 0x00401f1a
00401400  83c404               ADD ESP,0x4
00401403  833de471400000       CMP dword ptr [0x004071e4],0x0
0040140a  741c                 JZ 0x00401428
0040140c  68a0714000           PUSH 0x4071a0
00401411  ff1550924000         CALL dword ptr [0x00409250]
00401417  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040141a  ff15b0924000         CALL dword ptr [0x004092b0]
00401420  6a00                 PUSH 0x0
00401422  ff15b4924000         CALL dword ptr [0x004092b4]
00401428  68a0714000           PUSH 0x4071a0
0040142d  ff1550924000         CALL dword ptr [0x00409250]
00401433  8d459c               LEA EAX,[EBP + -0x64]
00401436  8945e0               MOV dword ptr [EBP + -0x20],EAX
00401439  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040143c  8b10                 MOV EDX,dword ptr [EAX]
0040143e  33c0                 XOR EAX,EAX
00401440  85d2                 TEST EDX,EDX
00401442  744d                 JZ 0x00401491
00401444  8b4d98               MOV ECX,dword ptr [EBP + -0x68]
00401447  898d2cfeffff         MOV dword ptr [EBP + 0xfffffe2c],ECX
0040144d  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401450  8d8524feffff         LEA EAX,[EBP + 0xfffffe24]
00401456  50                   PUSH EAX
00401457  ffd2                 CALL EDX
00401459  8945dc               MOV dword ptr [EBP + -0x24],EAX
0040145c  eb18                 JMP 0x00401476

; ==== FUNCTION FUN_0040145e entry=0040145e sig=undefined4 __stdcall FUN_0040145e(void)
0040145e  b801000000           MOV EAX,0x1
00401463  c3                   RET

; ==== FUNCTION FUN_00401464 entry=00401464 sig=undefined __stdcall FUN_00401464(void)
00401464  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401467  6a05                 PUSH 0x5
00401469  ff1568924000         CALL dword ptr [0x00409268]
0040146f  50                   PUSH EAX
00401470  ff1564924000         CALL dword ptr [0x00409264]
00401476  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
0040147d  837ddc00             CMP dword ptr [EBP + -0x24],0x0
00401481  740e                 JZ 0x00401491
00401483  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401486  ff7004               PUSH dword ptr [EAX + 0x4]
00401489  e832fcffff           CALL 0x004010c0
0040148e  83c404               ADD ESP,0x4
00401491  8345e008             ADD dword ptr [EBP + -0x20],0x8
00401495  8d45dc               LEA EAX,[EBP + -0x24]
00401498  3945e0               CMP dword ptr [EBP + -0x20],EAX
0040149b  729c                 JC 0x00401439
0040149d  ff75e4               PUSH dword ptr [EBP + -0x1c]
004014a0  ff15b0924000         CALL dword ptr [0x004092b0]
004014a6  6a00                 PUSH 0x0
004014a8  ff15b4924000         CALL dword ptr [0x004092b4]
004014ae  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004014b1  5f                   POP EDI
004014b2  64a300000000         MOV FS:[0x0],EAX
004014b8  5e                   POP ESI
004014b9  5b                   POP EBX
004014ba  8be5                 MOV ESP,EBP
004014bc  5d                   POP EBP
004014bd  c3                   RET

; ==== FUNCTION FUN_004014be entry=004014be sig=undefined __stdcall FUN_004014be(undefined4 * param_1)
004014be  55                   PUSH EBP
004014bf  8bec                 MOV EBP,ESP
004014c1  83ec0c               SUB ESP,0xc
004014c4  56                   PUSH ESI
004014c5  57                   PUSH EDI
004014c6  6a0f                 PUSH 0xf
004014c8  8d7df4               LEA EDI,[EBP + -0xc]
004014cb  ff1584924000         CALL dword ptr [0x00409284]
004014d1  50                   PUSH EAX
004014d2  ff1560924000         CALL dword ptr [0x00409260]
004014d8  8b7508               MOV ESI,dword ptr [EBP + 0x8]
004014db  a5                   MOVSD ES:EDI,ESI
004014dc  a5                   MOVSD ES:EDI,ESI
004014dd  a5                   MOVSD ES:EDI,ESI
004014de  33f6                 XOR ESI,ESI
004014e0  6aff                 PUSH -0x1
004014e2  ff75fc               PUSH dword ptr [EBP + -0x4]
004014e5  ff1558924000         CALL dword ptr [0x00409258]
004014eb  83f8ff               CMP EAX,-0x1
004014ee  7507                 JNZ 0x004014f7
004014f0  56                   PUSH ESI
004014f1  ff15b4924000         CALL dword ptr [0x004092b4]
004014f7  3935d86f4000         CMP dword ptr [0x00406fd8],ESI
004014fd  7416                 JZ 0x00401515
004014ff  ff75fc               PUSH dword ptr [EBP + -0x4]
00401502  8935d86f4000         MOV dword ptr [0x00406fd8],ESI
00401508  ff15b0924000         CALL dword ptr [0x004092b0]
0040150e  56                   PUSH ESI
0040150f  ff15b4924000         CALL dword ptr [0x004092b4]
00401515  ff75f4               PUSH dword ptr [EBP + -0xc]
00401518  ff55f8               CALL dword ptr [EBP + -0x8]
0040151b  ebc3                 JMP 0x004014e0

; ==== FUNCTION FUN_0040151d entry=0040151d sig=undefined __stdcall FUN_0040151d(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
0040151d  55                   PUSH EBP
0040151e  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401522  8bec                 MOV EBP,ESP
00401524  83f816               CMP EAX,0x16
00401527  56                   PUSH ESI
00401528  740e                 JZ 0x00401538
0040152a  83f87e               CMP EAX,0x7e
0040152d  742e                 JZ 0x0040155d
0040152f  3d18020000           CMP EAX,0x218
00401534  7438                 JZ 0x0040156e
00401536  eb70                 JMP 0x004015a8
00401538  837d1400             CMP dword ptr [EBP + 0x14],0x0
0040153c  756a                 JNZ 0x004015a8
0040153e  bea0714000           MOV ESI,0x4071a0
00401543  56                   PUSH ESI
00401544  ff1554924000         CALL dword ptr [0x00409254]
0040154a  c705e471400001000000 MOV dword ptr [0x004071e4],0x1
00401554  56                   PUSH ESI
00401555  ff1550924000         CALL dword ptr [0x00409250]
0040155b  eb4b                 JMP 0x004015a8
0040155d  833d3460400000       CMP dword ptr [0x00406034],0x0
00401564  7442                 JZ 0x004015a8
00401566  ff1534604000         CALL dword ptr [0x00406034]
0040156c  eb3a                 JMP 0x004015a8
0040156e  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401571  83f804               CMP EAX,0x4
00401574  7407                 JZ 0x0040157d
00401576  83f807               CMP EAX,0x7
00401579  7415                 JZ 0x00401590
0040157b  eb2b                 JMP 0x004015a8
0040157d  a1d8714000           MOV EAX,[0x004071d8]
00401582  50                   PUSH EAX
00401583  ff156c924000         CALL dword ptr [0x0040926c]
00401589  a190714000           MOV EAX,[0x00407190]
0040158e  eb11                 JMP 0x004015a1
00401590  a190714000           MOV EAX,[0x00407190]
00401595  50                   PUSH EAX
00401596  ff156c924000         CALL dword ptr [0x0040926c]
0040159c  a1d8714000           MOV EAX,[0x004071d8]
004015a1  50                   PUSH EAX
004015a2  ff154c924000         CALL dword ptr [0x0040924c]
004015a8  ff7514               PUSH dword ptr [EBP + 0x14]
004015ab  ff7510               PUSH dword ptr [EBP + 0x10]
004015ae  ff750c               PUSH dword ptr [EBP + 0xc]
004015b1  ff7508               PUSH dword ptr [EBP + 0x8]
004015b4  ff156c934000         CALL dword ptr [0x0040936c]
004015ba  5e                   POP ESI
004015bb  5d                   POP EBP
004015bc  c21000               RET 0x10

; ==== FUNCTION FUN_004015bf entry=004015bf sig=undefined __stdcall FUN_004015bf(void)
004015bf  55                   PUSH EBP
004015c0  8bec                 MOV EBP,ESP
004015c2  83ec44               SUB ESP,0x44
004015c5  56                   PUSH ESI
004015c6  6af1                 PUSH -0xf
004015c8  ff1584924000         CALL dword ptr [0x00409284]
004015ce  50                   PUSH EAX
004015cf  ff1560924000         CALL dword ptr [0x00409260]
004015d5  6a04                 PUSH 0x4
004015d7  33f6                 XOR ESI,ESI
004015d9  c745fc38604000       MOV dword ptr [EBP + -0x4],0x406038
004015e0  ff1524924000         CALL dword ptr [0x00409224]
004015e6  8945f4               MOV dword ptr [EBP + -0xc],EAX
004015e9  8975ec               MOV dword ptr [EBP + -0x14],ESI
004015ec  a18c714000           MOV EAX,[0x0040718c]
004015f1  8975f0               MOV dword ptr [EBP + -0x10],ESI
004015f4  8945e8               MOV dword ptr [EBP + -0x18],EAX
004015f7  8975f8               MOV dword ptr [EBP + -0x8],ESI
004015fa  8d4dd8               LEA ECX,[EBP + -0x28]
004015fd  8975d8               MOV dword ptr [EBP + -0x28],ESI
00401600  51                   PUSH ECX
00401601  8975e4               MOV dword ptr [EBP + -0x1c],ESI
00401604  c745dc1d154000       MOV dword ptr [EBP + -0x24],0x40151d
0040160b  8975e0               MOV dword ptr [EBP + -0x20],ESI
0040160e  ff158c934000         CALL dword ptr [0x0040938c]
00401614  6685c0               TEST AX,AX
00401617  7507                 JNZ 0x00401620
00401619  56                   PUSH ESI
0040161a  ff15b4924000         CALL dword ptr [0x004092b4]
00401620  33f6                 XOR ESI,ESI
00401622  a18c714000           MOV EAX,[0x0040718c]
00401627  56                   PUSH ESI
00401628  50                   PUSH EAX
00401629  56                   PUSH ESI
0040162a  56                   PUSH ESI
0040162b  56                   PUSH ESI
0040162c  b838604000           MOV EAX,0x406038
00401631  56                   PUSH ESI
00401632  56                   PUSH ESI
00401633  56                   PUSH ESI
00401634  6800000080           PUSH 0x80000000
00401639  50                   PUSH EAX
0040163a  50                   PUSH EAX
0040163b  56                   PUSH ESI
0040163c  ff157c934000         CALL dword ptr [0x0040937c]
00401642  85c0                 TEST EAX,EAX
00401644  7507                 JNZ 0x0040164d
00401646  56                   PUSH ESI
00401647  ff15b4924000         CALL dword ptr [0x004092b4]
0040164d  33f6                 XOR ESI,ESI
0040164f  8d45bc               LEA EAX,[EBP + -0x44]
00401652  56                   PUSH ESI
00401653  56                   PUSH ESI
00401654  56                   PUSH ESI
00401655  50                   PUSH EAX
00401656  ff1570934000         CALL dword ptr [0x00409370]
0040165c  85c0                 TEST EAX,EAX
0040165e  7425                 JZ 0x00401685
00401660  8d45bc               LEA EAX,[EBP + -0x44]
00401663  50                   PUSH EAX
00401664  ff1584934000         CALL dword ptr [0x00409384]
0040166a  8d45bc               LEA EAX,[EBP + -0x44]
0040166d  50                   PUSH EAX
0040166e  ff1580934000         CALL dword ptr [0x00409380]
00401674  56                   PUSH ESI
00401675  8d45bc               LEA EAX,[EBP + -0x44]
00401678  56                   PUSH ESI
00401679  56                   PUSH ESI
0040167a  50                   PUSH EAX
0040167b  ff1570934000         CALL dword ptr [0x00409370]
00401681  85c0                 TEST EAX,EAX
00401683  75db                 JNZ 0x00401660
00401685  6a01                 PUSH 0x1
00401687  ff15b4924000         CALL dword ptr [0x004092b4]
0040168d  5e                   POP ESI
0040168e  8be5                 MOV ESP,EBP
00401690  5d                   POP EBP
00401691  c3                   RET

; ==== FUNCTION FUN_00401692 entry=00401692 sig=undefined __cdecl FUN_00401692(int param_1)
00401692  83ec04               SUB ESP,0x4
00401695  53                   PUSH EBX
00401696  56                   PUSH ESI
00401697  57                   PUSH EDI
00401698  33db                 XOR EBX,EBX
0040169a  55                   PUSH EBP
0040169b  68a0714000           PUSH 0x4071a0
004016a0  ff1554924000         CALL dword ptr [0x00409254]
004016a6  8b15e0714000         MOV EDX,dword ptr [0x004071e0]
004016ac  8b742418             MOV ESI,dword ptr [ESP + 0x18]
004016b0  3bd3                 CMP EDX,EBX
004016b2  7454                 JZ 0x00401708
004016b4  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004016b7  394204               CMP dword ptr [EDX + 0x4],EAX
004016ba  7408                 JZ 0x004016c4
004016bc  8b12                 MOV EDX,dword ptr [EDX]
004016be  85d2                 TEST EDX,EDX
004016c0  75f5                 JNZ 0x004016b7
004016c2  eb44                 JMP 0x00401708
004016c4  33ed                 XOR EBP,EBP
004016c6  8d7a08               LEA EDI,[EDX + 0x8]
004016c9  8bc7                 MOV EAX,EDI
004016cb  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
004016ce  3908                 CMP dword ptr [EAX],ECX
004016d0  740b                 JZ 0x004016dd
004016d2  83c008               ADD EAX,0x8
004016d5  45                   INC EBP
004016d6  83fd08               CMP EBP,0x8
004016d9  7cf3                 JL 0x004016ce
004016db  eb05                 JMP 0x004016e2
004016dd  bb01000000           MOV EBX,0x1
004016e2  85db                 TEST EBX,EBX
004016e4  7522                 JNZ 0x00401708
004016e6  33ed                 XOR EBP,EBP
004016e8  833f00               CMP dword ptr [EDI],0x0
004016eb  740b                 JZ 0x004016f8
004016ed  83c708               ADD EDI,0x8
004016f0  45                   INC EBP
004016f1  83fd08               CMP EBP,0x8
004016f4  7cf2                 JL 0x004016e8
004016f6  eb10                 JMP 0x00401708
004016f8  bb01000000           MOV EBX,0x1
004016fd  894cea08             MOV dword ptr [EDX + EBP*0x8 + 0x8],ECX
00401701  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00401704  8944ea0c             MOV dword ptr [EDX + EBP*0x8 + 0xc],EAX
00401708  33ff                 XOR EDI,EDI
0040170a  85db                 TEST EBX,EBX
0040170c  754c                 JNZ 0x0040175a
0040170e  6a48                 PUSH 0x48
00401710  e8f2070000           CALL 0x00401f07
00401715  83c404               ADD ESP,0x4
00401718  85c0                 TEST EAX,EAX
0040171a  743e                 JZ 0x0040175a
0040171c  8b0de0714000         MOV ECX,dword ptr [0x004071e0]
00401722  8908                 MOV dword ptr [EAX],ECX
00401724  a3e0714000           MOV [0x004071e0],EAX
00401729  8b5608               MOV EDX,dword ptr [ESI + 0x8]
0040172c  895004               MOV dword ptr [EAX + 0x4],EDX
0040172f  8d542410             LEA EDX,[ESP + 0x10]
00401733  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
00401736  52                   PUSH EDX
00401737  57                   PUSH EDI
00401738  895808               MOV dword ptr [EAX + 0x8],EBX
0040173b  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
0040173e  50                   PUSH EAX
0040173f  684b134000           PUSH 0x40134b
00401744  89480c               MOV dword ptr [EAX + 0xc],ECX
00401747  57                   PUSH EDI
00401748  57                   PUSH EDI
00401749  ff1570924000         CALL dword ptr [0x00409270]
0040174f  85c0                 TEST EAX,EAX
00401751  7407                 JZ 0x0040175a
00401753  50                   PUSH EAX
00401754  ff15b0924000         CALL dword ptr [0x004092b0]
0040175a  68a0714000           PUSH 0x4071a0
0040175f  ff1550924000         CALL dword ptr [0x00409250]
00401765  5d                   POP EBP
00401766  5f                   POP EDI
00401767  5e                   POP ESI
00401768  5b                   POP EBX
00401769  83c404               ADD ESP,0x4
0040176c  c3                   RET

; ==== FUNCTION FUN_0040176d entry=0040176d sig=undefined4 __stdcall FUN_0040176d(undefined4 param_1)
0040176d  64a100000000         MOV EAX,FS:[0x0]
00401773  55                   PUSH EBP
00401774  8bec                 MOV EBP,ESP
00401776  6aff                 PUSH -0x1
00401778  6810104000           PUSH 0x401010
0040177d  682c344000           PUSH 0x40342c
00401782  50                   PUSH EAX
00401783  64892500000000       MOV dword ptr FS:[0x0],ESP
0040178a  81ec84040000         SUB ESP,0x484
00401790  8d856cfbffff         LEA EAX,[EBP + 0xfffffb6c]
00401796  53                   PUSH EBX
00401797  56                   PUSH ESI
00401798  57                   PUSH EDI
00401799  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040179c  6800040000           PUSH 0x400
004017a1  50                   PUSH EAX
004017a2  ff15a0924000         CALL dword ptr [0x004092a0]
004017a8  8d856cfbffff         LEA EAX,[EBP + 0xfffffb6c]
004017ae  50                   PUSH EAX
004017af  ff159c924000         CALL dword ptr [0x0040929c]
004017b5  6800010000           PUSH 0x100
004017ba  33f6                 XOR ESI,ESI
004017bc  ff1568924000         CALL dword ptr [0x00409268]
004017c2  50                   PUSH EAX
004017c3  ff157c924000         CALL dword ptr [0x0040927c]
004017c9  6a01                 PUSH 0x1
004017cb  56                   PUSH ESI
004017cc  ff1598924000         CALL dword ptr [0x00409298]
004017d2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004017d5  68fc604000           PUSH 0x4060fc
004017da  56                   PUSH ESI
004017db  a38c714000           MOV [0x0040718c],EAX
004017e0  6a01                 PUSH 0x1
004017e2  56                   PUSH ESI
004017e3  ff1578924000         CALL dword ptr [0x00409278]
004017e9  8bf0                 MOV ESI,EAX
004017eb  e842070000           CALL 0x00401f32
004017f0  85c0                 TEST EAX,EAX
004017f2  7515                 JNZ 0x00401809
004017f4  33c0                 XOR EAX,EAX
004017f6  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004017f9  64890d00000000       MOV dword ptr FS:[0x0],ECX
00401800  5f                   POP EDI
00401801  5e                   POP ESI
00401802  5b                   POP EBX
00401803  8be5                 MOV ESP,EBP
00401805  5d                   POP EBP
00401806  c21000               RET 0x10
00401809  68e8604000           PUSH 0x4060e8
0040180e  33ff                 XOR EDI,EDI
00401810  6870010000           PUSH 0x170
00401815  57                   PUSH EDI
00401816  6a04                 PUSH 0x4
00401818  57                   PUSH EDI
00401819  6aff                 PUSH -0x1
0040181b  ff1594924000         CALL dword ptr [0x00409294]
00401821  8945dc               MOV dword ptr [EBP + -0x24],EAX
00401824  3bc7                 CMP EAX,EDI
00401826  74cc                 JZ 0x004017f4
00401828  68d8604000           PUSH 0x4060d8
0040182d  33ff                 XOR EDI,EDI
0040182f  57                   PUSH EDI
00401830  57                   PUSH EDI
00401831  ff1590924000         CALL dword ptr [0x00409290]
00401837  8945d4               MOV dword ptr [EBP + -0x2c],EAX
0040183a  3bc7                 CMP EAX,EDI
0040183c  750b                 JNZ 0x00401849
0040183e  ff75dc               PUSH dword ptr [EBP + -0x24]
00401841  ff15b0924000         CALL dword ptr [0x004092b0]
00401847  ebab                 JMP 0x004017f4
00401849  68c8604000           PUSH 0x4060c8
0040184e  33ff                 XOR EDI,EDI
00401850  57                   PUSH EDI
00401851  57                   PUSH EDI
00401852  57                   PUSH EDI
00401853  ff1578924000         CALL dword ptr [0x00409278]
00401859  8945d8               MOV dword ptr [EBP + -0x28],EAX
0040185c  3bc7                 CMP EAX,EDI
0040185e  7517                 JNZ 0x00401877
00401860  ff75d4               PUSH dword ptr [EBP + -0x2c]
00401863  ff15b0924000         CALL dword ptr [0x004092b0]
00401869  ff75dc               PUSH dword ptr [EBP + -0x24]
0040186c  ff15b0924000         CALL dword ptr [0x004092b0]
00401872  e97dffffff           JMP 0x004017f4
00401877  68b4604000           PUSH 0x4060b4
0040187c  33ff                 XOR EDI,EDI
0040187e  57                   PUSH EDI
0040187f  57                   PUSH EDI
00401880  57                   PUSH EDI
00401881  ff1578924000         CALL dword ptr [0x00409278]
00401887  8945d0               MOV dword ptr [EBP + -0x30],EAX
0040188a  3bc7                 CMP EAX,EDI
0040188c  7520                 JNZ 0x004018ae
0040188e  ff75d4               PUSH dword ptr [EBP + -0x2c]
00401891  ff15b0924000         CALL dword ptr [0x004092b0]
00401897  ff75dc               PUSH dword ptr [EBP + -0x24]
0040189a  ff15b0924000         CALL dword ptr [0x004092b0]
004018a0  ff75d8               PUSH dword ptr [EBP + -0x28]
004018a3  ff15b0924000         CALL dword ptr [0x004092b0]
004018a9  e946ffffff           JMP 0x004017f4
004018ae  6898604000           PUSH 0x406098
004018b3  33ff                 XOR EDI,EDI
004018b5  57                   PUSH EDI
004018b6  6a01                 PUSH 0x1
004018b8  57                   PUSH EDI
004018b9  ff1578924000         CALL dword ptr [0x00409278]
004018bf  a3d8714000           MOV [0x004071d8],EAX
004018c4  3bc7                 CMP EAX,EDI
004018c6  7529                 JNZ 0x004018f1
004018c8  ff75d4               PUSH dword ptr [EBP + -0x2c]
004018cb  ff15b0924000         CALL dword ptr [0x004092b0]
004018d1  ff75dc               PUSH dword ptr [EBP + -0x24]
004018d4  ff15b0924000         CALL dword ptr [0x004092b0]
004018da  ff75d8               PUSH dword ptr [EBP + -0x28]
004018dd  ff15b0924000         CALL dword ptr [0x004092b0]
004018e3  ff75d0               PUSH dword ptr [EBP + -0x30]
004018e6  ff15b0924000         CALL dword ptr [0x004092b0]
004018ec  e903ffffff           JMP 0x004017f4
004018f1  687c604000           PUSH 0x40607c
004018f6  6a01                 PUSH 0x1
004018f8  6a01                 PUSH 0x1
004018fa  6a00                 PUSH 0x0
004018fc  ff1578924000         CALL dword ptr [0x00409278]
00401902  a390714000           MOV [0x00407190],EAX
00401907  85c0                 TEST EAX,EAX
00401909  7535                 JNZ 0x00401940
0040190b  ff75d4               PUSH dword ptr [EBP + -0x2c]
0040190e  ff15b0924000         CALL dword ptr [0x004092b0]
00401914  ff75dc               PUSH dword ptr [EBP + -0x24]
00401917  ff15b0924000         CALL dword ptr [0x004092b0]
0040191d  ff75d8               PUSH dword ptr [EBP + -0x28]
00401920  ff15b0924000         CALL dword ptr [0x004092b0]
00401926  ff75d0               PUSH dword ptr [EBP + -0x30]
00401929  ff15b0924000         CALL dword ptr [0x004092b0]
0040192f  a1d8714000           MOV EAX,[0x004071d8]
00401934  50                   PUSH EAX
00401935  ff15b0924000         CALL dword ptr [0x004092b0]
0040193b  e9b4feffff           JMP 0x004017f4
00401940  8d45c4               LEA EAX,[EBP + -0x3c]
00401943  33ff                 XOR EDI,EDI
00401945  50                   PUSH EAX
00401946  57                   PUSH EDI
00401947  57                   PUSH EDI
00401948  68bf154000           PUSH 0x4015bf
0040194d  57                   PUSH EDI
0040194e  57                   PUSH EDI
0040194f  ff1570924000         CALL dword ptr [0x00409270]
00401955  85c0                 TEST EAX,EAX
00401957  7541                 JNZ 0x0040199a
00401959  ff75d0               PUSH dword ptr [EBP + -0x30]
0040195c  ff15b0924000         CALL dword ptr [0x004092b0]
00401962  ff75d4               PUSH dword ptr [EBP + -0x2c]
00401965  ff15b0924000         CALL dword ptr [0x004092b0]
0040196b  ff75dc               PUSH dword ptr [EBP + -0x24]
0040196e  ff15b0924000         CALL dword ptr [0x004092b0]
00401974  ff75d8               PUSH dword ptr [EBP + -0x28]
00401977  ff15b0924000         CALL dword ptr [0x004092b0]
0040197d  a1d8714000           MOV EAX,[0x004071d8]
00401982  50                   PUSH EAX
00401983  ff15b0924000         CALL dword ptr [0x004092b0]
00401989  a190714000           MOV EAX,[0x00407190]
0040198e  50                   PUSH EAX
0040198f  ff15b0924000         CALL dword ptr [0x004092b0]
00401995  e95afeffff           JMP 0x004017f4
0040199a  50                   PUSH EAX
0040199b  bb06000000           MOV EBX,0x6
004019a0  ff15b0924000         CALL dword ptr [0x004092b0]
004019a6  bac0714000           MOV EDX,0x4071c0
004019ab  33c0                 XOR EAX,EAX
004019ad  8bfa                 MOV EDI,EDX
004019af  8bcb                 MOV ECX,EBX
004019b1  f3ab                 STOSD.REP ES:EDI
004019b3  52                   PUSH EDX
004019b4  ff158c924000         CALL dword ptr [0x0040928c]
004019ba  baa0714000           MOV EDX,0x4071a0
004019bf  33c0                 XOR EAX,EAX
004019c1  8bfa                 MOV EDI,EDX
004019c3  8bcb                 MOV ECX,EBX
004019c5  f3ab                 STOSD.REP ES:EDI
004019c7  52                   PUSH EDX
004019c8  ff158c924000         CALL dword ptr [0x0040928c]
004019ce  56                   PUSH ESI
004019cf  ff156c924000         CALL dword ptr [0x0040926c]
004019d5  33f6                 XOR ESI,ESI
004019d7  6aff                 PUSH -0x1
004019d9  ff75d8               PUSH dword ptr [EBP + -0x28]
004019dc  8975cc               MOV dword ptr [EBP + -0x34],ESI
004019df  ff1558924000         CALL dword ptr [0x00409258]
004019e5  83f8ff               CMP EAX,-0x1
004019e8  74eb                 JZ 0x004019d5
004019ea  bfc0714000           MOV EDI,0x4071c0
004019ef  57                   PUSH EDI
004019f0  ff1554924000         CALL dword ptr [0x00409254]
004019f6  56                   PUSH ESI
004019f7  56                   PUSH ESI
004019f8  56                   PUSH ESI
004019f9  681f000f00           PUSH 0xf001f
004019fe  ff75dc               PUSH dword ptr [EBP + -0x24]
00401a01  ff15d4924000         CALL dword ptr [0x004092d4]
00401a07  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00401a0a  3bc6                 CMP EAX,ESI
00401a0c  7509                 JNZ 0x00401a17
00401a0e  57                   PUSH EDI
00401a0f  ff1550924000         CALL dword ptr [0x00409250]
00401a15  ebbe                 JMP 0x004019d5
00401a17  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401a1a  8b00                 MOV EAX,dword ptr [EAX]
00401a1c  48                   DEC EAX
00401a1d  83f815               CMP EAX,0x15
00401a20  0f8754040000         JA 0x00401e7a
switchD_00401a26::switchD:
00401a26  ff2485af1e4000       JMP dword ptr [EAX*0x4 + 0x401eaf]
switchD_00401a26::caseD_1:
00401a2d  ff75e4               PUSH dword ptr [EBP + -0x1c]
00401a30  e85dfcffff           CALL 0x00401692
00401a35  83c404               ADD ESP,0x4
00401a38  e93d040000           JMP 0x00401e7a
switchD_00401a26::caseD_2:
00401a3d  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401a40  ff7004               PUSH dword ptr [EAX + 0x4]
00401a43  ff700c               PUSH dword ptr [EAX + 0xc]
00401a46  83c018               ADD EAX,0x18
00401a49  50                   PUSH EAX
00401a4a  e8cbf6ffff           CALL 0x0040111a
00401a4f  83c40c               ADD ESP,0xc
00401a52  e923040000           JMP 0x00401e7a
switchD_00401a26::caseD_3:
00401a57  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401a5a  ff7004               PUSH dword ptr [EAX + 0x4]
00401a5d  e85ef6ffff           CALL 0x004010c0
00401a62  83c404               ADD ESP,0x4
00401a65  e910040000           JMP 0x00401e7a
switchD_00401a26::caseD_4:
00401a6a  ff15d0924000         CALL dword ptr [0x004092d0]
00401a70  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
00401a73  894108               MOV dword ptr [ECX + 0x8],EAX
00401a76  e9ff030000           JMP 0x00401e7a
switchD_00401a26::caseD_5:
00401a7b  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00401a7e  ff7614               PUSH dword ptr [ESI + 0x14]
00401a81  8d861c010000         LEA EAX,[ESI + 0x11c]
00401a87  50                   PUSH EAX
00401a88  8d4618               LEA EAX,[ESI + 0x18]
00401a8b  50                   PUSH EAX
00401a8c  e854f7ffff           CALL 0x004011e5
00401a91  83c40c               ADD ESP,0xc
00401a94  89866c010000         MOV dword ptr [ESI + 0x16c],EAX
00401a9a  e9db030000           JMP 0x00401e7a
switchD_00401a26::caseD_6:
00401a9f  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401aa2  83c018               ADD EAX,0x18
00401aa5  50                   PUSH EAX
00401aa6  e8d7f7ffff           CALL 0x00401282
00401aab  83c404               ADD ESP,0x4
00401aae  8945cc               MOV dword ptr [EBP + -0x34],EAX
00401ab1  e9c4030000           JMP 0x00401e7a
switchD_00401a26::caseD_7:
00401ab6  e84ef8ffff           CALL 0x00401309
00401abb  833d30604000ff       CMP dword ptr [0x00406030],-0x1
00401ac2  740c                 JZ 0x00401ad0
00401ac4  a130604000           MOV EAX,[0x00406030]
00401ac9  50                   PUSH EAX
00401aca  ff15b0924000         CALL dword ptr [0x004092b0]
00401ad0  ff75d0               PUSH dword ptr [EBP + -0x30]
00401ad3  ff156c924000         CALL dword ptr [0x0040926c]
00401ad9  ff75d4               PUSH dword ptr [EBP + -0x2c]
00401adc  ff15b0924000         CALL dword ptr [0x004092b0]
00401ae2  ff75e4               PUSH dword ptr [EBP + -0x1c]
00401ae5  ff1574924000         CALL dword ptr [0x00409274]
00401aeb  ff75dc               PUSH dword ptr [EBP + -0x24]
00401aee  ff15b0924000         CALL dword ptr [0x004092b0]
00401af4  ff75d8               PUSH dword ptr [EBP + -0x28]
00401af7  ff15b0924000         CALL dword ptr [0x004092b0]
00401afd  a1d8714000           MOV EAX,[0x004071d8]
00401b02  50                   PUSH EAX
00401b03  ff15b0924000         CALL dword ptr [0x004092b0]
00401b09  a190714000           MOV EAX,[0x00407190]
00401b0e  50                   PUSH EAX
00401b0f  ff15b0924000         CALL dword ptr [0x004092b0]
00401b15  6a00                 PUSH 0x0
00401b17  ff1568924000         CALL dword ptr [0x00409268]
00401b1d  50                   PUSH EAX
00401b1e  ff1564924000         CALL dword ptr [0x00409264]
00401b24  e951030000           JMP 0x00401e7a
switchD_00401a26::caseD_8:
00401b29  68a0714000           PUSH 0x4071a0
00401b2e  ff1554924000         CALL dword ptr [0x00409254]
00401b34  8b3de0714000         MOV EDI,dword ptr [0x004071e0]
00401b3a  85ff                 TEST EDI,EDI
00401b3c  7423                 JZ 0x00401b61
00401b3e  ff7704               PUSH dword ptr [EDI + 0x4]
00401b41  6a00                 PUSH 0x0
00401b43  68ff0f1f00           PUSH 0x1f0fff
00401b48  ff155c924000         CALL dword ptr [0x0040925c]
00401b4e  85c0                 TEST EAX,EAX
00401b50  7409                 JZ 0x00401b5b
00401b52  6a00                 PUSH 0x0
00401b54  50                   PUSH EAX
00401b55  ff1564924000         CALL dword ptr [0x00409264]
00401b5b  8b3f                 MOV EDI,dword ptr [EDI]
00401b5d  85ff                 TEST EDI,EDI
00401b5f  75dd                 JNZ 0x00401b3e
00401b61  68a0714000           PUSH 0x4071a0
00401b66  ff1550924000         CALL dword ptr [0x00409250]
00401b6c  e909030000           JMP 0x00401e7a
switchD_00401a26::caseD_9:
00401b71  ff1568924000         CALL dword ptr [0x00409268]
00401b77  50                   PUSH EAX
00401b78  ff1580924000         CALL dword ptr [0x00409280]
00401b7e  8bd8                 MOV EBX,EAX
00401b80  6a20                 PUSH 0x20
00401b82  ff1568924000         CALL dword ptr [0x00409268]
00401b88  50                   PUSH EAX
00401b89  ff157c924000         CALL dword ptr [0x0040927c]
00401b8f  8b7de4               MOV EDI,dword ptr [EBP + -0x1c]
00401b92  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
00401b95  81c76c010000         ADD EDI,0x16c
00401b9b  6a00                 PUSH 0x0
00401b9d  8db164010000         LEA ESI,[ECX + 0x164]
00401ba3  6a00                 PUSH 0x0
00401ba5  6a00                 PUSH 0x0
00401ba7  ffb160010000         PUSH dword ptr [ECX + 0x160]
00401bad  ffb15c010000         PUSH dword ptr [ECX + 0x15c]
00401bb3  ff36                 PUSH dword ptr [ESI]
00401bb5  ff15c0934000         CALL dword ptr [0x004093c0]
00401bbb  53                   PUSH EBX
00401bbc  8907                 MOV dword ptr [EDI],EAX
00401bbe  ff1568924000         CALL dword ptr [0x00409268]
00401bc4  50                   PUSH EAX
00401bc5  ff157c924000         CALL dword ptr [0x0040927c]
00401bcb  833f00               CMP dword ptr [EDI],0x0
00401bce  0f85a6020000         JNZ 0x00401e7a
00401bd4  8d45c0               LEA EAX,[EBP + -0x40]
00401bd7  8b0e                 MOV ECX,dword ptr [ESI]
00401bd9  50                   PUSH EAX
00401bda  ff31                 PUSH dword ptr [ECX]
00401bdc  ff15c4934000         CALL dword ptr [0x004093c4]
00401be2  85c0                 TEST EAX,EAX
00401be4  0f8590020000         JNZ 0x00401e7a
00401bea  8b0e                 MOV ECX,dword ptr [ESI]
00401bec  ff75c0               PUSH dword ptr [EBP + -0x40]
00401bef  ff31                 PUSH dword ptr [ECX]
00401bf1  ff15c8934000         CALL dword ptr [0x004093c8]
00401bf7  e97e020000           JMP 0x00401e7a
switchD_00401a26::caseD_a:
00401bfc  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00401bff  ffb65c010000         PUSH dword ptr [ESI + 0x15c]
00401c05  ff15cc934000         CALL dword ptr [0x004093cc]
00401c0b  89866c010000         MOV dword ptr [ESI + 0x16c],EAX
00401c11  e964020000           JMP 0x00401e7a
switchD_00401a26::caseD_b:
00401c16  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00401c19  6a01                 PUSH 0x1
00401c1b  ffb660010000         PUSH dword ptr [ESI + 0x160]
00401c21  ffb664010000         PUSH dword ptr [ESI + 0x164]
00401c27  8b8e5c010000         MOV ECX,dword ptr [ESI + 0x15c]
00401c2d  8bc1                 MOV EAX,ECX
00401c2f  d1e8                 SHR EAX,0x1
00401c31  50                   PUSH EAX
00401c32  51                   PUSH ECX
00401c33  ff15d0934000         CALL dword ptr [0x004093d0]
00401c39  89866c010000         MOV dword ptr [ESI + 0x16c],EAX
00401c3f  e936020000           JMP 0x00401e7a
switchD_00401a26::caseD_c:
00401c44  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00401c47  ffb65c010000         PUSH dword ptr [ESI + 0x15c]
00401c4d  ff15d4934000         CALL dword ptr [0x004093d4]
00401c53  89866c010000         MOV dword ptr [ESI + 0x16c],EAX
00401c59  e91c020000           JMP 0x00401e7a
switchD_00401a26::caseD_d:
00401c5e  33f6                 XOR ESI,ESI
00401c60  393554714000         CMP dword ptr [0x00407154],ESI
00401c66  0f850e020000         JNZ 0x00401e7a
00401c6c  c7055471400001000000 MOV dword ptr [0x00407154],0x1
00401c76  8d45c4               LEA EAX,[EBP + -0x3c]
00401c79  50                   PUSH EAX
00401c7a  56                   PUSH ESI
00401c7b  56                   PUSH ESI
00401c7c  6899224000           PUSH 0x402299
00401c81  56                   PUSH ESI
00401c82  56                   PUSH ESI
00401c83  ff1570924000         CALL dword ptr [0x00409270]
00401c89  85c0                 TEST EAX,EAX
00401c8b  750b                 JNZ 0x00401c98
00401c8d  893554714000         MOV dword ptr [0x00407154],ESI
00401c93  e9e2010000           JMP 0x00401e7a
00401c98  50                   PUSH EAX
00401c99  ff15b0924000         CALL dword ptr [0x004092b0]
00401c9f  e9d6010000           JMP 0x00401e7a
switchD_00401a26::caseD_e:
00401ca4  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401ca7  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00401caa  8db05c010000         LEA ESI,[EAX + 0x15c]
00401cb0  894db0               MOV dword ptr [EBP + -0x50],ECX
00401cb3  8b9064010000         MOV EDX,dword ptr [EAX + 0x164]
00401cb9  8d856cffffff         LEA EAX,[EBP + 0xffffff6c]
00401cbf  8955ac               MOV dword ptr [EBP + -0x54],EDX
00401cc2  ff36                 PUSH dword ptr [ESI]
00401cc4  6860604000           PUSH 0x406060
00401cc9  50                   PUSH EAX
00401cca  33db                 XOR EBX,EBX
00401ccc  ff1590934000         CALL dword ptr [0x00409390]
00401cd2  83c40c               ADD ESP,0xc
00401cd5  8d8d6cffffff         LEA ECX,[EBP + 0xffffff6c]
00401cdb  51                   PUSH ECX
00401cdc  53                   PUSH EBX
00401cdd  53                   PUSH EBX
00401cde  53                   PUSH EBX
00401cdf  ff1578924000         CALL dword ptr [0x00409278]
00401ce5  8945b4               MOV dword ptr [EBP + -0x4c],EAX
00401ce8  8bf8                 MOV EDI,EAX
00401cea  8d45c4               LEA EAX,[EBP + -0x3c]
00401ced  8d4dac               LEA ECX,[EBP + -0x54]
00401cf0  50                   PUSH EAX
00401cf1  53                   PUSH EBX
00401cf2  51                   PUSH ECX
00401cf3  68be144000           PUSH 0x4014be
00401cf8  53                   PUSH EBX
00401cf9  53                   PUSH EBX
00401cfa  ff1570924000         CALL dword ptr [0x00409270]
00401d00  8945c8               MOV dword ptr [EBP + -0x38],EAX
00401d03  3bc3                 CMP EAX,EBX
00401d05  0f846f010000         JZ 0x00401e7a
00401d0b  6a0c                 PUSH 0xc
00401d0d  e8f5010000           CALL 0x00401f07
00401d12  83c404               ADD ESP,0x4
00401d15  85c0                 TEST EAX,EAX
00401d17  7415                 JZ 0x00401d2e
00401d19  8b0e                 MOV ECX,dword ptr [ESI]
00401d1b  894804               MOV dword ptr [EAX + 0x4],ECX
00401d1e  897808               MOV dword ptr [EAX + 0x8],EDI
00401d21  8b15dc714000         MOV EDX,dword ptr [0x004071dc]
00401d27  8910                 MOV dword ptr [EAX],EDX
00401d29  a3dc714000           MOV [0x004071dc],EAX
00401d2e  ff75c8               PUSH dword ptr [EBP + -0x38]
00401d31  ff15b0924000         CALL dword ptr [0x004092b0]
00401d37  e93e010000           JMP 0x00401e7a
switchD_00401a26::caseD_f:
00401d3c  33d2                 XOR EDX,EDX
00401d3e  8b0ddc714000         MOV ECX,dword ptr [0x004071dc]
00401d44  3bca                 CMP ECX,EDX
00401d46  0f842e010000         JZ 0x00401e7a
00401d4c  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401d4f  8b805c010000         MOV EAX,dword ptr [EAX + 0x15c]
00401d55  394104               CMP dword ptr [ECX + 0x4],EAX
00401d58  740d                 JZ 0x00401d67
00401d5a  8bd1                 MOV EDX,ECX
00401d5c  8b09                 MOV ECX,dword ptr [ECX]
00401d5e  85c9                 TEST ECX,ECX
00401d60  75f3                 JNZ 0x00401d55
00401d62  e913010000           JMP 0x00401e7a
00401d67  8b01                 MOV EAX,dword ptr [ECX]
00401d69  85d2                 TEST EDX,EDX
00401d6b  7507                 JNZ 0x00401d74
00401d6d  a3dc714000           MOV [0x004071dc],EAX
00401d72  eb02                 JMP 0x00401d76
00401d74  8902                 MOV dword ptr [EDX],EAX
00401d76  8b7108               MOV ESI,dword ptr [ECX + 0x8]
00401d79  51                   PUSH ECX
00401d7a  e89b010000           CALL 0x00401f1a
00401d7f  83c404               ADD ESP,0x4
00401d82  c705d86f400001000000 MOV dword ptr [0x00406fd8],0x1
00401d8c  56                   PUSH ESI
00401d8d  ff156c924000         CALL dword ptr [0x0040926c]
00401d93  e9e2000000           JMP 0x00401e7a
switchD_00401a26::caseD_10:
00401d98  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401d9b  0568010000           ADD EAX,0x168
00401da0  8945e0               MOV dword ptr [EBP + -0x20],EAX
00401da3  833800               CMP dword ptr [EAX],0x0
00401da6  7508                 JNZ 0x00401db0
00401da8  8d45bc               LEA EAX,[EBP + -0x44]
00401dab  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00401dae  8901                 MOV dword ptr [ECX],EAX
00401db0  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00401db3  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401db6  33ff                 XOR EDI,EDI
00401db8  ff30                 PUSH dword ptr [EAX]
00401dba  ffb660010000         PUSH dword ptr [ESI + 0x160]
00401dc0  ffb65c010000         PUSH dword ptr [ESI + 0x15c]
00401dc6  ffb664010000         PUSH dword ptr [ESI + 0x164]
00401dcc  57                   PUSH EDI
00401dcd  57                   PUSH EDI
00401dce  ff1570924000         CALL dword ptr [0x00409270]
00401dd4  89866c010000         MOV dword ptr [ESI + 0x16c],EAX
00401dda  e99b000000           JMP 0x00401e7a
switchD_00401a26::caseD_11:
00401ddf  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00401de6  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401de9  0568010000           ADD EAX,0x168
00401dee  8945e0               MOV dword ptr [EBP + -0x20],EAX
00401df1  ff30                 PUSH dword ptr [EAX]
00401df3  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401df6  ff9064010000         CALL dword ptr [EAX + 0x164]
00401dfc  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00401e03  eb75                 JMP 0x00401e7a

; ==== FUNCTION FUN_00401e05 entry=00401e05 sig=undefined4 __stdcall FUN_00401e05(void)
00401e05  b801000000           MOV EAX,0x1
00401e0a  c3                   RET

; ==== FUNCTION FUN_00401e0b entry=00401e0b sig=undefined __stdcall FUN_00401e0b(void)
00401e0b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401e0e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00401e15  eb63                 JMP 0x00401e7a
switchD_00401a26::caseD_12:
00401e17  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401e1a  0568010000           ADD EAX,0x168
00401e1f  8945e0               MOV dword ptr [EBP + -0x20],EAX
00401e22  833800               CMP dword ptr [EAX],0x0
00401e25  7508                 JNZ 0x00401e2f
00401e27  8d45b8               LEA EAX,[EBP + -0x48]
00401e2a  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00401e2d  8901                 MOV dword ptr [ECX],EAX
00401e2f  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00401e32  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401e35  33ff                 XOR EDI,EDI
00401e37  ff30                 PUSH dword ptr [EAX]
00401e39  ffb660010000         PUSH dword ptr [ESI + 0x160]
00401e3f  ffb65c010000         PUSH dword ptr [ESI + 0x15c]
00401e45  ffb664010000         PUSH dword ptr [ESI + 0x164]
00401e4b  57                   PUSH EDI
00401e4c  57                   PUSH EDI
00401e4d  ff1570924000         CALL dword ptr [0x00409270]
00401e53  89866c010000         MOV dword ptr [ESI + 0x16c],EAX
00401e59  eb1f                 JMP 0x00401e7a
switchD_00401a26::caseD_15:
00401e5b  e878f4ffff           CALL 0x004012d8
00401e60  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
00401e63  89816c010000         MOV dword ptr [ECX + 0x16c],EAX
00401e69  eb0f                 JMP 0x00401e7a
switchD_00401a26::caseD_16:
00401e6b  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401e6e  8b885c010000         MOV ECX,dword ptr [EAX + 0x15c]
00401e74  890d34604000         MOV dword ptr [0x00406034],ECX
switchD_00401a26::caseD_13:
00401e7a  ff75e4               PUSH dword ptr [EBP + -0x1c]
00401e7d  ff1574924000         CALL dword ptr [0x00409274]
00401e83  ff75d0               PUSH dword ptr [EBP + -0x30]
00401e86  ff156c924000         CALL dword ptr [0x0040926c]
00401e8c  68c0714000           PUSH 0x4071c0
00401e91  ff1550924000         CALL dword ptr [0x00409250]
00401e97  837dcc00             CMP dword ptr [EBP + -0x34],0x0
00401e9b  0f8434fbffff         JZ 0x004019d5
00401ea1  ff75cc               PUSH dword ptr [EBP + -0x34]
00401ea4  ff1588924000         CALL dword ptr [0x00409288]
00401eaa  e926fbffff           JMP 0x004019d5
switchD_00401a26::switchdataD_00401eaf:
00401eaf  addr 00401a2d
00401eb3  addr 00401a3d
00401eb7  addr 00401a57
00401ebb  addr 00401a6a
00401ebf  addr 00401a7b
00401ec3  addr 00401a9f
00401ec7  addr 00401ab6
00401ecb  addr 00401b29
00401ecf  addr 00401b71
00401ed3  addr 00401bfc
00401ed7  addr 00401c16
00401edb  addr 00401c44
00401edf  addr 00401c5e
00401ee3  addr 00401ca4
00401ee7  addr 00401d3c
00401eeb  addr 00401d98
00401eef  addr 00401ddf
00401ef3  addr 00401e17
00401ef7  addr 00401e7a
00401efb  addr 00401e7a
00401eff  addr 00401e5b
00401f03  addr 00401e6b

; ==== FUNCTION FUN_00401f07 entry=00401f07 sig=undefined __cdecl FUN_00401f07(SIZE_T param_1)
00401f07  ff742404             PUSH dword ptr [ESP + 0x4]
00401f0b  6a08                 PUSH 0x8
00401f0d  ff3514614000         PUSH dword ptr [0x00406114]
00401f13  ff15a4924000         CALL dword ptr [0x004092a4]
00401f19  c3                   RET

; ==== FUNCTION FUN_00401f1a entry=00401f1a sig=undefined __cdecl FUN_00401f1a(LPVOID param_1)
00401f1a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401f1e  85c0                 TEST EAX,EAX
00401f20  740f                 JZ 0x00401f31
00401f22  50                   PUSH EAX
00401f23  6a00                 PUSH 0x0
00401f25  ff3514614000         PUSH dword ptr [0x00406114]
00401f2b  ff15a8924000         CALL dword ptr [0x004092a8]
00401f31  c3                   RET

; ==== FUNCTION FUN_00401f32 entry=00401f32 sig=undefined4 __stdcall FUN_00401f32(void)
00401f32  56                   PUSH ESI
00401f33  33f6                 XOR ESI,ESI
00401f35  393514614000         CMP dword ptr [0x00406114],ESI
00401f3b  751b                 JNZ 0x00401f58
00401f3d  56                   PUSH ESI
00401f3e  6800200000           PUSH 0x2000
00401f43  56                   PUSH ESI
00401f44  ff15ac924000         CALL dword ptr [0x004092ac]
00401f4a  a314614000           MOV [0x00406114],EAX
00401f4f  3bc6                 CMP EAX,ESI
00401f51  b800000000           MOV EAX,0x0
00401f56  7405                 JZ 0x00401f5d
00401f58  b801000000           MOV EAX,0x1
00401f5d  5e                   POP ESI
00401f5e  c3                   RET

; ==== FUNCTION FUN_00401f5f entry=00401f5f sig=undefined __cdecl FUN_00401f5f(int param_1, byte * param_2, int * param_3)
00401f5f  55                   PUSH EBP
00401f60  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401f64  8bec                 MOV EBP,ESP
00401f66  56                   PUSH ESI
00401f67  57                   PUSH EDI
00401f68  8b348561304000       MOV ESI,dword ptr [EAX*0x4 + 0x403061]
00401f6f  33c0                 XOR EAX,EAX
00401f71  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00401f74  8b0e                 MOV ECX,dword ptr [ESI]
00401f76  0fbe11               MOVSX EDX,byte ptr [ECX]
00401f79  85d2                 TEST EDX,EDX
00401f7b  7e10                 JLE 0x00401f8d
00401f7d  8b0e                 MOV ECX,dword ptr [ESI]
00401f7f  40                   INC EAX
00401f80  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
00401f83  80f142               XOR CL,0x42
00401f86  880f                 MOV byte ptr [EDI],CL
00401f88  47                   INC EDI
00401f89  3bc2                 CMP EAX,EDX
00401f8b  7cf0                 JL 0x00401f7d
00401f8d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401f90  c60700               MOV byte ptr [EDI],0x0
00401f93  5f                   POP EDI
00401f94  5e                   POP ESI
00401f95  5d                   POP EBP
00401f96  8910                 MOV dword ptr [EAX],EDX
00401f98  c3                   RET

; ==== FUNCTION FUN_00401f99 entry=00401f99 sig=undefined __cdecl FUN_00401f99(HDC param_1, int param_2, LONG * param_3, int * param_4)
00401f99  55                   PUSH EBP
00401f9a  8bec                 MOV EBP,ESP
00401f9c  81ec0c010000         SUB ESP,0x10c
00401fa2  53                   PUSH EBX
00401fa3  56                   PUSH ESI
00401fa4  57                   PUSH EDI
00401fa5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00401fa8  8b0cb561304000       MOV ECX,dword ptr [ESI*0x4 + 0x403061]
00401faf  8b01                 MOV EAX,dword ptr [ECX]
00401fb1  c1e810               SHR EAX,0x10
00401fb4  6685c0               TEST AX,AX
00401fb7  7512                 JNZ 0x00401fcb
00401fb9  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00401fbc  c70200000000         MOV dword ptr [EDX],0x0
00401fc2  8b19                 MOV EBX,dword ptr [ECX]
00401fc4  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00401fc7  8919                 MOV dword ptr [ECX],EBX
00401fc9  eb58                 JMP 0x00402023
00401fcb  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00401fce  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00401fd1  ff348560714000       PUSH dword ptr [EAX*0x4 + 0x407160]
00401fd8  57                   PUSH EDI
00401fd9  ff1534924000         CALL dword ptr [0x00409234]
00401fdf  8bd8                 MOV EBX,EAX
00401fe1  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
00401fe7  8d45fc               LEA EAX,[EBP + -0x4]
00401fea  50                   PUSH EAX
00401feb  51                   PUSH ECX
00401fec  56                   PUSH ESI
00401fed  e86dffffff           CALL 0x00401f5f
00401ff2  83c40c               ADD ESP,0xc
00401ff5  8d4df4               LEA ECX,[EBP + -0xc]
00401ff8  8d95f4feffff         LEA EDX,[EBP + 0xfffffef4]
00401ffe  51                   PUSH ECX
00401fff  ff75fc               PUSH dword ptr [EBP + -0x4]
00402002  52                   PUSH EDX
00402003  57                   PUSH EDI
00402004  ff152c924000         CALL dword ptr [0x0040922c]
0040200a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040200d  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00402010  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00402013  53                   PUSH EBX
00402014  890a                 MOV dword ptr [EDX],ECX
00402016  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00402019  40                   INC EAX
0040201a  57                   PUSH EDI
0040201b  8901                 MOV dword ptr [ECX],EAX
0040201d  ff1534924000         CALL dword ptr [0x00409234]
00402023  5f                   POP EDI
00402024  5e                   POP ESI
00402025  5b                   POP EBX
00402026  8be5                 MOV ESP,EBP
00402028  5d                   POP EBP
00402029  c3                   RET

; ==== FUNCTION FUN_0040202a entry=0040202a sig=LRESULT __stdcall FUN_0040202a(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
0040202a  55                   PUSH EBP
0040202b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040202f  8bec                 MOV EBP,ESP
00402031  81ec64010000         SUB ESP,0x164
00402037  83f801               CMP EAX,0x1
0040203a  53                   PUSH EBX
0040203b  56                   PUSH ESI
0040203c  57                   PUSH EDI
0040203d  7428                 JZ 0x00402067
0040203f  83f802               CMP EAX,0x2
00402042  7448                 JZ 0x0040208c
00402044  83f806               CMP EAX,0x6
00402047  745b                 JZ 0x004020a4
00402049  83f80f               CMP EAX,0xf
0040204c  7463                 JZ 0x004020b1
0040204e  83f87e               CMP EAX,0x7e
00402051  0f84c5000000         JZ 0x0040211c
00402057  3d13010000           CMP EAX,0x113
0040205c  0f84d2000000         JZ 0x00402134
00402062  e917020000           JMP 0x0040227e
00402067  33f6                 XOR ESI,ESI
00402069  56                   PUSH ESI
0040206a  6a19                 PUSH 0x19
0040206c  6a01                 PUSH 0x1
0040206e  ff7508               PUSH dword ptr [EBP + 0x8]
00402071  ff1574934000         CALL dword ptr [0x00409374]
00402077  c7055c714000ffffffff MOV dword ptr [0x0040715c],0xffffffff
00402081  893588714000         MOV dword ptr [0x00407188],ESI
00402087  e9f2010000           JMP 0x0040227e
0040208c  6a01                 PUSH 0x1
0040208e  ff7508               PUSH dword ptr [EBP + 0x8]
00402091  ff15ac934000         CALL dword ptr [0x004093ac]
00402097  6a00                 PUSH 0x0
00402099  ff15b0934000         CALL dword ptr [0x004093b0]
0040209f  e9da010000           JMP 0x0040227e
004020a4  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004020a7  a3e46f4000           MOV [0x00406fe4],EAX
004020ac  e9cd010000           JMP 0x0040227e
004020b1  8d459c               LEA EAX,[EBP + -0x64]
004020b4  50                   PUSH EAX
004020b5  ff7508               PUSH dword ptr [EBP + 0x8]
004020b8  ff15b4934000         CALL dword ptr [0x004093b4]
004020be  8d4d9c               LEA ECX,[EBP + -0x64]
004020c1  51                   PUSH ECX
004020c2  ff7508               PUSH dword ptr [EBP + 0x8]
004020c5  ff15a8934000         CALL dword ptr [0x004093a8]
004020cb  ff7508               PUSH dword ptr [EBP + 0x8]
004020ce  ff1594934000         CALL dword ptr [0x00409394]
004020d4  8bf0                 MOV ESI,EAX
004020d6  8d4dec               LEA ECX,[EBP + -0x14]
004020d9  51                   PUSH ECX
004020da  33ff                 XOR EDI,EDI
004020dc  ff7508               PUSH dword ptr [EBP + 0x8]
004020df  ff159c934000         CALL dword ptr [0x0040939c]
004020e5  57                   PUSH EDI
004020e6  ff1524924000         CALL dword ptr [0x00409224]
004020ec  50                   PUSH EAX
004020ed  8d4dec               LEA ECX,[EBP + -0x14]
004020f0  51                   PUSH ECX
004020f1  56                   PUSH ESI
004020f2  ff1578934000         CALL dword ptr [0x00409378]
004020f8  56                   PUSH ESI
004020f9  ff7508               PUSH dword ptr [EBP + 0x8]
004020fc  ff1588934000         CALL dword ptr [0x00409388]
00402102  b801000000           MOV EAX,0x1
00402107  893d88714000         MOV dword ptr [0x00407188],EDI
0040210d  c7055c714000ffffffff MOV dword ptr [0x0040715c],0xffffffff
00402117  e974010000           JMP 0x00402290
0040211c  833d3460400000       CMP dword ptr [0x00406034],0x0
00402123  0f8455010000         JZ 0x0040227e
00402129  ff1534604000         CALL dword ptr [0x00406034]
0040212f  e94a010000           JMP 0x0040227e
00402134  33ff                 XOR EDI,EDI
00402136  393de46f4000         CMP dword ptr [0x00406fe4],EDI
0040213c  0f843c010000         JZ 0x0040227e
00402142  ff7508               PUSH dword ptr [EBP + 0x8]
00402145  ff1594934000         CALL dword ptr [0x00409394]
0040214b  8bf0                 MOV ESI,EAX
0040214d  8d45ec               LEA EAX,[EBP + -0x14]
00402150  50                   PUSH EAX
00402151  ff7508               PUSH dword ptr [EBP + 0x8]
00402154  ff159c934000         CALL dword ptr [0x0040939c]
0040215a  393d88714000         CMP dword ptr [0x00407188],EDI
00402160  753f                 JNZ 0x004021a1
00402162  ff055c714000         INC dword ptr [0x0040715c]
00402168  a15c714000           MOV EAX,[0x0040715c]
0040216d  393c8561304000       CMP dword ptr [EAX*0x4 + 0x403061],EDI
00402174  7506                 JNZ 0x0040217c
00402176  893d5c714000         MOV dword ptr [0x0040715c],EDI
0040217c  6850714000           PUSH 0x407150
00402181  a15c714000           MOV EAX,[0x0040715c]
00402186  6858714000           PUSH 0x407158
0040218b  50                   PUSH EAX
0040218c  56                   PUSH ESI
0040218d  e807feffff           CALL 0x00401f99
00402192  83c410               ADD ESP,0x10
00402195  8b0d50714000         MOV ECX,dword ptr [0x00407150]
0040219b  890d88714000         MOV dword ptr [0x00407188],ECX
004021a1  33ff                 XOR EDI,EDI
004021a3  57                   PUSH EDI
004021a4  57                   PUSH EDI
004021a5  57                   PUSH EDI
004021a6  57                   PUSH EDI
004021a7  57                   PUSH EDI
004021a8  6aff                 PUSH -0x1
004021aa  57                   PUSH EDI
004021ab  ff7508               PUSH dword ptr [EBP + 0x8]
004021ae  ff1598934000         CALL dword ptr [0x00409398]
004021b4  a15c714000           MOV EAX,[0x0040715c]
004021b9  8b048561304000       MOV EAX,dword ptr [EAX*0x4 + 0x403061]
004021c0  8b08                 MOV ECX,dword ptr [EAX]
004021c2  c1e910               SHR ECX,0x10
004021c5  6685c9               TEST CX,CX
004021c8  0f84a0000000         JZ 0x0040226e
004021ce  8b4004               MOV EAX,dword ptr [EAX + 0x4]
004021d1  ff348560714000       PUSH dword ptr [EAX*0x4 + 0x407160]
004021d8  56                   PUSH ESI
004021d9  ff1534924000         CALL dword ptr [0x00409234]
004021df  8bd8                 MOV EBX,EAX
004021e1  a15c714000           MOV EAX,[0x0040715c]
004021e6  8b0c8561304000       MOV ECX,dword ptr [EAX*0x4 + 0x403061]
004021ed  ff7108               PUSH dword ptr [ECX + 0x8]
004021f0  56                   PUSH ESI
004021f1  ff1538924000         CALL dword ptr [0x00409238]
004021f7  68ffffff00           PUSH 0xffffff
004021fc  56                   PUSH ESI
004021fd  ff1540924000         CALL dword ptr [0x00409240]
00402203  8d45fc               LEA EAX,[EBP + -0x4]
00402206  8d8d9cfeffff         LEA ECX,[EBP + 0xfffffe9c]
0040220c  50                   PUSH EAX
0040220d  51                   PUSH ECX
0040220e  ff355c714000         PUSH dword ptr [0x0040715c]
00402214  e846fdffff           CALL 0x00401f5f
00402219  83c40c               ADD ESP,0xc
0040221c  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040221f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00402222  897ddc               MOV dword ptr [EBP + -0x24],EDI
00402225  83e802               SUB EAX,0x2
00402228  57                   PUSH EDI
00402229  8d959cfeffff         LEA EDX,[EBP + 0xfffffe9c]
0040222f  894de4               MOV dword ptr [EBP + -0x1c],ECX
00402232  8d7ddc               LEA EDI,[EBP + -0x24]
00402235  8945e0               MOV dword ptr [EBP + -0x20],EAX
00402238  ff75fc               PUSH dword ptr [EBP + -0x4]
0040223b  52                   PUSH EDX
0040223c  40                   INC EAX
0040223d  57                   PUSH EDI
0040223e  6a06                 PUSH 0x6
00402240  8945e8               MOV dword ptr [EBP + -0x18],EAX
00402243  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00402246  2b0550714000         SUB EAX,dword ptr [0x00407150]
0040224c  030588714000         ADD EAX,dword ptr [0x00407188]
00402252  48                   DEC EAX
00402253  50                   PUSH EAX
00402254  8bc1                 MOV EAX,ECX
00402256  2b0558714000         SUB EAX,dword ptr [0x00407158]
0040225c  d1e8                 SHR EAX,0x1
0040225e  50                   PUSH EAX
0040225f  56                   PUSH ESI
00402260  ff1530924000         CALL dword ptr [0x00409230]
00402266  53                   PUSH EBX
00402267  56                   PUSH ESI
00402268  ff1534924000         CALL dword ptr [0x00409234]
0040226e  56                   PUSH ESI
0040226f  ff7508               PUSH dword ptr [EBP + 0x8]
00402272  ff1588934000         CALL dword ptr [0x00409388]
00402278  ff0d88714000         DEC dword ptr [0x00407188]
0040227e  ff7514               PUSH dword ptr [EBP + 0x14]
00402281  ff7510               PUSH dword ptr [EBP + 0x10]
00402284  ff750c               PUSH dword ptr [EBP + 0xc]
00402287  ff7508               PUSH dword ptr [EBP + 0x8]
0040228a  ff156c934000         CALL dword ptr [0x0040936c]
00402290  5f                   POP EDI
00402291  5e                   POP ESI
00402292  5b                   POP EBX
00402293  8be5                 MOV ESP,EBP
00402295  5d                   POP EBP
00402296  c21000               RET 0x10

; ==== FUNCTION FUN_00402299 entry=00402299 sig=undefined __stdcall FUN_00402299(void)
00402299  55                   PUSH EBP
0040229a  8bec                 MOV EBP,ESP
0040229c  83ec44               SUB ESP,0x44
0040229f  c745fc18614000       MOV dword ptr [EBP + -0x4],0x406118
004022a6  56                   PUSH ESI
004022a7  57                   PUSH EDI
004022a8  33f6                 XOR ESI,ESI
004022aa  56                   PUSH ESI
004022ab  ff1524924000         CALL dword ptr [0x00409224]
004022b1  8945f4               MOV dword ptr [EBP + -0xc],EAX
004022b4  8975ec               MOV dword ptr [EBP + -0x14],ESI
004022b7  a18c714000           MOV EAX,[0x0040718c]
004022bc  8975f0               MOV dword ptr [EBP + -0x10],ESI
004022bf  8945e8               MOV dword ptr [EBP + -0x18],EAX
004022c2  8975f8               MOV dword ptr [EBP + -0x8],ESI
004022c5  8975d8               MOV dword ptr [EBP + -0x28],ESI
004022c8  8975e4               MOV dword ptr [EBP + -0x1c],ESI
004022cb  8975e0               MOV dword ptr [EBP + -0x20],ESI
004022ce  3935e06f4000         CMP dword ptr [0x00406fe0],ESI
004022d4  c745dc2a204000       MOV dword ptr [EBP + -0x24],0x40202a
004022db  7520                 JNZ 0x004022fd
004022dd  8d45d8               LEA EAX,[EBP + -0x28]
004022e0  50                   PUSH EAX
004022e1  ff158c934000         CALL dword ptr [0x0040938c]
004022e7  6685c0               TEST AX,AX
004022ea  7507                 JNZ 0x004022f3
004022ec  56                   PUSH ESI
004022ed  ff15b4924000         CALL dword ptr [0x004092b4]
004022f3  c705e06f400001000000 MOV dword ptr [0x00406fe0],0x1
004022fd  33ff                 XOR EDI,EDI
004022ff  57                   PUSH EDI
00402300  ff15a4934000         CALL dword ptr [0x004093a4]
00402306  8bf0                 MOV ESI,EAX
00402308  6a01                 PUSH 0x1
0040230a  ff15a4934000         CALL dword ptr [0x004093a4]
00402310  57                   PUSH EDI
00402311  2dc8000000           SUB EAX,0xc8
00402316  ff358c714000         PUSH dword ptr [0x0040718c]
0040231c  57                   PUSH EDI
0040231d  99                   CDQ
0040231e  57                   PUSH EDI
0040231f  2bc2                 SUB EAX,EDX
00402321  d1f8                 SAR EAX,0x1
00402323  68c8000000           PUSH 0xc8
00402328  6840010000           PUSH 0x140
0040232d  50                   PUSH EAX
0040232e  8d86c0feffff         LEA EAX,[ESI + 0xfffffec0]
00402334  99                   CDQ
00402335  2bc2                 SUB EAX,EDX
00402337  d1f8                 SAR EAX,0x1
00402339  50                   PUSH EAX
0040233a  680000cf00           PUSH 0xcf0000
0040233f  6828614000           PUSH 0x406128
00402344  6818614000           PUSH 0x406118
00402349  57                   PUSH EDI
0040234a  ff157c934000         CALL dword ptr [0x0040937c]
00402350  8bf0                 MOV ESI,EAX
00402352  6a01                 PUSH 0x1
00402354  56                   PUSH ESI
00402355  ff15a0934000         CALL dword ptr [0x004093a0]
0040235b  56                   PUSH ESI
0040235c  ff15b8934000         CALL dword ptr [0x004093b8]
00402362  e882000000           CALL 0x004023e9
00402367  85f6                 TEST ESI,ESI
00402369  7507                 JNZ 0x00402372
0040236b  57                   PUSH EDI
0040236c  ff15b4924000         CALL dword ptr [0x004092b4]
00402372  33f6                 XOR ESI,ESI
00402374  8d45bc               LEA EAX,[EBP + -0x44]
00402377  c7055471400001000000 MOV dword ptr [0x00407154],0x1
00402381  56                   PUSH ESI
00402382  56                   PUSH ESI
00402383  56                   PUSH ESI
00402384  50                   PUSH EAX
00402385  ff1570934000         CALL dword ptr [0x00409370]
0040238b  85c0                 TEST EAX,EAX
0040238d  7425                 JZ 0x004023b4
0040238f  8d45bc               LEA EAX,[EBP + -0x44]
00402392  50                   PUSH EAX
00402393  ff1584934000         CALL dword ptr [0x00409384]
00402399  8d45bc               LEA EAX,[EBP + -0x44]
0040239c  50                   PUSH EAX
0040239d  ff1580934000         CALL dword ptr [0x00409380]
004023a3  56                   PUSH ESI
004023a4  8d45bc               LEA EAX,[EBP + -0x44]
004023a7  56                   PUSH ESI
004023a8  56                   PUSH ESI
004023a9  50                   PUSH EAX
004023aa  ff1570934000         CALL dword ptr [0x00409370]
004023b0  85c0                 TEST EAX,EAX
004023b2  75db                 JNZ 0x0040238f
004023b4  be60714000           MOV ESI,0x407160
004023b9  8b06                 MOV EAX,dword ptr [ESI]
004023bb  85c0                 TEST EAX,EAX
004023bd  7407                 JZ 0x004023c6
004023bf  50                   PUSH EAX
004023c0  ff153c924000         CALL dword ptr [0x0040923c]
004023c6  83c604               ADD ESI,0x4
004023c9  81fe88714000         CMP ESI,0x407188
004023cf  72e8                 JC 0x004023b9
004023d1  c7055471400000000000 MOV dword ptr [0x00407154],0x0
004023db  6a01                 PUSH 0x1
004023dd  ff15b4924000         CALL dword ptr [0x004092b4]
004023e3  5f                   POP EDI
004023e4  5e                   POP ESI
004023e5  8be5                 MOV ESP,EBP
004023e7  5d                   POP EBP
004023e8  c3                   RET

; ==== FUNCTION FUN_004023e9 entry=004023e9 sig=undefined __stdcall FUN_004023e9(void)
004023e9  53                   PUSH EBX
004023ea  56                   PUSH ESI
004023eb  57                   PUSH EDI
004023ec  33db                 XOR EBX,EBX
004023ee  55                   PUSH EBP
004023ef  bf60614000           MOV EDI,0x406160
004023f4  57                   PUSH EDI
004023f5  6a02                 PUSH 0x2
004023f7  6a03                 PUSH 0x3
004023f9  53                   PUSH EBX
004023fa  53                   PUSH EBX
004023fb  bd90010000           MOV EBP,0x190
00402400  53                   PUSH EBX
00402401  53                   PUSH EBX
00402402  53                   PUSH EBX
00402403  53                   PUSH EBX
00402404  55                   PUSH EBP
00402405  8b3544924000         MOV ESI,dword ptr [0x00409244]
0040240b  53                   PUSH EBX
0040240c  53                   PUSH EBX
0040240d  53                   PUSH EBX
0040240e  6a18                 PUSH 0x18
00402410  ffd6                 CALL ESI
00402412  57                   PUSH EDI
00402413  a360714000           MOV [0x00407160],EAX
00402418  6a02                 PUSH 0x2
0040241a  6a03                 PUSH 0x3
0040241c  53                   PUSH EBX
0040241d  53                   PUSH EBX
0040241e  53                   PUSH EBX
0040241f  53                   PUSH EBX
00402420  53                   PUSH EBX
00402421  6a01                 PUSH 0x1
00402423  55                   PUSH EBP
00402424  53                   PUSH EBX
00402425  53                   PUSH EBX
00402426  53                   PUSH EBX
00402427  6a18                 PUSH 0x18
00402429  ffd6                 CALL ESI
0040242b  57                   PUSH EDI
0040242c  a364714000           MOV [0x00407164],EAX
00402431  6a02                 PUSH 0x2
00402433  6a03                 PUSH 0x3
00402435  53                   PUSH EBX
00402436  53                   PUSH EBX
00402437  53                   PUSH EBX
00402438  53                   PUSH EBX
00402439  53                   PUSH EBX
0040243a  6a01                 PUSH 0x1
0040243c  68bc030000           PUSH 0x3bc
00402441  53                   PUSH EBX
00402442  53                   PUSH EBX
00402443  53                   PUSH EBX
00402444  6a30                 PUSH 0x30
00402446  ffd6                 CALL ESI
00402448  57                   PUSH EDI
00402449  a368714000           MOV [0x00407168],EAX
0040244e  6a02                 PUSH 0x2
00402450  6a03                 PUSH 0x3
00402452  53                   PUSH EBX
00402453  53                   PUSH EBX
00402454  53                   PUSH EBX
00402455  53                   PUSH EBX
00402456  53                   PUSH EBX
00402457  53                   PUSH EBX
00402458  55                   PUSH EBP
00402459  53                   PUSH EBX
0040245a  53                   PUSH EBX
0040245b  53                   PUSH EBX
0040245c  6a12                 PUSH 0x12
0040245e  ffd6                 CALL ESI
00402460  57                   PUSH EDI
00402461  a36c714000           MOV [0x0040716c],EAX
00402466  6a02                 PUSH 0x2
00402468  6a03                 PUSH 0x3
0040246a  53                   PUSH EBX
0040246b  53                   PUSH EBX
0040246c  53                   PUSH EBX
0040246d  53                   PUSH EBX
0040246e  53                   PUSH EBX
0040246f  6a01                 PUSH 0x1
00402471  55                   PUSH EBP
00402472  53                   PUSH EBX
00402473  53                   PUSH EBX
00402474  53                   PUSH EBX
00402475  6a24                 PUSH 0x24
00402477  ffd6                 CALL ESI
00402479  6850614000           PUSH 0x406150
0040247e  a370714000           MOV [0x00407170],EAX
00402483  6a02                 PUSH 0x2
00402485  6a03                 PUSH 0x3
00402487  53                   PUSH EBX
00402488  53                   PUSH EBX
00402489  53                   PUSH EBX
0040248a  53                   PUSH EBX
0040248b  53                   PUSH EBX
0040248c  53                   PUSH EBX
0040248d  55                   PUSH EBP
0040248e  53                   PUSH EBX
0040248f  53                   PUSH EBX
00402490  53                   PUSH EBX
00402491  6a24                 PUSH 0x24
00402493  ffd6                 CALL ESI
00402495  5d                   POP EBP
00402496  a374714000           MOV [0x00407174],EAX
0040249b  5f                   POP EDI
0040249c  5e                   POP ESI
0040249d  5b                   POP EBX
0040249e  c3                   RET
DdhelpData_0040249f:
0040249f  db[1] 
DdhelpData_004024a0:
004024a0  db[1377] 
DdhelpData_00402a01:
00402a01  db[1632] 
DdhelpData_00403061:
00403061  db[548] 
DdhelpData_00403285:
00403285  db[11] 

; ==== FUNCTION FUN_00403290 entry=00403290 sig=int __cdecl FUN_00403290(byte * param_1, byte * param_2)
00403290  55                   PUSH EBP
00403291  8bec                 MOV EBP,ESP
00403293  57                   PUSH EDI
00403294  56                   PUSH ESI
00403295  53                   PUSH EBX
00403296  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00403299  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040329c  8d0550624000         LEA EAX,[0x406250]
004032a2  83780800             CMP dword ptr [EAX + 0x8],0x0
004032a6  753b                 JNZ 0x004032e3
004032a8  b0ff                 MOV AL,0xff
004032aa  8bc0                 MOV EAX,EAX
004032ac  0ac0                 OR AL,AL
004032ae  742e                 JZ 0x004032de
004032b0  8a06                 MOV AL,byte ptr [ESI]
004032b2  46                   INC ESI
004032b3  8a27                 MOV AH,byte ptr [EDI]
004032b5  47                   INC EDI
004032b6  38c4                 CMP AH,AL
004032b8  74f2                 JZ 0x004032ac
004032ba  2c41                 SUB AL,0x41
004032bc  3c1a                 CMP AL,0x1a
004032be  1ac9                 SBB CL,CL
004032c0  80e120               AND CL,0x20
004032c3  02c1                 ADD AL,CL
004032c5  0441                 ADD AL,0x41
004032c7  86e0                 XCHG AL,AH
004032c9  2c41                 SUB AL,0x41
004032cb  3c1a                 CMP AL,0x1a
004032cd  1ac9                 SBB CL,CL
004032cf  80e120               AND CL,0x20
004032d2  02c1                 ADD AL,CL
004032d4  0441                 ADD AL,0x41
004032d6  38e0                 CMP AL,AH
004032d8  74d2                 JZ 0x004032ac
004032da  1ac0                 SBB AL,AL
004032dc  1cff                 SBB AL,0xff
004032de  0fbec0               MOVSX EAX,AL
004032e1  eb4a                 JMP 0x0040332d
004032e3  6a15                 PUSH 0x15
004032e5  e826040000           CALL 0x00403710
004032ea  83c404               ADD ESP,0x4
004032ed  b8ff000000           MOV EAX,0xff
004032f2  33db                 XOR EBX,EBX
004032f4  0ac0                 OR AL,AL
004032f6  7427                 JZ 0x0040331f
004032f8  8a06                 MOV AL,byte ptr [ESI]
004032fa  46                   INC ESI
004032fb  8a1f                 MOV BL,byte ptr [EDI]
004032fd  47                   INC EDI
004032fe  38d8                 CMP AL,BL
00403300  74f2                 JZ 0x004032f4
00403302  50                   PUSH EAX
00403303  53                   PUSH EBX
00403304  e877050000           CALL 0x00403880
00403309  8bd8                 MOV EBX,EAX
0040330b  83c404               ADD ESP,0x4
0040330e  e86d050000           CALL 0x00403880
00403313  83c404               ADD ESP,0x4
00403316  38c3                 CMP BL,AL
00403318  74da                 JZ 0x004032f4
0040331a  1bc0                 SBB EAX,EAX
0040331c  83d8ff               SBB EAX,-0x1
0040331f  8bd8                 MOV EBX,EAX
00403321  6a15                 PUSH 0x15
00403323  e858040000           CALL 0x00403780
00403328  83c404               ADD ESP,0x4
0040332b  8bc3                 MOV EAX,EBX
0040332d  5b                   POP EBX
0040332e  5e                   POP ESI
0040332f  5f                   POP EDI
00403330  c9                   LEAVE
00403331  c3                   RET
compiler_data_00403332:
00403332  db[2] 

; ==== FUNCTION __global_unwind2 entry=00403334 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00403334  55                   PUSH EBP
00403335  8bec                 MOV EBP,ESP
00403337  53                   PUSH EBX
00403338  56                   PUSH ESI
00403339  57                   PUSH EDI
0040333a  55                   PUSH EBP
0040333b  6a00                 PUSH 0x0
0040333d  6a00                 PUSH 0x0
0040333f  684c334000           PUSH 0x40334c
00403344  ff7508               PUSH dword ptr [EBP + 0x8]
00403347  e8302a0000           CALL 0x00405d7c
0040334c  5d                   POP EBP
0040334d  5f                   POP EDI
0040334e  5e                   POP ESI
0040334f  5b                   POP EBX
00403350  8be5                 MOV ESP,EBP
00403352  5d                   POP EBP
00403353  c3                   RET

; ==== FUNCTION FUN_00403354 entry=00403354 sig=undefined4 __cdecl FUN_00403354(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00403354  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403358  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
0040335f  b801000000           MOV EAX,0x1
00403364  740f                 JZ 0x00403375
00403366  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040336a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040336e  8902                 MOV dword ptr [EDX],EAX
00403370  b803000000           MOV EAX,0x3
00403375  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00403376 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00403376  53                   PUSH EBX
00403377  56                   PUSH ESI
00403378  57                   PUSH EDI
00403379  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040337d  50                   PUSH EAX
0040337e  6afe                 PUSH -0x2
00403380  6854334000           PUSH 0x403354
00403385  64ff3500000000       PUSH dword ptr FS:[0x0]
0040338c  64892500000000       MOV dword ptr FS:[0x0],ESP
00403393  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403397  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040339a  8b700c               MOV ESI,dword ptr [EAX + 0xc]
0040339d  83feff               CMP ESI,-0x1
004033a0  742e                 JZ 0x004033d0
004033a2  3b742424             CMP ESI,dword ptr [ESP + 0x24]
004033a6  7428                 JZ 0x004033d0
004033a8  8d3476               LEA ESI,[ESI + ESI*0x2]
004033ab  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
004033ae  894c2408             MOV dword ptr [ESP + 0x8],ECX
004033b2  89480c               MOV dword ptr [EAX + 0xc],ECX
004033b5  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
004033ba  7512                 JNZ 0x004033ce
004033bc  6801010000           PUSH 0x101
004033c1  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
004033c5  e840000000           CALL 0x0040340a
004033ca  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
004033ce  ebc3                 JMP 0x00403393
004033d0  648f0500000000       POP dword ptr FS:[0x0]
004033d7  83c40c               ADD ESP,0xc
004033da  5f                   POP EDI
004033db  5e                   POP ESI
004033dc  5b                   POP EBX
004033dd  c3                   RET

; ==== FUNCTION FUN_004033de entry=004033de sig=undefined4 __stdcall FUN_004033de(void)
004033de  33c0                 XOR EAX,EAX
004033e0  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
004033e7  81790454334000       CMP dword ptr [ECX + 0x4],0x403354
004033ee  7510                 JNZ 0x00403400
004033f0  8b510c               MOV EDX,dword ptr [ECX + 0xc]
004033f3  8b520c               MOV EDX,dword ptr [EDX + 0xc]
004033f6  395108               CMP dword ptr [ECX + 0x8],EDX
004033f9  7505                 JNZ 0x00403400
004033fb  b801000000           MOV EAX,0x1
00403400  c3                   RET

; ==== FUNCTION FUN_00403401 entry=00403401 sig=undefined __fastcall FUN_00403401(undefined4 param_1)
00403401  53                   PUSH EBX
00403402  51                   PUSH ECX
00403403  bb68614000           MOV EBX,0x406168
00403408  eb0a                 JMP 0x00403414

; ==== FUNCTION FUN_0040340a entry=0040340a sig=undefined __stdcall FUN_0040340a(void)
0040340a  53                   PUSH EBX
0040340b  51                   PUSH ECX
0040340c  bb68614000           MOV EBX,0x406168
00403411  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403414  894b08               MOV dword ptr [EBX + 0x8],ECX
00403417  894304               MOV dword ptr [EBX + 0x4],EAX
0040341a  896b0c               MOV dword ptr [EBX + 0xc],EBP
0040341d  59                   POP ECX
0040341e  5b                   POP EBX
0040341f  c20400               RET 0x4
compiler_data_00403422:
00403422  db[10] 

; ==== FUNCTION FUN_0040342c entry=0040342c sig=undefined4 __cdecl FUN_0040342c(int param_1, PVOID param_2, undefined4 param_3)
0040342c  55                   PUSH EBP
0040342d  8bec                 MOV EBP,ESP
0040342f  83ec08               SUB ESP,0x8
00403432  53                   PUSH EBX
00403433  56                   PUSH ESI
00403434  57                   PUSH EDI
00403435  55                   PUSH EBP
00403436  fc                   CLD
00403437  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040343a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040343d  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00403444  0f8582000000         JNZ 0x004034cc
0040344a  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040344d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403450  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403453  8d45f8               LEA EAX,[EBP + -0x8]
00403456  8943fc               MOV dword ptr [EBX + -0x4],EAX
00403459  8b730c               MOV ESI,dword ptr [EBX + 0xc]
0040345c  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040345f  83feff               CMP ESI,-0x1
00403462  7461                 JZ 0x004034c5
00403464  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403467  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
0040346c  7445                 JZ 0x004034b3
0040346e  56                   PUSH ESI
0040346f  55                   PUSH EBP
00403470  8d6b10               LEA EBP,[EBX + 0x10]
00403473  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00403477  5d                   POP EBP
00403478  5e                   POP ESI
00403479  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040347c  0bc0                 OR EAX,EAX
0040347e  7433                 JZ 0x004034b3
00403480  783c                 JS 0x004034be
00403482  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403485  53                   PUSH EBX
00403486  e8a9feffff           CALL 0x00403334
0040348b  83c404               ADD ESP,0x4
0040348e  8d6b10               LEA EBP,[EBX + 0x10]
00403491  56                   PUSH ESI
00403492  53                   PUSH EBX
00403493  e8defeffff           CALL 0x00403376
00403498  83c408               ADD ESP,0x8
0040349b  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040349e  6a01                 PUSH 0x1
004034a0  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
004034a4  e861ffffff           CALL 0x0040340a
004034a9  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
004034ac  89430c               MOV dword ptr [EBX + 0xc],EAX
004034af  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
004034b3  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004034b6  8d0c76               LEA ECX,[ESI + ESI*0x2]
004034b9  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
004034bc  eba1                 JMP 0x0040345f
004034be  b800000000           MOV EAX,0x0
004034c3  eb1c                 JMP 0x004034e1
004034c5  b801000000           MOV EAX,0x1
004034ca  eb15                 JMP 0x004034e1
004034cc  55                   PUSH EBP
004034cd  8d6b10               LEA EBP,[EBX + 0x10]
004034d0  6aff                 PUSH -0x1
004034d2  53                   PUSH EBX
004034d3  e89efeffff           CALL 0x00403376
004034d8  83c408               ADD ESP,0x8
004034db  5d                   POP EBP
004034dc  b801000000           MOV EAX,0x1
004034e1  5d                   POP EBP
004034e2  5f                   POP EDI
004034e3  5e                   POP ESI
004034e4  5b                   POP EBX
004034e5  8be5                 MOV ESP,EBP
004034e7  5d                   POP EBP
004034e8  c3                   RET

; ==== FUNCTION FUN_004034e9 entry=004034e9 sig=undefined __stdcall FUN_004034e9(int param_1)
004034e9  55                   PUSH EBP
004034ea  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004034ee  8b29                 MOV EBP,dword ptr [ECX]
004034f0  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004034f3  50                   PUSH EAX
004034f4  8b4118               MOV EAX,dword ptr [ECX + 0x18]
004034f7  50                   PUSH EAX
004034f8  e879feffff           CALL 0x00403376
004034fd  83c408               ADD ESP,0x8
00403500  5d                   POP EBP
00403501  c20400               RET 0x4
compiler_data_00403504:
00403504  db[12] 

; ==== FUNCTION entry entry=00403510 sig=undefined __stdcall entry(void)
00403510  64a100000000         MOV EAX,FS:[0x0]
00403516  55                   PUSH EBP
00403517  8bec                 MOV EBP,ESP
00403519  6aff                 PUSH -0x1
0040351b  6820104000           PUSH 0x401020
00403520  682c344000           PUSH 0x40342c
00403525  50                   PUSH EAX
00403526  64892500000000       MOV dword ptr FS:[0x0],ESP
0040352d  83ec60               SUB ESP,0x60
00403530  53                   PUSH EBX
00403531  56                   PUSH ESI
00403532  57                   PUSH EDI
00403533  8965e8               MOV dword ptr [EBP + -0x18],ESP
00403536  ff154c934000         CALL dword ptr [0x0040934c]
0040353c  a370624000           MOV [0x00406270],EAX
00403541  33c0                 XOR EAX,EAX
00403543  a071624000           MOV AL,[0x00406271]
00403548  a37c624000           MOV [0x0040627c],EAX
0040354d  a170624000           MOV EAX,[0x00406270]
00403552  c12d7062400010       SHR dword ptr [0x00406270],0x10
00403559  25ff000000           AND EAX,0xff
0040355e  a378624000           MOV [0x00406278],EAX
00403563  c1e008               SHL EAX,0x8
00403566  03057c624000         ADD EAX,dword ptr [0x0040627c]
0040356c  a374624000           MOV [0x00406274],EAX
00403571  e80a120000           CALL 0x00404780
00403576  e815110000           CALL 0x00404690
0040357b  85c0                 TEST EAX,EAX
0040357d  750a                 JNZ 0x00403589
0040357f  6a10                 PUSH 0x10
00403581  e82a010000           CALL 0x004036b0
00403586  83c404               ADD ESP,0x4
00403589  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00403590  e81b0f0000           CALL 0x004044b0
00403595  e8060f0000           CALL 0x004044a0
0040359a  ff15fc924000         CALL dword ptr [0x004092fc]
004035a0  a30c834000           MOV [0x0040830c],EAX
004035a5  e8460a0000           CALL 0x00403ff0
004035aa  a378614000           MOV [0x00406178],EAX
004035af  85c0                 TEST EAX,EAX
004035b1  7409                 JZ 0x004035bc
004035b3  833d0c83400000       CMP dword ptr [0x0040830c],0x0
004035ba  750a                 JNZ 0x004035c6
004035bc  6aff                 PUSH -0x1
004035be  e8dd030000           CALL 0x004039a0
004035c3  83c404               ADD ESP,0x4
004035c6  e8a5070000           CALL 0x00403d70
004035cb  e8c0060000           CALL 0x00403c90
004035d0  e89b030000           CALL 0x00403970
004035d5  8b350c834000         MOV ESI,dword ptr [0x0040830c]
004035db  8a06                 MOV AL,byte ptr [ESI]
004035dd  3c22                 CMP AL,0x22
004035df  740c                 JZ 0x004035ed
004035e1  3c20                 CMP AL,0x20
004035e3  7635                 JBE 0x0040361a
004035e5  46                   INC ESI
004035e6  803e20               CMP byte ptr [ESI],0x20
004035e9  77fa                 JA 0x004035e5
004035eb  eb2d                 JMP 0x0040361a
004035ed  46                   INC ESI
004035ee  803e22               CMP byte ptr [ESI],0x22
004035f1  7426                 JZ 0x00403619
004035f3  8a5dd8               MOV BL,byte ptr [EBP + -0x28]
004035f6  8a1e                 MOV BL,byte ptr [ESI]
004035f8  84db                 TEST BL,BL
004035fa  7418                 JZ 0x00403614
004035fc  33c0                 XOR EAX,EAX
004035fe  8ac3                 MOV AL,BL
00403600  50                   PUSH EAX
00403601  e82a060000           CALL 0x00403c30
00403606  83c404               ADD ESP,0x4
00403609  85c0                 TEST EAX,EAX
0040360b  7401                 JZ 0x0040360e
0040360d  46                   INC ESI
0040360e  46                   INC ESI
0040360f  803e22               CMP byte ptr [ESI],0x22
00403612  75e2                 JNZ 0x004035f6
00403614  803e22               CMP byte ptr [ESI],0x22
00403617  7501                 JNZ 0x0040361a
00403619  46                   INC ESI
0040361a  803e00               CMP byte ptr [ESI],0x0
0040361d  740b                 JZ 0x0040362a
0040361f  803e20               CMP byte ptr [ESI],0x20
00403622  7706                 JA 0x0040362a
00403624  46                   INC ESI
00403625  803e00               CMP byte ptr [ESI],0x0
00403628  75f5                 JNZ 0x0040361f
0040362a  c745bc00000000       MOV dword ptr [EBP + -0x44],0x0
00403631  8d4590               LEA EAX,[EBP + -0x70]
00403634  50                   PUSH EAX
00403635  ff15e8924000         CALL dword ptr [0x004092e8]
0040363b  f645bc01             TEST byte ptr [EBP + -0x44],0x1
0040363f  b80a000000           MOV EAX,0xa
00403644  7408                 JZ 0x0040364e
00403646  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
00403649  25ffff0000           AND EAX,0xffff
0040364e  50                   PUSH EAX
0040364f  56                   PUSH ESI
00403650  6a00                 PUSH 0x0
00403652  6a00                 PUSH 0x0
00403654  ff15e0924000         CALL dword ptr [0x004092e0]
0040365a  50                   PUSH EAX
0040365b  e80de1ffff           CALL 0x0040176d
00403660  50                   PUSH EAX
00403661  e83a030000           CALL 0x004039a0
00403666  eb27                 JMP 0x0040368f

; ==== FUNCTION FUN_00403668 entry=00403668 sig=undefined __stdcall FUN_00403668(void)
00403668  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040366b  8b00                 MOV EAX,dword ptr [EAX]
0040366d  8b00                 MOV EAX,dword ptr [EAX]
0040366f  8945e0               MOV dword ptr [EBP + -0x20],EAX
00403672  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403675  50                   PUSH EAX
00403676  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00403679  50                   PUSH EAX
0040367a  e831040000           CALL 0x00403ab0
0040367f  83c408               ADD ESP,0x8
00403682  c3                   RET

; ==== FUNCTION FUN_00403683 entry=00403683 sig=undefined __stdcall FUN_00403683(void)
00403683  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00403686  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00403689  50                   PUSH EAX
0040368a  e831030000           CALL 0x004039c0

; ==== FUNCTION FUN_0040368f entry=0040368f sig=undefined __stdcall FUN_0040368f(void)
0040368f  83c404               ADD ESP,0x4
00403692  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00403699  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040369c  5f                   POP EDI
0040369d  64a300000000         MOV FS:[0x0],EAX
004036a3  5e                   POP ESI
004036a4  5b                   POP EBX
004036a5  8be5                 MOV ESP,EBP
004036a7  5d                   POP EBP
004036a8  c3                   RET
compiler_data_004036a9:
004036a9  db[7] 

; ==== FUNCTION __amsg_exit entry=004036b0 sig=void __cdecl __amsg_exit(int param_1)
004036b0  833d8461400001       CMP dword ptr [0x00406184],0x1
004036b7  7505                 JNZ 0x004036be
004036b9  e8e2100000           CALL 0x004047a0
004036be  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004036c2  50                   PUSH EAX
004036c3  e818110000           CALL 0x004047e0
004036c8  83c404               ADD ESP,0x4
004036cb  68ff000000           PUSH 0xff
004036d0  ff1580614000         CALL dword ptr [0x00406180]
004036d6  83c404               ADD ESP,0x4
004036d9  c3                   RET
compiler_data_004036da:
004036da  db[6] 

; ==== FUNCTION __mtinitlocks entry=004036e0 sig=int __cdecl __mtinitlocks(void)
004036e0  56                   PUSH ESI
004036e1  a1d4614000           MOV EAX,[0x004061d4]
004036e6  50                   PUSH EAX
004036e7  8b358c924000         MOV ESI,dword ptr [0x0040928c]
004036ed  ffd6                 CALL ESI
004036ef  8b0dc4614000         MOV ECX,dword ptr [0x004061c4]
004036f5  51                   PUSH ECX
004036f6  ffd6                 CALL ESI
004036f8  a1b4614000           MOV EAX,[0x004061b4]
004036fd  50                   PUSH EAX
004036fe  ffd6                 CALL ESI
00403700  a194614000           MOV EAX,[0x00406194]
00403705  50                   PUSH EAX
00403706  ffd6                 CALL ESI
00403708  5e                   POP ESI
00403709  c3                   RET
compiler_data_0040370a:
0040370a  db[6] 

; ==== FUNCTION __lock entry=00403710 sig=void __cdecl __lock(int _File)
00403710  55                   PUSH EBP
00403711  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403715  8bec                 MOV EBP,ESP
00403717  56                   PUSH ESI
00403718  57                   PUSH EDI
00403719  8d3c8590614000       LEA EDI,[EAX*0x4 + 0x406190]
00403720  833f00               CMP dword ptr [EDI],0x0
00403723  7546                 JNZ 0x0040376b
00403725  6a18                 PUSH 0x18
00403727  e8c4120000           CALL 0x004049f0
0040372c  83c404               ADD ESP,0x4
0040372f  8bf0                 MOV ESI,EAX
00403731  85f6                 TEST ESI,ESI
00403733  750a                 JNZ 0x0040373f
00403735  6a11                 PUSH 0x11
00403737  e874ffffff           CALL 0x004036b0
0040373c  83c404               ADD ESP,0x4
0040373f  6a11                 PUSH 0x11
00403741  e8caffffff           CALL 0x00403710
00403746  83c404               ADD ESP,0x4
00403749  833f00               CMP dword ptr [EDI],0x0
0040374c  56                   PUSH ESI
0040374d  750a                 JNZ 0x00403759
0040374f  ff158c924000         CALL dword ptr [0x0040928c]
00403755  8937                 MOV dword ptr [EDI],ESI
00403757  eb08                 JMP 0x00403761
00403759  e872120000           CALL 0x004049d0
0040375e  83c404               ADD ESP,0x4
00403761  6a11                 PUSH 0x11
00403763  e818000000           CALL 0x00403780
00403768  83c404               ADD ESP,0x4
0040376b  8b07                 MOV EAX,dword ptr [EDI]
0040376d  50                   PUSH EAX
0040376e  ff1554924000         CALL dword ptr [0x00409254]
00403774  5f                   POP EDI
00403775  5e                   POP ESI
00403776  5d                   POP EBP
00403777  c3                   RET
compiler_data_00403778:
00403778  db[8] 

; ==== FUNCTION FUN_00403780 entry=00403780 sig=undefined __cdecl FUN_00403780(int param_1)
00403780  55                   PUSH EBP
00403781  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403785  8bec                 MOV EBP,ESP
00403787  8b0c8590614000       MOV ECX,dword ptr [EAX*0x4 + 0x406190]
0040378e  51                   PUSH ECX
0040378f  ff1550924000         CALL dword ptr [0x00409250]
00403795  5d                   POP EBP
00403796  c3                   RET
compiler_data_00403797:
00403797  db[9] 

; ==== FUNCTION FID_conflict:__lock_file entry=004037a0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
004037a0  55                   PUSH EBP
004037a1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004037a5  8bec                 MOV EBP,ESP
004037a7  3dd8684000           CMP EAX,0x4068d8
004037ac  721c                 JC 0x004037ca
004037ae  3d386b4000           CMP EAX,0x406b38
004037b3  7715                 JA 0x004037ca
004037b5  2dd8684000           SUB EAX,0x4068d8
004037ba  c1f805               SAR EAX,0x5
004037bd  83c01c               ADD EAX,0x1c
004037c0  50                   PUSH EAX
004037c1  e84affffff           CALL 0x00403710
004037c6  8be5                 MOV ESP,EBP
004037c8  5d                   POP EBP
004037c9  c3                   RET
004037ca  83c020               ADD EAX,0x20
004037cd  50                   PUSH EAX
004037ce  ff1554924000         CALL dword ptr [0x00409254]
004037d4  5d                   POP EBP
004037d5  c3                   RET
compiler_data_004037d6:
004037d6  db[10] 

; ==== FUNCTION FUN_004037e0 entry=004037e0 sig=undefined __cdecl FUN_004037e0(int param_1, int param_2)
004037e0  55                   PUSH EBP
004037e1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004037e5  8bec                 MOV EBP,ESP
004037e7  83f814               CMP EAX,0x14
004037ea  7d0d                 JGE 0x004037f9
004037ec  83c01c               ADD EAX,0x1c
004037ef  50                   PUSH EAX
004037f0  e81bffffff           CALL 0x00403710
004037f5  8be5                 MOV ESP,EBP
004037f7  5d                   POP EBP
004037f8  c3                   RET
004037f9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004037fc  83c020               ADD EAX,0x20
004037ff  50                   PUSH EAX
00403800  ff1554924000         CALL dword ptr [0x00409254]
00403806  5d                   POP EBP
00403807  c3                   RET
compiler_data_00403808:
00403808  db[8] 

; ==== FUNCTION FID_conflict:__lock_file entry=00403810 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
00403810  55                   PUSH EBP
00403811  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403815  8bec                 MOV EBP,ESP
00403817  3dd8684000           CMP EAX,0x4068d8
0040381c  721c                 JC 0x0040383a
0040381e  3d386b4000           CMP EAX,0x406b38
00403823  7715                 JA 0x0040383a
00403825  2dd8684000           SUB EAX,0x4068d8
0040382a  c1f805               SAR EAX,0x5
0040382d  83c01c               ADD EAX,0x1c
00403830  50                   PUSH EAX
00403831  e84affffff           CALL 0x00403780
00403836  8be5                 MOV ESP,EBP
00403838  5d                   POP EBP
00403839  c3                   RET
0040383a  83c020               ADD EAX,0x20
0040383d  50                   PUSH EAX
0040383e  ff1550924000         CALL dword ptr [0x00409250]
00403844  5d                   POP EBP
00403845  c3                   RET
compiler_data_00403846:
00403846  db[10] 

; ==== FUNCTION FUN_00403850 entry=00403850 sig=undefined __cdecl FUN_00403850(int param_1, int param_2)
00403850  55                   PUSH EBP
00403851  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403855  8bec                 MOV EBP,ESP
00403857  83f814               CMP EAX,0x14
0040385a  7d0d                 JGE 0x00403869
0040385c  83c01c               ADD EAX,0x1c
0040385f  50                   PUSH EAX
00403860  e81bffffff           CALL 0x00403780
00403865  8be5                 MOV ESP,EBP
00403867  5d                   POP EBP
00403868  c3                   RET
00403869  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040386c  83c020               ADD EAX,0x20
0040386f  50                   PUSH EAX
00403870  ff1550924000         CALL dword ptr [0x00409250]
00403876  5d                   POP EBP
00403877  c3                   RET
compiler_data_00403878:
00403878  db[8] 

; ==== FUNCTION FID_conflict:_tolower entry=00403880 sig=int __cdecl FID_conflict:_tolower(int _C)
00403880  83ec08               SUB ESP,0x8
00403883  833d5862400000       CMP dword ptr [0x00406258],0x0
0040388a  53                   PUSH EBX
0040388b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040388f  7514                 JNZ 0x004038a5
00403891  83fb41               CMP EBX,0x41
00403894  7c08                 JL 0x0040389e
00403896  83fb5a               CMP EBX,0x5a
00403899  7f03                 JG 0x0040389e
0040389b  83c320               ADD EBX,0x20
0040389e  8bc3                 MOV EAX,EBX
004038a0  5b                   POP EBX
004038a1  83c408               ADD ESP,0x8
004038a4  c3                   RET
004038a5  81fb00010000         CMP EBX,0x100
004038ab  7d30                 JGE 0x004038dd
004038ad  833d7c6d400001       CMP dword ptr [0x00406d7c],0x1
004038b4  7e0d                 JLE 0x004038c3
004038b6  6a01                 PUSH 0x1
004038b8  53                   PUSH EBX
004038b9  e802150000           CALL 0x00404dc0
004038be  83c408               ADD ESP,0x8
004038c1  eb0f                 JMP 0x004038d2
004038c3  8b0d706b4000         MOV ECX,dword ptr [0x00406b70]
004038c9  33c0                 XOR EAX,EAX
004038cb  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
004038cf  83e001               AND EAX,0x1
004038d2  85c0                 TEST EAX,EAX
004038d4  7507                 JNZ 0x004038dd
004038d6  8bc3                 MOV EAX,EBX
004038d8  5b                   POP EBX
004038d9  83c408               ADD ESP,0x8
004038dc  c3                   RET
004038dd  8acf                 MOV CL,BH
004038df  33d2                 XOR EDX,EDX
004038e1  8ad1                 MOV DL,CL
004038e3  a1706b4000           MOV EAX,[0x00406b70]
004038e8  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
004038ed  7414                 JZ 0x00403903
004038ef  b802000000           MOV EAX,0x2
004038f4  884c2408             MOV byte ptr [ESP + 0x8],CL
004038f8  c644240a00           MOV byte ptr [ESP + 0xa],0x0
004038fd  885c2409             MOV byte ptr [ESP + 0x9],BL
00403901  eb0e                 JMP 0x00403911
00403903  b801000000           MOV EAX,0x1
00403908  885c2408             MOV byte ptr [ESP + 0x8],BL
0040390c  c644240900           MOV byte ptr [ESP + 0x9],0x0
00403911  8d4c2404             LEA ECX,[ESP + 0x4]
00403915  6a00                 PUSH 0x0
00403917  6a03                 PUSH 0x3
00403919  8b1558624000         MOV EDX,dword ptr [0x00406258]
0040391f  51                   PUSH ECX
00403920  50                   PUSH EAX
00403921  8d442418             LEA EAX,[ESP + 0x18]
00403925  50                   PUSH EAX
00403926  6800010000           PUSH 0x100
0040392b  52                   PUSH EDX
0040392c  e82f120000           CALL 0x00404b60
00403931  83c41c               ADD ESP,0x1c
00403934  85c0                 TEST EAX,EAX
00403936  7507                 JNZ 0x0040393f
00403938  8bc3                 MOV EAX,EBX
0040393a  5b                   POP EBX
0040393b  83c408               ADD ESP,0x8
0040393e  c3                   RET
0040393f  83f801               CMP EAX,0x1
00403942  750b                 JNZ 0x0040394f
00403944  33c0                 XOR EAX,EAX
00403946  8a442404             MOV AL,byte ptr [ESP + 0x4]
0040394a  5b                   POP EBX
0040394b  83c408               ADD ESP,0x8
0040394e  c3                   RET
0040394f  33c0                 XOR EAX,EAX
00403951  33c9                 XOR ECX,ECX
00403953  8a442405             MOV AL,byte ptr [ESP + 0x5]
00403957  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
0040395b  c1e008               SHL EAX,0x8
0040395e  5b                   POP EBX
0040395f  0bc1                 OR EAX,ECX
00403961  83c408               ADD ESP,0x8
00403964  c3                   RET
compiler_data_00403965:
00403965  db[11] 

; ==== FUNCTION __cinit entry=00403970 sig=int __cdecl __cinit(int param_1)
00403970  a104834000           MOV EAX,[0x00408304]
00403975  85c0                 TEST EAX,EAX
00403977  7402                 JZ 0x0040397b
00403979  ffd0                 CALL EAX
0040397b  6810604000           PUSH 0x406010
00403980  6808604000           PUSH 0x406008
00403985  e806010000           CALL 0x00403a90
0040398a  83c408               ADD ESP,0x8
0040398d  6804604000           PUSH 0x406004
00403992  6800604000           PUSH 0x406000
00403997  e8f4000000           CALL 0x00403a90
0040399c  83c408               ADD ESP,0x8
0040399f  c3                   RET

; ==== FUNCTION FUN_004039a0 entry=004039a0 sig=undefined __cdecl FUN_004039a0(UINT param_1)
004039a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004039a4  6a00                 PUSH 0x0
004039a6  6a00                 PUSH 0x0
004039a8  50                   PUSH EAX
004039a9  e832000000           CALL 0x004039e0
004039ae  83c40c               ADD ESP,0xc
004039b1  c3                   RET
compiler_data_004039b2:
004039b2  db[14] 

; ==== FUNCTION __exit entry=004039c0 sig=noreturn void __cdecl __exit(int _Code)
004039c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004039c4  6a00                 PUSH 0x0
004039c6  6a01                 PUSH 0x1
004039c8  50                   PUSH EAX
004039c9  e812000000           CALL 0x004039e0
004039ce  83c40c               ADD ESP,0xc
004039d1  c3                   RET
compiler_data_004039d2:
004039d2  db[14] 

; ==== FUNCTION FUN_004039e0 entry=004039e0 sig=undefined __cdecl FUN_004039e0(UINT param_1, int param_2, int param_3)
004039e0  53                   PUSH EBX
004039e1  56                   PUSH ESI
004039e2  e889000000           CALL 0x00403a70
004039e7  c705a862400001000000 MOV dword ptr [0x004062a8],0x1
004039f1  837c241000           CMP dword ptr [ESP + 0x10],0x0
004039f6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
004039fa  881da4624000         MOV byte ptr [0x004062a4],BL
00403a00  753f                 JNZ 0x00403a41
00403a02  833d0883400000       CMP dword ptr [0x00408308],0x0
00403a09  7424                 JZ 0x00403a2f
00403a0b  8b3500834000         MOV ESI,dword ptr [0x00408300]
00403a11  83ee04               SUB ESI,0x4
00403a14  3b3508834000         CMP ESI,dword ptr [0x00408308]
00403a1a  7213                 JC 0x00403a2f
00403a1c  8b06                 MOV EAX,dword ptr [ESI]
00403a1e  85c0                 TEST EAX,EAX
00403a20  7402                 JZ 0x00403a24
00403a22  ffd0                 CALL EAX
00403a24  83ee04               SUB ESI,0x4
00403a27  3b3508834000         CMP ESI,dword ptr [0x00408308]
00403a2d  73ed                 JNC 0x00403a1c
00403a2f  681c604000           PUSH 0x40601c
00403a34  6814604000           PUSH 0x406014
00403a39  e852000000           CALL 0x00403a90
00403a3e  83c408               ADD ESP,0x8
00403a41  6824604000           PUSH 0x406024
00403a46  6820604000           PUSH 0x406020
00403a4b  e840000000           CALL 0x00403a90
00403a50  83c408               ADD ESP,0x8
00403a53  85db                 TEST EBX,EBX
00403a55  7408                 JZ 0x00403a5f
00403a57  e824000000           CALL 0x00403a80
00403a5c  5e                   POP ESI
00403a5d  5b                   POP EBX
00403a5e  c3                   RET
00403a5f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00403a63  50                   PUSH EAX
00403a64  ff1544934000         CALL dword ptr [0x00409344]
00403a6a  5e                   POP ESI
00403a6b  5b                   POP EBX
00403a6c  c3                   RET
compiler_data_00403a6d:
00403a6d  db[3] 

; ==== FUNCTION FUN_00403a70 entry=00403a70 sig=undefined __stdcall FUN_00403a70(void)
00403a70  6a0d                 PUSH 0xd
00403a72  e899fcffff           CALL 0x00403710
00403a77  83c404               ADD ESP,0x4
00403a7a  c3                   RET
compiler_data_00403a7b:
00403a7b  db[5] 

; ==== FUNCTION FUN_00403a80 entry=00403a80 sig=undefined __stdcall FUN_00403a80(void)
00403a80  6a0d                 PUSH 0xd
00403a82  e8f9fcffff           CALL 0x00403780
00403a87  83c404               ADD ESP,0x4
00403a8a  c3                   RET
compiler_data_00403a8b:
00403a8b  db[5] 

; ==== FUNCTION __initterm entry=00403a90 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
00403a90  56                   PUSH ESI
00403a91  57                   PUSH EDI
00403a92  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00403a96  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403a9a  3bfe                 CMP EDI,ESI
00403a9c  760f                 JBE 0x00403aad
00403a9e  8b06                 MOV EAX,dword ptr [ESI]
00403aa0  85c0                 TEST EAX,EAX
00403aa2  7402                 JZ 0x00403aa6
00403aa4  ffd0                 CALL EAX
00403aa6  83c604               ADD ESI,0x4
00403aa9  3bfe                 CMP EDI,ESI
00403aab  77f1                 JA 0x00403a9e
00403aad  5f                   POP EDI
00403aae  5e                   POP ESI
00403aaf  c3                   RET

; ==== FUNCTION __XcptFilter entry=00403ab0 sig=int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
00403ab0  53                   PUSH EBX
00403ab1  56                   PUSH ESI
00403ab2  57                   PUSH EDI
00403ab3  55                   PUSH EBP
00403ab4  e8570c0000           CALL 0x00404710
00403ab9  8bf0                 MOV ESI,EAX
00403abb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403abf  8b4650               MOV EAX,dword ptr [ESI + 0x50]
00403ac2  50                   PUSH EAX
00403ac3  51                   PUSH ECX
00403ac4  e837010000           CALL 0x00403c00
00403ac9  83c408               ADD ESP,0x8
00403acc  85c0                 TEST EAX,EAX
00403ace  0f841b010000         JZ 0x00403bef
00403ad4  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00403ad7  85d2                 TEST EDX,EDX
00403ad9  0f8410010000         JZ 0x00403bef
00403adf  83fa05               CMP EDX,0x5
00403ae2  7511                 JNZ 0x00403af5
00403ae4  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
00403aeb  b801000000           MOV EAX,0x1
00403af0  5d                   POP EBP
00403af1  5f                   POP EDI
00403af2  5e                   POP ESI
00403af3  5b                   POP EBX
00403af4  c3                   RET
00403af5  83fa01               CMP EDX,0x1
00403af8  750a                 JNZ 0x00403b04
00403afa  b8ffffffff           MOV EAX,0xffffffff
00403aff  5d                   POP EBP
00403b00  5f                   POP EDI
00403b01  5e                   POP ESI
00403b02  5b                   POP EBX
00403b03  c3                   RET
00403b04  8b7e54               MOV EDI,dword ptr [ESI + 0x54]
00403b07  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00403b0b  894e54               MOV dword ptr [ESI + 0x54],ECX
00403b0e  83780408             CMP dword ptr [EAX + 0x4],0x8
00403b12  0f85ba000000         JNZ 0x00403bd2
00403b18  8b1d28634000         MOV EBX,dword ptr [0x00406328]
00403b1e  8b0d2c634000         MOV ECX,dword ptr [0x0040632c]
00403b24  03cb                 ADD ECX,EBX
00403b26  3bcb                 CMP ECX,EBX
00403b28  7e25                 JLE 0x00403b4f
00403b2a  8d0c5b               LEA ECX,[EBX + EBX*0x2]
00403b2d  c1e102               SHL ECX,0x2
00403b30  8b6e50               MOV EBP,dword ptr [ESI + 0x50]
00403b33  83c10c               ADD ECX,0xc
00403b36  43                   INC EBX
00403b37  c7440dfc00000000     MOV dword ptr [EBP + ECX*0x1 + -0x4],0x0
00403b3f  8b2d2c634000         MOV EBP,dword ptr [0x0040632c]
00403b45  032d28634000         ADD EBP,dword ptr [0x00406328]
00403b4b  3beb                 CMP EBP,EBX
00403b4d  7fe1                 JG 0x00403b30
00403b4f  8b5e58               MOV EBX,dword ptr [ESI + 0x58]
00403b52  8b00                 MOV EAX,dword ptr [EAX]
00403b54  3d8e0000c0           CMP EAX,0xc000008e
00403b59  7509                 JNZ 0x00403b64
00403b5b  c7465883000000       MOV dword ptr [ESI + 0x58],0x83
00403b62  eb5e                 JMP 0x00403bc2
00403b64  3d900000c0           CMP EAX,0xc0000090
00403b69  7509                 JNZ 0x00403b74
00403b6b  c7465881000000       MOV dword ptr [ESI + 0x58],0x81
00403b72  eb4e                 JMP 0x00403bc2
00403b74  3d910000c0           CMP EAX,0xc0000091
00403b79  7509                 JNZ 0x00403b84
00403b7b  c7465884000000       MOV dword ptr [ESI + 0x58],0x84
00403b82  eb3e                 JMP 0x00403bc2
00403b84  3d930000c0           CMP EAX,0xc0000093
00403b89  7509                 JNZ 0x00403b94
00403b8b  c7465885000000       MOV dword ptr [ESI + 0x58],0x85
00403b92  eb2e                 JMP 0x00403bc2
00403b94  3d8d0000c0           CMP EAX,0xc000008d
00403b99  7509                 JNZ 0x00403ba4
00403b9b  c7465882000000       MOV dword ptr [ESI + 0x58],0x82
00403ba2  eb1e                 JMP 0x00403bc2
00403ba4  3d8f0000c0           CMP EAX,0xc000008f
00403ba9  7509                 JNZ 0x00403bb4
00403bab  c7465886000000       MOV dword ptr [ESI + 0x58],0x86
00403bb2  eb0e                 JMP 0x00403bc2
00403bb4  3d920000c0           CMP EAX,0xc0000092
00403bb9  7507                 JNZ 0x00403bc2
00403bbb  c746588a000000       MOV dword ptr [ESI + 0x58],0x8a
00403bc2  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00403bc5  50                   PUSH EAX
00403bc6  6a08                 PUSH 0x8
00403bc8  ffd2                 CALL EDX
00403bca  83c408               ADD ESP,0x8
00403bcd  895e58               MOV dword ptr [ESI + 0x58],EBX
00403bd0  eb10                 JMP 0x00403be2
00403bd2  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
00403bd9  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00403bdc  50                   PUSH EAX
00403bdd  ffd2                 CALL EDX
00403bdf  83c404               ADD ESP,0x4
00403be2  b8ffffffff           MOV EAX,0xffffffff
00403be7  5d                   POP EBP
00403be8  897e54               MOV dword ptr [ESI + 0x54],EDI
00403beb  5f                   POP EDI
00403bec  5e                   POP ESI
00403bed  5b                   POP EBX
00403bee  c3                   RET
00403bef  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00403bf3  51                   PUSH ECX
00403bf4  ff155c934000         CALL dword ptr [0x0040935c]
00403bfa  5d                   POP EBP
00403bfb  5f                   POP EDI
00403bfc  5e                   POP ESI
00403bfd  5b                   POP EBX
00403bfe  c3                   RET
compiler_data_00403bff:
00403bff  db[1] 

; ==== FUNCTION xcptlookup entry=00403c00 sig=uint __cdecl xcptlookup(int param_1, int * param_2)
00403c00  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403c04  56                   PUSH ESI
00403c05  8bf0                 MOV ESI,EAX
00403c07  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00403c0b  3916                 CMP dword ptr [ESI],EDX
00403c0d  7413                 JZ 0x00403c22
00403c0f  83c60c               ADD ESI,0xc
00403c12  8b0d34634000         MOV ECX,dword ptr [0x00406334]
00403c18  8d0c49               LEA ECX,[ECX + ECX*0x2]
00403c1b  8d0c88               LEA ECX,[EAX + ECX*0x4]
00403c1e  3bce                 CMP ECX,ESI
00403c20  77e9                 JA 0x00403c0b
00403c22  8b06                 MOV EAX,dword ptr [ESI]
00403c24  2bc2                 SUB EAX,EDX
00403c26  83f801               CMP EAX,0x1
00403c29  1bc0                 SBB EAX,EAX
00403c2b  23c6                 AND EAX,ESI
00403c2d  5e                   POP ESI
00403c2e  c3                   RET
compiler_data_00403c2f:
00403c2f  db[1] 

; ==== FUNCTION __ismbblead entry=00403c30 sig=int __cdecl __ismbblead(uint _C)
00403c30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403c34  6a04                 PUSH 0x4
00403c36  6a00                 PUSH 0x0
00403c38  50                   PUSH EAX
00403c39  e812000000           CALL 0x00403c50
00403c3e  83c40c               ADD ESP,0xc
00403c41  c3                   RET
compiler_data_00403c42:
00403c42  db[14] 

; ==== FUNCTION x_ismbbtype entry=00403c50 sig=undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
00403c50  33d2                 XOR EDX,EDX
00403c52  33c9                 XOR ECX,ECX
00403c54  8a542404             MOV DL,byte ptr [ESP + 0x4]
00403c58  8a8a41634000         MOV CL,byte ptr [EDX + 0x406341]
00403c5e  854c240c             TEST dword ptr [ESP + 0xc],ECX
00403c62  7520                 JNZ 0x00403c84
00403c64  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403c68  b900000000           MOV ECX,0x0
00403c6d  85c0                 TEST EAX,EAX
00403c6f  740c                 JZ 0x00403c7d
00403c71  33c9                 XOR ECX,ECX
00403c73  668b0c557a6b4000     MOV CX,word ptr [EDX*0x2 + 0x406b7a]
00403c7b  23c8                 AND ECX,EAX
00403c7d  85c9                 TEST ECX,ECX
00403c7f  7503                 JNZ 0x00403c84
00403c81  33c0                 XOR EAX,EAX
00403c83  c3                   RET
00403c84  b801000000           MOV EAX,0x1
00403c89  c3                   RET
compiler_data_00403c8a:
00403c8a  db[6] 

; ==== FUNCTION FUN_00403c90 entry=00403c90 sig=undefined __stdcall FUN_00403c90(void)
00403c90  83ec04               SUB ESP,0x4
00403c93  8b1578614000         MOV EDX,dword ptr [0x00406178]
00403c99  53                   PUSH EBX
00403c9a  56                   PUSH ESI
00403c9b  57                   PUSH EDI
00403c9c  33f6                 XOR ESI,ESI
00403c9e  55                   PUSH EBP
00403c9f  803a00               CMP byte ptr [EDX],0x0
00403ca2  741a                 JZ 0x00403cbe
00403ca4  803a3d               CMP byte ptr [EDX],0x3d
00403ca7  7401                 JZ 0x00403caa
00403ca9  46                   INC ESI
00403caa  8bfa                 MOV EDI,EDX
00403cac  b9ffffffff           MOV ECX,0xffffffff
00403cb1  2bc0                 SUB EAX,EAX
00403cb3  f2ae                 SCASB.REPNE ES:EDI
00403cb5  f7d1                 NOT ECX
00403cb7  03d1                 ADD EDX,ECX
00403cb9  803a00               CMP byte ptr [EDX],0x0
00403cbc  75e6                 JNZ 0x00403ca4
00403cbe  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
00403cc5  50                   PUSH EAX
00403cc6  e8250d0000           CALL 0x004049f0
00403ccb  a38c624000           MOV [0x0040628c],EAX
00403cd0  83c404               ADD ESP,0x4
00403cd3  8bd8                 MOV EBX,EAX
00403cd5  85db                 TEST EBX,EBX
00403cd7  750a                 JNZ 0x00403ce3
00403cd9  6a09                 PUSH 0x9
00403cdb  e8d0f9ffff           CALL 0x004036b0
00403ce0  83c404               ADD ESP,0x4
00403ce3  8b2d78614000         MOV EBP,dword ptr [0x00406178]
00403ce9  8bc5                 MOV EAX,EBP
00403ceb  807d0000             CMP byte ptr [EBP],0x0
00403cef  745e                 JZ 0x00403d4f
00403cf1  8bfd                 MOV EDI,EBP
00403cf3  b9ffffffff           MOV ECX,0xffffffff
00403cf8  2bc0                 SUB EAX,EAX
00403cfa  f2ae                 SCASB.REPNE ES:EDI
00403cfc  f7d1                 NOT ECX
00403cfe  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403d02  807d003d             CMP byte ptr [EBP],0x3d
00403d06  743d                 JZ 0x00403d45
00403d08  51                   PUSH ECX
00403d09  e8e20c0000           CALL 0x004049f0
00403d0e  83c404               ADD ESP,0x4
00403d11  8903                 MOV dword ptr [EBX],EAX
00403d13  85c0                 TEST EAX,EAX
00403d15  750a                 JNZ 0x00403d21
00403d17  6a09                 PUSH 0x9
00403d19  e892f9ffff           CALL 0x004036b0
00403d1e  83c404               ADD ESP,0x4
00403d21  8bfd                 MOV EDI,EBP
00403d23  b9ffffffff           MOV ECX,0xffffffff
00403d28  2bc0                 SUB EAX,EAX
00403d2a  f2ae                 SCASB.REPNE ES:EDI
00403d2c  f7d1                 NOT ECX
00403d2e  2bf9                 SUB EDI,ECX
00403d30  8bc1                 MOV EAX,ECX
00403d32  c1e902               SHR ECX,0x2
00403d35  8bf7                 MOV ESI,EDI
00403d37  8b3b                 MOV EDI,dword ptr [EBX]
00403d39  83c304               ADD EBX,0x4
00403d3c  f3a5                 MOVSD.REP ES:EDI,ESI
00403d3e  8bc8                 MOV ECX,EAX
00403d40  83e103               AND ECX,0x3
00403d43  f3a4                 MOVSB.REP ES:EDI,ESI
00403d45  036c2410             ADD EBP,dword ptr [ESP + 0x10]
00403d49  807d0000             CMP byte ptr [EBP],0x0
00403d4d  75a2                 JNZ 0x00403cf1
00403d4f  a178614000           MOV EAX,[0x00406178]
00403d54  50                   PUSH EAX
00403d55  e8760c0000           CALL 0x004049d0
00403d5a  83c404               ADD ESP,0x4
00403d5d  c70300000000         MOV dword ptr [EBX],0x0
00403d63  5d                   POP EBP
00403d64  5f                   POP EDI
00403d65  5e                   POP ESI
00403d66  5b                   POP EBX
00403d67  83c404               ADD ESP,0x4
00403d6a  c3                   RET
compiler_data_00403d6b:
00403d6b  db[5] 

; ==== FUNCTION __setargv entry=00403d70 sig=int __cdecl __setargv(void)
00403d70  83ec08               SUB ESP,0x8
00403d73  56                   PUSH ESI
00403d74  57                   PUSH EDI
00403d75  6804010000           PUSH 0x104
00403d7a  be48704000           MOV ESI,0x407048
00403d7f  56                   PUSH ESI
00403d80  6a00                 PUSH 0x0
00403d82  ff1560934000         CALL dword ptr [0x00409360]
00403d88  a10c834000           MOV EAX,[0x0040830c]
00403d8d  89359c624000         MOV dword ptr [0x0040629c],ESI
00403d93  803800               CMP byte ptr [EAX],0x0
00403d96  7406                 JZ 0x00403d9e
00403d98  8b350c834000         MOV ESI,dword ptr [0x0040830c]
00403d9e  8d44240c             LEA EAX,[ESP + 0xc]
00403da2  8d4c2408             LEA ECX,[ESP + 0x8]
00403da6  50                   PUSH EAX
00403da7  51                   PUSH ECX
00403da8  6a00                 PUSH 0x0
00403daa  6a00                 PUSH 0x0
00403dac  56                   PUSH ESI
00403dad  e85e000000           CALL 0x00403e10
00403db2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00403db6  83c414               ADD ESP,0x14
00403db9  c1e002               SHL EAX,0x2
00403dbc  0344240c             ADD EAX,dword ptr [ESP + 0xc]
00403dc0  50                   PUSH EAX
00403dc1  e82a0c0000           CALL 0x004049f0
00403dc6  83c404               ADD ESP,0x4
00403dc9  8bf8                 MOV EDI,EAX
00403dcb  85ff                 TEST EDI,EDI
00403dcd  750a                 JNZ 0x00403dd9
00403dcf  6a08                 PUSH 0x8
00403dd1  e8daf8ffff           CALL 0x004036b0
00403dd6  83c404               ADD ESP,0x4
00403dd9  8d44240c             LEA EAX,[ESP + 0xc]
00403ddd  8d4c2408             LEA ECX,[ESP + 0x8]
00403de1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00403de5  50                   PUSH EAX
00403de6  51                   PUSH ECX
00403de7  8d0497               LEA EAX,[EDI + EDX*0x4]
00403dea  50                   PUSH EAX
00403deb  57                   PUSH EDI
00403dec  56                   PUSH ESI
00403ded  e81e000000           CALL 0x00403e10
00403df2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00403df6  83c414               ADD ESP,0x14
00403df9  48                   DEC EAX
00403dfa  893d84624000         MOV dword ptr [0x00406284],EDI
00403e00  5f                   POP EDI
00403e01  a380624000           MOV [0x00406280],EAX
00403e06  5e                   POP ESI
00403e07  83c408               ADD ESP,0x8
00403e0a  c3                   RET
compiler_data_00403e0b:
00403e0b  db[5] 

; ==== FUNCTION parse_cmdline entry=00403e10 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00403e10  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403e14  53                   PUSH EBX
00403e15  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00403e19  56                   PUSH ESI
00403e1a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403e1e  57                   PUSH EDI
00403e1f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403e23  55                   PUSH EBP
00403e24  837c241800           CMP dword ptr [ESP + 0x18],0x0
00403e29  c70100000000         MOV dword ptr [ECX],0x0
00403e2f  c70201000000         MOV dword ptr [EDX],0x1
00403e35  740b                 JZ 0x00403e42
00403e37  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403e3b  8344241804           ADD dword ptr [ESP + 0x18],0x4
00403e40  8902                 MOV dword ptr [EDX],EAX
00403e42  803e22               CMP byte ptr [ESI],0x22
00403e45  7446                 JZ 0x00403e8d
00403e47  ff01                 INC dword ptr [ECX]
00403e49  85c0                 TEST EAX,EAX
00403e4b  7405                 JZ 0x00403e52
00403e4d  8a16                 MOV DL,byte ptr [ESI]
00403e4f  8810                 MOV byte ptr [EAX],DL
00403e51  40                   INC EAX
00403e52  8a16                 MOV DL,byte ptr [ESI]
00403e54  46                   INC ESI
00403e55  33db                 XOR EBX,EBX
00403e57  8ada                 MOV BL,DL
00403e59  f6834163400004       TEST byte ptr [EBX + 0x406341],0x4
00403e60  740c                 JZ 0x00403e6e
00403e62  ff01                 INC dword ptr [ECX]
00403e64  85c0                 TEST EAX,EAX
00403e66  7405                 JZ 0x00403e6d
00403e68  8a1e                 MOV BL,byte ptr [ESI]
00403e6a  8818                 MOV byte ptr [EAX],BL
00403e6c  40                   INC EAX
00403e6d  46                   INC ESI
00403e6e  80fa20               CMP DL,0x20
00403e71  7409                 JZ 0x00403e7c
00403e73  84d2                 TEST DL,DL
00403e75  7409                 JZ 0x00403e80
00403e77  80fa09               CMP DL,0x9
00403e7a  75cb                 JNZ 0x00403e47
00403e7c  84d2                 TEST DL,DL
00403e7e  7503                 JNZ 0x00403e83
00403e80  4e                   DEC ESI
00403e81  eb50                 JMP 0x00403ed3
00403e83  85c0                 TEST EAX,EAX
00403e85  744c                 JZ 0x00403ed3
00403e87  c640ff00             MOV byte ptr [EAX + -0x1],0x0
00403e8b  eb46                 JMP 0x00403ed3
00403e8d  46                   INC ESI
00403e8e  803e22               CMP byte ptr [ESI],0x22
00403e91  7430                 JZ 0x00403ec3
00403e93  8a1e                 MOV BL,byte ptr [ESI]
00403e95  84db                 TEST BL,BL
00403e97  742a                 JZ 0x00403ec3
00403e99  33d2                 XOR EDX,EDX
00403e9b  8ad3                 MOV DL,BL
00403e9d  f6824163400004       TEST byte ptr [EDX + 0x406341],0x4
00403ea4  740c                 JZ 0x00403eb2
00403ea6  ff01                 INC dword ptr [ECX]
00403ea8  85c0                 TEST EAX,EAX
00403eaa  7406                 JZ 0x00403eb2
00403eac  8a16                 MOV DL,byte ptr [ESI]
00403eae  46                   INC ESI
00403eaf  8810                 MOV byte ptr [EAX],DL
00403eb1  40                   INC EAX
00403eb2  ff01                 INC dword ptr [ECX]
00403eb4  85c0                 TEST EAX,EAX
00403eb6  7405                 JZ 0x00403ebd
00403eb8  8a16                 MOV DL,byte ptr [ESI]
00403eba  8810                 MOV byte ptr [EAX],DL
00403ebc  40                   INC EAX
00403ebd  46                   INC ESI
00403ebe  803e22               CMP byte ptr [ESI],0x22
00403ec1  75d0                 JNZ 0x00403e93
00403ec3  ff01                 INC dword ptr [ECX]
00403ec5  85c0                 TEST EAX,EAX
00403ec7  7404                 JZ 0x00403ecd
00403ec9  c60000               MOV byte ptr [EAX],0x0
00403ecc  40                   INC EAX
00403ecd  803e22               CMP byte ptr [ESI],0x22
00403ed0  7501                 JNZ 0x00403ed3
00403ed2  46                   INC ESI
00403ed3  33ff                 XOR EDI,EDI
00403ed5  803e00               CMP byte ptr [ESI],0x0
00403ed8  0f84e8000000         JZ 0x00403fc6
00403ede  8a16                 MOV DL,byte ptr [ESI]
00403ee0  80fa20               CMP DL,0x20
00403ee3  7405                 JZ 0x00403eea
00403ee5  80fa09               CMP DL,0x9
00403ee8  7503                 JNZ 0x00403eed
00403eea  46                   INC ESI
00403eeb  ebf1                 JMP 0x00403ede
00403eed  803e00               CMP byte ptr [ESI],0x0
00403ef0  0f84d0000000         JZ 0x00403fc6
00403ef6  837c241800           CMP dword ptr [ESP + 0x18],0x0
00403efb  740b                 JZ 0x00403f08
00403efd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403f01  8344241804           ADD dword ptr [ESP + 0x18],0x4
00403f06  8902                 MOV dword ptr [EDX],EAX
00403f08  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00403f0c  ff02                 INC dword ptr [EDX]
00403f0e  bb01000000           MOV EBX,0x1
00403f13  33ed                 XOR EBP,EBP
00403f15  803e5c               CMP byte ptr [ESI],0x5c
00403f18  7507                 JNZ 0x00403f21
00403f1a  46                   INC ESI
00403f1b  45                   INC EBP
00403f1c  803e5c               CMP byte ptr [ESI],0x5c
00403f1f  74f9                 JZ 0x00403f1a
00403f21  803e22               CMP byte ptr [ESI],0x22
00403f24  7524                 JNZ 0x00403f4a
00403f26  f7c501000000         TEST EBP,0x1
00403f2c  7519                 JNZ 0x00403f47
00403f2e  85ff                 TEST EDI,EDI
00403f30  740c                 JZ 0x00403f3e
00403f32  8d5601               LEA EDX,[ESI + 0x1]
00403f35  803a22               CMP byte ptr [EDX],0x22
00403f38  7504                 JNZ 0x00403f3e
00403f3a  8bf2                 MOV ESI,EDX
00403f3c  eb02                 JMP 0x00403f40
00403f3e  33db                 XOR EBX,EBX
00403f40  83ff01               CMP EDI,0x1
00403f43  1bff                 SBB EDI,EDI
00403f45  f7df                 NEG EDI
00403f47  c1ed01               SHR EBP,0x1
00403f4a  8bd5                 MOV EDX,EBP
00403f4c  4d                   DEC EBP
00403f4d  85d2                 TEST EDX,EDX
00403f4f  7411                 JZ 0x00403f62
00403f51  85c0                 TEST EAX,EAX
00403f53  7404                 JZ 0x00403f59
00403f55  c6005c               MOV byte ptr [EAX],0x5c
00403f58  40                   INC EAX
00403f59  8bd5                 MOV EDX,EBP
00403f5b  ff01                 INC dword ptr [ECX]
00403f5d  4d                   DEC EBP
00403f5e  85d2                 TEST EDX,EDX
00403f60  75ef                 JNZ 0x00403f51
00403f62  8a16                 MOV DL,byte ptr [ESI]
00403f64  84d2                 TEST DL,DL
00403f66  744f                 JZ 0x00403fb7
00403f68  85ff                 TEST EDI,EDI
00403f6a  750a                 JNZ 0x00403f76
00403f6c  80fa20               CMP DL,0x20
00403f6f  7446                 JZ 0x00403fb7
00403f71  80fa09               CMP DL,0x9
00403f74  7441                 JZ 0x00403fb7
00403f76  85db                 TEST EBX,EBX
00403f78  7437                 JZ 0x00403fb1
00403f7a  85c0                 TEST EAX,EAX
00403f7c  7421                 JZ 0x00403f9f
00403f7e  33db                 XOR EBX,EBX
00403f80  8ada                 MOV BL,DL
00403f82  f6834163400004       TEST byte ptr [EBX + 0x406341],0x4
00403f89  7406                 JZ 0x00403f91
00403f8b  8810                 MOV byte ptr [EAX],DL
00403f8d  46                   INC ESI
00403f8e  40                   INC EAX
00403f8f  ff01                 INC dword ptr [ECX]
00403f91  8a16                 MOV DL,byte ptr [ESI]
00403f93  40                   INC EAX
00403f94  46                   INC ESI
00403f95  8850ff               MOV byte ptr [EAX + -0x1],DL
00403f98  ff01                 INC dword ptr [ECX]
00403f9a  e96fffffff           JMP 0x00403f0e
00403f9f  33db                 XOR EBX,EBX
00403fa1  8ada                 MOV BL,DL
00403fa3  f6834163400004       TEST byte ptr [EBX + 0x406341],0x4
00403faa  7403                 JZ 0x00403faf
00403fac  46                   INC ESI
00403fad  ff01                 INC dword ptr [ECX]
00403faf  ff01                 INC dword ptr [ECX]
00403fb1  46                   INC ESI
00403fb2  e957ffffff           JMP 0x00403f0e
00403fb7  85c0                 TEST EAX,EAX
00403fb9  7404                 JZ 0x00403fbf
00403fbb  c60000               MOV byte ptr [EAX],0x0
00403fbe  40                   INC EAX
00403fbf  ff01                 INC dword ptr [ECX]
00403fc1  e90fffffff           JMP 0x00403ed5
00403fc6  837c241800           CMP dword ptr [ESP + 0x18],0x0
00403fcb  740a                 JZ 0x00403fd7
00403fcd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403fd1  c70200000000         MOV dword ptr [EDX],0x0
00403fd7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00403fdb  5d                   POP EBP
00403fdc  5f                   POP EDI
00403fdd  5e                   POP ESI
00403fde  5b                   POP EBX
00403fdf  ff02                 INC dword ptr [EDX]
00403fe1  c3                   RET
compiler_data_00403fe2:
00403fe2  db[14] 

; ==== FUNCTION FUN_00403ff0 entry=00403ff0 sig=LPSTR __stdcall FUN_00403ff0(void)
00403ff0  83ec04               SUB ESP,0x4
00403ff3  833d3c63400000       CMP dword ptr [0x0040633c],0x0
00403ffa  53                   PUSH EBX
00403ffb  56                   PUSH ESI
00403ffc  57                   PUSH EDI
00403ffd  55                   PUSH EBP
00403ffe  7540                 JNZ 0x00404040
00404000  8b3524934000         MOV ESI,dword ptr [0x00409324]
00404006  ffd6                 CALL ESI
00404008  8bf8                 MOV EDI,EAX
0040400a  85ff                 TEST EDI,EDI
0040400c  7410                 JZ 0x0040401e
0040400e  c7053c63400001000000 MOV dword ptr [0x0040633c],0x1
00404018  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040401c  eb30                 JMP 0x0040404e
0040401e  ff1554934000         CALL dword ptr [0x00409354]
00404024  8bd8                 MOV EBX,EAX
00404026  85db                 TEST EBX,EBX
00404028  740c                 JZ 0x00404036
0040402a  c7053c63400002000000 MOV dword ptr [0x0040633c],0x2
00404034  eb18                 JMP 0x0040404e
00404036  33c0                 XOR EAX,EAX
00404038  5d                   POP EBP
00404039  5f                   POP EDI
0040403a  5e                   POP ESI
0040403b  5b                   POP EBX
0040403c  83c404               ADD ESP,0x4
0040403f  c3                   RET
00404040  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404044  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00404048  8b3524934000         MOV ESI,dword ptr [0x00409324]
0040404e  833d3c63400001       CMP dword ptr [0x0040633c],0x1
00404055  0f85a2000000         JNZ 0x004040fd
0040405b  85ff                 TEST EDI,EDI
0040405d  7512                 JNZ 0x00404071
0040405f  ffd6                 CALL ESI
00404061  8bf8                 MOV EDI,EAX
00404063  85ff                 TEST EDI,EDI
00404065  750a                 JNZ 0x00404071
00404067  33c0                 XOR EAX,EAX
00404069  5d                   POP EBP
0040406a  5f                   POP EDI
0040406b  5e                   POP ESI
0040406c  5b                   POP EBX
0040406d  83c404               ADD ESP,0x4
00404070  c3                   RET
00404071  66833f00             CMP word ptr [EDI],0x0
00404075  8bf7                 MOV ESI,EDI
00404077  7412                 JZ 0x0040408b
00404079  83c602               ADD ESI,0x2
0040407c  66833e00             CMP word ptr [ESI],0x0
00404080  75f7                 JNZ 0x00404079
00404082  83c602               ADD ESI,0x2
00404085  66833e00             CMP word ptr [ESI],0x0
00404089  75ee                 JNZ 0x00404079
0040408b  2bf7                 SUB ESI,EDI
0040408d  6a00                 PUSH 0x0
0040408f  c1fe01               SAR ESI,0x1
00404092  6a00                 PUSH 0x0
00404094  46                   INC ESI
00404095  6a00                 PUSH 0x0
00404097  6a00                 PUSH 0x0
00404099  56                   PUSH ESI
0040409a  57                   PUSH EDI
0040409b  6a00                 PUSH 0x0
0040409d  6a00                 PUSH 0x0
0040409f  ff1520934000         CALL dword ptr [0x00409320]
004040a5  8be8                 MOV EBP,EAX
004040a7  85ed                 TEST EBP,EBP
004040a9  7441                 JZ 0x004040ec
004040ab  55                   PUSH EBP
004040ac  e83f090000           CALL 0x004049f0
004040b1  83c404               ADD ESP,0x4
004040b4  8bd8                 MOV EBX,EAX
004040b6  85db                 TEST EBX,EBX
004040b8  7432                 JZ 0x004040ec
004040ba  6a00                 PUSH 0x0
004040bc  6a00                 PUSH 0x0
004040be  55                   PUSH EBP
004040bf  53                   PUSH EBX
004040c0  56                   PUSH ESI
004040c1  57                   PUSH EDI
004040c2  6a00                 PUSH 0x0
004040c4  6a00                 PUSH 0x0
004040c6  ff1520934000         CALL dword ptr [0x00409320]
004040cc  85c0                 TEST EAX,EAX
004040ce  750b                 JNZ 0x004040db
004040d0  53                   PUSH EBX
004040d1  e8fa080000           CALL 0x004049d0
004040d6  83c404               ADD ESP,0x4
004040d9  33db                 XOR EBX,EBX
004040db  57                   PUSH EDI
004040dc  ff1548934000         CALL dword ptr [0x00409348]
004040e2  8bc3                 MOV EAX,EBX
004040e4  5d                   POP EBP
004040e5  5f                   POP EDI
004040e6  5e                   POP ESI
004040e7  5b                   POP EBX
004040e8  83c404               ADD ESP,0x4
004040eb  c3                   RET
004040ec  57                   PUSH EDI
004040ed  ff1548934000         CALL dword ptr [0x00409348]
004040f3  33c0                 XOR EAX,EAX
004040f5  5d                   POP EBP
004040f6  5f                   POP EDI
004040f7  5e                   POP ESI
004040f8  5b                   POP EBX
004040f9  83c404               ADD ESP,0x4
004040fc  c3                   RET
004040fd  833d3c63400002       CMP dword ptr [0x0040633c],0x2
00404104  757b                 JNZ 0x00404181
00404106  85db                 TEST EBX,EBX
00404108  7516                 JNZ 0x00404120
0040410a  ff1554934000         CALL dword ptr [0x00409354]
00404110  8bd8                 MOV EBX,EAX
00404112  85db                 TEST EBX,EBX
00404114  750a                 JNZ 0x00404120
00404116  33c0                 XOR EAX,EAX
00404118  5d                   POP EBP
00404119  5f                   POP EDI
0040411a  5e                   POP ESI
0040411b  5b                   POP EBX
0040411c  83c404               ADD ESP,0x4
0040411f  c3                   RET
00404120  8beb                 MOV EBP,EBX
00404122  803b00               CMP byte ptr [EBX],0x0
00404125  740e                 JZ 0x00404135
00404127  45                   INC EBP
00404128  807d0000             CMP byte ptr [EBP],0x0
0040412c  75f9                 JNZ 0x00404127
0040412e  45                   INC EBP
0040412f  807d0000             CMP byte ptr [EBP],0x0
00404133  75f2                 JNZ 0x00404127
00404135  2beb                 SUB EBP,EBX
00404137  45                   INC EBP
00404138  55                   PUSH EBP
00404139  e8b2080000           CALL 0x004049f0
0040413e  89442414             MOV dword ptr [ESP + 0x14],EAX
00404142  83c404               ADD ESP,0x4
00404145  85c0                 TEST EAX,EAX
00404147  7511                 JNZ 0x0040415a
00404149  53                   PUSH EBX
0040414a  ff1558934000         CALL dword ptr [0x00409358]
00404150  33c0                 XOR EAX,EAX
00404152  5d                   POP EBP
00404153  5f                   POP EDI
00404154  5e                   POP ESI
00404155  5b                   POP EBX
00404156  83c404               ADD ESP,0x4
00404159  c3                   RET
0040415a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040415e  8bf3                 MOV ESI,EBX
00404160  8bcd                 MOV ECX,EBP
00404162  c1e902               SHR ECX,0x2
00404165  f3a5                 MOVSD.REP ES:EDI,ESI
00404167  8bcd                 MOV ECX,EBP
00404169  53                   PUSH EBX
0040416a  83e103               AND ECX,0x3
0040416d  f3a4                 MOVSB.REP ES:EDI,ESI
0040416f  ff1558934000         CALL dword ptr [0x00409358]
00404175  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404179  5d                   POP EBP
0040417a  5f                   POP EDI
0040417b  5e                   POP ESI
0040417c  5b                   POP EBX
0040417d  83c404               ADD ESP,0x4
00404180  c3                   RET
00404181  33c0                 XOR EAX,EAX
00404183  5d                   POP EBP
00404184  5f                   POP EDI
00404185  5e                   POP ESI
00404186  5b                   POP EBX
00404187  83c404               ADD ESP,0x4
0040418a  c3                   RET
compiler_data_0040418b:
0040418b  db[5] 

; ==== FUNCTION FUN_00404190 entry=00404190 sig=undefined4 __cdecl FUN_00404190(int param_1)
00404190  83ec18               SUB ESP,0x18
00404193  53                   PUSH EBX
00404194  56                   PUSH ESI
00404195  57                   PUSH EDI
00404196  55                   PUSH EBP
00404197  6a19                 PUSH 0x19
00404199  e872f5ffff           CALL 0x00403710
0040419e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
004041a2  83c404               ADD ESP,0x4
004041a5  50                   PUSH EAX
004041a6  e815020000           CALL 0x004043c0
004041ab  83c404               ADD ESP,0x4
004041ae  8be8                 MOV EBP,EAX
004041b0  3b2d44644000         CMP EBP,dword ptr [0x00406444]
004041b6  7514                 JNZ 0x004041cc
004041b8  6a19                 PUSH 0x19
004041ba  e8c1f5ffff           CALL 0x00403780
004041bf  83c404               ADD ESP,0x4
004041c2  33c0                 XOR EAX,EAX
004041c4  5d                   POP EBP
004041c5  5f                   POP EDI
004041c6  5e                   POP ESI
004041c7  5b                   POP EBX
004041c8  83c418               ADD ESP,0x18
004041cb  c3                   RET
004041cc  85ed                 TEST EBP,EBP
004041ce  7519                 JNZ 0x004041e9
004041d0  e89b020000           CALL 0x00404470
004041d5  6a19                 PUSH 0x19
004041d7  e8a4f5ffff           CALL 0x00403780
004041dc  83c404               ADD ESP,0x4
004041df  33c0                 XOR EAX,EAX
004041e1  5d                   POP EBP
004041e2  5f                   POP EDI
004041e3  5e                   POP ESI
004041e4  5b                   POP EBX
004041e5  83c418               ADD ESP,0x18
004041e8  c3                   RET
004041e9  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
004041f1  b868644000           MOV EAX,0x406468
004041f6  3928                 CMP dword ptr [EAX],EBP
004041f8  0f849b000000         JZ 0x00404299
004041fe  83c030               ADD EAX,0x30
00404201  ff442410             INC dword ptr [ESP + 0x10]
00404205  3d58654000           CMP EAX,0x406558
0040420a  72ea                 JC 0x004041f6
0040420c  8d442414             LEA EAX,[ESP + 0x14]
00404210  50                   PUSH EAX
00404211  55                   PUSH EBP
00404212  ff1528934000         CALL dword ptr [0x00409328]
00404218  83f801               CMP EAX,0x1
0040421b  0f8559010000         JNZ 0x0040437a
00404221  bf40634000           MOV EDI,0x406340
00404226  33c0                 XOR EAX,EAX
00404228  b940000000           MOV ECX,0x40
0040422d  f3ab                 STOSD.REP ES:EDI
0040422f  aa                   STOSB ES:EDI
00404230  837c241401           CMP dword ptr [ESP + 0x14],0x1
00404235  0f8610010000         JBE 0x0040434b
0040423b  8d74241a             LEA ESI,[ESP + 0x1a]
0040423f  3844241a             CMP byte ptr [ESP + 0x1a],AL
00404243  742c                 JZ 0x00404271
00404245  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404248  84c0                 TEST AL,AL
0040424a  7425                 JZ 0x00404271
0040424c  33c9                 XOR ECX,ECX
0040424e  33d2                 XOR EDX,EDX
00404250  8a0e                 MOV CL,byte ptr [ESI]
00404252  8ad0                 MOV DL,AL
00404254  3bd1                 CMP EDX,ECX
00404256  7211                 JC 0x00404269
00404258  80894163400004       OR byte ptr [ECX + 0x406341],0x4
0040425f  41                   INC ECX
00404260  33c0                 XOR EAX,EAX
00404262  8a4601               MOV AL,byte ptr [ESI + 0x1]
00404265  3bc1                 CMP EAX,ECX
00404267  73ef                 JNC 0x00404258
00404269  83c602               ADD ESI,0x2
0040426c  803e00               CMP byte ptr [ESI],0x0
0040426f  75d4                 JNZ 0x00404245
00404271  b801000000           MOV EAX,0x1
00404276  80884163400008       OR byte ptr [EAX + 0x406341],0x8
0040427d  40                   INC EAX
0040427e  3dff000000           CMP EAX,0xff
00404283  72f1                 JC 0x00404276
00404285  55                   PUSH EBP
00404286  892d44644000         MOV dword ptr [0x00406444],EBP
0040428c  e87f010000           CALL 0x00404410
00404291  83c404               ADD ESP,0x4
00404294  e9b9000000           JMP 0x00404352
00404299  bf40634000           MOV EDI,0x406340
0040429e  33c0                 XOR EAX,EAX
004042a0  b940000000           MOV ECX,0x40
004042a5  f3ab                 STOSD.REP ES:EDI
004042a7  aa                   STOSB ES:EDI
004042a8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004042ac  8d1449               LEA EDX,[ECX + ECX*0x2]
004042af  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
004042b6  8d0c07               LEA ECX,[EDI + EAX*0x1]
004042b9  8d34cd78644000       LEA ESI,[ECX*0x8 + 0x406478]
004042c0  803e00               CMP byte ptr [ESI],0x0
004042c3  7431                 JZ 0x004042f6
004042c5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
004042c8  84c9                 TEST CL,CL
004042ca  742a                 JZ 0x004042f6
004042cc  33d2                 XOR EDX,EDX
004042ce  33db                 XOR EBX,EBX
004042d0  8a16                 MOV DL,byte ptr [ESI]
004042d2  8ad9                 MOV BL,CL
004042d4  3bda                 CMP EBX,EDX
004042d6  7216                 JC 0x004042ee
004042d8  8a8860644000         MOV CL,byte ptr [EAX + 0x406460]
004042de  088a41634000         OR byte ptr [EDX + 0x406341],CL
004042e4  42                   INC EDX
004042e5  33db                 XOR EBX,EBX
004042e7  8a5e01               MOV BL,byte ptr [ESI + 0x1]
004042ea  3bda                 CMP EBX,EDX
004042ec  73f0                 JNC 0x004042de
004042ee  83c602               ADD ESI,0x2
004042f1  803e00               CMP byte ptr [ESI],0x0
004042f4  75cf                 JNZ 0x004042c5
004042f6  40                   INC EAX
004042f7  83f804               CMP EAX,0x4
004042fa  72ba                 JC 0x004042b6
004042fc  55                   PUSH EBP
004042fd  892d44644000         MOV dword ptr [0x00406444],EBP
00404303  e808010000           CALL 0x00404410
00404308  83c404               ADD ESP,0x4
0040430b  ba50644000           MOV EDX,0x406450
00404310  a348644000           MOV [0x00406448],EAX
00404315  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404319  c1e004               SHL EAX,0x4
0040431c  8b9c4070644000       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x406470]
00404323  6a19                 PUSH 0x19
00404325  8d8c406c644000       LEA ECX,[EAX + EAX*0x2 + 0x40646c]
0040432c  8b01                 MOV EAX,dword ptr [ECX]
0040432e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00404331  8902                 MOV dword ptr [EDX],EAX
00404333  895a04               MOV dword ptr [EDX + 0x4],EBX
00404336  894a08               MOV dword ptr [EDX + 0x8],ECX
00404339  e842f4ffff           CALL 0x00403780
0040433e  83c404               ADD ESP,0x4
00404341  33c0                 XOR EAX,EAX
00404343  5d                   POP EBP
00404344  5f                   POP EDI
00404345  5e                   POP ESI
00404346  5b                   POP EBX
00404347  83c418               ADD ESP,0x18
0040434a  c3                   RET
0040434b  33c0                 XOR EAX,EAX
0040434d  a344644000           MOV [0x00406444],EAX
00404352  b950644000           MOV ECX,0x406450
00404357  6a19                 PUSH 0x19
00404359  a348644000           MOV [0x00406448],EAX
0040435e  33c0                 XOR EAX,EAX
00404360  8901                 MOV dword ptr [ECX],EAX
00404362  894104               MOV dword ptr [ECX + 0x4],EAX
00404365  894108               MOV dword ptr [ECX + 0x8],EAX
00404368  e813f4ffff           CALL 0x00403780
0040436d  83c404               ADD ESP,0x4
00404370  33c0                 XOR EAX,EAX
00404372  5d                   POP EBP
00404373  5f                   POP EDI
00404374  5e                   POP ESI
00404375  5b                   POP EBX
00404376  83c418               ADD ESP,0x18
00404379  c3                   RET
0040437a  833d5c64400000       CMP dword ptr [0x0040645c],0x0
00404381  7419                 JZ 0x0040439c
00404383  e8e8000000           CALL 0x00404470
00404388  6a19                 PUSH 0x19
0040438a  e8f1f3ffff           CALL 0x00403780
0040438f  83c404               ADD ESP,0x4
00404392  33c0                 XOR EAX,EAX
00404394  5d                   POP EBP
00404395  5f                   POP EDI
00404396  5e                   POP ESI
00404397  5b                   POP EBX
00404398  83c418               ADD ESP,0x18
0040439b  c3                   RET
0040439c  6a19                 PUSH 0x19
0040439e  e8ddf3ffff           CALL 0x00403780
004043a3  83c404               ADD ESP,0x4
004043a6  b8ffffffff           MOV EAX,0xffffffff
004043ab  5d                   POP EBP
004043ac  5f                   POP EDI
004043ad  5e                   POP ESI
004043ae  5b                   POP EBX
004043af  83c418               ADD ESP,0x18
004043b2  c3                   RET
compiler_data_004043b3:
004043b3  db[13] 

; ==== FUNCTION getSystemCP entry=004043c0 sig=int __cdecl getSystemCP(int param_1)
004043c0  c7055c64400000000000 MOV dword ptr [0x0040645c],0x0
004043ca  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004043ce  83f8fe               CMP EAX,-0x2
004043d1  7510                 JNZ 0x004043e3
004043d3  c7055c64400001000000 MOV dword ptr [0x0040645c],0x1
004043dd  ff2514934000         JMP dword ptr [0x00409314]
004043e3  83f8fd               CMP EAX,-0x3
004043e6  7510                 JNZ 0x004043f8
004043e8  c7055c64400001000000 MOV dword ptr [0x0040645c],0x1
004043f2  ff2518934000         JMP dword ptr [0x00409318]
004043f8  83f8fc               CMP EAX,-0x4
004043fb  750f                 JNZ 0x0040440c
004043fd  c7055c64400001000000 MOV dword ptr [0x0040645c],0x1
00404407  a168624000           MOV EAX,[0x00406268]
0040440c  c3                   RET
compiler_data_0040440d:
0040440d  db[3] 

; ==== FUNCTION _CPtoLCID entry=00404410 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
00404410  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404414  2da4030000           SUB EAX,0x3a4
00404419  83f812               CMP EAX,0x12
0040441c  770f                 JA 0x0040442d
0040441e  33c9                 XOR ECX,ECX
00404420  8a885c444000         MOV CL,byte ptr [EAX + 0x40445c]
switchD_00404426::switchD:
00404426  ff248d48444000       JMP dword ptr [ECX*0x4 + 0x404448]
switchD_00404426::caseD_3a5:
0040442d  33c0                 XOR EAX,EAX
0040442f  c3                   RET
switchD_00404426::caseD_3a4:
00404430  b811040000           MOV EAX,0x411
00404435  c3                   RET
switchD_00404426::caseD_3a8:
00404436  b804080000           MOV EAX,0x804
0040443b  c3                   RET
switchD_00404426::caseD_3b5:
0040443c  b812040000           MOV EAX,0x412
00404441  c3                   RET
switchD_00404426::caseD_3b6:
00404442  b804040000           MOV EAX,0x404
00404447  c3                   RET
compiler_data_00404448:
00404448  addr[5] 
compiler_data_0040445c:
0040445c  db[19] 
compiler_data_0040446f:
0040446f  db[1] 

; ==== FUNCTION setSBCS entry=00404470 sig=undefined __cdecl setSBCS(void)
00404470  57                   PUSH EDI
00404471  33c0                 XOR EAX,EAX
00404473  bf40634000           MOV EDI,0x406340
00404478  b940000000           MOV ECX,0x40
0040447d  f3ab                 STOSD.REP ES:EDI
0040447f  aa                   STOSB ES:EDI
00404480  a350644000           MOV [0x00406450],EAX
00404485  b950644000           MOV ECX,0x406450
0040448a  5f                   POP EDI
0040448b  a344644000           MOV [0x00406444],EAX
00404490  a348644000           MOV [0x00406448],EAX
00404495  894104               MOV dword ptr [ECX + 0x4],EAX
00404498  894108               MOV dword ptr [ECX + 0x8],EAX
0040449b  c3                   RET
compiler_data_0040449c:
0040449c  db[4] 

; ==== FUNCTION FUN_004044a0 entry=004044a0 sig=undefined __stdcall FUN_004044a0(void)
004044a0  6afd                 PUSH -0x3
004044a2  e8e9fcffff           CALL 0x00404190
004044a7  83c404               ADD ESP,0x4
004044aa  c3                   RET
compiler_data_004044ab:
004044ab  db[5] 

; ==== FUNCTION FUN_004044b0 entry=004044b0 sig=undefined __stdcall FUN_004044b0(void)
004044b0  83ec44               SUB ESP,0x44
004044b3  53                   PUSH EBX
004044b4  56                   PUSH ESI
004044b5  57                   PUSH EDI
004044b6  55                   PUSH EBP
004044b7  6880040000           PUSH 0x480
004044bc  e82f050000           CALL 0x004049f0
004044c1  83c404               ADD ESP,0x4
004044c4  8bf0                 MOV ESI,EAX
004044c6  85f6                 TEST ESI,ESI
004044c8  750a                 JNZ 0x004044d4
004044ca  6a1b                 PUSH 0x1b
004044cc  e8dff1ffff           CALL 0x004036b0
004044d1  83c404               ADD ESP,0x4
004044d4  8d8680040000         LEA EAX,[ESI + 0x480]
004044da  893500824000         MOV dword ptr [0x00408200],ESI
004044e0  c705f481400020000000 MOV dword ptr [0x004081f4],0x20
004044ea  3bc6                 CMP EAX,ESI
004044ec  7628                 JBE 0x00404516
004044ee  33c9                 XOR ECX,ECX
004044f0  ba0a000000           MOV EDX,0xa
004044f5  884e04               MOV byte ptr [ESI + 0x4],CL
004044f8  83c624               ADD ESI,0x24
004044fb  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
00404502  8856e1               MOV byte ptr [ESI + -0x1f],DL
00404505  894ee4               MOV dword ptr [ESI + -0x1c],ECX
00404508  a100824000           MOV EAX,[0x00408200]
0040450d  0580040000           ADD EAX,0x480
00404512  3bc6                 CMP EAX,ESI
00404514  77df                 JA 0x004044f5
00404516  8d442410             LEA EAX,[ESP + 0x10]
0040451a  50                   PUSH EAX
0040451b  ff15e8924000         CALL dword ptr [0x004092e8]
00404521  66837c244200         CMP word ptr [ESP + 0x42],0x0
00404527  0f84d5000000         JZ 0x00404602
0040452d  837c244400           CMP dword ptr [ESP + 0x44],0x0
00404532  0f84ca000000         JZ 0x00404602
00404538  8b442444             MOV EAX,dword ptr [ESP + 0x44]
0040453c  8b28                 MOV EBP,dword ptr [EAX]
0040453e  8d7804               LEA EDI,[EAX + 0x4]
00404541  81fd00080000         CMP EBP,0x800
00404547  8d5c3d00             LEA EBX,[EBP + EDI*0x1]
0040454b  7c05                 JL 0x00404552
0040454d  bd00080000           MOV EBP,0x800
00404552  392df4814000         CMP dword ptr [0x004081f4],EBP
00404558  7d5e                 JGE 0x004045b8
0040455a  be04824000           MOV ESI,0x408204
0040455f  6880040000           PUSH 0x480
00404564  e887040000           CALL 0x004049f0
00404569  83c404               ADD ESP,0x4
0040456c  85c0                 TEST EAX,EAX
0040456e  7442                 JZ 0x004045b2
00404570  8d8880040000         LEA ECX,[EAX + 0x480]
00404576  8906                 MOV dword ptr [ESI],EAX
00404578  8305f481400020       ADD dword ptr [0x004081f4],0x20
0040457f  3bc8                 CMP ECX,EAX
00404581  7622                 JBE 0x004045a5
00404583  33c9                 XOR ECX,ECX
00404585  884804               MOV byte ptr [EAX + 0x4],CL
00404588  83c024               ADD EAX,0x24
0040458b  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
00404592  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
00404596  8948e4               MOV dword ptr [EAX + -0x1c],ECX
00404599  8b16                 MOV EDX,dword ptr [ESI]
0040459b  81c280040000         ADD EDX,0x480
004045a1  3bd0                 CMP EDX,EAX
004045a3  77e0                 JA 0x00404585
004045a5  83c604               ADD ESI,0x4
004045a8  392df4814000         CMP dword ptr [0x004081f4],EBP
004045ae  7caf                 JL 0x0040455f
004045b0  eb06                 JMP 0x004045b8
004045b2  8b2df4814000         MOV EBP,dword ptr [0x004081f4]
004045b8  33f6                 XOR ESI,ESI
004045ba  85ed                 TEST EBP,EBP
004045bc  7e44                 JLE 0x00404602
004045be  8b03                 MOV EAX,dword ptr [EBX]
004045c0  83f8ff               CMP EAX,-0x1
004045c3  7434                 JZ 0x004045f9
004045c5  f60701               TEST byte ptr [EDI],0x1
004045c8  742f                 JZ 0x004045f9
004045ca  50                   PUSH EAX
004045cb  ff150c934000         CALL dword ptr [0x0040930c]
004045d1  85c0                 TEST EAX,EAX
004045d3  7424                 JZ 0x004045f9
004045d5  8bc6                 MOV EAX,ESI
004045d7  8bce                 MOV ECX,ESI
004045d9  83e0e7               AND EAX,0xffffffe7
004045dc  83e11f               AND ECX,0x1f
004045df  c1f803               SAR EAX,0x3
004045e2  c1e102               SHL ECX,0x2
004045e5  8b9000824000         MOV EDX,dword ptr [EAX + 0x408200]
004045eb  8b03                 MOV EAX,dword ptr [EBX]
004045ed  8d0cc9               LEA ECX,[ECX + ECX*0x8]
004045f0  03ca                 ADD ECX,EDX
004045f2  8901                 MOV dword ptr [ECX],EAX
004045f4  8a17                 MOV DL,byte ptr [EDI]
004045f6  885104               MOV byte ptr [ECX + 0x4],DL
004045f9  46                   INC ESI
004045fa  47                   INC EDI
004045fb  83c304               ADD EBX,0x4
004045fe  3bf5                 CMP ESI,EBP
00404600  7cbc                 JL 0x004045be
00404602  33f6                 XOR ESI,ESI
00404604  33ff                 XOR EDI,EDI
00404606  8b1d00824000         MOV EBX,dword ptr [0x00408200]
0040460c  03de                 ADD EBX,ESI
0040460e  833bff               CMP dword ptr [EBX],-0x1
00404611  7557                 JNZ 0x0040466a
00404613  b8f6ffffff           MOV EAX,0xfffffff6
00404618  85f6                 TEST ESI,ESI
0040461a  c6430481             MOV byte ptr [EBX + 0x4],0x81
0040461e  740e                 JZ 0x0040462e
00404620  8d47ff               LEA EAX,[EDI + -0x1]
00404623  83f801               CMP EAX,0x1
00404626  b8f5ffffff           MOV EAX,0xfffffff5
0040462b  83d0ff               ADC EAX,-0x1
0040462e  50                   PUSH EAX
0040462f  ff1508934000         CALL dword ptr [0x00409308]
00404635  83f8ff               CMP EAX,-0x1
00404638  8be8                 MOV EBP,EAX
0040463a  7428                 JZ 0x00404664
0040463c  55                   PUSH EBP
0040463d  ff150c934000         CALL dword ptr [0x0040930c]
00404643  85c0                 TEST EAX,EAX
00404645  741d                 JZ 0x00404664
00404647  25ff000000           AND EAX,0xff
0040464c  892b                 MOV dword ptr [EBX],EBP
0040464e  83f802               CMP EAX,0x2
00404651  7506                 JNZ 0x00404659
00404653  804b0440             OR byte ptr [EBX + 0x4],0x40
00404657  eb15                 JMP 0x0040466e
00404659  83f803               CMP EAX,0x3
0040465c  7510                 JNZ 0x0040466e
0040465e  804b0408             OR byte ptr [EBX + 0x4],0x8
00404662  eb0a                 JMP 0x0040466e
00404664  804b0440             OR byte ptr [EBX + 0x4],0x40
00404668  eb04                 JMP 0x0040466e
0040466a  804b0480             OR byte ptr [EBX + 0x4],0x80
0040466e  83c624               ADD ESI,0x24
00404671  47                   INC EDI
00404672  83fe6c               CMP ESI,0x6c
00404675  7c8f                 JL 0x00404606
00404677  a1f4814000           MOV EAX,[0x004081f4]
0040467c  50                   PUSH EAX
0040467d  ff151c934000         CALL dword ptr [0x0040931c]
00404683  5d                   POP EBP
00404684  5f                   POP EDI
00404685  5e                   POP ESI
00404686  5b                   POP EBX
00404687  83c444               ADD ESP,0x44
0040468a  c3                   RET
compiler_data_0040468b:
0040468b  db[5] 

; ==== FUNCTION __mtinit entry=00404690 sig=int __cdecl __mtinit(void)
00404690  56                   PUSH ESI
00404691  e84af0ffff           CALL 0x004036e0
00404696  ff1500934000         CALL dword ptr [0x00409300]
0040469c  a37c654000           MOV [0x0040657c],EAX
004046a1  83f8ff               CMP EAX,-0x1
004046a4  7504                 JNZ 0x004046aa
004046a6  33c0                 XOR EAX,EAX
004046a8  5e                   POP ESI
004046a9  c3                   RET
004046aa  6a74                 PUSH 0x74
004046ac  6a01                 PUSH 0x1
004046ae  e8ad070000           CALL 0x00404e60
004046b3  83c408               ADD ESP,0x8
004046b6  8bf0                 MOV ESI,EAX
004046b8  85f6                 TEST ESI,ESI
004046ba  7430                 JZ 0x004046ec
004046bc  56                   PUSH ESI
004046bd  a17c654000           MOV EAX,[0x0040657c]
004046c2  50                   PUSH EAX
004046c3  ff1504934000         CALL dword ptr [0x00409304]
004046c9  85c0                 TEST EAX,EAX
004046cb  741f                 JZ 0x004046ec
004046cd  56                   PUSH ESI
004046ce  e81d000000           CALL 0x004046f0
004046d3  83c404               ADD ESP,0x4
004046d6  ff1510934000         CALL dword ptr [0x00409310]
004046dc  8906                 MOV dword ptr [ESI],EAX
004046de  b801000000           MOV EAX,0x1
004046e3  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
004046ea  5e                   POP ESI
004046eb  c3                   RET
004046ec  33c0                 XOR EAX,EAX
004046ee  5e                   POP ESI
004046ef  c3                   RET

; ==== FUNCTION __initptd entry=004046f0 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
004046f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004046f4  c74050b0624000       MOV dword ptr [EAX + 0x50],0x4062b0
004046fb  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
00404702  c3                   RET
compiler_data_00404703:
00404703  db[13] 

; ==== FUNCTION __getptd entry=00404710 sig=_ptiddata __cdecl __getptd(void)
00404710  56                   PUSH ESI
00404711  57                   PUSH EDI
00404712  ff15f8924000         CALL dword ptr [0x004092f8]
00404718  8bf0                 MOV ESI,EAX
0040471a  a17c654000           MOV EAX,[0x0040657c]
0040471f  50                   PUSH EAX
00404720  ff15ec924000         CALL dword ptr [0x004092ec]
00404726  8bf8                 MOV EDI,EAX
00404728  85ff                 TEST EDI,EDI
0040472a  7547                 JNZ 0x00404773
0040472c  6a74                 PUSH 0x74
0040472e  6a01                 PUSH 0x1
00404730  e82b070000           CALL 0x00404e60
00404735  83c408               ADD ESP,0x8
00404738  8bf8                 MOV EDI,EAX
0040473a  85ff                 TEST EDI,EDI
0040473c  742b                 JZ 0x00404769
0040473e  57                   PUSH EDI
0040473f  a17c654000           MOV EAX,[0x0040657c]
00404744  50                   PUSH EAX
00404745  ff1504934000         CALL dword ptr [0x00409304]
0040474b  85c0                 TEST EAX,EAX
0040474d  741a                 JZ 0x00404769
0040474f  57                   PUSH EDI
00404750  e89bffffff           CALL 0x004046f0
00404755  83c404               ADD ESP,0x4
00404758  ff1510934000         CALL dword ptr [0x00409310]
0040475e  8907                 MOV dword ptr [EDI],EAX
00404760  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
00404767  eb0a                 JMP 0x00404773
00404769  6a10                 PUSH 0x10
0040476b  e840efffff           CALL 0x004036b0
00404770  83c404               ADD ESP,0x4
00404773  56                   PUSH ESI
00404774  ff15f0924000         CALL dword ptr [0x004092f0]
0040477a  8bc7                 MOV EAX,EDI
0040477c  5f                   POP EDI
0040477d  5e                   POP ESI
0040477e  c3                   RET
compiler_data_0040477f:
0040477f  db[1] 

; ==== FUNCTION FUN_00404780 entry=00404780 sig=undefined __stdcall FUN_00404780(void)
00404780  6a00                 PUSH 0x0
00404782  6800100000           PUSH 0x1000
00404787  6a00                 PUSH 0x0
00404789  ff15ac924000         CALL dword ptr [0x004092ac]
0040478f  a3f0814000           MOV [0x004081f0],EAX
00404794  c3                   RET
compiler_data_00404795:
00404795  db[11] 

; ==== FUNCTION __FF_MSGBANNER entry=004047a0 sig=void __cdecl __FF_MSGBANNER(void)
004047a0  a184614000           MOV EAX,[0x00406184]
004047a5  83f801               CMP EAX,0x1
004047a8  740d                 JZ 0x004047b7
004047aa  85c0                 TEST EAX,EAX
004047ac  752e                 JNZ 0x004047dc
004047ae  833d8861400001       CMP dword ptr [0x00406188],0x1
004047b5  7525                 JNZ 0x004047dc
004047b7  68fc000000           PUSH 0xfc
004047bc  e81f000000           CALL 0x004047e0
004047c1  83c404               ADD ESP,0x4
004047c4  a170684000           MOV EAX,[0x00406870]
004047c9  85c0                 TEST EAX,EAX
004047cb  7402                 JZ 0x004047cf
004047cd  ffd0                 CALL EAX
004047cf  68ff000000           PUSH 0xff
004047d4  e807000000           CALL 0x004047e0
004047d9  83c404               ADD ESP,0x4
004047dc  c3                   RET
compiler_data_004047dd:
004047dd  db[3] 

; ==== FUNCTION FUN_004047e0 entry=004047e0 sig=undefined __cdecl FUN_004047e0(int param_1)
004047e0  81eca8010000         SUB ESP,0x1a8
004047e6  33c0                 XOR EAX,EAX
004047e8  b9e8674000           MOV ECX,0x4067e8
004047ed  53                   PUSH EBX
004047ee  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
004047f5  56                   PUSH ESI
004047f6  57                   PUSH EDI
004047f7  55                   PUSH EBP
004047f8  3911                 CMP dword ptr [ECX],EDX
004047fa  740c                 JZ 0x00404808
004047fc  83c108               ADD ECX,0x8
004047ff  40                   INC EAX
00404800  81f970684000         CMP ECX,0x406870
00404806  72f0                 JC 0x004047f8
00404808  3914c5e8674000       CMP dword ptr [EAX*0x8 + 0x4067e8],EDX
0040480f  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
00404816  0f85a7010000         JNZ 0x004049c3
0040481c  833d8461400001       CMP dword ptr [0x00406184],0x1
00404823  0f845f010000         JZ 0x00404988
00404829  833d8461400000       CMP dword ptr [0x00406184],0x0
00404830  750d                 JNZ 0x0040483f
00404832  833d8861400001       CMP dword ptr [0x00406188],0x1
00404839  0f8449010000         JZ 0x00404988
0040483f  81fafc000000         CMP EDX,0xfc
00404845  0f8478010000         JZ 0x004049c3
0040484b  8d8424b4000000       LEA EAX,[ESP + 0xb4]
00404852  6804010000           PUSH 0x104
00404857  50                   PUSH EAX
00404858  8b2d60934000         MOV EBP,dword ptr [0x00409360]
0040485e  6a00                 PUSH 0x0
00404860  ffd5                 CALL EBP
00404862  85c0                 TEST EAX,EAX
00404864  7516                 JNZ 0x0040487c
00404866  bec0684000           MOV ESI,0x4068c0
0040486b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00404872  b905000000           MOV ECX,0x5
00404877  f3a5                 MOVSD.REP ES:EDI,ESI
00404879  66a5                 MOVSW ES:EDI,ESI
0040487b  a4                   MOVSB ES:EDI,ESI
0040487c  8dac24b4000000       LEA EBP,[ESP + 0xb4]
00404883  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040488a  b9ffffffff           MOV ECX,0xffffffff
0040488f  2bc0                 SUB EAX,EAX
00404891  f2ae                 SCASB.REPNE ES:EDI
00404893  f7d1                 NOT ECX
00404895  83f93c               CMP ECX,0x3c
00404898  7626                 JBE 0x004048c0
0040489a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
004048a1  b9ffffffff           MOV ECX,0xffffffff
004048a6  2bc0                 SUB EAX,EAX
004048a8  6a03                 PUSH 0x3
004048aa  f2ae                 SCASB.REPNE ES:EDI
004048ac  f7d1                 NOT ECX
004048ae  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
004048b2  68bc684000           PUSH 0x4068bc
004048b7  55                   PUSH EBP
004048b8  e8a3060000           CALL 0x00404f60
004048bd  83c40c               ADD ESP,0xc
004048c0  bea0684000           MOV ESI,0x4068a0
004048c5  8d7c2414             LEA EDI,[ESP + 0x14]
004048c9  b906000000           MOV ECX,0x6
004048ce  f3a5                 MOVSD.REP ES:EDI,ESI
004048d0  66a5                 MOVSW ES:EDI,ESI
004048d2  8bfd                 MOV EDI,EBP
004048d4  b9ffffffff           MOV ECX,0xffffffff
004048d9  2bc0                 SUB EAX,EAX
004048db  f2ae                 SCASB.REPNE ES:EDI
004048dd  f7d1                 NOT ECX
004048df  2bf9                 SUB EDI,ECX
004048e1  8bd1                 MOV EDX,ECX
004048e3  8bf7                 MOV ESI,EDI
004048e5  b9ffffffff           MOV ECX,0xffffffff
004048ea  8d7c2414             LEA EDI,[ESP + 0x14]
004048ee  2bc0                 SUB EAX,EAX
004048f0  f2ae                 SCASB.REPNE ES:EDI
004048f2  4f                   DEC EDI
004048f3  8bca                 MOV ECX,EDX
004048f5  c1e902               SHR ECX,0x2
004048f8  f3a5                 MOVSD.REP ES:EDI,ESI
004048fa  8bca                 MOV ECX,EDX
004048fc  83e103               AND ECX,0x3
004048ff  f3a4                 MOVSB.REP ES:EDI,ESI
00404901  bf9c684000           MOV EDI,0x40689c
00404906  b9ffffffff           MOV ECX,0xffffffff
0040490b  2bc0                 SUB EAX,EAX
0040490d  f2ae                 SCASB.REPNE ES:EDI
0040490f  f7d1                 NOT ECX
00404911  2bf9                 SUB EDI,ECX
00404913  8bd1                 MOV EDX,ECX
00404915  8bf7                 MOV ESI,EDI
00404917  b9ffffffff           MOV ECX,0xffffffff
0040491c  8d7c2414             LEA EDI,[ESP + 0x14]
00404920  2bc0                 SUB EAX,EAX
00404922  f2ae                 SCASB.REPNE ES:EDI
00404924  4f                   DEC EDI
00404925  8bca                 MOV ECX,EDX
00404927  c1e902               SHR ECX,0x2
0040492a  f3a5                 MOVSD.REP ES:EDI,ESI
0040492c  8bca                 MOV ECX,EDX
0040492e  83e103               AND ECX,0x3
00404931  f3a4                 MOVSB.REP ES:EDI,ESI
00404933  8bbbec674000         MOV EDI,dword ptr [EBX + 0x4067ec]
00404939  b9ffffffff           MOV ECX,0xffffffff
0040493e  2bc0                 SUB EAX,EAX
00404940  f2ae                 SCASB.REPNE ES:EDI
00404942  f7d1                 NOT ECX
00404944  2bf9                 SUB EDI,ECX
00404946  8bf7                 MOV ESI,EDI
00404948  8bd1                 MOV EDX,ECX
0040494a  8d7c2414             LEA EDI,[ESP + 0x14]
0040494e  b9ffffffff           MOV ECX,0xffffffff
00404953  2bc0                 SUB EAX,EAX
00404955  f2ae                 SCASB.REPNE ES:EDI
00404957  4f                   DEC EDI
00404958  8bca                 MOV ECX,EDX
0040495a  c1e902               SHR ECX,0x2
0040495d  f3a5                 MOVSD.REP ES:EDI,ESI
0040495f  8bca                 MOV ECX,EDX
00404961  6810200100           PUSH 0x12010
00404966  83e103               AND ECX,0x3
00404969  6874684000           PUSH 0x406874
0040496e  f3a4                 MOVSB.REP ES:EDI,ESI
00404970  8d44241c             LEA EAX,[ESP + 0x1c]
00404974  50                   PUSH EAX
00404975  e846050000           CALL 0x00404ec0
0040497a  83c40c               ADD ESP,0xc
0040497d  5d                   POP EBP
0040497e  5f                   POP EDI
0040497f  5e                   POP ESI
00404980  5b                   POP EBX
00404981  81c4a8010000         ADD ESP,0x1a8
00404987  c3                   RET
00404988  a100824000           MOV EAX,[0x00408200]
0040498d  8b7048               MOV ESI,dword ptr [EAX + 0x48]
00404990  83feff               CMP ESI,-0x1
00404993  750a                 JNZ 0x0040499f
00404995  6af4                 PUSH -0xc
00404997  ff1508934000         CALL dword ptr [0x00409308]
0040499d  8bf0                 MOV ESI,EAX
0040499f  8b93ec674000         MOV EDX,dword ptr [EBX + 0x4067ec]
004049a5  6a00                 PUSH 0x0
004049a7  8d442414             LEA EAX,[ESP + 0x14]
004049ab  8bfa                 MOV EDI,EDX
004049ad  50                   PUSH EAX
004049ae  b9ffffffff           MOV ECX,0xffffffff
004049b3  2bc0                 SUB EAX,EAX
004049b5  f2ae                 SCASB.REPNE ES:EDI
004049b7  f7d1                 NOT ECX
004049b9  49                   DEC ECX
004049ba  51                   PUSH ECX
004049bb  52                   PUSH EDX
004049bc  56                   PUSH ESI
004049bd  ff15e4924000         CALL dword ptr [0x004092e4]
004049c3  5d                   POP EBP
004049c4  5f                   POP EDI
004049c5  5e                   POP ESI
004049c6  5b                   POP EBX
004049c7  81c4a8010000         ADD ESP,0x1a8
004049cd  c3                   RET
compiler_data_004049ce:
004049ce  db[2] 

; ==== FUNCTION FUN_004049d0 entry=004049d0 sig=undefined __cdecl FUN_004049d0(LPVOID param_1)
004049d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004049d4  85c0                 TEST EAX,EAX
004049d6  740f                 JZ 0x004049e7
004049d8  50                   PUSH EAX
004049d9  6a00                 PUSH 0x0
004049db  a1f0814000           MOV EAX,[0x004081f0]
004049e0  50                   PUSH EAX
004049e1  ff15a8924000         CALL dword ptr [0x004092a8]
004049e7  c3                   RET
compiler_data_004049e8:
004049e8  db[8] 

; ==== FUNCTION FUN_004049f0 entry=004049f0 sig=undefined __cdecl FUN_004049f0(SIZE_T param_1)
004049f0  a1d06d4000           MOV EAX,[0x00406dd0]
004049f5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004049f9  50                   PUSH EAX
004049fa  51                   PUSH ECX
004049fb  e810000000           CALL 0x00404a10
00404a00  83c408               ADD ESP,0x8
00404a03  c3                   RET
compiler_data_00404a04:
00404a04  db[12] 

; ==== FUNCTION FUN_00404a10 entry=00404a10 sig=int __cdecl FUN_00404a10(SIZE_T param_1, int param_2)
00404a10  56                   PUSH ESI
00404a11  57                   PUSH EDI
00404a12  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00404a16  83ffe0               CMP EDI,-0x20
00404a19  7605                 JBE 0x00404a20
00404a1b  33c0                 XOR EAX,EAX
00404a1d  5f                   POP EDI
00404a1e  5e                   POP ESI
00404a1f  c3                   RET
00404a20  85ff                 TEST EDI,EDI
00404a22  7505                 JNZ 0x00404a29
00404a24  bf01000000           MOV EDI,0x1
00404a29  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00404a2d  57                   PUSH EDI
00404a2e  e81d000000           CALL 0x00404a50
00404a33  83c404               ADD ESP,0x4
00404a36  85c0                 TEST EAX,EAX
00404a38  7513                 JNZ 0x00404a4d
00404a3a  85f6                 TEST ESI,ESI
00404a3c  740f                 JZ 0x00404a4d
00404a3e  57                   PUSH EDI
00404a3f  e84c050000           CALL 0x00404f90
00404a44  83c404               ADD ESP,0x4
00404a47  85c0                 TEST EAX,EAX
00404a49  75e2                 JNZ 0x00404a2d
00404a4b  33c0                 XOR EAX,EAX
00404a4d  5f                   POP EDI
00404a4e  5e                   POP ESI
00404a4f  c3                   RET

; ==== FUNCTION FUN_00404a50 entry=00404a50 sig=undefined __cdecl FUN_00404a50(SIZE_T param_1)
00404a50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404a54  8b0df0814000         MOV ECX,dword ptr [0x004081f0]
00404a5a  50                   PUSH EAX
00404a5b  6a00                 PUSH 0x0
00404a5d  51                   PUSH ECX
00404a5e  ff15a4924000         CALL dword ptr [0x004092a4]
00404a64  c3                   RET
compiler_data_00404a65:
00404a65  db[11] 

; ==== FUNCTION FUN_00404a70 entry=00404a70 sig=undefined __stdcall FUN_00404a70(void)
00404a70  833de871400000       CMP dword ptr [0x004071e8],0x0
00404a77  56                   PUSH ESI
00404a78  750c                 JNZ 0x00404a86
00404a7a  c705e871400000020000 MOV dword ptr [0x004071e8],0x200
00404a84  eb13                 JMP 0x00404a99
00404a86  833de871400014       CMP dword ptr [0x004071e8],0x14
00404a8d  7d0a                 JGE 0x00404a99
00404a8f  c705e871400014000000 MOV dword ptr [0x004071e8],0x14
00404a99  6a04                 PUSH 0x4
00404a9b  a1e8714000           MOV EAX,[0x004071e8]
00404aa0  50                   PUSH EAX
00404aa1  e8ba030000           CALL 0x00404e60
00404aa6  83c408               ADD ESP,0x8
00404aa9  a3ec714000           MOV [0x004071ec],EAX
00404aae  85c0                 TEST EAX,EAX
00404ab0  7529                 JNZ 0x00404adb
00404ab2  c705e871400014000000 MOV dword ptr [0x004071e8],0x14
00404abc  6a04                 PUSH 0x4
00404abe  6a14                 PUSH 0x14
00404ac0  e89b030000           CALL 0x00404e60
00404ac5  83c408               ADD ESP,0x8
00404ac8  a3ec714000           MOV [0x004071ec],EAX
00404acd  85c0                 TEST EAX,EAX
00404acf  750a                 JNZ 0x00404adb
00404ad1  6a1a                 PUSH 0x1a
00404ad3  e8d8ebffff           CALL 0x004036b0
00404ad8  83c404               ADD ESP,0x4
00404adb  b9d8684000           MOV ECX,0x4068d8
00404ae0  33c0                 XOR EAX,EAX
00404ae2  8b15ec714000         MOV EDX,dword ptr [0x004071ec]
00404ae8  83c004               ADD EAX,0x4
00404aeb  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
00404aef  83c120               ADD ECX,0x20
00404af2  83f850               CMP EAX,0x50
00404af5  7ceb                 JL 0x00404ae2
00404af7  33d2                 XOR EDX,EDX
00404af9  bee8684000           MOV ESI,0x4068e8
00404afe  8bc2                 MOV EAX,EDX
00404b00  8bca                 MOV ECX,EDX
00404b02  83e0e7               AND EAX,0xffffffe7
00404b05  83e11f               AND ECX,0x1f
00404b08  c1f803               SAR EAX,0x3
00404b0b  c1e102               SHL ECX,0x2
00404b0e  8b8000824000         MOV EAX,dword ptr [EAX + 0x408200]
00404b14  8d0cc9               LEA ECX,[ECX + ECX*0x8]
00404b17  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
00404b1a  83f8ff               CMP EAX,-0x1
00404b1d  7404                 JZ 0x00404b23
00404b1f  85c0                 TEST EAX,EAX
00404b21  7506                 JNZ 0x00404b29
00404b23  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00404b29  83c620               ADD ESI,0x20
00404b2c  42                   INC EDX
00404b2d  81fe48694000         CMP ESI,0x406948
00404b33  72c9                 JC 0x00404afe
00404b35  5e                   POP ESI
00404b36  c3                   RET

; ==== FUNCTION __break entry=00404b37 sig=noreturn undefined __stdcall __break(void)
00404b37  cc                   INT3

; ==== FUNCTION __break entry=00404b38 sig=noreturn undefined __stdcall __break(void)
00404b38  cc                   INT3

; ==== FUNCTION __break entry=00404b39 sig=noreturn undefined __stdcall __break(void)
00404b39  cc                   INT3

; ==== FUNCTION __break entry=00404b3a sig=noreturn undefined __stdcall __break(void)
00404b3a  cc                   INT3

; ==== FUNCTION __break entry=00404b3b sig=noreturn undefined __stdcall __break(void)
00404b3b  cc                   INT3

; ==== FUNCTION __break entry=00404b3c sig=noreturn undefined __stdcall __break(void)
00404b3c  cc                   INT3

; ==== FUNCTION __break entry=00404b3d sig=noreturn undefined __stdcall __break(void)
00404b3d  cc                   INT3

; ==== FUNCTION __break entry=00404b3e sig=noreturn undefined __stdcall __break(void)
00404b3e  cc                   INT3

; ==== FUNCTION __break entry=00404b3f sig=noreturn undefined __stdcall __break(void)
00404b3f  cc                   INT3

; ==== FUNCTION FUN_00404b40 entry=00404b40 sig=undefined __stdcall FUN_00404b40(void)
00404b40  e8db050000           CALL 0x00405120
00404b45  803da462400000       CMP byte ptr [0x004062a4],0x0
00404b4c  7405                 JZ 0x00404b53
00404b4e  e97d040000           JMP 0x00404fd0
00404b53  c3                   RET

; ==== FUNCTION __break entry=00404b54 sig=noreturn undefined __stdcall __break(void)
00404b54  cc                   INT3

; ==== FUNCTION __break entry=00404b55 sig=noreturn undefined __stdcall __break(void)
00404b55  cc                   INT3

; ==== FUNCTION __break entry=00404b56 sig=noreturn undefined __stdcall __break(void)
00404b56  cc                   INT3

; ==== FUNCTION __break entry=00404b57 sig=noreturn undefined __stdcall __break(void)
00404b57  cc                   INT3

; ==== FUNCTION __break entry=00404b58 sig=noreturn undefined __stdcall __break(void)
00404b58  cc                   INT3

; ==== FUNCTION __break entry=00404b59 sig=noreturn undefined __stdcall __break(void)
00404b59  cc                   INT3

; ==== FUNCTION __break entry=00404b5a sig=noreturn undefined __stdcall __break(void)
00404b5a  cc                   INT3

; ==== FUNCTION __break entry=00404b5b sig=noreturn undefined __stdcall __break(void)
00404b5b  cc                   INT3

; ==== FUNCTION __break entry=00404b5c sig=noreturn undefined __stdcall __break(void)
00404b5c  cc                   INT3

; ==== FUNCTION __break entry=00404b5d sig=noreturn undefined __stdcall __break(void)
00404b5d  cc                   INT3

; ==== FUNCTION __break entry=00404b5e sig=noreturn undefined __stdcall __break(void)
00404b5e  cc                   INT3

; ==== FUNCTION __break entry=00404b5f sig=noreturn undefined __stdcall __break(void)
00404b5f  cc                   INT3

; ==== FUNCTION ___crtLCMapStringA entry=00404b60 sig=int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
00404b60  53                   PUSH EBX
00404b61  a1606b4000           MOV EAX,[0x00406b60]
00404b66  56                   PUSH ESI
00404b67  85c0                 TEST EAX,EAX
00404b69  57                   PUSH EDI
00404b6a  55                   PUSH EBP
00404b6b  754f                 JNZ 0x00404bbc
00404b6d  6a00                 PUSH 0x0
00404b6f  8b35d8924000         MOV ESI,dword ptr [0x004092d8]
00404b75  6a00                 PUSH 0x0
00404b77  6a01                 PUSH 0x1
00404b79  68646b4000           PUSH 0x406b64
00404b7e  6800010000           PUSH 0x100
00404b83  6a00                 PUSH 0x0
00404b85  ffd6                 CALL ESI
00404b87  85c0                 TEST EAX,EAX
00404b89  7407                 JZ 0x00404b92
00404b8b  b802000000           MOV EAX,0x2
00404b90  eb30                 JMP 0x00404bc2
00404b92  6a00                 PUSH 0x0
00404b94  6a00                 PUSH 0x0
00404b96  6a01                 PUSH 0x1
00404b98  68686b4000           PUSH 0x406b68
00404b9d  6800010000           PUSH 0x100
00404ba2  6a00                 PUSH 0x0
00404ba4  ff1540934000         CALL dword ptr [0x00409340]
00404baa  85c0                 TEST EAX,EAX
00404bac  7407                 JZ 0x00404bb5
00404bae  b801000000           MOV EAX,0x1
00404bb3  eb0d                 JMP 0x00404bc2
00404bb5  33c0                 XOR EAX,EAX
00404bb7  5d                   POP EBP
00404bb8  5f                   POP EDI
00404bb9  5e                   POP ESI
00404bba  5b                   POP EBX
00404bbb  c3                   RET
00404bbc  8b35d8924000         MOV ESI,dword ptr [0x004092d8]
00404bc2  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
00404bc6  a3606b4000           MOV [0x00406b60],EAX
00404bcb  85ff                 TEST EDI,EDI
00404bcd  7e15                 JLE 0x00404be4
00404bcf  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00404bd3  57                   PUSH EDI
00404bd4  50                   PUSH EAX
00404bd5  e8b6010000           CALL 0x00404d90
00404bda  83c408               ADD ESP,0x8
00404bdd  8bf8                 MOV EDI,EAX
00404bdf  a1606b4000           MOV EAX,[0x00406b60]
00404be4  a3606b4000           MOV [0x00406b60],EAX
00404be9  83f802               CMP EAX,0x2
00404bec  7521                 JNZ 0x00404c0f
00404bee  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404bf2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00404bf6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00404bfa  50                   PUSH EAX
00404bfb  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00404bff  51                   PUSH ECX
00404c00  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404c04  57                   PUSH EDI
00404c05  52                   PUSH EDX
00404c06  50                   PUSH EAX
00404c07  51                   PUSH ECX
00404c08  ffd6                 CALL ESI
00404c0a  5d                   POP EBP
00404c0b  5f                   POP EDI
00404c0c  5e                   POP ESI
00404c0d  5b                   POP EBX
00404c0e  c3                   RET
00404c0f  a3606b4000           MOV [0x00406b60],EAX
00404c14  83f801               CMP EAX,0x1
00404c17  0f85d2000000         JNZ 0x00404cef
00404c1d  33f6                 XOR ESI,ESI
00404c1f  3974242c             CMP dword ptr [ESP + 0x2c],ESI
00404c23  7509                 JNZ 0x00404c2e
00404c25  a168624000           MOV EAX,[0x00406268]
00404c2a  8944242c             MOV dword ptr [ESP + 0x2c],EAX
00404c2e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00404c32  6a00                 PUSH 0x0
00404c34  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
00404c38  6a00                 PUSH 0x0
00404c3a  57                   PUSH EDI
00404c3b  50                   PUSH EAX
00404c3c  6a09                 PUSH 0x9
00404c3e  51                   PUSH ECX
00404c3f  ff1564934000         CALL dword ptr [0x00409364]
00404c45  8be8                 MOV EBP,EAX
00404c47  85ed                 TEST EBP,EBP
00404c49  7507                 JNZ 0x00404c52
00404c4b  33c0                 XOR EAX,EAX
00404c4d  5d                   POP EBP
00404c4e  5f                   POP EDI
00404c4f  5e                   POP ESI
00404c50  5b                   POP EBX
00404c51  c3                   RET
00404c52  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
00404c59  50                   PUSH EAX
00404c5a  e891fdffff           CALL 0x004049f0
00404c5f  83c404               ADD ESP,0x4
00404c62  8bd8                 MOV EBX,EAX
00404c64  85db                 TEST EBX,EBX
00404c66  7507                 JNZ 0x00404c6f
00404c68  33c0                 XOR EAX,EAX
00404c6a  5d                   POP EBP
00404c6b  5f                   POP EDI
00404c6c  5e                   POP ESI
00404c6d  5b                   POP EBX
00404c6e  c3                   RET
00404c6f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00404c73  55                   PUSH EBP
00404c74  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
00404c78  53                   PUSH EBX
00404c79  57                   PUSH EDI
00404c7a  50                   PUSH EAX
00404c7b  6a01                 PUSH 0x1
00404c7d  51                   PUSH ECX
00404c7e  ff1564934000         CALL dword ptr [0x00409364]
00404c84  85c0                 TEST EAX,EAX
00404c86  7453                 JZ 0x00404cdb
00404c88  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404c8c  6a00                 PUSH 0x0
00404c8e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00404c92  6a00                 PUSH 0x0
00404c94  55                   PUSH EBP
00404c95  53                   PUSH EBX
00404c96  50                   PUSH EAX
00404c97  51                   PUSH ECX
00404c98  ff1540934000         CALL dword ptr [0x00409340]
00404c9e  8bf8                 MOV EDI,EAX
00404ca0  85ff                 TEST EDI,EDI
00404ca2  7437                 JZ 0x00404cdb
00404ca4  f644241904           TEST byte ptr [ESP + 0x19],0x4
00404ca9  7449                 JZ 0x00404cf4
00404cab  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404caf  85c0                 TEST EAX,EAX
00404cb1  0f84bb000000         JZ 0x00404d72
00404cb7  3bf8                 CMP EDI,EAX
00404cb9  7f20                 JG 0x00404cdb
00404cbb  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00404cbf  50                   PUSH EAX
00404cc0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404cc4  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00404cc8  50                   PUSH EAX
00404cc9  55                   PUSH EBP
00404cca  53                   PUSH EBX
00404ccb  51                   PUSH ECX
00404ccc  52                   PUSH EDX
00404ccd  ff1540934000         CALL dword ptr [0x00409340]
00404cd3  85c0                 TEST EAX,EAX
00404cd5  0f8597000000         JNZ 0x00404d72
00404cdb  53                   PUSH EBX
00404cdc  e8effcffff           CALL 0x004049d0
00404ce1  83c404               ADD ESP,0x4
00404ce4  56                   PUSH ESI
00404ce5  e8e6fcffff           CALL 0x004049d0
00404cea  83c404               ADD ESP,0x4
00404ced  33c0                 XOR EAX,EAX
00404cef  5d                   POP EBP
00404cf0  5f                   POP EDI
00404cf1  5e                   POP ESI
00404cf2  5b                   POP EBX
00404cf3  c3                   RET
00404cf4  8d047d00000000       LEA EAX,[EDI*0x2 + 0x0]
00404cfb  50                   PUSH EAX
00404cfc  e8effcffff           CALL 0x004049f0
00404d01  83c404               ADD ESP,0x4
00404d04  8bf0                 MOV ESI,EAX
00404d06  85f6                 TEST ESI,ESI
00404d08  74d1                 JZ 0x00404cdb
00404d0a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404d0e  57                   PUSH EDI
00404d0f  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00404d13  56                   PUSH ESI
00404d14  55                   PUSH EBP
00404d15  53                   PUSH EBX
00404d16  50                   PUSH EAX
00404d17  51                   PUSH ECX
00404d18  ff1540934000         CALL dword ptr [0x00409340]
00404d1e  85c0                 TEST EAX,EAX
00404d20  74b9                 JZ 0x00404cdb
00404d22  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404d26  6a00                 PUSH 0x0
00404d28  6a00                 PUSH 0x0
00404d2a  85c0                 TEST EAX,EAX
00404d2c  7520                 JNZ 0x00404d4e
00404d2e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00404d32  6a00                 PUSH 0x0
00404d34  6a00                 PUSH 0x0
00404d36  8b2d20934000         MOV EBP,dword ptr [0x00409320]
00404d3c  57                   PUSH EDI
00404d3d  56                   PUSH ESI
00404d3e  6820020000           PUSH 0x220
00404d43  50                   PUSH EAX
00404d44  ffd5                 CALL EBP
00404d46  8bf8                 MOV EDI,EAX
00404d48  85ff                 TEST EDI,EDI
00404d4a  7526                 JNZ 0x00404d72
00404d4c  eb8d                 JMP 0x00404cdb
00404d4e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
00404d52  50                   PUSH EAX
00404d53  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00404d57  8b2d20934000         MOV EBP,dword ptr [0x00409320]
00404d5d  50                   PUSH EAX
00404d5e  57                   PUSH EDI
00404d5f  56                   PUSH ESI
00404d60  6820020000           PUSH 0x220
00404d65  51                   PUSH ECX
00404d66  ffd5                 CALL EBP
00404d68  8bf8                 MOV EDI,EAX
00404d6a  85ff                 TEST EDI,EDI
00404d6c  0f8469ffffff         JZ 0x00404cdb
00404d72  53                   PUSH EBX
00404d73  e858fcffff           CALL 0x004049d0
00404d78  83c404               ADD ESP,0x4
00404d7b  56                   PUSH ESI
00404d7c  e84ffcffff           CALL 0x004049d0
00404d81  83c404               ADD ESP,0x4
00404d84  8bc7                 MOV EAX,EDI
00404d86  5d                   POP EBP
00404d87  5f                   POP EDI
00404d88  5e                   POP ESI
00404d89  5b                   POP EBX
00404d8a  c3                   RET
compiler_data_00404d8b:
00404d8b  db[5] 

; ==== FUNCTION FUN_00404d90 entry=00404d90 sig=int __cdecl FUN_00404d90(char * param_1, int param_2)
00404d90  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404d94  56                   PUSH ESI
00404d95  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404d99  57                   PUSH EDI
00404d9a  8bf9                 MOV EDI,ECX
00404d9c  85c0                 TEST EAX,EAX
00404d9e  8d70ff               LEA ESI,[EAX + -0x1]
00404da1  740d                 JZ 0x00404db0
00404da3  803f00               CMP byte ptr [EDI],0x0
00404da6  740d                 JZ 0x00404db5
00404da8  47                   INC EDI
00404da9  8bd6                 MOV EDX,ESI
00404dab  4e                   DEC ESI
00404dac  85d2                 TEST EDX,EDX
00404dae  75f3                 JNZ 0x00404da3
00404db0  803f00               CMP byte ptr [EDI],0x0
00404db3  7504                 JNZ 0x00404db9
00404db5  2bf9                 SUB EDI,ECX
00404db7  8bc7                 MOV EAX,EDI
00404db9  5f                   POP EDI
00404dba  5e                   POP ESI
00404dbb  c3                   RET
compiler_data_00404dbc:
00404dbc  db[4] 

; ==== FUNCTION __isctype entry=00404dc0 sig=int __cdecl __isctype(int _C, int _Type)
00404dc0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404dc4  83ec08               SUB ESP,0x8
00404dc7  53                   PUSH EBX
00404dc8  8d4101               LEA EAX,[ECX + 0x1]
00404dcb  3d00010000           CMP EAX,0x100
00404dd0  7715                 JA 0x00404de7
00404dd2  8b15706b4000         MOV EDX,dword ptr [0x00406b70]
00404dd8  33c0                 XOR EAX,EAX
00404dda  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
00404dde  23442414             AND EAX,dword ptr [ESP + 0x14]
00404de2  5b                   POP EBX
00404de3  83c408               ADD ESP,0x8
00404de6  c3                   RET
00404de7  8ad5                 MOV DL,CH
00404de9  33db                 XOR EBX,EBX
00404deb  8ada                 MOV BL,DL
00404ded  a1706b4000           MOV EAX,[0x00406b70]
00404df2  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
00404df7  7414                 JZ 0x00404e0d
00404df9  b802000000           MOV EAX,0x2
00404dfe  88542408             MOV byte ptr [ESP + 0x8],DL
00404e02  c644240a00           MOV byte ptr [ESP + 0xa],0x0
00404e07  884c2409             MOV byte ptr [ESP + 0x9],CL
00404e0b  eb0e                 JMP 0x00404e1b
00404e0d  b801000000           MOV EAX,0x1
00404e12  884c2408             MOV byte ptr [ESP + 0x8],CL
00404e16  c644240900           MOV byte ptr [ESP + 0x9],0x0
00404e1b  8d4c2406             LEA ECX,[ESP + 0x6]
00404e1f  6a00                 PUSH 0x0
00404e21  6a00                 PUSH 0x0
00404e23  51                   PUSH ECX
00404e24  50                   PUSH EAX
00404e25  8d442418             LEA EAX,[ESP + 0x18]
00404e29  50                   PUSH EAX
00404e2a  6a01                 PUSH 0x1
00404e2c  e8bf030000           CALL 0x004051f0
00404e31  83c418               ADD ESP,0x18
00404e34  85c0                 TEST EAX,EAX
00404e36  7507                 JNZ 0x00404e3f
00404e38  33c0                 XOR EAX,EAX
00404e3a  5b                   POP EBX
00404e3b  83c408               ADD ESP,0x8
00404e3e  c3                   RET
00404e3f  8b442406             MOV EAX,dword ptr [ESP + 0x6]
00404e43  25ffff0000           AND EAX,0xffff
00404e48  23442414             AND EAX,dword ptr [ESP + 0x14]
00404e4c  5b                   POP EBX
00404e4d  83c408               ADD ESP,0x8
00404e50  c3                   RET
compiler_data_00404e51:
00404e51  db[15] 

; ==== FUNCTION FUN_00404e60 entry=00404e60 sig=LPVOID __cdecl FUN_00404e60(int param_1, int param_2)
00404e60  56                   PUSH ESI
00404e61  57                   PUSH EDI
00404e62  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404e66  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
00404e6b  85ff                 TEST EDI,EDI
00404e6d  7505                 JNZ 0x00404e74
00404e6f  bf01000000           MOV EDI,0x1
00404e74  8b35a4924000         MOV ESI,dword ptr [0x004092a4]
00404e7a  a1f0814000           MOV EAX,[0x004081f0]
00404e7f  83ffe0               CMP EDI,-0x20
00404e82  7604                 JBE 0x00404e88
00404e84  33c0                 XOR EAX,EAX
00404e86  eb06                 JMP 0x00404e8e
00404e88  57                   PUSH EDI
00404e89  6a08                 PUSH 0x8
00404e8b  50                   PUSH EAX
00404e8c  ffd6                 CALL ESI
00404e8e  85c0                 TEST EAX,EAX
00404e90  751d                 JNZ 0x00404eaf
00404e92  833dd06d400000       CMP dword ptr [0x00406dd0],0x0
00404e99  7414                 JZ 0x00404eaf
00404e9b  57                   PUSH EDI
00404e9c  e8ef000000           CALL 0x00404f90
00404ea1  83c404               ADD ESP,0x4
00404ea4  85c0                 TEST EAX,EAX
00404ea6  a1f0814000           MOV EAX,[0x004081f0]
00404eab  75d2                 JNZ 0x00404e7f
00404ead  33c0                 XOR EAX,EAX
00404eaf  5f                   POP EDI
00404eb0  5e                   POP ESI
00404eb1  c3                   RET
compiler_data_00404eb2:
00404eb2  db[14] 

; ==== FUNCTION ___crtMessageBoxA entry=00404ec0 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
00404ec0  53                   PUSH EBX
00404ec1  56                   PUSH ESI
00404ec2  57                   PUSH EDI
00404ec3  33f6                 XOR ESI,ESI
00404ec5  3935886d4000         CMP dword ptr [0x00406d88],ESI
00404ecb  7542                 JNZ 0x00404f0f
00404ecd  68c46d4000           PUSH 0x406dc4
00404ed2  ff15c0924000         CALL dword ptr [0x004092c0]
00404ed8  8bf8                 MOV EDI,EAX
00404eda  85ff                 TEST EDI,EDI
00404edc  746e                 JZ 0x00404f4c
00404ede  68b86d4000           PUSH 0x406db8
00404ee3  8b1db8924000         MOV EBX,dword ptr [0x004092b8]
00404ee9  57                   PUSH EDI
00404eea  ffd3                 CALL EBX
00404eec  a3886d4000           MOV [0x00406d88],EAX
00404ef1  85c0                 TEST EAX,EAX
00404ef3  7457                 JZ 0x00404f4c
00404ef5  68a86d4000           PUSH 0x406da8
00404efa  57                   PUSH EDI
00404efb  ffd3                 CALL EBX
00404efd  68946d4000           PUSH 0x406d94
00404f02  a38c6d4000           MOV [0x00406d8c],EAX
00404f07  57                   PUSH EDI
00404f08  ffd3                 CALL EBX
00404f0a  a3906d4000           MOV [0x00406d90],EAX
00404f0f  a18c6d4000           MOV EAX,[0x00406d8c]
00404f14  85c0                 TEST EAX,EAX
00404f16  7404                 JZ 0x00404f1c
00404f18  ffd0                 CALL EAX
00404f1a  8bf0                 MOV ESI,EAX
00404f1c  85f6                 TEST ESI,ESI
00404f1e  7412                 JZ 0x00404f32
00404f20  833d906d400000       CMP dword ptr [0x00406d90],0x0
00404f27  7409                 JZ 0x00404f32
00404f29  56                   PUSH ESI
00404f2a  ff15906d4000         CALL dword ptr [0x00406d90]
00404f30  8bf0                 MOV ESI,EAX
00404f32  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404f36  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404f3a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00404f3e  50                   PUSH EAX
00404f3f  51                   PUSH ECX
00404f40  52                   PUSH EDX
00404f41  56                   PUSH ESI
00404f42  ff15886d4000         CALL dword ptr [0x00406d88]
00404f48  5f                   POP EDI
00404f49  5e                   POP ESI
00404f4a  5b                   POP EBX
00404f4b  c3                   RET
00404f4c  33c0                 XOR EAX,EAX
00404f4e  5f                   POP EDI
00404f4f  5e                   POP ESI
00404f50  5b                   POP EBX
00404f51  c3                   RET
compiler_data_00404f52:
00404f52  db[14] 

; ==== FUNCTION FUN_00404f60 entry=00404f60 sig=char * __cdecl FUN_00404f60(char * param_1, char * param_2, int param_3)
00404f60  55                   PUSH EBP
00404f61  8bec                 MOV EBP,ESP
00404f63  57                   PUSH EDI
00404f64  56                   PUSH ESI
00404f65  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00404f68  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00404f6b  8bd7                 MOV EDX,EDI
00404f6d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00404f70  e30c                 JECXZ 0x00404f7e
00404f72  ac                   LODSB ESI
00404f73  0ac0                 OR AL,AL
00404f75  7403                 JZ 0x00404f7a
00404f77  aa                   STOSB ES:EDI
00404f78  e2f8                 LOOP 0x00404f72
00404f7a  32c0                 XOR AL,AL
00404f7c  f3aa                 STOSB.REP ES:EDI
00404f7e  8bc2                 MOV EAX,EDX
00404f80  5e                   POP ESI
00404f81  5f                   POP EDI
00404f82  c9                   LEAVE
00404f83  c3                   RET
compiler_data_00404f84:
00404f84  db[12] 

; ==== FUNCTION __callnewh entry=00404f90 sig=int __cdecl __callnewh(size_t _Size)
00404f90  6a09                 PUSH 0x9
00404f92  e879e7ffff           CALL 0x00403710
00404f97  83c404               ADD ESP,0x4
00404f9a  a14c714000           MOV EAX,[0x0040714c]
00404f9f  85c0                 TEST EAX,EAX
00404fa1  741e                 JZ 0x00404fc1
00404fa3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404fa7  51                   PUSH ECX
00404fa8  ffd0                 CALL EAX
00404faa  83c404               ADD ESP,0x4
00404fad  85c0                 TEST EAX,EAX
00404faf  7410                 JZ 0x00404fc1
00404fb1  6a09                 PUSH 0x9
00404fb3  e8c8e7ffff           CALL 0x00403780
00404fb8  83c404               ADD ESP,0x4
00404fbb  b801000000           MOV EAX,0x1
00404fc0  c3                   RET
00404fc1  6a09                 PUSH 0x9
00404fc3  e8b8e7ffff           CALL 0x00403780
00404fc8  83c404               ADD ESP,0x4
00404fcb  33c0                 XOR EAX,EAX
00404fcd  c3                   RET
compiler_data_00404fce:
00404fce  db[2] 

; ==== FUNCTION FUN_00404fd0 entry=00404fd0 sig=int __stdcall FUN_00404fd0(void)
00404fd0  53                   PUSH EBX
00404fd1  56                   PUSH ESI
00404fd2  57                   PUSH EDI
00404fd3  33f6                 XOR ESI,ESI
00404fd5  55                   PUSH EBP
00404fd6  bf03000000           MOV EDI,0x3
00404fdb  6a02                 PUSH 0x2
00404fdd  e82ee7ffff           CALL 0x00403710
00404fe2  83c404               ADD ESP,0x4
00404fe5  393de8714000         CMP dword ptr [0x004071e8],EDI
00404feb  7e6a                 JLE 0x00405057
00404fed  bd0c000000           MOV EBP,0xc
00404ff2  8b1d50934000         MOV EBX,dword ptr [0x00409350]
00404ff8  a1ec714000           MOV EAX,[0x004071ec]
00404ffd  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
00405000  85c0                 TEST EAX,EAX
00405002  7447                 JZ 0x0040504b
00405004  f6400c83             TEST byte ptr [EAX + 0xc],0x83
00405008  740f                 JZ 0x00405019
0040500a  50                   PUSH EAX
0040500b  e810030000           CALL 0x00405320
00405010  83c404               ADD ESP,0x4
00405013  83f8ff               CMP EAX,-0x1
00405016  7401                 JZ 0x00405019
00405018  46                   INC ESI
00405019  83fd50               CMP EBP,0x50
0040501c  7c2d                 JL 0x0040504b
0040501e  a1ec714000           MOV EAX,[0x004071ec]
00405023  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
00405026  83c020               ADD EAX,0x20
00405029  50                   PUSH EAX
0040502a  ffd3                 CALL EBX
0040502c  8b0dec714000         MOV ECX,dword ptr [0x004071ec]
00405032  8b1429               MOV EDX,dword ptr [ECX + EBP*0x1]
00405035  52                   PUSH EDX
00405036  e895f9ffff           CALL 0x004049d0
0040503b  83c404               ADD ESP,0x4
0040503e  8b0dec714000         MOV ECX,dword ptr [0x004071ec]
00405044  c7042900000000       MOV dword ptr [ECX + EBP*0x1],0x0
0040504b  83c504               ADD EBP,0x4
0040504e  47                   INC EDI
0040504f  3b3de8714000         CMP EDI,dword ptr [0x004071e8]
00405055  7ca1                 JL 0x00404ff8
00405057  6a02                 PUSH 0x2
00405059  e822e7ffff           CALL 0x00403780
0040505e  83c404               ADD ESP,0x4
00405061  8bc6                 MOV EAX,ESI
00405063  5d                   POP EBP
00405064  5f                   POP EDI
00405065  5e                   POP ESI
00405066  5b                   POP EBX
00405067  c3                   RET
compiler_data_00405068:
00405068  db[8] 

; ==== FUNCTION __fflush_lk entry=00405070 sig=int __cdecl __fflush_lk(FILE * param_1)
00405070  56                   PUSH ESI
00405071  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405075  56                   PUSH ESI
00405076  e835000000           CALL 0x004050b0
0040507b  83c404               ADD ESP,0x4
0040507e  85c0                 TEST EAX,EAX
00405080  7407                 JZ 0x00405089
00405082  b8ffffffff           MOV EAX,0xffffffff
00405087  5e                   POP ESI
00405088  c3                   RET
00405089  f6460d40             TEST byte ptr [ESI + 0xd],0x40
0040508d  7419                 JZ 0x004050a8
0040508f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00405092  50                   PUSH EAX
00405093  e828030000           CALL 0x004053c0
00405098  83c404               ADD ESP,0x4
0040509b  83f801               CMP EAX,0x1
0040509e  b800000000           MOV EAX,0x0
004050a3  5e                   POP ESI
004050a4  83d0ff               ADC EAX,-0x1
004050a7  c3                   RET
004050a8  33c0                 XOR EAX,EAX
004050aa  5e                   POP ESI
004050ab  c3                   RET
compiler_data_004050ac:
004050ac  db[4] 

; ==== FUNCTION __flush entry=004050b0 sig=int __cdecl __flush(FILE * _File)
004050b0  53                   PUSH EBX
004050b1  56                   PUSH ESI
004050b2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004050b6  57                   PUSH EDI
004050b7  33ff                 XOR EDI,EDI
004050b9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004050bc  8bc8                 MOV ECX,EAX
004050be  80e103               AND CL,0x3
004050c1  80f902               CMP CL,0x2
004050c4  753c                 JNZ 0x00405102
004050c6  a908010000           TEST EAX,0x108
004050cb  7435                 JZ 0x00405102
004050cd  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004050d0  8b1e                 MOV EBX,dword ptr [ESI]
004050d2  2bd8                 SUB EBX,EAX
004050d4  85db                 TEST EBX,EBX
004050d6  7e2a                 JLE 0x00405102
004050d8  53                   PUSH EBX
004050d9  50                   PUSH EAX
004050da  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004050dd  50                   PUSH EAX
004050de  e88d030000           CALL 0x00405470
004050e3  83c40c               ADD ESP,0xc
004050e6  3bc3                 CMP EAX,EBX
004050e8  750f                 JNZ 0x004050f9
004050ea  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004050ed  a880                 TEST AL,0x80
004050ef  7411                 JZ 0x00405102
004050f1  83e0fd               AND EAX,0xfffffffd
004050f4  89460c               MOV dword ptr [ESI + 0xc],EAX
004050f7  eb09                 JMP 0x00405102
004050f9  834e0c20             OR dword ptr [ESI + 0xc],0x20
004050fd  bfffffffff           MOV EDI,0xffffffff
00405102  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00405105  8906                 MOV dword ptr [ESI],EAX
00405107  8bc7                 MOV EAX,EDI
00405109  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00405110  5f                   POP EDI
00405111  5e                   POP ESI
00405112  5b                   POP EBX
00405113  c3                   RET
compiler_data_00405114:
00405114  db[12] 

; ==== FUNCTION FUN_00405120 entry=00405120 sig=undefined __stdcall FUN_00405120(void)
00405120  6a01                 PUSH 0x1

; ==== FUNCTION FUN_00405122 entry=00405122 sig=undefined __stdcall FUN_00405122(void)
00405122  e809000000           CALL 0x00405130
00405127  83c404               ADD ESP,0x4
0040512a  c3                   RET

; ==== FUNCTION __break entry=0040512b sig=noreturn undefined __stdcall __break(void)
0040512b  cc                   INT3

; ==== FUNCTION __break entry=0040512c sig=noreturn undefined __stdcall __break(void)
0040512c  cc                   INT3

; ==== FUNCTION __break entry=0040512d sig=noreturn undefined __stdcall __break(void)
0040512d  cc                   INT3

; ==== FUNCTION __break entry=0040512e sig=noreturn undefined __stdcall __break(void)
0040512e  cc                   INT3

; ==== FUNCTION __break entry=0040512f sig=noreturn undefined __stdcall __break(void)
0040512f  cc                   INT3

; ==== FUNCTION FUN_00405130 entry=00405130 sig=int __cdecl FUN_00405130(int param_1)
00405130  83ec04               SUB ESP,0x4
00405133  53                   PUSH EBX
00405134  56                   PUSH ESI
00405135  57                   PUSH EDI
00405136  55                   PUSH EBP
00405137  33ff                 XOR EDI,EDI
00405139  6a02                 PUSH 0x2
0040513b  33f6                 XOR ESI,ESI
0040513d  33db                 XOR EBX,EBX
0040513f  897c2414             MOV dword ptr [ESP + 0x14],EDI
00405143  e8c8e5ffff           CALL 0x00403710
00405148  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
0040514c  83c404               ADD ESP,0x4
0040514f  a1ec714000           MOV EAX,[0x004071ec]
00405154  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
00405157  85c0                 TEST EAX,EAX
00405159  7465                 JZ 0x004051c0
0040515b  f6400c83             TEST byte ptr [EAX + 0xc],0x83
0040515f  745f                 JZ 0x004051c0
00405161  50                   PUSH EAX
00405162  56                   PUSH ESI
00405163  e878e6ffff           CALL 0x004037e0
00405168  83c408               ADD ESP,0x8
0040516b  a1ec714000           MOV EAX,[0x004071ec]
00405170  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
00405173  8b410c               MOV EAX,dword ptr [ECX + 0xc]
00405176  a883                 TEST AL,0x83
00405178  7434                 JZ 0x004051ae
0040517a  83fd01               CMP EBP,0x1
0040517d  7511                 JNZ 0x00405190
0040517f  51                   PUSH ECX
00405180  e8ebfeffff           CALL 0x00405070
00405185  83c404               ADD ESP,0x4
00405188  83f8ff               CMP EAX,-0x1
0040518b  7421                 JZ 0x004051ae
0040518d  47                   INC EDI
0040518e  eb1e                 JMP 0x004051ae
00405190  85ed                 TEST EBP,EBP
00405192  751a                 JNZ 0x004051ae
00405194  a802                 TEST AL,0x2
00405196  7416                 JZ 0x004051ae
00405198  51                   PUSH ECX
00405199  e8d2feffff           CALL 0x00405070
0040519e  83c404               ADD ESP,0x4
004051a1  83f8ff               CMP EAX,-0x1
004051a4  7508                 JNZ 0x004051ae
004051a6  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
004051ae  a1ec714000           MOV EAX,[0x004071ec]
004051b3  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
004051b6  51                   PUSH ECX
004051b7  56                   PUSH ESI
004051b8  e893e6ffff           CALL 0x00403850
004051bd  83c408               ADD ESP,0x8
004051c0  83c304               ADD EBX,0x4
004051c3  46                   INC ESI
004051c4  81fb00080000         CMP EBX,0x800
004051ca  7c83                 JL 0x0040514f
004051cc  6a02                 PUSH 0x2
004051ce  e8ade5ffff           CALL 0x00403780
004051d3  83c404               ADD ESP,0x4
004051d6  8bc7                 MOV EAX,EDI
004051d8  83fd01               CMP EBP,0x1
004051db  7404                 JZ 0x004051e1
004051dd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004051e1  5d                   POP EBP
004051e2  5f                   POP EDI
004051e3  5e                   POP ESI
004051e4  5b                   POP EBX
004051e5  83c404               ADD ESP,0x4
004051e8  c3                   RET
compiler_data_004051e9:
004051e9  db[7] 

; ==== FUNCTION ___crtGetStringTypeA entry=004051f0 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
004051f0  83ec04               SUB ESP,0x4
004051f3  a1d86d4000           MOV EAX,[0x00406dd8]
004051f8  85c0                 TEST EAX,EAX
004051fa  53                   PUSH EBX
004051fb  56                   PUSH ESI
004051fc  57                   PUSH EDI
004051fd  55                   PUSH EBP
004051fe  754c                 JNZ 0x0040524c
00405200  8d442412             LEA EAX,[ESP + 0x12]
00405204  8b353c934000         MOV ESI,dword ptr [0x0040933c]
0040520a  50                   PUSH EAX
0040520b  6a01                 PUSH 0x1
0040520d  68646b4000           PUSH 0x406b64
00405212  6a01                 PUSH 0x1
00405214  6a00                 PUSH 0x0
00405216  ffd6                 CALL ESI
00405218  85c0                 TEST EAX,EAX
0040521a  7407                 JZ 0x00405223
0040521c  b802000000           MOV EAX,0x2
00405221  eb2f                 JMP 0x00405252
00405223  8d442412             LEA EAX,[ESP + 0x12]
00405227  50                   PUSH EAX
00405228  6a01                 PUSH 0x1
0040522a  68686b4000           PUSH 0x406b68
0040522f  6a01                 PUSH 0x1
00405231  ff1538934000         CALL dword ptr [0x00409338]
00405237  85c0                 TEST EAX,EAX
00405239  7407                 JZ 0x00405242
0040523b  b801000000           MOV EAX,0x1
00405240  eb10                 JMP 0x00405252
00405242  33c0                 XOR EAX,EAX
00405244  5d                   POP EBP
00405245  5f                   POP EDI
00405246  5e                   POP ESI
00405247  5b                   POP EBX
00405248  83c404               ADD ESP,0x4
0040524b  c3                   RET
0040524c  8b353c934000         MOV ESI,dword ptr [0x0040933c]
00405252  a3d86d4000           MOV [0x00406dd8],EAX
00405257  83f802               CMP EAX,0x2
0040525a  752d                 JNZ 0x00405289
0040525c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
00405260  85d2                 TEST EDX,EDX
00405262  7506                 JNZ 0x0040526a
00405264  8b1558624000         MOV EDX,dword ptr [0x00406258]
0040526a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040526e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00405272  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00405276  51                   PUSH ECX
00405277  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040527b  50                   PUSH EAX
0040527c  53                   PUSH EBX
0040527d  51                   PUSH ECX
0040527e  52                   PUSH EDX
0040527f  ffd6                 CALL ESI
00405281  5d                   POP EBP
00405282  5f                   POP EDI
00405283  5e                   POP ESI
00405284  5b                   POP EBX
00405285  83c404               ADD ESP,0x4
00405288  c3                   RET
00405289  a3d86d4000           MOV [0x00406dd8],EAX
0040528e  83f801               CMP EAX,0x1
00405291  7578                 JNZ 0x0040530b
00405293  33db                 XOR EBX,EBX
00405295  33f6                 XOR ESI,ESI
00405297  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
0040529b  3bfb                 CMP EDI,EBX
0040529d  7506                 JNZ 0x004052a5
0040529f  8b3d68624000         MOV EDI,dword ptr [0x00406268]
004052a5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004052a9  6a00                 PUSH 0x0
004052ab  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004052af  6a00                 PUSH 0x0
004052b1  50                   PUSH EAX
004052b2  51                   PUSH ECX
004052b3  6a09                 PUSH 0x9
004052b5  57                   PUSH EDI
004052b6  ff1564934000         CALL dword ptr [0x00409364]
004052bc  8be8                 MOV EBP,EAX
004052be  85ed                 TEST EBP,EBP
004052c0  743e                 JZ 0x00405300
004052c2  55                   PUSH EBP
004052c3  6a02                 PUSH 0x2
004052c5  e896fbffff           CALL 0x00404e60
004052ca  83c408               ADD ESP,0x8
004052cd  8bf0                 MOV ESI,EAX
004052cf  85f6                 TEST ESI,ESI
004052d1  742d                 JZ 0x00405300
004052d3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004052d7  55                   PUSH EBP
004052d8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004052dc  56                   PUSH ESI
004052dd  50                   PUSH EAX
004052de  51                   PUSH ECX
004052df  6a01                 PUSH 0x1
004052e1  57                   PUSH EDI
004052e2  ff1564934000         CALL dword ptr [0x00409364]
004052e8  85c0                 TEST EAX,EAX
004052ea  7414                 JZ 0x00405300
004052ec  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004052f0  51                   PUSH ECX
004052f1  50                   PUSH EAX
004052f2  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004052f6  56                   PUSH ESI
004052f7  50                   PUSH EAX
004052f8  ff1538934000         CALL dword ptr [0x00409338]
004052fe  8bd8                 MOV EBX,EAX
00405300  56                   PUSH ESI
00405301  e8caf6ffff           CALL 0x004049d0
00405306  83c404               ADD ESP,0x4
00405309  8bc3                 MOV EAX,EBX
0040530b  5d                   POP EBP
0040530c  5f                   POP EDI
0040530d  5e                   POP ESI
0040530e  5b                   POP EBX
0040530f  83c404               ADD ESP,0x4
00405312  c3                   RET
compiler_data_00405313:
00405313  db[13] 

; ==== FUNCTION _fclose entry=00405320 sig=int __cdecl _fclose(FILE * _File)
00405320  56                   PUSH ESI
00405321  57                   PUSH EDI
00405322  bfffffffff           MOV EDI,0xffffffff
00405327  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040532b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
0040532f  740c                 JZ 0x0040533d
00405331  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00405338  8bc7                 MOV EAX,EDI
0040533a  5f                   POP EDI
0040533b  5e                   POP ESI
0040533c  c3                   RET
0040533d  56                   PUSH ESI
0040533e  e85de4ffff           CALL 0x004037a0
00405343  83c404               ADD ESP,0x4
00405346  56                   PUSH ESI
00405347  e814000000           CALL 0x00405360
0040534c  83c404               ADD ESP,0x4
0040534f  8bf8                 MOV EDI,EAX
00405351  56                   PUSH ESI
00405352  e8b9e4ffff           CALL 0x00403810
00405357  83c404               ADD ESP,0x4
0040535a  8bc7                 MOV EAX,EDI
0040535c  5f                   POP EDI
0040535d  5e                   POP ESI
0040535e  c3                   RET
compiler_data_0040535f:
0040535f  db[1] 

; ==== FUNCTION __fclose_lk entry=00405360 sig=int __cdecl __fclose_lk(FILE * param_1)
00405360  56                   PUSH ESI
00405361  57                   PUSH EDI
00405362  bfffffffff           MOV EDI,0xffffffff
00405367  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040536b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
0040536f  7442                 JZ 0x004053b3
00405371  56                   PUSH ESI
00405372  e839fdffff           CALL 0x004050b0
00405377  83c404               ADD ESP,0x4
0040537a  8bf8                 MOV EDI,EAX
0040537c  56                   PUSH ESI
0040537d  e8fe050000           CALL 0x00405980
00405382  83c404               ADD ESP,0x4
00405385  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00405388  50                   PUSH EAX
00405389  e8f2040000           CALL 0x00405880
0040538e  83c404               ADD ESP,0x4
00405391  85c0                 TEST EAX,EAX
00405393  7d07                 JGE 0x0040539c
00405395  bfffffffff           MOV EDI,0xffffffff
0040539a  eb17                 JMP 0x004053b3
0040539c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0040539f  85c0                 TEST EAX,EAX
004053a1  7410                 JZ 0x004053b3
004053a3  50                   PUSH EAX
004053a4  e827f6ffff           CALL 0x004049d0
004053a9  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
004053b0  83c404               ADD ESP,0x4
004053b3  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
004053ba  8bc7                 MOV EAX,EDI
004053bc  5f                   POP EDI
004053bd  5e                   POP ESI
004053be  c3                   RET
compiler_data_004053bf:
004053bf  db[1] 

; ==== FUNCTION FUN_004053c0 entry=004053c0 sig=undefined4 __cdecl FUN_004053c0(uint param_1)
004053c0  53                   PUSH EBX
004053c1  56                   PUSH ESI
004053c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004053c6  57                   PUSH EDI
004053c7  3935f4814000         CMP dword ptr [0x004081f4],ESI
004053cd  767f                 JBE 0x0040544e
004053cf  8bc6                 MOV EAX,ESI
004053d1  83e0e7               AND EAX,0xffffffe7
004053d4  c1f803               SAR EAX,0x3
004053d7  8d9800824000         LEA EBX,[EAX + 0x408200]
004053dd  8bc6                 MOV EAX,ESI
004053df  83e01f               AND EAX,0x1f
004053e2  8b0b                 MOV ECX,dword ptr [EBX]
004053e4  c1e002               SHL EAX,0x2
004053e7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
004053ea  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
004053ef  745d                 JZ 0x0040544e
004053f1  56                   PUSH ESI
004053f2  e859070000           CALL 0x00405b50
004053f7  83c404               ADD ESP,0x4
004053fa  8b03                 MOV EAX,dword ptr [EBX]
004053fc  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
00405401  742c                 JZ 0x0040542f
00405403  56                   PUSH ESI
00405404  bf00000000           MOV EDI,0x0
00405409  e8f2060000           CALL 0x00405b00
0040540e  83c404               ADD ESP,0x4
00405411  50                   PUSH EAX
00405412  ff1534934000         CALL dword ptr [0x00409334]
00405418  85c0                 TEST EAX,EAX
0040541a  7508                 JNZ 0x00405424
0040541c  ff15f8924000         CALL dword ptr [0x004092f8]
00405422  8bf8                 MOV EDI,EAX
00405424  85ff                 TEST EDI,EDI
00405426  7417                 JZ 0x0040543f
00405428  e823060000           CALL 0x00405a50
0040542d  8938                 MOV dword ptr [EAX],EDI
0040542f  bfffffffff           MOV EDI,0xffffffff
00405434  e807060000           CALL 0x00405a40
00405439  c70009000000         MOV dword ptr [EAX],0x9
0040543f  56                   PUSH ESI
00405440  e87b070000           CALL 0x00405bc0
00405445  83c404               ADD ESP,0x4
00405448  8bc7                 MOV EAX,EDI
0040544a  5f                   POP EDI
0040544b  5e                   POP ESI
0040544c  5b                   POP EBX
0040544d  c3                   RET
0040544e  e8ed050000           CALL 0x00405a40
00405453  5f                   POP EDI
00405454  c70009000000         MOV dword ptr [EAX],0x9
0040545a  b8ffffffff           MOV EAX,0xffffffff
0040545f  5e                   POP ESI
00405460  5b                   POP EBX
00405461  c3                   RET
compiler_data_00405462:
00405462  db[14] 

; ==== FUNCTION __write entry=00405470 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
00405470  56                   PUSH ESI
00405471  57                   PUSH EDI
00405472  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00405476  3935f4814000         CMP dword ptr [0x004081f4],ESI
0040547c  764c                 JBE 0x004054ca
0040547e  8bc6                 MOV EAX,ESI
00405480  8bce                 MOV ECX,ESI
00405482  83e0e7               AND EAX,0xffffffe7
00405485  83e11f               AND ECX,0x1f
00405488  c1f803               SAR EAX,0x3
0040548b  c1e102               SHL ECX,0x2
0040548e  8b9000824000         MOV EDX,dword ptr [EAX + 0x408200]
00405494  8d04c9               LEA EAX,[ECX + ECX*0x8]
00405497  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
0040549c  742c                 JZ 0x004054ca
0040549e  56                   PUSH ESI
0040549f  e8ac060000           CALL 0x00405b50
004054a4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004054a8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004054ac  83c404               ADD ESP,0x4
004054af  50                   PUSH EAX
004054b0  51                   PUSH ECX
004054b1  56                   PUSH ESI
004054b2  e839000000           CALL 0x004054f0
004054b7  83c40c               ADD ESP,0xc
004054ba  8bf8                 MOV EDI,EAX
004054bc  56                   PUSH ESI
004054bd  e8fe060000           CALL 0x00405bc0
004054c2  83c404               ADD ESP,0x4
004054c5  8bc7                 MOV EAX,EDI
004054c7  5f                   POP EDI
004054c8  5e                   POP ESI
004054c9  c3                   RET
004054ca  e871050000           CALL 0x00405a40
004054cf  c70009000000         MOV dword ptr [EAX],0x9
004054d5  e876050000           CALL 0x00405a50
004054da  5f                   POP EDI
004054db  c70000000000         MOV dword ptr [EAX],0x0
004054e1  b8ffffffff           MOV EAX,0xffffffff
004054e6  5e                   POP ESI
004054e7  c3                   RET
compiler_data_004054e8:
004054e8  db[8] 

; ==== FUNCTION __write_lk entry=004054f0 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
004054f0  81ec18040000         SUB ESP,0x418
004054f6  53                   PUSH EBX
004054f7  56                   PUSH ESI
004054f8  57                   PUSH EDI
004054f9  55                   PUSH EBP
004054fa  33ff                 XOR EDI,EDI
004054fc  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
00405503  897c2420             MOV dword ptr [ESP + 0x20],EDI
00405507  3bef                 CMP EBP,EDI
00405509  750d                 JNZ 0x00405518
0040550b  33c0                 XOR EAX,EAX
0040550d  5d                   POP EBP
0040550e  5f                   POP EDI
0040550f  5e                   POP ESI
00405510  5b                   POP EBX
00405511  81c418040000         ADD ESP,0x418
00405517  c3                   RET
00405518  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
0040551f  8bc2                 MOV EAX,EDX
00405521  83e0e7               AND EAX,0xffffffe7
00405524  c1f803               SAR EAX,0x3
00405527  0500824000           ADD EAX,0x408200
0040552c  89442418             MOV dword ptr [ESP + 0x18],EAX
00405530  8bc2                 MOV EAX,EDX
00405532  83e01f               AND EAX,0x1f
00405535  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00405539  c1e002               SHL EAX,0x2
0040553c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
0040553f  8b03                 MOV EAX,dword ptr [EBX]
00405541  894c241c             MOV dword ptr [ESP + 0x1c],ECX
00405545  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
0040554a  740d                 JZ 0x00405559
0040554c  6a02                 PUSH 0x2
0040554e  6a00                 PUSH 0x0
00405550  52                   PUSH EDX
00405551  e89a060000           CALL 0x00405bf0
00405556  83c40c               ADD ESP,0xc
00405559  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040555d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00405561  0308                 ADD ECX,dword ptr [EAX]
00405563  f6410480             TEST byte ptr [ECX + 0x4],0x80
00405567  0f8488000000         JZ 0x004055f5
0040556d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00405575  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
0040557c  8bc3                 MOV EAX,EBX
0040557e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
00405585  3bc5                 CMP EAX,EBP
00405587  0f83a1000000         JNC 0x0040562e
0040558d  8d742424             LEA ESI,[ESP + 0x24]
00405591  8bc3                 MOV EAX,EBX
00405593  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
0040559a  3bc5                 CMP EAX,EBP
0040559c  731e                 JNC 0x004055bc
0040559e  8a03                 MOV AL,byte ptr [EBX]
004055a0  43                   INC EBX
004055a1  3c0a                 CMP AL,0xa
004055a3  7505                 JNZ 0x004055aa
004055a5  c6060d               MOV byte ptr [ESI],0xd
004055a8  47                   INC EDI
004055a9  46                   INC ESI
004055aa  8806                 MOV byte ptr [ESI],AL
004055ac  46                   INC ESI
004055ad  8bc6                 MOV EAX,ESI
004055af  8d4c2424             LEA ECX,[ESP + 0x24]
004055b3  2bc1                 SUB EAX,ECX
004055b5  3d00040000           CMP EAX,0x400
004055ba  7cd5                 JL 0x00405591
004055bc  8d442424             LEA EAX,[ESP + 0x24]
004055c0  6a00                 PUSH 0x0
004055c2  2bf0                 SUB ESI,EAX
004055c4  8d4c2428             LEA ECX,[ESP + 0x28]
004055c8  8d442418             LEA EAX,[ESP + 0x18]
004055cc  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004055d0  50                   PUSH EAX
004055d1  56                   PUSH ESI
004055d2  51                   PUSH ECX
004055d3  8b02                 MOV EAX,dword ptr [EDX]
004055d5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
004055d9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
004055dc  52                   PUSH EDX
004055dd  ff15e4924000         CALL dword ptr [0x004092e4]
004055e3  85c0                 TEST EAX,EAX
004055e5  743d                 JZ 0x00405624
004055e7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004055eb  01442420             ADD dword ptr [ESP + 0x20],EAX
004055ef  3bc6                 CMP EAX,ESI
004055f1  7d89                 JGE 0x0040557c
004055f3  eb39                 JMP 0x0040562e
004055f5  8d442414             LEA EAX,[ESP + 0x14]
004055f9  6a00                 PUSH 0x0
004055fb  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
00405602  50                   PUSH EAX
00405603  55                   PUSH EBP
00405604  8b09                 MOV ECX,dword ptr [ECX]
00405606  52                   PUSH EDX
00405607  51                   PUSH ECX
00405608  ff15e4924000         CALL dword ptr [0x004092e4]
0040560e  85c0                 TEST EAX,EAX
00405610  7412                 JZ 0x00405624
00405612  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040561a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040561e  89442420             MOV dword ptr [ESP + 0x20],EAX
00405622  eb0a                 JMP 0x0040562e
00405624  ff15f8924000         CALL dword ptr [0x004092f8]
0040562a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040562e  837c242000           CMP dword ptr [ESP + 0x20],0x0
00405633  0f85a1000000         JNZ 0x004056da
00405639  837c241000           CMP dword ptr [ESP + 0x10],0x0
0040563e  744a                 JZ 0x0040568a
00405640  837c241005           CMP dword ptr [ESP + 0x10],0x5
00405645  7526                 JNZ 0x0040566d
00405647  e8f4030000           CALL 0x00405a40
0040564c  c70009000000         MOV dword ptr [EAX],0x9
00405652  e8f9030000           CALL 0x00405a50
00405657  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040565b  5d                   POP EBP
0040565c  5f                   POP EDI
0040565d  8908                 MOV dword ptr [EAX],ECX
0040565f  b8ffffffff           MOV EAX,0xffffffff
00405664  5e                   POP ESI
00405665  5b                   POP EBX
00405666  81c418040000         ADD ESP,0x418
0040566c  c3                   RET
0040566d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00405671  51                   PUSH ECX
00405672  e849030000           CALL 0x004059c0
00405677  83c404               ADD ESP,0x4
0040567a  b8ffffffff           MOV EAX,0xffffffff
0040567f  5d                   POP EBP
00405680  5f                   POP EDI
00405681  5e                   POP ESI
00405682  5b                   POP EBX
00405683  81c418040000         ADD ESP,0x418
00405689  c3                   RET
0040568a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040568e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00405692  8b10                 MOV EDX,dword ptr [EAX]
00405694  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
00405699  7419                 JZ 0x004056b4
0040569b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
004056a2  80381a               CMP byte ptr [EAX],0x1a
004056a5  750d                 JNZ 0x004056b4
004056a7  33c0                 XOR EAX,EAX
004056a9  5d                   POP EBP
004056aa  5f                   POP EDI
004056ab  5e                   POP ESI
004056ac  5b                   POP EBX
004056ad  81c418040000         ADD ESP,0x418
004056b3  c3                   RET
004056b4  e887030000           CALL 0x00405a40
004056b9  c7001c000000         MOV dword ptr [EAX],0x1c
004056bf  e88c030000           CALL 0x00405a50
004056c4  5d                   POP EBP
004056c5  c70000000000         MOV dword ptr [EAX],0x0
004056cb  b8ffffffff           MOV EAX,0xffffffff
004056d0  5f                   POP EDI
004056d1  5e                   POP ESI
004056d2  5b                   POP EBX
004056d3  81c418040000         ADD ESP,0x418
004056d9  c3                   RET
004056da  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004056de  5d                   POP EBP
004056df  2bc7                 SUB EAX,EDI
004056e1  5f                   POP EDI
004056e2  5e                   POP ESI
004056e3  5b                   POP EBX
004056e4  81c418040000         ADD ESP,0x418
004056ea  c3                   RET
compiler_data_004056eb:
004056eb  db[5] 

; ==== FUNCTION FID_conflict:_memcpy entry=004056f0 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
004056f0  55                   PUSH EBP
004056f1  8bec                 MOV EBP,ESP
004056f3  57                   PUSH EDI
004056f4  56                   PUSH ESI
004056f5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004056f8  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004056fb  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
004056fe  3bfe                 CMP EDI,ESI
00405700  760c                 JBE 0x0040570e
00405702  8bc6                 MOV EAX,ESI
00405704  03c1                 ADD EAX,ECX
00405706  3bf8                 CMP EDI,EAX
00405708  0f828e000000         JC 0x0040579c
0040570e  f7c703000000         TEST EDI,0x3
00405714  7552                 JNZ 0x00405768
00405716  8bd1                 MOV EDX,ECX
00405718  83e203               AND EDX,0x3
0040571b  c1e902               SHR ECX,0x2
0040571e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405720::switchD:
00405720  ff249528574000       JMP dword ptr [EDX*0x4 + 0x405728]
; undefined 1 bytes at 00405727
switchD_00405720::switchdataD_00405728:
00405728  addr 00405760
0040572c  addr 0040575c
00405730  addr 0040574c
00405734  addr 00405738
switchD_00405720::caseD_3:
00405738  668b06               MOV AX,word ptr [ESI]
0040573b  668907               MOV word ptr [EDI],AX
0040573e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405741  884702               MOV byte ptr [EDI + 0x2],AL
00405744  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405747  5e                   POP ESI
00405748  5f                   POP EDI
00405749  c9                   LEAVE
0040574a  c3                   RET
; undefined 1 bytes at 0040574b
switchD_00405720::caseD_2:
0040574c  668b06               MOV AX,word ptr [ESI]
0040574f  668907               MOV word ptr [EDI],AX
00405752  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405755  5e                   POP ESI
00405756  5f                   POP EDI
00405757  c9                   LEAVE
00405758  c3                   RET

; ==== FUNCTION FUN_00405759 entry=00405759 sig=undefined4 __stdcall FUN_00405759(void)
00405759  2e8bc0               MOV EAX,EAX
switchD_00405720::caseD_1:
0040575c  8a06                 MOV AL,byte ptr [ESI]
0040575e  8807                 MOV byte ptr [EDI],AL
switchD_00405720::caseD_0:
00405760  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405763  5e                   POP ESI
00405764  5f                   POP EDI
00405765  c9                   LEAVE
00405766  c3                   RET
; undefined 1 bytes at 00405767
00405768  83f90c               CMP ECX,0xc
0040576b  7623                 JBE 0x00405790
0040576d  8bd7                 MOV EDX,EDI
0040576f  f7da                 NEG EDX
00405771  83e203               AND EDX,0x3
00405774  2bca                 SUB ECX,EDX
00405776  8bc1                 MOV EAX,ECX
00405778  8bca                 MOV ECX,EDX
0040577a  f3a4                 MOVSB.REP ES:EDI,ESI
0040577c  8bc8                 MOV ECX,EAX
0040577e  83e003               AND EAX,0x3
00405781  c1e902               SHR ECX,0x2
00405784  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405786::switchD:
00405786  ff248528574000       JMP dword ptr [EAX*0x4 + 0x405728]

; ==== FUNCTION FUN_0040578d entry=0040578d sig=undefined4 __fastcall FUN_0040578d(int param_1)
0040578d  2e8bc0               MOV EAX,EAX
00405790  f3a4                 MOVSB.REP ES:EDI,ESI
00405792  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405795  5e                   POP ESI
00405796  5f                   POP EDI
00405797  c9                   LEAVE
00405798  c3                   RET

; ==== FUNCTION FUN_00405799 entry=00405799 sig=undefined4 __fastcall FUN_00405799(uint param_1, int param_2)
00405799  2e8bc0               MOV EAX,EAX
0040579c  fd                   STD
0040579d  03f1                 ADD ESI,ECX
0040579f  03f9                 ADD EDI,ECX
004057a1  f7c703000000         TEST EDI,0x3
004057a7  755f                 JNZ 0x00405808
004057a9  8bd1                 MOV EDX,ECX
004057ab  83e203               AND EDX,0x3
004057ae  83ee04               SUB ESI,0x4
004057b1  83ef04               SUB EDI,0x4
004057b4  c1e902               SHR ECX,0x2
004057b7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004057b9::switchD:
004057b9  ff2495c0574000       JMP dword ptr [EDX*0x4 + 0x4057c0]
switchD_004057b9::switchdataD_004057c0:
004057c0  addr 004057fe
004057c4  addr 004057f8
004057c8  addr 004057e8
004057cc  addr 004057d0
switchD_004057b9::caseD_3:
004057d0  668b4602             MOV AX,word ptr [ESI + 0x2]
004057d4  66894702             MOV word ptr [EDI + 0x2],AX
004057d8  8a4601               MOV AL,byte ptr [ESI + 0x1]
004057db  884701               MOV byte ptr [EDI + 0x1],AL
004057de  fc                   CLD
004057df  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004057e2  5e                   POP ESI
004057e3  5f                   POP EDI
004057e4  c9                   LEAVE
004057e5  c3                   RET

; ==== FUNCTION FUN_004057e6 entry=004057e6 sig=undefined4 __stdcall FUN_004057e6(void)
004057e6  8bc0                 MOV EAX,EAX
switchD_004057b9::caseD_2:
004057e8  668b4602             MOV AX,word ptr [ESI + 0x2]
004057ec  66894702             MOV word ptr [EDI + 0x2],AX
004057f0  fc                   CLD
004057f1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004057f4  5e                   POP ESI
004057f5  5f                   POP EDI
004057f6  c9                   LEAVE
004057f7  c3                   RET
switchD_004057b9::caseD_1:
004057f8  8a4603               MOV AL,byte ptr [ESI + 0x3]
004057fb  884703               MOV byte ptr [EDI + 0x3],AL
switchD_004057b9::caseD_0:
004057fe  fc                   CLD
004057ff  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405802  5e                   POP ESI
00405803  5f                   POP EDI
00405804  c9                   LEAVE
00405805  c3                   RET

; ==== FUNCTION FUN_00405806 entry=00405806 sig=undefined4 __fastcall FUN_00405806(uint param_1, int param_2)
00405806  8bc0                 MOV EAX,EAX
00405808  4e                   DEC ESI
00405809  4f                   DEC EDI
0040580a  83f90c               CMP ECX,0xc
0040580d  7625                 JBE 0x00405834
0040580f  f7da                 NEG EDX
00405811  83e203               AND EDX,0x3
00405814  2bca                 SUB ECX,EDX
00405816  8bc1                 MOV EAX,ECX
00405818  8bca                 MOV ECX,EDX
0040581a  f3a4                 MOVSB.REP ES:EDI,ESI
0040581c  8bc8                 MOV ECX,EAX
0040581e  83e003               AND EAX,0x3
00405821  83ee03               SUB ESI,0x3
00405824  83ef03               SUB EDI,0x3
00405827  c1e902               SHR ECX,0x2
0040582a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040582c::switchD:
0040582c  ff2485c0574000       JMP dword ptr [EAX*0x4 + 0x4057c0]
; undefined 1 bytes at 00405833
00405834  f3a4                 MOVSB.REP ES:EDI,ESI
00405836  fc                   CLD
00405837  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040583a  5e                   POP ESI
0040583b  5f                   POP EDI
0040583c  c9                   LEAVE
0040583d  c3                   RET
compiler_data_0040583e:
0040583e  db[2] 

; ==== FUNCTION FUN_00405840 entry=00405840 sig=char * __cdecl FUN_00405840(char * param_1, char * param_2, int param_3)
00405840  55                   PUSH EBP
00405841  8bec                 MOV EBP,ESP
00405843  57                   PUSH EDI
00405844  56                   PUSH ESI
00405845  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00405848  8bd7                 MOV EDX,EDI
0040584a  33c0                 XOR EAX,EAX
0040584c  83c9ff               OR ECX,0xffffffff
0040584f  f2ae                 SCASB.REPNE ES:EDI
00405851  4f                   DEC EDI
00405852  8bf7                 MOV ESI,EDI
00405854  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00405857  57                   PUSH EDI
00405858  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040585b  f2ae                 SCASB.REPNE ES:EDI
0040585d  7501                 JNZ 0x00405860
0040585f  41                   INC ECX
00405860  2b4d10               SUB ECX,dword ptr [EBP + 0x10]
00405863  f7d9                 NEG ECX
00405865  8bfe                 MOV EDI,ESI
00405867  5e                   POP ESI
00405868  f3a4                 MOVSB.REP ES:EDI,ESI
0040586a  aa                   STOSB ES:EDI
0040586b  8bc2                 MOV EAX,EDX
0040586d  5e                   POP ESI
0040586e  5f                   POP EDI
0040586f  c9                   LEAVE
00405870  c3                   RET
compiler_data_00405871:
00405871  db[15] 

; ==== FUNCTION __close entry=00405880 sig=int __cdecl __close(int _FileHandle)
00405880  56                   PUSH ESI
00405881  57                   PUSH EDI
00405882  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00405886  3935f4814000         CMP dword ptr [0x004081f4],ESI
0040588c  7642                 JBE 0x004058d0
0040588e  8bc6                 MOV EAX,ESI
00405890  8bce                 MOV ECX,ESI
00405892  83e0e7               AND EAX,0xffffffe7
00405895  83e11f               AND ECX,0x1f
00405898  c1f803               SAR EAX,0x3
0040589b  c1e102               SHL ECX,0x2
0040589e  8b9000824000         MOV EDX,dword ptr [EAX + 0x408200]
004058a4  8d04c9               LEA EAX,[ECX + ECX*0x8]
004058a7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
004058ac  7422                 JZ 0x004058d0
004058ae  56                   PUSH ESI
004058af  e89c020000           CALL 0x00405b50
004058b4  83c404               ADD ESP,0x4
004058b7  56                   PUSH ESI
004058b8  e833000000           CALL 0x004058f0
004058bd  83c404               ADD ESP,0x4
004058c0  8bf8                 MOV EDI,EAX
004058c2  56                   PUSH ESI
004058c3  e8f8020000           CALL 0x00405bc0
004058c8  83c404               ADD ESP,0x4
004058cb  8bc7                 MOV EAX,EDI
004058cd  5f                   POP EDI
004058ce  5e                   POP ESI
004058cf  c3                   RET
004058d0  e86b010000           CALL 0x00405a40
004058d5  c70009000000         MOV dword ptr [EAX],0x9
004058db  e870010000           CALL 0x00405a50
004058e0  5f                   POP EDI
004058e1  c70000000000         MOV dword ptr [EAX],0x0
004058e7  b8ffffffff           MOV EAX,0xffffffff
004058ec  5e                   POP ESI
004058ed  c3                   RET
compiler_data_004058ee:
004058ee  db[2] 

; ==== FUNCTION __close_lk entry=004058f0 sig=undefined4 __cdecl __close_lk(uint param_1)
004058f0  56                   PUSH ESI
004058f1  57                   PUSH EDI
004058f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004058f6  83fe01               CMP ESI,0x1
004058f9  7405                 JZ 0x00405900
004058fb  83fe02               CMP ESI,0x2
004058fe  751a                 JNZ 0x0040591a
00405900  6a02                 PUSH 0x2
00405902  e8f9010000           CALL 0x00405b00
00405907  83c404               ADD ESP,0x4
0040590a  8bf8                 MOV EDI,EAX
0040590c  6a01                 PUSH 0x1
0040590e  e8ed010000           CALL 0x00405b00
00405913  83c404               ADD ESP,0x4
00405916  3bf8                 CMP EDI,EAX
00405918  741e                 JZ 0x00405938
0040591a  56                   PUSH ESI
0040591b  e8e0010000           CALL 0x00405b00
00405920  83c404               ADD ESP,0x4
00405923  50                   PUSH EAX
00405924  ff15b0924000         CALL dword ptr [0x004092b0]
0040592a  85c0                 TEST EAX,EAX
0040592c  750a                 JNZ 0x00405938
0040592e  ff15f8924000         CALL dword ptr [0x004092f8]
00405934  8bf8                 MOV EDI,EAX
00405936  eb02                 JMP 0x0040593a
00405938  33ff                 XOR EDI,EDI
0040593a  56                   PUSH ESI
0040593b  e820010000           CALL 0x00405a60
00405940  83c404               ADD ESP,0x4
00405943  85ff                 TEST EDI,EDI
00405945  7411                 JZ 0x00405958
00405947  57                   PUSH EDI
00405948  e873000000           CALL 0x004059c0
0040594d  83c404               ADD ESP,0x4
00405950  b8ffffffff           MOV EAX,0xffffffff
00405955  5f                   POP EDI
00405956  5e                   POP ESI
00405957  c3                   RET
00405958  8bc6                 MOV EAX,ESI
0040595a  83e61f               AND ESI,0x1f
0040595d  c1e602               SHL ESI,0x2
00405960  83e0e7               AND EAX,0xffffffe7
00405963  c1f803               SAR EAX,0x3
00405966  5f                   POP EDI
00405967  8b8800824000         MOV ECX,dword ptr [EAX + 0x408200]
0040596d  8d04f6               LEA EAX,[ESI + ESI*0x8]
00405970  5e                   POP ESI
00405971  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
00405976  33c0                 XOR EAX,EAX
00405978  c3                   RET
compiler_data_00405979:
00405979  db[7] 

; ==== FUNCTION __freebuf entry=00405980 sig=void __cdecl __freebuf(FILE * _File)
00405980  56                   PUSH ESI
00405981  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405985  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405988  a883                 TEST AL,0x83
0040598a  742b                 JZ 0x004059b7
0040598c  a808                 TEST AL,0x8
0040598e  7427                 JZ 0x004059b7
00405990  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00405993  50                   PUSH EAX
00405994  e837f0ffff           CALL 0x004049d0
00405999  83c404               ADD ESP,0x4
0040599c  c70600000000         MOV dword ptr [ESI],0x0
004059a2  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
004059a9  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
004059b0  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
004059b7  5e                   POP ESI
004059b8  c3                   RET
compiler_data_004059b9:
004059b9  db[7] 

; ==== FUNCTION __dosmaperr entry=004059c0 sig=void __cdecl __dosmaperr(ulong param_1)
004059c0  56                   PUSH ESI
004059c1  e88a000000           CALL 0x00405a50
004059c6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004059ca  33f6                 XOR ESI,ESI
004059cc  8908                 MOV dword ptr [EAX],ECX
004059ce  b8286e4000           MOV EAX,0x406e28
004059d3  3908                 CMP dword ptr [EAX],ECX
004059d5  7422                 JZ 0x004059f9
004059d7  83c008               ADD EAX,0x8
004059da  46                   INC ESI
004059db  3d906f4000           CMP EAX,0x406f90
004059e0  72f1                 JC 0x004059d3
004059e2  83f913               CMP ECX,0x13
004059e5  7222                 JC 0x00405a09
004059e7  83f924               CMP ECX,0x24
004059ea  771d                 JA 0x00405a09
004059ec  e84f000000           CALL 0x00405a40
004059f1  5e                   POP ESI
004059f2  c7000d000000         MOV dword ptr [EAX],0xd
004059f8  c3                   RET
004059f9  e842000000           CALL 0x00405a40
004059fe  8b0cf52c6e4000       MOV ECX,dword ptr [ESI*0x8 + 0x406e2c]
00405a05  5e                   POP ESI
00405a06  8908                 MOV dword ptr [EAX],ECX
00405a08  c3                   RET
00405a09  81f9bc000000         CMP ECX,0xbc
00405a0f  7215                 JC 0x00405a26
00405a11  81f9ca000000         CMP ECX,0xca
00405a17  770d                 JA 0x00405a26
00405a19  e822000000           CALL 0x00405a40
00405a1e  5e                   POP ESI
00405a1f  c70008000000         MOV dword ptr [EAX],0x8
00405a25  c3                   RET
00405a26  e815000000           CALL 0x00405a40
00405a2b  5e                   POP ESI
00405a2c  c70016000000         MOV dword ptr [EAX],0x16
00405a32  c3                   RET
compiler_data_00405a33:
00405a33  db[13] 

; ==== FUNCTION FUN_00405a40 entry=00405a40 sig=int * __stdcall FUN_00405a40(void)
00405a40  e8cbecffff           CALL 0x00404710
00405a45  83c008               ADD EAX,0x8
00405a48  c3                   RET
compiler_data_00405a49:
00405a49  db[7] 

; ==== FUNCTION FUN_00405a50 entry=00405a50 sig=ulong * __stdcall FUN_00405a50(void)
00405a50  e8bbecffff           CALL 0x00404710
00405a55  83c00c               ADD EAX,0xc
00405a58  c3                   RET
compiler_data_00405a59:
00405a59  db[7] 

; ==== FUNCTION __free_osfhnd entry=00405a60 sig=int __cdecl __free_osfhnd(int param_1)
00405a60  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405a64  56                   PUSH ESI
00405a65  57                   PUSH EDI
00405a66  390df4814000         CMP dword ptr [0x004081f4],ECX
00405a6c  7665                 JBE 0x00405ad3
00405a6e  8bc1                 MOV EAX,ECX
00405a70  83e0e7               AND EAX,0xffffffe7
00405a73  c1f803               SAR EAX,0x3
00405a76  8db800824000         LEA EDI,[EAX + 0x408200]
00405a7c  8bc1                 MOV EAX,ECX
00405a7e  83e01f               AND EAX,0x1f
00405a81  c1e002               SHL EAX,0x2
00405a84  8d34c0               LEA ESI,[EAX + EAX*0x8]
00405a87  8b07                 MOV EAX,dword ptr [EDI]
00405a89  03c6                 ADD EAX,ESI
00405a8b  f6400401             TEST byte ptr [EAX + 0x4],0x1
00405a8f  7442                 JZ 0x00405ad3
00405a91  8338ff               CMP dword ptr [EAX],-0x1
00405a94  743d                 JZ 0x00405ad3
00405a96  833d8861400001       CMP dword ptr [0x00406188],0x1
00405a9d  7526                 JNZ 0x00405ac5
00405a9f  85c9                 TEST ECX,ECX
00405aa1  740c                 JZ 0x00405aaf
00405aa3  83f901               CMP ECX,0x1
00405aa6  740d                 JZ 0x00405ab5
00405aa8  83f902               CMP ECX,0x2
00405aab  740e                 JZ 0x00405abb
00405aad  eb16                 JMP 0x00405ac5
00405aaf  6a00                 PUSH 0x0
00405ab1  6af6                 PUSH -0xa
00405ab3  eb0a                 JMP 0x00405abf
00405ab5  6a00                 PUSH 0x0
00405ab7  6af5                 PUSH -0xb
00405ab9  eb04                 JMP 0x00405abf
00405abb  6a00                 PUSH 0x0
00405abd  6af4                 PUSH -0xc
00405abf  ff1530934000         CALL dword ptr [0x00409330]
00405ac5  8b07                 MOV EAX,dword ptr [EDI]
00405ac7  5f                   POP EDI
00405ac8  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
00405acf  33c0                 XOR EAX,EAX
00405ad1  5e                   POP ESI
00405ad2  c3                   RET
00405ad3  e868ffffff           CALL 0x00405a40
00405ad8  c70009000000         MOV dword ptr [EAX],0x9
00405ade  e86dffffff           CALL 0x00405a50
00405ae3  5f                   POP EDI
00405ae4  c70000000000         MOV dword ptr [EAX],0x0
00405aea  b8ffffffff           MOV EAX,0xffffffff
00405aef  5e                   POP ESI
00405af0  c3                   RET
compiler_data_00405af1:
00405af1  db[15] 

; ==== FUNCTION FUN_00405b00 entry=00405b00 sig=undefined4 __cdecl FUN_00405b00(uint param_1)
00405b00  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405b04  390df4814000         CMP dword ptr [0x004081f4],ECX
00405b0a  7622                 JBE 0x00405b2e
00405b0c  8bc1                 MOV EAX,ECX
00405b0e  83e11f               AND ECX,0x1f
00405b11  c1e102               SHL ECX,0x2
00405b14  83e0e7               AND EAX,0xffffffe7
00405b17  c1f803               SAR EAX,0x3
00405b1a  8d14c9               LEA EDX,[ECX + ECX*0x8]
00405b1d  8b8000824000         MOV EAX,dword ptr [EAX + 0x408200]
00405b23  03c2                 ADD EAX,EDX
00405b25  f6400401             TEST byte ptr [EAX + 0x4],0x1
00405b29  7403                 JZ 0x00405b2e
00405b2b  8b00                 MOV EAX,dword ptr [EAX]
00405b2d  c3                   RET
00405b2e  e80dffffff           CALL 0x00405a40
00405b33  c70009000000         MOV dword ptr [EAX],0x9
00405b39  e812ffffff           CALL 0x00405a50
00405b3e  c70000000000         MOV dword ptr [EAX],0x0
00405b44  b8ffffffff           MOV EAX,0xffffffff
00405b49  c3                   RET
compiler_data_00405b4a:
00405b4a  db[6] 

; ==== FUNCTION __lock_fhandle entry=00405b50 sig=int __cdecl __lock_fhandle(int _Filehandle)
00405b50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405b54  53                   PUSH EBX
00405b55  56                   PUSH ESI
00405b56  8bc8                 MOV ECX,EAX
00405b58  57                   PUSH EDI
00405b59  83e1e7               AND ECX,0xffffffe7
00405b5c  c1f903               SAR ECX,0x3
00405b5f  83e01f               AND EAX,0x1f
00405b62  c1e002               SHL EAX,0x2
00405b65  8db900824000         LEA EDI,[ECX + 0x408200]
00405b6b  8d34c0               LEA ESI,[EAX + EAX*0x8]
00405b6e  8b1f                 MOV EBX,dword ptr [EDI]
00405b70  03de                 ADD EBX,ESI
00405b72  837b0800             CMP dword ptr [EBX + 0x8],0x0
00405b76  7527                 JNZ 0x00405b9f
00405b78  6a11                 PUSH 0x11
00405b7a  e891dbffff           CALL 0x00403710
00405b7f  83c404               ADD ESP,0x4
00405b82  837b0800             CMP dword ptr [EBX + 0x8],0x0
00405b86  750d                 JNZ 0x00405b95
00405b88  8d430c               LEA EAX,[EBX + 0xc]
00405b8b  50                   PUSH EAX
00405b8c  ff158c924000         CALL dword ptr [0x0040928c]
00405b92  ff4308               INC dword ptr [EBX + 0x8]
00405b95  6a11                 PUSH 0x11
00405b97  e8e4dbffff           CALL 0x00403780
00405b9c  83c404               ADD ESP,0x4
00405b9f  8b07                 MOV EAX,dword ptr [EDI]
00405ba1  03c6                 ADD EAX,ESI
00405ba3  83c00c               ADD EAX,0xc
00405ba6  50                   PUSH EAX
00405ba7  ff1554924000         CALL dword ptr [0x00409254]
00405bad  5f                   POP EDI
00405bae  5e                   POP ESI
00405baf  5b                   POP EBX
00405bb0  c3                   RET
compiler_data_00405bb1:
00405bb1  db[15] 

; ==== FUNCTION __unlock_fhandle entry=00405bc0 sig=void __cdecl __unlock_fhandle(int _Filehandle)
00405bc0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405bc4  8bc1                 MOV EAX,ECX
00405bc6  83e11f               AND ECX,0x1f
00405bc9  c1e102               SHL ECX,0x2
00405bcc  83e0e7               AND EAX,0xffffffe7
00405bcf  c1f803               SAR EAX,0x3
00405bd2  8d14c9               LEA EDX,[ECX + ECX*0x8]
00405bd5  8b8000824000         MOV EAX,dword ptr [EAX + 0x408200]
00405bdb  03c2                 ADD EAX,EDX
00405bdd  83c00c               ADD EAX,0xc
00405be0  50                   PUSH EAX
00405be1  ff1550924000         CALL dword ptr [0x00409250]
00405be7  c3                   RET
compiler_data_00405be8:
00405be8  db[8] 

; ==== FUNCTION __lseek_lk entry=00405bf0 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
00405bf0  56                   PUSH ESI
00405bf1  57                   PUSH EDI
00405bf2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00405bf6  56                   PUSH ESI
00405bf7  e804ffffff           CALL 0x00405b00
00405bfc  83c404               ADD ESP,0x4
00405bff  83f8ff               CMP EAX,-0x1
00405c02  7513                 JNZ 0x00405c17
00405c04  e837feffff           CALL 0x00405a40
00405c09  5f                   POP EDI
00405c0a  c70009000000         MOV dword ptr [EAX],0x9
00405c10  b8ffffffff           MOV EAX,0xffffffff
00405c15  5e                   POP ESI
00405c16  c3                   RET
00405c17  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00405c1b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00405c1f  51                   PUSH ECX
00405c20  6a00                 PUSH 0x0
00405c22  52                   PUSH EDX
00405c23  50                   PUSH EAX
00405c24  ff152c934000         CALL dword ptr [0x0040932c]
00405c2a  83f8ff               CMP EAX,-0x1
00405c2d  8bf8                 MOV EDI,EAX
00405c2f  b800000000           MOV EAX,0x0
00405c34  7506                 JNZ 0x00405c3c
00405c36  ff15f8924000         CALL dword ptr [0x004092f8]
00405c3c  85c0                 TEST EAX,EAX
00405c3e  7411                 JZ 0x00405c51
00405c40  50                   PUSH EAX
00405c41  e87afdffff           CALL 0x004059c0
00405c46  83c404               ADD ESP,0x4
00405c49  b8ffffffff           MOV EAX,0xffffffff
00405c4e  5f                   POP EDI
00405c4f  5e                   POP ESI
00405c50  c3                   RET
00405c51  8bc6                 MOV EAX,ESI
00405c53  83e61f               AND ESI,0x1f
00405c56  c1e602               SHL ESI,0x2
00405c59  83e0e7               AND EAX,0xffffffe7
00405c5c  c1f803               SAR EAX,0x3
00405c5f  8b8800824000         MOV ECX,dword ptr [EAX + 0x408200]
00405c65  8d04f6               LEA EAX,[ESI + ESI*0x8]
00405c68  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
00405c6d  8bc7                 MOV EAX,EDI
00405c6f  5f                   POP EDI
00405c70  5e                   POP ESI
00405c71  c3                   RET
compiler_data_00405c72:
00405c72  db[14] 

; ==== FUNCTION FUN_00405c80 entry=00405c80 sig=undefined8 __stdcall FUN_00405c80(uint param_1, uint param_2, uint param_3, uint param_4)
00405c80  53                   PUSH EBX
00405c81  56                   PUSH ESI
00405c82  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00405c86  0bc0                 OR EAX,EAX
00405c88  7518                 JNZ 0x00405ca2
00405c8a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00405c8e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00405c92  33d2                 XOR EDX,EDX
00405c94  f7f1                 DIV ECX
00405c96  8bd8                 MOV EBX,EAX
00405c98  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00405c9c  f7f1                 DIV ECX
00405c9e  8bd3                 MOV EDX,EBX
00405ca0  eb41                 JMP 0x00405ce3
00405ca2  8bc8                 MOV ECX,EAX
00405ca4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00405ca8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00405cac  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00405cb0  d1e9                 SHR ECX,0x1
00405cb2  d1db                 RCR EBX,0x1
00405cb4  d1ea                 SHR EDX,0x1
00405cb6  d1d8                 RCR EAX,0x1
00405cb8  0bc9                 OR ECX,ECX
00405cba  75f4                 JNZ 0x00405cb0
00405cbc  f7f3                 DIV EBX
00405cbe  8bf0                 MOV ESI,EAX
00405cc0  f7642418             MUL dword ptr [ESP + 0x18]
00405cc4  8bc8                 MOV ECX,EAX
00405cc6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00405cca  f7e6                 MUL ESI
00405ccc  03d1                 ADD EDX,ECX
00405cce  720e                 JC 0x00405cde
00405cd0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
00405cd4  7708                 JA 0x00405cde
00405cd6  7207                 JC 0x00405cdf
00405cd8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
00405cdc  7601                 JBE 0x00405cdf
00405cde  4e                   DEC ESI
00405cdf  33d2                 XOR EDX,EDX
00405ce1  8bc6                 MOV EAX,ESI
00405ce3  5e                   POP ESI
00405ce4  5b                   POP EBX
00405ce5  c21000               RET 0x10

; ==== FUNCTION __break entry=00405ce8 sig=noreturn undefined __stdcall __break(void)
00405ce8  cc                   INT3

; ==== FUNCTION __break entry=00405ce9 sig=noreturn undefined __stdcall __break(void)
00405ce9  cc                   INT3

; ==== FUNCTION __break entry=00405cea sig=noreturn undefined __stdcall __break(void)
00405cea  cc                   INT3

; ==== FUNCTION __break entry=00405ceb sig=noreturn undefined __stdcall __break(void)
00405ceb  cc                   INT3

; ==== FUNCTION __break entry=00405cec sig=noreturn undefined __stdcall __break(void)
00405cec  cc                   INT3

; ==== FUNCTION __break entry=00405ced sig=noreturn undefined __stdcall __break(void)
00405ced  cc                   INT3

; ==== FUNCTION __break entry=00405cee sig=noreturn undefined __stdcall __break(void)
00405cee  cc                   INT3

; ==== FUNCTION __break entry=00405cef sig=noreturn undefined __stdcall __break(void)
00405cef  cc                   INT3

; ==== FUNCTION FUN_00405cf0 entry=00405cf0 sig=undefined8 __stdcall FUN_00405cf0(uint param_1, uint param_2, uint param_3, uint param_4)
00405cf0  53                   PUSH EBX
00405cf1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00405cf5  0bc0                 OR EAX,EAX
00405cf7  7518                 JNZ 0x00405d11
00405cf9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00405cfd  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00405d01  33d2                 XOR EDX,EDX
00405d03  f7f1                 DIV ECX
00405d05  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405d09  f7f1                 DIV ECX
00405d0b  8bc2                 MOV EAX,EDX
00405d0d  33d2                 XOR EDX,EDX
00405d0f  eb50                 JMP 0x00405d61

; ==== FUNCTION FUN_00405d11 entry=00405d11 sig=undefined8 __stdcall FUN_00405d11(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
00405d11  8bc8                 MOV ECX,EAX
00405d13  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00405d17  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00405d1b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405d1f  d1e9                 SHR ECX,0x1
00405d21  d1db                 RCR EBX,0x1
00405d23  d1ea                 SHR EDX,0x1
00405d25  d1d8                 RCR EAX,0x1
00405d27  0bc9                 OR ECX,ECX
00405d29  75f4                 JNZ 0x00405d1f
00405d2b  f7f3                 DIV EBX
00405d2d  8bc8                 MOV ECX,EAX
00405d2f  f7642414             MUL dword ptr [ESP + 0x14]
00405d33  91                   XCHG EAX,ECX
00405d34  f7642410             MUL dword ptr [ESP + 0x10]
00405d38  03d1                 ADD EDX,ECX
00405d3a  720e                 JC 0x00405d4a
00405d3c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00405d40  7708                 JA 0x00405d4a
00405d42  720e                 JC 0x00405d52
00405d44  3b442408             CMP EAX,dword ptr [ESP + 0x8]
00405d48  7608                 JBE 0x00405d52
00405d4a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
00405d4e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
00405d52  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00405d56  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
00405d5a  f7da                 NEG EDX
00405d5c  f7d8                 NEG EAX
00405d5e  83da00               SBB EDX,0x0
00405d61  5b                   POP EBX
00405d62  c21000               RET 0x10

; ==== FUNCTION __break entry=00405d65 sig=noreturn undefined __stdcall __break(void)
00405d65  cc                   INT3

; ==== FUNCTION __break entry=00405d66 sig=noreturn undefined __stdcall __break(void)
00405d66  cc                   INT3

; ==== FUNCTION __break entry=00405d67 sig=noreturn undefined __stdcall __break(void)
00405d67  cc                   INT3

; ==== FUNCTION __break entry=00405d68 sig=noreturn undefined __stdcall __break(void)
00405d68  cc                   INT3

; ==== FUNCTION __break entry=00405d69 sig=noreturn undefined __stdcall __break(void)
00405d69  cc                   INT3

; ==== FUNCTION __break entry=00405d6a sig=noreturn undefined __stdcall __break(void)
00405d6a  cc                   INT3

; ==== FUNCTION __break entry=00405d6b sig=noreturn undefined __stdcall __break(void)
00405d6b  cc                   INT3

; ==== FUNCTION __break entry=00405d6c sig=noreturn undefined __stdcall __break(void)
00405d6c  cc                   INT3

; ==== FUNCTION __break entry=00405d6d sig=noreturn undefined __stdcall __break(void)
00405d6d  cc                   INT3

; ==== FUNCTION __break entry=00405d6e sig=noreturn undefined __stdcall __break(void)
00405d6e  cc                   INT3

; ==== FUNCTION __break entry=00405d6f sig=noreturn undefined __stdcall __break(void)
00405d6f  cc                   INT3

; ==== FUNCTION FUN_00405d70 entry=00405d70 sig=undefined __stdcall FUN_00405d70(void)
00405d70  6a02                 PUSH 0x2
00405d72  e839d9ffff           CALL 0x004036b0
00405d77  83c404               ADD ESP,0x4
00405d7a  c3                   RET
compiler_data_00405d7b:
00405d7b  db[1] 

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00405d7c sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00405d7c  ff25dc924000         JMP dword ptr [0x004092dc]
; undefined 14 bytes at 00405d82
00405d90  IMAGE_DIRECTORY_ENTRY_EXPORT 
00405db8  ds "DDHELP.EXE"
; undefined 109 bytes at 00405dc3
00406030  undefined4 FFFFFFFFh
00406034  undefined4 00000000h
00406038  ds "DDHelpWndClass"
; undefined 1 bytes at 00406047
00406048  ds "display"
00406050  ds "\\\\.\\DSOUND.VXD"
; undefined 1 bytes at 0040605f
00406060  ds "__DDHelpModeSetEvent%d__"
; undefined 3 bytes at 00406079
0040607c  ds "__DDHelpApmResumeEvent__"
; undefined 3 bytes at 00406095
00406098  ds "__DDHelpApmSuspendEvent__"
; undefined 2 bytes at 004060b2
004060b4  ds "__DDHelpAckEvent__"
; undefined 1 bytes at 004060c7
004060c8  ds "__DDHelpEvent__"
004060d8  ds "__DDHelpMutex__"
004060e8  ds "__DDHelpShared__"
; undefined 3 bytes at 004060f9
004060fc  ds "__DDHelpStartupEvent__"
; undefined 1 bytes at 00406113
00406114  undefined4 00000000h
00406118  ds "DDHelpWndClass2"
; undefined 40 bytes at 00406128
00406150  ds "Times New Roman"
00406160  ds "Arial"
; undefined 6 bytes at 00406166
0040616c  undefined4 00000000h
00406170  undefined4 00000000h
00406174  undefined4 00000000h
00406178  undefined4 00000000h
; undefined 4 bytes at 0040617c
00406180  addr 004039c0
00406184  undefined4 00000000h
00406188  undefined4 00000002h
; undefined 8 bytes at 0040618c
00406194  addr 00407000
; undefined 28 bytes at 00406198
004061b4  addr 00406fe8
; undefined 12 bytes at 004061b8
004061c4  addr 00407018
; undefined 12 bytes at 004061c8
004061d4  addr 00407030
; undefined 128 bytes at 004061d8
00406258  undefined4 00000000h
; undefined 12 bytes at 0040625c
00406268  undefined4 00000000h
; undefined 4 bytes at 0040626c
00406270  undefined4 00000000h
; undefined 48 bytes at 00406274
004062a4  undefined1 00h
; undefined 131 bytes at 004062a5
00406328  undefined4 00000003h
0040632c  undefined4 00000007h
; undefined 4 bytes at 00406330
00406334  undefined4 0000000Ah
; undefined 4 bytes at 00406338
0040633c  undefined4 00000000h
00406340  undefined4 00000000h
00406344  undefined1 00h
; undefined 255 bytes at 00406345
00406444  undefined4 00000000h
; undefined 8 bytes at 00406448
00406450  undefined4 00000000h
00406454  undefined4 00000000h
00406458  undefined4 00000000h
0040645c  undefined4 00000000h
00406460  undefined1 01h
00406461  undefined1 02h
; undefined 6 bytes at 00406462
00406468  undefined4 000003A4h
; undefined 44 bytes at 0040646c
00406498  undefined4 000003A8h
; undefined 224 bytes at 0040649c
0040657c  undefined4 FFFFFFFFh
; undefined 4 bytes at 00406580
00406584  ds "runtime error "
; undefined 4 bytes at 00406594
00406598  ds "TLOSS error\r\n"
004065a8  ds "SING error\r\n"
004065b8  ds "DOMAIN error\r\n"
004065c8  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00406600  ds "R6026\r\n- not enough space for stdio initialization\r\n"
00406638  ds "R6025\r\n- pure virtual function call\r\n"
00406660  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
00406698  ds "R6019\r\n- unable to open console device\r\n"
004066c4  ds "R6018\r\n- unexpected heap error\r\n"
004066e8  ds "R6017\r\n- unexpected multithread lock error\r\n"
00406718  ds "R6016\r\n- not enough space for thread data\r\n"
00406744  ds "\r\nabnormal program termination\r\n"
00406768  ds "R6009\r\n- not enough space for environment\r\n"
00406794  ds "R6008\r\n- not enough space for arguments\r\n"
004067c0  ds "R6002\r\n- floating point not loaded\r\n"
004067e8  undefined4 00000002h
; undefined 4 bytes at 004067ec
004067f0  undefined4 00000008h
; undefined 4 bytes at 004067f4
004067f8  undefined4 00000009h
004067fc  addr 00406768
; undefined 112 bytes at 00406800
00406870  undefined4 00000000h
00406874  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 00406899
0040689c  undefined4 00000A0Ah
004068a0  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 004068bc
004068c0  ds "<program name unknown>"
004068d8  addr 004071f0
; undefined 12 bytes at 004068dc
004068e8  undefined4 00000000h
; undefined 28 bytes at 004068ec
00406908  undefined4 00000001h
; undefined 596 bytes at 0040690c
00406b60  undefined4 00000000h
; undefined 12 bytes at 00406b64
00406b70  addr 00406b7a
00406b74  addr 00406b7a
; undefined 516 bytes at 00406b78
00406d7c  undefined4 00000001h
; undefined 8 bytes at 00406d80
00406d88  undefined4 00000000h
00406d8c  undefined4 00000000h
00406d90  undefined4 00000000h
00406d94  ds "GetLastActivePopup"
; undefined 1 bytes at 00406da7
00406da8  ds "GetActiveWindow"
00406db8  ds "MessageBoxA"
00406dc4  ds "user32.dll"
; undefined 1 bytes at 00406dcf
00406dd0  undefined4 00000000h
; undefined 4 bytes at 00406dd4
00406dd8  undefined4 00000000h
; undefined 4 bytes at 00406ddc
00406de0  ds "Assertion failed: %s, file %s, line %d\n"
00406e08  addr 004068bc
00406e0c  addr 00406ddc
00406e10  addr 0040689c
; undefined 20 bytes at 00406e14
00406e28  undefined4 00000001h
; undefined 4 bytes at 00406e2c
00406e30  undefined4 00000002h
00406e34  undefined4 00000002h
; undefined 352 bytes at 00406e38
00406f98  unicode u"(null)"
; undefined 2 bytes at 00406fa6
00406fa8  ds "(null)"
; undefined 1 bytes at 00406faf
00406fb0  addr 00406fa8
00406fb4  addr 00406f98
00406fb8  addr 00405d70
00406fbc  addr 00405d70
00406fc0  addr 00405d70
00406fc4  addr 00405d70
00406fc8  addr 00405d70
00406fcc  addr 00405d70
00406fd0  undefined4 00000000h
00406fd4  undefined4 00000000h
00406fd8  undefined4 00000000h
; undefined 4 bytes at 00406fdc
00406fe0  undefined4 00000000h
00406fe4  undefined4 00000000h
; undefined 356 bytes at 00406fe8
0040714c  undefined4 00000000h
00407150  undefined4 00000000h
00407154  undefined4 00000000h
; undefined 4 bytes at 00407158
0040715c  undefined4 00000000h
00407160  undefined4 00000000h
00407164  undefined4 00000000h
00407168  undefined4 00000000h
; undefined 28 bytes at 0040716c
00407188  undefined4 00000000h
0040718c  undefined4 00000000h
00407190  undefined4 00000000h
; undefined 12 bytes at 00407194
004071a0  undefined4 00000000h
004071a4  undefined4 00000000h
; undefined 24 bytes at 004071a8
004071c0  undefined4 00000000h
004071c4  undefined4 00000000h
; undefined 16 bytes at 004071c8
004071d8  undefined4 00000000h
004071dc  undefined4 00000000h
004071e0  undefined4 00000000h
004071e4  undefined4 00000000h
004071e8  undefined4 00000000h
004071ec  undefined4 00000000h
; undefined 4096 bytes at 004071f0
004081f0  undefined4 00000000h
004081f4  undefined4 00000000h
; undefined 8 bytes at 004081f8
00408200  undefined4 00000000h
00408204  undefined4 00000000h
; undefined 248 bytes at 00408208
00408300  undefined4 00000000h
00408304  undefined4 00000000h
00408308  undefined4 00000000h
0040830c  undefined4 00000000h
00409000  ddw 9090h
00409004  ddw 0h
00409008  ddw 0h
0040900c  ddw 9658h
00409010  ddw 924Ch
00409014  ddw 91B0h
00409018  ddw 0h
0040901c  ddw 0h
00409020  ddw 9796h
00409024  ddw 936Ch
00409028  ddw 9064h
0040902c  ddw 0h
00409030  ddw 0h
00409034  ddw 983Eh
00409038  ddw 9220h
0040903c  ddw 9204h
00409040  ddw 0h
00409044  ddw 0h
00409048  ddw 98AEh
0040904c  ddw 93C0h
; undefined 20 bytes at 00409050
00409064  ddw 97AEh
00409068  ddw 97BAh
0040906c  ddw 97A2h
00409070  ddw 97DCh
00409074  ddw 97F4h
00409078  ddw 97CCh
0040907c  ddw 9810h
00409080  ddw 9820h
00409084  ddw 9802h
00409088  ddw 9830h
; undefined 4 bytes at 0040908c
00409090  ddw 950Eh
00409094  ddw 9492h
00409098  ddw 94AAh
0040909c  ddw 94C2h
004090a0  ddw 94D8h
004090a4  ddw 94E6h
004090a8  ddw 946Ah
004090ac  ddw 947Eh
004090b0  ddw 951Ch
004090b4  ddw 9528h
004090b8  ddw 9538h
004090bc  ddw 954Ah
004090c0  ddw 955Ah
004090c4  ddw 956Eh
004090c8  ddw 94FAh
004090cc  ddw 9440h
004090d0  ddw 95A8h
004090d4  ddw 95C4h
004090d8  ddw 95D4h
004090dc  ddw 95EAh
004090e0  ddw 9604h
004090e4  ddw 961Ch
004090e8  ddw 9632h
004090ec  ddw 963Eh
004090f0  ddw 964Ah
004090f4  ddw 945Ch
004090f8  ddw 944Eh
004090fc  ddw 9410h
00409100  ddw 9432h
00409104  ddw 9422h
00409108  ddw 93E8h
0040910c  ddw 9404h
00409110  ddw 93F4h
00409114  ddw 9582h
00409118  ddw 9598h
0040911c  ddw 9AB0h
00409120  ddw 98B8h
00409124  ddw 98C4h
00409128  ddw 9AA4h
0040912c  ddw 98D8h
00409130  ddw 9A86h
00409134  ddw 9A76h
00409138  ddw 93DCh
0040913c  ddw 9A94h
00409140  ddw 98EAh
00409144  ddw 9A6Ah
00409148  ddw 9A5Ch
0040914c  ddw 9A36h
00409150  ddw 9A28h
00409154  ddw 9A46h
00409158  ddw 9A0Ah
0040915c  ddw 9A00h
00409160  ddw 9A16h
00409164  ddw 99DEh
00409168  ddw 99C4h
0040916c  ddw 99F4h
00409170  ddw 9B18h
00409174  ddw 9B08h
00409178  ddw 9AF4h
0040917c  ddw 9AE2h
00409180  ddw 9AD0h
00409184  ddw 9AC0h
00409188  ddw 9922h
0040918c  ddw 99AAh
00409190  ddw 98FCh
00409194  ddw 990Ah
00409198  ddw 9992h
0040919c  ddw 9962h
004091a0  ddw 9930h
004091a4  ddw 994Ch
004091a8  ddw 997Ch
; undefined 4 bytes at 004091ac
004091b0  ddw 9666h
004091b4  ddw 9678h
004091b8  ddw 9758h
004091bc  ddw 9714h
004091c0  ddw 96AEh
004091c4  ddw 9686h
004091c8  ddw 969Ah
004091cc  ddw 96DEh
004091d0  ddw 96C0h
004091d4  ddw 96D2h
004091d8  ddw 970Ch
004091dc  ddw 96EAh
004091e0  ddw 96FCh
004091e4  ddw 9774h
004091e8  ddw 9782h
004091ec  ddw 9720h
004091f0  ddw 974Ch
004091f4  ddw 973Ah
004091f8  ddw 972Ch
004091fc  ddw 9764h
; undefined 4 bytes at 00409200
00409204  ddw 98A0h
00409208  ddw 988Ch
0040920c  ddw 9878h
00409210  ddw 9868h
00409214  ddw 9858h
00409218  ddw 9848h
; undefined 4 bytes at 0040921c
00409220  addr 000097ae
00409224  addr 000097ba
00409228  addr 000097a2
0040922c  addr 000097dc
00409230  addr 000097f4
00409234  addr 000097cc
00409238  addr 00009810
0040923c  addr 00009820
00409240  addr 00009802
00409244  addr 00009830
; undefined 4 bytes at 00409248
0040924c  addr 0000950e
00409250  addr 00009492
00409254  addr 000094aa
00409258  addr 000094c2
0040925c  addr 000094d8
00409260  addr 000094e6
00409264  addr 0000946a
00409268  addr 0000947e
0040926c  addr 0000951c
00409270  addr 00009528
00409274  addr 00009538
00409278  addr 0000954a
0040927c  addr 0000955a
00409280  addr 0000956e
00409284  addr 000094fa
00409288  addr 00009440
0040928c  addr 000095a8
00409290  addr 000095c4
00409294  addr 000095d4
00409298  addr 000095ea
0040929c  addr 00009604
004092a0  addr 0000961c
004092a4  addr 00009632
004092a8  addr 0000963e
004092ac  addr 0000964a
004092b0  addr 0000945c
004092b4  addr 0000944e
004092b8  addr 00009410
004092bc  addr 00009432
004092c0  addr 00009422
004092c4  addr 000093e8
004092c8  addr 00009404
004092cc  addr 000093f4
004092d0  addr 00009582
004092d4  addr 00009598
004092d8  addr 00009ab0
004092dc  addr 000098b8
004092e0  addr 000098c4
004092e4  addr 00009aa4
004092e8  addr 000098d8
004092ec  addr 00009a86
004092f0  addr 00009a76
004092f4  addr 000093dc
004092f8  addr 00009a94
004092fc  addr 000098ea
00409300  addr 00009a6a
00409304  addr 00009a5c
00409308  addr 00009a36
0040930c  addr 00009a28
00409310  addr 00009a46
00409314  addr 00009a0a
00409318  addr 00009a00
0040931c  addr 00009a16
00409320  addr 000099de
00409324  addr 000099c4
00409328  addr 000099f4
0040932c  addr 00009b18
00409330  addr 00009b08
00409334  addr 00009af4
00409338  addr 00009ae2
0040933c  addr 00009ad0
00409340  addr 00009ac0
00409344  addr 00009922
00409348  addr 000099aa
0040934c  addr 000098fc
00409350  addr 0000990a
00409354  addr 00009992
00409358  addr 00009962
0040935c  addr 00009930
00409360  addr 0000994c
00409364  addr 0000997c
; undefined 4 bytes at 00409368
0040936c  addr 00009666
00409370  addr 00009678
00409374  addr 00009758
00409378  addr 00009714
0040937c  addr 000096ae
00409380  addr 00009686
00409384  addr 0000969a
00409388  addr 000096de
0040938c  addr 000096c0
00409390  addr 000096d2
00409394  addr 0000970c
00409398  addr 000096ea
0040939c  addr 000096fc
004093a0  addr 00009774
004093a4  addr 00009782
004093a8  addr 00009720
004093ac  addr 0000974c
004093b0  addr 0000973a
004093b4  addr 0000972c
004093b8  addr 00009764
; undefined 4 bytes at 004093bc
004093c0  addr 000098a0
004093c4  addr 0000988c
004093c8  addr 00009878
004093cc  addr 00009868
004093d0  addr 00009858
004093d4  addr 00009848
; undefined 4 bytes at 004093d8
004093dc  dw 2C3h
004093de  ds "lstrcpyA"
; undefined 1 bytes at 004093e7
004093e8  dw 2C9h
004093ea  ds "lstrlenA"
; undefined 1 bytes at 004093f3
004093f4  dw 23Dh
004093f6  ds "SetErrorMode"
; undefined 1 bytes at 00409403
00409404  dw 2C0h
00409406  ds "lstrcmpiA"
00409410  dw 123h
00409412  ds "GetProcAddress"
; undefined 1 bytes at 00409421
00409422  dw 1A3h
00409424  ds "LoadLibraryA"
; undefined 1 bytes at 00409431
00409432  dw 3Dh
00409434  ds "CreateFileA"
00409440  dw B5h
00409442  ds "FreeLibrary"
0040944e  dw 7Dh
00409450  ds "ExitThread"
; undefined 1 bytes at 0040945b
0040945c  dw 26h
0040945e  ds "CloseHandle"
0040946a  dw 26Ah
0040946c  ds "TerminateProcess"
; undefined 1 bytes at 0040947d
0040947e  dw DAh
00409480  ds "GetCurrentProcess"
00409492  dw 1A2h
00409494  ds "LeaveCriticalSection"
; undefined 1 bytes at 004094a9
004094aa  dw 65h
004094ac  ds "EnterCriticalSection"
; undefined 1 bytes at 004094c1
004094c2  dw 291h
004094c4  ds "WaitForSingleObject"
004094d8  dw 1D3h
004094da  ds "OpenProcess"
004094e6  dw 25Bh
004094e8  ds "SetThreadPriority"
004094fa  dw DCh
004094fc  ds "GetCurrentThread"
; undefined 1 bytes at 0040950d
0040950e  dw 203h
00409510  ds "ResetEvent"
; undefined 1 bytes at 0040951b
0040951c  dw 23Eh
0040951e  ds "SetEvent"
; undefined 1 bytes at 00409527
00409528  dw 51h
0040952a  ds "CreateThread"
; undefined 1 bytes at 00409537
00409538  dw 280h
0040953a  ds "UnmapViewOfFile"
0040954a  dw 3Ah
0040954c  ds "CreateEventA"
; undefined 1 bytes at 00409559
0040955a  dw 24Eh
0040955c  ds "SetPriorityClass"
; undefined 1 bytes at 0040956d
0040956e  dw 118h
00409570  ds "GetPriorityClass"
; undefined 1 bytes at 00409581
00409582  dw DBh
00409584  ds "GetCurrentProcessId"
00409598  dw 1C1h
0040959a  ds "MapViewOfFile"
004095a8  dw 187h
004095aa  ds "InitializeCriticalSection"
004095c4  dw 45h
004095c6  ds "CreateMutexA"
; undefined 1 bytes at 004095d3
004095d4  dw 3Eh
004095d6  ds "CreateFileMappingA"
; undefined 1 bytes at 004095e9
004095ea  dw 1FAh
004095ec  ds "RegisterServiceProcess"
; undefined 1 bytes at 00409603
00409604  dw 235h
00409606  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 0040961b
0040961c  dw 141h
0040961e  ds "GetSystemDirectoryA"
00409632  dw 17Ah
00409634  ds "HeapAlloc"
0040963e  dw 17Eh
00409640  ds "HeapFree"
; undefined 1 bytes at 00409649
0040964a  dw 17Ch
0040964c  ds "HeapCreate"
; undefined 1 bytes at 00409657
00409658  ds "KERNEL32.dll"
; undefined 1 bytes at 00409665
00409666  dw 83h
00409668  ds "DefWindowProcA"
; undefined 1 bytes at 00409677
00409678  dw 11Fh
0040967a  ds "GetMessageA"
00409686  dw 91h
00409688  ds "DispatchMessageA"
; undefined 1 bytes at 00409699
0040969a  dw 24Dh
0040969c  ds "TranslateMessage"
; undefined 1 bytes at 004096ad
004096ae  dw 59h
004096b0  ds "CreateWindowExA"
004096c0  dw 1CDh
004096c2  ds "RegisterClassA"
; undefined 1 bytes at 004096d1
004096d2  dw 26Eh
004096d4  ds "wsprintfA"
004096de  dw 1DBh
004096e0  ds "ReleaseDC"
004096ea  dw 1E4h
004096ec  ds "ScrollWindowEx"
; undefined 1 bytes at 004096fb
004096fc  dw E8h
004096fe  ds "GetClientRect"
0040970c  dw F4h
0040970e  ds "GetDC"
00409714  dw D0h
00409716  ds "FillRect"
; undefined 1 bytes at 0040971f
00409720  dw B7h
00409722  ds "EndPaint"
; undefined 1 bytes at 0040972b
0040972c  dw Ah
0040972e  ds "BeginPaint"
; undefined 1 bytes at 00409739
0040973a  dw 1C6h
0040973c  ds "PostQuitMessage"
0040974c  dw 181h
0040974e  ds "KillTimer"
00409758  dw 21Fh
0040975a  ds "SetTimer"
; undefined 1 bytes at 00409763
00409764  dw 258h
00409766  ds "UpdateWindow"
; undefined 1 bytes at 00409773
00409774  dw 236h
00409776  ds "ShowWindow"
; undefined 1 bytes at 00409781
00409782  dw 13Ah
00409784  ds "GetSystemMetrics"
; undefined 1 bytes at 00409795
00409796  ds "USER32.dll"
; undefined 1 bytes at 004097a1
004097a2  dw 44h
004097a4  ds "DeleteDC"
; undefined 1 bytes at 004097ad
004097ae  dw 21h
004097b0  ds "CreateDCA"
004097ba  dw BEh
004097bc  ds "GetStockObject"
; undefined 1 bytes at 004097cb
004097cc  dw 108h
004097ce  ds "SelectObject"
; undefined 1 bytes at 004097db
004097dc  dw C9h
004097de  ds "GetTextExtentPoint32A"
004097f4  dw 64h
004097f6  ds "ExtTextOutA"
00409802  dw 10Eh
00409804  ds "SetBkColor"
; undefined 1 bytes at 0040980f
00409810  dw 12Fh
00409812  ds "SetTextColor"
; undefined 1 bytes at 0040981f
00409820  dw 47h
00409822  ds "DeleteObject"
; undefined 1 bytes at 0040982f
00409830  dw 2Ch
00409832  ds "CreateFontA"
0040983e  ds "GDI32.dll"
00409848  dw 8Ah
0040984a  ds "timeKillEvent"
00409858  dw 8Bh
0040985a  ds "timeSetEvent"
; undefined 1 bytes at 00409867
00409868  dw 9Dh
0040986a  ds "waveOutClose"
; undefined 1 bytes at 00409877
00409878  dw B0h
0040987a  ds "waveOutSetVolume"
; undefined 1 bytes at 0040988b
0040988c  dw A7h
0040988e  ds "waveOutGetVolume"
; undefined 1 bytes at 0040989f
004098a0  dw A9h
004098a2  ds "waveOutOpen"
004098ae  ds "WINMM.dll"
004098b8  dw 208h
004098ba  ds "RtlUnwind"
004098c4  dw 10Dh
004098c6  ds "GetModuleHandleA"
; undefined 1 bytes at 004098d7
004098d8  dw 138h
004098da  ds "GetStartupInfoA"
004098ea  dw C9h
004098ec  ds "GetCommandLineA"
004098fc  dw 15Ah
004098fe  ds "GetVersion"
; undefined 1 bytes at 00409909
0040990a  dw 5Ah
0040990c  ds "DeleteCriticalSection"
00409922  dw 7Ch
00409924  ds "ExitProcess"
00409930  dw 27Ch
00409932  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040994b
0040994c  dw 10Bh
0040994e  ds "GetModuleFileNameA"
; undefined 1 bytes at 00409961
00409962  dw B2h
00409964  ds "FreeEnvironmentStringsA"
0040997c  dw 1CAh
0040997e  ds "MultiByteToWideChar"
00409992  dw EAh
00409994  ds "GetEnvironmentStrings"
004099aa  dw B3h
004099ac  ds "FreeEnvironmentStringsW"
004099c4  dw ECh
004099c6  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 004099dd
004099de  dw 295h
004099e0  ds "WideCharToMultiByte"
004099f4  dw C0h
004099f6  ds "GetCPInfo"
00409a00  dw BAh
00409a02  ds "GetACP"
; undefined 1 bytes at 00409a09
00409a0a  dw 116h
00409a0c  ds "GetOEMCP"
; undefined 1 bytes at 00409a15
00409a16  dw 246h
00409a18  ds "SetHandleCount"
; undefined 1 bytes at 00409a27
00409a28  dw F9h
00409a2a  ds "GetFileType"
00409a36  dw 13Ah
00409a38  ds "GetStdHandle"
; undefined 1 bytes at 00409a45
00409a46  dw DDh
00409a48  ds "GetCurrentThreadId"
; undefined 1 bytes at 00409a5b
00409a5c  dw 274h
00409a5e  ds "TlsSetValue"
00409a6a  dw 26Fh
00409a6c  ds "TlsAlloc"
; undefined 1 bytes at 00409a75
00409a76  dw 248h
00409a78  ds "SetLastError"
; undefined 1 bytes at 00409a85
00409a86  dw 273h
00409a88  ds "TlsGetValue"
00409a94  dw 101h
00409a96  ds "GetLastError"
; undefined 1 bytes at 00409aa3
00409aa4  dw 2A0h
00409aa6  ds "WriteFile"
00409ab0  dw 1A0h
00409ab2  ds "LCMapStringA"
; undefined 1 bytes at 00409abf
00409ac0  dw 1A1h
00409ac2  ds "LCMapStringW"
; undefined 1 bytes at 00409acf
00409ad0  dw 13Bh
00409ad2  ds "GetStringTypeA"
; undefined 1 bytes at 00409ae1
00409ae2  dw 13Eh
00409ae4  ds "GetStringTypeW"
; undefined 1 bytes at 00409af3
00409af4  dw AAh
00409af6  ds "FlushFileBuffers"
; undefined 1 bytes at 00409b07
00409b08  dw 251h
00409b0a  ds "SetStdHandle"
; undefined 1 bytes at 00409b17
00409b18  dw 243h
00409b1a  ds "SetFilePointer"
; undefined 215 bytes at 00409b29
0040a000  IMAGE_RESOURCE_DIRECTORY 
0040a010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a018  IMAGE_RESOURCE_DIRECTORY 
0040a028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a030  IMAGE_RESOURCE_DIRECTORY 
0040a040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 0040a058
Rsrc_Version_1_409:
0040a060  VS_VERSION_INFO 
0040a0bc  StringFileInfo 
0040a0c2  unicode u"StringFileInfo"
0040a0e0  StringTable 
0040a0e6  unicode u"040904E4"
0040a0f8  StringInfo 
0040a0fe  unicode u"CompanyName"
; undefined 2 bytes at 0040a116
0040a118  unicode u"Microsoft Corporation"
0040a144  StringInfo 
0040a14a  unicode u"FileDescription"
; undefined 2 bytes at 0040a16a
0040a16c  unicode u"Microsoft DirectX Helper"
; undefined 2 bytes at 0040a19e
0040a1a0  StringInfo 
0040a1a6  unicode u"FileVersion"
; undefined 2 bytes at 0040a1be
0040a1c0  unicode u"4.05.00.0155"
; undefined 2 bytes at 0040a1da
0040a1dc  StringInfo 
0040a1e2  unicode u"InternalName"
0040a1fc  unicode u"ddhelp.exe"
; undefined 2 bytes at 0040a212
0040a214  StringInfo 
0040a21a  unicode u"LegalCopyright"
0040a238  unicode u"Copyright © Microsoft Corp. 1994-1997"
0040a284  StringInfo 
0040a28a  unicode u"OriginalFilename"
0040a2ac  unicode u"ddhelp.exe"
; undefined 2 bytes at 0040a2c2
0040a2c4  StringInfo 
0040a2ca  unicode u"ProductName"
; undefined 2 bytes at 0040a2e2
0040a2e4  unicode u"Microsoft® DirectX for Windows®  95"
0040a32c  StringInfo 
0040a332  unicode u"ProductVersion"
0040a350  unicode u"4.05.00.0155"
; undefined 2 bytes at 0040a36a
0040a36c  VarFileInfo 
0040a372  unicode u"VarFileInfo"
; undefined 2 bytes at 0040a38a
0040a38c  Var 
0040a392  unicode u"Translation"
; undefined 2 bytes at 0040a3aa
0040a3ac  ddw 4E40409h
; undefined 80 bytes at 0040a3b0
0040b000  IMAGE_BASE_RELOCATION 
0040b008  dw 3004h
0040b00a  dw 3008h
0040b00c  dw 3014h
0040b00e  dw 3018h
0040b010  dw 3024h
0040b012  dw 3028h
0040b014  dw 30C8h
0040b016  dw 30E9h
0040b018  dw 30F1h
0040b01a  dw 3102h
0040b01c  dw 3124h
0040b01e  dw 3155h
0040b020  dw 315Bh
0040b022  dw 316Ah
0040b024  dw 3195h
0040b026  dw 319Eh
0040b028  dw 31A5h
0040b02a  dw 31C4h
0040b02c  dw 31D6h
0040b02e  dw 31DCh
0040b030  dw 31F2h
0040b032  dw 320Dh
0040b034  dw 321Fh
0040b036  dw 322Eh
0040b038  dw 3243h
0040b03a  dw 3262h
0040b03c  dw 326Ah
0040b03e  dw 3270h
0040b040  dw 3287h
0040b042  dw 329Bh
0040b044  dw 32B9h
0040b046  dw 32C1h
0040b048  dw 32DAh
0040b04a  dw 32F4h
0040b04c  dw 32FAh
0040b04e  dw 32FFh
0040b050  dw 3304h
0040b052  dw 3317h
0040b054  dw 332Ch
0040b056  dw 3357h
0040b058  dw 335Ch
0040b05a  dw 3383h
0040b05c  dw 3392h
0040b05e  dw 339Dh
0040b060  dw 33AEh
0040b062  dw 33B6h
0040b064  dw 33BBh
0040b066  dw 33C6h
0040b068  dw 33D3h
0040b06a  dw 33F2h
0040b06c  dw 3405h
0040b06e  dw 340Dh
0040b070  dw 3413h
0040b072  dw 341Ch
0040b074  dw 3424h
0040b076  dw 3429h
0040b078  dw 342Fh
0040b07a  dw 346Bh
0040b07c  dw 3472h
0040b07e  dw 34A2h
0040b080  dw 34AAh
0040b082  dw 34CDh
0040b084  dw 34D4h
0040b086  dw 34E7h
0040b088  dw 34F3h
0040b08a  dw 34F9h
0040b08c  dw 3504h
0040b08e  dw 350Ah
0040b090  dw 3511h
0040b092  dw 353Fh
0040b094  dw 3546h
0040b096  dw 354Ch
0040b098  dw 3557h
0040b09a  dw 355Fh
0040b09c  dw 3568h
0040b09e  dw 357Eh
0040b0a0  dw 3585h
0040b0a2  dw 358Ah
0040b0a4  dw 3591h
0040b0a6  dw 3598h
0040b0a8  dw 359Dh
0040b0aa  dw 35A4h
0040b0ac  dw 35B6h
0040b0ae  dw 35CAh
0040b0b0  dw 35D1h
0040b0b2  dw 35DCh
0040b0b4  dw 35E2h
0040b0b6  dw 35EDh
0040b0b8  dw 3607h
0040b0ba  dw 3610h
0040b0bc  dw 361Ch
0040b0be  dw 3623h
0040b0c0  dw 362Dh
0040b0c2  dw 363Eh
0040b0c4  dw 3649h
0040b0c6  dw 3658h
0040b0c8  dw 3666h
0040b0ca  dw 3670h
0040b0cc  dw 367Dh
0040b0ce  dw 3689h
0040b0d0  dw 369Ch
0040b0d2  dw 36A2h
0040b0d4  dw 36A8h
0040b0d6  dw 371Eh
0040b0d8  dw 3725h
0040b0da  dw 3740h
0040b0dc  dw 374Bh
0040b0de  dw 3756h
0040b0e0  dw 375Bh
0040b0e2  dw 3761h
0040b0e4  dw 3779h
0040b0e6  dw 377Eh
0040b0e8  dw 37A4h
0040b0ea  dw 37B1h
0040b0ec  dw 37BEh
0040b0ee  dw 37C5h
0040b0f0  dw 37CEh
0040b0f2  dw 37D6h
0040b0f4  dw 37DCh
0040b0f6  dw 37E5h
0040b0f8  dw 380Ah
0040b0fa  dw 381Dh
0040b0fc  dw 3829h
0040b0fe  dw 3833h
0040b100  dw 3843h
0040b102  dw 384Ah
0040b104  dw 3855h
0040b106  dw 3865h
0040b108  dw 386Eh
0040b10a  dw 3878h
0040b10c  dw 3883h
0040b10e  dw 3893h
0040b110  dw 389Ch
0040b112  dw 38A5h
0040b114  dw 38AFh
0040b116  dw 38BBh
0040b118  dw 38C0h
0040b11a  dw 38CDh
0040b11c  dw 38D6h
0040b11e  dw 38DFh
0040b120  dw 38E8h
0040b122  dw 38F2h
0040b124  dw 38FEh
0040b126  dw 3903h
0040b128  dw 3910h
0040b12a  dw 3919h
0040b12c  dw 3922h
0040b12e  dw 392Bh
0040b130  dw 3930h
0040b132  dw 3937h
0040b134  dw 3949h
0040b136  dw 3951h
0040b138  dw 395Eh
0040b13a  dw 3967h
0040b13c  dw 3970h
0040b13e  dw 3979h
0040b140  dw 397Eh
0040b142  dw 3985h
0040b144  dw 398Ah
0040b146  dw 3991h
0040b148  dw 39A2h
0040b14a  dw 39A7h
0040b14c  dw 39B6h
0040b14e  dw 39BBh
0040b150  dw 39CAh
0040b152  dw 39D1h
0040b154  dw 39E1h
0040b156  dw 39EBh
0040b158  dw 39F2h
0040b15a  dw 3A03h
0040b15c  dw 3A11h
0040b15e  dw 3A29h
0040b160  dw 3A6Ch
0040b162  dw 3ABDh
0040b164  dw 3AC5h
0040b166  dw 3ACCh
0040b168  dw 3AD5h
0040b16a  dw 3ADEh
0040b16c  dw 3AE7h
0040b16e  dw 3AF0h
0040b170  dw 3AF9h
0040b172  dw 3AFEh
0040b174  dw 3B05h
0040b176  dw 3B0Ah
0040b178  dw 3B11h
0040b17a  dw 3B19h
0040b17c  dw 3B20h
0040b17e  dw 3B2Ah
0040b180  dw 3B30h
0040b182  dw 3B36h
0040b184  dw 3B4Ah
0040b186  dw 3B57h
0040b188  dw 3B62h
0040b18a  dw 3B68h
0040b18c  dw 3B73h
0040b18e  dw 3B7Ah
0040b190  dw 3B84h
0040b192  dw 3B8Bh
0040b194  dw 3BB7h
0040b196  dw 3BC0h
0040b198  dw 3BC7h
0040b19a  dw 3BDEh
0040b19c  dw 3BF3h
0040b19e  dw 3C07h
0040b1a0  dw 3C35h
0040b1a2  dw 3C4Fh
0040b1a4  dw 3C62h
0040b1a6  dw 3C6Eh
0040b1a8  dw 3C7Dh
0040b1aa  dw 3C85h
0040b1ac  dw 3C8Fh
0040b1ae  dw 3C9Bh
0040b1b0  dw 3CC5h
0040b1b2  dw 3CCEh
0040b1b4  dw 3CE1h
0040b1b6  dw 3CF4h
0040b1b8  dw 3CFCh
0040b1ba  dw 3D23h
0040b1bc  dw 3D2Ah
0040b1be  dw 3D33h
0040b1c0  dw 3D40h
0040b1c2  dw 3D6Eh
0040b1c4  dw 3D84h
0040b1c6  dw 3D8Fh
0040b1c8  dw 3DD0h
0040b1ca  dw 3E4Fh
0040b1cc  dw 3E76h
0040b1ce  dw 3E7Fh
0040b1d0  dw 3E88h
0040b1d2  dw 3E8Dh
0040b1d4  dw 3E93h
0040b1d6  dw 3EA6h
0040b1d8  dw 3EAFh
0040b1da  dw 3EB3h
0040b1dc  dw 3EB7h
0040b1de  dw 3EBBh
0040b1e0  dw 3EBFh
0040b1e2  dw 3EC3h
0040b1e4  dw 3EC7h
0040b1e6  dw 3ECBh
0040b1e8  dw 3ECFh
0040b1ea  dw 3ED3h
0040b1ec  dw 3ED7h
0040b1ee  dw 3EDBh
0040b1f0  dw 3EDFh
0040b1f2  dw 3EE3h
0040b1f4  dw 3EE7h
0040b1f6  dw 3EEBh
0040b1f8  dw 3EEFh
0040b1fa  dw 3EF3h
0040b1fc  dw 3EF7h
0040b1fe  dw 3EFBh
0040b200  dw 3EFFh
0040b202  dw 3F03h
0040b204  dw 3F0Fh
0040b206  dw 3F15h
0040b208  dw 3F27h
0040b20a  dw 3F2Dh
0040b20c  dw 3F37h
0040b20e  dw 3F46h
0040b210  dw 3F4Bh
0040b212  dw 3F6Bh
0040b214  dw 3FABh
0040b216  dw 3FD4h
0040b218  dw 3FDBh
0040b21a  dw 0h
0040b21c  IMAGE_BASE_RELOCATION 
0040b224  dw 3006h
0040b226  dw 301Fh
0040b228  dw 3073h
0040b22a  dw 3079h
0040b22c  dw 3083h
0040b22e  dw 3093h
0040b230  dw 309Bh
0040b232  dw 30A8h
0040b234  dw 30BAh
0040b236  dw 30C7h
0040b238  dw 30D0h
0040b23a  dw 30E1h
0040b23c  dw 30E8h
0040b23e  dw 30F4h
0040b240  dw 30FEh
0040b242  dw 3109h
0040b244  dw 310Fh
0040b246  dw 311Eh
0040b248  dw 312Bh
0040b24a  dw 3138h
0040b24c  dw 3147h
0040b24e  dw 3156h
0040b250  dw 315Ch
0040b252  dw 3164h
0040b254  dw 3169h
0040b256  dw 3170h
0040b258  dw 3178h
0040b25a  dw 317Dh
0040b25c  dw 3182h
0040b25e  dw 3187h
0040b260  dw 3197h
0040b262  dw 319Dh
0040b264  dw 31B0h
0040b266  dw 31B5h
0040b268  dw 31BCh
0040b26a  dw 31D4h
0040b26c  dw 31DBh
0040b26e  dw 31E2h
0040b270  dw 31E9h
0040b272  dw 31F3h
0040b274  dw 31FFh
0040b276  dw 3210h
0040b278  dw 3248h
0040b27a  dw 324Eh
0040b27c  dw 3258h
0040b27e  dw 3262h
0040b280  dw 326Ah
0040b282  dw 3274h
0040b284  dw 327Ah
0040b286  dw 328Ch
0040b288  dw 32A2h
0040b28a  dw 32ADh
0040b28c  dw 32B8h
0040b28e  dw 32D0h
0040b290  dw 32D7h
0040b292  dw 32E3h
0040b294  dw 32EFh
0040b296  dw 32F5h
0040b298  dw 3302h
0040b29a  dw 330Ch
0040b29c  dw 3318h
0040b29e  dw 3340h
0040b2a0  dw 3345h
0040b2a2  dw 334Ch
0040b2a4  dw 3357h
0040b2a6  dw 335Eh
0040b2a8  dw 336Eh
0040b2aa  dw 3379h
0040b2ac  dw 3387h
0040b2ae  dw 3395h
0040b2b0  dw 339Fh
0040b2b2  dw 33ACh
0040b2b4  dw 33B5h
0040b2b6  dw 33C2h
0040b2b8  dw 33CBh
0040b2ba  dw 33D3h
0040b2bc  dw 33DFh
0040b2be  dw 33F0h
0040b2c0  dw 3407h
0040b2c2  dw 3414h
0040b2c4  dw 342Dh
0040b2c6  dw 344Ah
0040b2c8  dw 3462h
0040b2ca  dw 347Ah
0040b2cc  dw 347Fh
0040b2ce  dw 3497h
0040b2d0  dw 3A01h
0040b2d2  dw 3A0Dh
0040b2d4  dw 3A19h
0040b2d6  dw 3A31h
0040b2d8  dw 3A3Dh
0040b2da  dw 3A49h
0040b2dc  dw 3A55h
0040b2de  dw 3A61h
0040b2e0  dw 3A6Dh
0040b2e2  dw 3A79h
0040b2e4  dw 3A91h
0040b2e6  dw 3AA9h
0040b2e8  dw 3AB5h
0040b2ea  dw 3AC1h
0040b2ec  dw 3ACDh
0040b2ee  dw 3AD9h
0040b2f0  dw 3AE5h
0040b2f2  dw 3AF1h
0040b2f4  dw 3AFDh
0040b2f6  dw 3B09h
0040b2f8  dw 3B15h
0040b2fa  dw 3B21h
0040b2fc  dw 3B39h
0040b2fe  dw 3B51h
0040b300  dw 3B5Dh
0040b302  dw 3B69h
0040b304  dw 3B75h
0040b306  dw 3B81h
0040b308  dw 3B8Dh
0040b30a  dw 3B99h
0040b30c  dw 3BA5h
0040b30e  dw 3BB1h
0040b310  dw 3BBDh
0040b312  dw 3BD5h
0040b314  dw 3BEDh
0040b316  dw 3BF9h
0040b318  dw 3C05h
0040b31a  dw 3C11h
0040b31c  dw 3C1Dh
0040b31e  dw 3C29h
0040b320  dw 3C35h
0040b322  dw 3C41h
0040b324  dw 3C4Dh
0040b326  dw 3C59h
0040b328  dw 3C65h
0040b32a  dw 3C71h
0040b32c  dw 3C89h
0040b32e  dw 3CA1h
0040b330  dw 3CADh
0040b332  dw 3CB9h
0040b334  dw 3CC5h
0040b336  dw 3CD1h
0040b338  dw 3CE9h
0040b33a  dw 3D01h
0040b33c  dw 3D0Dh
0040b33e  dw 3D19h
0040b340  dw 3D25h
0040b342  dw 3D31h
0040b344  dw 3D49h
0040b346  dw 3D61h
0040b348  dw 3D6Dh
0040b34a  dw 3D79h
0040b34c  dw 3D85h
0040b34e  dw 3D91h
0040b350  dw 3D9Dh
0040b352  dw 3DA9h
0040b354  dw 3DB5h
0040b356  dw 3DC1h
0040b358  dw 3DD9h
0040b35a  dw 3DF1h
0040b35c  dw 3E09h
0040b35e  dw 3E21h
0040b360  dw 3E2Dh
0040b362  dw 3E39h
0040b364  dw 3E45h
0040b366  dw 3E51h
0040b368  dw 3E5Dh
0040b36a  dw 3E69h
0040b36c  dw 3E75h
0040b36e  dw 3E81h
0040b370  dw 3E8Dh
0040b372  dw 3EA5h
0040b374  dw 3EBDh
0040b376  dw 3ED5h
0040b378  dw 3EEDh
0040b37a  dw 3EF9h
0040b37c  dw 3F05h
0040b37e  dw 3F11h
0040b380  dw 3F1Dh
0040b382  dw 3F35h
0040b384  dw 3F4Dh
0040b386  dw 3F59h
0040b388  dw 3F71h
0040b38a  dw 3F89h
0040b38c  dw 3F95h
0040b38e  dw 3FA1h
0040b390  dw 3FADh
0040b392  dw 3FB9h
0040b394  dw 3FC5h
0040b396  dw 3FDDh
0040b398  dw 3FF5h
0040b39a  dw 0h
0040b39c  IMAGE_BASE_RELOCATION 
0040b3a4  dw 3001h
0040b3a6  dw 3019h
0040b3a8  dw 3031h
0040b3aa  dw 303Dh
0040b3ac  dw 3049h
0040b3ae  dw 3061h
0040b3b0  dw 3065h
0040b3b2  dw 3069h
0040b3b4  dw 306Dh
0040b3b6  dw 3071h
0040b3b8  dw 3075h
0040b3ba  dw 3079h
0040b3bc  dw 307Dh
0040b3be  dw 3081h
0040b3c0  dw 3085h
0040b3c2  dw 3089h
0040b3c4  dw 308Dh
0040b3c6  dw 3091h
0040b3c8  dw 3095h
0040b3ca  dw 3099h
0040b3cc  dw 309Dh
0040b3ce  dw 30A1h
0040b3d0  dw 30A5h
0040b3d2  dw 30A9h
0040b3d4  dw 30ADh
0040b3d6  dw 30B1h
0040b3d8  dw 30B5h
0040b3da  dw 30B9h
0040b3dc  dw 30BDh
0040b3de  dw 30C1h
0040b3e0  dw 30C5h
0040b3e2  dw 30C9h
0040b3e4  dw 30CDh
0040b3e6  dw 30D1h
0040b3e8  dw 30D5h
0040b3ea  dw 30D9h
0040b3ec  dw 30DDh
0040b3ee  dw 30E1h
0040b3f0  dw 30E5h
0040b3f2  dw 30E9h
0040b3f4  dw 30EDh
0040b3f6  dw 30F1h
0040b3f8  dw 30F5h
0040b3fa  dw 30F9h
0040b3fc  dw 30FDh
0040b3fe  dw 3101h
0040b400  dw 3105h
0040b402  dw 3109h
0040b404  dw 310Dh
0040b406  dw 3111h
0040b408  dw 3115h
0040b40a  dw 3119h
0040b40c  dw 311Dh
0040b40e  dw 3121h
0040b410  dw 3125h
0040b412  dw 3129h
0040b414  dw 312Dh
0040b416  dw 3131h
0040b418  dw 3135h
0040b41a  dw 3139h
0040b41c  dw 313Dh
0040b41e  dw 3141h
0040b420  dw 3145h
0040b422  dw 3149h
0040b424  dw 314Dh
0040b426  dw 3151h
0040b428  dw 3155h
0040b42a  dw 3159h
0040b42c  dw 315Dh
0040b42e  dw 3161h
0040b430  dw 3165h
0040b432  dw 3169h
0040b434  dw 316Dh
0040b436  dw 3171h
0040b438  dw 3175h
0040b43a  dw 3179h
0040b43c  dw 317Dh
0040b43e  dw 3181h
0040b440  dw 3185h
0040b442  dw 3189h
0040b444  dw 318Dh
0040b446  dw 3191h
0040b448  dw 3195h
0040b44a  dw 3199h
0040b44c  dw 319Dh
0040b44e  dw 31A1h
0040b450  dw 31A5h
0040b452  dw 31A9h
0040b454  dw 31ADh
0040b456  dw 31B1h
0040b458  dw 31B5h
0040b45a  dw 31B9h
0040b45c  dw 31BDh
0040b45e  dw 31C1h
0040b460  dw 31C5h
0040b462  dw 31C9h
0040b464  dw 31CDh
0040b466  dw 31D1h
0040b468  dw 31D5h
0040b46a  dw 31D9h
0040b46c  dw 31DDh
0040b46e  dw 31E1h
0040b470  dw 31E5h
0040b472  dw 31E9h
0040b474  dw 31EDh
0040b476  dw 31F1h
0040b478  dw 31F5h
0040b47a  dw 31F9h
0040b47c  dw 31FDh
0040b47e  dw 3201h
0040b480  dw 3205h
0040b482  dw 3209h
0040b484  dw 320Dh
0040b486  dw 3211h
0040b488  dw 3215h
0040b48a  dw 3219h
0040b48c  dw 321Dh
0040b48e  dw 3221h
0040b490  dw 3225h
0040b492  dw 3229h
0040b494  dw 322Dh
0040b496  dw 3231h
0040b498  dw 3235h
0040b49a  dw 3239h
0040b49c  dw 323Dh
0040b49e  dw 3241h
0040b4a0  dw 3245h
0040b4a2  dw 3249h
0040b4a4  dw 324Dh
0040b4a6  dw 3251h
0040b4a8  dw 3255h
0040b4aa  dw 3259h
0040b4ac  dw 325Dh
0040b4ae  dw 3261h
0040b4b0  dw 3265h
0040b4b2  dw 3269h
0040b4b4  dw 326Dh
0040b4b6  dw 3271h
0040b4b8  dw 3275h
0040b4ba  dw 3279h
0040b4bc  dw 327Dh
0040b4be  dw 329Eh
0040b4c0  dw 3340h
0040b4c2  dw 3381h
0040b4c4  dw 33EAh
0040b4c6  dw 3404h
0040b4c8  dw 340Dh
0040b4ca  dw 351Ch
0040b4cc  dw 3521h
0040b4ce  dw 3538h
0040b4d0  dw 353Dh
0040b4d2  dw 3544h
0040b4d4  dw 3549h
0040b4d6  dw 354Eh
0040b4d8  dw 3554h
0040b4da  dw 355Fh
0040b4dc  dw 3568h
0040b4de  dw 356Dh
0040b4e0  dw 359Ch
0040b4e2  dw 35A1h
0040b4e4  dw 35ABh
0040b4e6  dw 35B5h
0040b4e8  dw 35D7h
0040b4ea  dw 3637h
0040b4ec  dw 3656h
0040b4ee  dw 36B2h
0040b4f0  dw 36D2h
0040b4f2  dw 36E2h
0040b4f4  dw 36E9h
0040b4f6  dw 36F1h
0040b4f8  dw 36F9h
0040b4fa  dw 3701h
0040b4fc  dw 371Ch
0040b4fe  dw 3751h
0040b500  dw 3770h
0040b502  dw 378Ah
0040b504  dw 3791h
0040b506  dw 37A8h
0040b508  dw 37AFh
0040b50a  dw 37B6h
0040b50c  dw 37D0h
0040b50e  dw 3802h
0040b510  dw 3818h
0040b512  dw 381Fh
0040b514  dw 3826h
0040b516  dw 3840h
0040b518  dw 3872h
0040b51a  dw 3885h
0040b51c  dw 38AFh
0040b51e  dw 38C5h
0040b520  dw 38E4h
0040b522  dw 391Bh
0040b524  dw 3971h
0040b526  dw 397Ch
0040b528  dw 3981h
0040b52a  dw 398Eh
0040b52c  dw 3993h
0040b52e  dw 39E9h
0040b530  dw 39FCh
0040b532  dw 3A04h
0040b534  dw 3A0Dh
0040b536  dw 3A16h
0040b538  dw 3A29h
0040b53a  dw 3A30h
0040b53c  dw 3A35h
0040b53e  dw 3A42h
0040b540  dw 3A47h
0040b542  dw 3A66h
0040b544  dw 3B1Ah
0040b546  dw 3B20h
0040b548  dw 3B41h
0040b54a  dw 3B47h
0040b54c  dw 3BF6h
0040b54e  dw 3C14h
0040b550  dw 3C5Ah
0040b552  dw 3C77h
0040b554  dw 3C95h
0040b556  dw 3CCCh
0040b558  dw 3CE5h
0040b55a  dw 3D50h
0040b55c  dw 3D7Bh
0040b55e  dw 3D84h
0040b560  dw 3D89h
0040b562  dw 3D8Fh
0040b564  dw 3D9Ah
0040b566  dw 3DFCh
0040b568  dw 3E02h
0040b56a  dw 3E5Bh
0040b56c  dw 3E9Fh
0040b56e  dw 3F84h
0040b570  dw 3FA5h
0040b572  dw 3FF5h
0040b574  IMAGE_BASE_RELOCATION 
0040b57c  dw 3002h
0040b57e  dw 3010h
0040b580  dw 3020h
0040b582  dw 302Ch
0040b584  dw 304Ah
0040b586  dw 3050h
0040b588  dw 30A1h
0040b58a  dw 30C8h
0040b58c  dw 30DEh
0040b58e  dw 30EFh
0040b590  dw 30FFh
0040b592  dw 310Ch
0040b594  dw 314Ch
0040b596  dw 3171h
0040b598  dw 31B2h
0040b59a  dw 31F2h
0040b59c  dw 3206h
0040b59e  dw 3214h
0040b5a0  dw 3222h
0040b5a2  dw 325Ah
0040b5a4  dw 3278h
0040b5a6  dw 3288h
0040b5a8  dw 329Ah
0040b5aa  dw 32BCh
0040b5ac  dw 32DAh
0040b5ae  dw 32E0h
0040b5b0  dw 32FFh
0040b5b2  dw 330Ch
0040b5b4  dw 3311h
0040b5b6  dw 331Fh
0040b5b8  dw 3328h
0040b5ba  dw 334Eh
0040b5bc  dw 3353h
0040b5be  dw 335Ah
0040b5c0  dw 337Ch
0040b5c2  dw 33C2h
0040b5c4  dw 33D5h
0040b5c6  dw 33DFh
0040b5c8  dw 33EAh
0040b5ca  dw 33F4h
0040b5cc  dw 33FFh
0040b5ce  dw 3408h
0040b5d0  dw 3422h
0040b5d2  dw 3429h
0040b5d4  dw 3448h
0040b5d6  dw 344Ch
0040b5d8  dw 3450h
0040b5da  dw 3454h
0040b5dc  dw 3458h
0040b5de  dw 3474h
0040b5e0  dw 3481h
0040b5e2  dw 3486h
0040b5e4  dw 348Ch
0040b5e6  dw 3491h
0040b5e8  dw 34DCh
0040b5ea  dw 34E2h
0040b5ec  dw 3509h
0040b5ee  dw 351Dh
0040b5f0  dw 3554h
0040b5f2  dw 355Bh
0040b5f4  dw 357Ah
0040b5f6  dw 35AAh
0040b5f8  dw 35B4h
0040b5fa  dw 35CDh
0040b5fc  dw 35E7h
0040b5fe  dw 3608h
0040b600  dw 3631h
0040b602  dw 363Fh
0040b604  dw 3678h
0040b606  dw 367Fh
0040b608  dw 3698h
0040b60a  dw 369Dh
0040b60c  dw 36BEh
0040b60e  dw 36C5h
0040b610  dw 36D8h
0040b612  dw 36F7h
0040b614  dw 3714h
0040b616  dw 371Bh
0040b618  dw 3722h
0040b61a  dw 3740h
0040b61c  dw 3747h
0040b61e  dw 375Ah
0040b620  dw 3776h
0040b622  dw 378Bh
0040b624  dw 3790h
0040b626  dw 37A1h
0040b628  dw 37B0h
0040b62a  dw 37C5h
0040b62c  dw 37E9h
0040b62e  dw 3802h
0040b630  dw 380Bh
0040b632  dw 381Eh
0040b634  dw 382Bh
0040b636  dw 3834h
0040b638  dw 385Ah
0040b63a  dw 3867h
0040b63c  dw 38B3h
0040b63e  dw 38C1h
0040b640  dw 3902h
0040b642  dw 3935h
0040b644  dw 396Ah
0040b646  dw 3989h
0040b648  dw 3999h
0040b64a  dw 39A1h
0040b64c  dw 39BFh
0040b64e  dw 39DCh
0040b650  dw 39E3h
0040b652  dw 39F1h
0040b654  dw 3A56h
0040b656  dw 3A60h
0040b658  dw 3A72h
0040b65a  dw 3A7Ch
0040b65c  dw 3A88h
0040b65e  dw 3A91h
0040b660  dw 3A9Ch
0040b662  dw 3AAAh
0040b664  dw 3AB4h
0040b666  dw 3AC9h
0040b668  dw 3ADCh
0040b66a  dw 3AE4h
0040b66c  dw 3AFAh
0040b66e  dw 3B10h
0040b670  dw 3B2Fh
0040b672  dw 3B47h
0040b674  dw 3B62h
0040b676  dw 3B71h
0040b678  dw 3B7Ah
0040b67a  dw 3B99h
0040b67c  dw 3BA6h
0040b67e  dw 3BBEh
0040b680  dw 3BC7h
0040b682  dw 3BE0h
0040b684  dw 3BE5h
0040b686  dw 3C10h
0040b688  dw 3C26h
0040b68a  dw 3C41h
0040b68c  dw 3C80h
0040b68e  dw 3C9Ah
0040b690  dw 3CCFh
0040b692  dw 3D1Ah
0040b694  dw 3D38h
0040b696  dw 3D59h
0040b698  dw 3DD4h
0040b69a  dw 3DEEh
0040b69c  dw 3E76h
0040b69e  dw 3E7Bh
0040b6a0  dw 3E94h
0040b6a2  dw 3EA7h
0040b6a4  dw 3EC7h
0040b6a6  dw 3ECEh
0040b6a8  dw 3ED4h
0040b6aa  dw 3EDFh
0040b6ac  dw 3EE5h
0040b6ae  dw 3EEDh
0040b6b0  dw 3EF6h
0040b6b2  dw 3EFEh
0040b6b4  dw 3F03h
0040b6b6  dw 3F0Bh
0040b6b8  dw 3F10h
0040b6ba  dw 3F22h
0040b6bc  dw 3F2Ch
0040b6be  dw 3F44h
0040b6c0  dw 3F9Bh
0040b6c2  dw 3FE7h
0040b6c4  dw 3FF4h
0040b6c6  dw 3FF9h
0040b6c8  IMAGE_BASE_RELOCATION 
0040b6d0  dw 301Fh
0040b6d2  dw 302Eh
0040b6d4  dw 3040h
0040b6d6  dw 3051h
0040b6d8  dw 3150h
0040b6da  dw 316Ch
0040b6dc  dw 31AFh
0040b6de  dw 31F4h
0040b6e0  dw 3206h
0040b6e2  dw 320Eh
0040b6e4  dw 322Bh
0040b6e6  dw 3233h
0040b6e8  dw 324Eh
0040b6ea  dw 3253h
0040b6ec  dw 3266h
0040b6ee  dw 328Ah
0040b6f0  dw 32A1h
0040b6f2  dw 32B8h
0040b6f4  dw 32E4h
0040b6f6  dw 32FAh
0040b6f8  dw 33C9h
0040b6fa  dw 33D9h
0040b6fc  dw 3414h
0040b6fe  dw 341Eh
0040b700  dw 3478h
0040b702  dw 3490h
0040b704  dw 3528h
0040b706  dw 35DFh
0040b708  dw 360Ah
0040b70a  dw 3626h
0040b70c  dw 3723h
0040b70e  dw 3728h
0040b710  dw 372Ch
0040b712  dw 3730h
0040b714  dw 3734h
0040b716  dw 3789h
0040b718  dw 37BCh
0040b71a  dw 37C0h
0040b71c  dw 37C4h
0040b71e  dw 37C8h
0040b720  dw 37CCh
0040b722  dw 382Fh
0040b724  dw 3888h
0040b726  dw 38A0h
0040b728  dw 3926h
0040b72a  dw 3930h
0040b72c  dw 3969h
0040b72e  dw 39CFh
0040b730  dw 39DCh
0040b732  dw 3A01h
0040b734  dw 3A68h
0040b736  dw 3A78h
0040b738  dw 3A98h
0040b73a  dw 3AC1h
0040b73c  dw 3B06h
0040b73e  dw 3B1Fh
0040b740  dw 3B67h
0040b742  dw 3B8Eh
0040b744  dw 3BA9h
0040b746  dw 3BD7h
0040b748  dw 3BE3h
0040b74a  dw 3C26h
0040b74c  dw 3C38h
0040b74e  dw 3C61h
0040b750  dw 3D7Eh
0040b752  dw 0h
0040b754  IMAGE_BASE_RELOCATION 
0040b75c  dw 300Ch
0040b75e  dw 3018h
0040b760  dw 3180h
0040b762  dw 3194h
0040b764  dw 31B4h
0040b766  dw 31C4h
0040b768  dw 31D4h
0040b76a  dw 37ECh
0040b76c  dw 37F4h
0040b76e  dw 37FCh
0040b770  dw 3804h
0040b772  dw 380Ch
0040b774  dw 3814h
0040b776  dw 381Ch
0040b778  dw 3824h
0040b77a  dw 382Ch
0040b77c  dw 3834h
0040b77e  dw 383Ch
0040b780  dw 3844h
0040b782  dw 384Ch
0040b784  dw 3854h
0040b786  dw 385Ch
0040b788  dw 3864h
0040b78a  dw 386Ch
0040b78c  dw 38D8h
0040b78e  dw 38E0h
0040b790  dw 3B70h
0040b792  dw 3B74h
0040b794  dw 3E08h
0040b796  dw 3E0Ch
0040b798  dw 3E10h
0040b79a  dw 3FB0h
0040b79c  dw 3FB4h
0040b79e  dw 3FB8h
0040b7a0  dw 3FBCh
0040b7a2  dw 3FC0h
0040b7a4  dw 3FC4h
0040b7a6  dw 3FC8h
0040b7a8  dw 3FCCh
0040b7aa  dw 0h
; undefined 1108 bytes at 0040b7ac
