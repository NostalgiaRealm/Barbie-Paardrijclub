; Ghidra listing for dsetup32.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
; undefined 560 bytes at 10000240
10001070  ds "Microsoft DirectX Setup"
; undefined 8 bytes at 10001088

; ==== FUNCTION FUN_10001090 entry=10001090 sig=char * __cdecl FUN_10001090(char * param_1)
10001090  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001094  57                   PUSH EDI
10001095  8bfa                 MOV EDI,EDX
10001097  b9ffffffff           MOV ECX,0xffffffff
1000109c  2bc0                 SUB EAX,EAX
1000109e  f2ae                 SCASB.REPNE ES:EDI
100010a0  f7d1                 NOT ECX
100010a2  8d4411ff             LEA EAX,[ECX + EDX*0x1 + -0x1]
100010a6  3bc2                 CMP EAX,EDX
100010a8  7411                 JZ 0x100010bb
100010aa  8a08                 MOV CL,byte ptr [EAX]
100010ac  80f95c               CMP CL,0x5c
100010af  740e                 JZ 0x100010bf
100010b1  80f93a               CMP CL,0x3a
100010b4  7409                 JZ 0x100010bf
100010b6  48                   DEC EAX
100010b7  3bc2                 CMP EAX,EDX
100010b9  75ef                 JNZ 0x100010aa
100010bb  8bc2                 MOV EAX,EDX
100010bd  5f                   POP EDI
100010be  c3                   RET
100010bf  40                   INC EAX
100010c0  5f                   POP EDI
100010c1  c3                   RET
compiler_data_100010c2:
100010c2  db[14] 

; ==== FUNCTION FUN_100010d0 entry=100010d0 sig=char * __cdecl FUN_100010d0(char * param_1)
100010d0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100010d4  57                   PUSH EDI
100010d5  8bfa                 MOV EDI,EDX
100010d7  b9ffffffff           MOV ECX,0xffffffff
100010dc  2bc0                 SUB EAX,EAX
100010de  f2ae                 SCASB.REPNE ES:EDI
100010e0  f7d1                 NOT ECX
100010e2  8d4411ff             LEA EAX,[ECX + EDX*0x1 + -0x1]
100010e6  3bc2                 CMP EAX,EDX
100010e8  740c                 JZ 0x100010f6
100010ea  8a08                 MOV CL,byte ptr [EAX]
100010ec  80f92e               CMP CL,0x2e
100010ef  7419                 JZ 0x1000110a
100010f1  48                   DEC EAX
100010f2  3bc2                 CMP EAX,EDX
100010f4  75f4                 JNZ 0x100010ea
100010f6  8bfa                 MOV EDI,EDX
100010f8  b9ffffffff           MOV ECX,0xffffffff
100010fd  2bc0                 SUB EAX,EAX
100010ff  f2ae                 SCASB.REPNE ES:EDI
10001101  f7d1                 NOT ECX
10001103  5f                   POP EDI
10001104  90                   NOP
10001105  8d4411ff             LEA EAX,[ECX + EDX*0x1 + -0x1]
10001109  c3                   RET
1000110a  40                   INC EAX
1000110b  5f                   POP EDI
1000110c  c3                   RET
compiler_data_1000110d:
1000110d  db[3] 

; ==== FUNCTION FUN_10001110 entry=10001110 sig=undefined4 __cdecl FUN_10001110(LPCSTR param_1)
10001110  53                   PUSH EBX
10001111  56                   PUSH ESI
10001112  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001116  57                   PUSH EDI
10001117  55                   PUSH EBP
10001118  8bf3                 MOV ESI,EBX
1000111a  8b3dd0c30010         MOV EDI,dword ptr [0x1000c3d0]
10001120  8b2d38c30010         MOV EBP,dword ptr [0x1000c338]
10001126  6a5c                 PUSH 0x5c
10001128  56                   PUSH ESI
10001129  e8c2370000           CALL 0x100048f0
1000112e  83c408               ADD ESP,0x8
10001131  8bf0                 MOV ESI,EAX
10001133  85f6                 TEST ESI,ESI
10001135  7422                 JZ 0x10001159
10001137  c60600               MOV byte ptr [ESI],0x0
1000113a  6a00                 PUSH 0x0
1000113c  53                   PUSH EBX
1000113d  46                   INC ESI
1000113e  ffd7                 CALL EDI
10001140  53                   PUSH EBX
10001141  ffd5                 CALL EBP
10001143  c646ff5c             MOV byte ptr [ESI + -0x1],0x5c
10001147  a810                 TEST AL,0x10
10001149  7407                 JZ 0x10001152
1000114b  3dffff0000           CMP EAX,0xffff
10001150  75d4                 JNZ 0x10001126
10001152  33c0                 XOR EAX,EAX
10001154  5d                   POP EBP
10001155  5f                   POP EDI
10001156  5e                   POP ESI
10001157  5b                   POP EBX
10001158  c3                   RET
10001159  b801000000           MOV EAX,0x1
1000115e  5d                   POP EBP
1000115f  5f                   POP EDI
10001160  5e                   POP ESI
10001161  5b                   POP EBX
10001162  c3                   RET
compiler_data_10001163:
10001163  db[13] 

; ==== FUNCTION FUN_10001170 entry=10001170 sig=undefined4 __cdecl FUN_10001170(LPSTR param_1, DWORD param_2)
10001170  81ec0c010000         SUB ESP,0x10c
10001176  8d442400             LEA EAX,[ESP]
1000117a  53                   PUSH EBX
1000117b  50                   PUSH EAX
1000117c  6834810010           PUSH 0x10008134
10001181  6802000080           PUSH 0x80000002
10001186  ff1564c20010         CALL dword ptr [0x1000c264]
1000118c  85c0                 TEST EAX,EAX
1000118e  740a                 JZ 0x1000119a
10001190  33c0                 XOR EAX,EAX
10001192  5b                   POP EBX
10001193  81c40c010000         ADD ESP,0x10c
10001199  c3                   RET
1000119a  8d442408             LEA EAX,[ESP + 0x8]
1000119e  8d4c240c             LEA ECX,[ESP + 0xc]
100011a2  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100011a6  50                   PUSH EAX
100011a7  c744240c04010000     MOV dword ptr [ESP + 0xc],0x104
100011af  51                   PUSH ECX
100011b0  6a00                 PUSH 0x0
100011b2  6a00                 PUSH 0x0
100011b4  6824810010           PUSH 0x10008124
100011b9  52                   PUSH EDX
100011ba  ff1568c20010         CALL dword ptr [0x1000c268]
100011c0  85c0                 TEST EAX,EAX
100011c2  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100011c6  50                   PUSH EAX
100011c7  7410                 JZ 0x100011d9
100011c9  ff156cc20010         CALL dword ptr [0x1000c26c]
100011cf  33c0                 XOR EAX,EAX
100011d1  5b                   POP EBX
100011d2  81c40c010000         ADD ESP,0x10c
100011d8  c3                   RET
100011d9  ff156cc20010         CALL dword ptr [0x1000c26c]
100011df  8d4c240c             LEA ECX,[ESP + 0xc]
100011e3  6814810010           PUSH 0x10008114
100011e8  51                   PUSH ECX
100011e9  ff15c8c30010         CALL dword ptr [0x1000c3c8]
100011ef  8d4c240c             LEA ECX,[ESP + 0xc]
100011f3  51                   PUSH ECX
100011f4  e817ffffff           CALL 0x10001110
100011f9  83c404               ADD ESP,0x4
100011fc  85c0                 TEST EAX,EAX
100011fe  750a                 JNZ 0x1000120a
10001200  33c0                 XOR EAX,EAX
10001202  5b                   POP EBX
10001203  81c40c010000         ADD ESP,0x10c
10001209  c3                   RET
1000120a  8b842418010000       MOV EAX,dword ptr [ESP + 0x118]
10001211  8b8c2414010000       MOV ECX,dword ptr [ESP + 0x114]
10001218  8d54240c             LEA EDX,[ESP + 0xc]
1000121c  50                   PUSH EAX
1000121d  51                   PUSH ECX
1000121e  52                   PUSH EDX
1000121f  ff15ccc30010         CALL dword ptr [0x1000c3cc]
10001225  b801000000           MOV EAX,0x1
1000122a  5b                   POP EBX
1000122b  81c40c010000         ADD ESP,0x10c
10001231  c3                   RET
compiler_data_10001232:
10001232  db[14] 

; ==== FUNCTION FUN_10001240 entry=10001240 sig=undefined __cdecl FUN_10001240(HMODULE param_1)
10001240  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001244  81ec04010000         SUB ESP,0x104
1000124a  8d442400             LEA EAX,[ESP]
1000124e  53                   PUSH EBX
1000124f  6804010000           PUSH 0x104
10001254  50                   PUSH EAX
10001255  51                   PUSH ECX
10001256  ff15c0c30010         CALL dword ptr [0x1000c3c0]
1000125c  8d4c2404             LEA ECX,[ESP + 0x4]
10001260  6804010000           PUSH 0x104
10001265  6870a30010           PUSH 0x1000a370
1000126a  51                   PUSH ECX
1000126b  ff15ccc30010         CALL dword ptr [0x1000c3cc]
10001271  6870a30010           PUSH 0x1000a370
10001276  ff15c4c30010         CALL dword ptr [0x1000c3c4]
1000127c  33c9                 XOR ECX,ECX
1000127e  85c0                 TEST EAX,EAX
10001280  7407                 JZ 0x10001289
10001282  8d886fa30010         LEA ECX,[EAX + 0x1000a36f]
10001288  48                   DEC EAX
10001289  85c9                 TEST ECX,ECX
1000128b  7422                 JZ 0x100012af
1000128d  85c0                 TEST EAX,EAX
1000128f  741e                 JZ 0x100012af
10001291  8a11                 MOV DL,byte ptr [ECX]
10001293  80fa5c               CMP DL,0x5c
10001296  7413                 JZ 0x100012ab
10001298  80fa3a               CMP DL,0x3a
1000129b  740e                 JZ 0x100012ab
1000129d  49                   DEC ECX
1000129e  48                   DEC EAX
1000129f  85c9                 TEST ECX,ECX
100012a1  75ea                 JNZ 0x1000128d
100012a3  5b                   POP EBX
100012a4  81c404010000         ADD ESP,0x104
100012aa  c3                   RET
100012ab  c6410100             MOV byte ptr [ECX + 0x1],0x0
100012af  5b                   POP EBX
100012b0  81c404010000         ADD ESP,0x104
100012b6  c3                   RET
compiler_data_100012b7:
100012b7  db[9] 

; ==== FUNCTION FUN_100012c0 entry=100012c0 sig=undefined * __stdcall FUN_100012c0(void)
100012c0  81ec8c000000         SUB ESP,0x8c
100012c6  66c74424001604       MOV word ptr [ESP],0x416
100012cd  c7442402bc810010     MOV dword ptr [ESP + 0x2],0x100081bc
100012d5  c7442408b8810010     MOV dword ptr [ESP + 0x8],0x100081b8
100012dd  c744240eb4810010     MOV dword ptr [ESP + 0xe],0x100081b4
100012e5  c7442414b0810010     MOV dword ptr [ESP + 0x14],0x100081b0
100012ed  66c74424060408       MOV word ptr [ESP + 0x6],0x804
100012f4  66c744240c0404       MOV word ptr [ESP + 0xc],0x404
100012fb  66c74424120500       MOV word ptr [ESP + 0x12],0x5
10001302  56                   PUSH ESI
10001303  57                   PUSH EDI
10001304  c7442422ac810010     MOV dword ptr [ESP + 0x22],0x100081ac
1000130c  c7442428a8810010     MOV dword ptr [ESP + 0x28],0x100081a8
10001314  c744242ea4810010     MOV dword ptr [ESP + 0x2e],0x100081a4
1000131c  c7442434a0810010     MOV dword ptr [ESP + 0x34],0x100081a0
10001324  66c74424200600       MOV word ptr [ESP + 0x20],0x6
1000132b  c744243a9c810010     MOV dword ptr [ESP + 0x3a],0x1000819c
10001333  66c74424261300       MOV word ptr [ESP + 0x26],0x13
1000133a  c744244098810010     MOV dword ptr [ESP + 0x40],0x10008198
10001342  66c744242c0b00       MOV word ptr [ESP + 0x2c],0xb
10001349  c744244694810010     MOV dword ptr [ESP + 0x46],0x10008194
10001351  66c74424320c00       MOV word ptr [ESP + 0x32],0xc
10001358  c744244c90810010     MOV dword ptr [ESP + 0x4c],0x10008190
10001360  66c74424380700       MOV word ptr [ESP + 0x38],0x7
10001367  c74424528c810010     MOV dword ptr [ESP + 0x52],0x1000818c
1000136f  66c744243e0800       MOV word ptr [ESP + 0x3e],0x8
10001376  c744245888810010     MOV dword ptr [ESP + 0x58],0x10008188
1000137e  66c74424440e00       MOV word ptr [ESP + 0x44],0xe
10001385  c744245e84810010     MOV dword ptr [ESP + 0x5e],0x10008184
1000138d  66c744244a1000       MOV word ptr [ESP + 0x4a],0x10
10001394  c744246480810010     MOV dword ptr [ESP + 0x64],0x10008180
1000139c  66c74424501100       MOV word ptr [ESP + 0x50],0x11
100013a3  c744246a7c810010     MOV dword ptr [ESP + 0x6a],0x1000817c
100013ab  66c74424561200       MOV word ptr [ESP + 0x56],0x12
100013b2  c744247078810010     MOV dword ptr [ESP + 0x70],0x10008178
100013ba  66c744245c1400       MOV word ptr [ESP + 0x5c],0x14
100013c1  c744247674810010     MOV dword ptr [ESP + 0x76],0x10008174
100013c9  66c74424621500       MOV word ptr [ESP + 0x62],0x15
100013d0  c744247c70810010     MOV dword ptr [ESP + 0x7c],0x10008170
100013d8  66c74424681600       MOV word ptr [ESP + 0x68],0x16
100013df  c78424820000006c810010 MOV dword ptr [ESP + 0x82],0x1000816c
100013ea  66c744246e1900       MOV word ptr [ESP + 0x6e],0x19
100013f1  c784248800000068810010 MOV dword ptr [ESP + 0x88],0x10008168
100013fc  66c74424741b00       MOV word ptr [ESP + 0x74],0x1b
10001403  c784248e00000064810010 MOV dword ptr [ESP + 0x8e],0x10008164
1000140e  66c744247a0a00       MOV word ptr [ESP + 0x7a],0xa
10001415  66c78424800000001d00 MOV word ptr [ESP + 0x80],0x1d
1000141f  66c78424860000001f00 MOV word ptr [ESP + 0x86],0x1f
10001429  66c784248c0000000900 MOV word ptr [ESP + 0x8c],0x9
10001433  ff15bcc30010         CALL dword ptr [0x1000c3bc]
10001439  668bf0               MOV SI,AX
1000143c  668bf8               MOV DI,AX
1000143f  6681e6ff03           AND SI,0x3ff
10001444  6683fe11             CMP SI,0x11
10001448  7517                 JNZ 0x10001461
1000144a  e8f5690000           CALL 0x10007e44
1000144f  85c0                 TEST EAX,EAX
10001451  740e                 JZ 0x10001461
10001453  b860810010           MOV EAX,0x10008160
10001458  5f                   POP EDI
10001459  5e                   POP ESI
1000145a  81c48c000000         ADD ESP,0x8c
10001460  c3                   RET
10001461  33c9                 XOR ECX,ECX
10001463  8d442408             LEA EAX,[ESP + 0x8]
10001467  663938               CMP word ptr [EAX],DI
1000146a  7437                 JZ 0x100014a3
1000146c  83c006               ADD EAX,0x6
1000146f  41                   INC ECX
10001470  8d942492000000       LEA EDX,[ESP + 0x92]
10001477  3bc2                 CMP EAX,EDX
10001479  72ec                 JC 0x10001467
1000147b  33c9                 XOR ECX,ECX
1000147d  8d442408             LEA EAX,[ESP + 0x8]
10001481  663930               CMP word ptr [EAX],SI
10001484  742d                 JZ 0x100014b3
10001486  83c006               ADD EAX,0x6
10001489  41                   INC ECX
1000148a  8d942492000000       LEA EDX,[ESP + 0x92]
10001491  3bc2                 CMP EAX,EDX
10001493  72ec                 JC 0x10001481
10001495  b864810010           MOV EAX,0x10008164
1000149a  5f                   POP EDI
1000149b  5e                   POP ESI
1000149c  81c48c000000         ADD ESP,0x8c
100014a2  c3                   RET
100014a3  8d0449               LEA EAX,[ECX + ECX*0x2]
100014a6  8b44440a             MOV EAX,dword ptr [ESP + EAX*0x2 + 0xa]
100014aa  5f                   POP EDI
100014ab  5e                   POP ESI
100014ac  81c48c000000         ADD ESP,0x8c
100014b2  c3                   RET
100014b3  8d0449               LEA EAX,[ECX + ECX*0x2]
100014b6  8b44440a             MOV EAX,dword ptr [ESP + EAX*0x2 + 0xa]
100014ba  5f                   POP EDI
100014bb  5e                   POP ESI
100014bc  81c48c000000         ADD ESP,0x8c
100014c2  c3                   RET
compiler_data_100014c3:
100014c3  db[13] 

; ==== FUNCTION FUN_100014d0 entry=100014d0 sig=undefined4 __stdcall FUN_100014d0(void)
100014d0  81ec94000000         SUB ESP,0x94
100014d6  8d442400             LEA EAX,[ESP]
100014da  53                   PUSH EBX
100014db  c744240494000000     MOV dword ptr [ESP + 0x4],0x94
100014e3  50                   PUSH EAX
100014e4  ff15b4c30010         CALL dword ptr [0x1000c3b4]
100014ea  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100014ee  83f801               CMP EAX,0x1
100014f1  7527                 JNZ 0x1000151a
100014f3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100014f7  83f804               CMP EAX,0x4
100014fa  751e                 JNZ 0x1000151a
100014fc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001500  85c0                 TEST EAX,EAX
10001502  7516                 JNZ 0x1000151a
10001504  66817c2410b603       CMP word ptr [ESP + 0x10],0x3b6
1000150b  750d                 JNZ 0x1000151a
1000150d  b801000000           MOV EAX,0x1
10001512  5b                   POP EBX
10001513  81c494000000         ADD ESP,0x94
10001519  c3                   RET
1000151a  33c0                 XOR EAX,EAX
1000151c  5b                   POP EBX
1000151d  81c494000000         ADD ESP,0x94
10001523  c3                   RET
compiler_data_10001524:
10001524  db[12] 

; ==== FUNCTION FUN_10001530 entry=10001530 sig=undefined4 __cdecl FUN_10001530(LPCSTR param_1, uint param_2)
10001530  81ec04020000         SUB ESP,0x204
10001536  53                   PUSH EBX
10001537  56                   PUSH ESI
10001538  57                   PUSH EDI
10001539  55                   PUSH EBP
1000153a  6804010000           PUSH 0x104
1000153f  68d0970010           PUSH 0x100097d0
10001544  ff1594c20010         CALL dword ptr [0x1000c294]
1000154a  68d0970010           PUSH 0x100097d0
1000154f  e88c020000           CALL 0x100017e0
10001554  83c404               ADD ESP,0x4
10001557  68d0970010           PUSH 0x100097d0
1000155c  e83f020000           CALL 0x100017a0
10001561  83c404               ADD ESP,0x4
10001564  8b3524c30010         MOV ESI,dword ptr [0x1000c324]
1000156a  68d0970010           PUSH 0x100097d0
1000156f  68409d0010           PUSH 0x10009d40
10001574  ffd6                 CALL ESI
10001576  68f4810010           PUSH 0x100081f4
1000157b  68409d0010           PUSH 0x10009d40
10001580  ff15c8c30010         CALL dword ptr [0x1000c3c8]
10001586  6804010000           PUSH 0x104
1000158b  6868a20010           PUSH 0x1000a268
10001590  ff15b0c30010         CALL dword ptr [0x1000c3b0]
10001596  6868a20010           PUSH 0x1000a268
1000159b  e840020000           CALL 0x100017e0
100015a0  83c404               ADD ESP,0x4
100015a3  68ec810010           PUSH 0x100081ec
100015a8  6868a20010           PUSH 0x1000a268
100015ad  ff15c8c30010         CALL dword ptr [0x1000c3c8]
100015b3  6804010000           PUSH 0x104
100015b8  68d8980010           PUSH 0x100098d8
100015bd  e8aefbffff           CALL 0x10001170
100015c2  83c408               ADD ESP,0x8
100015c5  85c0                 TEST EAX,EAX
100015c7  7510                 JNZ 0x100015d9
100015c9  b8f8ffffff           MOV EAX,0xfffffff8
100015ce  5d                   POP EBP
100015cf  5f                   POP EDI
100015d0  5e                   POP ESI
100015d1  5b                   POP EBX
100015d2  81c404020000         ADD ESP,0x204
100015d8  c3                   RET
100015d9  8b842418020000       MOV EAX,dword ptr [ESP + 0x218]
100015e0  85c0                 TEST EAX,EAX
100015e2  7410                 JZ 0x100015f4
100015e4  8a08                 MOV CL,byte ptr [EAX]
100015e6  84c9                 TEST CL,CL
100015e8  740a                 JZ 0x100015f4
100015ea  50                   PUSH EAX
100015eb  6870a30010           PUSH 0x1000a370
100015f0  ffd6                 CALL ESI
100015f2  eb1b                 JMP 0x1000160f
100015f4  6804010000           PUSH 0x104
100015f9  6870a30010           PUSH 0x1000a370
100015fe  6a00                 PUSH 0x0
10001600  ff1520c30010         CALL dword ptr [0x1000c320]
10001606  50                   PUSH EAX
10001607  e834fcffff           CALL 0x10001240
1000160c  83c40c               ADD ESP,0xc
1000160f  6870a30010           PUSH 0x1000a370
10001614  e8c7010000           CALL 0x100017e0
10001619  83c404               ADD ESP,0x4
1000161c  6870a30010           PUSH 0x1000a370
10001621  e87a010000           CALL 0x100017a0
10001626  8b842420020000       MOV EAX,dword ptr [ESP + 0x220]
1000162d  83c404               ADD ESP,0x4
10001630  a900000080           TEST EAX,0x80000000
10001635  90                   NOP
10001636  6870a30010           PUSH 0x1000a370
1000163b  7425                 JZ 0x10001662
1000163d  6860a10010           PUSH 0x1000a160
10001642  ffd6                 CALL ESI
10001644  6870a30010           PUSH 0x1000a370
10001649  68c8960010           PUSH 0x100096c8
1000164e  ffd6                 CALL ESI
10001650  68c8960010           PUSH 0x100096c8
10001655  e886010000           CALL 0x100017e0
1000165a  83c404               ADD ESP,0x4
1000165d  e9f6000000           JMP 0x10001758
10001662  8b3dc4c30010         MOV EDI,dword ptr [0x1000c3c4]
10001668  33db                 XOR EBX,EBX
1000166a  ffd7                 CALL EDI
1000166c  89442410             MOV dword ptr [ESP + 0x10],EAX
10001670  68e4810010           PUSH 0x100081e4
10001675  ffd7                 CALL EDI
10001677  8bf8                 MOV EDI,EAX
10001679  85db                 TEST EBX,EBX
1000167b  742c                 JZ 0x100016a9
1000167d  8d4702               LEA EAX,[EDI + 0x2]
10001680  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001684  3bc1                 CMP EAX,ECX
10001686  7d21                 JGE 0x100016a9
10001688  8be9                 MOV EBP,ECX
1000168a  68d8810010           PUSH 0x100081d8
1000168f  2bef                 SUB EBP,EDI
10001691  8d856ea30010         LEA EAX,[EBP + 0x1000a36e]
10001697  50                   PUSH EAX
10001698  ff1530c30010         CALL dword ptr [0x1000c330]
1000169e  85c0                 TEST EAX,EAX
100016a0  7507                 JNZ 0x100016a9
100016a2  c6856fa3001000       MOV byte ptr [EBP + 0x1000a36f],0x0
100016a9  6870a30010           PUSH 0x1000a370
100016ae  ff1538c30010         CALL dword ptr [0x1000c338]
100016b4  83f8ff               CMP EAX,-0x1
100016b7  7448                 JZ 0x10001701
100016b9  a810                 TEST AL,0x10
100016bb  7444                 JZ 0x10001701
100016bd  8d442414             LEA EAX,[ESP + 0x14]
100016c1  6870a30010           PUSH 0x1000a370
100016c6  50                   PUSH EAX
100016c7  ffd6                 CALL ESI
100016c9  8d442414             LEA EAX,[ESP + 0x14]
100016cd  68e4810010           PUSH 0x100081e4
100016d2  50                   PUSH EAX
100016d3  ff15c8c30010         CALL dword ptr [0x1000c3c8]
100016d9  8d442414             LEA EAX,[ESP + 0x14]
100016dd  50                   PUSH EAX
100016de  ff1538c30010         CALL dword ptr [0x1000c338]
100016e4  83f8ff               CMP EAX,-0x1
100016e7  7404                 JZ 0x100016ed
100016e9  a810                 TEST AL,0x10
100016eb  7522                 JNZ 0x1000170f
100016ed  85db                 TEST EBX,EBX
100016ef  7414                 JZ 0x10001705
100016f1  b8f8ffffff           MOV EAX,0xfffffff8
100016f6  5d                   POP EBP
100016f7  5f                   POP EDI
100016f8  5e                   POP ESI
100016f9  5b                   POP EBX
100016fa  81c404020000         ADD ESP,0x204
10001700  c3                   RET
10001701  85db                 TEST EBX,EBX
10001703  757c                 JNZ 0x10001781
10001705  43                   INC EBX
10001706  83fb02               CMP EBX,0x2
10001709  0f8c6affffff         JL 0x10001679
1000170f  6870a30010           PUSH 0x1000a370
10001714  6860a10010           PUSH 0x1000a160
10001719  ffd6                 CALL ESI
1000171b  68cc810010           PUSH 0x100081cc
10001720  6860a10010           PUSH 0x1000a160
10001725  ff15c8c30010         CALL dword ptr [0x1000c3c8]
1000172b  6860a10010           PUSH 0x1000a160
10001730  68c8960010           PUSH 0x100096c8
10001735  ffd6                 CALL ESI
10001737  68c0810010           PUSH 0x100081c0
1000173c  68c8960010           PUSH 0x100096c8
10001741  ff15c8c30010         CALL dword ptr [0x1000c3c8]
10001747  e874fbffff           CALL 0x100012c0
1000174c  50                   PUSH EAX
1000174d  68c8960010           PUSH 0x100096c8
10001752  ff15c8c30010         CALL dword ptr [0x1000c3c8]
10001758  bf60a10010           MOV EDI,0x1000a160
1000175d  b9ffffffff           MOV ECX,0xffffffff
10001762  2bc0                 SUB EAX,EAX
10001764  f2ae                 SCASB.REPNE ES:EDI
10001766  33c0                 XOR EAX,EAX
10001768  5d                   POP EBP
10001769  f7d1                 NOT ECX
1000176b  81c15fa10010         ADD ECX,0x1000a15f
10001771  5f                   POP EDI
10001772  5e                   POP ESI
10001773  890d64a20010         MOV dword ptr [0x1000a264],ECX
10001779  5b                   POP EBX
1000177a  81c404020000         ADD ESP,0x204
10001780  c3                   RET
10001781  b8f8ffffff           MOV EAX,0xfffffff8
10001786  5d                   POP EBP
10001787  5f                   POP EDI
10001788  5e                   POP ESI
10001789  5b                   POP EBX
1000178a  81c404020000         ADD ESP,0x204
10001790  c3                   RET
compiler_data_10001791:
10001791  db[15] 

; ==== FUNCTION FUN_100017a0 entry=100017a0 sig=undefined __cdecl FUN_100017a0(char * param_1)
100017a0  56                   PUSH ESI
100017a1  57                   PUSH EDI
100017a2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
100017a6  8bc7                 MOV EAX,EDI
100017a8  8a0f                 MOV CL,byte ptr [EDI]
100017aa  84c9                 TEST CL,CL
100017ac  7410                 JZ 0x100017be
100017ae  8b35e8c30010         MOV ESI,dword ptr [0x1000c3e8]
100017b4  8bf8                 MOV EDI,EAX
100017b6  50                   PUSH EAX
100017b7  ffd6                 CALL ESI
100017b9  803800               CMP byte ptr [EAX],0x0
100017bc  75f6                 JNZ 0x100017b4
100017be  8bcf                 MOV ECX,EDI
100017c0  2bc8                 SUB ECX,EAX
100017c2  83f9ff               CMP ECX,-0x1
100017c5  7507                 JNZ 0x100017ce
100017c7  8a0f                 MOV CL,byte ptr [EDI]
100017c9  80f95c               CMP CL,0x5c
100017cc  7407                 JZ 0x100017d5
100017ce  c6005c               MOV byte ptr [EAX],0x5c
100017d1  c6400100             MOV byte ptr [EAX + 0x1],0x0
100017d5  5f                   POP EDI
100017d6  5e                   POP ESI
100017d7  c3                   RET
compiler_data_100017d8:
100017d8  db[8] 

; ==== FUNCTION FUN_100017e0 entry=100017e0 sig=undefined __cdecl FUN_100017e0(char * param_1)
100017e0  56                   PUSH ESI
100017e1  57                   PUSH EDI
100017e2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
100017e6  8bc7                 MOV EAX,EDI
100017e8  8a0f                 MOV CL,byte ptr [EDI]
100017ea  84c9                 TEST CL,CL
100017ec  7410                 JZ 0x100017fe
100017ee  8b35e8c30010         MOV ESI,dword ptr [0x1000c3e8]
100017f4  8bf8                 MOV EDI,EAX
100017f6  50                   PUSH EAX
100017f7  ffd6                 CALL ESI
100017f9  803800               CMP byte ptr [EAX],0x0
100017fc  75f6                 JNZ 0x100017f4
100017fe  8bcf                 MOV ECX,EDI
10001800  2bc8                 SUB ECX,EAX
10001802  83f9ff               CMP ECX,-0x1
10001805  7509                 JNZ 0x10001810
10001807  8a07                 MOV AL,byte ptr [EDI]
10001809  3c5c                 CMP AL,0x5c
1000180b  7503                 JNZ 0x10001810
1000180d  c60700               MOV byte ptr [EDI],0x0
10001810  5f                   POP EDI
10001811  5e                   POP ESI
10001812  c3                   RET
compiler_data_10001813:
10001813  db[13] 

; ==== FUNCTION FUN_10001820 entry=10001820 sig=undefined4 __cdecl FUN_10001820(LPCSTR param_1, undefined4 param_2, char * param_3)
10001820  81ecb4000000         SUB ESP,0xb4
10001826  8d44242c             LEA EAX,[ESP + 0x2c]
1000182a  53                   PUSH EBX
1000182b  8b8c24bc000000       MOV ECX,dword ptr [ESP + 0xbc]
10001832  56                   PUSH ESI
10001833  57                   PUSH EDI
10001834  33f6                 XOR ESI,ESI
10001836  55                   PUSH EBP
10001837  56                   PUSH ESI
10001838  50                   PUSH EAX
10001839  51                   PUSH ECX
1000183a  ff15a0c20010         CALL dword ptr [0x1000c2a0]
10001840  83f8ff               CMP EAX,-0x1
10001843  8bf8                 MOV EDI,EAX
10001845  750a                 JNZ 0x10001851
10001847  befeffffff           MOV ESI,0xfffffffe
1000184c  e993000000           JMP 0x100018e4
10001851  8d442420             LEA EAX,[ESP + 0x20]
10001855  50                   PUSH EAX
10001856  6a00                 PUSH 0x0
10001858  6a00                 PUSH 0x0
1000185a  57                   PUSH EDI
1000185b  ff159cc20010         CALL dword ptr [0x1000c29c]
10001861  85c0                 TEST EAX,EAX
10001863  7507                 JNZ 0x1000186c
10001865  befcffffff           MOV ESI,0xfffffffc
1000186a  eb78                 JMP 0x100018e4
1000186c  8d442428             LEA EAX,[ESP + 0x28]
10001870  8d4c2420             LEA ECX,[ESP + 0x20]
10001874  50                   PUSH EAX
10001875  51                   PUSH ECX
10001876  ff1598c20010         CALL dword ptr [0x1000c298]
1000187c  8d4c2410             LEA ECX,[ESP + 0x10]
10001880  8d442428             LEA EAX,[ESP + 0x28]
10001884  51                   PUSH ECX
10001885  50                   PUSH EAX
10001886  ff1590c20010         CALL dword ptr [0x1000c290]
1000188c  33c0                 XOR EAX,EAX
1000188e  668b442416           MOV AX,word ptr [ESP + 0x16]
10001893  50                   PUSH EAX
10001894  33c0                 XOR EAX,EAX
10001896  668b442416           MOV AX,word ptr [ESP + 0x16]
1000189b  8d4c2434             LEA ECX,[ESP + 0x34]
1000189f  50                   PUSH EAX
100018a0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100018a4  25ffff0000           AND EAX,0xffff
100018a9  50                   PUSH EAX
100018aa  68fc810010           PUSH 0x100081fc
100018af  51                   PUSH ECX
100018b0  ff15e4c30010         CALL dword ptr [0x1000c3e4]
100018b6  83c414               ADD ESP,0x14
100018b9  8b2d8cc20010         MOV EBP,dword ptr [0x1000c28c]
100018bf  6a00                 PUSH 0x0
100018c1  57                   PUSH EDI
100018c2  ffd5                 CALL EBP
100018c4  83f8ff               CMP EAX,-0x1
100018c7  8bd8                 MOV EBX,EAX
100018c9  7414                 JZ 0x100018df
100018cb  8b8424d0000000       MOV EAX,dword ptr [ESP + 0xd0]
100018d2  50                   PUSH EAX
100018d3  e8e8300000           CALL 0x100049c0
100018d8  83c404               ADD ESP,0x4
100018db  3bc3                 CMP EAX,EBX
100018dd  7405                 JZ 0x100018e4
100018df  befdffffff           MOV ESI,0xfffffffd
100018e4  83ffff               CMP EDI,-0x1
100018e7  7407                 JZ 0x100018f0
100018e9  57                   PUSH EDI
100018ea  ff1588c20010         CALL dword ptr [0x1000c288]
100018f0  8bc6                 MOV EAX,ESI
100018f2  5d                   POP EBP
100018f3  5f                   POP EDI
100018f4  5e                   POP ESI
100018f5  5b                   POP EBX
100018f6  81c4b4000000         ADD ESP,0xb4
100018fc  c3                   RET
compiler_data_100018fd:
100018fd  db[3] 

; ==== FUNCTION FUN_10001900 entry=10001900 sig=undefined4 __stdcall FUN_10001900(void)
10001900  81ec14010000         SUB ESP,0x114
10001906  8d442410             LEA EAX,[ESP + 0x10]
1000190a  53                   PUSH EBX
1000190b  56                   PUSH ESI
1000190c  57                   PUSH EDI
1000190d  55                   PUSH EBP
1000190e  33f6                 XOR ESI,ESI
10001910  6804010000           PUSH 0x104
10001915  50                   PUSH EAX
10001916  ff1594c20010         CALL dword ptr [0x1000c294]
1000191c  85c0                 TEST EAX,EAX
1000191e  750d                 JNZ 0x1000192d
10001920  33c0                 XOR EAX,EAX
10001922  5d                   POP EBP
10001923  5f                   POP EDI
10001924  5e                   POP ESI
10001925  5b                   POP EBX
10001926  81c414010000         ADD ESP,0x114
1000192c  c3                   RET
1000192d  8d442420             LEA EAX,[ESP + 0x20]
10001931  6850820010           PUSH 0x10008250
10001936  50                   PUSH EAX
10001937  ff15c8c30010         CALL dword ptr [0x1000c3c8]
1000193d  8d4c241c             LEA ECX,[ESP + 0x1c]
10001941  8d442420             LEA EAX,[ESP + 0x20]
10001945  51                   PUSH ECX
10001946  33ed                 XOR EBP,EBP
10001948  50                   PUSH EAX
10001949  e8f0640000           CALL 0x10007e3e
1000194e  85c0                 TEST EAX,EAX
10001950  0f84ab000000         JZ 0x10001a01
10001956  50                   PUSH EAX
10001957  8bd8                 MOV EBX,EAX
10001959  6a40                 PUSH 0x40
1000195b  ff15a8c20010         CALL dword ptr [0x1000c2a8]
10001961  3bc5                 CMP EAX,EBP
10001963  8bf8                 MOV EDI,EAX
10001965  0f8496000000         JZ 0x10001a01
1000196b  8d442420             LEA EAX,[ESP + 0x20]
1000196f  57                   PUSH EDI
10001970  53                   PUSH EBX
10001971  55                   PUSH EBP
10001972  50                   PUSH EAX
10001973  e8c0640000           CALL 0x10007e38
10001978  85c0                 TEST EAX,EAX
1000197a  747e                 JZ 0x100019fa
1000197c  8d442414             LEA EAX,[ESP + 0x14]
10001980  8d4c2410             LEA ECX,[ESP + 0x10]
10001984  896c2410             MOV dword ptr [ESP + 0x10],EBP
10001988  50                   PUSH EAX
10001989  896c2418             MOV dword ptr [ESP + 0x18],EBP
1000198d  51                   PUSH ECX
1000198e  896c2420             MOV dword ptr [ESP + 0x20],EBP
10001992  684c820010           PUSH 0x1000824c
10001997  57                   PUSH EDI
10001998  e895640000           CALL 0x10007e32
1000199d  85c0                 TEST EAX,EAX
1000199f  7459                 JZ 0x100019fa
100019a1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100019a5  3bc5                 CMP EAX,EBP
100019a7  7451                 JZ 0x100019fa
100019a9  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100019ac  81f900000400         CMP ECX,0x40000
100019b2  7546                 JNZ 0x100019fa
100019b4  8b480c               MOV ECX,dword ptr [EAX + 0xc]
100019b7  83f901               CMP ECX,0x1
100019ba  753e                 JNZ 0x100019fa
100019bc  8d442414             LEA EAX,[ESP + 0x14]
100019c0  8d4c2418             LEA ECX,[ESP + 0x18]
100019c4  896c2414             MOV dword ptr [ESP + 0x14],EBP
100019c8  50                   PUSH EAX
100019c9  51                   PUSH ECX
100019ca  6824820010           PUSH 0x10008224
100019cf  57                   PUSH EDI
100019d0  e85d640000           CALL 0x10007e32
100019d5  85c0                 TEST EAX,EAX
100019d7  7421                 JZ 0x100019fa
100019d9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100019dd  3bc5                 CMP EAX,EBP
100019df  7419                 JZ 0x100019fa
100019e1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100019e5  680c820010           PUSH 0x1000820c
100019ea  50                   PUSH EAX
100019eb  ff1530c30010         CALL dword ptr [0x1000c330]
100019f1  85c0                 TEST EAX,EAX
100019f3  7505                 JNZ 0x100019fa
100019f5  be01000000           MOV ESI,0x1
100019fa  57                   PUSH EDI
100019fb  ff15a4c20010         CALL dword ptr [0x1000c2a4]
10001a01  8bc6                 MOV EAX,ESI
10001a03  5d                   POP EBP
10001a04  5f                   POP EDI
10001a05  5e                   POP ESI
10001a06  5b                   POP EBX
10001a07  81c414010000         ADD ESP,0x114
10001a0d  c3                   RET
compiler_data_10001a0e:
10001a0e  db[2] 

; ==== FUNCTION FUN_10001a10 entry=10001a10 sig=undefined4 __cdecl FUN_10001a10(char * param_1, char * param_2, LPSTR param_3, undefined4 param_4, LPCSTR param_5, uint param_6)
10001a10  83ec04               SUB ESP,0x4
10001a13  53                   PUSH EBX
10001a14  56                   PUSH ESI
10001a15  57                   PUSH EDI
10001a16  55                   PUSH EBP
10001a17  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10001a1b  8a4500               MOV AL,byte ptr [EBP]
10001a1e  84c0                 TEST AL,AL
10001a20  7414                 JZ 0x10001a36
10001a22  3c20                 CMP AL,0x20
10001a24  7408                 JZ 0x10001a2e
10001a26  3c09                 CMP AL,0x9
10001a28  7404                 JZ 0x10001a2e
10001a2a  3c0a                 CMP AL,0xa
10001a2c  7508                 JNZ 0x10001a36
10001a2e  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001a31  45                   INC EBP
10001a32  84c0                 TEST AL,AL
10001a34  75ec                 JNZ 0x10001a22
10001a36  8a4500               MOV AL,byte ptr [EBP]
10001a39  3c0a                 CMP AL,0xa
10001a3b  750d                 JNZ 0x10001a4a
10001a3d  b8ffffffff           MOV EAX,0xffffffff
10001a42  5d                   POP EBP
10001a43  5f                   POP EDI
10001a44  5e                   POP ESI
10001a45  5b                   POP EBX
10001a46  83c404               ADD ESP,0x4
10001a49  c3                   RET
10001a4a  3c5b                 CMP AL,0x5b
10001a4c  750d                 JNZ 0x10001a5b
10001a4e  b8ffffffff           MOV EAX,0xffffffff
10001a53  5d                   POP EBP
10001a54  5f                   POP EDI
10001a55  5e                   POP ESI
10001a56  5b                   POP EBX
10001a57  83c404               ADD ESP,0x4
10001a5a  c3                   RET
10001a5b  84c0                 TEST AL,AL
10001a5d  740c                 JZ 0x10001a6b
10001a5f  3c2c                 CMP AL,0x2c
10001a61  7408                 JZ 0x10001a6b
10001a63  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001a66  45                   INC EBP
10001a67  84c0                 TEST AL,AL
10001a69  75f4                 JNZ 0x10001a5f
10001a6b  8a4500               MOV AL,byte ptr [EBP]
10001a6e  84c0                 TEST AL,AL
10001a70  7420                 JZ 0x10001a92
10001a72  3c2c                 CMP AL,0x2c
10001a74  7501                 JNZ 0x10001a77
10001a76  45                   INC EBP
10001a77  8a4500               MOV AL,byte ptr [EBP]
10001a7a  84c0                 TEST AL,AL
10001a7c  7414                 JZ 0x10001a92
10001a7e  3c20                 CMP AL,0x20
10001a80  7408                 JZ 0x10001a8a
10001a82  3c09                 CMP AL,0x9
10001a84  7404                 JZ 0x10001a8a
10001a86  3c0a                 CMP AL,0xa
10001a88  7508                 JNZ 0x10001a92
10001a8a  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001a8d  45                   INC EBP
10001a8e  84c0                 TEST AL,AL
10001a90  75ec                 JNZ 0x10001a7e
10001a92  8bfd                 MOV EDI,EBP
10001a94  8a4500               MOV AL,byte ptr [EBP]
10001a97  84c0                 TEST AL,AL
10001a99  740c                 JZ 0x10001aa7
10001a9b  3c2c                 CMP AL,0x2c
10001a9d  7408                 JZ 0x10001aa7
10001a9f  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001aa2  45                   INC EBP
10001aa3  84c0                 TEST AL,AL
10001aa5  75f4                 JNZ 0x10001a9b
10001aa7  8bdd                 MOV EBX,EBP
10001aa9  8a45ff               MOV AL,byte ptr [EBP + -0x1]
10001aac  3c20                 CMP AL,0x20
10001aae  750d                 JNZ 0x10001abd
10001ab0  b820000000           MOV EAX,0x20
10001ab5  8a4bfe               MOV CL,byte ptr [EBX + -0x2]
10001ab8  4b                   DEC EBX
10001ab9  3ac8                 CMP CL,AL
10001abb  74f8                 JZ 0x10001ab5
10001abd  8a13                 MOV DL,byte ptr [EBX]
10001abf  b9ffffffff           MOV ECX,0xffffffff
10001ac4  2bc0                 SUB EAX,EAX
10001ac6  c60300               MOV byte ptr [EBX],0x0
10001ac9  f2ae                 SCASB.REPNE ES:EDI
10001acb  f7d1                 NOT ECX
10001acd  2bf9                 SUB EDI,ECX
10001acf  8bc1                 MOV EAX,ECX
10001ad1  c1e902               SHR ECX,0x2
10001ad4  8bf7                 MOV ESI,EDI
10001ad6  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10001ada  f3a5                 MOVSD.REP ES:EDI,ESI
10001adc  8bc8                 MOV ECX,EAX
10001ade  83e103               AND ECX,0x3
10001ae1  f3a4                 MOVSB.REP ES:EDI,ESI
10001ae3  8813                 MOV byte ptr [EBX],DL
10001ae5  8a4500               MOV AL,byte ptr [EBP]
10001ae8  84c0                 TEST AL,AL
10001aea  7418                 JZ 0x10001b04
10001aec  3c2c                 CMP AL,0x2c
10001aee  7501                 JNZ 0x10001af1
10001af0  45                   INC EBP
10001af1  8a4500               MOV AL,byte ptr [EBP]
10001af4  84c0                 TEST AL,AL
10001af6  7418                 JZ 0x10001b10
10001af8  3c2c                 CMP AL,0x2c
10001afa  7408                 JZ 0x10001b04
10001afc  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001aff  45                   INC EBP
10001b00  84c0                 TEST AL,AL
10001b02  75f4                 JNZ 0x10001af8
10001b04  8a4500               MOV AL,byte ptr [EBP]
10001b07  84c0                 TEST AL,AL
10001b09  7418                 JZ 0x10001b23
10001b0b  3c2c                 CMP AL,0x2c
10001b0d  7501                 JNZ 0x10001b10
10001b0f  45                   INC EBP
10001b10  8a4500               MOV AL,byte ptr [EBP]
10001b13  84c0                 TEST AL,AL
10001b15  7418                 JZ 0x10001b2f
10001b17  3c2c                 CMP AL,0x2c
10001b19  7408                 JZ 0x10001b23
10001b1b  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001b1e  45                   INC EBP
10001b1f  84c0                 TEST AL,AL
10001b21  75f4                 JNZ 0x10001b17
10001b23  8a4500               MOV AL,byte ptr [EBP]
10001b26  84c0                 TEST AL,AL
10001b28  7418                 JZ 0x10001b42
10001b2a  3c2c                 CMP AL,0x2c
10001b2c  7501                 JNZ 0x10001b2f
10001b2e  45                   INC EBP
10001b2f  8a4500               MOV AL,byte ptr [EBP]
10001b32  84c0                 TEST AL,AL
10001b34  7418                 JZ 0x10001b4e
10001b36  3c2c                 CMP AL,0x2c
10001b38  7408                 JZ 0x10001b42
10001b3a  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001b3d  45                   INC EBP
10001b3e  84c0                 TEST AL,AL
10001b40  75f4                 JNZ 0x10001b36
10001b42  8a4500               MOV AL,byte ptr [EBP]
10001b45  84c0                 TEST AL,AL
10001b47  7420                 JZ 0x10001b69
10001b49  3c2c                 CMP AL,0x2c
10001b4b  7501                 JNZ 0x10001b4e
10001b4d  45                   INC EBP
10001b4e  8a4500               MOV AL,byte ptr [EBP]
10001b51  84c0                 TEST AL,AL
10001b53  7414                 JZ 0x10001b69
10001b55  3c20                 CMP AL,0x20
10001b57  7408                 JZ 0x10001b61
10001b59  3c09                 CMP AL,0x9
10001b5b  7404                 JZ 0x10001b61
10001b5d  3c0a                 CMP AL,0xa
10001b5f  7508                 JNZ 0x10001b69
10001b61  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001b64  45                   INC EBP
10001b65  84c0                 TEST AL,AL
10001b67  75ec                 JNZ 0x10001b55
10001b69  8bc5                 MOV EAX,EBP
10001b6b  8a4d00               MOV CL,byte ptr [EBP]
10001b6e  84c9                 TEST CL,CL
10001b70  740d                 JZ 0x10001b7f
10001b72  80f92c               CMP CL,0x2c
10001b75  7408                 JZ 0x10001b7f
10001b77  8a4d01               MOV CL,byte ptr [EBP + 0x1]
10001b7a  45                   INC EBP
10001b7b  84c9                 TEST CL,CL
10001b7d  75f3                 JNZ 0x10001b72
10001b7f  8bf5                 MOV ESI,EBP
10001b81  8a4dff               MOV CL,byte ptr [EBP + -0x1]
10001b84  80f920               CMP CL,0x20
10001b87  750d                 JNZ 0x10001b96
10001b89  b920000000           MOV ECX,0x20
10001b8e  8a56fe               MOV DL,byte ptr [ESI + -0x2]
10001b91  4e                   DEC ESI
10001b92  3ad1                 CMP DL,CL
10001b94  74f8                 JZ 0x10001b8e
10001b96  8a1e                 MOV BL,byte ptr [ESI]
10001b98  50                   PUSH EAX
10001b99  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10001b9d  c60600               MOV byte ptr [ESI],0x0
10001ba0  50                   PUSH EAX
10001ba1  ff1524c30010         CALL dword ptr [0x1000c324]
10001ba7  881e                 MOV byte ptr [ESI],BL
10001ba9  8a4500               MOV AL,byte ptr [EBP]
10001bac  84c0                 TEST AL,AL
10001bae  7418                 JZ 0x10001bc8
10001bb0  3c2c                 CMP AL,0x2c
10001bb2  7501                 JNZ 0x10001bb5
10001bb4  45                   INC EBP
10001bb5  8a4500               MOV AL,byte ptr [EBP]
10001bb8  84c0                 TEST AL,AL
10001bba  7418                 JZ 0x10001bd4
10001bbc  3c2c                 CMP AL,0x2c
10001bbe  7408                 JZ 0x10001bc8
10001bc0  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001bc3  45                   INC EBP
10001bc4  84c0                 TEST AL,AL
10001bc6  75f4                 JNZ 0x10001bbc
10001bc8  8a4500               MOV AL,byte ptr [EBP]
10001bcb  84c0                 TEST AL,AL
10001bcd  7418                 JZ 0x10001be7
10001bcf  3c2c                 CMP AL,0x2c
10001bd1  7501                 JNZ 0x10001bd4
10001bd3  45                   INC EBP
10001bd4  8a4500               MOV AL,byte ptr [EBP]
10001bd7  84c0                 TEST AL,AL
10001bd9  7418                 JZ 0x10001bf3
10001bdb  3c2c                 CMP AL,0x2c
10001bdd  7408                 JZ 0x10001be7
10001bdf  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001be2  45                   INC EBP
10001be3  84c0                 TEST AL,AL
10001be5  75f4                 JNZ 0x10001bdb
10001be7  8a4500               MOV AL,byte ptr [EBP]
10001bea  84c0                 TEST AL,AL
10001bec  7418                 JZ 0x10001c06
10001bee  3c2c                 CMP AL,0x2c
10001bf0  7501                 JNZ 0x10001bf3
10001bf2  45                   INC EBP
10001bf3  8a4500               MOV AL,byte ptr [EBP]
10001bf6  84c0                 TEST AL,AL
10001bf8  7418                 JZ 0x10001c12
10001bfa  3c2c                 CMP AL,0x2c
10001bfc  7408                 JZ 0x10001c06
10001bfe  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001c01  45                   INC EBP
10001c02  84c0                 TEST AL,AL
10001c04  75f4                 JNZ 0x10001bfa
10001c06  8a4500               MOV AL,byte ptr [EBP]
10001c09  84c0                 TEST AL,AL
10001c0b  7418                 JZ 0x10001c25
10001c0d  3c2c                 CMP AL,0x2c
10001c0f  7501                 JNZ 0x10001c12
10001c11  45                   INC EBP
10001c12  8a4500               MOV AL,byte ptr [EBP]
10001c15  84c0                 TEST AL,AL
10001c17  7418                 JZ 0x10001c31
10001c19  3c2c                 CMP AL,0x2c
10001c1b  7408                 JZ 0x10001c25
10001c1d  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001c20  45                   INC EBP
10001c21  84c0                 TEST AL,AL
10001c23  75f4                 JNZ 0x10001c19
10001c25  8a4500               MOV AL,byte ptr [EBP]
10001c28  84c0                 TEST AL,AL
10001c2a  7418                 JZ 0x10001c44
10001c2c  3c2c                 CMP AL,0x2c
10001c2e  7501                 JNZ 0x10001c31
10001c30  45                   INC EBP
10001c31  8a4500               MOV AL,byte ptr [EBP]
10001c34  84c0                 TEST AL,AL
10001c36  7418                 JZ 0x10001c50
10001c38  3c2c                 CMP AL,0x2c
10001c3a  7408                 JZ 0x10001c44
10001c3c  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001c3f  45                   INC EBP
10001c40  84c0                 TEST AL,AL
10001c42  75f4                 JNZ 0x10001c38
10001c44  8a4500               MOV AL,byte ptr [EBP]
10001c47  84c0                 TEST AL,AL
10001c49  7418                 JZ 0x10001c63
10001c4b  3c2c                 CMP AL,0x2c
10001c4d  7501                 JNZ 0x10001c50
10001c4f  45                   INC EBP
10001c50  8a4500               MOV AL,byte ptr [EBP]
10001c53  84c0                 TEST AL,AL
10001c55  7418                 JZ 0x10001c6f
10001c57  3c2c                 CMP AL,0x2c
10001c59  7408                 JZ 0x10001c63
10001c5b  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001c5e  45                   INC EBP
10001c5f  84c0                 TEST AL,AL
10001c61  75f4                 JNZ 0x10001c57
10001c63  8a4500               MOV AL,byte ptr [EBP]
10001c66  84c0                 TEST AL,AL
10001c68  7418                 JZ 0x10001c82
10001c6a  3c2c                 CMP AL,0x2c
10001c6c  7501                 JNZ 0x10001c6f
10001c6e  45                   INC EBP
10001c6f  8a4500               MOV AL,byte ptr [EBP]
10001c72  84c0                 TEST AL,AL
10001c74  7418                 JZ 0x10001c8e
10001c76  3c2c                 CMP AL,0x2c
10001c78  7408                 JZ 0x10001c82
10001c7a  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001c7d  45                   INC EBP
10001c7e  84c0                 TEST AL,AL
10001c80  75f4                 JNZ 0x10001c76
10001c82  8a4500               MOV AL,byte ptr [EBP]
10001c85  84c0                 TEST AL,AL
10001c87  7418                 JZ 0x10001ca1
10001c89  3c2c                 CMP AL,0x2c
10001c8b  7501                 JNZ 0x10001c8e
10001c8d  45                   INC EBP
10001c8e  8a4500               MOV AL,byte ptr [EBP]
10001c91  84c0                 TEST AL,AL
10001c93  7418                 JZ 0x10001cad
10001c95  3c2c                 CMP AL,0x2c
10001c97  7408                 JZ 0x10001ca1
10001c99  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001c9c  45                   INC EBP
10001c9d  84c0                 TEST AL,AL
10001c9f  75f4                 JNZ 0x10001c95
10001ca1  8a4500               MOV AL,byte ptr [EBP]
10001ca4  84c0                 TEST AL,AL
10001ca6  7420                 JZ 0x10001cc8
10001ca8  3c2c                 CMP AL,0x2c
10001caa  7501                 JNZ 0x10001cad
10001cac  45                   INC EBP
10001cad  8a4500               MOV AL,byte ptr [EBP]
10001cb0  84c0                 TEST AL,AL
10001cb2  7414                 JZ 0x10001cc8
10001cb4  3c20                 CMP AL,0x20
10001cb6  7408                 JZ 0x10001cc0
10001cb8  3c09                 CMP AL,0x9
10001cba  7404                 JZ 0x10001cc0
10001cbc  3c0a                 CMP AL,0xa
10001cbe  7508                 JNZ 0x10001cc8
10001cc0  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001cc3  45                   INC EBP
10001cc4  84c0                 TEST AL,AL
10001cc6  75ec                 JNZ 0x10001cb4
10001cc8  8bc5                 MOV EAX,EBP
10001cca  8a4d00               MOV CL,byte ptr [EBP]
10001ccd  84c9                 TEST CL,CL
10001ccf  740d                 JZ 0x10001cde
10001cd1  80f92c               CMP CL,0x2c
10001cd4  7408                 JZ 0x10001cde
10001cd6  8a4d01               MOV CL,byte ptr [EBP + 0x1]
10001cd9  45                   INC EBP
10001cda  84c9                 TEST CL,CL
10001cdc  75f3                 JNZ 0x10001cd1
10001cde  8bf5                 MOV ESI,EBP
10001ce0  8a4dff               MOV CL,byte ptr [EBP + -0x1]
10001ce3  80f920               CMP CL,0x20
10001ce6  750d                 JNZ 0x10001cf5
10001ce8  b920000000           MOV ECX,0x20
10001ced  8a56fe               MOV DL,byte ptr [ESI + -0x2]
10001cf0  4e                   DEC ESI
10001cf1  3ad1                 CMP DL,CL
10001cf3  74f8                 JZ 0x10001ced
10001cf5  8a1e                 MOV BL,byte ptr [ESI]
10001cf7  50                   PUSH EAX
10001cf8  6864820010           PUSH 0x10008264
10001cfd  c60600               MOV byte ptr [ESI],0x0
10001d00  ff1530c30010         CALL dword ptr [0x1000c330]
10001d06  85c0                 TEST EAX,EAX
10001d08  881e                 MOV byte ptr [ESI],BL
10001d0a  740a                 JZ 0x10001d16
10001d0c  33c0                 XOR EAX,EAX
10001d0e  5d                   POP EBP
10001d0f  5f                   POP EDI
10001d10  5e                   POP ESI
10001d11  5b                   POP EBX
10001d12  83c404               ADD ESP,0x4
10001d15  c3                   RET
10001d16  8a4500               MOV AL,byte ptr [EBP]
10001d19  84c0                 TEST AL,AL
10001d1b  7420                 JZ 0x10001d3d
10001d1d  3c2c                 CMP AL,0x2c
10001d1f  7501                 JNZ 0x10001d22
10001d21  45                   INC EBP
10001d22  8a4500               MOV AL,byte ptr [EBP]
10001d25  84c0                 TEST AL,AL
10001d27  7414                 JZ 0x10001d3d
10001d29  3c20                 CMP AL,0x20
10001d2b  7408                 JZ 0x10001d35
10001d2d  3c09                 CMP AL,0x9
10001d2f  7404                 JZ 0x10001d35
10001d31  3c0a                 CMP AL,0xa
10001d33  7508                 JNZ 0x10001d3d
10001d35  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001d38  45                   INC EBP
10001d39  84c0                 TEST AL,AL
10001d3b  75ec                 JNZ 0x10001d29
10001d3d  8bfd                 MOV EDI,EBP
10001d3f  8a4500               MOV AL,byte ptr [EBP]
10001d42  84c0                 TEST AL,AL
10001d44  740c                 JZ 0x10001d52
10001d46  3c2c                 CMP AL,0x2c
10001d48  7408                 JZ 0x10001d52
10001d4a  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001d4d  45                   INC EBP
10001d4e  84c0                 TEST AL,AL
10001d50  75f4                 JNZ 0x10001d46
10001d52  8bdd                 MOV EBX,EBP
10001d54  8a45ff               MOV AL,byte ptr [EBP + -0x1]
10001d57  3c20                 CMP AL,0x20
10001d59  750d                 JNZ 0x10001d68
10001d5b  b820000000           MOV EAX,0x20
10001d60  8a4bfe               MOV CL,byte ptr [EBX + -0x2]
10001d63  4b                   DEC EBX
10001d64  3ac8                 CMP CL,AL
10001d66  74f8                 JZ 0x10001d60
10001d68  8a03                 MOV AL,byte ptr [EBX]
10001d6a  b9ffffffff           MOV ECX,0xffffffff
10001d6f  88442413             MOV byte ptr [ESP + 0x13],AL
10001d73  c60300               MOV byte ptr [EBX],0x0
10001d76  2bc0                 SUB EAX,EAX
10001d78  f2ae                 SCASB.REPNE ES:EDI
10001d7a  f7d1                 NOT ECX
10001d7c  2bf9                 SUB EDI,ECX
10001d7e  8bd1                 MOV EDX,ECX
10001d80  c1e902               SHR ECX,0x2
10001d83  8bf7                 MOV ESI,EDI
10001d85  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10001d89  8bf8                 MOV EDI,EAX
10001d8b  f3a5                 MOVSD.REP ES:EDI,ESI
10001d8d  8bca                 MOV ECX,EDX
10001d8f  50                   PUSH EAX
10001d90  83e103               AND ECX,0x3
10001d93  f3a4                 MOVSB.REP ES:EDI,ESI
10001d95  ff15c4c30010         CALL dword ptr [0x1000c3c4]
10001d9b  3b44242c             CMP EAX,dword ptr [ESP + 0x2c]
10001d9f  8a442413             MOV AL,byte ptr [ESP + 0x13]
10001da3  8803                 MOV byte ptr [EBX],AL
10001da5  760a                 JBE 0x10001db1
10001da7  33c0                 XOR EAX,EAX
10001da9  5d                   POP EBP
10001daa  5f                   POP EDI
10001dab  5e                   POP ESI
10001dac  5b                   POP EBX
10001dad  83c404               ADD ESP,0x4
10001db0  c3                   RET
10001db1  8a4500               MOV AL,byte ptr [EBP]
10001db4  84c0                 TEST AL,AL
10001db6  7420                 JZ 0x10001dd8
10001db8  3c2c                 CMP AL,0x2c
10001dba  7501                 JNZ 0x10001dbd
10001dbc  45                   INC EBP
10001dbd  8a4500               MOV AL,byte ptr [EBP]
10001dc0  84c0                 TEST AL,AL
10001dc2  7414                 JZ 0x10001dd8
10001dc4  3c20                 CMP AL,0x20
10001dc6  7408                 JZ 0x10001dd0
10001dc8  3c09                 CMP AL,0x9
10001dca  7404                 JZ 0x10001dd0
10001dcc  3c0a                 CMP AL,0xa
10001dce  7508                 JNZ 0x10001dd8
10001dd0  8a4501               MOV AL,byte ptr [EBP + 0x1]
10001dd3  45                   INC EBP
10001dd4  84c0                 TEST AL,AL
10001dd6  75ec                 JNZ 0x10001dc4
10001dd8  8bc5                 MOV EAX,EBP
10001dda  8a4d00               MOV CL,byte ptr [EBP]
10001ddd  84c9                 TEST CL,CL
10001ddf  740d                 JZ 0x10001dee
10001de1  80f92c               CMP CL,0x2c
10001de4  7408                 JZ 0x10001dee
10001de6  8a4d01               MOV CL,byte ptr [EBP + 0x1]
10001de9  45                   INC EBP
10001dea  84c9                 TEST CL,CL
10001dec  75f3                 JNZ 0x10001de1
10001dee  8a4dff               MOV CL,byte ptr [EBP + -0x1]
10001df1  80f920               CMP CL,0x20
10001df4  750d                 JNZ 0x10001e03
10001df6  b920000000           MOV ECX,0x20
10001dfb  8a55fe               MOV DL,byte ptr [EBP + -0x2]
10001dfe  4d                   DEC EBP
10001dff  3ad1                 CMP DL,CL
10001e01  74f8                 JZ 0x10001dfb
10001e03  8a5d00               MOV BL,byte ptr [EBP]
10001e06  50                   PUSH EAX
10001e07  685c820010           PUSH 0x1000825c
10001e0c  c6450000             MOV byte ptr [EBP],0x0
10001e10  ff1530c30010         CALL dword ptr [0x1000c330]
10001e16  85c0                 TEST EAX,EAX
10001e18  885d00               MOV byte ptr [EBP],BL
10001e1b  740a                 JZ 0x10001e27
10001e1d  33c0                 XOR EAX,EAX
10001e1f  5d                   POP EBP
10001e20  5f                   POP EDI
10001e21  5e                   POP ESI
10001e22  5b                   POP EBX
10001e23  83c404               ADD ESP,0x4
10001e26  c3                   RET
10001e27  b801000000           MOV EAX,0x1
10001e2c  5d                   POP EBP
10001e2d  5f                   POP EDI
10001e2e  5e                   POP ESI
10001e2f  5b                   POP EBX
10001e30  83c404               ADD ESP,0x4
10001e33  c3                   RET
compiler_data_10001e34:
10001e34  db[12] 

; ==== FUNCTION FUN_10001e40 entry=10001e40 sig=char __cdecl FUN_10001e40(uint * param_1, uint * param_2)
10001e40  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001e44  56                   PUSH ESI
10001e45  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001e49  90                   NOP
10001e4a  8b11                 MOV EDX,dword ptr [ECX]
10001e4c  8b06                 MOV EAX,dword ptr [ESI]
10001e4e  3bd0                 CMP EDX,EAX
10001e50  7304                 JNC 0x10001e56
10001e52  33c0                 XOR EAX,EAX
10001e54  5e                   POP ESI
10001e55  c3                   RET
10001e56  7607                 JBE 0x10001e5f
10001e58  b802000000           MOV EAX,0x2
10001e5d  5e                   POP ESI
10001e5e  c3                   RET
10001e5f  8b4904               MOV ECX,dword ptr [ECX + 0x4]
10001e62  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001e65  3bc1                 CMP EAX,ECX
10001e67  7604                 JBE 0x10001e6d
10001e69  33c0                 XOR EAX,EAX
10001e6b  5e                   POP ESI
10001e6c  c3                   RET
10001e6d  b802000000           MOV EAX,0x2
10001e72  5e                   POP ESI
10001e73  83d0ff               ADC EAX,-0x1
10001e76  c3                   RET
compiler_data_10001e77:
10001e77  db[9] 

; ==== FUNCTION FUN_10001e80 entry=10001e80 sig=BOOL __stdcall FUN_10001e80(LPCSTR param_1, LPCSTR param_2, int param_3)
10001e80  81ec60030000         SUB ESP,0x360
10001e86  53                   PUSH EBX
10001e87  56                   PUSH ESI
10001e88  57                   PUSH EDI
10001e89  55                   PUSH EBP
10001e8a  8bbc2478030000       MOV EDI,dword ptr [ESP + 0x378]
10001e91  57                   PUSH EDI
10001e92  e879f2ffff           CALL 0x10001110
10001e97  83c404               ADD ESP,0x4
10001e9a  85c0                 TEST EAX,EAX
10001e9c  7507                 JNZ 0x10001ea5
10001e9e  33c0                 XOR EAX,EAX
10001ea0  e982000000           JMP 0x10001f27
10001ea5  8bb42474030000       MOV ESI,dword ptr [ESP + 0x374]
10001eac  8b9c247c030000       MOV EBX,dword ptr [ESP + 0x37c]
10001eb3  6a00                 PUSH 0x0
10001eb5  57                   PUSH EDI
10001eb6  56                   PUSH ESI
10001eb7  ff15b0c20010         CALL dword ptr [0x1000c2b0]
10001ebd  8be8                 MOV EBP,EAX
10001ebf  85db                 TEST EBX,EBX
10001ec1  7562                 JNZ 0x10001f25
10001ec3  85ed                 TEST EBP,EBP
10001ec5  755e                 JNZ 0x10001f25
10001ec7  ff15acc20010         CALL dword ptr [0x1000c2ac]
10001ecd  89442410             MOV dword ptr [ESP + 0x10],EAX
10001ed1  6804010000           PUSH 0x104
10001ed6  83f870               CMP EAX,0x70
10001ed9  8d442418             LEA EAX,[ESP + 0x18]
10001edd  50                   PUSH EAX
10001ede  7407                 JZ 0x10001ee7
10001ee0  68ab130000           PUSH 0x13ab
10001ee5  eb05                 JMP 0x10001eec
10001ee7  68aa130000           PUSH 0x13aa
10001eec  e85f5f0000           CALL 0x10007e50
10001ef1  8d442414             LEA EAX,[ESP + 0x14]
10001ef5  57                   PUSH EDI
10001ef6  8d8c241c010000       LEA ECX,[ESP + 0x11c]
10001efd  56                   PUSH ESI
10001efe  50                   PUSH EAX
10001eff  51                   PUSH ECX
10001f00  ff15e4c30010         CALL dword ptr [0x1000c3e4]
10001f06  8d4c2420             LEA ECX,[ESP + 0x20]
10001f0a  8d942428010000       LEA EDX,[ESP + 0x128]
10001f11  83c410               ADD ESP,0x10
10001f14  51                   PUSH ECX
10001f15  57                   PUSH EDI
10001f16  52                   PUSH EDX
10001f17  6a15                 PUSH 0x15
10001f19  6a11                 PUSH 0x11
10001f1b  e82a5f0000           CALL 0x10007e4a
10001f20  83f804               CMP EAX,0x4
10001f23  748e                 JZ 0x10001eb3
10001f25  8bc5                 MOV EAX,EBP
10001f27  5d                   POP EBP
10001f28  5f                   POP EDI
10001f29  5e                   POP ESI
10001f2a  5b                   POP EBX
10001f2b  81c460030000         ADD ESP,0x360
10001f31  c20c00               RET 0xc
compiler_data_10001f34:
10001f34  db[12] 

; ==== FUNCTION FUN_10001f40 entry=10001f40 sig=uint __cdecl FUN_10001f40(char * param_1, LPCSTR param_2, uint param_3, undefined4 param_4, char * param_5)
10001f40  81ecd0030000         SUB ESP,0x3d0
10001f46  53                   PUSH EBX
10001f47  56                   PUSH ESI
10001f48  57                   PUSH EDI
10001f49  55                   PUSH EBP
10001f4a  33ff                 XOR EDI,EDI
10001f4c  8bac24e4030000       MOV EBP,dword ptr [ESP + 0x3e4]
10001f53  897c2418             MOV dword ptr [ESP + 0x18],EDI
10001f57  55                   PUSH EBP
10001f58  897c2420             MOV dword ptr [ESP + 0x20],EDI
10001f5c  897c2414             MOV dword ptr [ESP + 0x14],EDI
10001f60  897c2418             MOV dword ptr [ESP + 0x18],EDI
10001f64  e827f1ffff           CALL 0x10001090
10001f69  83c404               ADD ESP,0x4
10001f6c  8bd8                 MOV EBX,EAX
10001f6e  53                   PUSH EBX
10001f6f  e85cf1ffff           CALL 0x100010d0
10001f74  83c404               ADD ESP,0x4
10001f77  8bf0                 MOV ESI,EAX
10001f79  8d842450010000       LEA EAX,[ESP + 0x150]
10001f80  6870a30010           PUSH 0x1000a370
10001f85  50                   PUSH EAX
10001f86  ff1524c30010         CALL dword ptr [0x1000c324]
10001f8c  8d842450010000       LEA EAX,[ESP + 0x150]
10001f93  55                   PUSH EBP
10001f94  50                   PUSH EAX
10001f95  8b2dc8c30010         MOV EBP,dword ptr [0x1000c3c8]
10001f9b  ffd5                 CALL EBP
10001f9d  8b8c24f4030000       MOV ECX,dword ptr [ESP + 0x3f4]
10001fa4  8b8424f0030000       MOV EAX,dword ptr [ESP + 0x3f0]
10001fab  8d942450010000       LEA EDX,[ESP + 0x150]
10001fb2  51                   PUSH ECX
10001fb3  50                   PUSH EAX
10001fb4  52                   PUSH EDX
10001fb5  e866f8ffff           CALL 0x10001820
10001fba  83c40c               ADD ESP,0xc
10001fbd  85c0                 TEST EAX,EAX
10001fbf  0f8543030000         JNZ 0x10002308
10001fc5  8bbc24e8030000       MOV EDI,dword ptr [ESP + 0x3e8]
10001fcc  8d44244c             LEA EAX,[ESP + 0x4c]
10001fd0  57                   PUSH EDI
10001fd1  50                   PUSH EAX
10001fd2  ff1524c30010         CALL dword ptr [0x1000c324]
10001fd8  8d44244c             LEA EAX,[ESP + 0x4c]
10001fdc  53                   PUSH EBX
10001fdd  50                   PUSH EAX
10001fde  ffd5                 CALL EBP
10001fe0  68b8820010           PUSH 0x100082b8
10001fe5  8b2d30c30010         MOV EBP,dword ptr [0x1000c330]
10001feb  56                   PUSH ESI
10001fec  ffd5                 CALL EBP
10001fee  85c0                 TEST EAX,EAX
10001ff0  744d                 JZ 0x1000203f
10001ff2  68b4820010           PUSH 0x100082b4
10001ff7  56                   PUSH ESI
10001ff8  ffd5                 CALL EBP
10001ffa  85c0                 TEST EAX,EAX
10001ffc  7441                 JZ 0x1000203f
10001ffe  68b0820010           PUSH 0x100082b0
10002003  56                   PUSH ESI
10002004  ffd5                 CALL EBP
10002006  85c0                 TEST EAX,EAX
10002008  7435                 JZ 0x1000203f
1000200a  68ac820010           PUSH 0x100082ac
1000200f  56                   PUSH ESI
10002010  ffd5                 CALL EBP
10002012  85c0                 TEST EAX,EAX
10002014  7429                 JZ 0x1000203f
10002016  68a8820010           PUSH 0x100082a8
1000201b  56                   PUSH ESI
1000201c  ffd5                 CALL EBP
1000201e  85c0                 TEST EAX,EAX
10002020  741d                 JZ 0x1000203f
10002022  68a4820010           PUSH 0x100082a4
10002027  56                   PUSH ESI
10002028  ffd5                 CALL EBP
1000202a  85c0                 TEST EAX,EAX
1000202c  7411                 JZ 0x1000203f
1000202e  68a0820010           PUSH 0x100082a0
10002033  56                   PUSH ESI
10002034  be00000000           MOV ESI,0x0
10002039  ffd5                 CALL EBP
1000203b  85c0                 TEST EAX,EAX
1000203d  7505                 JNZ 0x10002044
1000203f  be01000000           MOV ESI,0x1
10002044  85f6                 TEST ESI,ESI
10002046  0f8479010000         JZ 0x100021c5
1000204c  6894820010           PUSH 0x10008294
10002051  53                   PUSH EBX
10002052  ffd5                 CALL EBP
10002054  85c0                 TEST EAX,EAX
10002056  0f8486000000         JZ 0x100020e2
1000205c  6888820010           PUSH 0x10008288
10002061  53                   PUSH EBX
10002062  ffd5                 CALL EBP
10002064  85c0                 TEST EAX,EAX
10002066  747a                 JZ 0x100020e2
10002068  8d44241c             LEA EAX,[ESP + 0x1c]
1000206c  8d4c2418             LEA ECX,[ESP + 0x18]
10002070  8d942450010000       LEA EDX,[ESP + 0x150]
10002077  50                   PUSH EAX
10002078  51                   PUSH ECX
10002079  52                   PUSH EDX
1000207a  e8d75d0000           CALL 0x10007e56
1000207f  83c40c               ADD ESP,0xc
10002082  85c0                 TEST EAX,EAX
10002084  750d                 JNZ 0x10002093
10002086  33c0                 XOR EAX,EAX
10002088  5d                   POP EBP
10002089  5f                   POP EDI
1000208a  5e                   POP ESI
1000208b  5b                   POP EBX
1000208c  81c4d0030000         ADD ESP,0x3d0
10002092  c3                   RET
10002093  8d442414             LEA EAX,[ESP + 0x14]
10002097  8d4c2410             LEA ECX,[ESP + 0x10]
1000209b  8d54244c             LEA EDX,[ESP + 0x4c]
1000209f  50                   PUSH EAX
100020a0  51                   PUSH ECX
100020a1  52                   PUSH EDX
100020a2  e8af5d0000           CALL 0x10007e56
100020a7  83c40c               ADD ESP,0xc
100020aa  6878820010           PUSH 0x10008278
100020af  53                   PUSH EBX
100020b0  ffd5                 CALL EBP
100020b2  85c0                 TEST EAX,EAX
100020b4  0f85ad000000         JNZ 0x10002167
100020ba  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100020be  3d0a000400           CMP EAX,0x4000a
100020c3  0f859e000000         JNZ 0x10002167
100020c9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100020cd  3d8a050000           CMP EAX,0x58a
100020d2  0f858f000000         JNZ 0x10002167
100020d8  b802000000           MOV EAX,0x2
100020dd  e997000000           JMP 0x10002179
100020e2  8d44244c             LEA EAX,[ESP + 0x4c]
100020e6  50                   PUSH EAX
100020e7  e8e4efffff           CALL 0x100010d0
100020ec  83c404               ADD ESP,0x4
100020ef  68a0820010           PUSH 0x100082a0
100020f4  50                   PUSH EAX
100020f5  ff1524c30010         CALL dword ptr [0x1000c324]
100020fb  e8445d0000           CALL 0x10007e44
10002100  85c0                 TEST EAX,EAX
10002102  7419                 JZ 0x1000211d
10002104  6894820010           PUSH 0x10008294
10002109  53                   PUSH EBX
1000210a  ffd5                 CALL EBP
1000210c  85c0                 TEST EAX,EAX
1000210e  7526                 JNZ 0x10002136
10002110  33c0                 XOR EAX,EAX
10002112  5d                   POP EBP
10002113  5f                   POP EDI
10002114  5e                   POP ESI
10002115  5b                   POP EBX
10002116  81c4d0030000         ADD ESP,0x3d0
1000211c  c3                   RET
1000211d  6888820010           PUSH 0x10008288
10002122  53                   PUSH EBX
10002123  ffd5                 CALL EBP
10002125  85c0                 TEST EAX,EAX
10002127  750d                 JNZ 0x10002136
10002129  33c0                 XOR EAX,EAX
1000212b  5d                   POP EBP
1000212c  5f                   POP EDI
1000212d  5e                   POP ESI
1000212e  5b                   POP EBX
1000212f  81c4d0030000         ADD ESP,0x3d0
10002135  c3                   RET
10002136  b804000000           MOV EAX,0x4
1000213b  8d4c2414             LEA ECX,[ESP + 0x14]
1000213f  8d542410             LEA EDX,[ESP + 0x10]
10002143  51                   PUSH ECX
10002144  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10002148  52                   PUSH EDX
10002149  89442424             MOV dword ptr [ESP + 0x24],EAX
1000214d  e85f140000           CALL 0x100035b1
10002152  85c0                 TEST EAX,EAX
10002154  0f8550ffffff         JNZ 0x100020aa
1000215a  33c0                 XOR EAX,EAX
1000215c  5d                   POP EBP
1000215d  5f                   POP EDI
1000215e  5e                   POP ESI
1000215f  5b                   POP EBX
10002160  81c4d0030000         ADD ESP,0x3d0
10002166  c3                   RET
10002167  8d442418             LEA EAX,[ESP + 0x18]
1000216b  8d4c2410             LEA ECX,[ESP + 0x10]
1000216f  50                   PUSH EAX
10002170  51                   PUSH ECX
10002171  e8cafcffff           CALL 0x10001e40
10002176  83c408               ADD ESP,0x8
10002179  85c0                 TEST EAX,EAX
1000217b  740a                 JZ 0x10002187
1000217d  83f801               CMP EAX,0x1
10002180  7424                 JZ 0x100021a6
10002182  e9de000000           JMP 0x10002265
10002187  8b8424ec030000       MOV EAX,dword ptr [ESP + 0x3ec]
1000218e  a900000040           TEST EAX,0x40000000
10002193  0f85cc000000         JNZ 0x10002265
10002199  33c0                 XOR EAX,EAX
1000219b  5d                   POP EBP
1000219c  5f                   POP EDI
1000219d  5e                   POP ESI
1000219e  5b                   POP EBX
1000219f  81c4d0030000         ADD ESP,0x3d0
100021a5  c3                   RET
100021a6  8b8424ec030000       MOV EAX,dword ptr [ESP + 0x3ec]
100021ad  a980000040           TEST EAX,0x40000080
100021b2  0f85ad000000         JNZ 0x10002265
100021b8  33c0                 XOR EAX,EAX
100021ba  5d                   POP EBP
100021bb  5f                   POP EDI
100021bc  5e                   POP ESI
100021bd  5b                   POP EBX
100021be  81c4d0030000         ADD ESP,0x3d0
100021c4  c3                   RET
100021c5  8d842458030000       LEA EAX,[ESP + 0x358]
100021cc  6a00                 PUSH 0x0
100021ce  8d4c2450             LEA ECX,[ESP + 0x50]
100021d2  50                   PUSH EAX
100021d3  51                   PUSH ECX
100021d4  ff15a0c20010         CALL dword ptr [0x1000c2a0]
100021da  83f8ff               CMP EAX,-0x1
100021dd  8bd8                 MOV EBX,EAX
100021df  0f8480000000         JZ 0x10002265
100021e5  8d442430             LEA EAX,[ESP + 0x30]
100021e9  8b2d9cc20010         MOV EBP,dword ptr [0x1000c29c]
100021ef  50                   PUSH EAX
100021f0  6a00                 PUSH 0x0
100021f2  6a00                 PUSH 0x0
100021f4  53                   PUSH EBX
100021f5  ffd5                 CALL EBP
100021f7  53                   PUSH EBX
100021f8  85c0                 TEST EAX,EAX
100021fa  7516                 JNZ 0x10002212
100021fc  ff1588c20010         CALL dword ptr [0x1000c288]
10002202  b8fcffffff           MOV EAX,0xfffffffc
10002207  5d                   POP EBP
10002208  5f                   POP EDI
10002209  5e                   POP ESI
1000220a  5b                   POP EBX
1000220b  81c4d0030000         ADD ESP,0x3d0
10002211  c3                   RET
10002212  ff1588c20010         CALL dword ptr [0x1000c288]
10002218  8d442438             LEA EAX,[ESP + 0x38]
1000221c  8d4c2430             LEA ECX,[ESP + 0x30]
10002220  50                   PUSH EAX
10002221  51                   PUSH ECX
10002222  ff1598c20010         CALL dword ptr [0x1000c298]
10002228  8d4c2420             LEA ECX,[ESP + 0x20]
1000222c  8d442438             LEA EAX,[ESP + 0x38]
10002230  51                   PUSH ECX
10002231  50                   PUSH EAX
10002232  ff1590c20010         CALL dword ptr [0x1000c290]
10002238  33c0                 XOR EAX,EAX
1000223a  668b442426           MOV AX,word ptr [ESP + 0x26]
1000223f  50                   PUSH EAX
10002240  33c0                 XOR EAX,EAX
10002242  668b442426           MOV AX,word ptr [ESP + 0x26]
10002247  8d4c2444             LEA ECX,[ESP + 0x44]
1000224b  50                   PUSH EAX
1000224c  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10002250  25ffff0000           AND EAX,0xffff
10002255  50                   PUSH EAX
10002256  68fc810010           PUSH 0x100081fc
1000225b  51                   PUSH ECX
1000225c  ff15e4c30010         CALL dword ptr [0x1000c3e4]
10002262  83c414               ADD ESP,0x14
10002265  8d842454020000       LEA EAX,[ESP + 0x254]
1000226c  50                   PUSH EAX
1000226d  6a00                 PUSH 0x0
1000226f  6874820010           PUSH 0x10008274
10002274  57                   PUSH EDI
10002275  ff15bcc20010         CALL dword ptr [0x1000c2bc]
1000227b  85c0                 TEST EAX,EAX
1000227d  7510                 JNZ 0x1000228f
1000227f  b8f8ffffff           MOV EAX,0xfffffff8
10002284  5d                   POP EBP
10002285  5f                   POP EDI
10002286  5e                   POP ESI
10002287  5b                   POP EBX
10002288  81c4d0030000         ADD ESP,0x3d0
1000228e  c3                   RET
1000228f  8d842454020000       LEA EAX,[ESP + 0x254]
10002296  6a00                 PUSH 0x0
10002298  8d8c2454010000       LEA ECX,[ESP + 0x154]
1000229f  50                   PUSH EAX
100022a0  51                   PUSH ECX
100022a1  e8dafbffff           CALL 0x10001e80
100022a6  8d8c2454020000       LEA ECX,[ESP + 0x254]
100022ad  6880000000           PUSH 0x80
100022b2  51                   PUSH ECX
100022b3  8b3db8c20010         MOV EDI,dword ptr [0x1000c2b8]
100022b9  ffd7                 CALL EDI
100022bb  8d4c244c             LEA ECX,[ESP + 0x4c]
100022bf  6880000000           PUSH 0x80
100022c4  51                   PUSH ECX
100022c5  ffd7                 CALL EDI
100022c7  8d842454020000       LEA EAX,[ESP + 0x254]
100022ce  68c0950010           PUSH 0x100095c0
100022d3  8d4c2450             LEA ECX,[ESP + 0x50]
100022d7  50                   PUSH EAX
100022d8  51                   PUSH ECX
100022d9  8b3db4c20010         MOV EDI,dword ptr [0x1000c2b4]
100022df  686c820010           PUSH 0x1000826c
100022e4  ffd7                 CALL EDI
100022e6  68c0950010           PUSH 0x100095c0
100022eb  6a00                 PUSH 0x0
100022ed  6a00                 PUSH 0x0
100022ef  6a00                 PUSH 0x0
100022f1  ffd7                 CALL EDI
100022f3  6a00                 PUSH 0x0
100022f5  6a00                 PUSH 0x0
100022f7  6a00                 PUSH 0x0
100022f9  6a00                 PUSH 0x0
100022fb  6a00                 PUSH 0x0
100022fd  e8485b0000           CALL 0x10007e4a
10002302  83fe01               CMP ESI,0x1
10002305  1bc0                 SBB EAX,EAX
10002307  40                   INC EAX
10002308  5d                   POP EBP
10002309  5f                   POP EDI
1000230a  5e                   POP ESI
1000230b  5b                   POP EBX
1000230c  81c4d0030000         ADD ESP,0x3d0
10002312  c3                   RET
compiler_data_10002313:
10002313  db[13] 

; ==== FUNCTION FUN_10002320 entry=10002320 sig=int __cdecl FUN_10002320(uint param_1, LPCSTR param_2, FILE * param_3)
10002320  81ec20020000         SUB ESP,0x220
10002326  53                   PUSH EBX
10002327  56                   PUSH ESI
10002328  8bb42434020000       MOV ESI,dword ptr [ESP + 0x234]
1000232f  57                   PUSH EDI
10002330  55                   PUSH EBP
10002331  33ff                 XOR EDI,EDI
10002333  8d84242c010000       LEA EAX,[ESP + 0x12c]
1000233a  56                   PUSH ESI
1000233b  6804010000           PUSH 0x104
10002340  50                   PUSH EAX
10002341  e88a260000           CALL 0x100049d0
10002346  83c40c               ADD ESP,0xc
10002349  85c0                 TEST EAX,EAX
1000234b  0f84fd000000         JZ 0x1000244e
10002351  8b1d30c30010         MOV EBX,dword ptr [0x1000c330]
10002357  8a84242c010000       MOV AL,byte ptr [ESP + 0x12c]
1000235e  3c0a                 CMP AL,0xa
10002360  0f84e8000000         JZ 0x1000244e
10002366  8d442410             LEA EAX,[ESP + 0x10]
1000236a  6a0b                 PUSH 0xb
1000236c  8d4c2420             LEA ECX,[ESP + 0x20]
10002370  50                   PUSH EAX
10002371  8d542430             LEA EDX,[ESP + 0x30]
10002375  6a0b                 PUSH 0xb
10002377  8d842438010000       LEA EAX,[ESP + 0x138]
1000237e  51                   PUSH ECX
1000237f  52                   PUSH EDX
10002380  50                   PUSH EAX
10002381  e88af6ffff           CALL 0x10001a10
10002386  83c418               ADD ESP,0x18
10002389  85c0                 TEST EAX,EAX
1000238b  0f849f000000         JZ 0x10002430
10002391  0f8cb7000000         JL 0x1000244e
10002397  6a00                 PUSH 0x0
10002399  33ed                 XOR EBP,EBP
1000239b  6a00                 PUSH 0x0
1000239d  6a00                 PUSH 0x0
1000239f  6a00                 PUSH 0x0
100023a1  6a00                 PUSH 0x0
100023a3  e8a25a0000           CALL 0x10007e4a
100023a8  8d442428             LEA EAX,[ESP + 0x28]
100023ac  68e8820010           PUSH 0x100082e8
100023b1  50                   PUSH EAX
100023b2  ffd3                 CALL EBX
100023b4  85c0                 TEST EAX,EAX
100023b6  7430                 JZ 0x100023e8
100023b8  8d442428             LEA EAX,[ESP + 0x28]
100023bc  68d4820010           PUSH 0x100082d4
100023c1  50                   PUSH EAX
100023c2  ffd3                 CALL EBX
100023c4  85c0                 TEST EAX,EAX
100023c6  7420                 JZ 0x100023e8
100023c8  8d442428             LEA EAX,[ESP + 0x28]
100023cc  6878820010           PUSH 0x10008278
100023d1  50                   PUSH EAX
100023d2  ffd3                 CALL EBX
100023d4  85c0                 TEST EAX,EAX
100023d6  7410                 JZ 0x100023e8
100023d8  8d442428             LEA EAX,[ESP + 0x28]
100023dc  68bc820010           PUSH 0x100082bc
100023e1  50                   PUSH EAX
100023e2  ffd3                 CALL EBX
100023e4  85c0                 TEST EAX,EAX
100023e6  7512                 JNZ 0x100023fa
100023e8  e8575a0000           CALL 0x10007e44
100023ed  85c0                 TEST EAX,EAX
100023ef  750e                 JNZ 0x100023ff
100023f1  e80af5ffff           CALL 0x10001900
100023f6  85c0                 TEST EAX,EAX
100023f8  7505                 JNZ 0x100023ff
100023fa  bd01000000           MOV EBP,0x1
100023ff  85ed                 TEST EBP,EBP
10002401  742d                 JZ 0x10002430
10002403  8d442410             LEA EAX,[ESP + 0x10]
10002407  8d4c241c             LEA ECX,[ESP + 0x1c]
1000240b  8b942434020000       MOV EDX,dword ptr [ESP + 0x234]
10002412  50                   PUSH EAX
10002413  8b84243c020000       MOV EAX,dword ptr [ESP + 0x23c]
1000241a  51                   PUSH ECX
1000241b  8d4c2430             LEA ECX,[ESP + 0x30]
1000241f  52                   PUSH EDX
10002420  50                   PUSH EAX
10002421  51                   PUSH ECX
10002422  e819fbffff           CALL 0x10001f40
10002427  83c414               ADD ESP,0x14
1000242a  85c0                 TEST EAX,EAX
1000242c  7c02                 JL 0x10002430
1000242e  03f8                 ADD EDI,EAX
10002430  8d84242c010000       LEA EAX,[ESP + 0x12c]
10002437  56                   PUSH ESI
10002438  6804010000           PUSH 0x104
1000243d  50                   PUSH EAX
1000243e  e88d250000           CALL 0x100049d0
10002443  83c40c               ADD ESP,0xc
10002446  85c0                 TEST EAX,EAX
10002448  0f8509ffffff         JNZ 0x10002357
1000244e  8bc7                 MOV EAX,EDI
10002450  5d                   POP EBP
10002451  5f                   POP EDI
10002452  5e                   POP ESI
10002453  5b                   POP EBX
10002454  81c420020000         ADD ESP,0x220
1000245a  c3                   RET
compiler_data_1000245b:
1000245b  db[5] 

; ==== FUNCTION FUN_10002460 entry=10002460 sig=undefined4 __stdcall FUN_10002460(void)
10002460  83ec10               SUB ESP,0x10
10002463  8d442400             LEA EAX,[ESP]
10002467  53                   PUSH EBX
10002468  56                   PUSH ESI
10002469  57                   PUSH EDI
1000246a  50                   PUSH EAX
1000246b  8b3d64c20010         MOV EDI,dword ptr [0x1000c264]
10002471  683c830010           PUSH 0x1000833c
10002476  6802000080           PUSH 0x80000002
1000247b  ffd7                 CALL EDI
1000247d  85c0                 TEST EAX,EAX
1000247f  7421                 JZ 0x100024a2
10002481  8d44240c             LEA EAX,[ESP + 0xc]
10002485  8b355cc20010         MOV ESI,dword ptr [0x1000c25c]
1000248b  50                   PUSH EAX
1000248c  683c830010           PUSH 0x1000833c
10002491  6802000080           PUSH 0x80000002
10002496  ffd6                 CALL ESI
10002498  85c0                 TEST EAX,EAX
1000249a  0f8511010000         JNZ 0x100025b1
100024a0  eb06                 JMP 0x100024a8
100024a2  8b355cc20010         MOV ESI,dword ptr [0x1000c25c]
100024a8  8d442410             LEA EAX,[ESP + 0x10]
100024ac  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100024b0  50                   PUSH EAX
100024b1  682c830010           PUSH 0x1000832c
100024b6  51                   PUSH ECX
100024b7  ffd6                 CALL ESI
100024b9  85c0                 TEST EAX,EAX
100024bb  0f85f0000000         JNZ 0x100025b1
100024c1  6804010000           PUSH 0x104
100024c6  6858a00010           PUSH 0x1000a058
100024cb  68e9030000           PUSH 0x3e9
100024d0  e87b590000           CALL 0x10007e50
100024d5  85c0                 TEST EAX,EAX
100024d7  0f84d4000000         JZ 0x100025b1
100024dd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100024e1  6804010000           PUSH 0x104
100024e6  6858a00010           PUSH 0x1000a058
100024eb  8b3560c20010         MOV ESI,dword ptr [0x1000c260]
100024f1  6a01                 PUSH 0x1
100024f3  6a00                 PUSH 0x0
100024f5  6820830010           PUSH 0x10008320
100024fa  50                   PUSH EAX
100024fb  ffd6                 CALL ESI
100024fd  85c0                 TEST EAX,EAX
100024ff  0f85ac000000         JNZ 0x100025b1
10002505  8d442414             LEA EAX,[ESP + 0x14]
10002509  50                   PUSH EAX
1000250a  6834810010           PUSH 0x10008134
1000250f  6802000080           PUSH 0x80000002
10002514  ffd7                 CALL EDI
10002516  85c0                 TEST EAX,EAX
10002518  0f8593000000         JNZ 0x100025b1
1000251e  c744241804010000     MOV dword ptr [ESP + 0x18],0x104
10002526  8d442418             LEA EAX,[ESP + 0x18]
1000252a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000252e  50                   PUSH EAX
1000252f  6858a00010           PUSH 0x1000a058
10002534  6a00                 PUSH 0x0
10002536  6a00                 PUSH 0x0
10002538  6824810010           PUSH 0x10008124
1000253d  51                   PUSH ECX
1000253e  ff1568c20010         CALL dword ptr [0x1000c268]
10002544  85c0                 TEST EAX,EAX
10002546  7569                 JNZ 0x100025b1
10002548  6804830010           PUSH 0x10008304
1000254d  6858a00010           PUSH 0x1000a058
10002552  ff15c8c30010         CALL dword ptr [0x1000c3c8]
10002558  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000255c  6804010000           PUSH 0x104
10002561  6858a00010           PUSH 0x1000a058
10002566  6a01                 PUSH 0x1
10002568  6a00                 PUSH 0x0
1000256a  68f4820010           PUSH 0x100082f4
1000256f  50                   PUSH EAX
10002570  ffd6                 CALL ESI
10002572  85c0                 TEST EAX,EAX
10002574  753b                 JNZ 0x100025b1
10002576  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000257a  85c0                 TEST EAX,EAX
1000257c  740b                 JZ 0x10002589
1000257e  50                   PUSH EAX
1000257f  8b356cc20010         MOV ESI,dword ptr [0x1000c26c]
10002585  ffd6                 CALL ESI
10002587  eb06                 JMP 0x1000258f
10002589  8b356cc20010         MOV ESI,dword ptr [0x1000c26c]
1000258f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002593  85c0                 TEST EAX,EAX
10002595  7403                 JZ 0x1000259a
10002597  50                   PUSH EAX
10002598  ffd6                 CALL ESI
1000259a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000259e  85c0                 TEST EAX,EAX
100025a0  7403                 JZ 0x100025a5
100025a2  50                   PUSH EAX
100025a3  ffd6                 CALL ESI
100025a5  b801000000           MOV EAX,0x1
100025aa  5f                   POP EDI
100025ab  5e                   POP ESI
100025ac  5b                   POP EBX
100025ad  83c410               ADD ESP,0x10
100025b0  c3                   RET
100025b1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100025b5  85c0                 TEST EAX,EAX
100025b7  740b                 JZ 0x100025c4
100025b9  50                   PUSH EAX
100025ba  8b356cc20010         MOV ESI,dword ptr [0x1000c26c]
100025c0  ffd6                 CALL ESI
100025c2  eb06                 JMP 0x100025ca
100025c4  8b356cc20010         MOV ESI,dword ptr [0x1000c26c]
100025ca  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100025ce  85c0                 TEST EAX,EAX
100025d0  7403                 JZ 0x100025d5
100025d2  50                   PUSH EAX
100025d3  ffd6                 CALL ESI
100025d5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100025d9  85c0                 TEST EAX,EAX
100025db  7403                 JZ 0x100025e0
100025dd  50                   PUSH EAX
100025de  ffd6                 CALL ESI
100025e0  33c0                 XOR EAX,EAX
100025e2  5f                   POP EDI
100025e3  5e                   POP ESI
100025e4  5b                   POP EBX
100025e5  83c410               ADD ESP,0x10
100025e8  c3                   RET
compiler_data_100025e9:
100025e9  db[7] 

; ==== FUNCTION FUN_100025f0 entry=100025f0 sig=uint __cdecl FUN_100025f0(uint param_1)
100025f0  81ec10010000         SUB ESP,0x110
100025f6  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
100025fe  53                   PUSH EBX
100025ff  56                   PUSH ESI
10002600  57                   PUSH EDI
10002601  55                   PUSH EBP
10002602  68ac840010           PUSH 0x100084ac
10002607  e8b4ecffff           CALL 0x100012c0
1000260c  50                   PUSH EAX
1000260d  68a8840010           PUSH 0x100084a8
10002612  68a0840010           PUSH 0x100084a0
10002617  a164a20010           MOV EAX,[0x1000a264]
1000261c  50                   PUSH EAX
1000261d  ff15e4c30010         CALL dword ptr [0x1000c3e4]
10002623  83c414               ADD ESP,0x14
10002626  689c840010           PUSH 0x1000849c
1000262b  6860a10010           PUSH 0x1000a160
10002630  e8fb240000           CALL 0x10004b30
10002635  89442418             MOV dword ptr [ESP + 0x18],EAX
10002639  83c408               ADD ESP,0x8
1000263c  85c0                 TEST EAX,EAX
1000263e  7527                 JNZ 0x10002667
10002640  6890840010           PUSH 0x10008490
10002645  a164a20010           MOV EAX,[0x1000a264]
1000264a  50                   PUSH EAX
1000264b  ff1524c30010         CALL dword ptr [0x1000c324]
10002651  689c840010           PUSH 0x1000849c
10002656  6860a10010           PUSH 0x1000a160
1000265b  e8d0240000           CALL 0x10004b30
10002660  89442418             MOV dword ptr [ESP + 0x18],EAX
10002664  83c408               ADD ESP,0x8
10002667  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000266b  85c0                 TEST EAX,EAX
1000266d  7510                 JNZ 0x1000267f
1000266f  b8f9ffffff           MOV EAX,0xfffffff9
10002674  5d                   POP EBP
10002675  5f                   POP EDI
10002676  5e                   POP ESI
10002677  5b                   POP EBX
10002678  81c410010000         ADD ESP,0x110
1000267e  c3                   RET
1000267f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002683  8d4c241c             LEA ECX,[ESP + 0x1c]
10002687  50                   PUSH EAX
10002688  6804010000           PUSH 0x104
1000268d  51                   PUSH ECX
1000268e  e83d230000           CALL 0x100049d0
10002693  83c40c               ADD ESP,0xc
10002696  85c0                 TEST EAX,EAX
10002698  0f8451010000         JZ 0x100027ef
1000269e  8b3dc0c20010         MOV EDI,dword ptr [0x1000c2c0]
100026a4  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
100026a8  bb5d000000           MOV EBX,0x5d
100026ad  6a00                 PUSH 0x0
100026af  6a00                 PUSH 0x0
100026b1  6a00                 PUSH 0x0
100026b3  6a00                 PUSH 0x0
100026b5  6a00                 PUSH 0x0
100026b7  e88e570000           CALL 0x10007e4a
100026bc  8d44241c             LEA EAX,[ESP + 0x1c]
100026c0  50                   PUSH EAX
100026c1  ff15c4c30010         CALL dword ptr [0x1000c3c4]
100026c7  385c041c             CMP byte ptr [ESP + EAX*0x1 + 0x1c],BL
100026cb  7411                 JZ 0x100026de
100026cd  85c0                 TEST EAX,EAX
100026cf  0f84fb000000         JZ 0x100027d0
100026d5  8a4c041b             MOV CL,byte ptr [ESP + EAX*0x1 + 0x1b]
100026d9  48                   DEC EAX
100026da  3acb                 CMP CL,BL
100026dc  75ef                 JNZ 0x100026cd
100026de  85c0                 TEST EAX,EAX
100026e0  0f84ea000000         JZ 0x100027d0
100026e6  c644041d00           MOV byte ptr [ESP + EAX*0x1 + 0x1d],0x0
100026eb  8d74241c             LEA ESI,[ESP + 0x1c]
100026ef  8a44241c             MOV AL,byte ptr [ESP + 0x1c]
100026f3  84c0                 TEST AL,AL
100026f5  7414                 JZ 0x1000270b
100026f7  3c20                 CMP AL,0x20
100026f9  7408                 JZ 0x10002703
100026fb  3c09                 CMP AL,0x9
100026fd  7404                 JZ 0x10002703
100026ff  3c0a                 CMP AL,0xa
10002701  7508                 JNZ 0x1000270b
10002703  8a4601               MOV AL,byte ptr [ESI + 0x1]
10002706  46                   INC ESI
10002707  84c0                 TEST AL,AL
10002709  75ec                 JNZ 0x100026f7
1000270b  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10002713  6878840010           PUSH 0x10008478
10002718  56                   PUSH ESI
10002719  ffd7                 CALL EDI
1000271b  85c0                 TEST EAX,EAX
1000271d  747e                 JZ 0x1000279d
1000271f  6858840010           PUSH 0x10008458
10002724  56                   PUSH ESI
10002725  ffd7                 CALL EDI
10002727  85c0                 TEST EAX,EAX
10002729  7472                 JZ 0x1000279d
1000272b  6838840010           PUSH 0x10008438
10002730  56                   PUSH ESI
10002731  ffd7                 CALL EDI
10002733  85c0                 TEST EAX,EAX
10002735  7466                 JZ 0x1000279d
10002737  6814840010           PUSH 0x10008414
1000273c  56                   PUSH ESI
1000273d  ffd7                 CALL EDI
1000273f  85c0                 TEST EAX,EAX
10002741  745a                 JZ 0x1000279d
10002743  68f4830010           PUSH 0x100083f4
10002748  56                   PUSH ESI
10002749  ffd7                 CALL EDI
1000274b  85c0                 TEST EAX,EAX
1000274d  744e                 JZ 0x1000279d
1000274f  68d0830010           PUSH 0x100083d0
10002754  56                   PUSH ESI
10002755  ffd7                 CALL EDI
10002757  85c0                 TEST EAX,EAX
10002759  7442                 JZ 0x1000279d
1000275b  68b4830010           PUSH 0x100083b4
10002760  56                   PUSH ESI
10002761  ffd7                 CALL EDI
10002763  85c0                 TEST EAX,EAX
10002765  7507                 JNZ 0x1000276e
10002767  bd68a20010           MOV EBP,0x1000a268
1000276c  eb34                 JMP 0x100027a2
1000276e  688c830010           PUSH 0x1000838c
10002773  56                   PUSH ESI
10002774  ffd7                 CALL EDI
10002776  85c0                 TEST EAX,EAX
10002778  7510                 JNZ 0x1000278a
1000277a  e851edffff           CALL 0x100014d0
1000277f  85c0                 TEST EAX,EAX
10002781  7427                 JZ 0x100027aa
10002783  bd409d0010           MOV EBP,0x10009d40
10002788  eb18                 JMP 0x100027a2
1000278a  6870830010           PUSH 0x10008370
1000278f  56                   PUSH ESI
10002790  ffd7                 CALL EDI
10002792  85c0                 TEST EAX,EAX
10002794  7514                 JNZ 0x100027aa
10002796  bdd8980010           MOV EBP,0x100098d8
1000279b  eb05                 JMP 0x100027a2
1000279d  bdd0970010           MOV EBP,0x100097d0
100027a2  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
100027aa  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100027ae  85c0                 TEST EAX,EAX
100027b0  741e                 JZ 0x100027d0
100027b2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100027b6  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
100027bd  50                   PUSH EAX
100027be  55                   PUSH EBP
100027bf  51                   PUSH ECX
100027c0  e85bfbffff           CALL 0x10002320
100027c5  83c40c               ADD ESP,0xc
100027c8  85c0                 TEST EAX,EAX
100027ca  7c3b                 JL 0x10002807
100027cc  01442418             ADD dword ptr [ESP + 0x18],EAX
100027d0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100027d4  8d4c241c             LEA ECX,[ESP + 0x1c]
100027d8  50                   PUSH EAX
100027d9  6804010000           PUSH 0x104
100027de  51                   PUSH ECX
100027df  e8ec210000           CALL 0x100049d0
100027e4  83c40c               ADD ESP,0xc
100027e7  85c0                 TEST EAX,EAX
100027e9  0f85befeffff         JNZ 0x100026ad
100027ef  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100027f3  50                   PUSH EAX
100027f4  e857220000           CALL 0x10004a50
100027f9  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100027fd  83c404               ADD ESP,0x4
10002800  33c0                 XOR EAX,EAX
10002802  85c9                 TEST ECX,ECX
10002804  0f9fc0               SETG AL
10002807  5d                   POP EBP
10002808  5f                   POP EDI
10002809  5e                   POP ESI
1000280a  5b                   POP EBX
1000280b  81c410010000         ADD ESP,0x110
10002811  c3                   RET
compiler_data_10002812:
10002812  db[14] 

; ==== FUNCTION FUN_10002820 entry=10002820 sig=undefined4 __stdcall FUN_10002820(void)
10002820  83ec18               SUB ESP,0x18
10002823  53                   PUSH EBX
10002824  56                   PUSH ESI
10002825  57                   PUSH EDI
10002826  55                   PUSH EBP
10002827  ff15f4c30010         CALL dword ptr [0x1000c3f4]
1000282d  a3d0800010           MOV [0x100080d0],EAX
10002832  c1e002               SHL EAX,0x2
10002835  50                   PUSH EAX
10002836  6a40                 PUSH 0x40
10002838  ff15a8c20010         CALL dword ptr [0x1000c2a8]
1000283e  a3d4800010           MOV [0x100080d4],EAX
10002843  85c0                 TEST EAX,EAX
10002845  750d                 JNZ 0x10002854
10002847  b8ffffffff           MOV EAX,0xffffffff
1000284c  5d                   POP EBP
1000284d  5f                   POP EDI
1000284e  5e                   POP ESI
1000284f  5b                   POP EBX
10002850  83c418               ADD ESP,0x18
10002853  c3                   RET
10002854  33f6                 XOR ESI,ESI
10002856  a1d0800010           MOV EAX,[0x100080d0]
1000285b  3bc6                 CMP EAX,ESI
1000285d  7e62                 JLE 0x100028c1
1000285f  8b3df8c30010         MOV EDI,dword ptr [0x1000c3f8]
10002865  bb01000000           MOV EBX,0x1
1000286a  bd112b0000           MOV EBP,0x2b11
1000286f  66895c2414           MOV word ptr [ESP + 0x14],BX
10002874  6a00                 PUSH 0x0
10002876  66895c241a           MOV word ptr [ESP + 0x1a],BX
1000287b  6a00                 PUSH 0x0
1000287d  66895c2428           MOV word ptr [ESP + 0x28],BX
10002882  6a00                 PUSH 0x0
10002884  8d442420             LEA EAX,[ESP + 0x20]
10002888  8d4c241c             LEA ECX,[ESP + 0x1c]
1000288c  896c2424             MOV dword ptr [ESP + 0x24],EBP
10002890  50                   PUSH EAX
10002891  896c242c             MOV dword ptr [ESP + 0x2c],EBP
10002895  56                   PUSH ESI
10002896  66c74424360800       MOV word ptr [ESP + 0x36],0x8
1000289d  66c74424380000       MOV word ptr [ESP + 0x38],0x0
100028a4  51                   PUSH ECX
100028a5  ffd7                 CALL EDI
100028a7  85c0                 TEST EAX,EAX
100028a9  750c                 JNZ 0x100028b7
100028ab  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100028af  a1d4800010           MOV EAX,[0x100080d4]
100028b4  890cb0               MOV dword ptr [EAX + ESI*0x4],ECX
100028b7  46                   INC ESI
100028b8  a1d0800010           MOV EAX,[0x100080d0]
100028bd  3bc6                 CMP EAX,ESI
100028bf  7fae                 JG 0x1000286f
100028c1  33c0                 XOR EAX,EAX
100028c3  5d                   POP EBP
100028c4  5f                   POP EDI
100028c5  5e                   POP ESI
100028c6  5b                   POP EBX
100028c7  83c418               ADD ESP,0x18
100028ca  c3                   RET
compiler_data_100028cb:
100028cb  db[5] 

; ==== FUNCTION FUN_100028d0 entry=100028d0 sig=undefined4 __stdcall FUN_100028d0(void)
100028d0  53                   PUSH EBX
100028d1  a1d0800010           MOV EAX,[0x100080d0]
100028d6  56                   PUSH ESI
100028d7  57                   PUSH EDI
100028d8  33f6                 XOR ESI,ESI
100028da  3bc6                 CMP EAX,ESI
100028dc  7e23                 JLE 0x10002901
100028de  33ff                 XOR EDI,EDI
100028e0  8b1df0c30010         MOV EBX,dword ptr [0x1000c3f0]
100028e6  a1d4800010           MOV EAX,[0x100080d4]
100028eb  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
100028ee  85c0                 TEST EAX,EAX
100028f0  7403                 JZ 0x100028f5
100028f2  50                   PUSH EAX
100028f3  ffd3                 CALL EBX
100028f5  83c704               ADD EDI,0x4
100028f8  46                   INC ESI
100028f9  3935d0800010         CMP dword ptr [0x100080d0],ESI
100028ff  7fe5                 JG 0x100028e6
10002901  a1d4800010           MOV EAX,[0x100080d4]
10002906  50                   PUSH EAX
10002907  ff15a4c20010         CALL dword ptr [0x1000c2a4]
1000290d  33c0                 XOR EAX,EAX
1000290f  5f                   POP EDI
10002910  5e                   POP ESI
10002911  5b                   POP EBX
10002912  c3                   RET
compiler_data_10002913:
10002913  db[13] 

; ==== FUNCTION FUN_10002920 entry=10002920 sig=undefined __cdecl FUN_10002920(LPCSTR param_1, undefined4 * param_2, int param_3)
10002920  81ec00080000         SUB ESP,0x800
10002926  53                   PUSH EBX
10002927  56                   PUSH ESI
10002928  8bb4240c080000       MOV ESI,dword ptr [ESP + 0x80c]
1000292f  57                   PUSH EDI
10002930  55                   PUSH EBP
10002931  56                   PUSH ESI
10002932  ff15c4c30010         CALL dword ptr [0x1000c3c4]
10002938  8a4c06ff             MOV CL,byte ptr [ESI + EAX*0x1 + -0x1]
1000293c  80f95c               CMP CL,0x5c
1000293f  7407                 JZ 0x10002948
10002941  68bc840010           PUSH 0x100084bc
10002946  eb05                 JMP 0x1000294d
10002948  68b4840010           PUSH 0x100084b4
1000294d  8d442414             LEA EAX,[ESP + 0x14]
10002951  50                   PUSH EAX
10002952  ff1524c30010         CALL dword ptr [0x1000c324]
10002958  8b9c241c080000       MOV EBX,dword ptr [ESP + 0x81c]
1000295f  85db                 TEST EBX,EBX
10002961  7e38                 JLE 0x1000299b
10002963  8bac2418080000       MOV EBP,dword ptr [ESP + 0x818]
1000296a  8b3de4c30010         MOV EDI,dword ptr [0x1000c3e4]
10002970  8b4500               MOV EAX,dword ptr [EBP]
10002973  8d4c2410             LEA ECX,[ESP + 0x10]
10002977  8d942410040000       LEA EDX,[ESP + 0x410]
1000297e  50                   PUSH EAX
1000297f  56                   PUSH ESI
10002980  83c504               ADD EBP,0x4
10002983  51                   PUSH ECX
10002984  52                   PUSH EDX
10002985  ffd7                 CALL EDI
10002987  8d8c2420040000       LEA ECX,[ESP + 0x420]
1000298e  83c410               ADD ESP,0x10
10002991  51                   PUSH ECX
10002992  ff15c4c20010         CALL dword ptr [0x1000c2c4]
10002998  4b                   DEC EBX
10002999  75d5                 JNZ 0x10002970
1000299b  5d                   POP EBP
1000299c  5f                   POP EDI
1000299d  5e                   POP ESI
1000299e  5b                   POP EBX
1000299f  81c400080000         ADD ESP,0x800
100029a5  c3                   RET
compiler_data_100029a6:
100029a6  db[10] 

; ==== FUNCTION FUN_100029b0 entry=100029b0 sig=undefined4 __stdcall FUN_100029b0(void)
100029b0  81ec00040000         SUB ESP,0x400
100029b6  8d442400             LEA EAX,[ESP]
100029ba  53                   PUSH EBX
100029bb  6800040000           PUSH 0x400
100029c0  50                   PUSH EAX
100029c1  ff1594c20010         CALL dword ptr [0x1000c294]
100029c7  8d4c2404             LEA ECX,[ESP + 0x4]
100029cb  6a08                 PUSH 0x8
100029cd  68d8800010           PUSH 0x100080d8
100029d2  51                   PUSH ECX
100029d3  e848ffffff           CALL 0x10002920
100029d8  83c40c               ADD ESP,0xc
100029db  33c0                 XOR EAX,EAX
100029dd  5b                   POP EBX
100029de  81c400040000         ADD ESP,0x400
100029e4  c3                   RET
compiler_data_100029e5:
100029e5  db[11] 

; ==== FUNCTION FUN_100029f0 entry=100029f0 sig=undefined4 __stdcall FUN_100029f0(void)
100029f0  56                   PUSH ESI
100029f1  57                   PUSH EDI
100029f2  bff8800010           MOV EDI,0x100080f8
100029f7  8b35e4c30010         MOV ESI,dword ptr [0x1000c3e4]
100029fd  6a00                 PUSH 0x0
100029ff  6a00                 PUSH 0x0
10002a01  6a00                 PUSH 0x0
10002a03  6a00                 PUSH 0x0
10002a05  6a00                 PUSH 0x0
10002a07  e83e540000           CALL 0x10007e4a
10002a0c  68ac840010           PUSH 0x100084ac
10002a11  e8aae8ffff           CALL 0x100012c0
10002a16  50                   PUSH EAX
10002a17  8b0d64a20010         MOV ECX,dword ptr [0x1000a264]
10002a1d  8b07                 MOV EAX,dword ptr [EDI]
10002a1f  50                   PUSH EAX
10002a20  68a0840010           PUSH 0x100084a0
10002a25  51                   PUSH ECX
10002a26  ffd6                 CALL ESI
10002a28  83c414               ADD ESP,0x14
10002a2b  6860a10010           PUSH 0x1000a160
10002a30  e85d0b0000           CALL 0x10003592
10002a35  8b0d64a20010         MOV ECX,dword ptr [0x1000a264]
10002a3b  85c0                 TEST EAX,EAX
10002a3d  751d                 JNZ 0x10002a5c
10002a3f  68ac840010           PUSH 0x100084ac
10002a44  8b07                 MOV EAX,dword ptr [EDI]
10002a46  50                   PUSH EAX
10002a47  68b4840010           PUSH 0x100084b4
10002a4c  51                   PUSH ECX
10002a4d  ffd6                 CALL ESI
10002a4f  83c410               ADD ESP,0x10
10002a52  6860a10010           PUSH 0x1000a160
10002a57  e8360b0000           CALL 0x10003592
10002a5c  85c0                 TEST EAX,EAX
10002a5e  7413                 JZ 0x10002a73
10002a60  83c704               ADD EDI,0x4
10002a63  81ff14810010         CMP EDI,0x10008114
10002a69  7292                 JC 0x100029fd
10002a6b  b801000000           MOV EAX,0x1
10002a70  5f                   POP EDI
10002a71  5e                   POP ESI
10002a72  c3                   RET
10002a73  b8f9ffffff           MOV EAX,0xfffffff9
10002a78  5f                   POP EDI
10002a79  5e                   POP ESI
10002a7a  c3                   RET
compiler_data_10002a7b:
10002a7b  db[5] 

; ==== FUNCTION FUN_10002a80 entry=10002a80 sig=undefined4 __stdcall FUN_10002a80(void)
10002a80  81ec08080000         SUB ESP,0x808
10002a86  8d842408040000       LEA EAX,[ESP + 0x408]
10002a8d  53                   PUSH EBX
10002a8e  56                   PUSH ESI
10002a8f  6800040000           PUSH 0x400
10002a94  50                   PUSH EAX
10002a95  ff1594c20010         CALL dword ptr [0x1000c294]
10002a9b  8d8c2410040000       LEA ECX,[ESP + 0x410]
10002aa2  68e0840010           PUSH 0x100084e0
10002aa7  8d442414             LEA EAX,[ESP + 0x14]
10002aab  51                   PUSH ECX
10002aac  68bc840010           PUSH 0x100084bc
10002ab1  8b35e4c30010         MOV ESI,dword ptr [0x1000c3e4]
10002ab7  50                   PUSH EAX
10002ab8  ffd6                 CALL ESI
10002aba  8d4c241c             LEA ECX,[ESP + 0x1c]
10002abe  8d442418             LEA EAX,[ESP + 0x18]
10002ac2  8d542420             LEA EDX,[ESP + 0x20]
10002ac6  83c410               ADD ESP,0x10
10002ac9  51                   PUSH ECX
10002aca  50                   PUSH EAX
10002acb  52                   PUSH EDX
10002acc  e885530000           CALL 0x10007e56
10002ad1  83c40c               ADD ESP,0xc
10002ad4  83f801               CMP EAX,0x1
10002ad7  7520                 JNZ 0x10002af9
10002ad9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002add  c1e810               SHR EAX,0x10
10002ae0  663d0400             CMP AX,0x4
10002ae4  7513                 JNZ 0x10002af9
10002ae6  66837c240804         CMP word ptr [ESP + 0x8],0x4
10002aec  750b                 JNZ 0x10002af9
10002aee  8d442410             LEA EAX,[ESP + 0x10]
10002af2  50                   PUSH EAX
10002af3  ff15c4c20010         CALL dword ptr [0x1000c2c4]
10002af9  8d842410040000       LEA EAX,[ESP + 0x410]
10002b00  68d4840010           PUSH 0x100084d4
10002b05  8d4c2414             LEA ECX,[ESP + 0x14]
10002b09  50                   PUSH EAX
10002b0a  68bc840010           PUSH 0x100084bc
10002b0f  51                   PUSH ECX
10002b10  ffd6                 CALL ESI
10002b12  8d4c241c             LEA ECX,[ESP + 0x1c]
10002b16  8d542418             LEA EDX,[ESP + 0x18]
10002b1a  8d442420             LEA EAX,[ESP + 0x20]
10002b1e  83c410               ADD ESP,0x10
10002b21  51                   PUSH ECX
10002b22  52                   PUSH EDX
10002b23  50                   PUSH EAX
10002b24  e82d530000           CALL 0x10007e56
10002b29  83c40c               ADD ESP,0xc
10002b2c  83f801               CMP EAX,0x1
10002b2f  7520                 JNZ 0x10002b51
10002b31  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002b35  c1e810               SHR EAX,0x10
10002b38  663d0400             CMP AX,0x4
10002b3c  7513                 JNZ 0x10002b51
10002b3e  66837c240804         CMP word ptr [ESP + 0x8],0x4
10002b44  750b                 JNZ 0x10002b51
10002b46  8d442410             LEA EAX,[ESP + 0x10]
10002b4a  50                   PUSH EAX
10002b4b  ff15c4c20010         CALL dword ptr [0x1000c2c4]
10002b51  8d842410040000       LEA EAX,[ESP + 0x410]
10002b58  68c4840010           PUSH 0x100084c4
10002b5d  8d4c2414             LEA ECX,[ESP + 0x14]
10002b61  50                   PUSH EAX
10002b62  68bc840010           PUSH 0x100084bc
10002b67  51                   PUSH ECX
10002b68  ffd6                 CALL ESI
10002b6a  8d4c241c             LEA ECX,[ESP + 0x1c]
10002b6e  8d542418             LEA EDX,[ESP + 0x18]
10002b72  8d442420             LEA EAX,[ESP + 0x20]
10002b76  83c410               ADD ESP,0x10
10002b79  51                   PUSH ECX
10002b7a  52                   PUSH EDX
10002b7b  50                   PUSH EAX
10002b7c  e8d5520000           CALL 0x10007e56
10002b81  83c40c               ADD ESP,0xc
10002b84  83f801               CMP EAX,0x1
10002b87  7520                 JNZ 0x10002ba9
10002b89  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002b8d  c1e810               SHR EAX,0x10
10002b90  663d0400             CMP AX,0x4
10002b94  7513                 JNZ 0x10002ba9
10002b96  66837c240804         CMP word ptr [ESP + 0x8],0x4
10002b9c  750b                 JNZ 0x10002ba9
10002b9e  8d442410             LEA EAX,[ESP + 0x10]
10002ba2  50                   PUSH EAX
10002ba3  ff15c4c20010         CALL dword ptr [0x1000c2c4]
10002ba9  33c0                 XOR EAX,EAX
10002bab  5e                   POP ESI
10002bac  5b                   POP EBX
10002bad  81c408080000         ADD ESP,0x808
10002bb3  c3                   RET
compiler_data_10002bb4:
10002bb4  db[12] 

; ==== FUNCTION iDirectXSetup entry=10002bc0 sig=uint __stdcall iDirectXSetup(LPCSTR param_1, uint param_2)
10002bc0  53                   PUSH EBX
10002bc1  56                   PUSH ESI
10002bc2  57                   PUSH EDI
10002bc3  33f6                 XOR ESI,ESI
10002bc5  55                   PUSH EBP
10002bc6  56                   PUSH ESI
10002bc7  56                   PUSH ESI
10002bc8  56                   PUSH ESI
10002bc9  56                   PUSH ESI
10002bca  56                   PUSH ESI
10002bcb  e87a520000           CALL 0x10007e4a
10002bd0  6804010000           PUSH 0x104
10002bd5  68509f0010           PUSH 0x10009f50
10002bda  ff15b0c30010         CALL dword ptr [0x1000c3b0]
10002be0  68509f0010           PUSH 0x10009f50
10002be5  e8f6ebffff           CALL 0x100017e0
10002bea  83c404               ADD ESP,0x4
10002bed  68509f0010           PUSH 0x10009f50
10002bf2  e8a9ebffff           CALL 0x100017a0
10002bf7  83c404               ADD ESP,0x4
10002bfa  68509f0010           PUSH 0x10009f50
10002bff  68c0950010           PUSH 0x100095c0
10002c04  ff1524c30010         CALL dword ptr [0x1000c324]
10002c0a  6804850010           PUSH 0x10008504
10002c0f  68c0950010           PUSH 0x100095c0
10002c14  ff15c8c30010         CALL dword ptr [0x1000c3c8]
10002c1a  68c0950010           PUSH 0x100095c0
10002c1f  ff1538c30010         CALL dword ptr [0x1000c338]
10002c25  83f8ff               CMP EAX,-0x1
10002c28  742b                 JZ 0x10002c55
10002c2a  68489e0010           PUSH 0x10009e48
10002c2f  56                   PUSH ESI
10002c30  68fc840010           PUSH 0x100084fc
10002c35  68509f0010           PUSH 0x10009f50
10002c3a  ff15bcc20010         CALL dword ptr [0x1000c2bc]
10002c40  56                   PUSH ESI
10002c41  68489e0010           PUSH 0x10009e48
10002c46  68c0950010           PUSH 0x100095c0
10002c4b  be01000000           MOV ESI,0x1
10002c50  e82bf2ffff           CALL 0x10001e80
10002c55  33ed                 XOR EBP,EBP
10002c57  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10002c5b  f7c718000100         TEST EDI,0x10018
10002c61  742a                 JZ 0x10002c8d
10002c63  f7c700000020         TEST EDI,0x20000000
10002c69  7522                 JNZ 0x10002c8d
10002c6b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002c6f  57                   PUSH EDI
10002c70  50                   PUSH EAX
10002c71  e8bae8ffff           CALL 0x10001530
10002c76  83c408               ADD ESP,0x8
10002c79  8bd8                 MOV EBX,EAX
10002c7b  85db                 TEST EBX,EBX
10002c7d  0f8c3c010000         JL 0x10002dbf
10002c83  55                   PUSH EBP
10002c84  55                   PUSH EBP
10002c85  55                   PUSH EBP
10002c86  55                   PUSH EBP
10002c87  55                   PUSH EBP
10002c88  e8bd510000           CALL 0x10007e4a
10002c8d  f7c700000100         TEST EDI,0x10000
10002c93  0f84ca000000         JZ 0x10002d63
10002c99  f7c700000200         TEST EDI,0x20000
10002c9f  0f85be000000         JNZ 0x10002d63
10002ca5  57                   PUSH EDI
10002ca6  e8b5030000           CALL 0x10003060
10002cab  83c404               ADD ESP,0x4
10002cae  85c0                 TEST EAX,EAX
10002cb0  0f84ad000000         JZ 0x10002d63
10002cb6  6858020000           PUSH 0x258
10002cbb  68e89a0010           PUSH 0x10009ae8
10002cc0  689d130000           PUSH 0x139d
10002cc5  e886510000           CALL 0x10007e50
10002cca  6a00                 PUSH 0x0
10002ccc  6a00                 PUSH 0x0
10002cce  68e89a0010           PUSH 0x10009ae8
10002cd3  6a00                 PUSH 0x0
10002cd5  6a0e                 PUSH 0xe
10002cd7  e86e510000           CALL 0x10007e4a
10002cdc  57                   PUSH EDI
10002cdd  e80ef9ffff           CALL 0x100025f0
10002ce2  83c404               ADD ESP,0x4
10002ce5  8bd8                 MOV EBX,EAX
10002ce7  85db                 TEST EBX,EBX
10002ce9  0f8cd0000000         JL 0x10002dbf
10002cef  8beb                 MOV EBP,EBX
10002cf1  6a00                 PUSH 0x0
10002cf3  6a00                 PUSH 0x0
10002cf5  6a00                 PUSH 0x0
10002cf7  6a00                 PUSH 0x0
10002cf9  6a00                 PUSH 0x0
10002cfb  e84a510000           CALL 0x10007e4a
10002d00  85db                 TEST EBX,EBX
10002d02  745f                 JZ 0x10002d63
10002d04  e857f7ffff           CALL 0x10002460
10002d09  e8a2fcffff           CALL 0x100029b0
10002d0e  8bd8                 MOV EBX,EAX
10002d10  85db                 TEST EBX,EBX
10002d12  0f8ca7000000         JL 0x10002dbf
10002d18  6a00                 PUSH 0x0
10002d1a  6a00                 PUSH 0x0
10002d1c  6a00                 PUSH 0x0
10002d1e  6a00                 PUSH 0x0
10002d20  6a00                 PUSH 0x0
10002d22  e823510000           CALL 0x10007e4a
10002d27  e8c4fcffff           CALL 0x100029f0
10002d2c  8bd8                 MOV EBX,EAX
10002d2e  85db                 TEST EBX,EBX
10002d30  0f8c89000000         JL 0x10002dbf
10002d36  6a00                 PUSH 0x0
10002d38  6a00                 PUSH 0x0
10002d3a  6a00                 PUSH 0x0
10002d3c  6a00                 PUSH 0x0
10002d3e  6a00                 PUSH 0x0
10002d40  e805510000           CALL 0x10007e4a
10002d45  57                   PUSH EDI
10002d46  e835fdffff           CALL 0x10002a80
10002d4b  83c404               ADD ESP,0x4
10002d4e  8bd8                 MOV EBX,EAX
10002d50  85db                 TEST EBX,EBX
10002d52  7c6b                 JL 0x10002dbf
10002d54  6a00                 PUSH 0x0
10002d56  6a00                 PUSH 0x0
10002d58  6a00                 PUSH 0x0
10002d5a  6a00                 PUSH 0x0
10002d5c  6a00                 PUSH 0x0
10002d5e  e8e7500000           CALL 0x10007e4a
10002d63  f7c708000000         TEST EDI,0x8
10002d69  7418                 JZ 0x10002d83
10002d6b  57                   PUSH EDI
10002d6c  68c8960010           PUSH 0x100096c8
10002d71  68f4840010           PUSH 0x100084f4
10002d76  e8e5040000           CALL 0x10003260
10002d7b  8bd8                 MOV EBX,EAX
10002d7d  85db                 TEST EBX,EBX
10002d7f  7c3e                 JL 0x10002dbf
10002d81  0beb                 OR EBP,EBX
10002d83  6a00                 PUSH 0x0
10002d85  6a00                 PUSH 0x0
10002d87  6a00                 PUSH 0x0
10002d89  6a00                 PUSH 0x0
10002d8b  6a00                 PUSH 0x0
10002d8d  e8b8500000           CALL 0x10007e4a
10002d92  f7c710000000         TEST EDI,0x10
10002d98  7418                 JZ 0x10002db2
10002d9a  57                   PUSH EDI
10002d9b  68c8960010           PUSH 0x100096c8
10002da0  68ec840010           PUSH 0x100084ec
10002da5  e8b6040000           CALL 0x10003260
10002daa  8bd8                 MOV EBX,EAX
10002dac  85db                 TEST EBX,EBX
10002dae  7c0f                 JL 0x10002dbf
10002db0  0beb                 OR EBP,EBX
10002db2  83fd01               CMP EBP,0x1
10002db5  5d                   POP EBP
10002db6  1bc0                 SBB EAX,EAX
10002db8  5f                   POP EDI
10002db9  40                   INC EAX
10002dba  5e                   POP ESI
10002dbb  5b                   POP EBX
10002dbc  c20800               RET 0x8
10002dbf  85f6                 TEST ESI,ESI
10002dc1  7425                 JZ 0x10002de8
10002dc3  6a00                 PUSH 0x0
10002dc5  68c0950010           PUSH 0x100095c0
10002dca  68489e0010           PUSH 0x10009e48
10002dcf  e8acf0ffff           CALL 0x10001e80
10002dd4  68489e0010           PUSH 0x10009e48
10002dd9  ff15c4c20010         CALL dword ptr [0x1000c2c4]
10002ddf  8bc3                 MOV EAX,EBX
10002de1  5d                   POP EBP
10002de2  5f                   POP EDI
10002de3  5e                   POP ESI
10002de4  5b                   POP EBX
10002de5  c20800               RET 0x8
10002de8  68c0950010           PUSH 0x100095c0
10002ded  ff15c4c20010         CALL dword ptr [0x1000c2c4]
10002df3  8bc3                 MOV EAX,EBX
10002df5  5d                   POP EBP
10002df6  5f                   POP EDI
10002df7  5e                   POP ESI
10002df8  5b                   POP EBX
10002df9  c20800               RET 0x8
compiler_data_10002dfc:
10002dfc  db[4] 

; ==== FUNCTION FUN_10002e00 entry=10002e00 sig=undefined4 __cdecl FUN_10002e00(LPCSTR param_1)
10002e00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002e04  81ec60040000         SUB ESP,0x460
10002e0a  8d4c2400             LEA ECX,[ESP]
10002e0e  53                   PUSH EBX
10002e0f  56                   PUSH ESI
10002e10  57                   PUSH EDI
10002e11  50                   PUSH EAX
10002e12  51                   PUSH ECX
10002e13  ff1524c30010         CALL dword ptr [0x1000c324]
10002e19  8d4c240c             LEA ECX,[ESP + 0xc]
10002e1d  684c820010           PUSH 0x1000824c
10002e22  51                   PUSH ECX
10002e23  8b35c8c30010         MOV ESI,dword ptr [0x1000c3c8]
10002e29  ffd6                 CALL ESI
10002e2b  8d4c240c             LEA ECX,[ESP + 0xc]
10002e2f  6830850010           PUSH 0x10008530
10002e34  51                   PUSH ECX
10002e35  ffd6                 CALL ESI
10002e37  be60810010           MOV ESI,0x10008160
10002e3c  e803500000           CALL 0x10007e44
10002e41  85c0                 TEST EAX,EAX
10002e43  7505                 JNZ 0x10002e4a
10002e45  be2c850010           MOV ESI,0x1000852c
10002e4a  8d44240c             LEA EAX,[ESP + 0xc]
10002e4e  8d8c2410010000       LEA ECX,[ESP + 0x110]
10002e55  50                   PUSH EAX
10002e56  6804010000           PUSH 0x104
10002e5b  51                   PUSH ECX
10002e5c  6828850010           PUSH 0x10008528
10002e61  681c850010           PUSH 0x1000851c
10002e66  683c850010           PUSH 0x1000853c
10002e6b  ff15d0c20010         CALL dword ptr [0x1000c2d0]
10002e71  8a842410010000       MOV AL,byte ptr [ESP + 0x110]
10002e78  84c0                 TEST AL,AL
10002e7a  750c                 JNZ 0x10002e88
10002e7c  33c0                 XOR EAX,EAX
10002e7e  5f                   POP EDI
10002e7f  5e                   POP ESI
10002e80  5b                   POP EBX
10002e81  81c460040000         ADD ESP,0x460
10002e87  c3                   RET
10002e88  8d842410010000       LEA EAX,[ESP + 0x110]
10002e8f  56                   PUSH ESI
10002e90  50                   PUSH EAX
10002e91  ff1530c30010         CALL dword ptr [0x1000c330]
10002e97  85c0                 TEST EAX,EAX
10002e99  743b                 JZ 0x10002ed6
10002e9b  8d842414020000       LEA EAX,[ESP + 0x214]
10002ea2  6858020000           PUSH 0x258
10002ea7  50                   PUSH EAX
10002ea8  688d130000           PUSH 0x138d
10002ead  e89e4f0000           CALL 0x10007e50
10002eb2  8d842414020000       LEA EAX,[ESP + 0x214]
10002eb9  6a00                 PUSH 0x0
10002ebb  6a00                 PUSH 0x0
10002ebd  50                   PUSH EAX
10002ebe  6a10                 PUSH 0x10
10002ec0  6a06                 PUSH 0x6
10002ec2  e8834f0000           CALL 0x10007e4a
10002ec7  b8ffffffff           MOV EAX,0xffffffff
10002ecc  5f                   POP EDI
10002ecd  5e                   POP ESI
10002ece  5b                   POP EBX
10002ecf  81c460040000         ADD ESP,0x460
10002ed5  c3                   RET
10002ed6  ff15ccc20010         CALL dword ptr [0x1000c2cc]
10002edc  668bf0               MOV SI,AX
10002edf  ff15bcc30010         CALL dword ptr [0x1000c3bc]
10002ee5  668bf8               MOV DI,AX
10002ee8  8d44240c             LEA EAX,[ESP + 0xc]
10002eec  6681e6ff03           AND SI,0x3ff
10002ef1  50                   PUSH EAX
10002ef2  6681e7ff03           AND DI,0x3ff
10002ef7  6a00                 PUSH 0x0
10002ef9  6810850010           PUSH 0x10008510
10002efe  683c850010           PUSH 0x1000853c
10002f03  ff15c8c20010         CALL dword ptr [0x1000c2c8]
10002f09  6625ff03             AND AX,0x3ff
10002f0d  663bf0               CMP SI,AX
10002f10  7440                 JZ 0x10002f52
10002f12  663bc7               CMP AX,DI
10002f15  743b                 JZ 0x10002f52
10002f17  8d842414020000       LEA EAX,[ESP + 0x214]
10002f1e  6858020000           PUSH 0x258
10002f23  50                   PUSH EAX
10002f24  688c130000           PUSH 0x138c
10002f29  e8224f0000           CALL 0x10007e50
10002f2e  8d842414020000       LEA EAX,[ESP + 0x214]
10002f35  6a00                 PUSH 0x0
10002f37  6a00                 PUSH 0x0
10002f39  50                   PUSH EAX
10002f3a  6a10                 PUSH 0x10
10002f3c  6a05                 PUSH 0x5
10002f3e  e8074f0000           CALL 0x10007e4a
10002f43  b8ffffffff           MOV EAX,0xffffffff
10002f48  5f                   POP EDI
10002f49  5e                   POP ESI
10002f4a  5b                   POP EBX
10002f4b  81c460040000         ADD ESP,0x460
10002f51  c3                   RET
10002f52  b801000000           MOV EAX,0x1
10002f57  5f                   POP EDI
10002f58  5e                   POP ESI
10002f59  5b                   POP EBX
10002f5a  81c460040000         ADD ESP,0x460
10002f60  c3                   RET
compiler_data_10002f61:
10002f61  db[15] 

; ==== FUNCTION FUN_10002f70 entry=10002f70 sig=undefined __cdecl FUN_10002f70(char * param_1, uint * param_2)
10002f70  81ec0c010000         SUB ESP,0x10c
10002f76  53                   PUSH EBX
10002f77  56                   PUSH ESI
10002f78  57                   PUSH EDI
10002f79  33db                 XOR EBX,EBX
10002f7b  8bbc241c010000       MOV EDI,dword ptr [ESP + 0x11c]
10002f82  55                   PUSH EBP
10002f83  33ed                 XOR EBP,EBP
10002f85  b9ffffffff           MOV ECX,0xffffffff
10002f8a  2bc0                 SUB EAX,EAX
10002f8c  895c2410             MOV dword ptr [ESP + 0x10],EBX
10002f90  895c2414             MOV dword ptr [ESP + 0x14],EBX
10002f94  f2ae                 SCASB.REPNE ES:EDI
10002f96  f7d1                 NOT ECX
10002f98  2bf9                 SUB EDI,ECX
10002f9a  8bc1                 MOV EAX,ECX
10002f9c  c1e902               SHR ECX,0x2
10002f9f  8bf7                 MOV ESI,EDI
10002fa1  8d7c2418             LEA EDI,[ESP + 0x18]
10002fa5  f3a5                 MOVSD.REP ES:EDI,ESI
10002fa7  8bc8                 MOV ECX,EAX
10002fa9  6800100010           PUSH 0x10001000
10002fae  83e103               AND ECX,0x3
10002fb1  f3a4                 MOVSB.REP ES:EDI,ESI
10002fb3  8d4c241c             LEA ECX,[ESP + 0x1c]
10002fb7  51                   PUSH ECX
10002fb8  e8931b0000           CALL 0x10004b50
10002fbd  83c408               ADD ESP,0x8
10002fc0  85c0                 TEST EAX,EAX
10002fc2  7466                 JZ 0x1000302a
10002fc4  50                   PUSH EAX
10002fc5  e8f6190000           CALL 0x100049c0
10002fca  89442414             MOV dword ptr [ESP + 0x14],EAX
10002fce  83c404               ADD ESP,0x4
10002fd1  6800100010           PUSH 0x10001000
10002fd6  53                   PUSH EBX
10002fd7  e8741b0000           CALL 0x10004b50
10002fdc  83c408               ADD ESP,0x8
10002fdf  85c0                 TEST EAX,EAX
10002fe1  7447                 JZ 0x1000302a
10002fe3  50                   PUSH EAX
10002fe4  e8d7190000           CALL 0x100049c0
10002fe9  83c404               ADD ESP,0x4
10002fec  8be8                 MOV EBP,EAX
10002fee  6800100010           PUSH 0x10001000
10002ff3  53                   PUSH EBX
10002ff4  e8571b0000           CALL 0x10004b50
10002ff9  83c408               ADD ESP,0x8
10002ffc  85c0                 TEST EAX,EAX
10002ffe  742a                 JZ 0x1000302a
10003000  50                   PUSH EAX
10003001  e8ba190000           CALL 0x100049c0
10003006  89442418             MOV dword ptr [ESP + 0x18],EAX
1000300a  83c404               ADD ESP,0x4
1000300d  6800100010           PUSH 0x10001000
10003012  53                   PUSH EBX
10003013  e8381b0000           CALL 0x10004b50
10003018  83c408               ADD ESP,0x8
1000301b  85c0                 TEST EAX,EAX
1000301d  740b                 JZ 0x1000302a
1000301f  50                   PUSH EAX
10003020  e89b190000           CALL 0x100049c0
10003025  83c404               ADD ESP,0x4
10003028  8bd8                 MOV EBX,EAX
1000302a  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000302e  81e5ffff0000         AND EBP,0xffff
10003034  c1e110               SHL ECX,0x10
10003037  8b842424010000       MOV EAX,dword ptr [ESP + 0x124]
1000303e  0bcd                 OR ECX,EBP
10003040  81e3ffff0000         AND EBX,0xffff
10003046  8908                 MOV dword ptr [EAX],ECX
10003048  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000304c  c1e110               SHL ECX,0x10
1000304f  5d                   POP EBP
10003050  0bcb                 OR ECX,EBX
10003052  5f                   POP EDI
10003053  5e                   POP ESI
10003054  894804               MOV dword ptr [EAX + 0x4],ECX
10003057  5b                   POP EBX
10003058  81c40c010000         ADD ESP,0x10c
1000305e  c3                   RET
compiler_data_1000305f:
1000305f  db[1] 

; ==== FUNCTION FUN_10003060 entry=10003060 sig=undefined4 __stdcall FUN_10003060(void)
10003060  81ec1c010000         SUB ESP,0x11c
10003066  8d442400             LEA EAX,[ESP]
1000306a  53                   PUSH EBX
1000306b  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10003073  57                   PUSH EDI
10003074  50                   PUSH EAX
10003075  bf01000000           MOV EDI,0x1
1000307a  683f000f00           PUSH 0xf003f
1000307f  6a00                 PUSH 0x0
10003081  685c850010           PUSH 0x1000855c
10003086  6802000080           PUSH 0x80000002
1000308b  ff1558c20010         CALL dword ptr [0x1000c258]
10003091  85c0                 TEST EAX,EAX
10003093  7573                 JNZ 0x10003108
10003095  8d44240c             LEA EAX,[ESP + 0xc]
10003099  8d4c2420             LEA ECX,[ESP + 0x20]
1000309d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100030a1  50                   PUSH EAX
100030a2  c744241004010000     MOV dword ptr [ESP + 0x10],0x104
100030aa  51                   PUSH ECX
100030ab  6a00                 PUSH 0x0
100030ad  6a00                 PUSH 0x0
100030af  6854850010           PUSH 0x10008554
100030b4  52                   PUSH EDX
100030b5  ff1568c20010         CALL dword ptr [0x1000c268]
100030bb  85c0                 TEST EAX,EAX
100030bd  7549                 JNZ 0x10003108
100030bf  8d442418             LEA EAX,[ESP + 0x18]
100030c3  8d4c2420             LEA ECX,[ESP + 0x20]
100030c7  50                   PUSH EAX
100030c8  51                   PUSH ECX
100030c9  e8a2feffff           CALL 0x10002f70
100030ce  8d4c2418             LEA ECX,[ESP + 0x18]
100030d2  83c408               ADD ESP,0x8
100030d5  51                   PUSH ECX
100030d6  6844850010           PUSH 0x10008544
100030db  e890feffff           CALL 0x10002f70
100030e0  8d4c2418             LEA ECX,[ESP + 0x18]
100030e4  8d542420             LEA EDX,[ESP + 0x20]
100030e8  83c408               ADD ESP,0x8
100030eb  51                   PUSH ECX
100030ec  52                   PUSH EDX
100030ed  e84eedffff           CALL 0x10001e40
100030f2  83c408               ADD ESP,0x8
100030f5  83f802               CMP EAX,0x2
100030f8  7409                 JZ 0x10003103
100030fa  3bc7                 CMP EAX,EDI
100030fc  bf00000000           MOV EDI,0x0
10003101  7505                 JNZ 0x10003108
10003103  bf01000000           MOV EDI,0x1
10003108  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000310c  85c0                 TEST EAX,EAX
1000310e  7407                 JZ 0x10003117
10003110  50                   PUSH EAX
10003111  ff156cc20010         CALL dword ptr [0x1000c26c]
10003117  8bc7                 MOV EAX,EDI
10003119  5f                   POP EDI
1000311a  5b                   POP EBX
1000311b  81c41c010000         ADD ESP,0x11c
10003121  c3                   RET
compiler_data_10003122:
10003122  db[14] 

; ==== FUNCTION FUN_10003130 entry=10003130 sig=undefined4 __cdecl FUN_10003130(LPCSTR param_1, uint * param_2)
10003130  83ec50               SUB ESP,0x50
10003133  53                   PUSH EBX
10003134  56                   PUSH ESI
10003135  57                   PUSH EDI
10003136  8b35b4c20010         MOV ESI,dword ptr [0x1000c2b4]
1000313c  8b7c2460             MOV EDI,dword ptr [ESP + 0x60]
10003140  57                   PUSH EDI
10003141  6a00                 PUSH 0x0
10003143  6a00                 PUSH 0x0
10003145  6a00                 PUSH 0x0
10003147  ffd6                 CALL ESI
10003149  8d44240c             LEA EAX,[ESP + 0xc]
1000314d  57                   PUSH EDI
1000314e  6a50                 PUSH 0x50
10003150  50                   PUSH EAX
10003151  6828850010           PUSH 0x10008528
10003156  6878850010           PUSH 0x10008578
1000315b  6854850010           PUSH 0x10008554
10003160  ff15d0c20010         CALL dword ptr [0x1000c2d0]
10003166  57                   PUSH EDI
10003167  6a00                 PUSH 0x0
10003169  6a00                 PUSH 0x0
1000316b  6a00                 PUSH 0x0
1000316d  ffd6                 CALL ESI
1000316f  8b4c2464             MOV ECX,dword ptr [ESP + 0x64]
10003173  8d44240c             LEA EAX,[ESP + 0xc]
10003177  51                   PUSH ECX
10003178  50                   PUSH EAX
10003179  e8f2fdffff           CALL 0x10002f70
1000317e  83c408               ADD ESP,0x8
10003181  b801000000           MOV EAX,0x1
10003186  5f                   POP EDI
10003187  5e                   POP ESI
10003188  5b                   POP EBX
10003189  83c450               ADD ESP,0x50
1000318c  c3                   RET
compiler_data_1000318d:
1000318d  db[3] 

; ==== FUNCTION FUN_10003190 entry=10003190 sig=undefined4 __cdecl FUN_10003190(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
10003190  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003194  81ec18020000         SUB ESP,0x218
1000319a  8d4c2410             LEA ECX,[ESP + 0x10]
1000319e  53                   PUSH EBX
1000319f  56                   PUSH ESI
100031a0  57                   PUSH EDI
100031a1  50                   PUSH EAX
100031a2  8b3d24c30010         MOV EDI,dword ptr [0x1000c324]
100031a8  51                   PUSH ECX
100031a9  ffd7                 CALL EDI
100031ab  8d4c241c             LEA ECX,[ESP + 0x1c]
100031af  684c820010           PUSH 0x1000824c
100031b4  51                   PUSH ECX
100031b5  8b35c8c30010         MOV ESI,dword ptr [0x1000c3c8]
100031bb  ffd6                 CALL ESI
100031bd  8b9c2430020000       MOV EBX,dword ptr [ESP + 0x230]
100031c4  8d44241c             LEA EAX,[ESP + 0x1c]
100031c8  53                   PUSH EBX
100031c9  50                   PUSH EAX
100031ca  ffd6                 CALL ESI
100031cc  8d44240c             LEA EAX,[ESP + 0xc]
100031d0  8d4c241c             LEA ECX,[ESP + 0x1c]
100031d4  50                   PUSH EAX
100031d5  51                   PUSH ECX
100031d6  e855ffffff           CALL 0x10003130
100031db  8b8c2430020000       MOV ECX,dword ptr [ESP + 0x230]
100031e2  8d942428010000       LEA EDX,[ESP + 0x128]
100031e9  83c408               ADD ESP,0x8
100031ec  51                   PUSH ECX
100031ed  52                   PUSH EDX
100031ee  ffd7                 CALL EDI
100031f0  8d8c2420010000       LEA ECX,[ESP + 0x120]
100031f7  53                   PUSH EBX
100031f8  51                   PUSH ECX
100031f9  ffd6                 CALL ESI
100031fb  8d4c2414             LEA ECX,[ESP + 0x14]
100031ff  8d942420010000       LEA EDX,[ESP + 0x120]
10003206  51                   PUSH ECX
10003207  52                   PUSH EDX
10003208  e823ffffff           CALL 0x10003130
1000320d  8d4c2414             LEA ECX,[ESP + 0x14]
10003211  8d54241c             LEA EDX,[ESP + 0x1c]
10003215  83c408               ADD ESP,0x8
10003218  51                   PUSH ECX
10003219  52                   PUSH EDX
1000321a  e821ecffff           CALL 0x10001e40
1000321f  83c408               ADD ESP,0x8
10003222  83f802               CMP EAX,0x2
10003225  7523                 JNZ 0x1000324a
10003227  8d842420010000       LEA EAX,[ESP + 0x120]
1000322e  6a00                 PUSH 0x0
10003230  8d4c2420             LEA ECX,[ESP + 0x20]
10003234  50                   PUSH EAX
10003235  51                   PUSH ECX
10003236  e845ecffff           CALL 0x10001e80
1000323b  b801000000           MOV EAX,0x1
10003240  5f                   POP EDI
10003241  5e                   POP ESI
10003242  5b                   POP EBX
10003243  81c418020000         ADD ESP,0x218
10003249  c3                   RET
1000324a  b801000000           MOV EAX,0x1
1000324f  5f                   POP EDI
10003250  5e                   POP ESI
10003251  5b                   POP EBX
10003252  81c418020000         ADD ESP,0x218
10003258  c3                   RET
compiler_data_10003259:
10003259  db[7] 

; ==== FUNCTION iDirectXDeviceDriverSetup entry=10003260 sig=int __stdcall iDirectXDeviceDriverSetup(LPCSTR param_1, LPCSTR param_2, uint param_3)
10003260  81ec60040000         SUB ESP,0x460
10003266  8d842404010000       LEA EAX,[ESP + 0x104]
1000326d  53                   PUSH EBX
1000326e  56                   PUSH ESI
1000326f  57                   PUSH EDI
10003270  55                   PUSH EBP
10003271  6804010000           PUSH 0x104
10003276  50                   PUSH EAX
10003277  ff15b0c30010         CALL dword ptr [0x1000c3b0]
1000327d  8d8c2414010000       LEA ECX,[ESP + 0x114]
10003284  51                   PUSH ECX
10003285  e856e5ffff           CALL 0x100017e0
1000328a  8d842418010000       LEA EAX,[ESP + 0x118]
10003291  83c404               ADD ESP,0x4
10003294  68d4850010           PUSH 0x100085d4
10003299  50                   PUSH EAX
1000329a  ff15c8c30010         CALL dword ptr [0x1000c3c8]
100032a0  8bb4247c040000       MOV ESI,dword ptr [ESP + 0x47c]
100032a7  8bfe                 MOV EDI,ESI
100032a9  81e700000020         AND EDI,0x20000000
100032af  743f                 JZ 0x100032f0
100032b1  8d842418020000       LEA EAX,[ESP + 0x218]
100032b8  6858020000           PUSH 0x258
100032bd  50                   PUSH EAX
100032be  689f130000           PUSH 0x139f
100032c3  e8884b0000           CALL 0x10007e50
100032c8  8d842418020000       LEA EAX,[ESP + 0x218]
100032cf  6a00                 PUSH 0x0
100032d1  6a00                 PUSH 0x0
100032d3  50                   PUSH EAX
100032d4  6a00                 PUSH 0x0
100032d6  6a10                 PUSH 0x10
100032d8  e86d4b0000           CALL 0x10007e4a
100032dd  8bac2474040000       MOV EBP,dword ptr [ESP + 0x474]
100032e4  8b9c2478040000       MOV EBX,dword ptr [ESP + 0x478]
100032eb  e9af000000           JMP 0x1000339f
100032f0  56                   PUSH ESI
100032f1  e86afdffff           CALL 0x10003060
100032f6  83c404               ADD ESP,0x4
100032f9  85c0                 TEST EAX,EAX
100032fb  7507                 JNZ 0x10003304
100032fd  33c0                 XOR EAX,EAX
100032ff  e97c010000           JMP 0x10003480
10003304  8b9c2478040000       MOV EBX,dword ptr [ESP + 0x478]
1000330b  56                   PUSH ESI
1000330c  53                   PUSH EBX
1000330d  e8eefaffff           CALL 0x10002e00
10003312  83c408               ADD ESP,0x8
10003315  85c0                 TEST EAX,EAX
10003317  0f8e63010000         JLE 0x10003480
1000331d  8d842418020000       LEA EAX,[ESP + 0x218]
10003324  6858020000           PUSH 0x258
10003329  50                   PUSH EAX
1000332a  689e130000           PUSH 0x139e
1000332f  e81c4b0000           CALL 0x10007e50
10003334  8d842418020000       LEA EAX,[ESP + 0x218]
1000333b  6a00                 PUSH 0x0
1000333d  6a00                 PUSH 0x0
1000333f  50                   PUSH EAX
10003340  6a00                 PUSH 0x0
10003342  6a0f                 PUSH 0xf
10003344  e8014b0000           CALL 0x10007e4a
10003349  8bac2474040000       MOV EBP,dword ptr [ESP + 0x474]
10003350  68f4840010           PUSH 0x100084f4
10003355  55                   PUSH EBP
10003356  ff1530c30010         CALL dword ptr [0x1000c330]
1000335c  85c0                 TEST EAX,EAX
1000335e  753f                 JNZ 0x1000339f
10003360  8d442410             LEA EAX,[ESP + 0x10]
10003364  68c8850010           PUSH 0x100085c8
10003369  6804010000           PUSH 0x104
1000336e  50                   PUSH EAX
1000336f  6828850010           PUSH 0x10008528
10003374  68bc850010           PUSH 0x100085bc
10003379  68b4850010           PUSH 0x100085b4
1000337e  ff15d0c20010         CALL dword ptr [0x1000c2d0]
10003384  85c0                 TEST EAX,EAX
10003386  7417                 JZ 0x1000339f
10003388  68c8850010           PUSH 0x100085c8
1000338d  6a00                 PUSH 0x0
1000338f  68bc850010           PUSH 0x100085bc
10003394  68b4850010           PUSH 0x100085b4
10003399  ff15b4c20010         CALL dword ptr [0x1000c2b4]
1000339f  68ec840010           PUSH 0x100084ec
100033a4  55                   PUSH EBP
100033a5  ff1530c30010         CALL dword ptr [0x1000c330]
100033ab  85c0                 TEST EAX,EAX
100033ad  7561                 JNZ 0x10003410
100033af  8d842414010000       LEA EAX,[ESP + 0x114]
100033b6  8d4c2410             LEA ECX,[ESP + 0x10]
100033ba  50                   PUSH EAX
100033bb  51                   PUSH ECX
100033bc  ff1524c30010         CALL dword ptr [0x1000c324]
100033c2  8d4c2410             LEA ECX,[ESP + 0x10]
100033c6  68a8850010           PUSH 0x100085a8
100033cb  51                   PUSH ECX
100033cc  ff15c8c30010         CALL dword ptr [0x1000c3c8]
100033d2  8d4c2410             LEA ECX,[ESP + 0x10]
100033d6  51                   PUSH ECX
100033d7  ff15c4c20010         CALL dword ptr [0x1000c2c4]
100033dd  8d8c2414010000       LEA ECX,[ESP + 0x114]
100033e4  8d542410             LEA EDX,[ESP + 0x10]
100033e8  51                   PUSH ECX
100033e9  52                   PUSH EDX
100033ea  ff1524c30010         CALL dword ptr [0x1000c324]
100033f0  8d4c2410             LEA ECX,[ESP + 0x10]
100033f4  689c850010           PUSH 0x1000859c
100033f9  51                   PUSH ECX
100033fa  ff15c8c30010         CALL dword ptr [0x1000c3c8]
10003400  8d4c2410             LEA ECX,[ESP + 0x10]
10003404  51                   PUSH ECX
10003405  ff15c4c20010         CALL dword ptr [0x1000c2c4]
1000340b  e810f4ffff           CALL 0x10002820
10003410  56                   PUSH ESI
10003411  53                   PUSH EBX
10003412  55                   PUSH EBP
10003413  e84d010000           CALL 0x10003565
10003418  89442410             MOV dword ptr [ESP + 0x10],EAX
1000341c  68ec840010           PUSH 0x100084ec
10003421  55                   PUSH EBP
10003422  ff1530c30010         CALL dword ptr [0x1000c330]
10003428  85c0                 TEST EAX,EAX
1000342a  7505                 JNZ 0x10003431
1000342c  e89ff4ffff           CALL 0x100028d0
10003431  85ff                 TEST EDI,EDI
10003433  7547                 JNZ 0x1000347c
10003435  f7c600000200         TEST ESI,0x20000
1000343b  753f                 JNZ 0x1000347c
1000343d  68f4840010           PUSH 0x100084f4
10003442  55                   PUSH EBP
10003443  ff1530c30010         CALL dword ptr [0x1000c330]
10003449  85c0                 TEST EAX,EAX
1000344b  7508                 JNZ 0x10003455
1000344d  56                   PUSH ESI
1000344e  6890850010           PUSH 0x10008590
10003453  eb16                 JMP 0x1000346b
10003455  68ec840010           PUSH 0x100084ec
1000345a  55                   PUSH EBP
1000345b  ff1530c30010         CALL dword ptr [0x1000c330]
10003461  85c0                 TEST EAX,EAX
10003463  7517                 JNZ 0x1000347c
10003465  56                   PUSH ESI
10003466  6880850010           PUSH 0x10008580
1000346b  8d84241c010000       LEA EAX,[ESP + 0x11c]
10003472  53                   PUSH EBX
10003473  50                   PUSH EAX
10003474  e817fdffff           CALL 0x10003190
10003479  83c410               ADD ESP,0x10
1000347c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003480  5d                   POP EBP
10003481  5f                   POP EDI
10003482  5e                   POP ESI
10003483  5b                   POP EBX
10003484  81c460040000         ADD ESP,0x460
1000348a  c20c00               RET 0xc
compiler_data_1000348d:
1000348d  db[3] 

; ==== FUNCTION FUN_10003490 entry=10003490 sig=undefined __stdcall FUN_10003490(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
10003490  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003494  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003498  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000349c  50                   PUSH EAX
1000349d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100034a1  51                   PUSH ECX
100034a2  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100034a6  52                   PUSH EDX
100034a7  50                   PUSH EAX
100034a8  51                   PUSH ECX
100034a9  e89c490000           CALL 0x10007e4a
100034ae  c21400               RET 0x14
compiler_data_100034b1:
100034b1  db[15] 

; ==== FUNCTION FUN_100034c0 entry=100034c0 sig=undefined __stdcall FUN_100034c0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
100034c0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100034c4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100034c8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100034cc  50                   PUSH EAX
100034cd  51                   PUSH ECX
100034ce  52                   PUSH EDX
100034cf  e87c490000           CALL 0x10007e50
100034d4  c20c00               RET 0xc
compiler_data_100034d7:
100034d7  db[9] 

; ==== FUNCTION DllMain entry=100034e0 sig=undefined4 __stdcall DllMain(HMODULE param_1, int param_2)
100034e0  56                   PUSH ESI
100034e1  57                   PUSH EDI
100034e2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100034e6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100034ea  57                   PUSH EDI
100034eb  56                   PUSH ESI
100034ec  68ec850010           PUSH 0x100085ec
100034f1  68dc850010           PUSH 0x100085dc
100034f6  e83d000000           CALL 0x10003538
100034fb  85c0                 TEST EAX,EAX
100034fd  7507                 JNZ 0x10003506
100034ff  33c0                 XOR EAX,EAX
10003501  5f                   POP EDI
10003502  5e                   POP ESI
10003503  c20c00               RET 0xc
10003506  57                   PUSH EDI
10003507  56                   PUSH ESI
10003508  68ec850010           PUSH 0x100085ec
1000350d  68dc850010           PUSH 0x100085dc
10003512  e8e9000000           CALL 0x10003600
10003517  85c0                 TEST EAX,EAX
10003519  7507                 JNZ 0x10003522
1000351b  33c0                 XOR EAX,EAX
1000351d  5f                   POP EDI
1000351e  5e                   POP ESI
1000351f  c20c00               RET 0xc
10003522  83ff01               CMP EDI,0x1
10003525  7507                 JNZ 0x1000352e
10003527  56                   PUSH ESI
10003528  ff15d4c20010         CALL dword ptr [0x1000c2d4]
1000352e  b801000000           MOV EAX,0x1
10003533  5f                   POP EDI
10003534  5e                   POP ESI
10003535  c20c00               RET 0xc

; ==== FUNCTION FUN_10003538 entry=10003538 sig=undefined __stdcall FUN_10003538(void)
10003538  5a                   POP EDX
10003539  6849350010           PUSH 0x10003549
1000353e  68fc850010           PUSH 0x100085fc
10003543  52                   PUSH EDX
10003544  e9cb480000           JMP 0x10007e14
10003549  ds "thk3216_ThunkData16"
helper_thunk_patch_slots:
1000355d  addr[2] 

; ==== FUNCTION FUN_10003565 entry=10003565 sig=undefined __stdcall FUN_10003565(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10003565  b102                 MOV CL,0x2
10003567  55                   PUSH EBP
10003568  8bec                 MOV EBP,ESP
1000356a  51                   PUSH ECX
1000356b  83ec3c               SUB ESP,0x3c
1000356e  e889480000           CALL 0x10007dfc
10003573  50                   PUSH EAX
10003574  e88f480000           CALL 0x10007e08
10003579  50                   PUSH EAX
1000357a  ff7510               PUSH dword ptr [EBP + 0x10]
1000357d  ff155d350010         CALL dword ptr [0x1000355d]
10003583  98                   CWDE
10003584  e879480000           CALL 0x10007e02
10003589  e880480000           CALL 0x10007e0e
1000358e  c9                   LEAVE
1000358f  c20c00               RET 0xc

; ==== FUNCTION FUN_10003592 entry=10003592 sig=undefined __stdcall FUN_10003592(void)
10003592  b101                 MOV CL,0x1
10003594  55                   PUSH EBP
10003595  8bec                 MOV EBP,ESP
10003597  51                   PUSH ECX
10003598  83ec3c               SUB ESP,0x3c
1000359b  e85c480000           CALL 0x10007dfc
100035a0  50                   PUSH EAX
100035a1  ff155d350010         CALL dword ptr [0x1000355d]
100035a7  98                   CWDE
100035a8  e855480000           CALL 0x10007e02
100035ad  c9                   LEAVE
100035ae  c20400               RET 0x4

; ==== FUNCTION FUN_100035b1 entry=100035b1 sig=undefined __stdcall FUN_100035b1(void)
100035b1  b100                 MOV CL,0x0
100035b3  55                   PUSH EBP
100035b4  8bec                 MOV EBP,ESP
100035b6  51                   PUSH ECX
100035b7  83ec3c               SUB ESP,0x3c
100035ba  e83d480000           CALL 0x10007dfc
100035bf  50                   PUSH EAX
100035c0  e843480000           CALL 0x10007e08
100035c5  50                   PUSH EAX
100035c6  ff155d350010         CALL dword ptr [0x1000355d]
100035cc  98                   CWDE
100035cd  e830480000           CALL 0x10007e02
100035d2  e837480000           CALL 0x10007e0e
100035d7  c9                   LEAVE
100035d8  c20800               RET 0x8
; undefined 1 bytes at 100035db
100035dc  addr 10003631
100035e0  addr 10003660
100035e4  addr 100036a7
100035e8  addr 100036e0
100035ec  ds "thk1632_ThunkData16"

; ==== FUNCTION FUN_10003600 entry=10003600 sig=undefined __stdcall FUN_10003600(void)
10003600  5a                   POP EDX
10003601  68ec350010           PUSH 0x100035ec
10003606  6860860010           PUSH 0x10008660
1000360b  52                   PUSH EDX
1000360c  e903480000           JMP 0x10007e14

; ==== FUNCTION FUN_10003611 entry=10003611 sig=undefined __stdcall FUN_10003611(void)
10003611  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_10003614 entry=10003614 sig=undefined __stdcall FUN_10003614(void)
10003614  b104                 MOV CL,0x4
10003616  8be5                 MOV ESP,EBP
10003618  c3                   RET

; ==== FUNCTION FUN_10003619 entry=10003619 sig=undefined __stdcall FUN_10003619(void)
10003619  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_1000361c entry=1000361c sig=undefined __stdcall FUN_1000361c(void)
1000361c  b10a                 MOV CL,0xa
1000361e  8be5                 MOV ESP,EBP
10003620  c3                   RET

; ==== FUNCTION FUN_10003621 entry=10003621 sig=undefined __stdcall FUN_10003621(void)
10003621  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_10003624 entry=10003624 sig=undefined __stdcall FUN_10003624(void)
10003624  b10c                 MOV CL,0xc
10003626  8be5                 MOV ESP,EBP
10003628  c3                   RET

; ==== FUNCTION FUN_10003629 entry=10003629 sig=undefined __stdcall FUN_10003629(void)
10003629  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_1000362c entry=1000362c sig=undefined __stdcall FUN_1000362c(void)
1000362c  b114                 MOV CL,0x14
1000362e  8be5                 MOV ESP,EBP
10003630  c3                   RET

; ==== FUNCTION FUN_10003631 entry=10003631 sig=undefined __stdcall FUN_10003631(void)
10003631  33c0                 XOR EAX,EAX
10003633  50                   PUSH EAX
10003634  8b4316               MOV EAX,dword ptr [EBX + 0x16]
10003637  890424               MOV dword ptr [ESP],EAX
1000363a  50                   PUSH EAX
1000363b  e8e6470000           CALL 0x10007e26
10003640  50                   PUSH EAX
10003641  e8d4470000           CALL 0x10007e1a
10003646  e8b50f0000           CALL 0x10004600
1000364b  e8d0470000           CALL 0x10007e20
10003650  8d0c24               LEA ECX,[ESP]
10003653  51                   PUSH ECX
10003654  6801000000           PUSH 0x1
10003659  e8ce470000           CALL 0x10007e2c
1000365e  ebb4                 JMP 0x10003614

; ==== FUNCTION FUN_10003660 entry=10003660 sig=undefined __stdcall FUN_10003660(void)
10003660  33c0                 XOR EAX,EAX
10003662  50                   PUSH EAX
10003663  50                   PUSH EAX
10003664  0fbf4316             MOVSX EAX,word ptr [EBX + 0x16]
10003668  50                   PUSH EAX
10003669  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000366c  89442404             MOV dword ptr [ESP + 0x4],EAX
10003670  50                   PUSH EAX
10003671  e8b0470000           CALL 0x10007e26
10003676  50                   PUSH EAX
10003677  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
1000367a  8944240c             MOV dword ptr [ESP + 0xc],EAX
1000367e  50                   PUSH EAX
1000367f  e8a2470000           CALL 0x10007e26
10003684  50                   PUSH EAX
10003685  e890470000           CALL 0x10007e1a
1000368a  e8f1e7ffff           CALL 0x10001e80
1000368f  e88c470000           CALL 0x10007e20
10003694  8d0c24               LEA ECX,[ESP]
10003697  51                   PUSH ECX
10003698  6802000000           PUSH 0x2
1000369d  e88a470000           CALL 0x10007e2c
100036a2  e975ffffff           JMP 0x1000361c

; ==== FUNCTION FUN_100036a7 entry=100036a7 sig=undefined __stdcall FUN_100036a7(void)
100036a7  33c0                 XOR EAX,EAX
100036a9  50                   PUSH EAX
100036aa  ff7316               PUSH dword ptr [EBX + 0x16]
100036ad  8b431a               MOV EAX,dword ptr [EBX + 0x1a]
100036b0  89442404             MOV dword ptr [ESP + 0x4],EAX
100036b4  50                   PUSH EAX
100036b5  e86c470000           CALL 0x10007e26
100036ba  50                   PUSH EAX
100036bb  ff731e               PUSH dword ptr [EBX + 0x1e]
100036be  e857470000           CALL 0x10007e1a
100036c3  e8f8fdffff           CALL 0x100034c0
100036c8  e853470000           CALL 0x10007e20
100036cd  8d0c24               LEA ECX,[ESP]
100036d0  51                   PUSH ECX
100036d1  6801000000           PUSH 0x1
100036d6  e851470000           CALL 0x10007e2c
100036db  e944ffffff           JMP 0x10003624

; ==== FUNCTION FUN_100036e0 entry=100036e0 sig=undefined __stdcall FUN_100036e0(void)
100036e0  33c0                 XOR EAX,EAX
100036e2  50                   PUSH EAX
100036e3  50                   PUSH EAX
100036e4  50                   PUSH EAX
100036e5  8b4316               MOV EAX,dword ptr [EBX + 0x16]
100036e8  890424               MOV dword ptr [ESP],EAX
100036eb  50                   PUSH EAX
100036ec  e835470000           CALL 0x10007e26
100036f1  50                   PUSH EAX
100036f2  8b431a               MOV EAX,dword ptr [EBX + 0x1a]
100036f5  89442408             MOV dword ptr [ESP + 0x8],EAX
100036f9  50                   PUSH EAX
100036fa  e827470000           CALL 0x10007e26
100036ff  50                   PUSH EAX
10003700  8b431e               MOV EAX,dword ptr [EBX + 0x1e]
10003703  89442410             MOV dword ptr [ESP + 0x10],EAX
10003707  50                   PUSH EAX
10003708  e819470000           CALL 0x10007e26
1000370d  50                   PUSH EAX
1000370e  ff7322               PUSH dword ptr [EBX + 0x22]
10003711  ff7326               PUSH dword ptr [EBX + 0x26]
10003714  e801470000           CALL 0x10007e1a
10003719  e872fdffff           CALL 0x10003490
1000371e  e8fd460000           CALL 0x10007e20
10003723  8d0c24               LEA ECX,[ESP]
10003726  51                   PUSH ECX
10003727  6803000000           PUSH 0x3
1000372c  e8fb460000           CALL 0x10007e2c
10003731  e9f6feffff           JMP 0x1000362c
compiler_data_10003736:
10003736  db[10] 

; ==== FUNCTION FUN_10003740 entry=10003740 sig=undefined __cdecl FUN_10003740(undefined4 * param_1)
10003740  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003744  33c9                 XOR ECX,ECX
10003746  894814               MOV dword ptr [EAX + 0x14],ECX
10003749  894810               MOV dword ptr [EAX + 0x10],ECX
1000374c  c7400489abcdef       MOV dword ptr [EAX + 0x4],0xefcdab89
10003753  c74008fedcba98       MOV dword ptr [EAX + 0x8],0x98badcfe
1000375a  c7400c76543210       MOV dword ptr [EAX + 0xc],0x10325476
10003761  c70001234567         MOV dword ptr [EAX],0x67452301
10003767  c3                   RET
compiler_data_10003768:
10003768  db[8] 

; ==== FUNCTION FUN_10003770 entry=10003770 sig=undefined __cdecl FUN_10003770(int * param_1, int param_2, uint param_3)
10003770  53                   PUSH EBX
10003771  56                   PUSH ESI
10003772  57                   PUSH EDI
10003773  55                   PUSH EBP
10003774  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003778  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000377c  8b4710               MOV EAX,dword ptr [EDI + 0x10]
1000377f  8d14dd00000000       LEA EDX,[EBX*0x8 + 0x0]
10003786  8bc8                 MOV ECX,EAX
10003788  03c2                 ADD EAX,EDX
1000378a  81e1f8010000         AND ECX,0x1f8
10003790  894710               MOV dword ptr [EDI + 0x10],EAX
10003793  c1e903               SHR ECX,0x3
10003796  3bd0                 CMP EDX,EAX
10003798  7603                 JBE 0x1000379d
1000379a  ff4714               INC dword ptr [EDI + 0x14]
1000379d  8bc3                 MOV EAX,EBX
1000379f  8b5714               MOV EDX,dword ptr [EDI + 0x14]
100037a2  c1e81d               SHR EAX,0x1d
100037a5  bd40000000           MOV EBP,0x40
100037aa  03d0                 ADD EDX,EAX
100037ac  2be9                 SUB EBP,ECX
100037ae  895714               MOV dword ptr [EDI + 0x14],EDX
100037b1  3beb                 CMP EBP,EBX
100037b3  7744                 JA 0x100037f9
100037b5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100037b9  55                   PUSH EBP
100037ba  56                   PUSH ESI
100037bb  8d040f               LEA EAX,[EDI + ECX*0x1]
100037be  83c018               ADD EAX,0x18
100037c1  50                   PUSH EAX
100037c2  e8d90a0000           CALL 0x100042a0
100037c7  83c40c               ADD ESP,0xc
100037ca  8d4f18               LEA ECX,[EDI + 0x18]
100037cd  51                   PUSH ECX
100037ce  57                   PUSH EDI
100037cf  e8cc000000           CALL 0x100038a0
100037d4  83c408               ADD ESP,0x8
100037d7  8d4d3f               LEA ECX,[EBP + 0x3f]
100037da  3bcb                 CMP ECX,EBX
100037dc  7317                 JNC 0x100037f5
100037de  8d042e               LEA EAX,[ESI + EBP*0x1]
100037e1  83c540               ADD EBP,0x40
100037e4  50                   PUSH EAX
100037e5  57                   PUSH EDI
100037e6  e8b5000000           CALL 0x100038a0
100037eb  83c408               ADD ESP,0x8
100037ee  8d453f               LEA EAX,[EBP + 0x3f]
100037f1  3bc3                 CMP EAX,EBX
100037f3  72e9                 JC 0x100037de
100037f5  33c9                 XOR ECX,ECX
100037f7  eb06                 JMP 0x100037ff
100037f9  33ed                 XOR EBP,EBP
100037fb  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100037ff  2bdd                 SUB EBX,EBP
10003801  03f5                 ADD ESI,EBP
10003803  53                   PUSH EBX
10003804  8d040f               LEA EAX,[EDI + ECX*0x1]
10003807  56                   PUSH ESI
10003808  83c018               ADD EAX,0x18
1000380b  50                   PUSH EAX
1000380c  e88f0a0000           CALL 0x100042a0
10003811  83c40c               ADD ESP,0xc
10003814  5d                   POP EBP
10003815  5f                   POP EDI
10003816  5e                   POP ESI
10003817  5b                   POP EBX
10003818  c3                   RET
compiler_data_10003819:
10003819  db[7] 

; ==== FUNCTION FUN_10003820 entry=10003820 sig=undefined __cdecl FUN_10003820(int param_1, int * param_2)
10003820  83ec08               SUB ESP,0x8
10003823  8d442400             LEA EAX,[ESP]
10003827  56                   PUSH ESI
10003828  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000382c  57                   PUSH EDI
1000382d  6a08                 PUSH 0x8
1000382f  8d7e10               LEA EDI,[ESI + 0x10]
10003832  57                   PUSH EDI
10003833  50                   PUSH EAX
10003834  e8c7090000           CALL 0x10004200
10003839  83c40c               ADD ESP,0xc
1000383c  8b07                 MOV EAX,dword ptr [EDI]
1000383e  25f8010000           AND EAX,0x1f8
10003843  c1e803               SHR EAX,0x3
10003846  83f838               CMP EAX,0x38
10003849  7207                 JC 0x10003852
1000384b  b978000000           MOV ECX,0x78
10003850  eb05                 JMP 0x10003857
10003852  b938000000           MOV ECX,0x38
10003857  2bc8                 SUB ECX,EAX
10003859  51                   PUSH ECX
1000385a  6888860010           PUSH 0x10008688
1000385f  56                   PUSH ESI
10003860  e80bffffff           CALL 0x10003770
10003865  8d442414             LEA EAX,[ESP + 0x14]
10003869  83c40c               ADD ESP,0xc
1000386c  6a08                 PUSH 0x8
1000386e  50                   PUSH EAX
1000386f  56                   PUSH ESI
10003870  e8fbfeffff           CALL 0x10003770
10003875  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10003879  83c40c               ADD ESP,0xc
1000387c  6a10                 PUSH 0x10
1000387e  56                   PUSH ESI
1000387f  50                   PUSH EAX
10003880  e87b090000           CALL 0x10004200
10003885  83c40c               ADD ESP,0xc
10003888  6a58                 PUSH 0x58
1000388a  6a00                 PUSH 0x0
1000388c  56                   PUSH ESI
1000388d  e83e0a0000           CALL 0x100042d0
10003892  83c40c               ADD ESP,0xc
10003895  5f                   POP EDI
10003896  5e                   POP ESI
10003897  83c408               ADD ESP,0x8
1000389a  c3                   RET
compiler_data_1000389b:
1000389b  db[5] 

; ==== FUNCTION FUN_100038a0 entry=100038a0 sig=undefined __cdecl FUN_100038a0(int * param_1, int param_2)
100038a0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100038a4  83ec44               SUB ESP,0x44
100038a7  53                   PUSH EBX
100038a8  56                   PUSH ESI
100038a9  57                   PUSH EDI
100038aa  8b7204               MOV ESI,dword ptr [EDX + 0x4]
100038ad  55                   PUSH EBP
100038ae  8b5a08               MOV EBX,dword ptr [EDX + 0x8]
100038b1  8b2a                 MOV EBP,dword ptr [EDX]
100038b3  8b7a0c               MOV EDI,dword ptr [EDX + 0xc]
100038b6  8b44245c             MOV EAX,dword ptr [ESP + 0x5c]
100038ba  6a40                 PUSH 0x40
100038bc  8d4c2414             LEA ECX,[ESP + 0x14]
100038c0  50                   PUSH EAX
100038c1  51                   PUSH ECX
100038c2  e889090000           CALL 0x10004250
100038c7  83c40c               ADD ESP,0xc
100038ca  8bc6                 MOV EAX,ESI
100038cc  f7d0                 NOT EAX
100038ce  23c7                 AND EAX,EDI
100038d0  8bcb                 MOV ECX,EBX
100038d2  23ce                 AND ECX,ESI
100038d4  0bc1                 OR EAX,ECX
100038d6  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100038da  03c1                 ADD EAX,ECX
100038dc  2d885b9528           SUB EAX,0x28955b88
100038e1  03e8                 ADD EBP,EAX
100038e3  8bc5                 MOV EAX,EBP
100038e5  c1e007               SHL EAX,0x7
100038e8  8bce                 MOV ECX,ESI
100038ea  c1ed19               SHR EBP,0x19
100038ed  0bc5                 OR EAX,EBP
100038ef  8d1406               LEA EDX,[ESI + EAX*0x1]
100038f2  8bc2                 MOV EAX,EDX
100038f4  23ca                 AND ECX,EDX
100038f6  f7d0                 NOT EAX
100038f8  23c3                 AND EAX,EBX
100038fa  0bc1                 OR EAX,ECX
100038fc  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003900  03c1                 ADD EAX,ECX
10003902  2daa483817           SUB EAX,0x173848aa
10003907  03f8                 ADD EDI,EAX
10003909  8bc7                 MOV EAX,EDI
1000390b  c1e00c               SHL EAX,0xc
1000390e  c1ef14               SHR EDI,0x14
10003911  0bc7                 OR EAX,EDI
10003913  8d3c02               LEA EDI,[EDX + EAX*0x1]
10003916  8bc7                 MOV EAX,EDI
10003918  8bcf                 MOV ECX,EDI
1000391a  f7d0                 NOT EAX
1000391c  23c6                 AND EAX,ESI
1000391e  23ca                 AND ECX,EDX
10003920  0bc1                 OR EAX,ECX
10003922  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003926  03c1                 ADD EAX,ECX
10003928  05db702024           ADD EAX,0x242070db
1000392d  03d8                 ADD EBX,EAX
1000392f  8bc3                 MOV EAX,EBX
10003931  c1e80f               SHR EAX,0xf
10003934  c1e311               SHL EBX,0x11
10003937  0bc3                 OR EAX,EBX
10003939  8d1c07               LEA EBX,[EDI + EAX*0x1]
1000393c  8bcf                 MOV ECX,EDI
1000393e  8bc3                 MOV EAX,EBX
10003940  23cb                 AND ECX,EBX
10003942  f7d0                 NOT EAX
10003944  23c2                 AND EAX,EDX
10003946  0bc1                 OR EAX,ECX
10003948  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000394c  03c1                 ADD EAX,ECX
1000394e  2d1231423e           SUB EAX,0x3e423112
10003953  03f0                 ADD ESI,EAX
10003955  8bc6                 MOV EAX,ESI
10003957  c1e80a               SHR EAX,0xa
1000395a  c1e616               SHL ESI,0x16
1000395d  0bc6                 OR EAX,ESI
1000395f  8d0c03               LEA ECX,[EBX + EAX*0x1]
10003962  8bc3                 MOV EAX,EBX
10003964  8bf1                 MOV ESI,ECX
10003966  23c1                 AND EAX,ECX
10003968  f7d6                 NOT ESI
1000396a  23f7                 AND ESI,EDI
1000396c  0bf0                 OR ESI,EAX
1000396e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10003972  03f0                 ADD ESI,EAX
10003974  81ee51f0830a         SUB ESI,0xa83f051
1000397a  03d6                 ADD EDX,ESI
1000397c  8bc2                 MOV EAX,EDX
1000397e  c1e007               SHL EAX,0x7
10003981  c1ea19               SHR EDX,0x19
10003984  0bc2                 OR EAX,EDX
10003986  8bd1                 MOV EDX,ECX
10003988  8d3401               LEA ESI,[ECX + EAX*0x1]
1000398b  8bc6                 MOV EAX,ESI
1000398d  23d6                 AND EDX,ESI
1000398f  f7d0                 NOT EAX
10003991  23c3                 AND EAX,EBX
10003993  0bc2                 OR EAX,EDX
10003995  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10003999  03c2                 ADD EAX,EDX
1000399b  052ac68747           ADD EAX,0x4787c62a
100039a0  03f8                 ADD EDI,EAX
100039a2  8bc7                 MOV EAX,EDI
100039a4  c1e00c               SHL EAX,0xc
100039a7  c1ef14               SHR EDI,0x14
100039aa  0bc7                 OR EAX,EDI
100039ac  8d1406               LEA EDX,[ESI + EAX*0x1]
100039af  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
100039b3  8bc2                 MOV EAX,EDX
100039b5  8bfa                 MOV EDI,EDX
100039b7  f7d0                 NOT EAX
100039b9  23c1                 AND EAX,ECX
100039bb  23fe                 AND EDI,ESI
100039bd  0bc7                 OR EAX,EDI
100039bf  03c5                 ADD EAX,EBP
100039c1  2dedb9cf57           SUB EAX,0x57cfb9ed
100039c6  03d8                 ADD EBX,EAX
100039c8  8bc3                 MOV EAX,EBX
100039ca  c1e80f               SHR EAX,0xf
100039cd  c1e311               SHL EBX,0x11
100039d0  0bc3                 OR EAX,EBX
100039d2  8d3c02               LEA EDI,[EDX + EAX*0x1]
100039d5  8bdf                 MOV EBX,EDI
100039d7  8bc2                 MOV EAX,EDX
100039d9  f7d3                 NOT EBX
100039db  23de                 AND EBX,ESI
100039dd  23c7                 AND EAX,EDI
100039df  0bd8                 OR EBX,EAX
100039e1  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100039e5  03d8                 ADD EBX,EAX
100039e7  81ebff6ab902         SUB EBX,0x2b96aff
100039ed  03cb                 ADD ECX,EBX
100039ef  8bc1                 MOV EAX,ECX
100039f1  c1e80a               SHR EAX,0xa
100039f4  8bdf                 MOV EBX,EDI
100039f6  c1e116               SHL ECX,0x16
100039f9  0bc1                 OR EAX,ECX
100039fb  03c7                 ADD EAX,EDI
100039fd  8bc8                 MOV ECX,EAX
100039ff  23d8                 AND EBX,EAX
10003a01  f7d1                 NOT ECX
10003a03  23ca                 AND ECX,EDX
10003a05  0bcb                 OR ECX,EBX
10003a07  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10003a0b  03cb                 ADD ECX,EBX
10003a0d  81c1d8988069         ADD ECX,0x698098d8
10003a13  03f1                 ADD ESI,ECX
10003a15  8bce                 MOV ECX,ESI
10003a17  c1e107               SHL ECX,0x7
10003a1a  c1ee19               SHR ESI,0x19
10003a1d  0bce                 OR ECX,ESI
10003a1f  8bf0                 MOV ESI,EAX
10003a21  8b6c2434             MOV EBP,dword ptr [ESP + 0x34]
10003a25  8d1c08               LEA EBX,[EAX + ECX*0x1]
10003a28  8bcb                 MOV ECX,EBX
10003a2a  23f3                 AND ESI,EBX
10003a2c  f7d1                 NOT ECX
10003a2e  23cf                 AND ECX,EDI
10003a30  0bce                 OR ECX,ESI
10003a32  03cd                 ADD ECX,EBP
10003a34  81e95108bb74         SUB ECX,0x74bb0851
10003a3a  03d1                 ADD EDX,ECX
10003a3c  8bca                 MOV ECX,EDX
10003a3e  c1e10c               SHL ECX,0xc
10003a41  c1ea14               SHR EDX,0x14
10003a44  0bca                 OR ECX,EDX
10003a46  8d340b               LEA ESI,[EBX + ECX*0x1]
10003a49  8bce                 MOV ECX,ESI
10003a4b  8bd6                 MOV EDX,ESI
10003a4d  f7d1                 NOT ECX
10003a4f  23c8                 AND ECX,EAX
10003a51  23d3                 AND EDX,EBX
10003a53  0bca                 OR ECX,EDX
10003a55  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10003a59  03ca                 ADD ECX,EDX
10003a5b  81e94fa40000         SUB ECX,0xa44f
10003a61  03f9                 ADD EDI,ECX
10003a63  8bcf                 MOV ECX,EDI
10003a65  c1e90f               SHR ECX,0xf
10003a68  c1e711               SHL EDI,0x11
10003a6b  0bcf                 OR ECX,EDI
10003a6d  8d3c0e               LEA EDI,[ESI + ECX*0x1]
10003a70  8bcf                 MOV ECX,EDI
10003a72  f7d1                 NOT ECX
10003a74  23cb                 AND ECX,EBX
10003a76  8bd6                 MOV EDX,ESI
10003a78  23d7                 AND EDX,EDI
10003a7a  0bca                 OR ECX,EDX
10003a7c  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
10003a80  03ca                 ADD ECX,EDX
10003a82  81e94228a376         SUB ECX,0x76a32842
10003a88  03c1                 ADD EAX,ECX
10003a8a  8bc8                 MOV ECX,EAX
10003a8c  c1e90a               SHR ECX,0xa
10003a8f  8bd7                 MOV EDX,EDI
10003a91  c1e016               SHL EAX,0x16
10003a94  0bc8                 OR ECX,EAX
10003a96  8d040f               LEA EAX,[EDI + ECX*0x1]
10003a99  8bc8                 MOV ECX,EAX
10003a9b  23d0                 AND EDX,EAX
10003a9d  f7d1                 NOT ECX
10003a9f  23ce                 AND ECX,ESI
10003aa1  0bca                 OR ECX,EDX
10003aa3  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10003aa7  03ca                 ADD ECX,EDX
10003aa9  81c12211906b         ADD ECX,0x6b901122
10003aaf  03d9                 ADD EBX,ECX
10003ab1  8bcb                 MOV ECX,EBX
10003ab3  c1e107               SHL ECX,0x7
10003ab6  c1eb19               SHR EBX,0x19
10003ab9  0bcb                 OR ECX,EBX
10003abb  8bd8                 MOV EBX,EAX
10003abd  03c8                 ADD ECX,EAX
10003abf  8bd1                 MOV EDX,ECX
10003ac1  23d9                 AND EBX,ECX
10003ac3  f7d2                 NOT EDX
10003ac5  23d7                 AND EDX,EDI
10003ac7  0bd3                 OR EDX,EBX
10003ac9  8b5c2444             MOV EBX,dword ptr [ESP + 0x44]
10003acd  03d3                 ADD EDX,EBX
10003acf  81ea6d8e6702         SUB EDX,0x2678e6d
10003ad5  03f2                 ADD ESI,EDX
10003ad7  8bd6                 MOV EDX,ESI
10003ad9  c1e20c               SHL EDX,0xc
10003adc  c1ee14               SHR ESI,0x14
10003adf  0bd6                 OR EDX,ESI
10003ae1  8d2c11               LEA EBP,[ECX + EDX*0x1]
10003ae4  8bd0                 MOV EDX,EAX
10003ae6  8bdd                 MOV EBX,EBP
10003ae8  8bf5                 MOV ESI,EBP
10003aea  f7d3                 NOT EBX
10003aec  23d3                 AND EDX,EBX
10003aee  23f1                 AND ESI,ECX
10003af0  0bd6                 OR EDX,ESI
10003af2  8b742448             MOV ESI,dword ptr [ESP + 0x48]
10003af6  03d6                 ADD EDX,ESI
10003af8  81ea72bc8659         SUB EDX,0x5986bc72
10003afe  03fa                 ADD EDI,EDX
10003b00  8bd7                 MOV EDX,EDI
10003b02  c1ea0f               SHR EDX,0xf
10003b05  c1e711               SHL EDI,0x11
10003b08  0bd7                 OR EDX,EDI
10003b0a  8d741500             LEA ESI,[EBP + EDX*0x1]
10003b0e  8bd6                 MOV EDX,ESI
10003b10  f7d2                 NOT EDX
10003b12  8bf9                 MOV EDI,ECX
10003b14  89542450             MOV dword ptr [ESP + 0x50],EDX
10003b18  8bd5                 MOV EDX,EBP
10003b1a  237c2450             AND EDI,dword ptr [ESP + 0x50]
10003b1e  23d6                 AND EDX,ESI
10003b20  0bd7                 OR EDX,EDI
10003b22  8b7c244c             MOV EDI,dword ptr [ESP + 0x4c]
10003b26  03d7                 ADD EDX,EDI
10003b28  81c22108b449         ADD EDX,0x49b40821
10003b2e  8bfe                 MOV EDI,ESI
10003b30  03c2                 ADD EAX,EDX
10003b32  23fb                 AND EDI,EBX
10003b34  8bd0                 MOV EDX,EAX
10003b36  c1ea0a               SHR EDX,0xa
10003b39  c1e016               SHL EAX,0x16
10003b3c  0bd0                 OR EDX,EAX
10003b3e  8bc5                 MOV EAX,EBP
10003b40  03d6                 ADD EDX,ESI
10003b42  23c2                 AND EAX,EDX
10003b44  0bf8                 OR EDI,EAX
10003b46  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003b4a  03f8                 ADD EDI,EAX
10003b4c  81ef9edae109         SUB EDI,0x9e1da9e
10003b52  03cf                 ADD ECX,EDI
10003b54  8bc1                 MOV EAX,ECX
10003b56  c1e005               SHL EAX,0x5
10003b59  8b7c2450             MOV EDI,dword ptr [ESP + 0x50]
10003b5d  c1e91b               SHR ECX,0x1b
10003b60  0bc1                 OR EAX,ECX
10003b62  8bca                 MOV ECX,EDX
10003b64  23cf                 AND ECX,EDI
10003b66  90                   NOP
10003b67  8d1c02               LEA EBX,[EDX + EAX*0x1]
10003b6a  8bc6                 MOV EAX,ESI
10003b6c  23c3                 AND EAX,EBX
10003b6e  0bc1                 OR EAX,ECX
10003b70  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10003b74  03c1                 ADD EAX,ECX
10003b76  2dc04cbf3f           SUB EAX,0x3fbf4cc0
10003b7b  03e8                 ADD EBP,EAX
10003b7d  8bc5                 MOV EAX,EBP
10003b7f  c1e009               SHL EAX,0x9
10003b82  c1ed17               SHR EBP,0x17
10003b85  0bc5                 OR EAX,EBP
10003b87  8d0c03               LEA ECX,[EBX + EAX*0x1]
10003b8a  8bc2                 MOV EAX,EDX
10003b8c  8bf9                 MOV EDI,ECX
10003b8e  8b6c243c             MOV EBP,dword ptr [ESP + 0x3c]
10003b92  f7d0                 NOT EAX
10003b94  23c3                 AND EAX,EBX
10003b96  23fa                 AND EDI,EDX
10003b98  0bc7                 OR EAX,EDI
10003b9a  03c5                 ADD EAX,EBP
10003b9c  05515a5e26           ADD EAX,0x265e5a51
10003ba1  03f0                 ADD ESI,EAX
10003ba3  8bc6                 MOV EAX,ESI
10003ba5  c1e00e               SHL EAX,0xe
10003ba8  c1ee12               SHR ESI,0x12
10003bab  0bc6                 OR EAX,ESI
10003bad  8d3401               LEA ESI,[ECX + EAX*0x1]
10003bb0  8bc3                 MOV EAX,EBX
10003bb2  8bfe                 MOV EDI,ESI
10003bb4  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
10003bb8  f7d0                 NOT EAX
10003bba  23c1                 AND EAX,ECX
10003bbc  23fb                 AND EDI,EBX
10003bbe  0bc7                 OR EAX,EDI
10003bc0  03c5                 ADD EAX,EBP
10003bc2  2d56384916           SUB EAX,0x16493856
10003bc7  03d0                 ADD EDX,EAX
10003bc9  8bc2                 MOV EAX,EDX
10003bcb  c1e80c               SHR EAX,0xc
10003bce  c1e214               SHL EDX,0x14
10003bd1  0bc2                 OR EAX,EDX
10003bd3  8bd1                 MOV EDX,ECX
10003bd5  8d3c06               LEA EDI,[ESI + EAX*0x1]
10003bd8  8bc1                 MOV EAX,ECX
10003bda  f7d0                 NOT EAX
10003bdc  23c6                 AND EAX,ESI
10003bde  23d7                 AND EDX,EDI
10003be0  0bc2                 OR EAX,EDX
10003be2  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10003be6  03c2                 ADD EAX,EDX
10003be8  2da3efd029           SUB EAX,0x29d0efa3
10003bed  03d8                 ADD EBX,EAX
10003bef  8bc3                 MOV EAX,EBX
10003bf1  c1e005               SHL EAX,0x5
10003bf4  c1eb1b               SHR EBX,0x1b
10003bf7  0bc3                 OR EAX,EBX
10003bf9  8bde                 MOV EBX,ESI
10003bfb  8d1407               LEA EDX,[EDI + EAX*0x1]
10003bfe  8bc6                 MOV EAX,ESI
10003c00  f7d0                 NOT EAX
10003c02  23c7                 AND EAX,EDI
10003c04  23da                 AND EBX,EDX
10003c06  0bc3                 OR EAX,EBX
10003c08  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
10003c0c  03c3                 ADD EAX,EBX
10003c0e  0553144402           ADD EAX,0x2441453
10003c13  03c8                 ADD ECX,EAX
10003c15  8bc1                 MOV EAX,ECX
10003c17  c1e009               SHL EAX,0x9
10003c1a  c1e917               SHR ECX,0x17
10003c1d  0bc1                 OR EAX,ECX
10003c1f  8d0c02               LEA ECX,[EDX + EAX*0x1]
10003c22  8bc7                 MOV EAX,EDI
10003c24  f7d0                 NOT EAX
10003c26  23c2                 AND EAX,EDX
10003c28  8bd9                 MOV EBX,ECX
10003c2a  23df                 AND EBX,EDI
10003c2c  0bc3                 OR EAX,EBX
10003c2e  8b5c244c             MOV EBX,dword ptr [ESP + 0x4c]
10003c32  03c3                 ADD EAX,EBX
10003c34  2d7f195e27           SUB EAX,0x275e197f
10003c39  03f0                 ADD ESI,EAX
10003c3b  8bc6                 MOV EAX,ESI
10003c3d  c1e00e               SHL EAX,0xe
10003c40  c1ee12               SHR ESI,0x12
10003c43  0bc6                 OR EAX,ESI
10003c45  8d3401               LEA ESI,[ECX + EAX*0x1]
10003c48  8bc2                 MOV EAX,EDX
10003c4a  f7d0                 NOT EAX
10003c4c  23c1                 AND EAX,ECX
10003c4e  8bde                 MOV EBX,ESI
10003c50  23da                 AND EBX,EDX
10003c52  0bc3                 OR EAX,EBX
10003c54  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
10003c58  03c3                 ADD EAX,EBX
10003c5a  2d38042c18           SUB EAX,0x182c0438
10003c5f  03f8                 ADD EDI,EAX
10003c61  8bc7                 MOV EAX,EDI
10003c63  c1e80c               SHR EAX,0xc
10003c66  8bd9                 MOV EBX,ECX
10003c68  c1e714               SHL EDI,0x14
10003c6b  0bc7                 OR EAX,EDI
10003c6d  8d3c06               LEA EDI,[ESI + EAX*0x1]
10003c70  8bc1                 MOV EAX,ECX
10003c72  f7d0                 NOT EAX
10003c74  23c6                 AND EAX,ESI
10003c76  23df                 AND EBX,EDI
10003c78  0bc3                 OR EAX,EBX
10003c7a  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
10003c7e  03c3                 ADD EAX,EBX
10003c80  05e6cde121           ADD EAX,0x21e1cde6
10003c85  03d0                 ADD EDX,EAX
10003c87  8bc2                 MOV EAX,EDX
10003c89  c1e005               SHL EAX,0x5
10003c8c  8bde                 MOV EBX,ESI
10003c8e  c1ea1b               SHR EDX,0x1b
10003c91  0bc2                 OR EAX,EDX
10003c93  8d1407               LEA EDX,[EDI + EAX*0x1]
10003c96  8bc6                 MOV EAX,ESI
10003c98  f7d0                 NOT EAX
10003c9a  23c7                 AND EAX,EDI
10003c9c  23da                 AND EBX,EDX
10003c9e  0bc3                 OR EAX,EBX
10003ca0  8b5c2448             MOV EBX,dword ptr [ESP + 0x48]
10003ca4  03c3                 ADD EAX,EBX
10003ca6  2d2af8c83c           SUB EAX,0x3cc8f82a
10003cab  03c8                 ADD ECX,EAX
10003cad  8bc1                 MOV EAX,ECX
10003caf  c1e009               SHL EAX,0x9
10003cb2  c1e917               SHR ECX,0x17
10003cb5  0bc1                 OR EAX,ECX
10003cb7  8bcf                 MOV ECX,EDI
10003cb9  f7d1                 NOT ECX
10003cbb  03c2                 ADD EAX,EDX
10003cbd  23ca                 AND ECX,EDX
10003cbf  8bd8                 MOV EBX,EAX
10003cc1  23df                 AND EBX,EDI
10003cc3  0bcb                 OR ECX,EBX
10003cc5  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10003cc9  03cb                 ADD ECX,EBX
10003ccb  81e979f22a0b         SUB ECX,0xb2af279
10003cd1  03f1                 ADD ESI,ECX
10003cd3  8bce                 MOV ECX,ESI
10003cd5  c1e10e               SHL ECX,0xe
10003cd8  c1ee12               SHR ESI,0x12
10003cdb  0bce                 OR ECX,ESI
10003cdd  8d3408               LEA ESI,[EAX + ECX*0x1]
10003ce0  8bca                 MOV ECX,EDX
10003ce2  f7d1                 NOT ECX
10003ce4  23c8                 AND ECX,EAX
10003ce6  8bde                 MOV EBX,ESI
10003ce8  23da                 AND EBX,EDX
10003cea  0bcb                 OR ECX,EBX
10003cec  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10003cf0  03cb                 ADD ECX,EBX
10003cf2  81c1ed145a45         ADD ECX,0x455a14ed
10003cf8  03f9                 ADD EDI,ECX
10003cfa  8bcf                 MOV ECX,EDI
10003cfc  c1e90c               SHR ECX,0xc
10003cff  8bd8                 MOV EBX,EAX
10003d01  c1e714               SHL EDI,0x14
10003d04  0bcf                 OR ECX,EDI
10003d06  8d3c0e               LEA EDI,[ESI + ECX*0x1]
10003d09  8bc8                 MOV ECX,EAX
10003d0b  f7d1                 NOT ECX
10003d0d  23ce                 AND ECX,ESI
10003d0f  23df                 AND EBX,EDI
10003d11  0bcb                 OR ECX,EBX
10003d13  8b5c2444             MOV EBX,dword ptr [ESP + 0x44]
10003d17  03cb                 ADD ECX,EBX
10003d19  81e9fb161c56         SUB ECX,0x561c16fb
10003d1f  03d1                 ADD EDX,ECX
10003d21  8bca                 MOV ECX,EDX
10003d23  c1e105               SHL ECX,0x5
10003d26  8bde                 MOV EBX,ESI
10003d28  c1ea1b               SHR EDX,0x1b
10003d2b  0bca                 OR ECX,EDX
10003d2d  8bd6                 MOV EDX,ESI
10003d2f  f7d2                 NOT EDX
10003d31  03cf                 ADD ECX,EDI
10003d33  23d7                 AND EDX,EDI
10003d35  23d9                 AND EBX,ECX
10003d37  0bd3                 OR EDX,EBX
10003d39  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10003d3d  03d3                 ADD EDX,EBX
10003d3f  81ea085c1003         SUB EDX,0x3105c08
10003d45  8bdf                 MOV EBX,EDI
10003d47  f7d3                 NOT EBX
10003d49  03c2                 ADD EAX,EDX
10003d4b  23d9                 AND EBX,ECX
10003d4d  8bd0                 MOV EDX,EAX
10003d4f  c1e209               SHL EDX,0x9
10003d52  c1e817               SHR EAX,0x17
10003d55  0bd0                 OR EDX,EAX
10003d57  03d1                 ADD EDX,ECX
10003d59  8bc2                 MOV EAX,EDX
10003d5b  23c7                 AND EAX,EDI
10003d5d  0bd8                 OR EBX,EAX
10003d5f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10003d63  03d8                 ADD EBX,EAX
10003d65  81c3d9026f67         ADD EBX,0x676f02d9
10003d6b  03f3                 ADD ESI,EBX
10003d6d  8bc6                 MOV EAX,ESI
10003d6f  c1e00e               SHL EAX,0xe
10003d72  c1ee12               SHR ESI,0x12
10003d75  0bc6                 OR EAX,ESI
10003d77  8d3402               LEA ESI,[EDX + EAX*0x1]
10003d7a  8bc1                 MOV EAX,ECX
10003d7c  f7d0                 NOT EAX
10003d7e  23c2                 AND EAX,EDX
10003d80  8bde                 MOV EBX,ESI
10003d82  23d9                 AND EBX,ECX
10003d84  0bc3                 OR EAX,EBX
10003d86  8b5c2440             MOV EBX,dword ptr [ESP + 0x40]
10003d8a  03c3                 ADD EAX,EBX
10003d8c  2d76b3d572           SUB EAX,0x72d5b376
10003d91  03f8                 ADD EDI,EAX
10003d93  8bc7                 MOV EAX,EDI
10003d95  c1e80c               SHR EAX,0xc
10003d98  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10003d9c  c1e714               SHL EDI,0x14
10003d9f  0bc7                 OR EAX,EDI
10003da1  8bfa                 MOV EDI,EDX
10003da3  03c6                 ADD EAX,ESI
10003da5  33fe                 XOR EDI,ESI
10003da7  33f8                 XOR EDI,EAX
10003da9  03fb                 ADD EDI,EBX
10003dab  81efbec60500         SUB EDI,0x5c6be
10003db1  03cf                 ADD ECX,EDI
10003db3  8bf9                 MOV EDI,ECX
10003db5  c1ef1c               SHR EDI,0x1c
10003db8  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10003dbc  c1e104               SHL ECX,0x4
10003dbf  0bf9                 OR EDI,ECX
10003dc1  8bce                 MOV ECX,ESI
10003dc3  03f8                 ADD EDI,EAX
10003dc5  33c8                 XOR ECX,EAX
10003dc7  33cf                 XOR ECX,EDI
10003dc9  03cb                 ADD ECX,EBX
10003dcb  81e97f098e78         SUB ECX,0x788e097f
10003dd1  03d1                 ADD EDX,ECX
10003dd3  8bca                 MOV ECX,EDX
10003dd5  c1e10b               SHL ECX,0xb
10003dd8  8b5c243c             MOV EBX,dword ptr [ESP + 0x3c]
10003ddc  c1ea15               SHR EDX,0x15
10003ddf  0bca                 OR ECX,EDX
10003de1  03cf                 ADD ECX,EDI
10003de3  8bd1                 MOV EDX,ECX
10003de5  33d0                 XOR EDX,EAX
10003de7  33d7                 XOR EDX,EDI
10003de9  03d3                 ADD EDX,EBX
10003deb  81c222619d6d         ADD EDX,0x6d9d6122
10003df1  8bd9                 MOV EBX,ECX
10003df3  03f2                 ADD ESI,EDX
10003df5  8bd6                 MOV EDX,ESI
10003df7  c1e210               SHL EDX,0x10
10003dfa  8b6c2448             MOV EBP,dword ptr [ESP + 0x48]
10003dfe  c1ee10               SHR ESI,0x10
10003e01  0bd6                 OR EDX,ESI
10003e03  8bf7                 MOV ESI,EDI
10003e05  03d1                 ADD EDX,ECX
10003e07  33da                 XOR EBX,EDX
10003e09  33f3                 XOR ESI,EBX
10003e0b  03f5                 ADD ESI,EBP
10003e0d  81eef4c71a02         SUB ESI,0x21ac7f4
10003e13  03c6                 ADD EAX,ESI
10003e15  8bf0                 MOV ESI,EAX
10003e17  c1e617               SHL ESI,0x17
10003e1a  c1e809               SHR EAX,0x9
10003e1d  0bf0                 OR ESI,EAX
10003e1f  03f2                 ADD ESI,EDX
10003e21  8bc6                 MOV EAX,ESI
10003e23  33c3                 XOR EAX,EBX
10003e25  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10003e29  03c3                 ADD EAX,EBX
10003e2b  2dbc15415b           SUB EAX,0x5b4115bc
10003e30  03f8                 ADD EDI,EAX
10003e32  8bc7                 MOV EAX,EDI
10003e34  c1e81c               SHR EAX,0x1c
10003e37  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
10003e3b  c1e704               SHL EDI,0x4
10003e3e  0bc7                 OR EAX,EDI
10003e40  8d3c06               LEA EDI,[ESI + EAX*0x1]
10003e43  8bc2                 MOV EAX,EDX
10003e45  33c6                 XOR EAX,ESI
10003e47  33c7                 XOR EAX,EDI
10003e49  03c3                 ADD EAX,EBX
10003e4b  05a9cfde4b           ADD EAX,0x4bdecfa9
10003e50  03c8                 ADD ECX,EAX
10003e52  8bc1                 MOV EAX,ECX
10003e54  c1e00b               SHL EAX,0xb
10003e57  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
10003e5b  c1e915               SHR ECX,0x15
10003e5e  0bc1                 OR EAX,ECX
10003e60  03c7                 ADD EAX,EDI
10003e62  8bc8                 MOV ECX,EAX
10003e64  33ce                 XOR ECX,ESI
10003e66  33cf                 XOR ECX,EDI
10003e68  03cb                 ADD ECX,EBX
10003e6a  81e9a0b44409         SUB ECX,0x944b4a0
10003e70  8bd8                 MOV EBX,EAX
10003e72  03d1                 ADD EDX,ECX
10003e74  8bca                 MOV ECX,EDX
10003e76  c1e110               SHL ECX,0x10
10003e79  8b6c2438             MOV EBP,dword ptr [ESP + 0x38]
10003e7d  c1ea10               SHR EDX,0x10
10003e80  0bca                 OR ECX,EDX
10003e82  8d1408               LEA EDX,[EAX + ECX*0x1]
10003e85  8bcf                 MOV ECX,EDI
10003e87  33da                 XOR EBX,EDX
10003e89  33cb                 XOR ECX,EBX
10003e8b  03cd                 ADD ECX,EBP
10003e8d  81e990434041         SUB ECX,0x41404390
10003e93  03f1                 ADD ESI,ECX
10003e95  8bce                 MOV ECX,ESI
10003e97  c1e117               SHL ECX,0x17
10003e9a  c1ee09               SHR ESI,0x9
10003e9d  0bce                 OR ECX,ESI
10003e9f  8d340a               LEA ESI,[EDX + ECX*0x1]
10003ea2  8bce                 MOV ECX,ESI
10003ea4  33cb                 XOR ECX,EBX
10003ea6  8b5c2444             MOV EBX,dword ptr [ESP + 0x44]
10003eaa  03cb                 ADD ECX,EBX
10003eac  81c1c67e9b28         ADD ECX,0x289b7ec6
10003eb2  03f9                 ADD EDI,ECX
10003eb4  8bcf                 MOV ECX,EDI
10003eb6  c1e91c               SHR ECX,0x1c
10003eb9  c1e704               SHL EDI,0x4
10003ebc  0bcf                 OR ECX,EDI
10003ebe  8bfa                 MOV EDI,EDX
10003ec0  03ce                 ADD ECX,ESI
10003ec2  33fe                 XOR EDI,ESI
10003ec4  33f9                 XOR EDI,ECX
10003ec6  037c2410             ADD EDI,dword ptr [ESP + 0x10]
10003eca  81ef06d85e15         SUB EDI,0x155ed806
10003ed0  03c7                 ADD EAX,EDI
10003ed2  8bf8                 MOV EDI,EAX
10003ed4  c1e70b               SHL EDI,0xb
10003ed7  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10003edb  c1e815               SHR EAX,0x15
10003ede  0bf8                 OR EDI,EAX
10003ee0  03f9                 ADD EDI,ECX
10003ee2  8bc7                 MOV EAX,EDI
10003ee4  33c6                 XOR EAX,ESI
10003ee6  33c1                 XOR EAX,ECX
10003ee8  03c3                 ADD EAX,EBX
10003eea  2d7bcf102b           SUB EAX,0x2b10cf7b
10003eef  8bef                 MOV EBP,EDI
10003ef1  03d0                 ADD EDX,EAX
10003ef3  8bc2                 MOV EAX,EDX
10003ef5  c1e010               SHL EAX,0x10
10003ef8  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
10003efc  c1ea10               SHR EDX,0x10
10003eff  0bc2                 OR EAX,EDX
10003f01  8d1407               LEA EDX,[EDI + EAX*0x1]
10003f04  8bc1                 MOV EAX,ECX
10003f06  33ea                 XOR EBP,EDX
10003f08  33c5                 XOR EAX,EBP
10003f0a  03c3                 ADD EAX,EBX
10003f0c  05051d8804           ADD EAX,0x4881d05
10003f11  03f0                 ADD ESI,EAX
10003f13  8bc6                 MOV EAX,ESI
10003f15  c1e017               SHL EAX,0x17
10003f18  c1ee09               SHR ESI,0x9
10003f1b  0bc6                 OR EAX,ESI
10003f1d  8d1c02               LEA EBX,[EDX + EAX*0x1]
10003f20  8bc3                 MOV EAX,EBX
10003f22  33c5                 XOR EAX,EBP
10003f24  8b6c2434             MOV EBP,dword ptr [ESP + 0x34]
10003f28  03c5                 ADD EAX,EBP
10003f2a  2dc72f2b26           SUB EAX,0x262b2fc7
10003f2f  03c8                 ADD ECX,EAX
10003f31  8bc1                 MOV EAX,ECX
10003f33  c1e81c               SHR EAX,0x1c
10003f36  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
10003f3a  c1e104               SHL ECX,0x4
10003f3d  0bc1                 OR EAX,ECX
10003f3f  8bca                 MOV ECX,EDX
10003f41  03c3                 ADD EAX,EBX
10003f43  33cb                 XOR ECX,EBX
10003f45  33c8                 XOR ECX,EAX
10003f47  03cd                 ADD ECX,EBP
10003f49  81e91b662419         SUB ECX,0x1924661b
10003f4f  03f9                 ADD EDI,ECX
10003f51  8bcf                 MOV ECX,EDI
10003f53  c1e10b               SHL ECX,0xb
10003f56  c1ef15               SHR EDI,0x15
10003f59  0bcf                 OR ECX,EDI
10003f5b  8d3408               LEA ESI,[EAX + ECX*0x1]
10003f5e  8bce                 MOV ECX,ESI
10003f60  33cb                 XOR ECX,EBX
10003f62  33c8                 XOR ECX,EAX
10003f64  8b6c244c             MOV EBP,dword ptr [ESP + 0x4c]
10003f68  03cd                 ADD ECX,EBP
10003f6a  81c1f87ca21f         ADD ECX,0x1fa27cf8
10003f70  03d1                 ADD EDX,ECX
10003f72  8bca                 MOV ECX,EDX
10003f74  c1e110               SHL ECX,0x10
10003f77  c1ea10               SHR EDX,0x10
10003f7a  0bca                 OR ECX,EDX
10003f7c  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003f80  8d3c0e               LEA EDI,[ESI + ECX*0x1]
10003f83  8bce                 MOV ECX,ESI
10003f85  33cf                 XOR ECX,EDI
10003f87  33c8                 XOR ECX,EAX
10003f89  03ca                 ADD ECX,EDX
10003f8b  81e99ba9533b         SUB ECX,0x3b53a99b
10003f91  8bd6                 MOV EDX,ESI
10003f93  f7d2                 NOT EDX
10003f95  03d9                 ADD EBX,ECX
10003f97  8bcb                 MOV ECX,EBX
10003f99  c1e117               SHL ECX,0x17
10003f9c  c1eb09               SHR EBX,0x9
10003f9f  0bcb                 OR ECX,EBX
10003fa1  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10003fa5  03cf                 ADD ECX,EDI
10003fa7  0bd1                 OR EDX,ECX
10003fa9  33d7                 XOR EDX,EDI
10003fab  03d3                 ADD EDX,EBX
10003fad  81eabcddd60b         SUB EDX,0xbd6ddbc
10003fb3  03c2                 ADD EAX,EDX
10003fb5  8bd0                 MOV EDX,EAX
10003fb7  c1e206               SHL EDX,0x6
10003fba  c1e81a               SHR EAX,0x1a
10003fbd  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
10003fc1  0bd0                 OR EDX,EAX
10003fc3  8bc7                 MOV EAX,EDI
10003fc5  f7d0                 NOT EAX
10003fc7  03d1                 ADD EDX,ECX
10003fc9  0bc2                 OR EAX,EDX
10003fcb  33c1                 XOR EAX,ECX
10003fcd  03c3                 ADD EAX,EBX
10003fcf  0597ff2a43           ADD EAX,0x432aff97
10003fd4  03f0                 ADD ESI,EAX
10003fd6  8bc6                 MOV EAX,ESI
10003fd8  c1e00a               SHL EAX,0xa
10003fdb  c1ee16               SHR ESI,0x16
10003fde  8b5c2448             MOV EBX,dword ptr [ESP + 0x48]
10003fe2  0bc6                 OR EAX,ESI
10003fe4  8d3402               LEA ESI,[EDX + EAX*0x1]
10003fe7  8bc1                 MOV EAX,ECX
10003fe9  f7d0                 NOT EAX
10003feb  0bc6                 OR EAX,ESI
10003fed  33c2                 XOR EAX,EDX
10003fef  03c3                 ADD EAX,EBX
10003ff1  2d59dc6b54           SUB EAX,0x546bdc59
10003ff6  03f8                 ADD EDI,EAX
10003ff8  8bc7                 MOV EAX,EDI
10003ffa  c1e00f               SHL EAX,0xf
10003ffd  c1ef11               SHR EDI,0x11
10004000  0bc7                 OR EAX,EDI
10004002  8d3c06               LEA EDI,[ESI + EAX*0x1]
10004005  8bc2                 MOV EAX,EDX
10004007  f7d0                 NOT EAX
10004009  0bc7                 OR EAX,EDI
1000400b  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000400f  33c6                 XOR EAX,ESI
10004011  03c3                 ADD EAX,EBX
10004013  2dc75f6c03           SUB EAX,0x36c5fc7
10004018  03c8                 ADD ECX,EAX
1000401a  8bc1                 MOV EAX,ECX
1000401c  c1e80b               SHR EAX,0xb
1000401f  c1e115               SHL ECX,0x15
10004022  8b5c2440             MOV EBX,dword ptr [ESP + 0x40]
10004026  0bc1                 OR EAX,ECX
10004028  8d0c07               LEA ECX,[EDI + EAX*0x1]
1000402b  8bc6                 MOV EAX,ESI
1000402d  f7d0                 NOT EAX
1000402f  0bc1                 OR EAX,ECX
10004031  33c7                 XOR EAX,EDI
10004033  03c3                 ADD EAX,EBX
10004035  05c3595b65           ADD EAX,0x655b59c3
1000403a  03d0                 ADD EDX,EAX
1000403c  8bc2                 MOV EAX,EDX
1000403e  c1e006               SHL EAX,0x6
10004041  c1ea1a               SHR EDX,0x1a
10004044  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10004048  0bc2                 OR EAX,EDX
1000404a  8bd7                 MOV EDX,EDI
1000404c  f7d2                 NOT EDX
1000404e  03c1                 ADD EAX,ECX
10004050  0bd0                 OR EDX,EAX
10004052  33d1                 XOR EDX,ECX
10004054  03d3                 ADD EDX,EBX
10004056  81ea6e33f370         SUB EDX,0x70f3336e
1000405c  03f2                 ADD ESI,EDX
1000405e  8bd6                 MOV EDX,ESI
10004060  c1e20a               SHL EDX,0xa
10004063  c1ee16               SHR ESI,0x16
10004066  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
1000406a  0bd6                 OR EDX,ESI
1000406c  8bf1                 MOV ESI,ECX
1000406e  f7d6                 NOT ESI
10004070  03d0                 ADD EDX,EAX
10004072  0bf2                 OR ESI,EDX
10004074  33f0                 XOR ESI,EAX
10004076  03f3                 ADD ESI,EBX
10004078  81ee830b1000         SUB ESI,0x100b83
1000407e  03fe                 ADD EDI,ESI
10004080  8bf7                 MOV ESI,EDI
10004082  c1e60f               SHL ESI,0xf
10004085  c1ef11               SHR EDI,0x11
10004088  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000408c  0bf7                 OR ESI,EDI
1000408e  8d3c32               LEA EDI,[EDX + ESI*0x1]
10004091  8bf0                 MOV ESI,EAX
10004093  f7d6                 NOT ESI
10004095  0bf7                 OR ESI,EDI
10004097  33f2                 XOR ESI,EDX
10004099  03f3                 ADD ESI,EBX
1000409b  81ee2fa27b7a         SUB ESI,0x7a7ba22f
100040a1  03ce                 ADD ECX,ESI
100040a3  8bf1                 MOV ESI,ECX
100040a5  c1ee0b               SHR ESI,0xb
100040a8  c1e115               SHL ECX,0x15
100040ab  0bf1                 OR ESI,ECX
100040ad  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
100040b1  03f7                 ADD ESI,EDI
100040b3  8bca                 MOV ECX,EDX
100040b5  f7d1                 NOT ECX
100040b7  0bce                 OR ECX,ESI
100040b9  33cf                 XOR ECX,EDI
100040bb  03cb                 ADD ECX,EBX
100040bd  81c14f7ea86f         ADD ECX,0x6fa87e4f
100040c3  03c1                 ADD EAX,ECX
100040c5  8bc8                 MOV ECX,EAX
100040c7  c1e106               SHL ECX,0x6
100040ca  c1e81a               SHR EAX,0x1a
100040cd  0bc8                 OR ECX,EAX
100040cf  8d040e               LEA EAX,[ESI + ECX*0x1]
100040d2  8bcf                 MOV ECX,EDI
100040d4  f7d1                 NOT ECX
100040d6  0bc8                 OR ECX,EAX
100040d8  33ce                 XOR ECX,ESI
100040da  03cd                 ADD ECX,EBP
100040dc  81e92019d301         SUB ECX,0x1d31920
100040e2  03d1                 ADD EDX,ECX
100040e4  8bca                 MOV ECX,EDX
100040e6  c1e10a               SHL ECX,0xa
100040e9  c1ea16               SHR EDX,0x16
100040ec  0bca                 OR ECX,EDX
100040ee  8b542428             MOV EDX,dword ptr [ESP + 0x28]
100040f2  8d1c08               LEA EBX,[EAX + ECX*0x1]
100040f5  8bce                 MOV ECX,ESI
100040f7  f7d1                 NOT ECX
100040f9  0bcb                 OR ECX,EBX
100040fb  33c8                 XOR ECX,EAX
100040fd  03ca                 ADD ECX,EDX
100040ff  81e9ecbcfe5c         SUB ECX,0x5cfebcec
10004105  03f9                 ADD EDI,ECX
10004107  8bcf                 MOV ECX,EDI
10004109  c1e10f               SHL ECX,0xf
1000410c  c1ef11               SHR EDI,0x11
1000410f  8b6c2444             MOV EBP,dword ptr [ESP + 0x44]
10004113  0bcf                 OR ECX,EDI
10004115  8d140b               LEA EDX,[EBX + ECX*0x1]
10004118  8bc8                 MOV ECX,EAX
1000411a  f7d1                 NOT ECX
1000411c  0bca                 OR ECX,EDX
1000411e  33cb                 XOR ECX,EBX
10004120  03cd                 ADD ECX,EBP
10004122  81c1a111084e         ADD ECX,0x4e0811a1
10004128  03f1                 ADD ESI,ECX
1000412a  8bce                 MOV ECX,ESI
1000412c  c1e90b               SHR ECX,0xb
1000412f  c1e615               SHL ESI,0x15
10004132  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10004136  0bce                 OR ECX,ESI
10004138  8d340a               LEA ESI,[EDX + ECX*0x1]
1000413b  8bcb                 MOV ECX,EBX
1000413d  f7d1                 NOT ECX
1000413f  0bce                 OR ECX,ESI
10004141  33ca                 XOR ECX,EDX
10004143  03cd                 ADD ECX,EBP
10004145  81e97e81ac08         SUB ECX,0x8ac817e
1000414b  03c1                 ADD EAX,ECX
1000414d  8bc8                 MOV ECX,EAX
1000414f  c1e106               SHL ECX,0x6
10004152  c1e81a               SHR EAX,0x1a
10004155  8b6c243c             MOV EBP,dword ptr [ESP + 0x3c]
10004159  0bc8                 OR ECX,EAX
1000415b  8bc2                 MOV EAX,EDX
1000415d  f7d0                 NOT EAX
1000415f  03ce                 ADD ECX,ESI
10004161  0bc1                 OR EAX,ECX
10004163  33c6                 XOR EAX,ESI
10004165  03c5                 ADD EAX,EBP
10004167  2dcb0dc542           SUB EAX,0x42c50dcb
1000416c  03d8                 ADD EBX,EAX
1000416e  8bc3                 MOV EAX,EBX
10004170  c1e00a               SHL EAX,0xa
10004173  c1eb16               SHR EBX,0x16
10004176  0bc3                 OR EAX,EBX
10004178  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000417c  8d3c01               LEA EDI,[ECX + EAX*0x1]
1000417f  8bc6                 MOV EAX,ESI
10004181  f7d0                 NOT EAX
10004183  0bc7                 OR EAX,EDI
10004185  33c1                 XOR EAX,ECX
10004187  03c3                 ADD EAX,EBX
10004189  05bbd2d72a           ADD EAX,0x2ad7d2bb
1000418e  03d0                 ADD EDX,EAX
10004190  8bc2                 MOV EAX,EDX
10004192  c1e00f               SHL EAX,0xf
10004195  c1ea11               SHR EDX,0x11
10004198  0bc2                 OR EAX,EDX
1000419a  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000419e  8d1c07               LEA EBX,[EDI + EAX*0x1]
100041a1  8bc1                 MOV EAX,ECX
100041a3  f7d0                 NOT EAX
100041a5  0bc3                 OR EAX,EBX
100041a7  33c7                 XOR EAX,EDI
100041a9  03c2                 ADD EAX,EDX
100041ab  2d6f2c7914           SUB EAX,0x14792c6f
100041b0  8b542458             MOV EDX,dword ptr [ESP + 0x58]
100041b4  03f0                 ADD ESI,EAX
100041b6  8bc6                 MOV EAX,ESI
100041b8  8b2a                 MOV EBP,dword ptr [EDX]
100041ba  c1e80b               SHR EAX,0xb
100041bd  03e9                 ADD EBP,ECX
100041bf  c1e615               SHL ESI,0x15
100041c2  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100041c5  0bc6                 OR EAX,ESI
100041c7  892a                 MOV dword ptr [EDX],EBP
100041c9  03c3                 ADD EAX,EBX
100041cb  03c8                 ADD ECX,EAX
100041cd  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100041d0  03c3                 ADD EAX,EBX
100041d2  6a40                 PUSH 0x40
100041d4  6a00                 PUSH 0x0
100041d6  894a04               MOV dword ptr [EDX + 0x4],ECX
100041d9  8d4c2418             LEA ECX,[ESP + 0x18]
100041dd  894208               MOV dword ptr [EDX + 0x8],EAX
100041e0  017a0c               ADD dword ptr [EDX + 0xc],EDI
100041e3  51                   PUSH ECX
100041e4  e8e7000000           CALL 0x100042d0
100041e9  83c40c               ADD ESP,0xc
100041ec  5d                   POP EBP
100041ed  5f                   POP EDI
100041ee  5e                   POP ESI
100041ef  5b                   POP EBX
100041f0  83c444               ADD ESP,0x44
100041f3  c3                   RET
compiler_data_100041f4:
100041f4  db[12] 

; ==== FUNCTION FUN_10004200 entry=10004200 sig=undefined __cdecl FUN_10004200(int param_1, undefined4 * param_2, uint param_3)
10004200  53                   PUSH EBX
10004201  33d2                 XOR EDX,EDX
10004203  56                   PUSH ESI
10004204  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004208  3bf2                 CMP ESI,EDX
1000420a  7432                 JZ 0x1000423e
1000420c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004210  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004214  8a18                 MOV BL,byte ptr [EAX]
10004216  83c004               ADD EAX,0x4
10004219  881c11               MOV byte ptr [ECX + EDX*0x1],BL
1000421c  83c204               ADD EDX,0x4
1000421f  8b58fc               MOV EBX,dword ptr [EAX + -0x4]
10004222  887c11fd             MOV byte ptr [ECX + EDX*0x1 + -0x3],BH
10004226  8b58fc               MOV EBX,dword ptr [EAX + -0x4]
10004229  c1eb10               SHR EBX,0x10
1000422c  885c11fe             MOV byte ptr [ECX + EDX*0x1 + -0x2],BL
10004230  8b58fc               MOV EBX,dword ptr [EAX + -0x4]
10004233  c1eb18               SHR EBX,0x18
10004236  3bd6                 CMP EDX,ESI
10004238  885c11ff             MOV byte ptr [ECX + EDX*0x1 + -0x1],BL
1000423c  72d6                 JC 0x10004214
1000423e  5e                   POP ESI
1000423f  5b                   POP EBX
10004240  c3                   RET
compiler_data_10004241:
10004241  db[15] 

; ==== FUNCTION FUN_10004250 entry=10004250 sig=undefined __cdecl FUN_10004250(uint * param_1, int param_2, uint param_3)
10004250  53                   PUSH EBX
10004251  33c9                 XOR ECX,ECX
10004253  56                   PUSH ESI
10004254  57                   PUSH EDI
10004255  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10004259  3bf9                 CMP EDI,ECX
1000425b  743c                 JZ 0x10004299
1000425d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10004261  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004265  33d2                 XOR EDX,EDX
10004267  33db                 XOR EBX,EBX
10004269  8a540803             MOV DL,byte ptr [EAX + ECX*0x1 + 0x3]
1000426d  8a5c0801             MOV BL,byte ptr [EAX + ECX*0x1 + 0x1]
10004271  c1e210               SHL EDX,0x10
10004274  83c604               ADD ESI,0x4
10004277  0bd3                 OR EDX,EBX
10004279  83c104               ADD ECX,0x4
1000427c  c1e208               SHL EDX,0x8
1000427f  33db                 XOR EBX,EBX
10004281  8a5c08fe             MOV BL,byte ptr [EAX + ECX*0x1 + -0x2]
10004285  c1e310               SHL EBX,0x10
10004288  0bd3                 OR EDX,EBX
1000428a  33db                 XOR EBX,EBX
1000428c  8a5c08fc             MOV BL,byte ptr [EAX + ECX*0x1 + -0x4]
10004290  0bd3                 OR EDX,EBX
10004292  3bcf                 CMP ECX,EDI
10004294  8956fc               MOV dword ptr [ESI + -0x4],EDX
10004297  72cc                 JC 0x10004265
10004299  5f                   POP EDI
1000429a  5e                   POP ESI
1000429b  5b                   POP EBX
1000429c  c3                   RET
compiler_data_1000429d:
1000429d  db[3] 

; ==== FUNCTION FUN_100042a0 entry=100042a0 sig=undefined __cdecl FUN_100042a0(int param_1, int param_2, uint param_3)
100042a0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100042a4  53                   PUSH EBX
100042a5  56                   PUSH ESI
100042a6  33f6                 XOR ESI,ESI
100042a8  3bd6                 CMP EDX,ESI
100042aa  7415                 JZ 0x100042c1
100042ac  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100042b0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100042b4  8a1c31               MOV BL,byte ptr [ECX + ESI*0x1]
100042b7  46                   INC ESI
100042b8  3bf2                 CMP ESI,EDX
100042ba  90                   NOP
100042bb  885c30ff             MOV byte ptr [EAX + ESI*0x1 + -0x1],BL
100042bf  72f3                 JC 0x100042b4
100042c1  5e                   POP ESI
100042c2  5b                   POP EBX
100042c3  c3                   RET
compiler_data_100042c4:
100042c4  db[12] 

; ==== FUNCTION FUN_100042d0 entry=100042d0 sig=undefined __cdecl FUN_100042d0(undefined4 * param_1, undefined1 param_2, uint param_3)
100042d0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100042d4  57                   PUSH EDI
100042d5  85d2                 TEST EDX,EDX
100042d7  7425                 JZ 0x100042fe
100042d9  0fbe44240c           MOVSX EAX,byte ptr [ESP + 0xc]
100042de  8ac8                 MOV CL,AL
100042e0  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
100042e4  8ae9                 MOV CH,CL
100042e6  8ac8                 MOV CL,AL
100042e8  8bc1                 MOV EAX,ECX
100042ea  c1e010               SHL EAX,0x10
100042ed  668bc1               MOV AX,CX
100042f0  8bca                 MOV ECX,EDX
100042f2  c1e902               SHR ECX,0x2
100042f5  f3ab                 STOSD.REP ES:EDI
100042f7  8bca                 MOV ECX,EDX
100042f9  83e103               AND ECX,0x3
100042fc  f3aa                 STOSB.REP ES:EDI
100042fe  5f                   POP EDI
100042ff  c3                   RET

; ==== FUNCTION FUN_10004300 entry=10004300 sig=bool __stdcall FUN_10004300(LPCSTR param_1, int * param_2)
10004300  53                   PUSH EBX
10004301  56                   PUSH ESI
10004302  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10004306  57                   PUSH EDI
10004307  6a00                 PUSH 0x0
10004309  6800000008           PUSH 0x8000000
1000430e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004312  6a03                 PUSH 0x3
10004314  6a00                 PUSH 0x0
10004316  c70600000000         MOV dword ptr [ESI],0x0
1000431c  6a01                 PUSH 0x1
1000431e  6800000080           PUSH 0x80000000
10004323  50                   PUSH EAX
10004324  ff1504c30010         CALL dword ptr [0x1000c304]
1000432a  83f8ff               CMP EAX,-0x1
1000432d  8bf8                 MOV EDI,EAX
1000432f  7508                 JNZ 0x10004339
10004331  33c0                 XOR EAX,EAX
10004333  5f                   POP EDI
10004334  5e                   POP ESI
10004335  5b                   POP EBX
10004336  c20800               RET 0x8
10004339  6a00                 PUSH 0x0
1000433b  57                   PUSH EDI
1000433c  ff158cc20010         CALL dword ptr [0x1000c28c]
10004342  894604               MOV dword ptr [ESI + 0x4],EAX
10004345  83f8ff               CMP EAX,-0x1
10004348  742f                 JZ 0x10004379
1000434a  6a00                 PUSH 0x0
1000434c  6a00                 PUSH 0x0
1000434e  6a00                 PUSH 0x0
10004350  6a02                 PUSH 0x2
10004352  6a00                 PUSH 0x0
10004354  57                   PUSH EDI
10004355  ff1500c30010         CALL dword ptr [0x1000c300]
1000435b  8bd8                 MOV EBX,EAX
1000435d  85db                 TEST EBX,EBX
1000435f  7418                 JZ 0x10004379
10004361  6a00                 PUSH 0x0
10004363  6a00                 PUSH 0x0
10004365  6a00                 PUSH 0x0
10004367  6a04                 PUSH 0x4
10004369  53                   PUSH EBX
1000436a  ff15fcc20010         CALL dword ptr [0x1000c2fc]
10004370  53                   PUSH EBX
10004371  8906                 MOV dword ptr [ESI],EAX
10004373  ff1588c20010         CALL dword ptr [0x1000c288]
10004379  57                   PUSH EDI
1000437a  ff1588c20010         CALL dword ptr [0x1000c288]
10004380  8b06                 MOV EAX,dword ptr [ESI]
10004382  5f                   POP EDI
10004383  5e                   POP ESI
10004384  83f801               CMP EAX,0x1
10004387  1bc0                 SBB EAX,EAX
10004389  5b                   POP EBX
1000438a  40                   INC EAX
1000438b  c20800               RET 0x8
compiler_data_1000438e:
1000438e  db[2] 

; ==== FUNCTION FUN_10004390 entry=10004390 sig=undefined __stdcall FUN_10004390(undefined4 * param_1)
10004390  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004394  53                   PUSH EBX
10004395  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004398  85c9                 TEST ECX,ECX
1000439a  7409                 JZ 0x100043a5
1000439c  8b00                 MOV EAX,dword ptr [EAX]
1000439e  50                   PUSH EAX
1000439f  ff1508c30010         CALL dword ptr [0x1000c308]
100043a5  5b                   POP EBX
100043a6  c20400               RET 0x4
compiler_data_100043a9:
100043a9  db[7] 

; ==== FUNCTION FUN_100043b0 entry=100043b0 sig=undefined4 __stdcall FUN_100043b0(int * param_1)
100043b0  53                   PUSH EBX
100043b1  56                   PUSH ESI
100043b2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100043b6  57                   PUSH EDI
100043b7  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100043ba  3d82000000           CMP EAX,0x82
100043bf  7c5f                 JL 0x10004420
100043c1  8b03                 MOV EAX,dword ptr [EBX]
100043c3  bfc8860010           MOV EDI,0x100086c8
100043c8  668b4802             MOV CX,word ptr [EAX + 0x2]
100043cc  8d9080000000         LEA EDX,[EAX + 0x80]
100043d2  66890dca860010       MOV word ptr [0x100086ca],CX
100043d9  b94e000000           MOV ECX,0x4e
100043de  668b4004             MOV AX,word ptr [EAX + 0x4]
100043e2  66a3cc860010         MOV [0x100086cc],AX
100043e8  8b33                 MOV ESI,dword ptr [EBX]
100043ea  f3a6                 CMPSB.REPE ES:EDI,ESI
100043ec  752a                 JNZ 0x10004418
100043ee  8b03                 MOV EAX,dword ptr [EBX]
100043f0  8a4878               MOV CL,byte ptr [EAX + 0x78]
100043f3  80f924               CMP CL,0x24
100043f6  7520                 JNZ 0x10004418
100043f8  668b02               MOV AX,word ptr [EDX]
100043fb  663d4e45             CMP AX,0x454e
100043ff  740c                 JZ 0x1000440d
10004401  663d4c45             CMP AX,0x454c
10004405  7406                 JZ 0x1000440d
10004407  663d5045             CMP AX,0x4550
1000440b  750b                 JNZ 0x10004418
1000440d  b801000000           MOV EAX,0x1
10004412  5f                   POP EDI
10004413  5e                   POP ESI
10004414  5b                   POP EBX
10004415  c20400               RET 0x4
10004418  33c0                 XOR EAX,EAX
1000441a  5f                   POP EDI
1000441b  5e                   POP ESI
1000441c  5b                   POP EBX
1000441d  c20400               RET 0x4
10004420  33c0                 XOR EAX,EAX
10004422  5f                   POP EDI
10004423  5e                   POP ESI
10004424  5b                   POP EBX
10004425  c20400               RET 0x4
compiler_data_10004428:
10004428  db[8] 

; ==== FUNCTION FUN_10004430 entry=10004430 sig=undefined __stdcall FUN_10004430(int param_1, int * param_2)
10004430  81ec80000000         SUB ESP,0x80
10004436  b909000000           MOV ECX,0x9
1000443b  53                   PUSH EBX
1000443c  56                   PUSH ESI
1000443d  57                   PUSH EDI
1000443e  be18870010           MOV ESI,0x10008718
10004443  8d7c240c             LEA EDI,[ESP + 0xc]
10004447  f3a5                 MOVSD.REP ES:EDI,ESI
10004449  a4                   MOVSB ES:EDI,ESI
1000444a  8d442434             LEA EAX,[ESP + 0x34]
1000444e  50                   PUSH EAX
1000444f  e8ecf2ffff           CALL 0x10003740
10004454  8d442410             LEA EAX,[ESP + 0x10]
10004458  83c404               ADD ESP,0x4
1000445b  50                   PUSH EAX
1000445c  ff15c4c30010         CALL dword ptr [0x1000c3c4]
10004462  8d4c240c             LEA ECX,[ESP + 0xc]
10004466  50                   PUSH EAX
10004467  8d442438             LEA EAX,[ESP + 0x38]
1000446b  51                   PUSH ECX
1000446c  50                   PUSH EAX
1000446d  e8fef2ffff           CALL 0x10003770
10004472  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
10004479  83c40c               ADD ESP,0xc
1000447c  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000447f  8b00                 MOV EAX,dword ptr [EAX]
10004481  81e980000000         SUB ECX,0x80
10004487  0580000000           ADD EAX,0x80
1000448c  51                   PUSH ECX
1000448d  50                   PUSH EAX
1000448e  8d4c243c             LEA ECX,[ESP + 0x3c]
10004492  51                   PUSH ECX
10004493  e8d8f2ffff           CALL 0x10003770
10004498  8d4c2440             LEA ECX,[ESP + 0x40]
1000449c  8b94249c000000       MOV EDX,dword ptr [ESP + 0x9c]
100044a3  83c40c               ADD ESP,0xc
100044a6  51                   PUSH ECX
100044a7  52                   PUSH EDX
100044a8  e873f3ffff           CALL 0x10003820
100044ad  83c408               ADD ESP,0x8
100044b0  5f                   POP EDI
100044b1  5e                   POP ESI
100044b2  5b                   POP EBX
100044b3  81c480000000         ADD ESP,0x80
100044b9  c20800               RET 0x8
compiler_data_100044bc:
100044bc  db[4] 

; ==== FUNCTION FUN_100044c0 entry=100044c0 sig=int __stdcall FUN_100044c0(char param_1)
100044c0  8a442404             MOV AL,byte ptr [ESP + 0x4]
100044c4  3c30                 CMP AL,0x30
100044c6  7c0d                 JL 0x100044d5
100044c8  3c39                 CMP AL,0x39
100044ca  7f09                 JG 0x100044d5
100044cc  0fbec0               MOVSX EAX,AL
100044cf  83e830               SUB EAX,0x30
100044d2  c20400               RET 0x4
100044d5  3c41                 CMP AL,0x41
100044d7  7c0d                 JL 0x100044e6
100044d9  3c46                 CMP AL,0x46
100044db  7f09                 JG 0x100044e6
100044dd  0fbec0               MOVSX EAX,AL
100044e0  83e837               SUB EAX,0x37
100044e3  c20400               RET 0x4
100044e6  b8ffff0000           MOV EAX,0xffff
100044eb  c20400               RET 0x4
compiler_data_100044ee:
100044ee  db[2] 

; ==== FUNCTION FUN_100044f0 entry=100044f0 sig=int __stdcall FUN_100044f0(char * param_1)
100044f0  56                   PUSH ESI
100044f1  57                   PUSH EDI
100044f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100044f6  8a06                 MOV AL,byte ptr [ESI]
100044f8  50                   PUSH EAX
100044f9  e8c2ffffff           CALL 0x100044c0
100044fe  8bf8                 MOV EDI,EAX
10004500  8a4601               MOV AL,byte ptr [ESI + 0x1]
10004503  c1e704               SHL EDI,0x4
10004506  50                   PUSH EAX
10004507  e8b4ffffff           CALL 0x100044c0
1000450c  03c7                 ADD EAX,EDI
1000450e  5f                   POP EDI
1000450f  5e                   POP ESI
10004510  c20400               RET 0x4
compiler_data_10004513:
10004513  db[13] 

; ==== FUNCTION FUN_10004520 entry=10004520 sig=undefined4 __stdcall FUN_10004520(int param_1, char * param_2)
10004520  53                   PUSH EBX
10004521  56                   PUSH ESI
10004522  57                   PUSH EDI
10004523  33db                 XOR EBX,EBX
10004525  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10004529  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000452d  57                   PUSH EDI
1000452e  e8bdffffff           CALL 0x100044f0
10004533  3d00010000           CMP EAX,0x100
10004538  7317                 JNC 0x10004551
1000453a  88041e               MOV byte ptr [ESI + EBX*0x1],AL
1000453d  83c702               ADD EDI,0x2
10004540  43                   INC EBX
10004541  83fb10               CMP EBX,0x10
10004544  7ce7                 JL 0x1000452d
10004546  b801000000           MOV EAX,0x1
1000454b  5f                   POP EDI
1000454c  5e                   POP ESI
1000454d  5b                   POP EBX
1000454e  c20800               RET 0x8
10004551  33c0                 XOR EAX,EAX
10004553  5f                   POP EDI
10004554  5e                   POP ESI
10004555  5b                   POP EBX
10004556  c20800               RET 0x8
compiler_data_10004559:
10004559  db[7] 

; ==== FUNCTION FUN_10004560 entry=10004560 sig=undefined4 __stdcall FUN_10004560(int * param_1)
10004560  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004564  83ec2c               SUB ESP,0x2c
10004567  53                   PUSH EBX
10004568  8b00                 MOV EAX,dword ptr [EAX]
1000456a  6a2b                 PUSH 0x2b
1000456c  83c04e               ADD EAX,0x4e
1000456f  8d4c2408             LEA ECX,[ESP + 0x8]
10004573  50                   PUSH EAX
10004574  51                   PUSH ECX
10004575  ff150cc30010         CALL dword ptr [0x1000c30c]
1000457b  8a442408             MOV AL,byte ptr [ESP + 0x8]
1000457f  3c20                 CMP AL,0x20
10004581  756e                 JNZ 0x100045f1
10004583  8a44240c             MOV AL,byte ptr [ESP + 0xc]
10004587  3c20                 CMP AL,0x20
10004589  7566                 JNZ 0x100045f1
1000458b  8a44242d             MOV AL,byte ptr [ESP + 0x2d]
1000458f  3c0a                 CMP AL,0xa
10004591  755e                 JNZ 0x100045f1
10004593  8a44242e             MOV AL,byte ptr [ESP + 0x2e]
10004597  3c24                 CMP AL,0x24
10004599  7556                 JNZ 0x100045f1
1000459b  33c0                 XOR EAX,EAX
1000459d  8d4c2409             LEA ECX,[ESP + 0x9]
100045a1  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
100045a5  51                   PUSH ECX
100045a6  8844240c             MOV byte ptr [ESP + 0xc],AL
100045aa  52                   PUSH EDX
100045ab  88442414             MOV byte ptr [ESP + 0x14],AL
100045af  ff1524c30010         CALL dword ptr [0x1000c324]
100045b5  8d4c2404             LEA ECX,[ESP + 0x4]
100045b9  6840870010           PUSH 0x10008740
100045be  51                   PUSH ECX
100045bf  ff15c0c20010         CALL dword ptr [0x1000c2c0]
100045c5  85c0                 TEST EAX,EAX
100045c7  751f                 JNZ 0x100045e8
100045c9  8d44240d             LEA EAX,[ESP + 0xd]
100045cd  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
100045d1  50                   PUSH EAX
100045d2  51                   PUSH ECX
100045d3  e848ffffff           CALL 0x10004520
100045d8  85c0                 TEST EAX,EAX
100045da  740c                 JZ 0x100045e8
100045dc  b801000000           MOV EAX,0x1
100045e1  5b                   POP EBX
100045e2  83c42c               ADD ESP,0x2c
100045e5  c20c00               RET 0xc
100045e8  33c0                 XOR EAX,EAX
100045ea  5b                   POP EBX
100045eb  83c42c               ADD ESP,0x2c
100045ee  c20c00               RET 0xc
100045f1  33c0                 XOR EAX,EAX
100045f3  5b                   POP EBX
100045f4  83c42c               ADD ESP,0x2c
100045f7  c20c00               RET 0xc
compiler_data_100045fa:
100045fa  db[6] 

; ==== FUNCTION FUN_10004600 entry=10004600 sig=undefined4 __stdcall FUN_10004600(LPCSTR param_1)
10004600  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004604  83ec2c               SUB ESP,0x2c
10004607  8d442400             LEA EAX,[ESP]
1000460b  53                   PUSH EBX
1000460c  56                   PUSH ESI
1000460d  57                   PUSH EDI
1000460e  50                   PUSH EAX
1000460f  51                   PUSH ECX
10004610  e8ebfcffff           CALL 0x10004300
10004615  85c0                 TEST EAX,EAX
10004617  750b                 JNZ 0x10004624
10004619  33c0                 XOR EAX,EAX
1000461b  5f                   POP EDI
1000461c  5e                   POP ESI
1000461d  5b                   POP EBX
1000461e  83c42c               ADD ESP,0x2c
10004621  c20400               RET 0x4
10004624  33db                 XOR EBX,EBX
10004626  8d44240c             LEA EAX,[ESP + 0xc]
1000462a  50                   PUSH EAX
1000462b  e880fdffff           CALL 0x100043b0
10004630  85c0                 TEST EAX,EAX
10004632  743d                 JZ 0x10004671
10004634  8d442414             LEA EAX,[ESP + 0x14]
10004638  8d4c2428             LEA ECX,[ESP + 0x28]
1000463c  8d54240c             LEA EDX,[ESP + 0xc]
10004640  50                   PUSH EAX
10004641  51                   PUSH ECX
10004642  52                   PUSH EDX
10004643  e818ffffff           CALL 0x10004560
10004648  85c0                 TEST EAX,EAX
1000464a  7425                 JZ 0x10004671
1000464c  8d44240c             LEA EAX,[ESP + 0xc]
10004650  8d4c2418             LEA ECX,[ESP + 0x18]
10004654  50                   PUSH EAX
10004655  51                   PUSH ECX
10004656  e8d5fdffff           CALL 0x10004430
1000465b  8d742418             LEA ESI,[ESP + 0x18]
1000465f  8d7c2428             LEA EDI,[ESP + 0x28]
10004663  b910000000           MOV ECX,0x10
10004668  f3a6                 CMPSB.REPE ES:EDI,ESI
1000466a  7505                 JNZ 0x10004671
1000466c  bb01000000           MOV EBX,0x1
10004671  8d44240c             LEA EAX,[ESP + 0xc]
10004675  50                   PUSH EAX
10004676  e815fdffff           CALL 0x10004390
1000467b  8bc3                 MOV EAX,EBX
1000467d  5f                   POP EDI
1000467e  5e                   POP ESI
1000467f  5b                   POP EBX
10004680  83c42c               ADD ESP,0x2c
10004683  c20400               RET 0x4
compiler_data_10004686:
10004686  db[10] 

; ==== FUNCTION FUN_10004690 entry=10004690 sig=undefined4 __stdcall FUN_10004690(undefined4 param_1, int param_2)
10004690  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004694  83f801               CMP EAX,0x1
10004697  0f85ec000000         JNZ 0x10004789
1000469d  ff1518c30010         CALL dword ptr [0x1000c318]
100046a3  833d5c87001000       CMP dword ptr [0x1000875c],0x0
100046aa  a37c870010           MOV [0x1000877c],EAX
100046af  753e                 JNZ 0x100046ef
100046b1  3c03                 CMP AL,0x3
100046b3  7511                 JNZ 0x100046c6
100046b5  a900000080           TEST EAX,0x80000000
100046ba  740a                 JZ 0x100046c6
100046bc  6a02                 PUSH 0x2
100046be  e8fd120000           CALL 0x100059c0
100046c3  83c404               ADD ESP,0x4
100046c6  6868870010           PUSH 0x10008768
100046cb  ff1520c30010         CALL dword ptr [0x1000c320]
100046d1  85c0                 TEST EAX,EAX
100046d3  741a                 JZ 0x100046ef
100046d5  6860870010           PUSH 0x10008760
100046da  50                   PUSH EAX
100046db  ff1514c30010         CALL dword ptr [0x1000c314]
100046e1  85c0                 TEST EAX,EAX
100046e3  740a                 JZ 0x100046ef
100046e5  6a01                 PUSH 0x1
100046e7  e8d4120000           CALL 0x100059c0
100046ec  83c404               ADD ESP,0x4
100046ef  e83c080000           CALL 0x10004f30
100046f4  33c9                 XOR ECX,ECX
100046f6  8b157c870010         MOV EDX,dword ptr [0x1000877c]
100046fc  8ace                 MOV CL,DH
100046fe  8bc2                 MOV EAX,EDX
10004700  25ff000000           AND EAX,0xff
10004705  ff0548870010         INC dword ptr [0x10008748]
1000470b  c1ea10               SHR EDX,0x10
1000470e  890d88870010         MOV dword ptr [0x10008788],ECX
10004714  a384870010           MOV [0x10008784],EAX
10004719  89157c870010         MOV dword ptr [0x1000877c],EDX
1000471f  c1e008               SHL EAX,0x8
10004722  03c1                 ADD EAX,ECX
10004724  a380870010           MOV [0x10008780],EAX
10004729  e832060000           CALL 0x10004d60
1000472e  85c0                 TEST EAX,EAX
10004730  750a                 JNZ 0x1000473c
10004732  e819080000           CALL 0x10004f50
10004737  33c0                 XOR EAX,EAX
10004739  c20c00               RET 0xc
1000473c  ff1510c30010         CALL dword ptr [0x1000c310]
10004742  a310b70010           MOV [0x1000b710],EAX
10004747  e8d4100000           CALL 0x10005820
1000474c  833d10b7001000       CMP dword ptr [0x1000b710],0x0
10004753  a34c870010           MOV [0x1000874c],EAX
10004758  7425                 JZ 0x1000477f
1000475a  85c0                 TEST EAX,EAX
1000475c  7421                 JZ 0x1000477f
1000475e  e8fd070000           CALL 0x10004f60
10004763  e8a8100000           CALL 0x10005810
10004768  e8130b0000           CALL 0x10005280
1000476d  e82e0a0000           CALL 0x100051a0
10004772  e8b9040000           CALL 0x10004c30
10004777  b801000000           MOV EAX,0x1
1000477c  c20c00               RET 0xc
1000477f  e8cc070000           CALL 0x10004f50
10004784  33c0                 XOR EAX,EAX
10004786  c20c00               RET 0xc
10004789  85c0                 TEST EAX,EAX
1000478b  7539                 JNZ 0x100047c6
1000478d  a148870010           MOV EAX,[0x10008748]
10004792  85c0                 TEST EAX,EAX
10004794  7e2b                 JLE 0x100047c1
10004796  48                   DEC EAX
10004797  833db487001000       CMP dword ptr [0x100087b4],0x0
1000479e  a348870010           MOV [0x10008748],EAX
100047a3  7505                 JNZ 0x100047aa
100047a5  e8d6040000           CALL 0x10004c80
100047aa  e891090000           CALL 0x10005140
100047af  e80c060000           CALL 0x10004dc0
100047b4  e897070000           CALL 0x10004f50
100047b9  b801000000           MOV EAX,0x1
100047be  c20c00               RET 0xc
100047c1  33c0                 XOR EAX,EAX
100047c3  c20c00               RET 0xc
100047c6  83f803               CMP EAX,0x3
100047c9  750a                 JNZ 0x100047d5
100047cb  6a00                 PUSH 0x0
100047cd  e8ae060000           CALL 0x10004e80
100047d2  83c404               ADD ESP,0x4
100047d5  b801000000           MOV EAX,0x1
100047da  c20c00               RET 0xc
compiler_data_100047dd:
100047dd  db[3] 

; ==== FUNCTION entry entry=100047e0 sig=int __stdcall entry(HMODULE param_1, int param_2, undefined4 param_3)
100047e0  53                   PUSH EBX
100047e1  56                   PUSH ESI
100047e2  57                   PUSH EDI
100047e3  bb01000000           MOV EBX,0x1
100047e8  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100047ec  55                   PUSH EBP
100047ed  3bfb                 CMP EDI,EBX
100047ef  752a                 JNZ 0x1000481b
100047f1  011d48870010         ADD dword ptr [0x10008748],EBX
100047f7  83ff01               CMP EDI,0x1
100047fa  7405                 JZ 0x10004801
100047fc  83ff02               CMP EDI,0x2
100047ff  7550                 JNZ 0x10004851
10004801  a114b70010           MOV EAX,[0x1000b714]
10004806  85c0                 TEST EAX,EAX
10004808  742f                 JZ 0x10004839
1000480a  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
1000480e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004812  55                   PUSH EBP
10004813  57                   PUSH EDI
10004814  56                   PUSH ESI
10004815  ffd0                 CALL EAX
10004817  8bd8                 MOV EBX,EAX
10004819  eb26                 JMP 0x10004841
1000481b  85ff                 TEST EDI,EDI
1000481d  75d8                 JNZ 0x100047f7
1000481f  a148870010           MOV EAX,[0x10008748]
10004824  85c0                 TEST EAX,EAX
10004826  7e08                 JLE 0x10004830
10004828  48                   DEC EAX
10004829  a348870010           MOV [0x10008748],EAX
1000482e  ebc7                 JMP 0x100047f7
10004830  33c0                 XOR EAX,EAX
10004832  5d                   POP EBP
10004833  5f                   POP EDI
10004834  5e                   POP ESI
10004835  5b                   POP EBX
10004836  c20c00               RET 0xc
10004839  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000483d  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10004841  85db                 TEST EBX,EBX
10004843  7422                 JZ 0x10004867
10004845  55                   PUSH EBP
10004846  57                   PUSH EDI
10004847  56                   PUSH ESI
10004848  e843feffff           CALL 0x10004690
1000484d  8bd8                 MOV EBX,EAX
1000484f  eb08                 JMP 0x10004859
10004851  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004855  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10004859  85db                 TEST EBX,EBX
1000485b  740e                 JZ 0x1000486b
1000485d  55                   PUSH EBP
1000485e  57                   PUSH EDI
1000485f  56                   PUSH ESI
10004860  e87becffff           CALL 0x100034e0
10004865  8bd8                 MOV EBX,EAX
10004867  85db                 TEST EBX,EBX
10004869  750f                 JNZ 0x1000487a
1000486b  83ff01               CMP EDI,0x1
1000486e  750a                 JNZ 0x1000487a
10004870  e84b050000           CALL 0x10004dc0
10004875  e8d6060000           CALL 0x10004f50
1000487a  85ff                 TEST EDI,EDI
1000487c  7405                 JZ 0x10004883
1000487e  83ff03               CMP EDI,0x3
10004881  7522                 JNZ 0x100048a5
10004883  55                   PUSH EBP
10004884  57                   PUSH EDI
10004885  56                   PUSH ESI
10004886  e805feffff           CALL 0x10004690
1000488b  85c0                 TEST EAX,EAX
1000488d  7502                 JNZ 0x10004891
1000488f  33db                 XOR EBX,EBX
10004891  85db                 TEST EBX,EBX
10004893  7410                 JZ 0x100048a5
10004895  a114b70010           MOV EAX,[0x1000b714]
1000489a  85c0                 TEST EAX,EAX
1000489c  7407                 JZ 0x100048a5
1000489e  55                   PUSH EBP
1000489f  57                   PUSH EDI
100048a0  56                   PUSH ESI
100048a1  ffd0                 CALL EAX
100048a3  8bd8                 MOV EBX,EAX
100048a5  8bc3                 MOV EAX,EBX
100048a7  5d                   POP EBP
100048a8  5f                   POP EDI
100048a9  5e                   POP ESI
100048aa  5b                   POP EBX
100048ab  c20c00               RET 0xc
compiler_data_100048ae:
100048ae  db[2] 

; ==== FUNCTION __amsg_exit entry=100048b0 sig=void __cdecl __amsg_exit(int param_1)
100048b0  a158870010           MOV EAX,[0x10008758]
100048b5  83f801               CMP EAX,0x1
100048b8  740d                 JZ 0x100048c7
100048ba  85c0                 TEST EAX,EAX
100048bc  750e                 JNZ 0x100048cc
100048be  833d5c87001001       CMP dword ptr [0x1000875c],0x1
100048c5  7505                 JNZ 0x100048cc
100048c7  e804110000           CALL 0x100059d0
100048cc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100048d0  50                   PUSH EAX
100048d1  e83a110000           CALL 0x10005a10
100048d6  83c404               ADD ESP,0x4
100048d9  68ff000000           PUSH 0xff
100048de  ff1554870010         CALL dword ptr [0x10008754]
100048e4  83c404               ADD ESP,0x4
100048e7  c3                   RET
compiler_data_100048e8:
100048e8  db[8] 

; ==== FUNCTION FUN_100048f0 entry=100048f0 sig=char * __cdecl FUN_100048f0(char * param_1, char param_2)
100048f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100048f4  8a4c2408             MOV CL,byte ptr [ESP + 0x8]
100048f8  8a10                 MOV DL,byte ptr [EAX]
100048fa  38d1                 CMP CL,DL
100048fc  7409                 JZ 0x10004907
100048fe  0ad2                 OR DL,DL
10004900  7403                 JZ 0x10004905
10004902  40                   INC EAX
10004903  ebf3                 JMP 0x100048f8
10004905  33c0                 XOR EAX,EAX
10004907  c3                   RET
compiler_data_10004908:
10004908  db[8] 

; ==== FUNCTION _atol entry=10004910 sig=long __cdecl _atol(char * _Str)
10004910  53                   PUSH EBX
10004911  56                   PUSH ESI
10004912  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004916  57                   PUSH EDI
10004917  55                   PUSH EBP
10004918  bf01000000           MOV EDI,0x1
1000491d  393d6c8f0010         CMP dword ptr [0x10008f6c],EDI
10004923  7e11                 JLE 0x10004936
10004925  6a08                 PUSH 0x8
10004927  33c0                 XOR EAX,EAX
10004929  8a06                 MOV AL,byte ptr [ESI]
1000492b  50                   PUSH EAX
1000492c  e8cf120000           CALL 0x10005c00
10004931  83c408               ADD ESP,0x8
10004934  eb13                 JMP 0x10004949
10004936  33d2                 XOR EDX,EDX
10004938  8b0d608d0010         MOV ECX,dword ptr [0x10008d60]
1000493e  8a16                 MOV DL,byte ptr [ESI]
10004940  33c0                 XOR EAX,EAX
10004942  668b0451             MOV AX,word ptr [ECX + EDX*0x2]
10004946  83e008               AND EAX,0x8
10004949  85c0                 TEST EAX,EAX
1000494b  7403                 JZ 0x10004950
1000494d  46                   INC ESI
1000494e  ebcd                 JMP 0x1000491d
10004950  33db                 XOR EBX,EBX
10004952  8a1e                 MOV BL,byte ptr [ESI]
10004954  46                   INC ESI
10004955  8bfb                 MOV EDI,EBX
10004957  83fb2d               CMP EBX,0x2d
1000495a  7405                 JZ 0x10004961
1000495c  83fb2b               CMP EBX,0x2b
1000495f  7505                 JNZ 0x10004966
10004961  33db                 XOR EBX,EBX
10004963  8a1e                 MOV BL,byte ptr [ESI]
10004965  46                   INC ESI
10004966  33ed                 XOR EBP,EBP
10004968  833d6c8f001001       CMP dword ptr [0x10008f6c],0x1
1000496f  7e0d                 JLE 0x1000497e
10004971  6a04                 PUSH 0x4
10004973  53                   PUSH EBX
10004974  e887120000           CALL 0x10005c00
10004979  83c408               ADD ESP,0x8
1000497c  eb0f                 JMP 0x1000498d
1000497e  8b0d608d0010         MOV ECX,dword ptr [0x10008d60]
10004984  33c0                 XOR EAX,EAX
10004986  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
1000498a  83e004               AND EAX,0x4
1000498d  85c0                 TEST EAX,EAX
1000498f  7410                 JZ 0x100049a1
10004991  8d44ad00             LEA EAX,[EBP + EBP*0x4]
10004995  46                   INC ESI
10004996  8d6c43d0             LEA EBP,[EBX + EAX*0x2 + -0x30]
1000499a  33db                 XOR EBX,EBX
1000499c  8a5eff               MOV BL,byte ptr [ESI + -0x1]
1000499f  ebc7                 JMP 0x10004968
100049a1  8bc5                 MOV EAX,EBP
100049a3  83ff2d               CMP EDI,0x2d
100049a6  7507                 JNZ 0x100049af
100049a8  f7d8                 NEG EAX
100049aa  5d                   POP EBP
100049ab  5f                   POP EDI
100049ac  5e                   POP ESI
100049ad  5b                   POP EBX
100049ae  c3                   RET
100049af  5d                   POP EBP
100049b0  5f                   POP EDI
100049b1  5e                   POP ESI
100049b2  5b                   POP EBX
100049b3  c3                   RET
compiler_data_100049b4:
100049b4  db[12] 

; ==== FUNCTION _atoi entry=100049c0 sig=int __cdecl _atoi(char * _Str)
100049c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100049c4  50                   PUSH EAX
100049c5  e846ffffff           CALL 0x10004910
100049ca  83c404               ADD ESP,0x4
100049cd  c3                   RET
compiler_data_100049ce:
100049ce  db[2] 

; ==== FUNCTION FUN_100049d0 entry=100049d0 sig=char * __cdecl FUN_100049d0(char * param_1, int param_2, FILE * param_3)
100049d0  53                   PUSH EBX
100049d1  56                   PUSH ESI
100049d2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100049d6  57                   PUSH EDI
100049d7  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100049db  55                   PUSH EBP
100049dc  8bee                 MOV EBP,ESI
100049de  85ff                 TEST EDI,EDI
100049e0  7f07                 JG 0x100049e9
100049e2  33c0                 XOR EAX,EAX
100049e4  5d                   POP EBP
100049e5  5f                   POP EDI
100049e6  5e                   POP ESI
100049e7  5b                   POP EBX
100049e8  c3                   RET
100049e9  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100049ed  53                   PUSH EBX
100049ee  e8dd130000           CALL 0x10005dd0
100049f3  83c404               ADD ESP,0x4
100049f6  4f                   DEC EDI
100049f7  742c                 JZ 0x10004a25
100049f9  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100049fc  48                   DEC EAX
100049fd  894304               MOV dword ptr [EBX + 0x4],EAX
10004a00  780b                 JS 0x10004a0d
10004a02  8b0b                 MOV ECX,dword ptr [EBX]
10004a04  33c0                 XOR EAX,EAX
10004a06  8a01                 MOV AL,byte ptr [ECX]
10004a08  41                   INC ECX
10004a09  890b                 MOV dword ptr [EBX],ECX
10004a0b  eb09                 JMP 0x10004a16
10004a0d  53                   PUSH EBX
10004a0e  e89d140000           CALL 0x10005eb0
10004a13  83c404               ADD ESP,0x4
10004a16  83f8ff               CMP EAX,-0x1
10004a19  741e                 JZ 0x10004a39
10004a1b  884500               MOV byte ptr [EBP],AL
10004a1e  8bcd                 MOV ECX,EBP
10004a20  45                   INC EBP
10004a21  3c0a                 CMP AL,0xa
10004a23  75d1                 JNZ 0x100049f6
10004a25  c6450000             MOV byte ptr [EBP],0x0
10004a29  53                   PUSH EBX
10004a2a  e811140000           CALL 0x10005e40
10004a2f  83c404               ADD ESP,0x4
10004a32  8bc6                 MOV EAX,ESI
10004a34  5d                   POP EBP
10004a35  5f                   POP EDI
10004a36  5e                   POP ESI
10004a37  5b                   POP EBX
10004a38  c3                   RET
10004a39  3bee                 CMP EBP,ESI
10004a3b  75e8                 JNZ 0x10004a25
10004a3d  33f6                 XOR ESI,ESI
10004a3f  ebe8                 JMP 0x10004a29
compiler_data_10004a41:
10004a41  db[15] 

; ==== FUNCTION _fclose entry=10004a50 sig=int __cdecl _fclose(FILE * _File)
10004a50  56                   PUSH ESI
10004a51  57                   PUSH EDI
10004a52  bfffffffff           MOV EDI,0xffffffff
10004a57  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004a5b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
10004a5f  740c                 JZ 0x10004a6d
10004a61  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10004a68  8bc7                 MOV EAX,EDI
10004a6a  5f                   POP EDI
10004a6b  5e                   POP ESI
10004a6c  c3                   RET
10004a6d  56                   PUSH ESI
10004a6e  e85d130000           CALL 0x10005dd0
10004a73  83c404               ADD ESP,0x4
10004a76  56                   PUSH ESI
10004a77  e814000000           CALL 0x10004a90
10004a7c  83c404               ADD ESP,0x4
10004a7f  8bf8                 MOV EDI,EAX
10004a81  56                   PUSH ESI
10004a82  e8b9130000           CALL 0x10005e40
10004a87  83c404               ADD ESP,0x4
10004a8a  8bc7                 MOV EAX,EDI
10004a8c  5f                   POP EDI
10004a8d  5e                   POP ESI
10004a8e  c3                   RET
compiler_data_10004a8f:
10004a8f  db[1] 

; ==== FUNCTION __fclose_lk entry=10004a90 sig=int __cdecl __fclose_lk(FILE * param_1)
10004a90  56                   PUSH ESI
10004a91  57                   PUSH EDI
10004a92  bfffffffff           MOV EDI,0xffffffff
10004a97  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004a9b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
10004a9f  7442                 JZ 0x10004ae3
10004aa1  56                   PUSH ESI
10004aa2  e8a9160000           CALL 0x10006150
10004aa7  83c404               ADD ESP,0x4
10004aaa  8bf8                 MOV EDI,EAX
10004aac  56                   PUSH ESI
10004aad  e81e160000           CALL 0x100060d0
10004ab2  83c404               ADD ESP,0x4
10004ab5  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004ab8  50                   PUSH EAX
10004ab9  e812150000           CALL 0x10005fd0
10004abe  83c404               ADD ESP,0x4
10004ac1  85c0                 TEST EAX,EAX
10004ac3  7d07                 JGE 0x10004acc
10004ac5  bfffffffff           MOV EDI,0xffffffff
10004aca  eb17                 JMP 0x10004ae3
10004acc  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10004acf  85c0                 TEST EAX,EAX
10004ad1  7410                 JZ 0x10004ae3
10004ad3  50                   PUSH EAX
10004ad4  e8d7140000           CALL 0x10005fb0
10004ad9  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
10004ae0  83c404               ADD ESP,0x4
10004ae3  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10004aea  8bc7                 MOV EAX,EDI
10004aec  5f                   POP EDI
10004aed  5e                   POP ESI
10004aee  c3                   RET
compiler_data_10004aef:
10004aef  db[1] 

; ==== FUNCTION __fsopen entry=10004af0 sig=FILE * __cdecl __fsopen(char * _Filename, char * _Mode, int _ShFlag)
10004af0  56                   PUSH ESI
10004af1  57                   PUSH EDI
10004af2  e8a9190000           CALL 0x100064a0
10004af7  8bf0                 MOV ESI,EAX
10004af9  85f6                 TEST ESI,ESI
10004afb  7505                 JNZ 0x10004b02
10004afd  33c0                 XOR EAX,EAX
10004aff  5f                   POP EDI
10004b00  5e                   POP ESI
10004b01  c3                   RET
10004b02  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004b06  56                   PUSH ESI
10004b07  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004b0b  50                   PUSH EAX
10004b0c  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10004b10  51                   PUSH ECX
10004b11  52                   PUSH EDX
10004b12  e879170000           CALL 0x10006290
10004b17  83c410               ADD ESP,0x10
10004b1a  8bf8                 MOV EDI,EAX
10004b1c  56                   PUSH ESI
10004b1d  e81e130000           CALL 0x10005e40
10004b22  83c404               ADD ESP,0x4
10004b25  8bc7                 MOV EAX,EDI
10004b27  5f                   POP EDI
10004b28  5e                   POP ESI
10004b29  c3                   RET
compiler_data_10004b2a:
10004b2a  db[6] 

; ==== FUNCTION FID_conflict:__wfopen entry=10004b30 sig=FILE * __cdecl FID_conflict:__wfopen(char * _Filename, char * _Mode)
10004b30  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004b34  6a40                 PUSH 0x40
10004b36  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004b3a  50                   PUSH EAX
10004b3b  51                   PUSH ECX
10004b3c  e8afffffff           CALL 0x10004af0
10004b41  83c40c               ADD ESP,0xc
10004b44  c3                   RET
compiler_data_10004b45:
10004b45  db[11] 

; ==== FUNCTION _strtok entry=10004b50 sig=char * __cdecl _strtok(char * _Str, char * _Delim)
10004b50  83ec20               SUB ESP,0x20
10004b53  53                   PUSH EBX
10004b54  56                   PUSH ESI
10004b55  8b742430             MOV ESI,dword ptr [ESP + 0x30]
10004b59  57                   PUSH EDI
10004b5a  55                   PUSH EBP
10004b5b  e8b0020000           CALL 0x10004e10
10004b60  8be8                 MOV EBP,EAX
10004b62  8d7c2410             LEA EDI,[ESP + 0x10]
10004b66  33c0                 XOR EAX,EAX
10004b68  b908000000           MOV ECX,0x8
10004b6d  f3ab                 STOSD.REP ES:EDI
10004b6f  8a06                 MOV AL,byte ptr [ESI]
10004b71  33db                 XOR EBX,EBX
10004b73  8ac8                 MOV CL,AL
10004b75  b201                 MOV DL,0x1
10004b77  c0e903               SHR CL,0x3
10004b7a  46                   INC ESI
10004b7b  8ad9                 MOV BL,CL
10004b7d  8ac8                 MOV CL,AL
10004b7f  80e107               AND CL,0x7
10004b82  d2e2                 SHL DL,CL
10004b84  08541c10             OR byte ptr [ESP + EBX*0x1 + 0x10],DL
10004b88  84c0                 TEST AL,AL
10004b8a  75e3                 JNZ 0x10004b6f
10004b8c  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10004b90  85c0                 TEST EAX,EAX
10004b92  7503                 JNZ 0x10004b97
10004b94  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10004b97  8a08                 MOV CL,byte ptr [EAX]
10004b99  33db                 XOR EBX,EBX
10004b9b  8ad1                 MOV DL,CL
10004b9d  be01000000           MOV ESI,0x1
10004ba2  c0ea03               SHR DL,0x3
10004ba5  80e107               AND CL,0x7
10004ba8  8ada                 MOV BL,DL
10004baa  33d2                 XOR EDX,EDX
10004bac  d3e6                 SHL ESI,CL
10004bae  8a541c10             MOV DL,byte ptr [ESP + EBX*0x1 + 0x10]
10004bb2  85d6                 TEST ESI,EDX
10004bb4  7426                 JZ 0x10004bdc
10004bb6  803800               CMP byte ptr [EAX],0x0
10004bb9  7421                 JZ 0x10004bdc
10004bbb  8a4801               MOV CL,byte ptr [EAX + 0x1]
10004bbe  40                   INC EAX
10004bbf  8ad1                 MOV DL,CL
10004bc1  33db                 XOR EBX,EBX
10004bc3  c0ea03               SHR DL,0x3
10004bc6  be01000000           MOV ESI,0x1
10004bcb  8ada                 MOV BL,DL
10004bcd  80e107               AND CL,0x7
10004bd0  d3e6                 SHL ESI,CL
10004bd2  33d2                 XOR EDX,EDX
10004bd4  8a541c10             MOV DL,byte ptr [ESP + EBX*0x1 + 0x10]
10004bd8  85d6                 TEST ESI,EDX
10004bda  75da                 JNZ 0x10004bb6
10004bdc  8bf0                 MOV ESI,EAX
10004bde  803800               CMP byte ptr [EAX],0x0
10004be1  742b                 JZ 0x10004c0e
10004be3  8a08                 MOV CL,byte ptr [EAX]
10004be5  33d2                 XOR EDX,EDX
10004be7  8ad9                 MOV BL,CL
10004be9  80e107               AND CL,0x7
10004bec  c0eb03               SHR BL,0x3
10004bef  8ad3                 MOV DL,BL
10004bf1  33db                 XOR EBX,EBX
10004bf3  8a5c1410             MOV BL,byte ptr [ESP + EDX*0x1 + 0x10]
10004bf7  ba01000000           MOV EDX,0x1
10004bfc  d3e2                 SHL EDX,CL
10004bfe  85da                 TEST EDX,EBX
10004c00  7508                 JNZ 0x10004c0a
10004c02  40                   INC EAX
10004c03  803800               CMP byte ptr [EAX],0x0
10004c06  75db                 JNZ 0x10004be3
10004c08  eb04                 JMP 0x10004c0e
10004c0a  c60000               MOV byte ptr [EAX],0x0
10004c0d  40                   INC EAX
10004c0e  894518               MOV dword ptr [EBP + 0x18],EAX
10004c11  2bc6                 SUB EAX,ESI
10004c13  5d                   POP EBP
10004c14  83f801               CMP EAX,0x1
10004c17  b800000000           MOV EAX,0x0
10004c1c  5f                   POP EDI
10004c1d  83d0ff               ADC EAX,-0x1
10004c20  23c6                 AND EAX,ESI
10004c22  5e                   POP ESI
10004c23  5b                   POP EBX
10004c24  83c420               ADD ESP,0x20
10004c27  c3                   RET
compiler_data_10004c28:
10004c28  db[8] 

; ==== FUNCTION __cinit entry=10004c30 sig=int __cdecl __cinit(int param_1)
10004c30  a108b70010           MOV EAX,[0x1000b708]
10004c35  85c0                 TEST EAX,EAX
10004c37  7402                 JZ 0x10004c3b
10004c39  ffd0                 CALL EAX
10004c3b  6810800010           PUSH 0x10008010
10004c40  6808800010           PUSH 0x10008008
10004c45  e8f6000000           CALL 0x10004d40
10004c4a  83c408               ADD ESP,0x8
10004c4d  6804800010           PUSH 0x10008004
10004c52  6800800010           PUSH 0x10008000
10004c57  e8e4000000           CALL 0x10004d40
10004c5c  83c408               ADD ESP,0x8
10004c5f  c3                   RET

; ==== FUNCTION __exit entry=10004c60 sig=noreturn void __cdecl __exit(int _Code)
10004c60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004c64  6a00                 PUSH 0x0
10004c66  6a01                 PUSH 0x1
10004c68  50                   PUSH EAX
10004c69  e822000000           CALL 0x10004c90
10004c6e  83c40c               ADD ESP,0xc
10004c71  c3                   RET
compiler_data_10004c72:
10004c72  db[14] 

; ==== FUNCTION FUN_10004c80 entry=10004c80 sig=undefined __stdcall FUN_10004c80(void)
10004c80  6a01                 PUSH 0x1
10004c82  6a00                 PUSH 0x0
10004c84  6a00                 PUSH 0x0
10004c86  e805000000           CALL 0x10004c90
10004c8b  83c40c               ADD ESP,0xc
10004c8e  c3                   RET
compiler_data_10004c8f:
10004c8f  db[1] 

; ==== FUNCTION FUN_10004c90 entry=10004c90 sig=undefined __cdecl FUN_10004c90(UINT param_1, int param_2, int param_3)
10004c90  53                   PUSH EBX
10004c91  56                   PUSH ESI
10004c92  e889000000           CALL 0x10004d20
10004c97  c705b487001001000000 MOV dword ptr [0x100087b4],0x1
10004ca1  837c241000           CMP dword ptr [ESP + 0x10],0x0
10004ca6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10004caa  881db0870010         MOV byte ptr [0x100087b0],BL
10004cb0  753f                 JNZ 0x10004cf1
10004cb2  833d0cb7001000       CMP dword ptr [0x1000b70c],0x0
10004cb9  7424                 JZ 0x10004cdf
10004cbb  8b3504b70010         MOV ESI,dword ptr [0x1000b704]
10004cc1  83ee04               SUB ESI,0x4
10004cc4  3b350cb70010         CMP ESI,dword ptr [0x1000b70c]
10004cca  7213                 JC 0x10004cdf
10004ccc  8b06                 MOV EAX,dword ptr [ESI]
10004cce  85c0                 TEST EAX,EAX
10004cd0  7402                 JZ 0x10004cd4
10004cd2  ffd0                 CALL EAX
10004cd4  83ee04               SUB ESI,0x4
10004cd7  3b350cb70010         CMP ESI,dword ptr [0x1000b70c]
10004cdd  73ed                 JNC 0x10004ccc
10004cdf  681c800010           PUSH 0x1000801c
10004ce4  6814800010           PUSH 0x10008014
10004ce9  e852000000           CALL 0x10004d40
10004cee  83c408               ADD ESP,0x8
10004cf1  6824800010           PUSH 0x10008024
10004cf6  6820800010           PUSH 0x10008020
10004cfb  e840000000           CALL 0x10004d40
10004d00  83c408               ADD ESP,0x8
10004d03  85db                 TEST EBX,EBX
10004d05  7408                 JZ 0x10004d0f
10004d07  e824000000           CALL 0x10004d30
10004d0c  5e                   POP ESI
10004d0d  5b                   POP EBX
10004d0e  c3                   RET
10004d0f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004d13  50                   PUSH EAX
10004d14  ff151cc30010         CALL dword ptr [0x1000c31c]
10004d1a  5e                   POP ESI
10004d1b  5b                   POP EBX
10004d1c  c3                   RET
compiler_data_10004d1d:
10004d1d  db[3] 

; ==== FUNCTION FUN_10004d20 entry=10004d20 sig=undefined __stdcall FUN_10004d20(void)
10004d20  6a0d                 PUSH 0xd
10004d22  e819100000           CALL 0x10005d40
10004d27  83c404               ADD ESP,0x4
10004d2a  c3                   RET
compiler_data_10004d2b:
10004d2b  db[5] 

; ==== FUNCTION FUN_10004d30 entry=10004d30 sig=undefined __stdcall FUN_10004d30(void)
10004d30  6a0d                 PUSH 0xd
10004d32  e879100000           CALL 0x10005db0
10004d37  83c404               ADD ESP,0x4
10004d3a  c3                   RET
compiler_data_10004d3b:
10004d3b  db[5] 

; ==== FUNCTION __initterm entry=10004d40 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10004d40  56                   PUSH ESI
10004d41  57                   PUSH EDI
10004d42  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10004d46  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004d4a  3bfe                 CMP EDI,ESI
10004d4c  760f                 JBE 0x10004d5d
10004d4e  8b06                 MOV EAX,dword ptr [ESI]
10004d50  85c0                 TEST EAX,EAX
10004d52  7402                 JZ 0x10004d56
10004d54  ffd0                 CALL EAX
10004d56  83c604               ADD ESI,0x4
10004d59  3bfe                 CMP EDI,ESI
10004d5b  77f1                 JA 0x10004d4e
10004d5d  5f                   POP EDI
10004d5e  5e                   POP ESI
10004d5f  c3                   RET

; ==== FUNCTION __mtinit entry=10004d60 sig=int __cdecl __mtinit(void)
10004d60  56                   PUSH ESI
10004d61  e83a0f0000           CALL 0x10005ca0
10004d66  ff1528c30010         CALL dword ptr [0x1000c328]
10004d6c  a3b8870010           MOV [0x100087b8],EAX
10004d71  83f8ff               CMP EAX,-0x1
10004d74  7504                 JNZ 0x10004d7a
10004d76  33c0                 XOR EAX,EAX
10004d78  5e                   POP ESI
10004d79  c3                   RET
10004d7a  6a74                 PUSH 0x74
10004d7c  6a01                 PUSH 0x1
10004d7e  e80d180000           CALL 0x10006590
10004d83  83c408               ADD ESP,0x8
10004d86  8bf0                 MOV ESI,EAX
10004d88  85f6                 TEST ESI,ESI
10004d8a  7430                 JZ 0x10004dbc
10004d8c  56                   PUSH ESI
10004d8d  a1b8870010           MOV EAX,[0x100087b8]
10004d92  50                   PUSH EAX
10004d93  ff15d8c30010         CALL dword ptr [0x1000c3d8]
10004d99  85c0                 TEST EAX,EAX
10004d9b  741f                 JZ 0x10004dbc
10004d9d  56                   PUSH ESI
10004d9e  e84d000000           CALL 0x10004df0
10004da3  83c404               ADD ESP,0x4
10004da6  ff15d4c30010         CALL dword ptr [0x1000c3d4]
10004dac  8906                 MOV dword ptr [ESI],EAX
10004dae  b801000000           MOV EAX,0x1
10004db3  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10004dba  5e                   POP ESI
10004dbb  c3                   RET
10004dbc  33c0                 XOR EAX,EAX
10004dbe  5e                   POP ESI
10004dbf  c3                   RET

; ==== FUNCTION __mtterm entry=10004dc0 sig=void __cdecl __mtterm(void)
10004dc0  e80b0f0000           CALL 0x10005cd0
10004dc5  a1b8870010           MOV EAX,[0x100087b8]
10004dca  83f8ff               CMP EAX,-0x1
10004dcd  7411                 JZ 0x10004de0
10004dcf  50                   PUSH EAX
10004dd0  ff152cc30010         CALL dword ptr [0x1000c32c]
10004dd6  c705b8870010ffffffff MOV dword ptr [0x100087b8],0xffffffff
10004de0  c3                   RET
compiler_data_10004de1:
10004de1  db[15] 

; ==== FUNCTION __initptd entry=10004df0 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
10004df0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004df4  c7405038900010       MOV dword ptr [EAX + 0x50],0x10009038
10004dfb  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10004e02  c3                   RET
compiler_data_10004e03:
10004e03  db[13] 

; ==== FUNCTION __getptd entry=10004e10 sig=_ptiddata __cdecl __getptd(void)
10004e10  56                   PUSH ESI
10004e11  57                   PUSH EDI
10004e12  ff15acc20010         CALL dword ptr [0x1000c2ac]
10004e18  8bf0                 MOV ESI,EAX
10004e1a  a1b8870010           MOV EAX,[0x100087b8]
10004e1f  50                   PUSH EAX
10004e20  ff1534c30010         CALL dword ptr [0x1000c334]
10004e26  8bf8                 MOV EDI,EAX
10004e28  85ff                 TEST EDI,EDI
10004e2a  7547                 JNZ 0x10004e73
10004e2c  6a74                 PUSH 0x74
10004e2e  6a01                 PUSH 0x1
10004e30  e85b170000           CALL 0x10006590
10004e35  83c408               ADD ESP,0x8
10004e38  8bf8                 MOV EDI,EAX
10004e3a  85ff                 TEST EDI,EDI
10004e3c  742b                 JZ 0x10004e69
10004e3e  57                   PUSH EDI
10004e3f  a1b8870010           MOV EAX,[0x100087b8]
10004e44  50                   PUSH EAX
10004e45  ff15d8c30010         CALL dword ptr [0x1000c3d8]
10004e4b  85c0                 TEST EAX,EAX
10004e4d  741a                 JZ 0x10004e69
10004e4f  57                   PUSH EDI
10004e50  e89bffffff           CALL 0x10004df0
10004e55  83c404               ADD ESP,0x4
10004e58  ff15d4c30010         CALL dword ptr [0x1000c3d4]
10004e5e  8907                 MOV dword ptr [EDI],EAX
10004e60  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
10004e67  eb0a                 JMP 0x10004e73
10004e69  6a10                 PUSH 0x10
10004e6b  e840faffff           CALL 0x100048b0
10004e70  83c404               ADD ESP,0x4
10004e73  56                   PUSH ESI
10004e74  ff15b8c30010         CALL dword ptr [0x1000c3b8]
10004e7a  8bc7                 MOV EAX,EDI
10004e7c  5f                   POP EDI
10004e7d  5e                   POP ESI
10004e7e  c3                   RET
compiler_data_10004e7f:
10004e7f  db[1] 

; ==== FUNCTION __freeptd entry=10004e80 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10004e80  833db8870010ff       CMP dword ptr [0x100087b8],-0x1
10004e87  56                   PUSH ESI
10004e88  0f8491000000         JZ 0x10004f1f
10004e8e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004e92  85f6                 TEST ESI,ESI
10004e94  7512                 JNZ 0x10004ea8
10004e96  a1b8870010           MOV EAX,[0x100087b8]
10004e9b  50                   PUSH EAX
10004e9c  ff1534c30010         CALL dword ptr [0x1000c334]
10004ea2  8bf0                 MOV ESI,EAX
10004ea4  85f6                 TEST ESI,ESI
10004ea6  7469                 JZ 0x10004f11
10004ea8  8b4624               MOV EAX,dword ptr [ESI + 0x24]
10004eab  85c0                 TEST EAX,EAX
10004ead  7409                 JZ 0x10004eb8
10004eaf  50                   PUSH EAX
10004eb0  e8fb100000           CALL 0x10005fb0
10004eb5  83c404               ADD ESP,0x4
10004eb8  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10004ebb  85c0                 TEST EAX,EAX
10004ebd  7409                 JZ 0x10004ec8
10004ebf  50                   PUSH EAX
10004ec0  e8eb100000           CALL 0x10005fb0
10004ec5  83c404               ADD ESP,0x4
10004ec8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10004ecb  85c0                 TEST EAX,EAX
10004ecd  7409                 JZ 0x10004ed8
10004ecf  50                   PUSH EAX
10004ed0  e8db100000           CALL 0x10005fb0
10004ed5  83c404               ADD ESP,0x4
10004ed8  8b4638               MOV EAX,dword ptr [ESI + 0x38]
10004edb  85c0                 TEST EAX,EAX
10004edd  7409                 JZ 0x10004ee8
10004edf  50                   PUSH EAX
10004ee0  e8cb100000           CALL 0x10005fb0
10004ee5  83c404               ADD ESP,0x4
10004ee8  8b4640               MOV EAX,dword ptr [ESI + 0x40]
10004eeb  85c0                 TEST EAX,EAX
10004eed  7409                 JZ 0x10004ef8
10004eef  50                   PUSH EAX
10004ef0  e8bb100000           CALL 0x10005fb0
10004ef5  83c404               ADD ESP,0x4
10004ef8  8b4644               MOV EAX,dword ptr [ESI + 0x44]
10004efb  85c0                 TEST EAX,EAX
10004efd  7409                 JZ 0x10004f08
10004eff  50                   PUSH EAX
10004f00  e8ab100000           CALL 0x10005fb0
10004f05  83c404               ADD ESP,0x4
10004f08  56                   PUSH ESI
10004f09  e8a2100000           CALL 0x10005fb0
10004f0e  83c404               ADD ESP,0x4
10004f11  6a00                 PUSH 0x0
10004f13  a1b8870010           MOV EAX,[0x100087b8]
10004f18  50                   PUSH EAX
10004f19  ff15d8c30010         CALL dword ptr [0x1000c3d8]
10004f1f  5e                   POP ESI
10004f20  c3                   RET
compiler_data_10004f21:
10004f21  db[15] 

; ==== FUNCTION FUN_10004f30 entry=10004f30 sig=undefined __stdcall FUN_10004f30(void)
10004f30  6a00                 PUSH 0x0
10004f32  6800100000           PUSH 0x1000
10004f37  6a00                 PUSH 0x0
10004f39  ff15dcc30010         CALL dword ptr [0x1000c3dc]
10004f3f  a300b70010           MOV [0x1000b700],EAX
10004f44  c3                   RET
compiler_data_10004f45:
10004f45  db[11] 

; ==== FUNCTION FUN_10004f50 entry=10004f50 sig=undefined __stdcall FUN_10004f50(void)
10004f50  a100b70010           MOV EAX,[0x1000b700]
10004f55  50                   PUSH EAX
10004f56  ff153cc30010         CALL dword ptr [0x1000c33c]
10004f5c  c3                   RET
compiler_data_10004f5d:
10004f5d  db[3] 

; ==== FUNCTION FUN_10004f60 entry=10004f60 sig=undefined __stdcall FUN_10004f60(void)
10004f60  83ec44               SUB ESP,0x44
10004f63  53                   PUSH EBX
10004f64  56                   PUSH ESI
10004f65  57                   PUSH EDI
10004f66  55                   PUSH EBP
10004f67  6880040000           PUSH 0x480
10004f6c  e87f160000           CALL 0x100065f0
10004f71  83c404               ADD ESP,0x4
10004f74  8bf0                 MOV ESI,EAX
10004f76  85f6                 TEST ESI,ESI
10004f78  750a                 JNZ 0x10004f84
10004f7a  6a1b                 PUSH 0x1b
10004f7c  e82ff9ffff           CALL 0x100048b0
10004f81  83c404               ADD ESP,0x4
10004f84  8d8680040000         LEA EAX,[ESI + 0x480]
10004f8a  893500b60010         MOV dword ptr [0x1000b600],ESI
10004f90  c705f0b5001020000000 MOV dword ptr [0x1000b5f0],0x20
10004f9a  3bc6                 CMP EAX,ESI
10004f9c  7628                 JBE 0x10004fc6
10004f9e  33c9                 XOR ECX,ECX
10004fa0  ba0a000000           MOV EDX,0xa
10004fa5  884e04               MOV byte ptr [ESI + 0x4],CL
10004fa8  83c624               ADD ESI,0x24
10004fab  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10004fb2  8856e1               MOV byte ptr [ESI + -0x1f],DL
10004fb5  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10004fb8  a100b60010           MOV EAX,[0x1000b600]
10004fbd  0580040000           ADD EAX,0x480
10004fc2  3bc6                 CMP EAX,ESI
10004fc4  77df                 JA 0x10004fa5
10004fc6  8d442410             LEA EAX,[ESP + 0x10]
10004fca  50                   PUSH EAX
10004fcb  ff154cc30010         CALL dword ptr [0x1000c34c]
10004fd1  66837c244200         CMP word ptr [ESP + 0x42],0x0
10004fd7  0f84d5000000         JZ 0x100050b2
10004fdd  837c244400           CMP dword ptr [ESP + 0x44],0x0
10004fe2  0f84ca000000         JZ 0x100050b2
10004fe8  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10004fec  8b28                 MOV EBP,dword ptr [EAX]
10004fee  8d7804               LEA EDI,[EAX + 0x4]
10004ff1  81fd00080000         CMP EBP,0x800
10004ff7  8d5c3d00             LEA EBX,[EBP + EDI*0x1]
10004ffb  7c05                 JL 0x10005002
10004ffd  bd00080000           MOV EBP,0x800
10005002  392df0b50010         CMP dword ptr [0x1000b5f0],EBP
10005008  7d5e                 JGE 0x10005068
1000500a  be04b60010           MOV ESI,0x1000b604
1000500f  6880040000           PUSH 0x480
10005014  e8d7150000           CALL 0x100065f0
10005019  83c404               ADD ESP,0x4
1000501c  85c0                 TEST EAX,EAX
1000501e  7442                 JZ 0x10005062
10005020  8d8880040000         LEA ECX,[EAX + 0x480]
10005026  8906                 MOV dword ptr [ESI],EAX
10005028  8305f0b5001020       ADD dword ptr [0x1000b5f0],0x20
1000502f  3bc8                 CMP ECX,EAX
10005031  7622                 JBE 0x10005055
10005033  33c9                 XOR ECX,ECX
10005035  884804               MOV byte ptr [EAX + 0x4],CL
10005038  83c024               ADD EAX,0x24
1000503b  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10005042  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10005046  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10005049  8b16                 MOV EDX,dword ptr [ESI]
1000504b  81c280040000         ADD EDX,0x480
10005051  3bd0                 CMP EDX,EAX
10005053  77e0                 JA 0x10005035
10005055  83c604               ADD ESI,0x4
10005058  392df0b50010         CMP dword ptr [0x1000b5f0],EBP
1000505e  7caf                 JL 0x1000500f
10005060  eb06                 JMP 0x10005068
10005062  8b2df0b50010         MOV EBP,dword ptr [0x1000b5f0]
10005068  33f6                 XOR ESI,ESI
1000506a  85ed                 TEST EBP,EBP
1000506c  7e44                 JLE 0x100050b2
1000506e  8b03                 MOV EAX,dword ptr [EBX]
10005070  83f8ff               CMP EAX,-0x1
10005073  7434                 JZ 0x100050a9
10005075  f60701               TEST byte ptr [EDI],0x1
10005078  742f                 JZ 0x100050a9
1000507a  50                   PUSH EAX
1000507b  ff1544c30010         CALL dword ptr [0x1000c344]
10005081  85c0                 TEST EAX,EAX
10005083  7424                 JZ 0x100050a9
10005085  8bc6                 MOV EAX,ESI
10005087  8bce                 MOV ECX,ESI
10005089  83e0e7               AND EAX,0xffffffe7
1000508c  83e11f               AND ECX,0x1f
1000508f  c1f803               SAR EAX,0x3
10005092  c1e102               SHL ECX,0x2
10005095  8b9000b60010         MOV EDX,dword ptr [EAX + 0x1000b600]
1000509b  8b03                 MOV EAX,dword ptr [EBX]
1000509d  8d0cc9               LEA ECX,[ECX + ECX*0x8]
100050a0  03ca                 ADD ECX,EDX
100050a2  8901                 MOV dword ptr [ECX],EAX
100050a4  8a17                 MOV DL,byte ptr [EDI]
100050a6  885104               MOV byte ptr [ECX + 0x4],DL
100050a9  46                   INC ESI
100050aa  47                   INC EDI
100050ab  83c304               ADD EBX,0x4
100050ae  3bf5                 CMP ESI,EBP
100050b0  7cbc                 JL 0x1000506e
100050b2  33f6                 XOR ESI,ESI
100050b4  33ff                 XOR EDI,EDI
100050b6  8b1d00b60010         MOV EBX,dword ptr [0x1000b600]
100050bc  03de                 ADD EBX,ESI
100050be  833bff               CMP dword ptr [EBX],-0x1
100050c1  7557                 JNZ 0x1000511a
100050c3  b8f6ffffff           MOV EAX,0xfffffff6
100050c8  85f6                 TEST ESI,ESI
100050ca  c6430481             MOV byte ptr [EBX + 0x4],0x81
100050ce  740e                 JZ 0x100050de
100050d0  8d47ff               LEA EAX,[EDI + -0x1]
100050d3  83f801               CMP EAX,0x1
100050d6  b8f5ffffff           MOV EAX,0xfffffff5
100050db  83d0ff               ADC EAX,-0x1
100050de  50                   PUSH EAX
100050df  ff1548c30010         CALL dword ptr [0x1000c348]
100050e5  83f8ff               CMP EAX,-0x1
100050e8  8be8                 MOV EBP,EAX
100050ea  7428                 JZ 0x10005114
100050ec  55                   PUSH EBP
100050ed  ff1544c30010         CALL dword ptr [0x1000c344]
100050f3  85c0                 TEST EAX,EAX
100050f5  741d                 JZ 0x10005114
100050f7  25ff000000           AND EAX,0xff
100050fc  892b                 MOV dword ptr [EBX],EBP
100050fe  83f802               CMP EAX,0x2
10005101  7506                 JNZ 0x10005109
10005103  804b0440             OR byte ptr [EBX + 0x4],0x40
10005107  eb15                 JMP 0x1000511e
10005109  83f803               CMP EAX,0x3
1000510c  7510                 JNZ 0x1000511e
1000510e  804b0408             OR byte ptr [EBX + 0x4],0x8
10005112  eb0a                 JMP 0x1000511e
10005114  804b0440             OR byte ptr [EBX + 0x4],0x40
10005118  eb04                 JMP 0x1000511e
1000511a  804b0480             OR byte ptr [EBX + 0x4],0x80
1000511e  83c624               ADD ESI,0x24
10005121  47                   INC EDI
10005122  83fe6c               CMP ESI,0x6c
10005125  7c8f                 JL 0x100050b6
10005127  a1f0b50010           MOV EAX,[0x1000b5f0]
1000512c  50                   PUSH EAX
1000512d  ff1540c30010         CALL dword ptr [0x1000c340]
10005133  5d                   POP EBP
10005134  5f                   POP EDI
10005135  5e                   POP ESI
10005136  5b                   POP EBX
10005137  83c444               ADD ESP,0x44
1000513a  c3                   RET
compiler_data_1000513b:
1000513b  db[5] 

; ==== FUNCTION __ioterm entry=10005140 sig=void __cdecl __ioterm(void)
10005140  53                   PUSH EBX
10005141  56                   PUSH ESI
10005142  57                   PUSH EDI
10005143  be00b60010           MOV ESI,0x1000b600
10005148  55                   PUSH EBP
10005149  8b3d50c30010         MOV EDI,dword ptr [0x1000c350]
1000514f  8b1e                 MOV EBX,dword ptr [ESI]
10005151  85db                 TEST EBX,EBX
10005153  7430                 JZ 0x10005185
10005155  8d8380040000         LEA EAX,[EBX + 0x480]
1000515b  3bc3                 CMP EAX,EBX
1000515d  761b                 JBE 0x1000517a
1000515f  33ed                 XOR EBP,EBP
10005161  396b08               CMP dword ptr [EBX + 0x8],EBP
10005164  7406                 JZ 0x1000516c
10005166  8d430c               LEA EAX,[EBX + 0xc]
10005169  50                   PUSH EAX
1000516a  ffd7                 CALL EDI
1000516c  83c324               ADD EBX,0x24
1000516f  8b06                 MOV EAX,dword ptr [ESI]
10005171  0580040000           ADD EAX,0x480
10005176  3bc3                 CMP EAX,EBX
10005178  77e7                 JA 0x10005161
1000517a  8b06                 MOV EAX,dword ptr [ESI]
1000517c  50                   PUSH EAX
1000517d  e82e0e0000           CALL 0x10005fb0
10005182  83c404               ADD ESP,0x4
10005185  83c604               ADD ESI,0x4
10005188  81fe00b70010         CMP ESI,0x1000b700
1000518e  72bf                 JC 0x1000514f
10005190  5d                   POP EBP
10005191  5f                   POP EDI
10005192  5e                   POP ESI
10005193  5b                   POP EBX
10005194  c3                   RET
compiler_data_10005195:
10005195  db[11] 

; ==== FUNCTION FUN_100051a0 entry=100051a0 sig=undefined __stdcall FUN_100051a0(void)
100051a0  83ec04               SUB ESP,0x4
100051a3  8b154c870010         MOV EDX,dword ptr [0x1000874c]
100051a9  53                   PUSH EBX
100051aa  56                   PUSH ESI
100051ab  57                   PUSH EDI
100051ac  33f6                 XOR ESI,ESI
100051ae  55                   PUSH EBP
100051af  803a00               CMP byte ptr [EDX],0x0
100051b2  741a                 JZ 0x100051ce
100051b4  803a3d               CMP byte ptr [EDX],0x3d
100051b7  7401                 JZ 0x100051ba
100051b9  46                   INC ESI
100051ba  8bfa                 MOV EDI,EDX
100051bc  b9ffffffff           MOV ECX,0xffffffff
100051c1  2bc0                 SUB EAX,EAX
100051c3  f2ae                 SCASB.REPNE ES:EDI
100051c5  f7d1                 NOT ECX
100051c7  03d1                 ADD EDX,ECX
100051c9  803a00               CMP byte ptr [EDX],0x0
100051cc  75e6                 JNZ 0x100051b4
100051ce  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
100051d5  50                   PUSH EAX
100051d6  e815140000           CALL 0x100065f0
100051db  a398870010           MOV [0x10008798],EAX
100051e0  83c404               ADD ESP,0x4
100051e3  8bd8                 MOV EBX,EAX
100051e5  85db                 TEST EBX,EBX
100051e7  750a                 JNZ 0x100051f3
100051e9  6a09                 PUSH 0x9
100051eb  e8c0f6ffff           CALL 0x100048b0
100051f0  83c404               ADD ESP,0x4
100051f3  8b2d4c870010         MOV EBP,dword ptr [0x1000874c]
100051f9  8bc5                 MOV EAX,EBP
100051fb  807d0000             CMP byte ptr [EBP],0x0
100051ff  745e                 JZ 0x1000525f
10005201  8bfd                 MOV EDI,EBP
10005203  b9ffffffff           MOV ECX,0xffffffff
10005208  2bc0                 SUB EAX,EAX
1000520a  f2ae                 SCASB.REPNE ES:EDI
1000520c  f7d1                 NOT ECX
1000520e  894c2410             MOV dword ptr [ESP + 0x10],ECX
10005212  807d003d             CMP byte ptr [EBP],0x3d
10005216  743d                 JZ 0x10005255
10005218  51                   PUSH ECX
10005219  e8d2130000           CALL 0x100065f0
1000521e  83c404               ADD ESP,0x4
10005221  8903                 MOV dword ptr [EBX],EAX
10005223  85c0                 TEST EAX,EAX
10005225  750a                 JNZ 0x10005231
10005227  6a09                 PUSH 0x9
10005229  e882f6ffff           CALL 0x100048b0
1000522e  83c404               ADD ESP,0x4
10005231  8bfd                 MOV EDI,EBP
10005233  b9ffffffff           MOV ECX,0xffffffff
10005238  2bc0                 SUB EAX,EAX
1000523a  f2ae                 SCASB.REPNE ES:EDI
1000523c  f7d1                 NOT ECX
1000523e  2bf9                 SUB EDI,ECX
10005240  8bc1                 MOV EAX,ECX
10005242  c1e902               SHR ECX,0x2
10005245  8bf7                 MOV ESI,EDI
10005247  8b3b                 MOV EDI,dword ptr [EBX]
10005249  83c304               ADD EBX,0x4
1000524c  f3a5                 MOVSD.REP ES:EDI,ESI
1000524e  8bc8                 MOV ECX,EAX
10005250  83e103               AND ECX,0x3
10005253  f3a4                 MOVSB.REP ES:EDI,ESI
10005255  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10005259  807d0000             CMP byte ptr [EBP],0x0
1000525d  75a2                 JNZ 0x10005201
1000525f  a14c870010           MOV EAX,[0x1000874c]
10005264  50                   PUSH EAX
10005265  e8460d0000           CALL 0x10005fb0
1000526a  83c404               ADD ESP,0x4
1000526d  c70300000000         MOV dword ptr [EBX],0x0
10005273  5d                   POP EBP
10005274  5f                   POP EDI
10005275  5e                   POP ESI
10005276  5b                   POP EBX
10005277  83c404               ADD ESP,0x4
1000527a  c3                   RET
compiler_data_1000527b:
1000527b  db[5] 

; ==== FUNCTION __setargv entry=10005280 sig=int __cdecl __setargv(void)
10005280  83ec08               SUB ESP,0x8
10005283  56                   PUSH ESI
10005284  57                   PUSH EDI
10005285  6804010000           PUSH 0x104
1000528a  be78a40010           MOV ESI,0x1000a478
1000528f  56                   PUSH ESI
10005290  6a00                 PUSH 0x0
10005292  ff15c0c30010         CALL dword ptr [0x1000c3c0]
10005298  a110b70010           MOV EAX,[0x1000b710]
1000529d  8935a8870010         MOV dword ptr [0x100087a8],ESI
100052a3  803800               CMP byte ptr [EAX],0x0
100052a6  7406                 JZ 0x100052ae
100052a8  8b3510b70010         MOV ESI,dword ptr [0x1000b710]
100052ae  8d44240c             LEA EAX,[ESP + 0xc]
100052b2  8d4c2408             LEA ECX,[ESP + 0x8]
100052b6  50                   PUSH EAX
100052b7  51                   PUSH ECX
100052b8  6a00                 PUSH 0x0
100052ba  6a00                 PUSH 0x0
100052bc  56                   PUSH ESI
100052bd  e85e000000           CALL 0x10005320
100052c2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100052c6  83c414               ADD ESP,0x14
100052c9  c1e002               SHL EAX,0x2
100052cc  0344240c             ADD EAX,dword ptr [ESP + 0xc]
100052d0  50                   PUSH EAX
100052d1  e81a130000           CALL 0x100065f0
100052d6  83c404               ADD ESP,0x4
100052d9  8bf8                 MOV EDI,EAX
100052db  85ff                 TEST EDI,EDI
100052dd  750a                 JNZ 0x100052e9
100052df  6a08                 PUSH 0x8
100052e1  e8caf5ffff           CALL 0x100048b0
100052e6  83c404               ADD ESP,0x4
100052e9  8d44240c             LEA EAX,[ESP + 0xc]
100052ed  8d4c2408             LEA ECX,[ESP + 0x8]
100052f1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100052f5  50                   PUSH EAX
100052f6  51                   PUSH ECX
100052f7  8d0497               LEA EAX,[EDI + EDX*0x4]
100052fa  50                   PUSH EAX
100052fb  57                   PUSH EDI
100052fc  56                   PUSH ESI
100052fd  e81e000000           CALL 0x10005320
10005302  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005306  83c414               ADD ESP,0x14
10005309  48                   DEC EAX
1000530a  893d90870010         MOV dword ptr [0x10008790],EDI
10005310  5f                   POP EDI
10005311  a38c870010           MOV [0x1000878c],EAX
10005316  5e                   POP ESI
10005317  83c408               ADD ESP,0x8
1000531a  c3                   RET
compiler_data_1000531b:
1000531b  db[5] 

; ==== FUNCTION parse_cmdline entry=10005320 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10005320  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10005324  53                   PUSH EBX
10005325  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10005329  56                   PUSH ESI
1000532a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000532e  57                   PUSH EDI
1000532f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005333  55                   PUSH EBP
10005334  837c241800           CMP dword ptr [ESP + 0x18],0x0
10005339  c70100000000         MOV dword ptr [ECX],0x0
1000533f  c70201000000         MOV dword ptr [EDX],0x1
10005345  740b                 JZ 0x10005352
10005347  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000534b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10005350  8902                 MOV dword ptr [EDX],EAX
10005352  803e22               CMP byte ptr [ESI],0x22
10005355  7446                 JZ 0x1000539d
10005357  ff01                 INC dword ptr [ECX]
10005359  85c0                 TEST EAX,EAX
1000535b  7405                 JZ 0x10005362
1000535d  8a16                 MOV DL,byte ptr [ESI]
1000535f  8810                 MOV byte ptr [EAX],DL
10005361  40                   INC EAX
10005362  8a16                 MOV DL,byte ptr [ESI]
10005364  46                   INC ESI
10005365  33db                 XOR EBX,EBX
10005367  8ada                 MOV BL,DL
10005369  f683e987001004       TEST byte ptr [EBX + 0x100087e9],0x4
10005370  740c                 JZ 0x1000537e
10005372  ff01                 INC dword ptr [ECX]
10005374  85c0                 TEST EAX,EAX
10005376  7405                 JZ 0x1000537d
10005378  8a1e                 MOV BL,byte ptr [ESI]
1000537a  8818                 MOV byte ptr [EAX],BL
1000537c  40                   INC EAX
1000537d  46                   INC ESI
1000537e  80fa20               CMP DL,0x20
10005381  7409                 JZ 0x1000538c
10005383  84d2                 TEST DL,DL
10005385  7409                 JZ 0x10005390
10005387  80fa09               CMP DL,0x9
1000538a  75cb                 JNZ 0x10005357
1000538c  84d2                 TEST DL,DL
1000538e  7503                 JNZ 0x10005393
10005390  4e                   DEC ESI
10005391  eb50                 JMP 0x100053e3
10005393  85c0                 TEST EAX,EAX
10005395  744c                 JZ 0x100053e3
10005397  c640ff00             MOV byte ptr [EAX + -0x1],0x0
1000539b  eb46                 JMP 0x100053e3
1000539d  46                   INC ESI
1000539e  803e22               CMP byte ptr [ESI],0x22
100053a1  7430                 JZ 0x100053d3
100053a3  8a1e                 MOV BL,byte ptr [ESI]
100053a5  84db                 TEST BL,BL
100053a7  742a                 JZ 0x100053d3
100053a9  33d2                 XOR EDX,EDX
100053ab  8ad3                 MOV DL,BL
100053ad  f682e987001004       TEST byte ptr [EDX + 0x100087e9],0x4
100053b4  740c                 JZ 0x100053c2
100053b6  ff01                 INC dword ptr [ECX]
100053b8  85c0                 TEST EAX,EAX
100053ba  7406                 JZ 0x100053c2
100053bc  8a16                 MOV DL,byte ptr [ESI]
100053be  46                   INC ESI
100053bf  8810                 MOV byte ptr [EAX],DL
100053c1  40                   INC EAX
100053c2  ff01                 INC dword ptr [ECX]
100053c4  85c0                 TEST EAX,EAX
100053c6  7405                 JZ 0x100053cd
100053c8  8a16                 MOV DL,byte ptr [ESI]
100053ca  8810                 MOV byte ptr [EAX],DL
100053cc  40                   INC EAX
100053cd  46                   INC ESI
100053ce  803e22               CMP byte ptr [ESI],0x22
100053d1  75d0                 JNZ 0x100053a3
100053d3  ff01                 INC dword ptr [ECX]
100053d5  85c0                 TEST EAX,EAX
100053d7  7404                 JZ 0x100053dd
100053d9  c60000               MOV byte ptr [EAX],0x0
100053dc  40                   INC EAX
100053dd  803e22               CMP byte ptr [ESI],0x22
100053e0  7501                 JNZ 0x100053e3
100053e2  46                   INC ESI
100053e3  33ff                 XOR EDI,EDI
100053e5  803e00               CMP byte ptr [ESI],0x0
100053e8  0f84e8000000         JZ 0x100054d6
100053ee  8a16                 MOV DL,byte ptr [ESI]
100053f0  80fa20               CMP DL,0x20
100053f3  7405                 JZ 0x100053fa
100053f5  80fa09               CMP DL,0x9
100053f8  7503                 JNZ 0x100053fd
100053fa  46                   INC ESI
100053fb  ebf1                 JMP 0x100053ee
100053fd  803e00               CMP byte ptr [ESI],0x0
10005400  0f84d0000000         JZ 0x100054d6
10005406  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000540b  740b                 JZ 0x10005418
1000540d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10005411  8344241804           ADD dword ptr [ESP + 0x18],0x4
10005416  8902                 MOV dword ptr [EDX],EAX
10005418  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000541c  ff02                 INC dword ptr [EDX]
1000541e  bb01000000           MOV EBX,0x1
10005423  33ed                 XOR EBP,EBP
10005425  803e5c               CMP byte ptr [ESI],0x5c
10005428  7507                 JNZ 0x10005431
1000542a  46                   INC ESI
1000542b  45                   INC EBP
1000542c  803e5c               CMP byte ptr [ESI],0x5c
1000542f  74f9                 JZ 0x1000542a
10005431  803e22               CMP byte ptr [ESI],0x22
10005434  7524                 JNZ 0x1000545a
10005436  f7c501000000         TEST EBP,0x1
1000543c  7519                 JNZ 0x10005457
1000543e  85ff                 TEST EDI,EDI
10005440  740c                 JZ 0x1000544e
10005442  8d5601               LEA EDX,[ESI + 0x1]
10005445  803a22               CMP byte ptr [EDX],0x22
10005448  7504                 JNZ 0x1000544e
1000544a  8bf2                 MOV ESI,EDX
1000544c  eb02                 JMP 0x10005450
1000544e  33db                 XOR EBX,EBX
10005450  83ff01               CMP EDI,0x1
10005453  1bff                 SBB EDI,EDI
10005455  f7df                 NEG EDI
10005457  c1ed01               SHR EBP,0x1
1000545a  8bd5                 MOV EDX,EBP
1000545c  4d                   DEC EBP
1000545d  85d2                 TEST EDX,EDX
1000545f  7411                 JZ 0x10005472
10005461  85c0                 TEST EAX,EAX
10005463  7404                 JZ 0x10005469
10005465  c6005c               MOV byte ptr [EAX],0x5c
10005468  40                   INC EAX
10005469  8bd5                 MOV EDX,EBP
1000546b  ff01                 INC dword ptr [ECX]
1000546d  4d                   DEC EBP
1000546e  85d2                 TEST EDX,EDX
10005470  75ef                 JNZ 0x10005461
10005472  8a16                 MOV DL,byte ptr [ESI]
10005474  84d2                 TEST DL,DL
10005476  744f                 JZ 0x100054c7
10005478  85ff                 TEST EDI,EDI
1000547a  750a                 JNZ 0x10005486
1000547c  80fa20               CMP DL,0x20
1000547f  7446                 JZ 0x100054c7
10005481  80fa09               CMP DL,0x9
10005484  7441                 JZ 0x100054c7
10005486  85db                 TEST EBX,EBX
10005488  7437                 JZ 0x100054c1
1000548a  85c0                 TEST EAX,EAX
1000548c  7421                 JZ 0x100054af
1000548e  33db                 XOR EBX,EBX
10005490  8ada                 MOV BL,DL
10005492  f683e987001004       TEST byte ptr [EBX + 0x100087e9],0x4
10005499  7406                 JZ 0x100054a1
1000549b  8810                 MOV byte ptr [EAX],DL
1000549d  46                   INC ESI
1000549e  40                   INC EAX
1000549f  ff01                 INC dword ptr [ECX]
100054a1  8a16                 MOV DL,byte ptr [ESI]
100054a3  40                   INC EAX
100054a4  46                   INC ESI
100054a5  8850ff               MOV byte ptr [EAX + -0x1],DL
100054a8  ff01                 INC dword ptr [ECX]
100054aa  e96fffffff           JMP 0x1000541e
100054af  33db                 XOR EBX,EBX
100054b1  8ada                 MOV BL,DL
100054b3  f683e987001004       TEST byte ptr [EBX + 0x100087e9],0x4
100054ba  7403                 JZ 0x100054bf
100054bc  46                   INC ESI
100054bd  ff01                 INC dword ptr [ECX]
100054bf  ff01                 INC dword ptr [ECX]
100054c1  46                   INC ESI
100054c2  e957ffffff           JMP 0x1000541e
100054c7  85c0                 TEST EAX,EAX
100054c9  7404                 JZ 0x100054cf
100054cb  c60000               MOV byte ptr [EAX],0x0
100054ce  40                   INC EAX
100054cf  ff01                 INC dword ptr [ECX]
100054d1  e90fffffff           JMP 0x100053e5
100054d6  837c241800           CMP dword ptr [ESP + 0x18],0x0
100054db  740a                 JZ 0x100054e7
100054dd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100054e1  c70200000000         MOV dword ptr [EDX],0x0
100054e7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100054eb  5d                   POP EBP
100054ec  5f                   POP EDI
100054ed  5e                   POP ESI
100054ee  5b                   POP EBX
100054ef  ff02                 INC dword ptr [EDX]
100054f1  c3                   RET
compiler_data_100054f2:
100054f2  db[14] 

; ==== FUNCTION FUN_10005500 entry=10005500 sig=undefined4 __cdecl FUN_10005500(int param_1)
10005500  83ec18               SUB ESP,0x18
10005503  53                   PUSH EBX
10005504  56                   PUSH ESI
10005505  57                   PUSH EDI
10005506  55                   PUSH EBP
10005507  6a19                 PUSH 0x19
10005509  e832080000           CALL 0x10005d40
1000550e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10005512  83c404               ADD ESP,0x4
10005515  50                   PUSH EAX
10005516  e815020000           CALL 0x10005730
1000551b  83c404               ADD ESP,0x4
1000551e  8be8                 MOV EBP,EAX
10005520  3b2dec880010         CMP EBP,dword ptr [0x100088ec]
10005526  7514                 JNZ 0x1000553c
10005528  6a19                 PUSH 0x19
1000552a  e881080000           CALL 0x10005db0
1000552f  83c404               ADD ESP,0x4
10005532  33c0                 XOR EAX,EAX
10005534  5d                   POP EBP
10005535  5f                   POP EDI
10005536  5e                   POP ESI
10005537  5b                   POP EBX
10005538  83c418               ADD ESP,0x18
1000553b  c3                   RET
1000553c  85ed                 TEST EBP,EBP
1000553e  7519                 JNZ 0x10005559
10005540  e89b020000           CALL 0x100057e0
10005545  6a19                 PUSH 0x19
10005547  e864080000           CALL 0x10005db0
1000554c  83c404               ADD ESP,0x4
1000554f  33c0                 XOR EAX,EAX
10005551  5d                   POP EBP
10005552  5f                   POP EDI
10005553  5e                   POP ESI
10005554  5b                   POP EBX
10005555  83c418               ADD ESP,0x18
10005558  c3                   RET
10005559  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10005561  b810890010           MOV EAX,0x10008910
10005566  3928                 CMP dword ptr [EAX],EBP
10005568  0f849b000000         JZ 0x10005609
1000556e  83c030               ADD EAX,0x30
10005571  ff442410             INC dword ptr [ESP + 0x10]
10005575  3d008a0010           CMP EAX,0x10008a00
1000557a  72ea                 JC 0x10005566
1000557c  8d442414             LEA EAX,[ESP + 0x14]
10005580  50                   PUSH EAX
10005581  55                   PUSH EBP
10005582  ff1554c30010         CALL dword ptr [0x1000c354]
10005588  83f801               CMP EAX,0x1
1000558b  0f8559010000         JNZ 0x100056ea
10005591  bfe8870010           MOV EDI,0x100087e8
10005596  33c0                 XOR EAX,EAX
10005598  b940000000           MOV ECX,0x40
1000559d  f3ab                 STOSD.REP ES:EDI
1000559f  aa                   STOSB ES:EDI
100055a0  837c241401           CMP dword ptr [ESP + 0x14],0x1
100055a5  0f8610010000         JBE 0x100056bb
100055ab  8d74241a             LEA ESI,[ESP + 0x1a]
100055af  3844241a             CMP byte ptr [ESP + 0x1a],AL
100055b3  742c                 JZ 0x100055e1
100055b5  8a4601               MOV AL,byte ptr [ESI + 0x1]
100055b8  84c0                 TEST AL,AL
100055ba  7425                 JZ 0x100055e1
100055bc  33c9                 XOR ECX,ECX
100055be  33d2                 XOR EDX,EDX
100055c0  8a0e                 MOV CL,byte ptr [ESI]
100055c2  8ad0                 MOV DL,AL
100055c4  3bd1                 CMP EDX,ECX
100055c6  7211                 JC 0x100055d9
100055c8  8089e987001004       OR byte ptr [ECX + 0x100087e9],0x4
100055cf  41                   INC ECX
100055d0  33c0                 XOR EAX,EAX
100055d2  8a4601               MOV AL,byte ptr [ESI + 0x1]
100055d5  3bc1                 CMP EAX,ECX
100055d7  73ef                 JNC 0x100055c8
100055d9  83c602               ADD ESI,0x2
100055dc  803e00               CMP byte ptr [ESI],0x0
100055df  75d4                 JNZ 0x100055b5
100055e1  b801000000           MOV EAX,0x1
100055e6  8088e987001008       OR byte ptr [EAX + 0x100087e9],0x8
100055ed  40                   INC EAX
100055ee  3dff000000           CMP EAX,0xff
100055f3  72f1                 JC 0x100055e6
100055f5  55                   PUSH EBP
100055f6  892dec880010         MOV dword ptr [0x100088ec],EBP
100055fc  e87f010000           CALL 0x10005780
10005601  83c404               ADD ESP,0x4
10005604  e9b9000000           JMP 0x100056c2
10005609  bfe8870010           MOV EDI,0x100087e8
1000560e  33c0                 XOR EAX,EAX
10005610  b940000000           MOV ECX,0x40
10005615  f3ab                 STOSD.REP ES:EDI
10005617  aa                   STOSB ES:EDI
10005618  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000561c  8d1449               LEA EDX,[ECX + ECX*0x2]
1000561f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10005626  8d0c07               LEA ECX,[EDI + EAX*0x1]
10005629  8d34cd20890010       LEA ESI,[ECX*0x8 + 0x10008920]
10005630  803e00               CMP byte ptr [ESI],0x0
10005633  7431                 JZ 0x10005666
10005635  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10005638  84c9                 TEST CL,CL
1000563a  742a                 JZ 0x10005666
1000563c  33d2                 XOR EDX,EDX
1000563e  33db                 XOR EBX,EBX
10005640  8a16                 MOV DL,byte ptr [ESI]
10005642  8ad9                 MOV BL,CL
10005644  3bda                 CMP EBX,EDX
10005646  7216                 JC 0x1000565e
10005648  8a8808890010         MOV CL,byte ptr [EAX + 0x10008908]
1000564e  088ae9870010         OR byte ptr [EDX + 0x100087e9],CL
10005654  42                   INC EDX
10005655  33db                 XOR EBX,EBX
10005657  8a5e01               MOV BL,byte ptr [ESI + 0x1]
1000565a  3bda                 CMP EBX,EDX
1000565c  73f0                 JNC 0x1000564e
1000565e  83c602               ADD ESI,0x2
10005661  803e00               CMP byte ptr [ESI],0x0
10005664  75cf                 JNZ 0x10005635
10005666  40                   INC EAX
10005667  83f804               CMP EAX,0x4
1000566a  72ba                 JC 0x10005626
1000566c  55                   PUSH EBP
1000566d  892dec880010         MOV dword ptr [0x100088ec],EBP
10005673  e808010000           CALL 0x10005780
10005678  83c404               ADD ESP,0x4
1000567b  baf8880010           MOV EDX,0x100088f8
10005680  a3f0880010           MOV [0x100088f0],EAX
10005685  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005689  c1e004               SHL EAX,0x4
1000568c  8b9c4018890010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x10008918]
10005693  6a19                 PUSH 0x19
10005695  8d8c4014890010       LEA ECX,[EAX + EAX*0x2 + 0x10008914]
1000569c  8b01                 MOV EAX,dword ptr [ECX]
1000569e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
100056a1  8902                 MOV dword ptr [EDX],EAX
100056a3  895a04               MOV dword ptr [EDX + 0x4],EBX
100056a6  894a08               MOV dword ptr [EDX + 0x8],ECX
100056a9  e802070000           CALL 0x10005db0
100056ae  83c404               ADD ESP,0x4
100056b1  33c0                 XOR EAX,EAX
100056b3  5d                   POP EBP
100056b4  5f                   POP EDI
100056b5  5e                   POP ESI
100056b6  5b                   POP EBX
100056b7  83c418               ADD ESP,0x18
100056ba  c3                   RET
100056bb  33c0                 XOR EAX,EAX
100056bd  a3ec880010           MOV [0x100088ec],EAX
100056c2  b9f8880010           MOV ECX,0x100088f8
100056c7  6a19                 PUSH 0x19
100056c9  a3f0880010           MOV [0x100088f0],EAX
100056ce  33c0                 XOR EAX,EAX
100056d0  8901                 MOV dword ptr [ECX],EAX
100056d2  894104               MOV dword ptr [ECX + 0x4],EAX
100056d5  894108               MOV dword ptr [ECX + 0x8],EAX
100056d8  e8d3060000           CALL 0x10005db0
100056dd  83c404               ADD ESP,0x4
100056e0  33c0                 XOR EAX,EAX
100056e2  5d                   POP EBP
100056e3  5f                   POP EDI
100056e4  5e                   POP ESI
100056e5  5b                   POP EBX
100056e6  83c418               ADD ESP,0x18
100056e9  c3                   RET
100056ea  833d0489001000       CMP dword ptr [0x10008904],0x0
100056f1  7419                 JZ 0x1000570c
100056f3  e8e8000000           CALL 0x100057e0
100056f8  6a19                 PUSH 0x19
100056fa  e8b1060000           CALL 0x10005db0
100056ff  83c404               ADD ESP,0x4
10005702  33c0                 XOR EAX,EAX
10005704  5d                   POP EBP
10005705  5f                   POP EDI
10005706  5e                   POP ESI
10005707  5b                   POP EBX
10005708  83c418               ADD ESP,0x18
1000570b  c3                   RET
1000570c  6a19                 PUSH 0x19
1000570e  e89d060000           CALL 0x10005db0
10005713  83c404               ADD ESP,0x4
10005716  b8ffffffff           MOV EAX,0xffffffff
1000571b  5d                   POP EBP
1000571c  5f                   POP EDI
1000571d  5e                   POP ESI
1000571e  5b                   POP EBX
1000571f  83c418               ADD ESP,0x18
10005722  c3                   RET
compiler_data_10005723:
10005723  db[13] 

; ==== FUNCTION getSystemCP entry=10005730 sig=int __cdecl getSystemCP(int param_1)
10005730  c7050489001000000000 MOV dword ptr [0x10008904],0x0
1000573a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000573e  83f8fe               CMP EAX,-0x2
10005741  7510                 JNZ 0x10005753
10005743  c7050489001001000000 MOV dword ptr [0x10008904],0x1
1000574d  ff255cc30010         JMP dword ptr [0x1000c35c]
10005753  83f8fd               CMP EAX,-0x3
10005756  7510                 JNZ 0x10005768
10005758  c7050489001001000000 MOV dword ptr [0x10008904],0x1
10005762  ff2558c30010         JMP dword ptr [0x1000c358]
10005768  83f8fc               CMP EAX,-0x4
1000576b  750f                 JNZ 0x1000577c
1000576d  c7050489001001000000 MOV dword ptr [0x10008904],0x1
10005777  a1d8900010           MOV EAX,[0x100090d8]
1000577c  c3                   RET
compiler_data_1000577d:
1000577d  db[3] 

; ==== FUNCTION _CPtoLCID entry=10005780 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10005780  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005784  2da4030000           SUB EAX,0x3a4
10005789  83f812               CMP EAX,0x12
1000578c  770f                 JA 0x1000579d
1000578e  33c9                 XOR ECX,ECX
10005790  8a88cc570010         MOV CL,byte ptr [EAX + 0x100057cc]
switchD_10005796::switchD:
10005796  ff248db8570010       JMP dword ptr [ECX*0x4 + 0x100057b8]
switchD_10005796::caseD_3a5:
1000579d  33c0                 XOR EAX,EAX
1000579f  c3                   RET
switchD_10005796::caseD_3a4:
100057a0  b811040000           MOV EAX,0x411
100057a5  c3                   RET
switchD_10005796::caseD_3a8:
100057a6  b804080000           MOV EAX,0x804
100057ab  c3                   RET
switchD_10005796::caseD_3b5:
100057ac  b812040000           MOV EAX,0x412
100057b1  c3                   RET
switchD_10005796::caseD_3b6:
100057b2  b804040000           MOV EAX,0x404
100057b7  c3                   RET
compiler_data_100057b8:
100057b8  addr[5] 
compiler_data_100057cc:
100057cc  db[19] 
compiler_data_100057df:
100057df  db[1] 

; ==== FUNCTION setSBCS entry=100057e0 sig=undefined __cdecl setSBCS(void)
100057e0  57                   PUSH EDI
100057e1  33c0                 XOR EAX,EAX
100057e3  bfe8870010           MOV EDI,0x100087e8
100057e8  b940000000           MOV ECX,0x40
100057ed  f3ab                 STOSD.REP ES:EDI
100057ef  aa                   STOSB ES:EDI
100057f0  a3f8880010           MOV [0x100088f8],EAX
100057f5  b9f8880010           MOV ECX,0x100088f8
100057fa  5f                   POP EDI
100057fb  a3ec880010           MOV [0x100088ec],EAX
10005800  a3f0880010           MOV [0x100088f0],EAX
10005805  894104               MOV dword ptr [ECX + 0x4],EAX
10005808  894108               MOV dword ptr [ECX + 0x8],EAX
1000580b  c3                   RET
compiler_data_1000580c:
1000580c  db[4] 

; ==== FUNCTION FUN_10005810 entry=10005810 sig=undefined __stdcall FUN_10005810(void)
10005810  6afd                 PUSH -0x3
10005812  e8e9fcffff           CALL 0x10005500
10005817  83c404               ADD ESP,0x4
1000581a  c3                   RET
compiler_data_1000581b:
1000581b  db[5] 

; ==== FUNCTION FUN_10005820 entry=10005820 sig=LPSTR __stdcall FUN_10005820(void)
10005820  83ec04               SUB ESP,0x4
10005823  833d048a001000       CMP dword ptr [0x10008a04],0x0
1000582a  53                   PUSH EBX
1000582b  56                   PUSH ESI
1000582c  57                   PUSH EDI
1000582d  55                   PUSH EBP
1000582e  7540                 JNZ 0x10005870
10005830  8b3570c30010         MOV ESI,dword ptr [0x1000c370]
10005836  ffd6                 CALL ESI
10005838  8bf8                 MOV EDI,EAX
1000583a  85ff                 TEST EDI,EDI
1000583c  7410                 JZ 0x1000584e
1000583e  c705048a001001000000 MOV dword ptr [0x10008a04],0x1
10005848  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000584c  eb30                 JMP 0x1000587e
1000584e  ff1568c30010         CALL dword ptr [0x1000c368]
10005854  8bd8                 MOV EBX,EAX
10005856  85db                 TEST EBX,EBX
10005858  740c                 JZ 0x10005866
1000585a  c705048a001002000000 MOV dword ptr [0x10008a04],0x2
10005864  eb18                 JMP 0x1000587e
10005866  33c0                 XOR EAX,EAX
10005868  5d                   POP EBP
10005869  5f                   POP EDI
1000586a  5e                   POP ESI
1000586b  5b                   POP EBX
1000586c  83c404               ADD ESP,0x4
1000586f  c3                   RET
10005870  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10005874  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10005878  8b3570c30010         MOV ESI,dword ptr [0x1000c370]
1000587e  833d048a001001       CMP dword ptr [0x10008a04],0x1
10005885  0f85a2000000         JNZ 0x1000592d
1000588b  85ff                 TEST EDI,EDI
1000588d  7512                 JNZ 0x100058a1
1000588f  ffd6                 CALL ESI
10005891  8bf8                 MOV EDI,EAX
10005893  85ff                 TEST EDI,EDI
10005895  750a                 JNZ 0x100058a1
10005897  33c0                 XOR EAX,EAX
10005899  5d                   POP EBP
1000589a  5f                   POP EDI
1000589b  5e                   POP ESI
1000589c  5b                   POP EBX
1000589d  83c404               ADD ESP,0x4
100058a0  c3                   RET
100058a1  66833f00             CMP word ptr [EDI],0x0
100058a5  8bf7                 MOV ESI,EDI
100058a7  7412                 JZ 0x100058bb
100058a9  83c602               ADD ESI,0x2
100058ac  66833e00             CMP word ptr [ESI],0x0
100058b0  75f7                 JNZ 0x100058a9
100058b2  83c602               ADD ESI,0x2
100058b5  66833e00             CMP word ptr [ESI],0x0
100058b9  75ee                 JNZ 0x100058a9
100058bb  2bf7                 SUB ESI,EDI
100058bd  6a00                 PUSH 0x0
100058bf  c1fe01               SAR ESI,0x1
100058c2  6a00                 PUSH 0x0
100058c4  46                   INC ESI
100058c5  6a00                 PUSH 0x0
100058c7  6a00                 PUSH 0x0
100058c9  56                   PUSH ESI
100058ca  57                   PUSH EDI
100058cb  6a00                 PUSH 0x0
100058cd  6a00                 PUSH 0x0
100058cf  ff1574c30010         CALL dword ptr [0x1000c374]
100058d5  8be8                 MOV EBP,EAX
100058d7  85ed                 TEST EBP,EBP
100058d9  7441                 JZ 0x1000591c
100058db  55                   PUSH EBP
100058dc  e80f0d0000           CALL 0x100065f0
100058e1  83c404               ADD ESP,0x4
100058e4  8bd8                 MOV EBX,EAX
100058e6  85db                 TEST EBX,EBX
100058e8  7432                 JZ 0x1000591c
100058ea  6a00                 PUSH 0x0
100058ec  6a00                 PUSH 0x0
100058ee  55                   PUSH EBP
100058ef  53                   PUSH EBX
100058f0  56                   PUSH ESI
100058f1  57                   PUSH EDI
100058f2  6a00                 PUSH 0x0
100058f4  6a00                 PUSH 0x0
100058f6  ff1574c30010         CALL dword ptr [0x1000c374]
100058fc  85c0                 TEST EAX,EAX
100058fe  750b                 JNZ 0x1000590b
10005900  53                   PUSH EBX
10005901  e8aa060000           CALL 0x10005fb0
10005906  83c404               ADD ESP,0x4
10005909  33db                 XOR EBX,EBX
1000590b  57                   PUSH EDI
1000590c  ff156cc30010         CALL dword ptr [0x1000c36c]
10005912  8bc3                 MOV EAX,EBX
10005914  5d                   POP EBP
10005915  5f                   POP EDI
10005916  5e                   POP ESI
10005917  5b                   POP EBX
10005918  83c404               ADD ESP,0x4
1000591b  c3                   RET
1000591c  57                   PUSH EDI
1000591d  ff156cc30010         CALL dword ptr [0x1000c36c]
10005923  33c0                 XOR EAX,EAX
10005925  5d                   POP EBP
10005926  5f                   POP EDI
10005927  5e                   POP ESI
10005928  5b                   POP EBX
10005929  83c404               ADD ESP,0x4
1000592c  c3                   RET
1000592d  833d048a001002       CMP dword ptr [0x10008a04],0x2
10005934  757b                 JNZ 0x100059b1
10005936  85db                 TEST EBX,EBX
10005938  7516                 JNZ 0x10005950
1000593a  ff1568c30010         CALL dword ptr [0x1000c368]
10005940  8bd8                 MOV EBX,EAX
10005942  85db                 TEST EBX,EBX
10005944  750a                 JNZ 0x10005950
10005946  33c0                 XOR EAX,EAX
10005948  5d                   POP EBP
10005949  5f                   POP EDI
1000594a  5e                   POP ESI
1000594b  5b                   POP EBX
1000594c  83c404               ADD ESP,0x4
1000594f  c3                   RET
10005950  8beb                 MOV EBP,EBX
10005952  803b00               CMP byte ptr [EBX],0x0
10005955  740e                 JZ 0x10005965
10005957  45                   INC EBP
10005958  807d0000             CMP byte ptr [EBP],0x0
1000595c  75f9                 JNZ 0x10005957
1000595e  45                   INC EBP
1000595f  807d0000             CMP byte ptr [EBP],0x0
10005963  75f2                 JNZ 0x10005957
10005965  2beb                 SUB EBP,EBX
10005967  45                   INC EBP
10005968  55                   PUSH EBP
10005969  e8820c0000           CALL 0x100065f0
1000596e  89442414             MOV dword ptr [ESP + 0x14],EAX
10005972  83c404               ADD ESP,0x4
10005975  85c0                 TEST EAX,EAX
10005977  7511                 JNZ 0x1000598a
10005979  53                   PUSH EBX
1000597a  ff1560c30010         CALL dword ptr [0x1000c360]
10005980  33c0                 XOR EAX,EAX
10005982  5d                   POP EBP
10005983  5f                   POP EDI
10005984  5e                   POP ESI
10005985  5b                   POP EBX
10005986  83c404               ADD ESP,0x4
10005989  c3                   RET
1000598a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000598e  8bf3                 MOV ESI,EBX
10005990  8bcd                 MOV ECX,EBP
10005992  c1e902               SHR ECX,0x2
10005995  f3a5                 MOVSD.REP ES:EDI,ESI
10005997  8bcd                 MOV ECX,EBP
10005999  53                   PUSH EBX
1000599a  83e103               AND ECX,0x3
1000599d  f3a4                 MOVSB.REP ES:EDI,ESI
1000599f  ff1560c30010         CALL dword ptr [0x1000c360]
100059a5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100059a9  5d                   POP EBP
100059aa  5f                   POP EDI
100059ab  5e                   POP ESI
100059ac  5b                   POP EBX
100059ad  83c404               ADD ESP,0x4
100059b0  c3                   RET
100059b1  33c0                 XOR EAX,EAX
100059b3  5d                   POP EBP
100059b4  5f                   POP EDI
100059b5  5e                   POP ESI
100059b6  5b                   POP EBX
100059b7  83c404               ADD ESP,0x4
100059ba  c3                   RET
compiler_data_100059bb:
100059bb  db[5] 

; ==== FUNCTION FUN_100059c0 entry=100059c0 sig=undefined __cdecl FUN_100059c0(undefined4 param_1)
100059c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100059c4  a35c870010           MOV [0x1000875c],EAX
100059c9  c3                   RET
compiler_data_100059ca:
100059ca  db[6] 

; ==== FUNCTION __FF_MSGBANNER entry=100059d0 sig=void __cdecl __FF_MSGBANNER(void)
100059d0  a158870010           MOV EAX,[0x10008758]
100059d5  83f801               CMP EAX,0x1
100059d8  740d                 JZ 0x100059e7
100059da  85c0                 TEST EAX,EAX
100059dc  752e                 JNZ 0x10005a0c
100059de  833d5c87001001       CMP dword ptr [0x1000875c],0x1
100059e5  7525                 JNZ 0x10005a0c
100059e7  68fc000000           PUSH 0xfc
100059ec  e81f000000           CALL 0x10005a10
100059f1  83c404               ADD ESP,0x4
100059f4  a1f88c0010           MOV EAX,[0x10008cf8]
100059f9  85c0                 TEST EAX,EAX
100059fb  7402                 JZ 0x100059ff
100059fd  ffd0                 CALL EAX
100059ff  68ff000000           PUSH 0xff
10005a04  e807000000           CALL 0x10005a10
10005a09  83c404               ADD ESP,0x4
10005a0c  c3                   RET
compiler_data_10005a0d:
10005a0d  db[3] 

; ==== FUNCTION FUN_10005a10 entry=10005a10 sig=undefined __cdecl FUN_10005a10(int param_1)
10005a10  81eca8010000         SUB ESP,0x1a8
10005a16  33c0                 XOR EAX,EAX
10005a18  b9708c0010           MOV ECX,0x10008c70
10005a1d  53                   PUSH EBX
10005a1e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10005a25  56                   PUSH ESI
10005a26  57                   PUSH EDI
10005a27  55                   PUSH EBP
10005a28  3911                 CMP dword ptr [ECX],EDX
10005a2a  740c                 JZ 0x10005a38
10005a2c  83c108               ADD ECX,0x8
10005a2f  40                   INC EAX
10005a30  81f9f88c0010         CMP ECX,0x10008cf8
10005a36  72f0                 JC 0x10005a28
10005a38  3914c5708c0010       CMP dword ptr [EAX*0x8 + 0x10008c70],EDX
10005a3f  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
10005a46  0f85a7010000         JNZ 0x10005bf3
10005a4c  833d5887001001       CMP dword ptr [0x10008758],0x1
10005a53  0f845f010000         JZ 0x10005bb8
10005a59  833d5887001000       CMP dword ptr [0x10008758],0x0
10005a60  750d                 JNZ 0x10005a6f
10005a62  833d5c87001001       CMP dword ptr [0x1000875c],0x1
10005a69  0f8449010000         JZ 0x10005bb8
10005a6f  81fafc000000         CMP EDX,0xfc
10005a75  0f8478010000         JZ 0x10005bf3
10005a7b  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10005a82  6804010000           PUSH 0x104
10005a87  50                   PUSH EAX
10005a88  8b2dc0c30010         MOV EBP,dword ptr [0x1000c3c0]
10005a8e  6a00                 PUSH 0x0
10005a90  ffd5                 CALL EBP
10005a92  85c0                 TEST EAX,EAX
10005a94  7516                 JNZ 0x10005aac
10005a96  be488d0010           MOV ESI,0x10008d48
10005a9b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10005aa2  b905000000           MOV ECX,0x5
10005aa7  f3a5                 MOVSD.REP ES:EDI,ESI
10005aa9  66a5                 MOVSW ES:EDI,ESI
10005aab  a4                   MOVSB ES:EDI,ESI
10005aac  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10005ab3  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10005aba  b9ffffffff           MOV ECX,0xffffffff
10005abf  2bc0                 SUB EAX,EAX
10005ac1  f2ae                 SCASB.REPNE ES:EDI
10005ac3  f7d1                 NOT ECX
10005ac5  83f93c               CMP ECX,0x3c
10005ac8  7626                 JBE 0x10005af0
10005aca  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10005ad1  b9ffffffff           MOV ECX,0xffffffff
10005ad6  2bc0                 SUB EAX,EAX
10005ad8  6a03                 PUSH 0x3
10005ada  f2ae                 SCASB.REPNE ES:EDI
10005adc  f7d1                 NOT ECX
10005ade  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10005ae2  68448d0010           PUSH 0x10008d44
10005ae7  55                   PUSH EBP
10005ae8  e8230c0000           CALL 0x10006710
10005aed  83c40c               ADD ESP,0xc
10005af0  be288d0010           MOV ESI,0x10008d28
10005af5  8d7c2414             LEA EDI,[ESP + 0x14]
10005af9  b906000000           MOV ECX,0x6
10005afe  f3a5                 MOVSD.REP ES:EDI,ESI
10005b00  66a5                 MOVSW ES:EDI,ESI
10005b02  8bfd                 MOV EDI,EBP
10005b04  b9ffffffff           MOV ECX,0xffffffff
10005b09  2bc0                 SUB EAX,EAX
10005b0b  f2ae                 SCASB.REPNE ES:EDI
10005b0d  f7d1                 NOT ECX
10005b0f  2bf9                 SUB EDI,ECX
10005b11  8bd1                 MOV EDX,ECX
10005b13  8bf7                 MOV ESI,EDI
10005b15  b9ffffffff           MOV ECX,0xffffffff
10005b1a  8d7c2414             LEA EDI,[ESP + 0x14]
10005b1e  2bc0                 SUB EAX,EAX
10005b20  f2ae                 SCASB.REPNE ES:EDI
10005b22  4f                   DEC EDI
10005b23  8bca                 MOV ECX,EDX
10005b25  c1e902               SHR ECX,0x2
10005b28  f3a5                 MOVSD.REP ES:EDI,ESI
10005b2a  8bca                 MOV ECX,EDX
10005b2c  83e103               AND ECX,0x3
10005b2f  f3a4                 MOVSB.REP ES:EDI,ESI
10005b31  bf248d0010           MOV EDI,0x10008d24
10005b36  b9ffffffff           MOV ECX,0xffffffff
10005b3b  2bc0                 SUB EAX,EAX
10005b3d  f2ae                 SCASB.REPNE ES:EDI
10005b3f  f7d1                 NOT ECX
10005b41  2bf9                 SUB EDI,ECX
10005b43  8bd1                 MOV EDX,ECX
10005b45  8bf7                 MOV ESI,EDI
10005b47  b9ffffffff           MOV ECX,0xffffffff
10005b4c  8d7c2414             LEA EDI,[ESP + 0x14]
10005b50  2bc0                 SUB EAX,EAX
10005b52  f2ae                 SCASB.REPNE ES:EDI
10005b54  4f                   DEC EDI
10005b55  8bca                 MOV ECX,EDX
10005b57  c1e902               SHR ECX,0x2
10005b5a  f3a5                 MOVSD.REP ES:EDI,ESI
10005b5c  8bca                 MOV ECX,EDX
10005b5e  83e103               AND ECX,0x3
10005b61  f3a4                 MOVSB.REP ES:EDI,ESI
10005b63  8bbb748c0010         MOV EDI,dword ptr [EBX + 0x10008c74]
10005b69  b9ffffffff           MOV ECX,0xffffffff
10005b6e  2bc0                 SUB EAX,EAX
10005b70  f2ae                 SCASB.REPNE ES:EDI
10005b72  f7d1                 NOT ECX
10005b74  2bf9                 SUB EDI,ECX
10005b76  8bf7                 MOV ESI,EDI
10005b78  8bd1                 MOV EDX,ECX
10005b7a  8d7c2414             LEA EDI,[ESP + 0x14]
10005b7e  b9ffffffff           MOV ECX,0xffffffff
10005b83  2bc0                 SUB EAX,EAX
10005b85  f2ae                 SCASB.REPNE ES:EDI
10005b87  4f                   DEC EDI
10005b88  8bca                 MOV ECX,EDX
10005b8a  c1e902               SHR ECX,0x2
10005b8d  f3a5                 MOVSD.REP ES:EDI,ESI
10005b8f  8bca                 MOV ECX,EDX
10005b91  6810200100           PUSH 0x12010
10005b96  83e103               AND ECX,0x3
10005b99  68fc8c0010           PUSH 0x10008cfc
10005b9e  f3a4                 MOVSB.REP ES:EDI,ESI
10005ba0  8d44241c             LEA EAX,[ESP + 0x1c]
10005ba4  50                   PUSH EAX
10005ba5  e8c60a0000           CALL 0x10006670
10005baa  83c40c               ADD ESP,0xc
10005bad  5d                   POP EBP
10005bae  5f                   POP EDI
10005baf  5e                   POP ESI
10005bb0  5b                   POP EBX
10005bb1  81c4a8010000         ADD ESP,0x1a8
10005bb7  c3                   RET
10005bb8  a100b60010           MOV EAX,[0x1000b600]
10005bbd  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10005bc0  83feff               CMP ESI,-0x1
10005bc3  750a                 JNZ 0x10005bcf
10005bc5  6af4                 PUSH -0xc
10005bc7  ff1548c30010         CALL dword ptr [0x1000c348]
10005bcd  8bf0                 MOV ESI,EAX
10005bcf  8b93748c0010         MOV EDX,dword ptr [EBX + 0x10008c74]
10005bd5  6a00                 PUSH 0x0
10005bd7  8d442414             LEA EAX,[ESP + 0x14]
10005bdb  8bfa                 MOV EDI,EDX
10005bdd  50                   PUSH EAX
10005bde  b9ffffffff           MOV ECX,0xffffffff
10005be3  2bc0                 SUB EAX,EAX
10005be5  f2ae                 SCASB.REPNE ES:EDI
10005be7  f7d1                 NOT ECX
10005be9  49                   DEC ECX
10005bea  51                   PUSH ECX
10005beb  52                   PUSH EDX
10005bec  56                   PUSH ESI
10005bed  ff1578c30010         CALL dword ptr [0x1000c378]
10005bf3  5d                   POP EBP
10005bf4  5f                   POP EDI
10005bf5  5e                   POP ESI
10005bf6  5b                   POP EBX
10005bf7  81c4a8010000         ADD ESP,0x1a8
10005bfd  c3                   RET
compiler_data_10005bfe:
10005bfe  db[2] 

; ==== FUNCTION __isctype entry=10005c00 sig=int __cdecl __isctype(int _C, int _Type)
10005c00  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005c04  83ec08               SUB ESP,0x8
10005c07  53                   PUSH EBX
10005c08  8d4101               LEA EAX,[ECX + 0x1]
10005c0b  3d00010000           CMP EAX,0x100
10005c10  7715                 JA 0x10005c27
10005c12  8b15608d0010         MOV EDX,dword ptr [0x10008d60]
10005c18  33c0                 XOR EAX,EAX
10005c1a  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10005c1e  23442414             AND EAX,dword ptr [ESP + 0x14]
10005c22  5b                   POP EBX
10005c23  83c408               ADD ESP,0x8
10005c26  c3                   RET
10005c27  8ad5                 MOV DL,CH
10005c29  33db                 XOR EBX,EBX
10005c2b  8ada                 MOV BL,DL
10005c2d  a1608d0010           MOV EAX,[0x10008d60]
10005c32  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
10005c37  7414                 JZ 0x10005c4d
10005c39  b802000000           MOV EAX,0x2
10005c3e  88542408             MOV byte ptr [ESP + 0x8],DL
10005c42  c644240a00           MOV byte ptr [ESP + 0xa],0x0
10005c47  884c2409             MOV byte ptr [ESP + 0x9],CL
10005c4b  eb0e                 JMP 0x10005c5b
10005c4d  b801000000           MOV EAX,0x1
10005c52  884c2408             MOV byte ptr [ESP + 0x8],CL
10005c56  c644240900           MOV byte ptr [ESP + 0x9],0x0
10005c5b  8d4c2406             LEA ECX,[ESP + 0x6]
10005c5f  6a00                 PUSH 0x0
10005c61  6a00                 PUSH 0x0
10005c63  51                   PUSH ECX
10005c64  50                   PUSH EAX
10005c65  8d442418             LEA EAX,[ESP + 0x18]
10005c69  50                   PUSH EAX
10005c6a  6a01                 PUSH 0x1
10005c6c  e8cf0a0000           CALL 0x10006740
10005c71  83c418               ADD ESP,0x18
10005c74  85c0                 TEST EAX,EAX
10005c76  7507                 JNZ 0x10005c7f
10005c78  33c0                 XOR EAX,EAX
10005c7a  5b                   POP EBX
10005c7b  83c408               ADD ESP,0x8
10005c7e  c3                   RET
10005c7f  8b442406             MOV EAX,dword ptr [ESP + 0x6]
10005c83  25ffff0000           AND EAX,0xffff
10005c88  23442414             AND EAX,dword ptr [ESP + 0x14]
10005c8c  5b                   POP EBX
10005c8d  83c408               ADD ESP,0x8
10005c90  c3                   RET
compiler_data_10005c91:
10005c91  db[15] 

; ==== FUNCTION __mtinitlocks entry=10005ca0 sig=int __cdecl __mtinitlocks(void)
10005ca0  56                   PUSH ESI
10005ca1  a1bc8f0010           MOV EAX,[0x10008fbc]
10005ca6  50                   PUSH EAX
10005ca7  8b357cc30010         MOV ESI,dword ptr [0x1000c37c]
10005cad  ffd6                 CALL ESI
10005caf  8b0dac8f0010         MOV ECX,dword ptr [0x10008fac]
10005cb5  51                   PUSH ECX
10005cb6  ffd6                 CALL ESI
10005cb8  a19c8f0010           MOV EAX,[0x10008f9c]
10005cbd  50                   PUSH EAX
10005cbe  ffd6                 CALL ESI
10005cc0  a17c8f0010           MOV EAX,[0x10008f7c]
10005cc5  50                   PUSH EAX
10005cc6  ffd6                 CALL ESI
10005cc8  5e                   POP ESI
10005cc9  c3                   RET
compiler_data_10005cca:
10005cca  db[6] 

; ==== FUNCTION __mtdeletelocks entry=10005cd0 sig=void __cdecl __mtdeletelocks(void)
10005cd0  53                   PUSH EBX
10005cd1  56                   PUSH ESI
10005cd2  57                   PUSH EDI
10005cd3  8b3550c30010         MOV ESI,dword ptr [0x1000c350]
10005cd9  33ff                 XOR EDI,EDI
10005cdb  8d1cbd788f0010       LEA EBX,[EDI*0x4 + 0x10008f78]
10005ce2  8b03                 MOV EAX,dword ptr [EBX]
10005ce4  85c0                 TEST EAX,EAX
10005ce6  7422                 JZ 0x10005d0a
10005ce8  83ff11               CMP EDI,0x11
10005ceb  741d                 JZ 0x10005d0a
10005ced  83ff0d               CMP EDI,0xd
10005cf0  7418                 JZ 0x10005d0a
10005cf2  83ff09               CMP EDI,0x9
10005cf5  7413                 JZ 0x10005d0a
10005cf7  83ff01               CMP EDI,0x1
10005cfa  740e                 JZ 0x10005d0a
10005cfc  50                   PUSH EAX
10005cfd  ffd6                 CALL ESI
10005cff  8b03                 MOV EAX,dword ptr [EBX]
10005d01  50                   PUSH EAX
10005d02  e8a9020000           CALL 0x10005fb0
10005d07  83c404               ADD ESP,0x4
10005d0a  47                   INC EDI
10005d0b  83ff30               CMP EDI,0x30
10005d0e  7ccb                 JL 0x10005cdb
10005d10  a19c8f0010           MOV EAX,[0x10008f9c]
10005d15  50                   PUSH EAX
10005d16  ffd6                 CALL ESI
10005d18  a1ac8f0010           MOV EAX,[0x10008fac]
10005d1d  50                   PUSH EAX
10005d1e  ffd6                 CALL ESI
10005d20  a1bc8f0010           MOV EAX,[0x10008fbc]
10005d25  50                   PUSH EAX
10005d26  ffd6                 CALL ESI
10005d28  a17c8f0010           MOV EAX,[0x10008f7c]
10005d2d  50                   PUSH EAX
10005d2e  ffd6                 CALL ESI
10005d30  5f                   POP EDI
10005d31  5e                   POP ESI
10005d32  5b                   POP EBX
10005d33  c3                   RET
compiler_data_10005d34:
10005d34  db[12] 

; ==== FUNCTION __lock entry=10005d40 sig=void __cdecl __lock(int _File)
10005d40  55                   PUSH EBP
10005d41  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005d45  8bec                 MOV EBP,ESP
10005d47  56                   PUSH ESI
10005d48  57                   PUSH EDI
10005d49  8d3c85788f0010       LEA EDI,[EAX*0x4 + 0x10008f78]
10005d50  833f00               CMP dword ptr [EDI],0x0
10005d53  7546                 JNZ 0x10005d9b
10005d55  6a18                 PUSH 0x18
10005d57  e894080000           CALL 0x100065f0
10005d5c  83c404               ADD ESP,0x4
10005d5f  8bf0                 MOV ESI,EAX
10005d61  85f6                 TEST ESI,ESI
10005d63  750a                 JNZ 0x10005d6f
10005d65  6a11                 PUSH 0x11
10005d67  e844ebffff           CALL 0x100048b0
10005d6c  83c404               ADD ESP,0x4
10005d6f  6a11                 PUSH 0x11
10005d71  e8caffffff           CALL 0x10005d40
10005d76  83c404               ADD ESP,0x4
10005d79  833f00               CMP dword ptr [EDI],0x0
10005d7c  56                   PUSH ESI
10005d7d  750a                 JNZ 0x10005d89
10005d7f  ff157cc30010         CALL dword ptr [0x1000c37c]
10005d85  8937                 MOV dword ptr [EDI],ESI
10005d87  eb08                 JMP 0x10005d91
10005d89  e822020000           CALL 0x10005fb0
10005d8e  83c404               ADD ESP,0x4
10005d91  6a11                 PUSH 0x11
10005d93  e818000000           CALL 0x10005db0
10005d98  83c404               ADD ESP,0x4
10005d9b  8b07                 MOV EAX,dword ptr [EDI]
10005d9d  50                   PUSH EAX
10005d9e  ff1580c30010         CALL dword ptr [0x1000c380]
10005da4  5f                   POP EDI
10005da5  5e                   POP ESI
10005da6  5d                   POP EBP
10005da7  c3                   RET
compiler_data_10005da8:
10005da8  db[8] 

; ==== FUNCTION FUN_10005db0 entry=10005db0 sig=undefined __cdecl FUN_10005db0(int param_1)
10005db0  55                   PUSH EBP
10005db1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005db5  8bec                 MOV EBP,ESP
10005db7  8b0c85788f0010       MOV ECX,dword ptr [EAX*0x4 + 0x10008f78]
10005dbe  51                   PUSH ECX
10005dbf  ff1584c30010         CALL dword ptr [0x1000c384]
10005dc5  5d                   POP EBP
10005dc6  c3                   RET
compiler_data_10005dc7:
10005dc7  db[9] 

; ==== FUNCTION __lock_file entry=10005dd0 sig=void __cdecl __lock_file(FILE * _File)
10005dd0  55                   PUSH EBP
10005dd1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005dd5  8bec                 MOV EBP,ESP
10005dd7  3d38910010           CMP EAX,0x10009138
10005ddc  721c                 JC 0x10005dfa
10005dde  3d98930010           CMP EAX,0x10009398
10005de3  7715                 JA 0x10005dfa
10005de5  2d38910010           SUB EAX,0x10009138
10005dea  c1f805               SAR EAX,0x5
10005ded  83c01c               ADD EAX,0x1c
10005df0  50                   PUSH EAX
10005df1  e84affffff           CALL 0x10005d40
10005df6  8be5                 MOV ESP,EBP
10005df8  5d                   POP EBP
10005df9  c3                   RET
10005dfa  83c020               ADD EAX,0x20
10005dfd  50                   PUSH EAX
10005dfe  ff1580c30010         CALL dword ptr [0x1000c380]
10005e04  5d                   POP EBP
10005e05  c3                   RET
compiler_data_10005e06:
10005e06  db[10] 

; ==== FUNCTION FID_conflict:__lock_file2 entry=10005e10 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10005e10  55                   PUSH EBP
10005e11  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005e15  8bec                 MOV EBP,ESP
10005e17  83f814               CMP EAX,0x14
10005e1a  7d0d                 JGE 0x10005e29
10005e1c  83c01c               ADD EAX,0x1c
10005e1f  50                   PUSH EAX
10005e20  e81bffffff           CALL 0x10005d40
10005e25  8be5                 MOV ESP,EBP
10005e27  5d                   POP EBP
10005e28  c3                   RET
10005e29  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005e2c  83c020               ADD EAX,0x20
10005e2f  50                   PUSH EAX
10005e30  ff1580c30010         CALL dword ptr [0x1000c380]
10005e36  5d                   POP EBP
10005e37  c3                   RET
compiler_data_10005e38:
10005e38  db[8] 

; ==== FUNCTION __unlock_file entry=10005e40 sig=void __cdecl __unlock_file(FILE * _File)
10005e40  55                   PUSH EBP
10005e41  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005e45  8bec                 MOV EBP,ESP
10005e47  3d38910010           CMP EAX,0x10009138
10005e4c  721c                 JC 0x10005e6a
10005e4e  3d98930010           CMP EAX,0x10009398
10005e53  7715                 JA 0x10005e6a
10005e55  2d38910010           SUB EAX,0x10009138
10005e5a  c1f805               SAR EAX,0x5
10005e5d  83c01c               ADD EAX,0x1c
10005e60  50                   PUSH EAX
10005e61  e84affffff           CALL 0x10005db0
10005e66  8be5                 MOV ESP,EBP
10005e68  5d                   POP EBP
10005e69  c3                   RET
10005e6a  83c020               ADD EAX,0x20
10005e6d  50                   PUSH EAX
10005e6e  ff1584c30010         CALL dword ptr [0x1000c384]
10005e74  5d                   POP EBP
10005e75  c3                   RET
compiler_data_10005e76:
10005e76  db[10] 

; ==== FUNCTION FID_conflict:__lock_file2 entry=10005e80 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10005e80  55                   PUSH EBP
10005e81  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005e85  8bec                 MOV EBP,ESP
10005e87  83f814               CMP EAX,0x14
10005e8a  7d0d                 JGE 0x10005e99
10005e8c  83c01c               ADD EAX,0x1c
10005e8f  50                   PUSH EAX
10005e90  e81bffffff           CALL 0x10005db0
10005e95  8be5                 MOV ESP,EBP
10005e97  5d                   POP EBP
10005e98  c3                   RET
10005e99  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005e9c  83c020               ADD EAX,0x20
10005e9f  50                   PUSH EAX
10005ea0  ff1584c30010         CALL dword ptr [0x1000c384]
10005ea6  5d                   POP EBP
10005ea7  c3                   RET
compiler_data_10005ea8:
10005ea8  db[8] 

; ==== FUNCTION __filbuf entry=10005eb0 sig=int __cdecl __filbuf(FILE * _File)
10005eb0  56                   PUSH ESI
10005eb1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005eb5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10005eb8  a883                 TEST AL,0x83
10005eba  0f84de000000         JZ 0x10005f9e
10005ec0  a840                 TEST AL,0x40
10005ec2  0f85d6000000         JNZ 0x10005f9e
10005ec8  a802                 TEST AL,0x2
10005eca  740d                 JZ 0x10005ed9
10005ecc  83c820               OR EAX,0x20
10005ecf  89460c               MOV dword ptr [ESI + 0xc],EAX
10005ed2  b8ffffffff           MOV EAX,0xffffffff
10005ed7  5e                   POP ESI
10005ed8  c3                   RET
10005ed9  83c801               OR EAX,0x1
10005edc  89460c               MOV dword ptr [ESI + 0xc],EAX
10005edf  a90c010000           TEST EAX,0x10c
10005ee4  750b                 JNZ 0x10005ef1
10005ee6  56                   PUSH ESI
10005ee7  e8240d0000           CALL 0x10006c10
10005eec  83c404               ADD ESP,0x4
10005eef  eb05                 JMP 0x10005ef6
10005ef1  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10005ef4  8906                 MOV dword ptr [ESI],EAX
10005ef6  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10005ef9  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10005efc  50                   PUSH EAX
10005efd  8b5610               MOV EDX,dword ptr [ESI + 0x10]
10005f00  51                   PUSH ECX
10005f01  52                   PUSH EDX
10005f02  e8590a0000           CALL 0x10006960
10005f07  83c40c               ADD ESP,0xc
10005f0a  894604               MOV dword ptr [ESI + 0x4],EAX
10005f0d  85c0                 TEST EAX,EAX
10005f0f  7471                 JZ 0x10005f82
10005f11  83f8ff               CMP EAX,-0x1
10005f14  746c                 JZ 0x10005f82
10005f16  8b560c               MOV EDX,dword ptr [ESI + 0xc]
10005f19  f6c282               TEST DL,0x82
10005f1c  7538                 JNZ 0x10005f56
10005f1e  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
10005f21  b8c0870010           MOV EAX,0x100087c0
10005f26  83f9ff               CMP ECX,-0x1
10005f29  7419                 JZ 0x10005f44
10005f2b  8bc1                 MOV EAX,ECX
10005f2d  83e11f               AND ECX,0x1f
10005f30  c1e102               SHL ECX,0x2
10005f33  83e0e7               AND EAX,0xffffffe7
10005f36  c1f803               SAR EAX,0x3
10005f39  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10005f3c  8b8000b60010         MOV EAX,dword ptr [EAX + 0x1000b600]
10005f42  03c1                 ADD EAX,ECX
10005f44  8a4004               MOV AL,byte ptr [EAX + 0x4]
10005f47  2482                 AND AL,0x82
10005f49  3c82                 CMP AL,0x82
10005f4b  7509                 JNZ 0x10005f56
10005f4d  81ca00200000         OR EDX,0x2000
10005f53  89560c               MOV dword ptr [ESI + 0xc],EDX
10005f56  817e1800020000       CMP dword ptr [ESI + 0x18],0x200
10005f5d  7513                 JNZ 0x10005f72
10005f5f  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10005f62  a808                 TEST AL,0x8
10005f64  740c                 JZ 0x10005f72
10005f66  f6c404               TEST AH,0x4
10005f69  7507                 JNZ 0x10005f72
10005f6b  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
10005f72  ff4e04               DEC dword ptr [ESI + 0x4]
10005f75  8b0e                 MOV ECX,dword ptr [ESI]
10005f77  8d4101               LEA EAX,[ECX + 0x1]
10005f7a  8906                 MOV dword ptr [ESI],EAX
10005f7c  33c0                 XOR EAX,EAX
10005f7e  8a01                 MOV AL,byte ptr [ECX]
10005f80  5e                   POP ESI
10005f81  c3                   RET
10005f82  83f801               CMP EAX,0x1
10005f85  1bc0                 SBB EAX,EAX
10005f87  83e0f0               AND EAX,0xfffffff0
10005f8a  83c020               ADD EAX,0x20
10005f8d  09460c               OR dword ptr [ESI + 0xc],EAX
10005f90  b8ffffffff           MOV EAX,0xffffffff
10005f95  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10005f9c  5e                   POP ESI
10005f9d  c3                   RET
10005f9e  b8ffffffff           MOV EAX,0xffffffff
10005fa3  5e                   POP ESI
10005fa4  c3                   RET
compiler_data_10005fa5:
10005fa5  db[11] 

; ==== FUNCTION FUN_10005fb0 entry=10005fb0 sig=undefined __cdecl FUN_10005fb0(LPVOID param_1)
10005fb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005fb4  85c0                 TEST EAX,EAX
10005fb6  740f                 JZ 0x10005fc7
10005fb8  50                   PUSH EAX
10005fb9  6a00                 PUSH 0x0
10005fbb  a100b70010           MOV EAX,[0x1000b700]
10005fc0  50                   PUSH EAX
10005fc1  ff1588c30010         CALL dword ptr [0x1000c388]
10005fc7  c3                   RET
compiler_data_10005fc8:
10005fc8  db[8] 

; ==== FUNCTION __close entry=10005fd0 sig=int __cdecl __close(int _FileHandle)
10005fd0  56                   PUSH ESI
10005fd1  57                   PUSH EDI
10005fd2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005fd6  3935f0b50010         CMP dword ptr [0x1000b5f0],ESI
10005fdc  7642                 JBE 0x10006020
10005fde  8bc6                 MOV EAX,ESI
10005fe0  8bce                 MOV ECX,ESI
10005fe2  83e0e7               AND EAX,0xffffffe7
10005fe5  83e11f               AND ECX,0x1f
10005fe8  c1f803               SAR EAX,0x3
10005feb  c1e102               SHL ECX,0x2
10005fee  8b9000b60010         MOV EDX,dword ptr [EAX + 0x1000b600]
10005ff4  8d04c9               LEA EAX,[ECX + ECX*0x8]
10005ff7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
10005ffc  7422                 JZ 0x10006020
10005ffe  56                   PUSH ESI
10005fff  e8ec0f0000           CALL 0x10006ff0
10006004  83c404               ADD ESP,0x4
10006007  56                   PUSH ESI
10006008  e833000000           CALL 0x10006040
1000600d  83c404               ADD ESP,0x4
10006010  8bf8                 MOV EDI,EAX
10006012  56                   PUSH ESI
10006013  e848100000           CALL 0x10007060
10006018  83c404               ADD ESP,0x4
1000601b  8bc7                 MOV EAX,EDI
1000601d  5f                   POP EDI
1000601e  5e                   POP ESI
1000601f  c3                   RET
10006020  e8bb0c0000           CALL 0x10006ce0
10006025  c70009000000         MOV dword ptr [EAX],0x9
1000602b  e8c00c0000           CALL 0x10006cf0
10006030  5f                   POP EDI
10006031  c70000000000         MOV dword ptr [EAX],0x0
10006037  b8ffffffff           MOV EAX,0xffffffff
1000603c  5e                   POP ESI
1000603d  c3                   RET
compiler_data_1000603e:
1000603e  db[2] 

; ==== FUNCTION __close_lk entry=10006040 sig=undefined4 __cdecl __close_lk(uint param_1)
10006040  56                   PUSH ESI
10006041  57                   PUSH EDI
10006042  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006046  83fe01               CMP ESI,0x1
10006049  7405                 JZ 0x10006050
1000604b  83fe02               CMP ESI,0x2
1000604e  751a                 JNZ 0x1000606a
10006050  6a02                 PUSH 0x2
10006052  e8490f0000           CALL 0x10006fa0
10006057  83c404               ADD ESP,0x4
1000605a  8bf8                 MOV EDI,EAX
1000605c  6a01                 PUSH 0x1
1000605e  e83d0f0000           CALL 0x10006fa0
10006063  83c404               ADD ESP,0x4
10006066  3bf8                 CMP EDI,EAX
10006068  741e                 JZ 0x10006088
1000606a  56                   PUSH ESI
1000606b  e8300f0000           CALL 0x10006fa0
10006070  83c404               ADD ESP,0x4
10006073  50                   PUSH EAX
10006074  ff1588c20010         CALL dword ptr [0x1000c288]
1000607a  85c0                 TEST EAX,EAX
1000607c  750a                 JNZ 0x10006088
1000607e  ff15acc20010         CALL dword ptr [0x1000c2ac]
10006084  8bf8                 MOV EDI,EAX
10006086  eb02                 JMP 0x1000608a
10006088  33ff                 XOR EDI,EDI
1000608a  56                   PUSH ESI
1000608b  e8700e0000           CALL 0x10006f00
10006090  83c404               ADD ESP,0x4
10006093  85ff                 TEST EDI,EDI
10006095  7411                 JZ 0x100060a8
10006097  57                   PUSH EDI
10006098  e8c30b0000           CALL 0x10006c60
1000609d  83c404               ADD ESP,0x4
100060a0  b8ffffffff           MOV EAX,0xffffffff
100060a5  5f                   POP EDI
100060a6  5e                   POP ESI
100060a7  c3                   RET
100060a8  8bc6                 MOV EAX,ESI
100060aa  83e61f               AND ESI,0x1f
100060ad  c1e602               SHL ESI,0x2
100060b0  83e0e7               AND EAX,0xffffffe7
100060b3  c1f803               SAR EAX,0x3
100060b6  5f                   POP EDI
100060b7  8b8800b60010         MOV ECX,dword ptr [EAX + 0x1000b600]
100060bd  8d04f6               LEA EAX,[ESI + ESI*0x8]
100060c0  5e                   POP ESI
100060c1  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
100060c6  33c0                 XOR EAX,EAX
100060c8  c3                   RET
compiler_data_100060c9:
100060c9  db[7] 

; ==== FUNCTION __freebuf entry=100060d0 sig=void __cdecl __freebuf(FILE * _File)
100060d0  56                   PUSH ESI
100060d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100060d5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100060d8  a883                 TEST AL,0x83
100060da  742b                 JZ 0x10006107
100060dc  a808                 TEST AL,0x8
100060de  7427                 JZ 0x10006107
100060e0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100060e3  50                   PUSH EAX
100060e4  e8c7feffff           CALL 0x10005fb0
100060e9  83c404               ADD ESP,0x4
100060ec  c70600000000         MOV dword ptr [ESI],0x0
100060f2  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
100060f9  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10006100  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10006107  5e                   POP ESI
10006108  c3                   RET
compiler_data_10006109:
10006109  db[7] 

; ==== FUNCTION __fflush_lk entry=10006110 sig=int __cdecl __fflush_lk(FILE * param_1)
10006110  56                   PUSH ESI
10006111  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006115  56                   PUSH ESI
10006116  e835000000           CALL 0x10006150
1000611b  83c404               ADD ESP,0x4
1000611e  85c0                 TEST EAX,EAX
10006120  7407                 JZ 0x10006129
10006122  b8ffffffff           MOV EAX,0xffffffff
10006127  5e                   POP ESI
10006128  c3                   RET
10006129  f6460d40             TEST byte ptr [ESI + 0xd],0x40
1000612d  7419                 JZ 0x10006148
1000612f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10006132  50                   PUSH EAX
10006133  e8580f0000           CALL 0x10007090
10006138  83c404               ADD ESP,0x4
1000613b  83f801               CMP EAX,0x1
1000613e  b800000000           MOV EAX,0x0
10006143  5e                   POP ESI
10006144  83d0ff               ADC EAX,-0x1
10006147  c3                   RET
10006148  33c0                 XOR EAX,EAX
1000614a  5e                   POP ESI
1000614b  c3                   RET
compiler_data_1000614c:
1000614c  db[4] 

; ==== FUNCTION __flush entry=10006150 sig=int __cdecl __flush(FILE * _File)
10006150  53                   PUSH EBX
10006151  56                   PUSH ESI
10006152  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006156  57                   PUSH EDI
10006157  33ff                 XOR EDI,EDI
10006159  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000615c  8bc8                 MOV ECX,EAX
1000615e  80e103               AND CL,0x3
10006161  80f902               CMP CL,0x2
10006164  753c                 JNZ 0x100061a2
10006166  a908010000           TEST EAX,0x108
1000616b  7435                 JZ 0x100061a2
1000616d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10006170  8b1e                 MOV EBX,dword ptr [ESI]
10006172  2bd8                 SUB EBX,EAX
10006174  85db                 TEST EBX,EBX
10006176  7e2a                 JLE 0x100061a2
10006178  53                   PUSH EBX
10006179  50                   PUSH EAX
1000617a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000617d  50                   PUSH EAX
1000617e  e8bd0f0000           CALL 0x10007140
10006183  83c40c               ADD ESP,0xc
10006186  3bc3                 CMP EAX,EBX
10006188  750f                 JNZ 0x10006199
1000618a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000618d  a880                 TEST AL,0x80
1000618f  7411                 JZ 0x100061a2
10006191  83e0fd               AND EAX,0xfffffffd
10006194  89460c               MOV dword ptr [ESI + 0xc],EAX
10006197  eb09                 JMP 0x100061a2
10006199  834e0c20             OR dword ptr [ESI + 0xc],0x20
1000619d  bfffffffff           MOV EDI,0xffffffff
100061a2  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100061a5  8906                 MOV dword ptr [ESI],EAX
100061a7  8bc7                 MOV EAX,EDI
100061a9  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
100061b0  5f                   POP EDI
100061b1  5e                   POP ESI
100061b2  5b                   POP EBX
100061b3  c3                   RET
compiler_data_100061b4:
100061b4  db[12] 

; ==== FUNCTION FUN_100061c0 entry=100061c0 sig=undefined __stdcall FUN_100061c0(void)
100061c0  6a01                 PUSH 0x1
100061c2  e809000000           CALL 0x100061d0
100061c7  83c404               ADD ESP,0x4
100061ca  c3                   RET

; ==== FUNCTION __break entry=100061cb sig=noreturn undefined __stdcall __break(void)
100061cb  cc                   INT3

; ==== FUNCTION __break entry=100061cc sig=noreturn undefined __stdcall __break(void)
100061cc  cc                   INT3

; ==== FUNCTION __break entry=100061cd sig=noreturn undefined __stdcall __break(void)
100061cd  cc                   INT3

; ==== FUNCTION __break entry=100061ce sig=noreturn undefined __stdcall __break(void)
100061ce  cc                   INT3

; ==== FUNCTION __break entry=100061cf sig=noreturn undefined __stdcall __break(void)
100061cf  cc                   INT3

; ==== FUNCTION FUN_100061d0 entry=100061d0 sig=int __cdecl FUN_100061d0(int param_1)
100061d0  83ec04               SUB ESP,0x4
100061d3  53                   PUSH EBX
100061d4  56                   PUSH ESI
100061d5  57                   PUSH EDI
100061d6  55                   PUSH EBP
100061d7  33ff                 XOR EDI,EDI
100061d9  6a02                 PUSH 0x2
100061db  33f6                 XOR ESI,ESI
100061dd  33db                 XOR EBX,EBX
100061df  897c2414             MOV dword ptr [ESP + 0x14],EDI
100061e3  e858fbffff           CALL 0x10005d40
100061e8  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
100061ec  83c404               ADD ESP,0x4
100061ef  a1e8a50010           MOV EAX,[0x1000a5e8]
100061f4  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
100061f7  85c0                 TEST EAX,EAX
100061f9  7465                 JZ 0x10006260
100061fb  f6400c83             TEST byte ptr [EAX + 0xc],0x83
100061ff  745f                 JZ 0x10006260
10006201  50                   PUSH EAX
10006202  56                   PUSH ESI
10006203  e808fcffff           CALL 0x10005e10
10006208  83c408               ADD ESP,0x8
1000620b  a1e8a50010           MOV EAX,[0x1000a5e8]
10006210  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
10006213  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10006216  a883                 TEST AL,0x83
10006218  7434                 JZ 0x1000624e
1000621a  83fd01               CMP EBP,0x1
1000621d  7511                 JNZ 0x10006230
1000621f  51                   PUSH ECX
10006220  e8ebfeffff           CALL 0x10006110
10006225  83c404               ADD ESP,0x4
10006228  83f8ff               CMP EAX,-0x1
1000622b  7421                 JZ 0x1000624e
1000622d  47                   INC EDI
1000622e  eb1e                 JMP 0x1000624e
10006230  85ed                 TEST EBP,EBP
10006232  751a                 JNZ 0x1000624e
10006234  a802                 TEST AL,0x2
10006236  7416                 JZ 0x1000624e
10006238  51                   PUSH ECX
10006239  e8d2feffff           CALL 0x10006110
1000623e  83c404               ADD ESP,0x4
10006241  83f8ff               CMP EAX,-0x1
10006244  7508                 JNZ 0x1000624e
10006246  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
1000624e  a1e8a50010           MOV EAX,[0x1000a5e8]
10006253  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
10006256  51                   PUSH ECX
10006257  56                   PUSH ESI
10006258  e823fcffff           CALL 0x10005e80
1000625d  83c408               ADD ESP,0x8
10006260  83c304               ADD EBX,0x4
10006263  46                   INC ESI
10006264  81fb00080000         CMP EBX,0x800
1000626a  7c83                 JL 0x100061ef
1000626c  6a02                 PUSH 0x2
1000626e  e83dfbffff           CALL 0x10005db0
10006273  83c404               ADD ESP,0x4
10006276  8bc7                 MOV EAX,EDI
10006278  83fd01               CMP EBP,0x1
1000627b  7404                 JZ 0x10006281
1000627d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006281  5d                   POP EBP
10006282  5f                   POP EDI
10006283  5e                   POP ESI
10006284  5b                   POP EBX
10006285  83c404               ADD ESP,0x4
10006288  c3                   RET
compiler_data_10006289:
10006289  db[7] 

; ==== FUNCTION __openfile entry=10006290 sig=FILE * __cdecl __openfile(char * _Filename, char * _Mode, int _ShFlag, FILE * _File)
10006290  83ec04               SUB ESP,0x4
10006293  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10006297  53                   PUSH EBX
10006298  56                   PUSH ESI
10006299  33db                 XOR EBX,EBX
1000629b  0fbe01               MOVSX EAX,byte ptr [ECX]
1000629e  57                   PUSH EDI
1000629f  55                   PUSH EBP
100062a0  33ff                 XOR EDI,EDI
100062a2  83f861               CMP EAX,0x61
100062a5  7414                 JZ 0x100062bb
100062a7  83f872               CMP EAX,0x72
100062aa  7416                 JZ 0x100062c2
100062ac  83f877               CMP EAX,0x77
100062af  741e                 JZ 0x100062cf
100062b1  33c0                 XOR EAX,EAX
100062b3  5d                   POP EBP
100062b4  5f                   POP EDI
100062b5  5e                   POP ESI
100062b6  5b                   POP EBX
100062b7  83c404               ADD ESP,0x4
100062ba  c3                   RET
100062bb  ba09010000           MOV EDX,0x109
100062c0  eb12                 JMP 0x100062d4
100062c2  33d2                 XOR EDX,EDX
100062c4  8b3528950010         MOV ESI,dword ptr [0x10009528]
100062ca  83ce01               OR ESI,0x1
100062cd  eb0e                 JMP 0x100062dd
100062cf  ba01030000           MOV EDX,0x301
100062d4  8b3528950010         MOV ESI,dword ptr [0x10009528]
100062da  83ce02               OR ESI,0x2
100062dd  bd01000000           MOV EBP,0x1
100062e2  03cd                 ADD ECX,EBP
100062e4  803900               CMP byte ptr [ECX],0x0
100062e7  0f84f1000000         JZ 0x100063de
100062ed  85ed                 TEST EBP,EBP
100062ef  0f84e9000000         JZ 0x100063de
100062f5  0fbe01               MOVSX EAX,byte ptr [ECX]
100062f8  83e82b               SUB EAX,0x2b
100062fb  83f849               CMP EAX,0x49
100062fe  771d                 JA 0x1000631d
10006300  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10006308  8a8054640010         MOV AL,byte ptr [EAX + 0x10006454]
1000630e  88442410             MOV byte ptr [ESP + 0x10],AL
10006312  8b442410             MOV EAX,dword ptr [ESP + 0x10]
switchD_10006316::switchD:
10006316  ff24852c640010       JMP dword ptr [EAX*0x4 + 0x1000642c]
switchD_10006316::caseD_2c:
1000631d  33ed                 XOR EBP,EBP
1000631f  e9b0000000           JMP 0x100063d4
switchD_10006316::caseD_2b:
10006324  f6c202               TEST DL,0x2
10006327  7407                 JZ 0x10006330
10006329  33ed                 XOR EBP,EBP
1000632b  e9a4000000           JMP 0x100063d4
10006330  83ca02               OR EDX,0x2
10006333  81ce80000000         OR ESI,0x80
10006339  83e2fe               AND EDX,0xfffffffe
1000633c  83e6fc               AND ESI,0xfffffffc
1000633f  e990000000           JMP 0x100063d4
switchD_10006316::caseD_44:
10006344  f6c240               TEST DL,0x40
10006347  7407                 JZ 0x10006350
10006349  33ed                 XOR EBP,EBP
1000634b  e984000000           JMP 0x100063d4
10006350  83ca40               OR EDX,0x40
10006353  eb7f                 JMP 0x100063d4
switchD_10006316::caseD_52:
10006355  85db                 TEST EBX,EBX
10006357  7404                 JZ 0x1000635d
10006359  33ed                 XOR EBP,EBP
1000635b  eb77                 JMP 0x100063d4
1000635d  bb01000000           MOV EBX,0x1
10006362  83ca10               OR EDX,0x10
10006365  eb6d                 JMP 0x100063d4
switchD_10006316::caseD_53:
10006367  85db                 TEST EBX,EBX
10006369  7404                 JZ 0x1000636f
1000636b  33ed                 XOR EBP,EBP
1000636d  eb65                 JMP 0x100063d4
1000636f  bb01000000           MOV EBX,0x1
10006374  83ca20               OR EDX,0x20
10006377  eb5b                 JMP 0x100063d4
switchD_10006316::caseD_54:
10006379  f6c610               TEST DH,0x10
1000637c  7404                 JZ 0x10006382
1000637e  33ed                 XOR EBP,EBP
10006380  eb52                 JMP 0x100063d4
10006382  81ca00100000         OR EDX,0x1000
10006388  eb4a                 JMP 0x100063d4
switchD_10006316::caseD_62:
1000638a  f6c6c0               TEST DH,0xc0
1000638d  7404                 JZ 0x10006393
1000638f  33ed                 XOR EBP,EBP
10006391  eb41                 JMP 0x100063d4
10006393  81ca00800000         OR EDX,0x8000
10006399  eb39                 JMP 0x100063d4
switchD_10006316::caseD_63:
1000639b  85ff                 TEST EDI,EDI
1000639d  7404                 JZ 0x100063a3
1000639f  33ed                 XOR EBP,EBP
100063a1  eb31                 JMP 0x100063d4
100063a3  bf01000000           MOV EDI,0x1
100063a8  81ce00400000         OR ESI,0x4000
100063ae  eb24                 JMP 0x100063d4
switchD_10006316::caseD_6e:
100063b0  85ff                 TEST EDI,EDI
100063b2  7404                 JZ 0x100063b8
100063b4  33ed                 XOR EBP,EBP
100063b6  eb1c                 JMP 0x100063d4
100063b8  bf01000000           MOV EDI,0x1
100063bd  81e6ffbfffff         AND ESI,0xffffbfff
100063c3  eb0f                 JMP 0x100063d4
switchD_10006316::caseD_74:
100063c5  f6c6c0               TEST DH,0xc0
100063c8  7404                 JZ 0x100063ce
100063ca  33ed                 XOR EBP,EBP
100063cc  eb06                 JMP 0x100063d4
100063ce  81ca00400000         OR EDX,0x4000
100063d4  41                   INC ECX
100063d5  803900               CMP byte ptr [ECX],0x0
100063d8  0f850fffffff         JNZ 0x100062ed
100063de  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100063e2  68a4010000           PUSH 0x1a4
100063e7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100063eb  50                   PUSH EAX
100063ec  52                   PUSH EDX
100063ed  51                   PUSH ECX
100063ee  e8cd0f0000           CALL 0x100073c0
100063f3  83c410               ADD ESP,0x10
100063f6  8bd0                 MOV EDX,EAX
100063f8  85d2                 TEST EDX,EDX
100063fa  7d0a                 JGE 0x10006406
100063fc  33c0                 XOR EAX,EAX
100063fe  5d                   POP EBP
100063ff  5f                   POP EDI
10006400  5e                   POP ESI
10006401  5b                   POP EBX
10006402  83c404               ADD ESP,0x4
10006405  c3                   RET
10006406  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000640a  33c9                 XOR ECX,ECX
1000640c  ff05b8930010         INC dword ptr [0x100093b8]
10006412  5d                   POP EBP
10006413  5f                   POP EDI
10006414  89700c               MOV dword ptr [EAX + 0xc],ESI
10006417  5e                   POP ESI
10006418  894804               MOV dword ptr [EAX + 0x4],ECX
1000641b  5b                   POP EBX
1000641c  8908                 MOV dword ptr [EAX],ECX
1000641e  894808               MOV dword ptr [EAX + 0x8],ECX
10006421  89481c               MOV dword ptr [EAX + 0x1c],ECX
10006424  895010               MOV dword ptr [EAX + 0x10],EDX
10006427  83c404               ADD ESP,0x4
1000642a  c3                   RET
; undefined 1 bytes at 1000642b
switchD_10006316::switchdataD_1000642c:
1000642c  addr 10006324
10006430  addr 10006344
10006434  addr 10006355
10006438  addr 10006367
1000643c  addr 10006379
10006440  addr 1000638a
10006444  addr 1000639b
10006448  addr 100063b0
1000644c  addr 100063c5
10006450  addr 1000631d
switchD_10006316::switchdataD_10006454:
10006454  db 0h
10006455  db 9h
10006456  db 9h
10006457  db 9h
10006458  db 9h
10006459  db 9h
1000645a  db 9h
1000645b  db 9h
1000645c  db 9h
1000645d  db 9h
1000645e  db 9h
1000645f  db 9h
10006460  db 9h
10006461  db 9h
10006462  db 9h
10006463  db 9h
10006464  db 9h
10006465  db 9h
10006466  db 9h
10006467  db 9h
10006468  db 9h
10006469  db 9h
1000646a  db 9h
1000646b  db 9h
1000646c  db 9h
1000646d  db 1h
1000646e  db 9h
1000646f  db 9h
10006470  db 9h
10006471  db 9h
10006472  db 9h
10006473  db 9h
10006474  db 9h
10006475  db 9h
10006476  db 9h
10006477  db 9h
10006478  db 9h
10006479  db 9h
1000647a  db 9h
1000647b  db 2h
1000647c  db 3h
1000647d  db 4h
1000647e  db 9h
1000647f  db 9h
10006480  db 9h
10006481  db 9h
10006482  db 9h
10006483  db 9h
10006484  db 9h
10006485  db 9h
10006486  db 9h
10006487  db 9h
10006488  db 9h
10006489  db 9h
1000648a  db 9h
1000648b  db 5h
1000648c  db 6h
1000648d  db 9h
1000648e  db 9h
1000648f  db 9h
10006490  db 9h
10006491  db 9h
10006492  db 9h
10006493  db 9h
10006494  db 9h
10006495  db 9h
10006496  db 9h
10006497  db 7h
10006498  db 9h
10006499  db 9h
1000649a  db 9h
1000649b  db 9h
1000649c  db 9h
1000649d  db 8h
compiler_data_1000649e:
1000649e  db[2] 

; ==== FUNCTION __getstream entry=100064a0 sig=FILE * __cdecl __getstream(void)
100064a0  53                   PUSH EBX
100064a1  56                   PUSH ESI
100064a2  57                   PUSH EDI
100064a3  33f6                 XOR ESI,ESI
100064a5  55                   PUSH EBP
100064a6  33ff                 XOR EDI,EDI
100064a8  6a02                 PUSH 0x2
100064aa  e891f8ffff           CALL 0x10005d40
100064af  83c404               ADD ESP,0x4
100064b2  393de4a50010         CMP dword ptr [0x1000a5e4],EDI
100064b8  0f8e97000000         JLE 0x10006555
100064be  33db                 XOR EBX,EBX
100064c0  bd83000000           MOV EBP,0x83
100064c5  a1e8a50010           MOV EAX,[0x1000a5e8]
100064ca  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
100064cd  85c0                 TEST EAX,EAX
100064cf  743e                 JZ 0x1000650f
100064d1  85680c               TEST dword ptr [EAX + 0xc],EBP
100064d4  7521                 JNZ 0x100064f7
100064d6  50                   PUSH EAX
100064d7  56                   PUSH ESI
100064d8  e833f9ffff           CALL 0x10005e10
100064dd  83c408               ADD ESP,0x8
100064e0  a1e8a50010           MOV EAX,[0x1000a5e8]
100064e5  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
100064e8  85680c               TEST dword ptr [EAX + 0xc],EBP
100064eb  7418                 JZ 0x10006505
100064ed  50                   PUSH EAX
100064ee  56                   PUSH ESI
100064ef  e88cf9ffff           CALL 0x10005e80
100064f4  83c408               ADD ESP,0x8
100064f7  83c304               ADD EBX,0x4
100064fa  46                   INC ESI
100064fb  3b35e4a50010         CMP ESI,dword ptr [0x1000a5e4]
10006501  7cc2                 JL 0x100064c5
10006503  eb50                 JMP 0x10006555
10006505  a1e8a50010           MOV EAX,[0x1000a5e8]
1000650a  8b3cb0               MOV EDI,dword ptr [EAX + ESI*0x4]
1000650d  eb46                 JMP 0x10006555
1000650f  6a38                 PUSH 0x38
10006511  e8da000000           CALL 0x100065f0
10006516  83c404               ADD ESP,0x4
10006519  8b0de8a50010         MOV ECX,dword ptr [0x1000a5e8]
1000651f  8904b1               MOV dword ptr [ECX + ESI*0x4],EAX
10006522  8b0de8a50010         MOV ECX,dword ptr [0x1000a5e8]
10006528  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
1000652b  85c0                 TEST EAX,EAX
1000652d  7426                 JZ 0x10006555
1000652f  83c020               ADD EAX,0x20
10006532  50                   PUSH EAX
10006533  ff157cc30010         CALL dword ptr [0x1000c37c]
10006539  8b0de8a50010         MOV ECX,dword ptr [0x1000a5e8]
1000653f  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
10006542  83c020               ADD EAX,0x20
10006545  50                   PUSH EAX
10006546  ff1580c30010         CALL dword ptr [0x1000c380]
1000654c  8b0de8a50010         MOV ECX,dword ptr [0x1000a5e8]
10006552  8b3cb1               MOV EDI,dword ptr [ECX + ESI*0x4]
10006555  33c0                 XOR EAX,EAX
10006557  85ff                 TEST EDI,EDI
10006559  7415                 JZ 0x10006570
1000655b  894704               MOV dword ptr [EDI + 0x4],EAX
1000655e  89470c               MOV dword ptr [EDI + 0xc],EAX
10006561  894708               MOV dword ptr [EDI + 0x8],EAX
10006564  8907                 MOV dword ptr [EDI],EAX
10006566  89471c               MOV dword ptr [EDI + 0x1c],EAX
10006569  c74710ffffffff       MOV dword ptr [EDI + 0x10],0xffffffff
10006570  6a02                 PUSH 0x2
10006572  e839f8ffff           CALL 0x10005db0
10006577  83c404               ADD ESP,0x4
1000657a  8bc7                 MOV EAX,EDI
1000657c  5d                   POP EBP
1000657d  5f                   POP EDI
1000657e  5e                   POP ESI
1000657f  5b                   POP EBX
10006580  c3                   RET
compiler_data_10006581:
10006581  db[15] 

; ==== FUNCTION FUN_10006590 entry=10006590 sig=LPVOID __cdecl FUN_10006590(int param_1, int param_2)
10006590  56                   PUSH ESI
10006591  57                   PUSH EDI
10006592  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10006596  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
1000659b  85ff                 TEST EDI,EDI
1000659d  7505                 JNZ 0x100065a4
1000659f  bf01000000           MOV EDI,0x1
100065a4  8b358cc30010         MOV ESI,dword ptr [0x1000c38c]
100065aa  a100b70010           MOV EAX,[0x1000b700]
100065af  83ffe0               CMP EDI,-0x20
100065b2  7604                 JBE 0x100065b8
100065b4  33c0                 XOR EAX,EAX
100065b6  eb06                 JMP 0x100065be
100065b8  57                   PUSH EDI
100065b9  6a08                 PUSH 0x8
100065bb  50                   PUSH EAX
100065bc  ffd6                 CALL ESI
100065be  85c0                 TEST EAX,EAX
100065c0  751d                 JNZ 0x100065df
100065c2  833d2c95001000       CMP dword ptr [0x1000952c],0x0
100065c9  7414                 JZ 0x100065df
100065cb  57                   PUSH EDI
100065cc  e84f120000           CALL 0x10007820
100065d1  83c404               ADD ESP,0x4
100065d4  85c0                 TEST EAX,EAX
100065d6  a100b70010           MOV EAX,[0x1000b700]
100065db  75d2                 JNZ 0x100065af
100065dd  33c0                 XOR EAX,EAX
100065df  5f                   POP EDI
100065e0  5e                   POP ESI
100065e1  c3                   RET
compiler_data_100065e2:
100065e2  db[14] 

; ==== FUNCTION FUN_100065f0 entry=100065f0 sig=undefined __cdecl FUN_100065f0(SIZE_T param_1)
100065f0  a12c950010           MOV EAX,[0x1000952c]
100065f5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100065f9  50                   PUSH EAX
100065fa  51                   PUSH ECX
100065fb  e810000000           CALL 0x10006610
10006600  83c408               ADD ESP,0x8
10006603  c3                   RET
compiler_data_10006604:
10006604  db[12] 

; ==== FUNCTION FUN_10006610 entry=10006610 sig=int __cdecl FUN_10006610(SIZE_T param_1, int param_2)
10006610  56                   PUSH ESI
10006611  57                   PUSH EDI
10006612  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10006616  83ffe0               CMP EDI,-0x20
10006619  7605                 JBE 0x10006620
1000661b  33c0                 XOR EAX,EAX
1000661d  5f                   POP EDI
1000661e  5e                   POP ESI
1000661f  c3                   RET
10006620  85ff                 TEST EDI,EDI
10006622  7505                 JNZ 0x10006629
10006624  bf01000000           MOV EDI,0x1
10006629  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000662d  57                   PUSH EDI
1000662e  e81d000000           CALL 0x10006650
10006633  83c404               ADD ESP,0x4
10006636  85c0                 TEST EAX,EAX
10006638  7513                 JNZ 0x1000664d
1000663a  85f6                 TEST ESI,ESI
1000663c  740f                 JZ 0x1000664d
1000663e  57                   PUSH EDI
1000663f  e8dc110000           CALL 0x10007820
10006644  83c404               ADD ESP,0x4
10006647  85c0                 TEST EAX,EAX
10006649  75e2                 JNZ 0x1000662d
1000664b  33c0                 XOR EAX,EAX
1000664d  5f                   POP EDI
1000664e  5e                   POP ESI
1000664f  c3                   RET

; ==== FUNCTION FUN_10006650 entry=10006650 sig=undefined __cdecl FUN_10006650(SIZE_T param_1)
10006650  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006654  8b0d00b70010         MOV ECX,dword ptr [0x1000b700]
1000665a  50                   PUSH EAX
1000665b  6a00                 PUSH 0x0
1000665d  51                   PUSH ECX
1000665e  ff158cc30010         CALL dword ptr [0x1000c38c]
10006664  c3                   RET
compiler_data_10006665:
10006665  db[11] 

; ==== FUNCTION ___crtMessageBoxA entry=10006670 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10006670  53                   PUSH EBX
10006671  56                   PUSH ESI
10006672  57                   PUSH EDI
10006673  33f6                 XOR ESI,ESI
10006675  3935dc900010         CMP dword ptr [0x100090dc],ESI
1000667b  7542                 JNZ 0x100066bf
1000667d  6818910010           PUSH 0x10009118
10006682  ff1590c30010         CALL dword ptr [0x1000c390]
10006688  8bf8                 MOV EDI,EAX
1000668a  85ff                 TEST EDI,EDI
1000668c  746e                 JZ 0x100066fc
1000668e  680c910010           PUSH 0x1000910c
10006693  8b1d14c30010         MOV EBX,dword ptr [0x1000c314]
10006699  57                   PUSH EDI
1000669a  ffd3                 CALL EBX
1000669c  a3dc900010           MOV [0x100090dc],EAX
100066a1  85c0                 TEST EAX,EAX
100066a3  7457                 JZ 0x100066fc
100066a5  68fc900010           PUSH 0x100090fc
100066aa  57                   PUSH EDI
100066ab  ffd3                 CALL EBX
100066ad  68e8900010           PUSH 0x100090e8
100066b2  a3e0900010           MOV [0x100090e0],EAX
100066b7  57                   PUSH EDI
100066b8  ffd3                 CALL EBX
100066ba  a3e4900010           MOV [0x100090e4],EAX
100066bf  a1e0900010           MOV EAX,[0x100090e0]
100066c4  85c0                 TEST EAX,EAX
100066c6  7404                 JZ 0x100066cc
100066c8  ffd0                 CALL EAX
100066ca  8bf0                 MOV ESI,EAX
100066cc  85f6                 TEST ESI,ESI
100066ce  7412                 JZ 0x100066e2
100066d0  833de490001000       CMP dword ptr [0x100090e4],0x0
100066d7  7409                 JZ 0x100066e2
100066d9  56                   PUSH ESI
100066da  ff15e4900010         CALL dword ptr [0x100090e4]
100066e0  8bf0                 MOV ESI,EAX
100066e2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100066e6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100066ea  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100066ee  50                   PUSH EAX
100066ef  51                   PUSH ECX
100066f0  52                   PUSH EDX
100066f1  56                   PUSH ESI
100066f2  ff15dc900010         CALL dword ptr [0x100090dc]
100066f8  5f                   POP EDI
100066f9  5e                   POP ESI
100066fa  5b                   POP EBX
100066fb  c3                   RET
100066fc  33c0                 XOR EAX,EAX
100066fe  5f                   POP EDI
100066ff  5e                   POP ESI
10006700  5b                   POP EBX
10006701  c3                   RET
compiler_data_10006702:
10006702  db[14] 

; ==== FUNCTION FUN_10006710 entry=10006710 sig=char * __cdecl FUN_10006710(char * param_1, char * param_2, int param_3)
10006710  55                   PUSH EBP
10006711  8bec                 MOV EBP,ESP
10006713  57                   PUSH EDI
10006714  56                   PUSH ESI
10006715  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10006718  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000671b  8bd7                 MOV EDX,EDI
1000671d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10006720  e30c                 JECXZ 0x1000672e
10006722  ac                   LODSB ESI
10006723  0ac0                 OR AL,AL
10006725  7403                 JZ 0x1000672a
10006727  aa                   STOSB ES:EDI
10006728  e2f8                 LOOP 0x10006722
1000672a  32c0                 XOR AL,AL
1000672c  f3aa                 STOSB.REP ES:EDI
1000672e  8bc2                 MOV EAX,EDX
10006730  5e                   POP ESI
10006731  5f                   POP EDI
10006732  c9                   LEAVE
10006733  c3                   RET
compiler_data_10006734:
10006734  db[12] 

; ==== FUNCTION ___crtGetStringTypeA entry=10006740 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
10006740  83ec04               SUB ESP,0x4
10006743  a128910010           MOV EAX,[0x10009128]
10006748  85c0                 TEST EAX,EAX
1000674a  53                   PUSH EBX
1000674b  56                   PUSH ESI
1000674c  57                   PUSH EDI
1000674d  55                   PUSH EBP
1000674e  754c                 JNZ 0x1000679c
10006750  8d442412             LEA EAX,[ESP + 0x12]
10006754  8b3594c30010         MOV ESI,dword ptr [0x1000c394]
1000675a  50                   PUSH EAX
1000675b  6a01                 PUSH 0x1
1000675d  682c910010           PUSH 0x1000912c
10006762  6a01                 PUSH 0x1
10006764  6a00                 PUSH 0x0
10006766  ffd6                 CALL ESI
10006768  85c0                 TEST EAX,EAX
1000676a  7407                 JZ 0x10006773
1000676c  b802000000           MOV EAX,0x2
10006771  eb2f                 JMP 0x100067a2
10006773  8d442412             LEA EAX,[ESP + 0x12]
10006777  50                   PUSH EAX
10006778  6a01                 PUSH 0x1
1000677a  6830910010           PUSH 0x10009130
1000677f  6a01                 PUSH 0x1
10006781  ff1598c30010         CALL dword ptr [0x1000c398]
10006787  85c0                 TEST EAX,EAX
10006789  7407                 JZ 0x10006792
1000678b  b801000000           MOV EAX,0x1
10006790  eb10                 JMP 0x100067a2
10006792  33c0                 XOR EAX,EAX
10006794  5d                   POP EBP
10006795  5f                   POP EDI
10006796  5e                   POP ESI
10006797  5b                   POP EBX
10006798  83c404               ADD ESP,0x4
1000679b  c3                   RET
1000679c  8b3594c30010         MOV ESI,dword ptr [0x1000c394]
100067a2  a328910010           MOV [0x10009128],EAX
100067a7  83f802               CMP EAX,0x2
100067aa  752d                 JNZ 0x100067d9
100067ac  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100067b0  85d2                 TEST EDX,EDX
100067b2  7506                 JNZ 0x100067ba
100067b4  8b15c8900010         MOV EDX,dword ptr [0x100090c8]
100067ba  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100067be  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100067c2  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100067c6  51                   PUSH ECX
100067c7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100067cb  50                   PUSH EAX
100067cc  53                   PUSH EBX
100067cd  51                   PUSH ECX
100067ce  52                   PUSH EDX
100067cf  ffd6                 CALL ESI
100067d1  5d                   POP EBP
100067d2  5f                   POP EDI
100067d3  5e                   POP ESI
100067d4  5b                   POP EBX
100067d5  83c404               ADD ESP,0x4
100067d8  c3                   RET
100067d9  a328910010           MOV [0x10009128],EAX
100067de  83f801               CMP EAX,0x1
100067e1  7578                 JNZ 0x1000685b
100067e3  33db                 XOR EBX,EBX
100067e5  33f6                 XOR ESI,ESI
100067e7  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
100067eb  3bfb                 CMP EDI,EBX
100067ed  7506                 JNZ 0x100067f5
100067ef  8b3dd8900010         MOV EDI,dword ptr [0x100090d8]
100067f5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100067f9  6a00                 PUSH 0x0
100067fb  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100067ff  6a00                 PUSH 0x0
10006801  50                   PUSH EAX
10006802  51                   PUSH ECX
10006803  6a09                 PUSH 0x9
10006805  57                   PUSH EDI
10006806  ff1564c30010         CALL dword ptr [0x1000c364]
1000680c  8be8                 MOV EBP,EAX
1000680e  85ed                 TEST EBP,EBP
10006810  743e                 JZ 0x10006850
10006812  55                   PUSH EBP
10006813  6a02                 PUSH 0x2
10006815  e876fdffff           CALL 0x10006590
1000681a  83c408               ADD ESP,0x8
1000681d  8bf0                 MOV ESI,EAX
1000681f  85f6                 TEST ESI,ESI
10006821  742d                 JZ 0x10006850
10006823  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10006827  55                   PUSH EBP
10006828  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000682c  56                   PUSH ESI
1000682d  50                   PUSH EAX
1000682e  51                   PUSH ECX
1000682f  6a01                 PUSH 0x1
10006831  57                   PUSH EDI
10006832  ff1564c30010         CALL dword ptr [0x1000c364]
10006838  85c0                 TEST EAX,EAX
1000683a  7414                 JZ 0x10006850
1000683c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10006840  51                   PUSH ECX
10006841  50                   PUSH EAX
10006842  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10006846  56                   PUSH ESI
10006847  50                   PUSH EAX
10006848  ff1598c30010         CALL dword ptr [0x1000c398]
1000684e  8bd8                 MOV EBX,EAX
10006850  56                   PUSH ESI
10006851  e85af7ffff           CALL 0x10005fb0
10006856  83c404               ADD ESP,0x4
10006859  8bc3                 MOV EAX,EBX
1000685b  5d                   POP EBP
1000685c  5f                   POP EDI
1000685d  5e                   POP ESI
1000685e  5b                   POP EBX
1000685f  83c404               ADD ESP,0x4
10006862  c3                   RET
compiler_data_10006863:
10006863  db[13] 

; ==== FUNCTION FUN_10006870 entry=10006870 sig=undefined __stdcall FUN_10006870(void)
10006870  833de4a5001000       CMP dword ptr [0x1000a5e4],0x0
10006877  56                   PUSH ESI
10006878  750c                 JNZ 0x10006886
1000687a  c705e4a5001000020000 MOV dword ptr [0x1000a5e4],0x200
10006884  eb13                 JMP 0x10006899
10006886  833de4a5001014       CMP dword ptr [0x1000a5e4],0x14
1000688d  7d0a                 JGE 0x10006899
1000688f  c705e4a5001014000000 MOV dword ptr [0x1000a5e4],0x14
10006899  6a04                 PUSH 0x4
1000689b  a1e4a50010           MOV EAX,[0x1000a5e4]
100068a0  50                   PUSH EAX
100068a1  e8eafcffff           CALL 0x10006590
100068a6  83c408               ADD ESP,0x8
100068a9  a3e8a50010           MOV [0x1000a5e8],EAX
100068ae  85c0                 TEST EAX,EAX
100068b0  7529                 JNZ 0x100068db
100068b2  c705e4a5001014000000 MOV dword ptr [0x1000a5e4],0x14
100068bc  6a04                 PUSH 0x4
100068be  6a14                 PUSH 0x14
100068c0  e8cbfcffff           CALL 0x10006590
100068c5  83c408               ADD ESP,0x8
100068c8  a3e8a50010           MOV [0x1000a5e8],EAX
100068cd  85c0                 TEST EAX,EAX
100068cf  750a                 JNZ 0x100068db
100068d1  6a1a                 PUSH 0x1a
100068d3  e8d8dfffff           CALL 0x100048b0
100068d8  83c404               ADD ESP,0x4
100068db  b938910010           MOV ECX,0x10009138
100068e0  33c0                 XOR EAX,EAX
100068e2  8b15e8a50010         MOV EDX,dword ptr [0x1000a5e8]
100068e8  83c004               ADD EAX,0x4
100068eb  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
100068ef  83c120               ADD ECX,0x20
100068f2  83f850               CMP EAX,0x50
100068f5  7ceb                 JL 0x100068e2
100068f7  33d2                 XOR EDX,EDX
100068f9  be48910010           MOV ESI,0x10009148
100068fe  8bc2                 MOV EAX,EDX
10006900  8bca                 MOV ECX,EDX
10006902  83e0e7               AND EAX,0xffffffe7
10006905  83e11f               AND ECX,0x1f
10006908  c1f803               SAR EAX,0x3
1000690b  c1e102               SHL ECX,0x2
1000690e  8b8000b60010         MOV EAX,dword ptr [EAX + 0x1000b600]
10006914  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10006917  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
1000691a  83f8ff               CMP EAX,-0x1
1000691d  7404                 JZ 0x10006923
1000691f  85c0                 TEST EAX,EAX
10006921  7506                 JNZ 0x10006929
10006923  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10006929  83c620               ADD ESI,0x20
1000692c  42                   INC EDX
1000692d  81fea8910010         CMP ESI,0x100091a8
10006933  72c9                 JC 0x100068fe
10006935  5e                   POP ESI
10006936  c3                   RET

; ==== FUNCTION __break entry=10006937 sig=noreturn undefined __stdcall __break(void)
10006937  cc                   INT3

; ==== FUNCTION __break entry=10006938 sig=noreturn undefined __stdcall __break(void)
10006938  cc                   INT3

; ==== FUNCTION __break entry=10006939 sig=noreturn undefined __stdcall __break(void)
10006939  cc                   INT3

; ==== FUNCTION __break entry=1000693a sig=noreturn undefined __stdcall __break(void)
1000693a  cc                   INT3

; ==== FUNCTION __break entry=1000693b sig=noreturn undefined __stdcall __break(void)
1000693b  cc                   INT3

; ==== FUNCTION __break entry=1000693c sig=noreturn undefined __stdcall __break(void)
1000693c  cc                   INT3

; ==== FUNCTION __break entry=1000693d sig=noreturn undefined __stdcall __break(void)
1000693d  cc                   INT3

; ==== FUNCTION __break entry=1000693e sig=noreturn undefined __stdcall __break(void)
1000693e  cc                   INT3

; ==== FUNCTION __break entry=1000693f sig=noreturn undefined __stdcall __break(void)
1000693f  cc                   INT3

; ==== FUNCTION FUN_10006940 entry=10006940 sig=undefined __stdcall FUN_10006940(void)
10006940  e87bf8ffff           CALL 0x100061c0
10006945  803db087001000       CMP byte ptr [0x100087b0],0x0
1000694c  7405                 JZ 0x10006953
1000694e  e95d100000           JMP 0x100079b0
10006953  c3                   RET

; ==== FUNCTION __break entry=10006954 sig=noreturn undefined __stdcall __break(void)
10006954  cc                   INT3

; ==== FUNCTION __break entry=10006955 sig=noreturn undefined __stdcall __break(void)
10006955  cc                   INT3

; ==== FUNCTION __break entry=10006956 sig=noreturn undefined __stdcall __break(void)
10006956  cc                   INT3

; ==== FUNCTION __break entry=10006957 sig=noreturn undefined __stdcall __break(void)
10006957  cc                   INT3

; ==== FUNCTION __break entry=10006958 sig=noreturn undefined __stdcall __break(void)
10006958  cc                   INT3

; ==== FUNCTION __break entry=10006959 sig=noreturn undefined __stdcall __break(void)
10006959  cc                   INT3

; ==== FUNCTION __break entry=1000695a sig=noreturn undefined __stdcall __break(void)
1000695a  cc                   INT3

; ==== FUNCTION __break entry=1000695b sig=noreturn undefined __stdcall __break(void)
1000695b  cc                   INT3

; ==== FUNCTION __break entry=1000695c sig=noreturn undefined __stdcall __break(void)
1000695c  cc                   INT3

; ==== FUNCTION __break entry=1000695d sig=noreturn undefined __stdcall __break(void)
1000695d  cc                   INT3

; ==== FUNCTION __break entry=1000695e sig=noreturn undefined __stdcall __break(void)
1000695e  cc                   INT3

; ==== FUNCTION __break entry=1000695f sig=noreturn undefined __stdcall __break(void)
1000695f  cc                   INT3

; ==== FUNCTION __write entry=10006960 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
10006960  56                   PUSH ESI
10006961  57                   PUSH EDI
10006962  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006966  3935f0b50010         CMP dword ptr [0x1000b5f0],ESI
1000696c  764c                 JBE 0x100069ba
1000696e  8bc6                 MOV EAX,ESI
10006970  8bce                 MOV ECX,ESI
10006972  83e0e7               AND EAX,0xffffffe7
10006975  83e11f               AND ECX,0x1f
10006978  c1f803               SAR EAX,0x3
1000697b  c1e102               SHL ECX,0x2
1000697e  8b9000b60010         MOV EDX,dword ptr [EAX + 0x1000b600]
10006984  8d04c9               LEA EAX,[ECX + ECX*0x8]
10006987  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000698c  742c                 JZ 0x100069ba
1000698e  56                   PUSH ESI
1000698f  e85c060000           CALL 0x10006ff0
10006994  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006998  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000699c  83c404               ADD ESP,0x4
1000699f  50                   PUSH EAX
100069a0  51                   PUSH ECX
100069a1  56                   PUSH ESI
100069a2  e839000000           CALL 0x100069e0
100069a7  83c40c               ADD ESP,0xc
100069aa  8bf8                 MOV EDI,EAX
100069ac  56                   PUSH ESI
100069ad  e8ae060000           CALL 0x10007060
100069b2  83c404               ADD ESP,0x4
100069b5  8bc7                 MOV EAX,EDI
100069b7  5f                   POP EDI
100069b8  5e                   POP ESI
100069b9  c3                   RET
100069ba  e821030000           CALL 0x10006ce0
100069bf  c70009000000         MOV dword ptr [EAX],0x9
100069c5  e826030000           CALL 0x10006cf0
100069ca  5f                   POP EDI
100069cb  c70000000000         MOV dword ptr [EAX],0x0
100069d1  b8ffffffff           MOV EAX,0xffffffff
100069d6  5e                   POP ESI
100069d7  c3                   RET
compiler_data_100069d8:
100069d8  db[8] 

; ==== FUNCTION FUN_100069e0 entry=100069e0 sig=int __cdecl FUN_100069e0(uint param_1, char * param_2, DWORD param_3)
100069e0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100069e4  83ec10               SUB ESP,0x10
100069e7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100069eb  53                   PUSH EBX
100069ec  56                   PUSH ESI
100069ed  85c9                 TEST ECX,ECX
100069ef  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
100069f7  57                   PUSH EDI
100069f8  55                   PUSH EBP
100069f9  0f8403020000         JZ 0x10006c02
100069ff  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10006a03  83e0e7               AND EAX,0xffffffe7
10006a06  c1f803               SAR EAX,0x3
10006a09  8da800b60010         LEA EBP,[EAX + 0x1000b600]
10006a0f  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10006a13  83e01f               AND EAX,0x1f
10006a16  8b7d00               MOV EDI,dword ptr [EBP]
10006a19  c1e002               SHL EAX,0x2
10006a1c  8d34c0               LEA ESI,[EAX + EAX*0x8]
10006a1f  03fe                 ADD EDI,ESI
10006a21  8a4704               MOV AL,byte ptr [EDI + 0x4]
10006a24  a802                 TEST AL,0x2
10006a26  0f85d6010000         JNZ 0x10006c02
10006a2c  a848                 TEST AL,0x48
10006a2e  741b                 JZ 0x10006a4b
10006a30  8a4705               MOV AL,byte ptr [EDI + 0x5]
10006a33  3c0a                 CMP AL,0xa
10006a35  7414                 JZ 0x10006a4b
10006a37  8802                 MOV byte ptr [EDX],AL
10006a39  42                   INC EDX
10006a3a  49                   DEC ECX
10006a3b  8b4500               MOV EAX,dword ptr [EBP]
10006a3e  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10006a46  c64430050a           MOV byte ptr [EAX + ESI*0x1 + 0x5],0xa
10006a4b  8d442418             LEA EAX,[ESP + 0x18]
10006a4f  6a00                 PUSH 0x0
10006a51  50                   PUSH EAX
10006a52  51                   PUSH ECX
10006a53  52                   PUSH EDX
10006a54  8b4d00               MOV ECX,dword ptr [EBP]
10006a57  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
10006a5a  52                   PUSH EDX
10006a5b  ff159cc30010         CALL dword ptr [0x1000c39c]
10006a61  85c0                 TEST EAX,EAX
10006a63  7551                 JNZ 0x10006ab6
10006a65  ff15acc20010         CALL dword ptr [0x1000c2ac]
10006a6b  83f805               CMP EAX,0x5
10006a6e  8bf0                 MOV ESI,EAX
10006a70  751f                 JNZ 0x10006a91
10006a72  e869020000           CALL 0x10006ce0
10006a77  c70009000000         MOV dword ptr [EAX],0x9
10006a7d  e86e020000           CALL 0x10006cf0
10006a82  5d                   POP EBP
10006a83  8930                 MOV dword ptr [EAX],ESI
10006a85  b8ffffffff           MOV EAX,0xffffffff
10006a8a  5f                   POP EDI
10006a8b  5e                   POP ESI
10006a8c  5b                   POP EBX
10006a8d  83c410               ADD ESP,0x10
10006a90  c3                   RET
10006a91  83fe6d               CMP ESI,0x6d
10006a94  750a                 JNZ 0x10006aa0
10006a96  33c0                 XOR EAX,EAX
10006a98  5d                   POP EBP
10006a99  5f                   POP EDI
10006a9a  5e                   POP ESI
10006a9b  5b                   POP EBX
10006a9c  83c410               ADD ESP,0x10
10006a9f  c3                   RET
10006aa0  56                   PUSH ESI
10006aa1  e8ba010000           CALL 0x10006c60
10006aa6  83c404               ADD ESP,0x4
10006aa9  b8ffffffff           MOV EAX,0xffffffff
10006aae  5d                   POP EBP
10006aaf  5f                   POP EDI
10006ab0  5e                   POP ESI
10006ab1  5b                   POP EBX
10006ab2  83c410               ADD ESP,0x10
10006ab5  c3                   RET
10006ab6  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006aba  8b5500               MOV EDX,dword ptr [EBP]
10006abd  01442414             ADD dword ptr [ESP + 0x14],EAX
10006ac1  8d4c3204             LEA ECX,[EDX + ESI*0x1 + 0x4]
10006ac5  8a01                 MOV AL,byte ptr [ECX]
10006ac7  a880                 TEST AL,0x80
10006ac9  0f8427010000         JZ 0x10006bf6
10006acf  837c241800           CMP dword ptr [ESP + 0x18],0x0
10006ad4  740d                 JZ 0x10006ae3
10006ad6  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10006ada  803a0a               CMP byte ptr [EDX],0xa
10006add  7504                 JNZ 0x10006ae3
10006adf  0c04                 OR AL,0x4
10006ae1  eb02                 JMP 0x10006ae5
10006ae3  24fb                 AND AL,0xfb
10006ae5  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
10006ae9  8801                 MOV byte ptr [ECX],AL
10006aeb  8bfb                 MOV EDI,EBX
10006aed  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006af1  03c3                 ADD EAX,EBX
10006af3  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10006af7  3bc3                 CMP EAX,EBX
10006af9  0f86ef000000         JBE 0x10006bee
10006aff  8a07                 MOV AL,byte ptr [EDI]
10006b01  3c1a                 CMP AL,0x1a
10006b03  0f84d2000000         JZ 0x10006bdb
10006b09  3c0d                 CMP AL,0xd
10006b0b  7408                 JZ 0x10006b15
10006b0d  47                   INC EDI
10006b0e  8803                 MOV byte ptr [EBX],AL
10006b10  e9b9000000           JMP 0x10006bce
10006b15  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10006b19  49                   DEC ECX
10006b1a  3bcf                 CMP ECX,EDI
10006b1c  761c                 JBE 0x10006b3a
10006b1e  8d4f01               LEA ECX,[EDI + 0x1]
10006b21  80390a               CMP byte ptr [ECX],0xa
10006b24  750b                 JNZ 0x10006b31
10006b26  83c702               ADD EDI,0x2
10006b29  c6030a               MOV byte ptr [EBX],0xa
10006b2c  e99d000000           JMP 0x10006bce
10006b31  8bf9                 MOV EDI,ECX
10006b33  8803                 MOV byte ptr [EBX],AL
10006b35  e994000000           JMP 0x10006bce
10006b3a  47                   INC EDI
10006b3b  6a00                 PUSH 0x0
10006b3d  8d44241c             LEA EAX,[ESP + 0x1c]
10006b41  8d4c2417             LEA ECX,[ESP + 0x17]
10006b45  50                   PUSH EAX
10006b46  8b5500               MOV EDX,dword ptr [EBP]
10006b49  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
10006b51  6a01                 PUSH 0x1
10006b53  8b0432               MOV EAX,dword ptr [EDX + ESI*0x1]
10006b56  51                   PUSH ECX
10006b57  50                   PUSH EAX
10006b58  ff159cc30010         CALL dword ptr [0x1000c39c]
10006b5e  85c0                 TEST EAX,EAX
10006b60  750a                 JNZ 0x10006b6c
10006b62  ff15acc20010         CALL dword ptr [0x1000c2ac]
10006b68  89442414             MOV dword ptr [ESP + 0x14],EAX
10006b6c  837c241400           CMP dword ptr [ESP + 0x14],0x0
10006b71  7558                 JNZ 0x10006bcb
10006b73  837c241800           CMP dword ptr [ESP + 0x18],0x0
10006b78  7451                 JZ 0x10006bcb
10006b7a  8b4500               MOV EAX,dword ptr [EBP]
10006b7d  f644300448           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x48
10006b82  741d                 JZ 0x10006ba1
10006b84  807c24130a           CMP byte ptr [ESP + 0x13],0xa
10006b89  7505                 JNZ 0x10006b90
10006b8b  c6030a               MOV byte ptr [EBX],0xa
10006b8e  eb3e                 JMP 0x10006bce
10006b90  c6030d               MOV byte ptr [EBX],0xd
10006b93  43                   INC EBX
10006b94  8a442413             MOV AL,byte ptr [ESP + 0x13]
10006b98  8b4d00               MOV ECX,dword ptr [EBP]
10006b9b  88443105             MOV byte ptr [ECX + ESI*0x1 + 0x5],AL
10006b9f  eb2e                 JMP 0x10006bcf
10006ba1  3b5c2428             CMP EBX,dword ptr [ESP + 0x28]
10006ba5  750c                 JNZ 0x10006bb3
10006ba7  807c24130a           CMP byte ptr [ESP + 0x13],0xa
10006bac  7505                 JNZ 0x10006bb3
10006bae  c6030a               MOV byte ptr [EBX],0xa
10006bb1  eb1b                 JMP 0x10006bce
10006bb3  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10006bb7  6a01                 PUSH 0x1
10006bb9  6aff                 PUSH -0x1
10006bbb  50                   PUSH EAX
10006bbc  e88f0e0000           CALL 0x10007a50
10006bc1  83c40c               ADD ESP,0xc
10006bc4  807c24130a           CMP byte ptr [ESP + 0x13],0xa
10006bc9  7404                 JZ 0x10006bcf
10006bcb  c6030d               MOV byte ptr [EBX],0xd
10006bce  43                   INC EBX
10006bcf  3b7c241c             CMP EDI,dword ptr [ESP + 0x1c]
10006bd3  0f8226ffffff         JC 0x10006aff
10006bd9  eb13                 JMP 0x10006bee
10006bdb  8b4500               MOV EAX,dword ptr [EBP]
10006bde  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
10006be2  8a08                 MOV CL,byte ptr [EAX]
10006be4  f6c140               TEST CL,0x40
10006be7  7505                 JNZ 0x10006bee
10006be9  80c902               OR CL,0x2
10006bec  8808                 MOV byte ptr [EAX],CL
10006bee  2b5c2428             SUB EBX,dword ptr [ESP + 0x28]
10006bf2  895c2414             MOV dword ptr [ESP + 0x14],EBX
10006bf6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006bfa  5d                   POP EBP
10006bfb  5f                   POP EDI
10006bfc  5e                   POP ESI
10006bfd  5b                   POP EBX
10006bfe  83c410               ADD ESP,0x10
10006c01  c3                   RET
10006c02  33c0                 XOR EAX,EAX
10006c04  5d                   POP EBP
10006c05  5f                   POP EDI
10006c06  5e                   POP ESI
10006c07  5b                   POP EBX
10006c08  83c410               ADD ESP,0x10
10006c0b  c3                   RET
compiler_data_10006c0c:
10006c0c  db[4] 

; ==== FUNCTION __getbuf entry=10006c10 sig=void __cdecl __getbuf(FILE * _File)
10006c10  56                   PUSH ESI
10006c11  ff05b8930010         INC dword ptr [0x100093b8]
10006c17  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006c1b  6800100000           PUSH 0x1000
10006c20  e8cbf9ffff           CALL 0x100065f0
10006c25  83c404               ADD ESP,0x4
10006c28  894608               MOV dword ptr [ESI + 0x8],EAX
10006c2b  85c0                 TEST EAX,EAX
10006c2d  740d                 JZ 0x10006c3c
10006c2f  834e0c08             OR dword ptr [ESI + 0xc],0x8
10006c33  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
10006c3a  eb11                 JMP 0x10006c4d
10006c3c  834e0c04             OR dword ptr [ESI + 0xc],0x4
10006c40  8d4614               LEA EAX,[ESI + 0x14]
10006c43  894608               MOV dword ptr [ESI + 0x8],EAX
10006c46  c7461802000000       MOV dword ptr [ESI + 0x18],0x2
10006c4d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10006c50  8906                 MOV dword ptr [ESI],EAX
10006c52  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10006c59  5e                   POP ESI
10006c5a  c3                   RET
compiler_data_10006c5b:
10006c5b  db[5] 

; ==== FUNCTION __dosmaperr entry=10006c60 sig=void __cdecl __dosmaperr(ulong param_1)
10006c60  56                   PUSH ESI
10006c61  e88a000000           CALL 0x10006cf0
10006c66  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10006c6a  33f6                 XOR ESI,ESI
10006c6c  8908                 MOV dword ptr [EAX],ECX
10006c6e  b8c0930010           MOV EAX,0x100093c0
10006c73  3908                 CMP dword ptr [EAX],ECX
10006c75  7422                 JZ 0x10006c99
10006c77  83c008               ADD EAX,0x8
10006c7a  46                   INC ESI
10006c7b  3d28950010           CMP EAX,0x10009528
10006c80  72f1                 JC 0x10006c73
10006c82  83f913               CMP ECX,0x13
10006c85  7222                 JC 0x10006ca9
10006c87  83f924               CMP ECX,0x24
10006c8a  771d                 JA 0x10006ca9
10006c8c  e84f000000           CALL 0x10006ce0
10006c91  5e                   POP ESI
10006c92  c7000d000000         MOV dword ptr [EAX],0xd
10006c98  c3                   RET
10006c99  e842000000           CALL 0x10006ce0
10006c9e  8b0cf5c4930010       MOV ECX,dword ptr [ESI*0x8 + 0x100093c4]
10006ca5  5e                   POP ESI
10006ca6  8908                 MOV dword ptr [EAX],ECX
10006ca8  c3                   RET
10006ca9  81f9bc000000         CMP ECX,0xbc
10006caf  7215                 JC 0x10006cc6
10006cb1  81f9ca000000         CMP ECX,0xca
10006cb7  770d                 JA 0x10006cc6
10006cb9  e822000000           CALL 0x10006ce0
10006cbe  5e                   POP ESI
10006cbf  c70008000000         MOV dword ptr [EAX],0x8
10006cc5  c3                   RET
10006cc6  e815000000           CALL 0x10006ce0
10006ccb  5e                   POP ESI
10006ccc  c70016000000         MOV dword ptr [EAX],0x16
10006cd2  c3                   RET
compiler_data_10006cd3:
10006cd3  db[13] 

; ==== FUNCTION FUN_10006ce0 entry=10006ce0 sig=int * __stdcall FUN_10006ce0(void)
10006ce0  e82be1ffff           CALL 0x10004e10
10006ce5  83c008               ADD EAX,0x8
10006ce8  c3                   RET
compiler_data_10006ce9:
10006ce9  db[7] 

; ==== FUNCTION FUN_10006cf0 entry=10006cf0 sig=ulong * __stdcall FUN_10006cf0(void)
10006cf0  e81be1ffff           CALL 0x10004e10
10006cf5  83c00c               ADD EAX,0xc
10006cf8  c3                   RET
compiler_data_10006cf9:
10006cf9  db[7] 

; ==== FUNCTION FUN_10006d00 entry=10006d00 sig=int __stdcall FUN_10006d00(void)
10006d00  83ec04               SUB ESP,0x4
10006d03  53                   PUSH EBX
10006d04  56                   PUSH ESI
10006d05  57                   PUSH EDI
10006d06  beffffffff           MOV ESI,0xffffffff
10006d0b  55                   PUSH EBP
10006d0c  bb00b60010           MOV EBX,0x1000b600
10006d11  6a12                 PUSH 0x12
10006d13  33ed                 XOR EBP,EBP
10006d15  e826f0ffff           CALL 0x10005d40
10006d1a  896c2414             MOV dword ptr [ESP + 0x14],EBP
10006d1e  83c404               ADD ESP,0x4
10006d21  8b3b                 MOV EDI,dword ptr [EBX]
10006d23  85ff                 TEST EDI,EDI
10006d25  0f849e000000         JZ 0x10006dc9
10006d2b  8d8780040000         LEA EAX,[EDI + 0x480]
10006d31  3bc7                 CMP EAX,EDI
10006d33  7673                 JBE 0x10006da8
10006d35  f6470401             TEST byte ptr [EDI + 0x4],0x1
10006d39  7547                 JNZ 0x10006d82
10006d3b  837f0800             CMP dword ptr [EDI + 0x8],0x0
10006d3f  7527                 JNZ 0x10006d68
10006d41  6a11                 PUSH 0x11
10006d43  e8f8efffff           CALL 0x10005d40
10006d48  83c404               ADD ESP,0x4
10006d4b  837f0800             CMP dword ptr [EDI + 0x8],0x0
10006d4f  750d                 JNZ 0x10006d5e
10006d51  8d470c               LEA EAX,[EDI + 0xc]
10006d54  50                   PUSH EAX
10006d55  ff157cc30010         CALL dword ptr [0x1000c37c]
10006d5b  ff4708               INC dword ptr [EDI + 0x8]
10006d5e  6a11                 PUSH 0x11
10006d60  e84bf0ffff           CALL 0x10005db0
10006d65  83c404               ADD ESP,0x4
10006d68  8d470c               LEA EAX,[EDI + 0xc]
10006d6b  50                   PUSH EAX
10006d6c  ff1580c30010         CALL dword ptr [0x1000c380]
10006d72  f6470401             TEST byte ptr [EDI + 0x4],0x1
10006d76  741a                 JZ 0x10006d92
10006d78  8d470c               LEA EAX,[EDI + 0xc]
10006d7b  50                   PUSH EAX
10006d7c  ff1584c30010         CALL dword ptr [0x1000c384]
10006d82  83c724               ADD EDI,0x24
10006d85  8b03                 MOV EAX,dword ptr [EBX]
10006d87  0580040000           ADD EAX,0x480
10006d8c  3bc7                 CMP EAX,EDI
10006d8e  77a5                 JA 0x10006d35
10006d90  eb16                 JMP 0x10006da8
10006d92  8bc7                 MOV EAX,EDI
10006d94  b924000000           MOV ECX,0x24
10006d99  c707ffffffff         MOV dword ptr [EDI],0xffffffff
10006d9f  2b03                 SUB EAX,dword ptr [EBX]
10006da1  99                   CDQ
10006da2  f7f9                 IDIV ECX
10006da4  8d740500             LEA ESI,[EBP + EAX*0x1]
10006da8  83feff               CMP ESI,-0x1
10006dab  0f8581000000         JNZ 0x10006e32
10006db1  83c520               ADD EBP,0x20
10006db4  83c304               ADD EBX,0x4
10006db7  ff442410             INC dword ptr [ESP + 0x10]
10006dbb  81fb00b70010         CMP EBX,0x1000b700
10006dc1  0f825affffff         JC 0x10006d21
10006dc7  eb69                 JMP 0x10006e32
10006dc9  6880040000           PUSH 0x480
10006dce  e81df8ffff           CALL 0x100065f0
10006dd3  83c404               ADD ESP,0x4
10006dd6  85c0                 TEST EAX,EAX
10006dd8  7458                 JZ 0x10006e32
10006dda  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10006dde  8d9080040000         LEA EDX,[EAX + 0x480]
10006de4  8305f0b5001020       ADD dword ptr [0x1000b5f0],0x20
10006deb  8d348d00b60010       LEA ESI,[ECX*0x4 + 0x1000b600]
10006df2  3bd0                 CMP EDX,EAX
10006df4  8906                 MOV dword ptr [ESI],EAX
10006df6  7626                 JBE 0x10006e1e
10006df8  33d2                 XOR EDX,EDX
10006dfa  bb0a000000           MOV EBX,0xa
10006dff  885004               MOV byte ptr [EAX + 0x4],DL
10006e02  83c024               ADD EAX,0x24
10006e05  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10006e0c  8858e1               MOV byte ptr [EAX + -0x1f],BL
10006e0f  8950e4               MOV dword ptr [EAX + -0x1c],EDX
10006e12  8b0e                 MOV ECX,dword ptr [ESI]
10006e14  81c180040000         ADD ECX,0x480
10006e1a  3bc8                 CMP ECX,EAX
10006e1c  77e1                 JA 0x10006dff
10006e1e  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10006e22  51                   PUSH ECX
10006e23  e8c8010000           CALL 0x10006ff0
10006e28  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10006e2c  83c404               ADD ESP,0x4
10006e2f  c1e605               SHL ESI,0x5
10006e32  6a12                 PUSH 0x12
10006e34  e877efffff           CALL 0x10005db0
10006e39  83c404               ADD ESP,0x4
10006e3c  8bc6                 MOV EAX,ESI
10006e3e  5d                   POP EBP
10006e3f  5f                   POP EDI
10006e40  5e                   POP ESI
10006e41  5b                   POP EBX
10006e42  83c404               ADD ESP,0x4
10006e45  c3                   RET
compiler_data_10006e46:
10006e46  db[10] 

; ==== FUNCTION __set_osfhnd entry=10006e50 sig=int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
10006e50  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006e54  53                   PUSH EBX
10006e55  56                   PUSH ESI
10006e56  390df0b50010         CMP dword ptr [0x1000b5f0],ECX
10006e5c  57                   PUSH EDI
10006e5d  7676                 JBE 0x10006ed5
10006e5f  8bc1                 MOV EAX,ECX
10006e61  83e0e7               AND EAX,0xffffffe7
10006e64  c1f803               SAR EAX,0x3
10006e67  8db800b60010         LEA EDI,[EAX + 0x1000b600]
10006e6d  8bc1                 MOV EAX,ECX
10006e6f  83e01f               AND EAX,0x1f
10006e72  8b17                 MOV EDX,dword ptr [EDI]
10006e74  c1e002               SHL EAX,0x2
10006e77  8d34c0               LEA ESI,[EAX + EAX*0x8]
10006e7a  833c32ff             CMP dword ptr [EDX + ESI*0x1],-0x1
10006e7e  7555                 JNZ 0x10006ed5
10006e80  833d5c87001001       CMP dword ptr [0x1000875c],0x1
10006e87  753d                 JNZ 0x10006ec6
10006e89  85c9                 TEST ECX,ECX
10006e8b  740c                 JZ 0x10006e99
10006e8d  83f901               CMP ECX,0x1
10006e90  7416                 JZ 0x10006ea8
10006e92  83f902               CMP ECX,0x2
10006e95  7420                 JZ 0x10006eb7
10006e97  eb2d                 JMP 0x10006ec6
10006e99  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10006e9d  53                   PUSH EBX
10006e9e  6af6                 PUSH -0xa
10006ea0  ff15a0c30010         CALL dword ptr [0x1000c3a0]
10006ea6  eb22                 JMP 0x10006eca
10006ea8  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10006eac  53                   PUSH EBX
10006ead  6af5                 PUSH -0xb
10006eaf  ff15a0c30010         CALL dword ptr [0x1000c3a0]
10006eb5  eb13                 JMP 0x10006eca
10006eb7  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10006ebb  53                   PUSH EBX
10006ebc  6af4                 PUSH -0xc
10006ebe  ff15a0c30010         CALL dword ptr [0x1000c3a0]
10006ec4  eb04                 JMP 0x10006eca
10006ec6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10006eca  8b07                 MOV EAX,dword ptr [EDI]
10006ecc  5f                   POP EDI
10006ecd  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
10006ed0  33c0                 XOR EAX,EAX
10006ed2  5e                   POP ESI
10006ed3  5b                   POP EBX
10006ed4  c3                   RET
10006ed5  e806feffff           CALL 0x10006ce0
10006eda  c70009000000         MOV dword ptr [EAX],0x9
10006ee0  e80bfeffff           CALL 0x10006cf0
10006ee5  5f                   POP EDI
10006ee6  c70000000000         MOV dword ptr [EAX],0x0
10006eec  b8ffffffff           MOV EAX,0xffffffff
10006ef1  5e                   POP ESI
10006ef2  5b                   POP EBX
10006ef3  c3                   RET
compiler_data_10006ef4:
10006ef4  db[12] 

; ==== FUNCTION __free_osfhnd entry=10006f00 sig=int __cdecl __free_osfhnd(int param_1)
10006f00  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006f04  56                   PUSH ESI
10006f05  57                   PUSH EDI
10006f06  390df0b50010         CMP dword ptr [0x1000b5f0],ECX
10006f0c  7665                 JBE 0x10006f73
10006f0e  8bc1                 MOV EAX,ECX
10006f10  83e0e7               AND EAX,0xffffffe7
10006f13  c1f803               SAR EAX,0x3
10006f16  8db800b60010         LEA EDI,[EAX + 0x1000b600]
10006f1c  8bc1                 MOV EAX,ECX
10006f1e  83e01f               AND EAX,0x1f
10006f21  c1e002               SHL EAX,0x2
10006f24  8d34c0               LEA ESI,[EAX + EAX*0x8]
10006f27  8b07                 MOV EAX,dword ptr [EDI]
10006f29  03c6                 ADD EAX,ESI
10006f2b  f6400401             TEST byte ptr [EAX + 0x4],0x1
10006f2f  7442                 JZ 0x10006f73
10006f31  8338ff               CMP dword ptr [EAX],-0x1
10006f34  743d                 JZ 0x10006f73
10006f36  833d5c87001001       CMP dword ptr [0x1000875c],0x1
10006f3d  7526                 JNZ 0x10006f65
10006f3f  85c9                 TEST ECX,ECX
10006f41  740c                 JZ 0x10006f4f
10006f43  83f901               CMP ECX,0x1
10006f46  740d                 JZ 0x10006f55
10006f48  83f902               CMP ECX,0x2
10006f4b  740e                 JZ 0x10006f5b
10006f4d  eb16                 JMP 0x10006f65
10006f4f  6a00                 PUSH 0x0
10006f51  6af6                 PUSH -0xa
10006f53  eb0a                 JMP 0x10006f5f
10006f55  6a00                 PUSH 0x0
10006f57  6af5                 PUSH -0xb
10006f59  eb04                 JMP 0x10006f5f
10006f5b  6a00                 PUSH 0x0
10006f5d  6af4                 PUSH -0xc
10006f5f  ff15a0c30010         CALL dword ptr [0x1000c3a0]
10006f65  8b07                 MOV EAX,dword ptr [EDI]
10006f67  5f                   POP EDI
10006f68  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
10006f6f  33c0                 XOR EAX,EAX
10006f71  5e                   POP ESI
10006f72  c3                   RET
10006f73  e868fdffff           CALL 0x10006ce0
10006f78  c70009000000         MOV dword ptr [EAX],0x9
10006f7e  e86dfdffff           CALL 0x10006cf0
10006f83  5f                   POP EDI
10006f84  c70000000000         MOV dword ptr [EAX],0x0
10006f8a  b8ffffffff           MOV EAX,0xffffffff
10006f8f  5e                   POP ESI
10006f90  c3                   RET
compiler_data_10006f91:
10006f91  db[15] 

; ==== FUNCTION FUN_10006fa0 entry=10006fa0 sig=undefined4 __cdecl FUN_10006fa0(uint param_1)
10006fa0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006fa4  390df0b50010         CMP dword ptr [0x1000b5f0],ECX
10006faa  7622                 JBE 0x10006fce
10006fac  8bc1                 MOV EAX,ECX
10006fae  83e11f               AND ECX,0x1f
10006fb1  c1e102               SHL ECX,0x2
10006fb4  83e0e7               AND EAX,0xffffffe7
10006fb7  c1f803               SAR EAX,0x3
10006fba  8d14c9               LEA EDX,[ECX + ECX*0x8]
10006fbd  8b8000b60010         MOV EAX,dword ptr [EAX + 0x1000b600]
10006fc3  03c2                 ADD EAX,EDX
10006fc5  f6400401             TEST byte ptr [EAX + 0x4],0x1
10006fc9  7403                 JZ 0x10006fce
10006fcb  8b00                 MOV EAX,dword ptr [EAX]
10006fcd  c3                   RET
10006fce  e80dfdffff           CALL 0x10006ce0
10006fd3  c70009000000         MOV dword ptr [EAX],0x9
10006fd9  e812fdffff           CALL 0x10006cf0
10006fde  c70000000000         MOV dword ptr [EAX],0x0
10006fe4  b8ffffffff           MOV EAX,0xffffffff
10006fe9  c3                   RET
compiler_data_10006fea:
10006fea  db[6] 

; ==== FUNCTION __lock_fhandle entry=10006ff0 sig=int __cdecl __lock_fhandle(int _Filehandle)
10006ff0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006ff4  53                   PUSH EBX
10006ff5  56                   PUSH ESI
10006ff6  8bc8                 MOV ECX,EAX
10006ff8  57                   PUSH EDI
10006ff9  83e1e7               AND ECX,0xffffffe7
10006ffc  c1f903               SAR ECX,0x3
10006fff  83e01f               AND EAX,0x1f
10007002  c1e002               SHL EAX,0x2
10007005  8db900b60010         LEA EDI,[ECX + 0x1000b600]
1000700b  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000700e  8b1f                 MOV EBX,dword ptr [EDI]
10007010  03de                 ADD EBX,ESI
10007012  837b0800             CMP dword ptr [EBX + 0x8],0x0
10007016  7527                 JNZ 0x1000703f
10007018  6a11                 PUSH 0x11
1000701a  e821edffff           CALL 0x10005d40
1000701f  83c404               ADD ESP,0x4
10007022  837b0800             CMP dword ptr [EBX + 0x8],0x0
10007026  750d                 JNZ 0x10007035
10007028  8d430c               LEA EAX,[EBX + 0xc]
1000702b  50                   PUSH EAX
1000702c  ff157cc30010         CALL dword ptr [0x1000c37c]
10007032  ff4308               INC dword ptr [EBX + 0x8]
10007035  6a11                 PUSH 0x11
10007037  e874edffff           CALL 0x10005db0
1000703c  83c404               ADD ESP,0x4
1000703f  8b07                 MOV EAX,dword ptr [EDI]
10007041  03c6                 ADD EAX,ESI
10007043  83c00c               ADD EAX,0xc
10007046  50                   PUSH EAX
10007047  ff1580c30010         CALL dword ptr [0x1000c380]
1000704d  5f                   POP EDI
1000704e  5e                   POP ESI
1000704f  5b                   POP EBX
10007050  c3                   RET
compiler_data_10007051:
10007051  db[15] 

; ==== FUNCTION __unlock_fhandle entry=10007060 sig=void __cdecl __unlock_fhandle(int _Filehandle)
10007060  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007064  8bc1                 MOV EAX,ECX
10007066  83e11f               AND ECX,0x1f
10007069  c1e102               SHL ECX,0x2
1000706c  83e0e7               AND EAX,0xffffffe7
1000706f  c1f803               SAR EAX,0x3
10007072  8d14c9               LEA EDX,[ECX + ECX*0x8]
10007075  8b8000b60010         MOV EAX,dword ptr [EAX + 0x1000b600]
1000707b  03c2                 ADD EAX,EDX
1000707d  83c00c               ADD EAX,0xc
10007080  50                   PUSH EAX
10007081  ff1584c30010         CALL dword ptr [0x1000c384]
10007087  c3                   RET
compiler_data_10007088:
10007088  db[8] 

; ==== FUNCTION FUN_10007090 entry=10007090 sig=undefined4 __cdecl FUN_10007090(uint param_1)
10007090  53                   PUSH EBX
10007091  56                   PUSH ESI
10007092  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007096  57                   PUSH EDI
10007097  3935f0b50010         CMP dword ptr [0x1000b5f0],ESI
1000709d  767f                 JBE 0x1000711e
1000709f  8bc6                 MOV EAX,ESI
100070a1  83e0e7               AND EAX,0xffffffe7
100070a4  c1f803               SAR EAX,0x3
100070a7  8d9800b60010         LEA EBX,[EAX + 0x1000b600]
100070ad  8bc6                 MOV EAX,ESI
100070af  83e01f               AND EAX,0x1f
100070b2  8b0b                 MOV ECX,dword ptr [EBX]
100070b4  c1e002               SHL EAX,0x2
100070b7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
100070ba  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
100070bf  745d                 JZ 0x1000711e
100070c1  56                   PUSH ESI
100070c2  e829ffffff           CALL 0x10006ff0
100070c7  83c404               ADD ESP,0x4
100070ca  8b03                 MOV EAX,dword ptr [EBX]
100070cc  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
100070d1  742c                 JZ 0x100070ff
100070d3  56                   PUSH ESI
100070d4  bf00000000           MOV EDI,0x0
100070d9  e8c2feffff           CALL 0x10006fa0
100070de  83c404               ADD ESP,0x4
100070e1  50                   PUSH EAX
100070e2  ff15a4c30010         CALL dword ptr [0x1000c3a4]
100070e8  85c0                 TEST EAX,EAX
100070ea  7508                 JNZ 0x100070f4
100070ec  ff15acc20010         CALL dword ptr [0x1000c2ac]
100070f2  8bf8                 MOV EDI,EAX
100070f4  85ff                 TEST EDI,EDI
100070f6  7417                 JZ 0x1000710f
100070f8  e8f3fbffff           CALL 0x10006cf0
100070fd  8938                 MOV dword ptr [EAX],EDI
100070ff  bfffffffff           MOV EDI,0xffffffff
10007104  e8d7fbffff           CALL 0x10006ce0
10007109  c70009000000         MOV dword ptr [EAX],0x9
1000710f  56                   PUSH ESI
10007110  e84bffffff           CALL 0x10007060
10007115  83c404               ADD ESP,0x4
10007118  8bc7                 MOV EAX,EDI
1000711a  5f                   POP EDI
1000711b  5e                   POP ESI
1000711c  5b                   POP EBX
1000711d  c3                   RET
1000711e  e8bdfbffff           CALL 0x10006ce0
10007123  5f                   POP EDI
10007124  c70009000000         MOV dword ptr [EAX],0x9
1000712a  b8ffffffff           MOV EAX,0xffffffff
1000712f  5e                   POP ESI
10007130  5b                   POP EBX
10007131  c3                   RET
compiler_data_10007132:
10007132  db[14] 

; ==== FUNCTION __write entry=10007140 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
10007140  56                   PUSH ESI
10007141  57                   PUSH EDI
10007142  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007146  3935f0b50010         CMP dword ptr [0x1000b5f0],ESI
1000714c  764c                 JBE 0x1000719a
1000714e  8bc6                 MOV EAX,ESI
10007150  8bce                 MOV ECX,ESI
10007152  83e0e7               AND EAX,0xffffffe7
10007155  83e11f               AND ECX,0x1f
10007158  c1f803               SAR EAX,0x3
1000715b  c1e102               SHL ECX,0x2
1000715e  8b9000b60010         MOV EDX,dword ptr [EAX + 0x1000b600]
10007164  8d04c9               LEA EAX,[ECX + ECX*0x8]
10007167  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000716c  742c                 JZ 0x1000719a
1000716e  56                   PUSH ESI
1000716f  e87cfeffff           CALL 0x10006ff0
10007174  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007178  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000717c  83c404               ADD ESP,0x4
1000717f  50                   PUSH EAX
10007180  51                   PUSH ECX
10007181  56                   PUSH ESI
10007182  e839000000           CALL 0x100071c0
10007187  83c40c               ADD ESP,0xc
1000718a  8bf8                 MOV EDI,EAX
1000718c  56                   PUSH ESI
1000718d  e8cefeffff           CALL 0x10007060
10007192  83c404               ADD ESP,0x4
10007195  8bc7                 MOV EAX,EDI
10007197  5f                   POP EDI
10007198  5e                   POP ESI
10007199  c3                   RET
1000719a  e841fbffff           CALL 0x10006ce0
1000719f  c70009000000         MOV dword ptr [EAX],0x9
100071a5  e846fbffff           CALL 0x10006cf0
100071aa  5f                   POP EDI
100071ab  c70000000000         MOV dword ptr [EAX],0x0
100071b1  b8ffffffff           MOV EAX,0xffffffff
100071b6  5e                   POP ESI
100071b7  c3                   RET
compiler_data_100071b8:
100071b8  db[8] 

; ==== FUNCTION __write_lk entry=100071c0 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
100071c0  81ec18040000         SUB ESP,0x418
100071c6  53                   PUSH EBX
100071c7  56                   PUSH ESI
100071c8  57                   PUSH EDI
100071c9  55                   PUSH EBP
100071ca  33ff                 XOR EDI,EDI
100071cc  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
100071d3  897c2420             MOV dword ptr [ESP + 0x20],EDI
100071d7  3bef                 CMP EBP,EDI
100071d9  750d                 JNZ 0x100071e8
100071db  33c0                 XOR EAX,EAX
100071dd  5d                   POP EBP
100071de  5f                   POP EDI
100071df  5e                   POP ESI
100071e0  5b                   POP EBX
100071e1  81c418040000         ADD ESP,0x418
100071e7  c3                   RET
100071e8  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
100071ef  8bc2                 MOV EAX,EDX
100071f1  83e0e7               AND EAX,0xffffffe7
100071f4  c1f803               SAR EAX,0x3
100071f7  0500b60010           ADD EAX,0x1000b600
100071fc  89442418             MOV dword ptr [ESP + 0x18],EAX
10007200  8bc2                 MOV EAX,EDX
10007202  83e01f               AND EAX,0x1f
10007205  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10007209  c1e002               SHL EAX,0x2
1000720c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
1000720f  8b03                 MOV EAX,dword ptr [EBX]
10007211  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10007215  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
1000721a  740d                 JZ 0x10007229
1000721c  6a02                 PUSH 0x2
1000721e  6a00                 PUSH 0x0
10007220  52                   PUSH EDX
10007221  e82a080000           CALL 0x10007a50
10007226  83c40c               ADD ESP,0xc
10007229  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000722d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10007231  0308                 ADD ECX,dword ptr [EAX]
10007233  f6410480             TEST byte ptr [ECX + 0x4],0x80
10007237  0f8488000000         JZ 0x100072c5
1000723d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10007245  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
1000724c  8bc3                 MOV EAX,EBX
1000724e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10007255  3bc5                 CMP EAX,EBP
10007257  0f83a1000000         JNC 0x100072fe
1000725d  8d742424             LEA ESI,[ESP + 0x24]
10007261  8bc3                 MOV EAX,EBX
10007263  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000726a  3bc5                 CMP EAX,EBP
1000726c  731e                 JNC 0x1000728c
1000726e  8a03                 MOV AL,byte ptr [EBX]
10007270  43                   INC EBX
10007271  3c0a                 CMP AL,0xa
10007273  7505                 JNZ 0x1000727a
10007275  c6060d               MOV byte ptr [ESI],0xd
10007278  47                   INC EDI
10007279  46                   INC ESI
1000727a  8806                 MOV byte ptr [ESI],AL
1000727c  46                   INC ESI
1000727d  8bc6                 MOV EAX,ESI
1000727f  8d4c2424             LEA ECX,[ESP + 0x24]
10007283  2bc1                 SUB EAX,ECX
10007285  3d00040000           CMP EAX,0x400
1000728a  7cd5                 JL 0x10007261
1000728c  8d442424             LEA EAX,[ESP + 0x24]
10007290  6a00                 PUSH 0x0
10007292  2bf0                 SUB ESI,EAX
10007294  8d4c2428             LEA ECX,[ESP + 0x28]
10007298  8d442418             LEA EAX,[ESP + 0x18]
1000729c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100072a0  50                   PUSH EAX
100072a1  56                   PUSH ESI
100072a2  51                   PUSH ECX
100072a3  8b02                 MOV EAX,dword ptr [EDX]
100072a5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100072a9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
100072ac  52                   PUSH EDX
100072ad  ff1578c30010         CALL dword ptr [0x1000c378]
100072b3  85c0                 TEST EAX,EAX
100072b5  743d                 JZ 0x100072f4
100072b7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100072bb  01442420             ADD dword ptr [ESP + 0x20],EAX
100072bf  3bc6                 CMP EAX,ESI
100072c1  7d89                 JGE 0x1000724c
100072c3  eb39                 JMP 0x100072fe
100072c5  8d442414             LEA EAX,[ESP + 0x14]
100072c9  6a00                 PUSH 0x0
100072cb  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
100072d2  50                   PUSH EAX
100072d3  55                   PUSH EBP
100072d4  8b09                 MOV ECX,dword ptr [ECX]
100072d6  52                   PUSH EDX
100072d7  51                   PUSH ECX
100072d8  ff1578c30010         CALL dword ptr [0x1000c378]
100072de  85c0                 TEST EAX,EAX
100072e0  7412                 JZ 0x100072f4
100072e2  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100072ea  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100072ee  89442420             MOV dword ptr [ESP + 0x20],EAX
100072f2  eb0a                 JMP 0x100072fe
100072f4  ff15acc20010         CALL dword ptr [0x1000c2ac]
100072fa  89442410             MOV dword ptr [ESP + 0x10],EAX
100072fe  837c242000           CMP dword ptr [ESP + 0x20],0x0
10007303  0f85a1000000         JNZ 0x100073aa
10007309  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000730e  744a                 JZ 0x1000735a
10007310  837c241005           CMP dword ptr [ESP + 0x10],0x5
10007315  7526                 JNZ 0x1000733d
10007317  e8c4f9ffff           CALL 0x10006ce0
1000731c  c70009000000         MOV dword ptr [EAX],0x9
10007322  e8c9f9ffff           CALL 0x10006cf0
10007327  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000732b  5d                   POP EBP
1000732c  5f                   POP EDI
1000732d  8908                 MOV dword ptr [EAX],ECX
1000732f  b8ffffffff           MOV EAX,0xffffffff
10007334  5e                   POP ESI
10007335  5b                   POP EBX
10007336  81c418040000         ADD ESP,0x418
1000733c  c3                   RET
1000733d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007341  51                   PUSH ECX
10007342  e819f9ffff           CALL 0x10006c60
10007347  83c404               ADD ESP,0x4
1000734a  b8ffffffff           MOV EAX,0xffffffff
1000734f  5d                   POP EBP
10007350  5f                   POP EDI
10007351  5e                   POP ESI
10007352  5b                   POP EBX
10007353  81c418040000         ADD ESP,0x418
10007359  c3                   RET
1000735a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000735e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10007362  8b10                 MOV EDX,dword ptr [EAX]
10007364  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
10007369  7419                 JZ 0x10007384
1000736b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
10007372  80381a               CMP byte ptr [EAX],0x1a
10007375  750d                 JNZ 0x10007384
10007377  33c0                 XOR EAX,EAX
10007379  5d                   POP EBP
1000737a  5f                   POP EDI
1000737b  5e                   POP ESI
1000737c  5b                   POP EBX
1000737d  81c418040000         ADD ESP,0x418
10007383  c3                   RET
10007384  e857f9ffff           CALL 0x10006ce0
10007389  c7001c000000         MOV dword ptr [EAX],0x1c
1000738f  e85cf9ffff           CALL 0x10006cf0
10007394  5d                   POP EBP
10007395  c70000000000         MOV dword ptr [EAX],0x0
1000739b  b8ffffffff           MOV EAX,0xffffffff
100073a0  5f                   POP EDI
100073a1  5e                   POP ESI
100073a2  5b                   POP EBX
100073a3  81c418040000         ADD ESP,0x418
100073a9  c3                   RET
100073aa  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100073ae  5d                   POP EBP
100073af  2bc7                 SUB EAX,EDI
100073b1  5f                   POP EDI
100073b2  5e                   POP ESI
100073b3  5b                   POP EBX
100073b4  81c418040000         ADD ESP,0x418
100073ba  c3                   RET
compiler_data_100073bb:
100073bb  db[5] 

; ==== FUNCTION FUN_100073c0 entry=100073c0 sig=uint __cdecl FUN_100073c0(LPCSTR param_1, uint param_2, undefined4 param_3, uint param_4)
100073c0  83ec1c               SUB ESP,0x1c
100073c3  33c0                 XOR EAX,EAX
100073c5  89442414             MOV dword ptr [ESP + 0x14],EAX
100073c9  53                   PUSH EBX
100073ca  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100073ce  56                   PUSH ESI
100073cf  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
100073d3  57                   PUSH EDI
100073d4  c744241c0c000000     MOV dword ptr [ESP + 0x1c],0xc
100073dc  f7c680000000         TEST ESI,0x80
100073e2  55                   PUSH EBP
100073e3  7508                 JNZ 0x100073ed
100073e5  c744242801000000     MOV dword ptr [ESP + 0x28],0x1
100073ed  f7c600800000         TEST ESI,0x8000
100073f3  7404                 JZ 0x100073f9
100073f5  32db                 XOR BL,BL
100073f7  eb1f                 JMP 0x10007418
100073f9  f7c600400000         TEST ESI,0x4000
100073ff  b380                 MOV BL,0x80
10007401  7515                 JNZ 0x10007418
10007403  a130950010           MOV EAX,[0x10009530]
10007408  b300                 MOV BL,0x0
1000740a  2d00800000           SUB EAX,0x8000
1000740f  83f801               CMP EAX,0x1
10007412  80d3ff               ADC BL,0xff
10007415  80e380               AND BL,0x80
10007418  8bc6                 MOV EAX,ESI
1000741a  83e003               AND EAX,0x3
1000741d  742d                 JZ 0x1000744c
1000741f  83f801               CMP EAX,0x1
10007422  7432                 JZ 0x10007456
10007424  83f802               CMP EAX,0x2
10007427  7437                 JZ 0x10007460
10007429  e8b2f8ffff           CALL 0x10006ce0
1000742e  c70016000000         MOV dword ptr [EAX],0x16
10007434  e8b7f8ffff           CALL 0x10006cf0
10007439  5d                   POP EBP
1000743a  c70000000000         MOV dword ptr [EAX],0x0
10007440  b8ffffffff           MOV EAX,0xffffffff
10007445  5f                   POP EDI
10007446  5e                   POP ESI
10007447  5b                   POP EBX
10007448  83c41c               ADD ESP,0x1c
1000744b  c3                   RET
1000744c  c744241800000080     MOV dword ptr [ESP + 0x18],0x80000000
10007454  eb12                 JMP 0x10007468
10007456  c744241800000040     MOV dword ptr [ESP + 0x18],0x40000000
1000745e  eb08                 JMP 0x10007468
10007460  c7442418000000c0     MOV dword ptr [ESP + 0x18],0xc0000000
10007468  8b442438             MOV EAX,dword ptr [ESP + 0x38]
1000746c  83e810               SUB EAX,0x10
1000746f  83f830               CMP EAX,0x30
10007472  770f                 JA 0x10007483
10007474  33c9                 XOR ECX,ECX
10007476  8a88ec770010         MOV CL,byte ptr [EAX + 0x100077ec]
switchD_1000747c::switchD:
1000747c  ff248dd8770010       JMP dword ptr [ECX*0x4 + 0x100077d8]
switchD_1000747c::caseD_11:
10007483  e858f8ffff           CALL 0x10006ce0
10007488  c70016000000         MOV dword ptr [EAX],0x16
1000748e  e85df8ffff           CALL 0x10006cf0
10007493  5d                   POP EBP
10007494  c70000000000         MOV dword ptr [EAX],0x0
1000749a  b8ffffffff           MOV EAX,0xffffffff
1000749f  5f                   POP EDI
100074a0  5e                   POP ESI
100074a1  5b                   POP EBX
100074a2  83c41c               ADD ESP,0x1c
100074a5  c3                   RET
switchD_1000747c::caseD_10:
100074a6  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
100074ae  eb1c                 JMP 0x100074cc
switchD_1000747c::caseD_20:
100074b0  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
100074b8  eb12                 JMP 0x100074cc
switchD_1000747c::caseD_30:
100074ba  c744241402000000     MOV dword ptr [ESP + 0x14],0x2
100074c2  eb08                 JMP 0x100074cc
switchD_1000747c::caseD_40:
100074c4  c744241403000000     MOV dword ptr [ESP + 0x14],0x3
100074cc  8bc6                 MOV EAX,ESI
100074ce  2500070000           AND EAX,0x700
100074d3  3d00010000           CMP EAX,0x100
100074d8  7f08                 JG 0x100074e2
100074da  7465                 JZ 0x10007541
100074dc  85c0                 TEST EAX,EAX
100074de  7457                 JZ 0x10007537
100074e0  eb32                 JMP 0x10007514
100074e2  3d00030000           CMP EAX,0x300
100074e7  7f0b                 JG 0x100074f4
100074e9  746a                 JZ 0x10007555
100074eb  3d00020000           CMP EAX,0x200
100074f0  7459                 JZ 0x1000754b
100074f2  eb20                 JMP 0x10007514
100074f4  3d00050000           CMP EAX,0x500
100074f9  7f0b                 JG 0x10007506
100074fb  7462                 JZ 0x1000755f
100074fd  3d00040000           CMP EAX,0x400
10007502  7433                 JZ 0x10007537
10007504  eb0e                 JMP 0x10007514
10007506  3d00060000           CMP EAX,0x600
1000750b  743e                 JZ 0x1000754b
1000750d  3d00070000           CMP EAX,0x700
10007512  744b                 JZ 0x1000755f
10007514  e8c7f7ffff           CALL 0x10006ce0
10007519  c70016000000         MOV dword ptr [EAX],0x16
1000751f  e8ccf7ffff           CALL 0x10006cf0
10007524  5d                   POP EBP
10007525  c70000000000         MOV dword ptr [EAX],0x0
1000752b  b8ffffffff           MOV EAX,0xffffffff
10007530  5f                   POP EDI
10007531  5e                   POP ESI
10007532  5b                   POP EBX
10007533  83c41c               ADD ESP,0x1c
10007536  c3                   RET
10007537  c744241c03000000     MOV dword ptr [ESP + 0x1c],0x3
1000753f  eb26                 JMP 0x10007567
10007541  c744241c04000000     MOV dword ptr [ESP + 0x1c],0x4
10007549  eb1c                 JMP 0x10007567
1000754b  c744241c05000000     MOV dword ptr [ESP + 0x1c],0x5
10007553  eb12                 JMP 0x10007567
10007555  c744241c02000000     MOV dword ptr [ESP + 0x1c],0x2
1000755d  eb08                 JMP 0x10007567
1000755f  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
10007567  f7c600010000         TEST ESI,0x100
1000756d  bd80000000           MOV EBP,0x80
10007572  7414                 JZ 0x10007588
10007574  a178870010           MOV EAX,[0x10008778]
10007579  f7d0                 NOT EAX
1000757b  2344243c             AND EAX,dword ptr [ESP + 0x3c]
1000757f  85c5                 TEST EBP,EAX
10007581  7505                 JNZ 0x10007588
10007583  bd01000000           MOV EBP,0x1
10007588  f7c640000000         TEST ESI,0x40
1000758e  740e                 JZ 0x1000759e
10007590  814c241800000100     OR dword ptr [ESP + 0x18],0x10000
10007598  81cd00000004         OR EBP,0x4000000
1000759e  f7c600100000         TEST ESI,0x1000
100075a4  7406                 JZ 0x100075ac
100075a6  81cd00010000         OR EBP,0x100
100075ac  f7c620000000         TEST ESI,0x20
100075b2  7408                 JZ 0x100075bc
100075b4  81cd00000008         OR EBP,0x8000000
100075ba  eb0e                 JMP 0x100075ca
100075bc  f7c610000000         TEST ESI,0x10
100075c2  7406                 JZ 0x100075ca
100075c4  81cd00000010         OR EBP,0x10000000
100075ca  e831f7ffff           CALL 0x10006d00
100075cf  83f8ff               CMP EAX,-0x1
100075d2  8bf8                 MOV EDI,EAX
100075d4  7523                 JNZ 0x100075f9
100075d6  e805f7ffff           CALL 0x10006ce0
100075db  c70018000000         MOV dword ptr [EAX],0x18
100075e1  e80af7ffff           CALL 0x10006cf0
100075e6  5d                   POP EBP
100075e7  c70000000000         MOV dword ptr [EAX],0x0
100075ed  b8ffffffff           MOV EAX,0xffffffff
100075f2  5f                   POP EDI
100075f3  5e                   POP ESI
100075f4  5b                   POP EBX
100075f5  83c41c               ADD ESP,0x1c
100075f8  c3                   RET
100075f9  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100075fd  6a00                 PUSH 0x0
100075ff  8d4c2424             LEA ECX,[ESP + 0x24]
10007603  55                   PUSH EBP
10007604  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007608  50                   PUSH EAX
10007609  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000760d  51                   PUSH ECX
1000760e  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10007612  52                   PUSH EDX
10007613  50                   PUSH EAX
10007614  8b2d04c30010         MOV EBP,dword ptr [0x1000c304]
1000761a  51                   PUSH ECX
1000761b  ffd5                 CALL EBP
1000761d  83f8ff               CMP EAX,-0x1
10007620  8be8                 MOV EBP,EAX
10007622  7525                 JNZ 0x10007649
10007624  ff15acc20010         CALL dword ptr [0x1000c2ac]
1000762a  50                   PUSH EAX
1000762b  e830f6ffff           CALL 0x10006c60
10007630  83c404               ADD ESP,0x4
10007633  57                   PUSH EDI
10007634  e827faffff           CALL 0x10007060
10007639  83c404               ADD ESP,0x4
1000763c  b8ffffffff           MOV EAX,0xffffffff
10007641  5d                   POP EBP
10007642  5f                   POP EDI
10007643  5e                   POP ESI
10007644  5b                   POP EBX
10007645  83c41c               ADD ESP,0x1c
10007648  c3                   RET
10007649  55                   PUSH EBP
1000764a  ff1544c30010         CALL dword ptr [0x1000c344]
10007650  85c0                 TEST EAX,EAX
10007652  752c                 JNZ 0x10007680
10007654  55                   PUSH EBP
10007655  ff1588c20010         CALL dword ptr [0x1000c288]
1000765b  ff15acc20010         CALL dword ptr [0x1000c2ac]
10007661  50                   PUSH EAX
10007662  e8f9f5ffff           CALL 0x10006c60
10007667  83c404               ADD ESP,0x4
1000766a  57                   PUSH EDI
1000766b  e8f0f9ffff           CALL 0x10007060
10007670  83c404               ADD ESP,0x4
10007673  b8ffffffff           MOV EAX,0xffffffff
10007678  5d                   POP EBP
10007679  5f                   POP EDI
1000767a  5e                   POP ESI
1000767b  5b                   POP EBX
1000767c  83c41c               ADD ESP,0x1c
1000767f  c3                   RET
10007680  83f802               CMP EAX,0x2
10007683  7505                 JNZ 0x1000768a
10007685  80cb40               OR BL,0x40
10007688  eb08                 JMP 0x10007692
1000768a  83f803               CMP EAX,0x3
1000768d  7503                 JNZ 0x10007692
1000768f  80cb08               OR BL,0x8
10007692  55                   PUSH EBP
10007693  80cb01               OR BL,0x1
10007696  57                   PUSH EDI
10007697  e8b4f7ffff           CALL 0x10006e50
1000769c  83c408               ADD ESP,0x8
1000769f  8bc7                 MOV EAX,EDI
100076a1  83e0e7               AND EAX,0xffffffe7
100076a4  c1f803               SAR EAX,0x3
100076a7  8da800b60010         LEA EBP,[EAX + 0x1000b600]
100076ad  8bc7                 MOV EAX,EDI
100076af  83e01f               AND EAX,0x1f
100076b2  8b5500               MOV EDX,dword ptr [EBP]
100076b5  c1e002               SHL EAX,0x2
100076b8  8d0cc0               LEA ECX,[EAX + EAX*0x8]
100076bb  8ac3                 MOV AL,BL
100076bd  2448                 AND AL,0x48
100076bf  894c2418             MOV dword ptr [ESP + 0x18],ECX
100076c3  885c0a04             MOV byte ptr [EDX + ECX*0x1 + 0x4],BL
100076c7  88442414             MOV byte ptr [ESP + 0x14],AL
100076cb  0f85d8000000         JNZ 0x100077a9
100076d1  f6c380               TEST BL,0x80
100076d4  0f84cf000000         JZ 0x100077a9
100076da  f7c602000000         TEST ESI,0x2
100076e0  0f84c3000000         JZ 0x100077a9
100076e6  6a02                 PUSH 0x2
100076e8  6aff                 PUSH -0x1
100076ea  57                   PUSH EDI
100076eb  e860030000           CALL 0x10007a50
100076f0  83c40c               ADD ESP,0xc
100076f3  8bd8                 MOV EBX,EAX
100076f5  83fbff               CMP EBX,-0x1
100076f8  7530                 JNZ 0x1000772a
100076fa  e8f1f5ffff           CALL 0x10006cf0
100076ff  813883000000         CMP dword ptr [EAX],0x83
10007705  0f849e000000         JZ 0x100077a9
1000770b  57                   PUSH EDI
1000770c  e8bfe8ffff           CALL 0x10005fd0
10007711  83c404               ADD ESP,0x4
10007714  57                   PUSH EDI
10007715  e846f9ffff           CALL 0x10007060
1000771a  83c404               ADD ESP,0x4
1000771d  b8ffffffff           MOV EAX,0xffffffff
10007722  5d                   POP EBP
10007723  5f                   POP EDI
10007724  5e                   POP ESI
10007725  5b                   POP EBX
10007726  83c41c               ADD ESP,0x1c
10007729  c3                   RET
1000772a  8d442413             LEA EAX,[ESP + 0x13]
1000772e  6a01                 PUSH 0x1
10007730  c644241700           MOV byte ptr [ESP + 0x17],0x0
10007735  50                   PUSH EAX
10007736  57                   PUSH EDI
10007737  e8a4f2ffff           CALL 0x100069e0
1000773c  83c40c               ADD ESP,0xc
1000773f  85c0                 TEST EAX,EAX
10007741  7535                 JNZ 0x10007778
10007743  807c24131a           CMP byte ptr [ESP + 0x13],0x1a
10007748  752e                 JNZ 0x10007778
1000774a  53                   PUSH EBX
1000774b  57                   PUSH EDI
1000774c  e88f030000           CALL 0x10007ae0
10007751  83c408               ADD ESP,0x8
10007754  83f8ff               CMP EAX,-0x1
10007757  751f                 JNZ 0x10007778
10007759  57                   PUSH EDI
1000775a  e871e8ffff           CALL 0x10005fd0
1000775f  83c404               ADD ESP,0x4
10007762  57                   PUSH EDI
10007763  e8f8f8ffff           CALL 0x10007060
10007768  83c404               ADD ESP,0x4
1000776b  b8ffffffff           MOV EAX,0xffffffff
10007770  5d                   POP EBP
10007771  5f                   POP EDI
10007772  5e                   POP ESI
10007773  5b                   POP EBX
10007774  83c41c               ADD ESP,0x1c
10007777  c3                   RET
10007778  6a00                 PUSH 0x0
1000777a  6a00                 PUSH 0x0
1000777c  57                   PUSH EDI
1000777d  e8ce020000           CALL 0x10007a50
10007782  83c40c               ADD ESP,0xc
10007785  83f8ff               CMP EAX,-0x1
10007788  751f                 JNZ 0x100077a9
1000778a  57                   PUSH EDI
1000778b  e840e8ffff           CALL 0x10005fd0
10007790  83c404               ADD ESP,0x4
10007793  57                   PUSH EDI
10007794  e8c7f8ffff           CALL 0x10007060
10007799  83c404               ADD ESP,0x4
1000779c  b8ffffffff           MOV EAX,0xffffffff
100077a1  5d                   POP EBP
100077a2  5f                   POP EDI
100077a3  5e                   POP ESI
100077a4  5b                   POP EBX
100077a5  83c41c               ADD ESP,0x1c
100077a8  c3                   RET
100077a9  807c241400           CMP byte ptr [ESP + 0x14],0x0
100077ae  7514                 JNZ 0x100077c4
100077b0  f7c608000000         TEST ESI,0x8
100077b6  740c                 JZ 0x100077c4
100077b8  8b4500               MOV EAX,dword ptr [EBP]
100077bb  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100077bf  804c080420           OR byte ptr [EAX + ECX*0x1 + 0x4],0x20
100077c4  57                   PUSH EDI
100077c5  e896f8ffff           CALL 0x10007060
100077ca  83c404               ADD ESP,0x4
100077cd  8bc7                 MOV EAX,EDI
100077cf  5d                   POP EBP
100077d0  5f                   POP EDI
100077d1  5e                   POP ESI
100077d2  5b                   POP EBX
100077d3  83c41c               ADD ESP,0x1c
100077d6  c3                   RET
; undefined 1 bytes at 100077d7
compiler_data_100077d8:
100077d8  addr[5] 
compiler_data_100077ec:
100077ec  db[49] 
compiler_data_1000781d:
1000781d  db[3] 

; ==== FUNCTION __callnewh entry=10007820 sig=int __cdecl __callnewh(size_t _Size)
10007820  6a09                 PUSH 0x9
10007822  e819e5ffff           CALL 0x10005d40
10007827  83c404               ADD ESP,0x4
1000782a  a1e0a50010           MOV EAX,[0x1000a5e0]
1000782f  85c0                 TEST EAX,EAX
10007831  741e                 JZ 0x10007851
10007833  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007837  51                   PUSH ECX
10007838  ffd0                 CALL EAX
1000783a  83c404               ADD ESP,0x4
1000783d  85c0                 TEST EAX,EAX
1000783f  7410                 JZ 0x10007851
10007841  6a09                 PUSH 0x9
10007843  e868e5ffff           CALL 0x10005db0
10007848  83c404               ADD ESP,0x4
1000784b  b801000000           MOV EAX,0x1
10007850  c3                   RET
10007851  6a09                 PUSH 0x9
10007853  e858e5ffff           CALL 0x10005db0
10007858  83c404               ADD ESP,0x4
1000785b  33c0                 XOR EAX,EAX
1000785d  c3                   RET
compiler_data_1000785e:
1000785e  db[2] 

; ==== FUNCTION FID_conflict:_memcpy entry=10007860 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10007860  55                   PUSH EBP
10007861  8bec                 MOV EBP,ESP
10007863  57                   PUSH EDI
10007864  56                   PUSH ESI
10007865  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10007868  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000786b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000786e  3bfe                 CMP EDI,ESI
10007870  760c                 JBE 0x1000787e
10007872  8bc6                 MOV EAX,ESI
10007874  03c1                 ADD EAX,ECX
10007876  3bf8                 CMP EDI,EAX
10007878  0f828e000000         JC 0x1000790c
1000787e  f7c703000000         TEST EDI,0x3
10007884  7552                 JNZ 0x100078d8
10007886  8bd1                 MOV EDX,ECX
10007888  83e203               AND EDX,0x3
1000788b  c1e902               SHR ECX,0x2
1000788e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10007890::switchD:
10007890  ff249598780010       JMP dword ptr [EDX*0x4 + 0x10007898]
; undefined 1 bytes at 10007897
switchD_10007890::switchdataD_10007898:
10007898  addr 100078d0
1000789c  addr 100078cc
100078a0  addr 100078bc
100078a4  addr 100078a8
switchD_10007890::caseD_3:
100078a8  668b06               MOV AX,word ptr [ESI]
100078ab  668907               MOV word ptr [EDI],AX
100078ae  8a4602               MOV AL,byte ptr [ESI + 0x2]
100078b1  884702               MOV byte ptr [EDI + 0x2],AL
100078b4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100078b7  5e                   POP ESI
100078b8  5f                   POP EDI
100078b9  c9                   LEAVE
100078ba  c3                   RET
; undefined 1 bytes at 100078bb
switchD_10007890::caseD_2:
100078bc  668b06               MOV AX,word ptr [ESI]
100078bf  668907               MOV word ptr [EDI],AX
100078c2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100078c5  5e                   POP ESI
100078c6  5f                   POP EDI
100078c7  c9                   LEAVE
100078c8  c3                   RET

; ==== FUNCTION FUN_100078c9 entry=100078c9 sig=undefined4 __stdcall FUN_100078c9(void)
100078c9  2e8bc0               MOV EAX,EAX
switchD_10007890::caseD_1:
100078cc  8a06                 MOV AL,byte ptr [ESI]
100078ce  8807                 MOV byte ptr [EDI],AL
switchD_10007890::caseD_0:
100078d0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100078d3  5e                   POP ESI
100078d4  5f                   POP EDI
100078d5  c9                   LEAVE
100078d6  c3                   RET
; undefined 1 bytes at 100078d7
100078d8  83f90c               CMP ECX,0xc
100078db  7623                 JBE 0x10007900
100078dd  8bd7                 MOV EDX,EDI
100078df  f7da                 NEG EDX
100078e1  83e203               AND EDX,0x3
100078e4  2bca                 SUB ECX,EDX
100078e6  8bc1                 MOV EAX,ECX
100078e8  8bca                 MOV ECX,EDX
100078ea  f3a4                 MOVSB.REP ES:EDI,ESI
100078ec  8bc8                 MOV ECX,EAX
100078ee  83e003               AND EAX,0x3
100078f1  c1e902               SHR ECX,0x2
100078f4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100078f6::switchD:
100078f6  ff248598780010       JMP dword ptr [EAX*0x4 + 0x10007898]

; ==== FUNCTION FUN_100078fd entry=100078fd sig=undefined4 __fastcall FUN_100078fd(int param_1)
100078fd  2e8bc0               MOV EAX,EAX
10007900  f3a4                 MOVSB.REP ES:EDI,ESI
10007902  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007905  5e                   POP ESI
10007906  5f                   POP EDI
10007907  c9                   LEAVE
10007908  c3                   RET

; ==== FUNCTION FUN_10007909 entry=10007909 sig=undefined4 __fastcall FUN_10007909(uint param_1, int param_2)
10007909  2e8bc0               MOV EAX,EAX
1000790c  fd                   STD
1000790d  03f1                 ADD ESI,ECX
1000790f  03f9                 ADD EDI,ECX
10007911  f7c703000000         TEST EDI,0x3
10007917  755f                 JNZ 0x10007978
10007919  8bd1                 MOV EDX,ECX
1000791b  83e203               AND EDX,0x3
1000791e  83ee04               SUB ESI,0x4
10007921  83ef04               SUB EDI,0x4
10007924  c1e902               SHR ECX,0x2
10007927  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10007929::switchD:
10007929  ff249530790010       JMP dword ptr [EDX*0x4 + 0x10007930]
switchD_10007929::switchdataD_10007930:
10007930  addr 1000796e
10007934  addr 10007968
10007938  addr 10007958
1000793c  addr 10007940
switchD_10007929::caseD_3:
10007940  668b4602             MOV AX,word ptr [ESI + 0x2]
10007944  66894702             MOV word ptr [EDI + 0x2],AX
10007948  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000794b  884701               MOV byte ptr [EDI + 0x1],AL
1000794e  fc                   CLD
1000794f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007952  5e                   POP ESI
10007953  5f                   POP EDI
10007954  c9                   LEAVE
10007955  c3                   RET

; ==== FUNCTION FUN_10007956 entry=10007956 sig=undefined4 __stdcall FUN_10007956(void)
10007956  8bc0                 MOV EAX,EAX
switchD_10007929::caseD_2:
10007958  668b4602             MOV AX,word ptr [ESI + 0x2]
1000795c  66894702             MOV word ptr [EDI + 0x2],AX
10007960  fc                   CLD
10007961  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007964  5e                   POP ESI
10007965  5f                   POP EDI
10007966  c9                   LEAVE
10007967  c3                   RET
switchD_10007929::caseD_1:
10007968  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000796b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10007929::caseD_0:
1000796e  fc                   CLD
1000796f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007972  5e                   POP ESI
10007973  5f                   POP EDI
10007974  c9                   LEAVE
10007975  c3                   RET

; ==== FUNCTION FUN_10007976 entry=10007976 sig=undefined4 __fastcall FUN_10007976(uint param_1, int param_2)
10007976  8bc0                 MOV EAX,EAX
10007978  4e                   DEC ESI
10007979  4f                   DEC EDI
1000797a  83f90c               CMP ECX,0xc
1000797d  7625                 JBE 0x100079a4
1000797f  f7da                 NEG EDX
10007981  83e203               AND EDX,0x3
10007984  2bca                 SUB ECX,EDX
10007986  8bc1                 MOV EAX,ECX
10007988  8bca                 MOV ECX,EDX
1000798a  f3a4                 MOVSB.REP ES:EDI,ESI
1000798c  8bc8                 MOV ECX,EAX
1000798e  83e003               AND EAX,0x3
10007991  83ee03               SUB ESI,0x3
10007994  83ef03               SUB EDI,0x3
10007997  c1e902               SHR ECX,0x2
1000799a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_1000799c::switchD:
1000799c  ff248530790010       JMP dword ptr [EAX*0x4 + 0x10007930]
; undefined 1 bytes at 100079a3
100079a4  f3a4                 MOVSB.REP ES:EDI,ESI
100079a6  fc                   CLD
100079a7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100079aa  5e                   POP ESI
100079ab  5f                   POP EDI
100079ac  c9                   LEAVE
100079ad  c3                   RET
compiler_data_100079ae:
100079ae  db[2] 

; ==== FUNCTION FUN_100079b0 entry=100079b0 sig=int __stdcall FUN_100079b0(void)
100079b0  53                   PUSH EBX
100079b1  56                   PUSH ESI
100079b2  57                   PUSH EDI
100079b3  33f6                 XOR ESI,ESI
100079b5  55                   PUSH EBP
100079b6  bf03000000           MOV EDI,0x3
100079bb  6a02                 PUSH 0x2
100079bd  e87ee3ffff           CALL 0x10005d40
100079c2  83c404               ADD ESP,0x4
100079c5  393de4a50010         CMP dword ptr [0x1000a5e4],EDI
100079cb  7e6a                 JLE 0x10007a37
100079cd  bd0c000000           MOV EBP,0xc
100079d2  8b1d50c30010         MOV EBX,dword ptr [0x1000c350]
100079d8  a1e8a50010           MOV EAX,[0x1000a5e8]
100079dd  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
100079e0  85c0                 TEST EAX,EAX
100079e2  7447                 JZ 0x10007a2b
100079e4  f6400c83             TEST byte ptr [EAX + 0xc],0x83
100079e8  740f                 JZ 0x100079f9
100079ea  50                   PUSH EAX
100079eb  e860d0ffff           CALL 0x10004a50
100079f0  83c404               ADD ESP,0x4
100079f3  83f8ff               CMP EAX,-0x1
100079f6  7401                 JZ 0x100079f9
100079f8  46                   INC ESI
100079f9  83fd50               CMP EBP,0x50
100079fc  7c2d                 JL 0x10007a2b
100079fe  a1e8a50010           MOV EAX,[0x1000a5e8]
10007a03  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10007a06  83c020               ADD EAX,0x20
10007a09  50                   PUSH EAX
10007a0a  ffd3                 CALL EBX
10007a0c  8b0de8a50010         MOV ECX,dword ptr [0x1000a5e8]
10007a12  8b1429               MOV EDX,dword ptr [ECX + EBP*0x1]
10007a15  52                   PUSH EDX
10007a16  e895e5ffff           CALL 0x10005fb0
10007a1b  83c404               ADD ESP,0x4
10007a1e  8b0de8a50010         MOV ECX,dword ptr [0x1000a5e8]
10007a24  c7042900000000       MOV dword ptr [ECX + EBP*0x1],0x0
10007a2b  83c504               ADD EBP,0x4
10007a2e  47                   INC EDI
10007a2f  3b3de4a50010         CMP EDI,dword ptr [0x1000a5e4]
10007a35  7ca1                 JL 0x100079d8
10007a37  6a02                 PUSH 0x2
10007a39  e872e3ffff           CALL 0x10005db0
10007a3e  83c404               ADD ESP,0x4
10007a41  8bc6                 MOV EAX,ESI
10007a43  5d                   POP EBP
10007a44  5f                   POP EDI
10007a45  5e                   POP ESI
10007a46  5b                   POP EBX
10007a47  c3                   RET
compiler_data_10007a48:
10007a48  db[8] 

; ==== FUNCTION __lseek_lk entry=10007a50 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
10007a50  56                   PUSH ESI
10007a51  57                   PUSH EDI
10007a52  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007a56  56                   PUSH ESI
10007a57  e844f5ffff           CALL 0x10006fa0
10007a5c  83c404               ADD ESP,0x4
10007a5f  83f8ff               CMP EAX,-0x1
10007a62  7513                 JNZ 0x10007a77
10007a64  e877f2ffff           CALL 0x10006ce0
10007a69  5f                   POP EDI
10007a6a  c70009000000         MOV dword ptr [EAX],0x9
10007a70  b8ffffffff           MOV EAX,0xffffffff
10007a75  5e                   POP ESI
10007a76  c3                   RET
10007a77  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10007a7b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007a7f  51                   PUSH ECX
10007a80  6a00                 PUSH 0x0
10007a82  52                   PUSH EDX
10007a83  50                   PUSH EAX
10007a84  ff15a8c30010         CALL dword ptr [0x1000c3a8]
10007a8a  83f8ff               CMP EAX,-0x1
10007a8d  8bf8                 MOV EDI,EAX
10007a8f  b800000000           MOV EAX,0x0
10007a94  7506                 JNZ 0x10007a9c
10007a96  ff15acc20010         CALL dword ptr [0x1000c2ac]
10007a9c  85c0                 TEST EAX,EAX
10007a9e  7411                 JZ 0x10007ab1
10007aa0  50                   PUSH EAX
10007aa1  e8baf1ffff           CALL 0x10006c60
10007aa6  83c404               ADD ESP,0x4
10007aa9  b8ffffffff           MOV EAX,0xffffffff
10007aae  5f                   POP EDI
10007aaf  5e                   POP ESI
10007ab0  c3                   RET
10007ab1  8bc6                 MOV EAX,ESI
10007ab3  83e61f               AND ESI,0x1f
10007ab6  c1e602               SHL ESI,0x2
10007ab9  83e0e7               AND EAX,0xffffffe7
10007abc  c1f803               SAR EAX,0x3
10007abf  8b8800b60010         MOV ECX,dword ptr [EAX + 0x1000b600]
10007ac5  8d04f6               LEA EAX,[ESI + ESI*0x8]
10007ac8  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
10007acd  8bc7                 MOV EAX,EDI
10007acf  5f                   POP EDI
10007ad0  5e                   POP ESI
10007ad1  c3                   RET
compiler_data_10007ad2:
10007ad2  db[14] 

; ==== FUNCTION __chsize_lk entry=10007ae0 sig=int __stdcall __chsize_lk(void)
10007ae0  b808100000           MOV EAX,0x1008
10007ae5  e8a6010000           CALL 0x10007c90
10007aea  53                   PUSH EBX
10007aeb  56                   PUSH ESI
10007aec  57                   PUSH EDI
10007aed  33db                 XOR EBX,EBX
10007aef  8bb42418100000       MOV ESI,dword ptr [ESP + 0x1018]
10007af6  55                   PUSH EBP
10007af7  6a01                 PUSH 0x1
10007af9  53                   PUSH EBX
10007afa  56                   PUSH ESI
10007afb  e850ffffff           CALL 0x10007a50
10007b00  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10007b04  83c40c               ADD ESP,0xc
10007b07  83f8ff               CMP EAX,-0x1
10007b0a  0f84f2000000         JZ 0x10007c02
10007b10  6a02                 PUSH 0x2
10007b12  53                   PUSH EBX
10007b13  56                   PUSH ESI
10007b14  e837ffffff           CALL 0x10007a50
10007b19  83c40c               ADD ESP,0xc
10007b1c  83f8ff               CMP EAX,-0x1
10007b1f  0f84dd000000         JZ 0x10007c02
10007b25  8b8c2420100000       MOV ECX,dword ptr [ESP + 0x1020]
10007b2c  8be9                 MOV EBP,ECX
10007b2e  2be8                 SUB EBP,EAX
10007b30  85ed                 TEST EBP,EBP
10007b32  7e6f                 JLE 0x10007ba3
10007b34  8d7c2418             LEA EDI,[ESP + 0x18]
10007b38  33c0                 XOR EAX,EAX
10007b3a  b900040000           MOV ECX,0x400
10007b3f  6800800000           PUSH 0x8000
10007b44  f3ab                 STOSD.REP ES:EDI
10007b46  56                   PUSH ESI
10007b47  e8d4000000           CALL 0x10007c20
10007b4c  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10007b50  83c408               ADD ESP,0x8
10007b53  b800100000           MOV EAX,0x1000
10007b58  3be8                 CMP EBP,EAX
10007b5a  7d02                 JGE 0x10007b5e
10007b5c  8bc5                 MOV EAX,EBP
10007b5e  50                   PUSH EAX
10007b5f  8d44241c             LEA EAX,[ESP + 0x1c]
10007b63  50                   PUSH EAX
10007b64  56                   PUSH ESI
10007b65  e856f6ffff           CALL 0x100071c0
10007b6a  83c40c               ADD ESP,0xc
10007b6d  8bf8                 MOV EDI,EAX
10007b6f  83ffff               CMP EDI,-0x1
10007b72  7408                 JZ 0x10007b7c
10007b74  2bef                 SUB EBP,EDI
10007b76  85ed                 TEST EBP,EBP
10007b78  7fd9                 JG 0x10007b53
10007b7a  eb17                 JMP 0x10007b93
10007b7c  e86ff1ffff           CALL 0x10006cf0
10007b81  833805               CMP dword ptr [EAX],0x5
10007b84  750b                 JNZ 0x10007b91
10007b86  e855f1ffff           CALL 0x10006ce0
10007b8b  c7000d000000         MOV dword ptr [EAX],0xd
10007b91  8bdf                 MOV EBX,EDI
10007b93  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007b97  50                   PUSH EAX
10007b98  56                   PUSH ESI
10007b99  e882000000           CALL 0x10007c20
10007b9e  83c408               ADD ESP,0x8
10007ba1  eb42                 JMP 0x10007be5
10007ba3  7d40                 JGE 0x10007be5
10007ba5  6a00                 PUSH 0x0
10007ba7  51                   PUSH ECX
10007ba8  56                   PUSH ESI
10007ba9  e8a2feffff           CALL 0x10007a50
10007bae  83c40c               ADD ESP,0xc
10007bb1  56                   PUSH ESI
10007bb2  e8e9f3ffff           CALL 0x10006fa0
10007bb7  83c404               ADD ESP,0x4
10007bba  50                   PUSH EAX
10007bbb  ff15acc30010         CALL dword ptr [0x1000c3ac]
10007bc1  83f801               CMP EAX,0x1
10007bc4  1bdb                 SBB EBX,EBX
10007bc6  83fbff               CMP EBX,-0x1
10007bc9  751a                 JNZ 0x10007be5
10007bcb  e810f1ffff           CALL 0x10006ce0
10007bd0  c7000d000000         MOV dword ptr [EAX],0xd
10007bd6  e815f1ffff           CALL 0x10006cf0
10007bdb  8bf8                 MOV EDI,EAX
10007bdd  ff15acc20010         CALL dword ptr [0x1000c2ac]
10007be3  8907                 MOV dword ptr [EDI],EAX
10007be5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007be9  6a00                 PUSH 0x0
10007beb  50                   PUSH EAX
10007bec  56                   PUSH ESI
10007bed  e85efeffff           CALL 0x10007a50
10007bf2  83c40c               ADD ESP,0xc
10007bf5  8bc3                 MOV EAX,EBX
10007bf7  5d                   POP EBP
10007bf8  5f                   POP EDI
10007bf9  5e                   POP ESI
10007bfa  5b                   POP EBX
10007bfb  81c408100000         ADD ESP,0x1008
10007c01  c3                   RET
10007c02  b8ffffffff           MOV EAX,0xffffffff
10007c07  5d                   POP EBP
10007c08  5f                   POP EDI
10007c09  5e                   POP ESI
10007c0a  5b                   POP EBX
10007c0b  81c408100000         ADD ESP,0x1008
10007c11  c3                   RET
compiler_data_10007c12:
10007c12  db[14] 

; ==== FUNCTION FUN_10007c20 entry=10007c20 sig=int __cdecl FUN_10007c20(uint param_1, int param_2)
10007c20  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007c24  53                   PUSH EBX
10007c25  8bc1                 MOV EAX,ECX
10007c27  83e11f               AND ECX,0x1f
10007c2a  c1e102               SHL ECX,0x2
10007c2d  83e0e7               AND EAX,0xffffffe7
10007c30  c1f803               SAR EAX,0x3
10007c33  8d1cc9               LEA EBX,[ECX + ECX*0x8]
10007c36  8b9000b60010         MOV EDX,dword ptr [EAX + 0x1000b600]
10007c3c  8d441a04             LEA EAX,[EDX + EBX*0x1 + 0x4]
10007c40  33db                 XOR EBX,EBX
10007c42  8a10                 MOV DL,byte ptr [EAX]
10007c44  8aca                 MOV CL,DL
10007c46  80e180               AND CL,0x80
10007c49  8ad9                 MOV BL,CL
10007c4b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10007c4f  81f900800000         CMP ECX,0x8000
10007c55  7505                 JNZ 0x10007c5c
10007c57  80e27f               AND DL,0x7f
10007c5a  eb0b                 JMP 0x10007c67
10007c5c  81f900400000         CMP ECX,0x4000
10007c62  7516                 JNZ 0x10007c7a
10007c64  80ca80               OR DL,0x80
10007c67  8810                 MOV byte ptr [EAX],DL
10007c69  83fb01               CMP EBX,0x1
10007c6c  1bc0                 SBB EAX,EAX
10007c6e  5b                   POP EBX
10007c6f  2500400000           AND EAX,0x4000
10007c74  0500400000           ADD EAX,0x4000
10007c79  c3                   RET
10007c7a  e861f0ffff           CALL 0x10006ce0
10007c7f  5b                   POP EBX
10007c80  c70016000000         MOV dword ptr [EAX],0x16
10007c86  b8ffffffff           MOV EAX,0xffffffff
10007c8b  c3                   RET
compiler_data_10007c8c:
10007c8c  db[4] 

; ==== FUNCTION FUN_10007c90 entry=10007c90 sig=undefined __stdcall FUN_10007c90(void)
10007c90  51                   PUSH ECX
10007c91  3d00100000           CMP EAX,0x1000
10007c96  8d4c2408             LEA ECX,[ESP + 0x8]
10007c9a  7214                 JC 0x10007cb0
10007c9c  81e900100000         SUB ECX,0x1000
10007ca2  2d00100000           SUB EAX,0x1000
10007ca7  8501                 TEST dword ptr [ECX],EAX
10007ca9  3d00100000           CMP EAX,0x1000
10007cae  73ec                 JNC 0x10007c9c
10007cb0  2bc8                 SUB ECX,EAX
10007cb2  8bc4                 MOV EAX,ESP
10007cb4  8501                 TEST dword ptr [ECX],EAX
10007cb6  8be1                 MOV ESP,ECX
10007cb8  8b08                 MOV ECX,dword ptr [EAX]
10007cba  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10007cbd  50                   PUSH EAX
10007cbe  c3                   RET
compiler_data_10007cbf:
10007cbf  db[1] 

; ==== FUNCTION FUN_10007cc0 entry=10007cc0 sig=char * __cdecl FUN_10007cc0(char * param_1, char * param_2, int param_3)
10007cc0  55                   PUSH EBP
10007cc1  8bec                 MOV EBP,ESP
10007cc3  57                   PUSH EDI
10007cc4  56                   PUSH ESI
10007cc5  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10007cc8  8bd7                 MOV EDX,EDI
10007cca  33c0                 XOR EAX,EAX
10007ccc  83c9ff               OR ECX,0xffffffff
10007ccf  f2ae                 SCASB.REPNE ES:EDI
10007cd1  4f                   DEC EDI
10007cd2  8bf7                 MOV ESI,EDI
10007cd4  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10007cd7  57                   PUSH EDI
10007cd8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10007cdb  f2ae                 SCASB.REPNE ES:EDI
10007cdd  7501                 JNZ 0x10007ce0
10007cdf  41                   INC ECX
10007ce0  2b4d10               SUB ECX,dword ptr [EBP + 0x10]
10007ce3  f7d9                 NEG ECX
10007ce5  8bfe                 MOV EDI,ESI
10007ce7  5e                   POP ESI
10007ce8  f3a4                 MOVSB.REP ES:EDI,ESI
10007cea  aa                   STOSB ES:EDI
10007ceb  8bc2                 MOV EAX,EDX
10007ced  5e                   POP ESI
10007cee  5f                   POP EDI
10007cef  c9                   LEAVE
10007cf0  c3                   RET
compiler_data_10007cf1:
10007cf1  db[15] 

; ==== FUNCTION FUN_10007d00 entry=10007d00 sig=undefined8 __stdcall FUN_10007d00(uint param_1, uint param_2, uint param_3, uint param_4)
10007d00  53                   PUSH EBX
10007d01  56                   PUSH ESI
10007d02  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007d06  0bc0                 OR EAX,EAX
10007d08  7518                 JNZ 0x10007d22
10007d0a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10007d0e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007d12  33d2                 XOR EDX,EDX
10007d14  f7f1                 DIV ECX
10007d16  8bd8                 MOV EBX,EAX
10007d18  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007d1c  f7f1                 DIV ECX
10007d1e  8bd3                 MOV EDX,EBX
10007d20  eb41                 JMP 0x10007d63
10007d22  8bc8                 MOV ECX,EAX
10007d24  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10007d28  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007d2c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007d30  d1e9                 SHR ECX,0x1
10007d32  d1db                 RCR EBX,0x1
10007d34  d1ea                 SHR EDX,0x1
10007d36  d1d8                 RCR EAX,0x1
10007d38  0bc9                 OR ECX,ECX
10007d3a  75f4                 JNZ 0x10007d30
10007d3c  f7f3                 DIV EBX
10007d3e  8bf0                 MOV ESI,EAX
10007d40  f7642418             MUL dword ptr [ESP + 0x18]
10007d44  8bc8                 MOV ECX,EAX
10007d46  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007d4a  f7e6                 MUL ESI
10007d4c  03d1                 ADD EDX,ECX
10007d4e  720e                 JC 0x10007d5e
10007d50  3b542410             CMP EDX,dword ptr [ESP + 0x10]
10007d54  7708                 JA 0x10007d5e
10007d56  7207                 JC 0x10007d5f
10007d58  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
10007d5c  7601                 JBE 0x10007d5f
10007d5e  4e                   DEC ESI
10007d5f  33d2                 XOR EDX,EDX
10007d61  8bc6                 MOV EAX,ESI
10007d63  5e                   POP ESI
10007d64  5b                   POP EBX
10007d65  c21000               RET 0x10

; ==== FUNCTION __break entry=10007d68 sig=noreturn undefined __stdcall __break(void)
10007d68  cc                   INT3

; ==== FUNCTION __break entry=10007d69 sig=noreturn undefined __stdcall __break(void)
10007d69  cc                   INT3

; ==== FUNCTION __break entry=10007d6a sig=noreturn undefined __stdcall __break(void)
10007d6a  cc                   INT3

; ==== FUNCTION __break entry=10007d6b sig=noreturn undefined __stdcall __break(void)
10007d6b  cc                   INT3

; ==== FUNCTION __break entry=10007d6c sig=noreturn undefined __stdcall __break(void)
10007d6c  cc                   INT3

; ==== FUNCTION __break entry=10007d6d sig=noreturn undefined __stdcall __break(void)
10007d6d  cc                   INT3

; ==== FUNCTION __break entry=10007d6e sig=noreturn undefined __stdcall __break(void)
10007d6e  cc                   INT3

; ==== FUNCTION __break entry=10007d6f sig=noreturn undefined __stdcall __break(void)
10007d6f  cc                   INT3

; ==== FUNCTION FUN_10007d70 entry=10007d70 sig=undefined8 __stdcall FUN_10007d70(uint param_1, uint param_2, uint param_3, uint param_4)
10007d70  53                   PUSH EBX
10007d71  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007d75  0bc0                 OR EAX,EAX
10007d77  7518                 JNZ 0x10007d91
10007d79  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007d7d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007d81  33d2                 XOR EDX,EDX
10007d83  f7f1                 DIV ECX
10007d85  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007d89  f7f1                 DIV ECX
10007d8b  8bc2                 MOV EAX,EDX
10007d8d  33d2                 XOR EDX,EDX
10007d8f  eb50                 JMP 0x10007de1

; ==== FUNCTION FUN_10007d91 entry=10007d91 sig=undefined8 __stdcall FUN_10007d91(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
10007d91  8bc8                 MOV ECX,EAX
10007d93  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007d97  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10007d9b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007d9f  d1e9                 SHR ECX,0x1
10007da1  d1db                 RCR EBX,0x1
10007da3  d1ea                 SHR EDX,0x1
10007da5  d1d8                 RCR EAX,0x1
10007da7  0bc9                 OR ECX,ECX
10007da9  75f4                 JNZ 0x10007d9f
10007dab  f7f3                 DIV EBX
10007dad  8bc8                 MOV ECX,EAX
10007daf  f7642414             MUL dword ptr [ESP + 0x14]
10007db3  91                   XCHG EAX,ECX
10007db4  f7642410             MUL dword ptr [ESP + 0x10]
10007db8  03d1                 ADD EDX,ECX
10007dba  720e                 JC 0x10007dca
10007dbc  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
10007dc0  7708                 JA 0x10007dca
10007dc2  720e                 JC 0x10007dd2
10007dc4  3b442408             CMP EAX,dword ptr [ESP + 0x8]
10007dc8  7608                 JBE 0x10007dd2
10007dca  2b442410             SUB EAX,dword ptr [ESP + 0x10]
10007dce  1b542414             SBB EDX,dword ptr [ESP + 0x14]
10007dd2  2b442408             SUB EAX,dword ptr [ESP + 0x8]
10007dd6  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
10007dda  f7da                 NEG EDX
10007ddc  f7d8                 NEG EAX
10007dde  83da00               SBB EDX,0x0
10007de1  5b                   POP EBX
10007de2  c21000               RET 0x10

; ==== FUNCTION __break entry=10007de5 sig=noreturn undefined __stdcall __break(void)
10007de5  cc                   INT3

; ==== FUNCTION __break entry=10007de6 sig=noreturn undefined __stdcall __break(void)
10007de6  cc                   INT3

; ==== FUNCTION __break entry=10007de7 sig=noreturn undefined __stdcall __break(void)
10007de7  cc                   INT3

; ==== FUNCTION __break entry=10007de8 sig=noreturn undefined __stdcall __break(void)
10007de8  cc                   INT3

; ==== FUNCTION __break entry=10007de9 sig=noreturn undefined __stdcall __break(void)
10007de9  cc                   INT3

; ==== FUNCTION __break entry=10007dea sig=noreturn undefined __stdcall __break(void)
10007dea  cc                   INT3

; ==== FUNCTION __break entry=10007deb sig=noreturn undefined __stdcall __break(void)
10007deb  cc                   INT3

; ==== FUNCTION __break entry=10007dec sig=noreturn undefined __stdcall __break(void)
10007dec  cc                   INT3

; ==== FUNCTION __break entry=10007ded sig=noreturn undefined __stdcall __break(void)
10007ded  cc                   INT3

; ==== FUNCTION __break entry=10007dee sig=noreturn undefined __stdcall __break(void)
10007dee  cc                   INT3

; ==== FUNCTION __break entry=10007def sig=noreturn undefined __stdcall __break(void)
10007def  cc                   INT3

; ==== FUNCTION FUN_10007df0 entry=10007df0 sig=undefined __stdcall FUN_10007df0(void)
10007df0  6a02                 PUSH 0x2
10007df2  e8b9caffff           CALL 0x100048b0
10007df7  83c404               ADD ESP,0x4
10007dfa  c3                   RET
compiler_data_10007dfb:
10007dfb  db[1] 

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_8 entry=10007dfc sig=undefined SMapLS_IP_EBP_8(void)
10007dfc  ff25d8c20010         JMP dword ptr [0x1000c2d8]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_8 entry=10007e02 sig=undefined SUnMapLS_IP_EBP_8(void)
10007e02  ff25dcc20010         JMP dword ptr [0x1000c2dc]

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_12 entry=10007e08 sig=undefined SMapLS_IP_EBP_12(void)
10007e08  ff25e0c20010         JMP dword ptr [0x1000c2e0]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_12 entry=10007e0e sig=undefined SUnMapLS_IP_EBP_12(void)
10007e0e  ff25e4c20010         JMP dword ptr [0x1000c2e4]

; ==== FUNCTION KERNEL32.DLL::ThunkConnect32 entry=10007e14 sig=undefined ThunkConnect32(void)
10007e14  ff25e8c20010         JMP dword ptr [0x1000c2e8]

; ==== FUNCTION KERNEL32.DLL::K32Thk1632Prolog entry=10007e1a sig=undefined K32Thk1632Prolog(void)
10007e1a  ff25ecc20010         JMP dword ptr [0x1000c2ec]

; ==== FUNCTION KERNEL32.DLL::K32Thk1632Epilog entry=10007e20 sig=undefined K32Thk1632Epilog(void)
10007e20  ff25f0c20010         JMP dword ptr [0x1000c2f0]

; ==== FUNCTION KERNEL32.DLL::MapSLFix entry=10007e26 sig=undefined MapSLFix(void)
10007e26  ff25f4c20010         JMP dword ptr [0x1000c2f4]

; ==== FUNCTION KERNEL32.DLL::UnMapSLFixArray entry=10007e2c sig=undefined UnMapSLFixArray(void)
10007e2c  ff25f8c20010         JMP dword ptr [0x1000c2f8]

; ==== FUNCTION VERSION.DLL::VerQueryValueA entry=10007e32 sig=BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
10007e32  ff2504c40010         JMP dword ptr [0x1000c404]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoA entry=10007e38 sig=BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
10007e38  ff2500c40010         JMP dword ptr [0x1000c400]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoSizeA entry=10007e3e sig=DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
10007e3e  ff2508c40010         JMP dword ptr [0x1000c408]

; ==== FUNCTION DSETUP.DLL::DirectXSetupIsJapanNec entry=10007e44 sig=undefined DirectXSetupIsJapanNec(void)
10007e44  ff2580c20010         JMP dword ptr [0x1000c280]

; ==== FUNCTION DSETUP.DLL::DirectXSetupCallback entry=10007e4a sig=undefined DirectXSetupCallback(void)
10007e4a  ff2574c20010         JMP dword ptr [0x1000c274]

; ==== FUNCTION DSETUP.DLL::DirectXLoadString entry=10007e50 sig=undefined DirectXLoadString(void)
10007e50  ff2578c20010         JMP dword ptr [0x1000c278]

; ==== FUNCTION DSETUP.DLL::DirectXSetupGetFileVersion entry=10007e56 sig=undefined DirectXSetupGetFileVersion(void)
10007e56  ff257cc20010         JMP dword ptr [0x1000c27c]
; undefined 4 bytes at 10007e5c
10007e60  IMAGE_DIRECTORY_ENTRY_EXPORT 
10007e88  ibo32 100034e0
10007e8c  ibo32 10003260
10007e90  ibo32 10002bc0
10007e94  ibo32 10008660
10007e98  ibo32 100085fc
10007e9c  ibo32 10007ec7
10007ea0  ibo32 10007ecf
10007ea4  ibo32 10007ee9
10007ea8  ibo32 10007ef7
10007eac  ibo32 10007f0b
10007eb0  dw 0h
10007eb2  dw 1h
10007eb4  dw 2h
10007eb6  dw 3h
10007eb8  dw 4h
10007eba  ds "DSETUP32.dll"
10007ec7  ds "DllMain"
10007ecf  ds "iDirectXDeviceDriverSetup"
10007ee9  ds "iDirectXSetup"
10007ef7  ds "thk1632_ThunkData32"
10007f0b  ds "thk3216_ThunkData32"
; undefined 273 bytes at 10007f1f
10008030  ds "dplaydx2"
; undefined 3 bytes at 10008039
1000803c  ds "dplay"
; undefined 14 bytes at 10008042
10008050  ds "dsound"
; undefined 1 bytes at 10008057
10008058  ds "ddraw"
; undefined 2 bytes at 1000805e
10008060  ds "dxver"
; undefined 2 bytes at 10008066
10008068  ds "dpsocket.dll"
; undefined 3 bytes at 10008075
10008078  ds "reality.inf"
10008084  ds "rl40f.sym"
; undefined 2 bytes at 1000808e
10008090  ds "rl40f.dll"
; undefined 2 bytes at 1000809a
1000809c  ds "rld3df.dll"
; undefined 1 bytes at 100080a7
100080a8  ds "rl21ff.dll"
; undefined 1 bytes at 100080b3
100080b4  ds "d3drm40f.dll"
; undefined 3 bytes at 100080c1
100080c4  ds "d3d40f.dll"
; undefined 1 bytes at 100080cf
100080d0  undefined4 00000000h
100080d4  undefined4 00000000h
100080d8  addr 100080c4
100080dc  addr 100080b4
100080e0  addr 100080a8
100080e4  addr 1000809c
100080e8  addr 10008090
100080ec  addr 10008084
100080f0  addr 10008078
100080f4  addr 10008068
100080f8  addr 10008060
100080fc  addr 10008058
10008100  addr 10008050
10008104  addr 1000804c
10008108  addr 10008044
1000810c  addr 1000803c
10008110  addr 10008030
10008114  ds "\\directx\\setup\\"
10008124  ds "ProgramFilesDir"
10008134  ds "Software\\Microsoft\\Windows\\CurrentVersion"
; undefined 98 bytes at 1000815e
100081c0  ds "DRIVERS\\"
; undefined 3 bytes at 100081c9
100081cc  ds "DIRECTX\\"
; undefined 3 bytes at 100081d5
100081d8  ds "\\DirectX\\"
; undefined 2 bytes at 100081e2
100081e4  ds "DirectX"
100081ec  ds "\\Help\\"
; undefined 1 bytes at 100081f3
100081f4  ds "VMM32\\"
; undefined 1 bytes at 100081fb
100081fc  ds "%d-%02d-%02d"
; undefined 3 bytes at 10008209
1000820c  ds "New Media Corporation"
; undefined 2 bytes at 10008222
10008224  ds "\\StringFileInfo\\040904E4\\CompanyName"
; undefined 7 bytes at 10008249
10008250  ds "\\VJOYD.VXD"
; undefined 1 bytes at 1000825b
1000825c  ds "SYSTEM"
; undefined 1 bytes at 10008263
10008264  ds "SHARED"
; undefined 1 bytes at 1000826b
1000826c  ds "rename"
; undefined 5 bytes at 10008273
10008278  ds "msanalog.vxd"
; undefined 3 bytes at 10008285
10008288  ds "VMCPD.NEC"
; undefined 2 bytes at 10008292
10008294  ds "VMCPD.X86"
; undefined 30 bytes at 1000829e
100082bc  ds "directx\\msanalog.vxd"
; undefined 3 bytes at 100082d1
100082d4  ds "directx\\vjoyd.vxd"
; undefined 2 bytes at 100082e6
100082e8  ds "vjoyd.vxd"
; undefined 2 bytes at 100082f2
100082f4  ds "UninstallString"
10008304  ds "\\directx\\setup\\dxsetup.exe"
; undefined 1 bytes at 1000831f
10008320  ds "DisplayName"
1000832c  ds "DirectXDrivers"
; undefined 1 bytes at 1000833b
1000833c  ds "Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall"
10008370  ds "[DirectX Setup Subsection]"
; undefined 1 bytes at 1000838b
1000838c  ds "[DirectX DirectSound VMM Subsection]"
; undefined 3 bytes at 100083b1
100083b4  ds "[DirectX Help Subsection]"
; undefined 2 bytes at 100083ce
100083d0  ds "[DirectX DirectInput Subsection]"
; undefined 3 bytes at 100083f1
100083f4  ds "[DirectX DirectPlay Subsection]"
10008414  ds "[DirectX DirectSound Subsection]"
; undefined 3 bytes at 10008435
10008438  ds "[DirectX DirectDraw Subsection]"
10008458  ds "[DirectX Direct3D Subsection]"
; undefined 2 bytes at 10008476
10008478  ds "[DirectX Subsection]"
; undefined 3 bytes at 1000848d
10008490  ds "directx.inf"
; undefined 4 bytes at 1000849c
100084a0  ds "%s%s%s"
; undefined 21 bytes at 100084a7
100084bc  ds "%s\\%s"
; undefined 2 bytes at 100084c2
100084c4  ds "dpserial.dll"
; undefined 3 bytes at 100084d1
100084d4  ds "dpwsock.dll"
100084e0  ds "dplay.dll"
; undefined 2 bytes at 100084ea
100084ec  ds "MEDIA"
; undefined 2 bytes at 100084f2
100084f4  ds "Display"
100084fc  ds "WININIT"
10008504  ds "wininit.ini"
10008510  ds "language"
; undefined 3 bytes at 10008519
1000851c  ds "platform"
; undefined 11 bytes at 10008525
10008530  ds "drivers.ddb"
1000853c  ds "version"
10008544  ds "4.05.00.0155"
; undefined 3 bytes at 10008551
10008554  ds "Version"
1000855c  ds "software\\microsoft\\directx"
; undefined 1 bytes at 10008577
10008578  ds "verinfo"
10008580  ds "msdsound.inf"
; undefined 3 bytes at 1000858d
10008590  ds "msddraw.inf"
1000859c  ds "drvdata.bin"
100085a8  ds "drvidx.bin"
; undefined 1 bytes at 100085b3
100085b4  ds "system"
; undefined 1 bytes at 100085bb
100085bc  ds "DisplChar"
; undefined 2 bytes at 100085c6
100085c8  ds "msbatch.inf"
100085d4  ds "\\INF\\"
; undefined 2 bytes at 100085da
100085dc  ds "dsetup16.dll"
; undefined 3 bytes at 100085e9
100085ec  ds "dsetup32.dll"
; undefined 207 bytes at 100085f9
100086c8  undefined1 4Dh
100086c9  undefined1 5Ah
; undefined 78 bytes at 100086ca
10008718  undefined4 38313236h
1000871c  ds "6C40-B507-11CF-B218-08002B3638A6"
; undefined 11 bytes at 1000873d
10008748  undefined4 00000000h
1000874c  undefined4 00000000h
; undefined 4 bytes at 10008750
10008754  addr 10004c60
10008758  undefined4 00000000h
1000875c  undefined4 00000000h
10008760  ds "IsTNT"
; undefined 2 bytes at 10008766
10008768  ds "kernel32.dll"
; undefined 3 bytes at 10008775
10008778  undefined4 00000000h
1000877c  undefined4 00000000h
; undefined 48 bytes at 10008780
100087b0  undefined1 00h
; undefined 3 bytes at 100087b1
100087b4  undefined4 00000000h
100087b8  undefined4 FFFFFFFFh
; undefined 8 bytes at 100087bc
100087c4  undefined1 00h
; undefined 35 bytes at 100087c5
100087e8  undefined4 00000000h
100087ec  undefined1 00h
; undefined 255 bytes at 100087ed
100088ec  undefined4 00000000h
; undefined 8 bytes at 100088f0
100088f8  undefined4 00000000h
100088fc  undefined4 00000000h
10008900  undefined4 00000000h
10008904  undefined4 00000000h
10008908  undefined1 01h
10008909  undefined1 02h
; undefined 6 bytes at 1000890a
10008910  undefined4 000003A4h
; undefined 44 bytes at 10008914
10008940  undefined4 000003A8h
; undefined 192 bytes at 10008944
10008a04  undefined4 00000000h
10008a08  ds "runtime error "
; undefined 4 bytes at 10008a18
10008a1c  ds "TLOSS error\r\n"
10008a2c  ds "SING error\r\n"
10008a3c  ds "DOMAIN error\r\n"
10008a4c  ds "R6027\r\n- not enough space for lowio initialization\r\n"
10008a84  ds "R6026\r\n- not enough space for stdio initialization\r\n"
10008abc  ds "R6025\r\n- pure virtual function call\r\n"
10008ae4  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
10008b1c  ds "R6019\r\n- unable to open console device\r\n"
10008b48  ds "R6018\r\n- unexpected heap error\r\n"
10008b6c  ds "R6017\r\n- unexpected multithread lock error\r\n"
10008b9c  ds "R6016\r\n- not enough space for thread data\r\n"
10008bc8  ds "\r\nabnormal program termination\r\n"
10008bec  ds "R6009\r\n- not enough space for environment\r\n"
10008c18  ds "R6008\r\n- not enough space for arguments\r\n"
10008c44  ds "R6002\r\n- floating point not loaded\r\n"
; undefined 4 bytes at 10008c6c
10008c70  undefined4 00000002h
; undefined 4 bytes at 10008c74
10008c78  undefined4 00000008h
; undefined 4 bytes at 10008c7c
10008c80  undefined4 00000009h
10008c84  addr 10008bec
; undefined 112 bytes at 10008c88
10008cf8  undefined4 00000000h
10008cfc  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 10008d21
10008d24  undefined4 00000A0Ah
10008d28  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 10008d44
10008d48  ds "<program name unknown>"
10008d60  addr 10008d6a
10008d64  addr 10008d6a
; undefined 516 bytes at 10008d68
10008f6c  undefined4 00000001h
; undefined 8 bytes at 10008f70
10008f78  undefined4 00000000h
10008f7c  addr 1000a598
; undefined 28 bytes at 10008f80
10008f9c  addr 1000a580
; undefined 12 bytes at 10008fa0
10008fac  addr 1000a5b0
; undefined 12 bytes at 10008fb0
10008fbc  addr 1000a5c8
; undefined 264 bytes at 10008fc0
100090c8  undefined4 00000000h
; undefined 12 bytes at 100090cc
100090d8  undefined4 00000000h
100090dc  undefined4 00000000h
100090e0  undefined4 00000000h
100090e4  undefined4 00000000h
100090e8  ds "GetLastActivePopup"
; undefined 1 bytes at 100090fb
100090fc  ds "GetActiveWindow"
1000910c  ds "MessageBoxA"
10009118  ds "user32.dll"
; undefined 5 bytes at 10009123
10009128  undefined4 00000000h
; undefined 12 bytes at 1000912c
10009138  addr 1000a5f0
; undefined 12 bytes at 1000913c
10009148  undefined4 00000000h
; undefined 28 bytes at 1000914c
10009168  undefined4 00000001h
; undefined 596 bytes at 1000916c
100093c0  undefined4 00000001h
; undefined 4 bytes at 100093c4
100093c8  undefined4 00000002h
100093cc  undefined4 00000002h
; undefined 344 bytes at 100093d0
10009528  undefined4 00000000h
1000952c  undefined4 00000000h
10009530  undefined4 00000000h
; undefined 4 bytes at 10009534
10009538  ds "Assertion failed: %s, file %s, line %d\n"
10009560  addr 10008d44
10009564  addr 10009534
10009568  addr 10008d24
; undefined 28 bytes at 1000956c
10009588  unicode u"(null)"
; undefined 2 bytes at 10009596
10009598  ds "(null)"
; undefined 1 bytes at 1000959f
100095a0  addr 10009598
100095a4  addr 10009588
100095a8  addr 10007df0
100095ac  addr 10007df0
100095b0  addr 10007df0
100095b4  addr 10007df0
100095b8  addr 10007df0
100095bc  addr 10007df0
; undefined 2976 bytes at 100095c0
1000a160  undefined1 00h
1000a161  undefined1 00h
; undefined 258 bytes at 1000a162
1000a264  undefined4 00000000h
; undefined 888 bytes at 1000a268
1000a5e0  undefined4 00000000h
1000a5e4  undefined4 00000000h
1000a5e8  undefined4 00000000h
; undefined 4100 bytes at 1000a5ec
1000b5f0  undefined4 00000000h
; undefined 12 bytes at 1000b5f4
1000b600  undefined4 00000000h
1000b604  undefined4 00000000h
; undefined 248 bytes at 1000b608
1000b700  undefined4 00000000h
1000b704  undefined4 00000000h
1000b708  undefined4 00000000h
1000b70c  undefined4 00000000h
1000b710  undefined4 00000000h
1000b714  undefined4 00000000h
1000c000  ddw C0D0h
1000c004  ddw 0h
1000c008  ddw 0h
1000c00c  ddw CA1Ah
1000c010  ddw C288h
1000c014  ddw C22Ch
1000c018  ddw 0h
1000c01c  ddw 0h
1000c020  ddw CA40h
1000c024  ddw C3E4h
1000c028  ddw C0A0h
1000c02c  ddw 0h
1000c030  ddw 0h
1000c034  ddw CAAEh
1000c038  ddw C258h
1000c03c  ddw C238h
1000c040  ddw 0h
1000c044  ddw 0h
1000c048  ddw CAEEh
1000c04c  ddw C3F0h
1000c050  ddw C248h
1000c054  ddw 0h
1000c058  ddw 0h
1000c05c  ddw CB3Ah
1000c060  ddw C400h
1000c064  ddw C0BCh
1000c068  ddw 0h
1000c06c  ddw 0h
1000c070  ddw CB46h
1000c074  ddw C274h
; undefined 40 bytes at 1000c078
1000c0a0  ddw CA9Eh
1000c0a4  ddw CA8Eh
1000c0a8  ddw CA7Ch
1000c0ac  ddw CA6Eh
1000c0b0  ddw CA5Ah
1000c0b4  ddw CA4Ch
; undefined 4 bytes at 1000c0b8
1000c0bc  ddw 8000000Ch
1000c0c0  ddw 8000000Eh
1000c0c4  ddw 8000000Dh
1000c0c8  ddw 80000007h
; undefined 4 bytes at 1000c0cc
1000c0d0  ddw C4FEh
1000c0d4  ddw C50Ch
1000c0d8  ddw C51Ah
1000c0dc  ddw C4E8h
1000c0e0  ddw C532h
1000c0e4  ddw C54Ch
1000c0e8  ddw C55Ah
1000c0ec  ddw C566h
1000c0f0  ddw C572h
1000c0f4  ddw C580h
1000c0f8  ddw C590h
1000c0fc  ddw C59Ch
1000c100  ddw C5BAh
1000c104  ddw C5D0h
1000c108  ddw C5E4h
1000c10c  ddw C5F0h
1000c110  ddw C5FEh
1000c114  ddw C616h
1000c118  ddw C62Ch
1000c11c  ddw C648h
1000c120  ddw C664h
1000c124  ddw C676h
1000c128  ddw C68Ah
1000c12c  ddw C69Eh
1000c130  ddw C6B4h
1000c134  ddw C6C6h
1000c138  ddw C6DAh
1000c13c  ddw C6EEh
1000c140  ddw C6FAh
1000c144  ddw C70Ch
1000c148  ddw C71Ch
1000c14c  ddw C732h
1000c150  ddw C740h
1000c154  ddw C752h
1000c158  ddw C762h
1000c15c  ddw C774h
1000c160  ddw C786h
1000c164  ddw C794h
1000c168  ddw C4B0h
1000c16c  ddw C4DCh
1000c170  ddw C7C6h
1000c174  ddw C7D2h
1000c178  ddw C4A4h
1000c17c  ddw C7ECh
1000c180  ddw C410h
1000c184  ddw C808h
1000c188  ddw C816h
1000c18c  ddw C828h
1000c190  ddw C836h
1000c194  ddw C846h
1000c198  ddw C858h
1000c19c  ddw C870h
1000c1a0  ddw C87Ch
1000c1a4  ddw C886h
1000c1a8  ddw C892h
1000c1ac  ddw C8ACh
1000c1b0  ddw C8C2h
1000c1b4  ddw C8DAh
1000c1b8  ddw C8F4h
1000c1bc  ddw C90Eh
1000c1c0  ddw C924h
1000c1c4  ddw C930h
1000c1c8  ddw C94Ch
1000c1cc  ddw C964h
1000c1d0  ddw C97Ch
1000c1d4  ddw C988h
1000c1d8  ddw C994h
1000c1dc  ddw C9A4h
1000c1e0  ddw C9B6h
1000c1e4  ddw C9C8h
1000c1e8  ddw C9D4h
1000c1ec  ddw C9E4h
1000c1f0  ddw C9F8h
1000c1f4  ddw CA0Ah
1000c1f8  ddw C4C4h
1000c1fc  ddw C494h
1000c200  ddw C7DCh
1000c204  ddw C47Ch
1000c208  ddw C466h
1000c20c  ddw C45Ah
1000c210  ddw C44Eh
1000c214  ddw C43Ah
1000c218  ddw C426h
1000c21c  ddw C7A2h
1000c220  ddw C7B8h
1000c224  ddw C7FAh
; undefined 4 bytes at 1000c228
1000c22c  ddw CA34h
1000c230  ddw CA28h
; undefined 4 bytes at 1000c234
1000c238  ddw CADEh
1000c23c  ddw CACAh
1000c240  ddw CABCh
; undefined 4 bytes at 1000c244
1000c248  ddw CB0Ah
1000c24c  ddw CAF8h
1000c250  ddw CB20h
; undefined 4 bytes at 1000c254
1000c258  addr 0000ca9e
1000c25c  addr 0000ca8e
1000c260  addr 0000ca7c
1000c264  addr 0000ca6e
1000c268  addr 0000ca5a
1000c26c  addr 0000ca4c
; undefined 4 bytes at 1000c270
1000c274  addr 8000000c
1000c278  addr 8000000e
1000c27c  addr 8000000d
1000c280  addr 80000007
; undefined 4 bytes at 1000c284
1000c288  addr 0000c4fe
1000c28c  addr 0000c50c
1000c290  addr 0000c51a
1000c294  addr 0000c4e8
1000c298  addr 0000c532
1000c29c  addr 0000c54c
1000c2a0  addr 0000c55a
1000c2a4  addr 0000c566
1000c2a8  addr 0000c572
1000c2ac  addr 0000c580
1000c2b0  addr 0000c590
1000c2b4  addr 0000c59c
1000c2b8  addr 0000c5ba
1000c2bc  addr 0000c5d0
1000c2c0  addr 0000c5e4
1000c2c4  addr 0000c5f0
1000c2c8  addr 0000c5fe
1000c2cc  addr 0000c616
1000c2d0  addr 0000c62c
1000c2d4  addr 0000c648
1000c2d8  addr 0000c664
1000c2dc  addr 0000c676
1000c2e0  addr 0000c68a
1000c2e4  addr 0000c69e
1000c2e8  addr 0000c6b4
1000c2ec  addr 0000c6c6
1000c2f0  addr 0000c6da
1000c2f4  addr 0000c6ee
1000c2f8  addr 0000c6fa
1000c2fc  addr 0000c70c
1000c300  addr 0000c71c
1000c304  addr 0000c732
1000c308  addr 0000c740
1000c30c  addr 0000c752
1000c310  addr 0000c762
1000c314  addr 0000c774
1000c318  addr 0000c786
1000c31c  addr 0000c794
1000c320  addr 0000c4b0
1000c324  addr 0000c4dc
1000c328  addr 0000c7c6
1000c32c  addr 0000c7d2
1000c330  addr 0000c4a4
1000c334  addr 0000c7ec
1000c338  addr 0000c410
1000c33c  addr 0000c808
1000c340  addr 0000c816
1000c344  addr 0000c828
1000c348  addr 0000c836
1000c34c  addr 0000c846
1000c350  addr 0000c858
1000c354  addr 0000c870
1000c358  addr 0000c87c
1000c35c  addr 0000c886
1000c360  addr 0000c892
1000c364  addr 0000c8ac
1000c368  addr 0000c8c2
1000c36c  addr 0000c8da
1000c370  addr 0000c8f4
1000c374  addr 0000c90e
1000c378  addr 0000c924
1000c37c  addr 0000c930
1000c380  addr 0000c94c
1000c384  addr 0000c964
1000c388  addr 0000c97c
1000c38c  addr 0000c988
1000c390  addr 0000c994
1000c394  addr 0000c9a4
1000c398  addr 0000c9b6
1000c39c  addr 0000c9c8
1000c3a0  addr 0000c9d4
1000c3a4  addr 0000c9e4
1000c3a8  addr 0000c9f8
1000c3ac  addr 0000ca0a
1000c3b0  addr 0000c4c4
1000c3b4  addr 0000c494
1000c3b8  addr 0000c7dc
1000c3bc  addr 0000c47c
1000c3c0  addr 0000c466
1000c3c4  addr 0000c45a
1000c3c8  addr 0000c44e
1000c3cc  addr 0000c43a
1000c3d0  addr 0000c426
1000c3d4  addr 0000c7a2
1000c3d8  addr 0000c7b8
1000c3dc  addr 0000c7fa
; undefined 4 bytes at 1000c3e0
1000c3e4  addr 0000ca34
1000c3e8  addr 0000ca28
; undefined 4 bytes at 1000c3ec
1000c3f0  addr 0000cade
1000c3f4  addr 0000caca
1000c3f8  addr 0000cabc
; undefined 4 bytes at 1000c3fc
1000c400  addr 0000cb0a
1000c404  addr 0000caf8
1000c408  addr 0000cb20
; undefined 4 bytes at 1000c40c
1000c410  dw F2h
1000c412  ds "GetFileAttributesA"
; undefined 1 bytes at 1000c425
1000c426  dw 36h
1000c428  ds "CreateDirectoryA"
; undefined 1 bytes at 1000c439
1000c43a  dw 136h
1000c43c  ds "GetShortPathNameA"
1000c44e  dw 2BAh
1000c450  ds "lstrcatA"
; undefined 1 bytes at 1000c459
1000c45a  dw 2C9h
1000c45c  ds "lstrlenA"
; undefined 1 bytes at 1000c465
1000c466  dw 10Bh
1000c468  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000c47b
1000c47c  dw 13Fh
1000c47e  ds "GetSystemDefaultLCID"
; undefined 1 bytes at 1000c493
1000c494  dw 15Bh
1000c496  ds "GetVersionExA"
1000c4a4  dw 2C0h
1000c4a6  ds "lstrcmpiA"
1000c4b0  dw 10Dh
1000c4b2  ds "GetModuleHandleA"
; undefined 1 bytes at 1000c4c3
1000c4c4  dw 15Fh
1000c4c6  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 1000c4db
1000c4dc  dw 2C3h
1000c4de  ds "lstrcpyA"
; undefined 1 bytes at 1000c4e7
1000c4e8  dw 141h
1000c4ea  ds "GetSystemDirectoryA"
1000c4fe  dw 26h
1000c500  ds "CloseHandle"
1000c50c  dw F7h
1000c50e  ds "GetFileSize"
1000c51a  dw 96h
1000c51c  ds "FileTimeToSystemTime"
; undefined 1 bytes at 1000c531
1000c532  dw 95h
1000c534  ds "FileTimeToLocalFileTime"
1000c54c  dw F8h
1000c54e  ds "GetFileTime"
1000c55a  dw 1CEh
1000c55c  ds "OpenFile"
; undefined 1 bytes at 1000c565
1000c566  dw 1ADh
1000c568  ds "LocalFree"
1000c572  dw 1A9h
1000c574  ds "LocalAlloc"
; undefined 1 bytes at 1000c57f
1000c580  dw 101h
1000c582  ds "GetLastError"
; undefined 1 bytes at 1000c58f
1000c590  dw 33h
1000c592  ds "CopyFileA"
1000c59c  dw 2A4h
1000c59e  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 1000c5b9
1000c5ba  dw 241h
1000c5bc  ds "SetFileAttributesA"
; undefined 1 bytes at 1000c5cf
1000c5d0  dw 14Bh
1000c5d2  ds "GetTempFileNameA"
; undefined 1 bytes at 1000c5e3
1000c5e4  dw 2BDh
1000c5e6  ds "lstrcmpA"
; undefined 1 bytes at 1000c5ef
1000c5f0  dw 5Ch
1000c5f2  ds "DeleteFileA"
1000c5fe  dw 119h
1000c600  ds "GetPrivateProfileIntA"
1000c616  dw 158h
1000c618  ds "GetUserDefaultLCID"
; undefined 1 bytes at 1000c62b
1000c62c  dw 11Fh
1000c62e  ds "GetPrivateProfileStringA"
; undefined 1 bytes at 1000c647
1000c648  dw 5Fh
1000c64a  ds "DisableThreadLibraryCalls"
1000c664  dw 213h
1000c666  ds "SMapLS_IP_EBP_8"
1000c676  dw 21Dh
1000c678  ds "SUnMapLS_IP_EBP_8"
1000c68a  dw 20Bh
1000c68c  ds "SMapLS_IP_EBP_12"
; undefined 1 bytes at 1000c69d
1000c69e  dw 215h
1000c6a0  ds "SUnMapLS_IP_EBP_12"
; undefined 1 bytes at 1000c6b3
1000c6b4  dw 26Eh
1000c6b6  ds "ThunkConnect32"
; undefined 1 bytes at 1000c6c5
1000c6c6  dw 19Dh
1000c6c8  ds "K32Thk1632Prolog"
; undefined 1 bytes at 1000c6d9
1000c6da  dw 19Ch
1000c6dc  ds "K32Thk1632Epilog"
; undefined 1 bytes at 1000c6ed
1000c6ee  dw 1C0h
1000c6f0  ds "MapSLFix"
; undefined 1 bytes at 1000c6f9
1000c6fa  dw 27Bh
1000c6fc  ds "UnMapSLFixArray"
1000c70c  dw 1C1h
1000c70e  ds "MapViewOfFile"
1000c71c  dw 3Eh
1000c71e  ds "CreateFileMappingA"
; undefined 1 bytes at 1000c731
1000c732  dw 3Dh
1000c734  ds "CreateFileA"
1000c740  dw 280h
1000c742  ds "UnmapViewOfFile"
1000c752  dw 207h
1000c754  ds "RtlMoveMemory"
1000c762  dw C9h
1000c764  ds "GetCommandLineA"
1000c774  dw 123h
1000c776  ds "GetProcAddress"
; undefined 1 bytes at 1000c785
1000c786  dw 15Ah
1000c788  ds "GetVersion"
; undefined 1 bytes at 1000c793
1000c794  dw 7Ch
1000c796  ds "ExitProcess"
1000c7a2  dw DDh
1000c7a4  ds "GetCurrentThreadId"
; undefined 1 bytes at 1000c7b7
1000c7b8  dw 274h
1000c7ba  ds "TlsSetValue"
1000c7c6  dw 26Fh
1000c7c8  ds "TlsAlloc"
; undefined 1 bytes at 1000c7d1
1000c7d2  dw 271h
1000c7d4  ds "TlsFree"
1000c7dc  dw 248h
1000c7de  ds "SetLastError"
; undefined 1 bytes at 1000c7eb
1000c7ec  dw 273h
1000c7ee  ds "TlsGetValue"
1000c7fa  dw 17Ch
1000c7fc  ds "HeapCreate"
; undefined 1 bytes at 1000c807
1000c808  dw 17Dh
1000c80a  ds "HeapDestroy"
1000c816  dw 246h
1000c818  ds "SetHandleCount"
; undefined 1 bytes at 1000c827
1000c828  dw F9h
1000c82a  ds "GetFileType"
1000c836  dw 13Ah
1000c838  ds "GetStdHandle"
; undefined 1 bytes at 1000c845
1000c846  dw 138h
1000c848  ds "GetStartupInfoA"
1000c858  dw 5Ah
1000c85a  ds "DeleteCriticalSection"
1000c870  dw C0h
1000c872  ds "GetCPInfo"
1000c87c  dw BAh
1000c87e  ds "GetACP"
; undefined 1 bytes at 1000c885
1000c886  dw 116h
1000c888  ds "GetOEMCP"
; undefined 1 bytes at 1000c891
1000c892  dw B2h
1000c894  ds "FreeEnvironmentStringsA"
1000c8ac  dw 1CAh
1000c8ae  ds "MultiByteToWideChar"
1000c8c2  dw EAh
1000c8c4  ds "GetEnvironmentStrings"
1000c8da  dw B3h
1000c8dc  ds "FreeEnvironmentStringsW"
1000c8f4  dw ECh
1000c8f6  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 1000c90d
1000c90e  dw 295h
1000c910  ds "WideCharToMultiByte"
1000c924  dw 2A0h
1000c926  ds "WriteFile"
1000c930  dw 187h
1000c932  ds "InitializeCriticalSection"
1000c94c  dw 65h
1000c94e  ds "EnterCriticalSection"
; undefined 1 bytes at 1000c963
1000c964  dw 1A2h
1000c966  ds "LeaveCriticalSection"
; undefined 1 bytes at 1000c97b
1000c97c  dw 17Eh
1000c97e  ds "HeapFree"
; undefined 1 bytes at 1000c987
1000c988  dw 17Ah
1000c98a  ds "HeapAlloc"
1000c994  dw 1A3h
1000c996  ds "LoadLibraryA"
; undefined 1 bytes at 1000c9a3
1000c9a4  dw 13Bh
1000c9a6  ds "GetStringTypeA"
; undefined 1 bytes at 1000c9b5
1000c9b6  dw 13Eh
1000c9b8  ds "GetStringTypeW"
; undefined 1 bytes at 1000c9c7
1000c9c8  dw 1F7h
1000c9ca  ds "ReadFile"
; undefined 1 bytes at 1000c9d3
1000c9d4  dw 251h
1000c9d6  ds "SetStdHandle"
; undefined 1 bytes at 1000c9e3
1000c9e4  dw AAh
1000c9e6  ds "FlushFileBuffers"
; undefined 1 bytes at 1000c9f7
1000c9f8  dw 243h
1000c9fa  ds "SetFilePointer"
; undefined 1 bytes at 1000ca09
1000ca0a  dw 23Ah
1000ca0c  ds "SetEndOfFile"
; undefined 1 bytes at 1000ca19
1000ca1a  ds "KERNEL32.dll"
; undefined 1 bytes at 1000ca27
1000ca28  dw 24h
1000ca2a  ds "CharNextA"
1000ca34  dw 26Eh
1000ca36  ds "wsprintfA"
1000ca40  ds "USER32.dll"
; undefined 1 bytes at 1000ca4b
1000ca4c  dw 7Eh
1000ca4e  ds "RegCloseKey"
1000ca5a  dw 9Dh
1000ca5c  ds "RegQueryValueExA"
; undefined 1 bytes at 1000ca6d
1000ca6e  dw 94h
1000ca70  ds "RegOpenKeyA"
1000ca7c  dw A9h
1000ca7e  ds "RegSetValueExA"
; undefined 1 bytes at 1000ca8d
1000ca8e  dw 81h
1000ca90  ds "RegCreateKeyA"
1000ca9e  dw 95h
1000caa0  ds "RegOpenKeyExA"
1000caae  ds "ADVAPI32.dll"
; undefined 1 bytes at 1000cabb
1000cabc  dw A9h
1000cabe  ds "waveOutOpen"
1000caca  dw A3h
1000cacc  ds "waveOutGetNumDevs"
1000cade  dw 9Dh
1000cae0  ds "waveOutClose"
; undefined 1 bytes at 1000caed
1000caee  ds "WINMM.dll"
1000caf8  dw Ah
1000cafa  ds "VerQueryValueA"
; undefined 1 bytes at 1000cb09
1000cb0a  dw 0h
1000cb0c  ds "GetFileVersionInfoA"
1000cb20  dw 1h
1000cb22  ds "GetFileVersionInfoSizeA"
1000cb3a  ds "VERSION.dll"
1000cb46  ds "DSETUP.dll"
; undefined 175 bytes at 1000cb51
1000d000  IMAGE_RESOURCE_DIRECTORY 
1000d010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000d018  IMAGE_RESOURCE_DIRECTORY 
1000d028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000d030  IMAGE_RESOURCE_DIRECTORY 
1000d040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000d048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 1000d058
Rsrc_Version_1_409:
1000d060  VS_VERSION_INFO 
1000d0bc  StringFileInfo 
1000d0c2  unicode u"StringFileInfo"
1000d0e0  StringTable 
1000d0e6  unicode u"040904E4"
1000d0f8  StringInfo 
1000d0fe  unicode u"CompanyName"
; undefined 2 bytes at 1000d116
1000d118  unicode u"Microsoft Corporation"
1000d144  StringInfo 
1000d14a  unicode u"FileDescription"
; undefined 2 bytes at 1000d16a
1000d16c  unicode u"DirectX Setup - 32-bit piece"
; undefined 2 bytes at 1000d1a6
1000d1a8  StringInfo 
1000d1ae  unicode u"FileVersion"
; undefined 2 bytes at 1000d1c6
1000d1c8  unicode u"4.05.00.0155"
; undefined 2 bytes at 1000d1e2
1000d1e4  StringInfo 
1000d1ea  unicode u"InternalName"
1000d204  unicode u"dsetup32.dll"
; undefined 2 bytes at 1000d21e
1000d220  StringInfo 
1000d226  unicode u"LegalCopyright"
1000d244  unicode u"Copyright © Microsoft Corp. 1994-1997"
1000d290  StringInfo 
1000d296  unicode u"OriginalFilename"
1000d2b8  unicode u"dsetup32.dll"
; undefined 2 bytes at 1000d2d2
1000d2d4  StringInfo 
1000d2da  unicode u"ProductName"
; undefined 2 bytes at 1000d2f2
1000d2f4  unicode u"Microsoft® DirectX for Windows®  95"
1000d33c  StringInfo 
1000d342  unicode u"ProductVersion"
1000d360  unicode u"4.05.00.0155"
; undefined 2 bytes at 1000d37a
1000d37c  VarFileInfo 
1000d382  unicode u"VarFileInfo"
; undefined 2 bytes at 1000d39a
1000d39c  Var 
1000d3a2  unicode u"Translation"
; undefined 2 bytes at 1000d3ba
1000d3bc  ddw 4E40409h
; undefined 64 bytes at 1000d3c0
1000e000  IMAGE_BASE_RELOCATION 
1000e008  dw 311Ch
1000e00a  dw 3122h
1000e00c  dw 317Dh
1000e00e  dw 3188h
1000e010  dw 31B5h
1000e012  dw 31BCh
1000e014  dw 31CBh
1000e016  dw 31DBh
1000e018  dw 31E4h
1000e01a  dw 31EBh
1000e01c  dw 3221h
1000e01e  dw 3258h
1000e020  dw 3266h
1000e022  dw 326Dh
1000e024  dw 3272h
1000e026  dw 3278h
1000e028  dw 3284h
1000e02a  dw 32D1h
1000e02c  dw 32D9h
1000e02e  dw 32E1h
1000e030  dw 32E9h
1000e032  dw 3308h
1000e034  dw 3310h
1000e036  dw 3318h
1000e038  dw 3320h
1000e03a  dw 332Fh
1000e03c  dw 333Eh
1000e03e  dw 334Dh
1000e040  dw 335Ch
1000e042  dw 336Bh
1000e044  dw 337Ah
1000e046  dw 3389h
1000e048  dw 3398h
1000e04a  dw 33A7h
1000e04c  dw 33B6h
1000e04e  dw 33C5h
1000e050  dw 33D4h
1000e052  dw 33E6h
1000e054  dw 33F8h
1000e056  dw 340Ah
1000e058  dw 3435h
1000e05a  dw 3454h
1000e05c  dw 3496h
1000e05e  dw 34E6h
1000e060  dw 3540h
1000e062  dw 3546h
1000e064  dw 354Bh
1000e066  dw 3558h
1000e068  dw 3566h
1000e06a  dw 356Bh
1000e06c  dw 3570h
1000e06e  dw 3577h
1000e070  dw 357Ch
1000e072  dw 3582h
1000e074  dw 358Ch
1000e076  dw 3592h
1000e078  dw 3597h
1000e07a  dw 35A4h
1000e07c  dw 35A9h
1000e07e  dw 35AFh
1000e080  dw 35B9h
1000e082  dw 35ECh
1000e084  dw 35FAh
1000e086  dw 3602h
1000e088  dw 3610h
1000e08a  dw 361Dh
1000e08c  dw 3637h
1000e08e  dw 363Eh
1000e090  dw 3645h
1000e092  dw 364Ah
1000e094  dw 3651h
1000e096  dw 3664h
1000e098  dw 3671h
1000e09a  dw 368Bh
1000e09c  dw 3693h
1000e09e  dw 369Ah
1000e0a0  dw 36A4h
1000e0a2  dw 36AAh
1000e0a4  dw 36B0h
1000e0a6  dw 36C2h
1000e0a8  dw 36CEh
1000e0aa  dw 36D5h
1000e0ac  dw 36E0h
1000e0ae  dw 3710h
1000e0b0  dw 3715h
1000e0b2  dw 371Ch
1000e0b4  dw 3721h
1000e0b6  dw 3727h
1000e0b8  dw 372Ch
1000e0ba  dw 3731h
1000e0bc  dw 3738h
1000e0be  dw 373Dh
1000e0c0  dw 3743h
1000e0c2  dw 374Eh
1000e0c4  dw 3754h
1000e0c6  dw 3759h
1000e0c8  dw 376Dh
1000e0ca  dw 3775h
1000e0cc  dw 37B0h
1000e0ce  dw 37F0h
1000e0d0  dw 383Ch
1000e0d2  dw 385Dh
1000e0d4  dw 3878h
1000e0d6  dw 3888h
1000e0d8  dw 38ABh
1000e0da  dw 38B2h
1000e0dc  dw 38BBh
1000e0de  dw 38ECh
1000e0e0  dw 3918h
1000e0e2  dw 3932h
1000e0e4  dw 3939h
1000e0e6  dw 395Dh
1000e0e8  dw 3993h
1000e0ea  dw 39CBh
1000e0ec  dw 39E6h
1000e0ee  dw 39EDh
1000e0f0  dw 39FDh
1000e0f2  dw 3BA3h
1000e0f4  dw 3CF9h
1000e0f6  dw 3D02h
1000e0f8  dw 3D97h
1000e0fa  dw 3E08h
1000e0fc  dw 3E12h
1000e0fe  dw 3EB9h
1000e100  dw 3EC9h
1000e102  dw 3F02h
1000e104  dw 3F81h
1000e106  dw 3F88h
1000e108  dw 3F97h
1000e10a  dw 3FD4h
1000e10c  dw 3FE1h
1000e10e  dw 3FE7h
1000e110  dw 3FF3h
1000e112  dw 3FFFh
1000e114  IMAGE_BASE_RELOCATION 
1000e11c  dw 300Bh
1000e11e  dw 3017h
1000e120  dw 3023h
1000e122  dw 302Fh
1000e124  dw 304Dh
1000e126  dw 305Dh
1000e128  dw 30ABh
1000e12a  dw 30F0h
1000e12c  dw 30F7h
1000e12e  dw 3105h
1000e130  dw 311Eh
1000e132  dw 31D6h
1000e134  dw 31EBh
1000e136  dw 31FEh
1000e138  dw 3214h
1000e13a  dw 3224h
1000e13c  dw 3234h
1000e13e  dw 3257h
1000e140  dw 325Eh
1000e142  dw 3270h
1000e144  dw 3277h
1000e146  dw 32B5h
1000e148  dw 32CFh
1000e14a  dw 32DBh
1000e14c  dw 32E0h
1000e14e  dw 32E7h
1000e150  dw 3353h
1000e152  dw 33ADh
1000e154  dw 33BDh
1000e156  dw 33CDh
1000e158  dw 33DDh
1000e15a  dw 346Dh
1000e15c  dw 3472h
1000e15e  dw 3487h
1000e160  dw 348Dh
1000e162  dw 34A4h
1000e164  dw 34B2h
1000e166  dw 34C7h
1000e168  dw 34E7h
1000e16a  dw 34EDh
1000e16c  dw 34F6h
1000e16e  dw 350Bh
1000e170  dw 3530h
1000e172  dw 3539h
1000e174  dw 3540h
1000e176  dw 3549h
1000e178  dw 354Eh
1000e17a  dw 3554h
1000e17c  dw 3562h
1000e17e  dw 356Bh
1000e180  dw 3581h
1000e182  dw 358Bh
1000e184  dw 35BCh
1000e186  dw 35C6h
1000e188  dw 3603h
1000e18a  dw 360Eh
1000e18c  dw 3613h
1000e18e  dw 3618h
1000e190  dw 361Fh
1000e192  dw 3627h
1000e194  dw 362Ch
1000e196  dw 3641h
1000e198  dw 3646h
1000e19a  dw 364Dh
1000e19c  dw 3652h
1000e19e  dw 3657h
1000e1a0  dw 36A0h
1000e1a2  dw 36C3h
1000e1a4  dw 3714h
1000e1a6  dw 3720h
1000e1a8  dw 372Ch
1000e1aa  dw 3738h
1000e1ac  dw 3744h
1000e1ae  dw 3750h
1000e1b0  dw 375Ch
1000e1b2  dw 3768h
1000e1b4  dw 376Fh
1000e1b6  dw 3784h
1000e1b8  dw 378Bh
1000e1ba  dw 3797h
1000e1bc  dw 379Eh
1000e1be  dw 3829h
1000e1c0  dw 382Eh
1000e1c2  dw 383Ah
1000e1c4  dw 383Fh
1000e1c6  dw 3857h
1000e1c8  dw 3861h
1000e1ca  dw 38B0h
1000e1cc  dw 38B9h
1000e1ce  dw 38D2h
1000e1d0  dw 38E2h
1000e1d2  dw 38E7h
1000e1d4  dw 38FBh
1000e1d6  dw 3902h
1000e1d8  dw 3909h
1000e1da  dw 3934h
1000e1dc  dw 3942h
1000e1de  dw 3949h
1000e1e0  dw 3954h
1000e1e2  dw 396Ch
1000e1e4  dw 3994h
1000e1e6  dw 39C3h
1000e1e8  dw 39CEh
1000e1ea  dw 39F3h
1000e1ec  dw 39F9h
1000e1ee  dw 3A0Dh
1000e1f0  dw 3A19h
1000e1f2  dw 3A21h
1000e1f4  dw 3A2Ch
1000e1f6  dw 3A37h
1000e1f8  dw 3A40h
1000e1fa  dw 3A48h
1000e1fc  dw 3A53h
1000e1fe  dw 3A65h
1000e200  dw 3A97h
1000e202  dw 3AA3h
1000e204  dw 3AADh
1000e206  dw 3AB3h
1000e208  dw 3AF5h
1000e20a  dw 3B01h
1000e20c  dw 3B0Bh
1000e20e  dw 3B4Dh
1000e210  dw 3B59h
1000e212  dw 3B63h
1000e214  dw 3BA5h
1000e216  dw 3BD6h
1000e218  dw 3BDCh
1000e21a  dw 3BE1h
1000e21c  dw 3BEEh
1000e21e  dw 3BFBh
1000e220  dw 3C00h
1000e222  dw 3C06h
1000e224  dw 3C0Bh
1000e226  dw 3C10h
1000e228  dw 3C16h
1000e22a  dw 3C1Bh
1000e22c  dw 3C21h
1000e22e  dw 3C2Bh
1000e230  dw 3C31h
1000e232  dw 3C36h
1000e234  dw 3C3Ch
1000e236  dw 3C42h
1000e238  dw 3C47h
1000e23a  dw 3CBCh
1000e23c  dw 3CCFh
1000e23e  dw 3D6Dh
1000e240  dw 3D72h
1000e242  dw 3D9Ch
1000e244  dw 3DA1h
1000e246  dw 3DC6h
1000e248  dw 3DCBh
1000e24a  dw 3DD5h
1000e24c  dw 3DDBh
1000e24e  dw 3DE9h
1000e250  dw 3DEFh
1000e252  dw 3E15h
1000e254  dw 3E1Eh
1000e256  dw 3E25h
1000e258  dw 3E30h
1000e25a  dw 3E38h
1000e25c  dw 3E46h
1000e25e  dw 3E5Dh
1000e260  dw 3E62h
1000e262  dw 3E67h
1000e264  dw 3E6Dh
1000e266  dw 3E93h
1000e268  dw 3ED8h
1000e26a  dw 3EE1h
1000e26c  dw 3EFAh
1000e26e  dw 3EFFh
1000e270  dw 3F05h
1000e272  dw 3FAAh
1000e274  dw 3FD2h
1000e276  dw 3FEFh
1000e278  IMAGE_BASE_RELOCATION 
1000e280  dw 300Eh
1000e282  dw 3082h
1000e284  dw 308Dh
1000e286  dw 30B0h
1000e288  dw 30B7h
1000e28a  dw 30D7h
1000e28c  dw 3113h
1000e28e  dw 3138h
1000e290  dw 3152h
1000e292  dw 3157h
1000e294  dw 315Ch
1000e296  dw 3162h
1000e298  dw 31A4h
1000e29a  dw 31B0h
1000e29c  dw 31B7h
1000e29e  dw 3279h
1000e2a0  dw 3295h
1000e2a2  dw 329Ch
1000e2a4  dw 3351h
1000e2a6  dw 3358h
1000e2a8  dw 3365h
1000e2aa  dw 3370h
1000e2ac  dw 3375h
1000e2ae  dw 337Ah
1000e2b0  dw 3380h
1000e2b2  dw 3389h
1000e2b4  dw 3390h
1000e2b6  dw 3395h
1000e2b8  dw 339Bh
1000e2ba  dw 33A0h
1000e2bc  dw 33A7h
1000e2be  dw 33BEh
1000e2c0  dw 33C7h
1000e2c2  dw 33CEh
1000e2c4  dw 33D9h
1000e2c6  dw 33ECh
1000e2c8  dw 33F5h
1000e2ca  dw 33FCh
1000e2cc  dw 3407h
1000e2ce  dw 341Dh
1000e2d0  dw 3424h
1000e2d2  dw 343Eh
1000e2d4  dw 3445h
1000e2d6  dw 344Fh
1000e2d8  dw 3456h
1000e2da  dw 345Dh
1000e2dc  dw 3467h
1000e2de  dw 34EDh
1000e2e0  dw 34F2h
1000e2e2  dw 3509h
1000e2e4  dw 350Eh
1000e2e6  dw 352Ah
1000e2e8  dw 353Ah
1000e2ea  dw 353Fh
1000e2ec  dw 355Dh
1000e2ee  dw 3561h
1000e2f0  dw 357Fh
1000e2f2  dw 35A3h
1000e2f4  dw 35C8h
1000e2f6  dw 35DCh
1000e2f8  dw 35E0h
1000e2fa  dw 35E4h
1000e2fc  dw 35E8h
1000e2fe  dw 3602h
1000e300  dw 3607h
1000e302  dw 385Bh
1000e304  IMAGE_BASE_RELOCATION 
1000e30c  dw 3326h
1000e30e  dw 333Eh
1000e310  dw 3357h
1000e312  dw 336Ch
1000e314  dw 3375h
1000e316  dw 337Ch
1000e318  dw 33A1h
1000e31a  dw 33C4h
1000e31c  dw 33D5h
1000e31e  dw 33E4h
1000e320  dw 343Fh
1000e322  dw 345Eh
1000e324  dw 3577h
1000e326  dw 35B1h
1000e328  dw 35BAh
1000e32a  dw 35C1h
1000e32c  dw 369Fh
1000e32e  dw 36A5h
1000e330  dw 36ABh
1000e332  dw 36C7h
1000e334  dw 36CDh
1000e336  dw 36D6h
1000e338  dw 36DDh
1000e33a  dw 36F8h
1000e33c  dw 3707h
1000e33e  dw 3710h
1000e340  dw 3715h
1000e342  dw 371Bh
1000e344  dw 3725h
1000e346  dw 373Eh
1000e348  dw 3743h
1000e34a  dw 374Eh
1000e34c  dw 3754h
1000e34e  dw 378Eh
1000e350  dw 3799h
1000e352  dw 379Fh
1000e354  dw 37F3h
1000e356  dw 3802h
1000e358  dw 3820h
1000e35a  dw 382Ah
1000e35c  dw 3896h
1000e35e  dw 38B1h
1000e360  dw 38C0h
1000e362  dw 38E0h
1000e364  dw 391Fh
1000e366  dw 393Ah
1000e368  dw 396Ah
1000e36a  dw 3980h
1000e36c  dw 3C31h
1000e36e  dw 3C3Ch
1000e370  dw 3C41h
1000e372  dw 3C4Eh
1000e374  dw 3C53h
1000e376  dw 3C99h
1000e378  dw 3CACh
1000e37a  dw 3CB4h
1000e37c  dw 3CBDh
1000e37e  dw 3CC6h
1000e380  dw 3CD9h
1000e382  dw 3CE0h
1000e384  dw 3CE5h
1000e386  dw 3CF2h
1000e388  dw 3CF7h
1000e38a  dw 3D16h
1000e38c  dw 3D68h
1000e38e  dw 3D6Dh
1000e390  dw 3D8Eh
1000e392  dw 3D95h
1000e394  dw 3DA8h
1000e396  dw 3DC6h
1000e398  dw 3DD2h
1000e39a  dw 3DD8h
1000e39c  dw 3DF7h
1000e39e  dw 3E14h
1000e3a0  dw 3E1Bh
1000e3a2  dw 3E22h
1000e3a4  dw 3E40h
1000e3a6  dw 3E47h
1000e3a8  dw 3E5Ah
1000e3aa  dw 3E76h
1000e3ac  dw 3E82h
1000e3ae  dw 3E97h
1000e3b0  dw 3E9Eh
1000e3b2  dw 3F14h
1000e3b4  dw 3F1Bh
1000e3b6  dw 3F3Bh
1000e3b8  dw 3F40h
1000e3ba  dw 3F51h
1000e3bc  dw 3F58h
1000e3be  dw 3F8Ch
1000e3c0  dw 3F92h
1000e3c2  dw 3FB9h
1000e3c4  dw 3FCDh
1000e3c6  dw 0h
1000e3c8  IMAGE_BASE_RELOCATION 
1000e3d0  dw 3004h
1000e3d2  dw 300Bh
1000e3d4  dw 302Ah
1000e3d6  dw 305Ah
1000e3d8  dw 3064h
1000e3da  dw 307Dh
1000e3dc  dw 3097h
1000e3de  dw 30B8h
1000e3e0  dw 30E1h
1000e3e2  dw 30EFh
1000e3e4  dw 3128h
1000e3e6  dw 312Fh
1000e3e8  dw 3144h
1000e3ea  dw 314Bh
1000e3ec  dw 318Ah
1000e3ee  dw 31A5h
1000e3f0  dw 31DCh
1000e3f2  dw 31F5h
1000e3f4  dw 3260h
1000e3f6  dw 328Bh
1000e3f8  dw 3294h
1000e3fa  dw 3299h
1000e3fc  dw 329Fh
1000e3fe  dw 32AAh
1000e400  dw 330Ch
1000e402  dw 3312h
1000e404  dw 336Bh
1000e406  dw 33AFh
1000e408  dw 3494h
1000e40a  dw 34B5h
1000e40c  dw 3522h
1000e40e  dw 3562h
1000e410  dw 3576h
1000e412  dw 3584h
1000e414  dw 3592h
1000e416  dw 35CAh
1000e418  dw 35E8h
1000e41a  dw 35F8h
1000e41c  dw 360Ah
1000e41e  dw 362Ch
1000e420  dw 364Ah
1000e422  dw 3650h
1000e424  dw 366Fh
1000e426  dw 367Ch
1000e428  dw 3681h
1000e42a  dw 368Fh
1000e42c  dw 3698h
1000e42e  dw 36BEh
1000e430  dw 36C3h
1000e432  dw 36CAh
1000e434  dw 36ECh
1000e436  dw 3732h
1000e438  dw 3745h
1000e43a  dw 374Fh
1000e43c  dw 375Ah
1000e43e  dw 3764h
1000e440  dw 376Fh
1000e442  dw 3778h
1000e444  dw 3792h
1000e446  dw 3799h
1000e448  dw 37B8h
1000e44a  dw 37BCh
1000e44c  dw 37C0h
1000e44e  dw 37C4h
1000e450  dw 37C8h
1000e452  dw 37E4h
1000e454  dw 37F1h
1000e456  dw 37F6h
1000e458  dw 37FCh
1000e45a  dw 3801h
1000e45c  dw 3825h
1000e45e  dw 3832h
1000e460  dw 3840h
1000e462  dw 3850h
1000e464  dw 385Ch
1000e466  dw 387Ah
1000e468  dw 3880h
1000e46a  dw 38D1h
1000e46c  dw 38F8h
1000e46e  dw 390Eh
1000e470  dw 391Fh
1000e472  dw 392Fh
1000e474  dw 393Ch
1000e476  dw 397Ch
1000e478  dw 39A1h
1000e47a  dw 39C5h
1000e47c  dw 39D1h
1000e47e  dw 39E0h
1000e480  dw 39F5h
1000e482  dw 3A19h
1000e484  dw 3A32h
1000e486  dw 3A3Bh
1000e488  dw 3A4Eh
1000e48a  dw 3A5Bh
1000e48c  dw 3A64h
1000e48e  dw 3A8Ah
1000e490  dw 3A97h
1000e492  dw 3AE3h
1000e494  dw 3AF1h
1000e496  dw 3B32h
1000e498  dw 3B65h
1000e49a  dw 3B9Ah
1000e49c  dw 3BB9h
1000e49e  dw 3BC9h
1000e4a0  dw 3BD1h
1000e4a2  dw 3BEFh
1000e4a4  dw 3C14h
1000e4a6  dw 3C2Eh
1000e4a8  dw 3CA2h
1000e4aa  dw 3CA9h
1000e4ac  dw 3CB1h
1000e4ae  dw 3CB9h
1000e4b0  dw 3CC1h
1000e4b2  dw 3CD5h
1000e4b4  dw 3CDEh
1000e4b6  dw 3D11h
1000e4b8  dw 3D19h
1000e4ba  dw 3D21h
1000e4bc  dw 3D29h
1000e4be  dw 3D4Ch
1000e4c0  dw 3D81h
1000e4c2  dw 3DA0h
1000e4c4  dw 3DBAh
1000e4c6  dw 3DC1h
1000e4c8  dw 3DD8h
1000e4ca  dw 3DDFh
1000e4cc  dw 3DE6h
1000e4ce  dw 3E00h
1000e4d0  dw 3E32h
1000e4d2  dw 3E48h
1000e4d4  dw 3E4Fh
1000e4d6  dw 3E56h
1000e4d8  dw 3E70h
1000e4da  dw 3EA2h
1000e4dc  dw 3F22h
1000e4de  dw 3F3Eh
1000e4e0  dw 3FBCh
1000e4e2  dw 3FC3h
1000e4e4  dw 3FD8h
1000e4e6  dw 3FF0h
1000e4e8  IMAGE_BASE_RELOCATION 
1000e4f0  dw 3076h
1000e4f2  dw 3080h
1000e4f4  dw 30B9h
1000e4f6  dw 31F0h
1000e4f8  dw 320Ch
1000e4fa  dw 324Fh
1000e4fc  dw 32C6h
1000e4fe  dw 32D6h
1000e500  dw 330Ah
1000e502  dw 3319h
1000e504  dw 340Eh
1000e506  dw 342Ch
1000e508  dw 3430h
1000e50a  dw 3434h
1000e50c  dw 3438h
1000e50e  dw 343Ch
1000e510  dw 3440h
1000e512  dw 3444h
1000e514  dw 3448h
1000e516  dw 344Ch
1000e518  dw 3450h
1000e51a  dw 34B4h
1000e51c  dw 34C6h
1000e51e  dw 34E1h
1000e520  dw 34FDh
1000e522  dw 3506h
1000e524  dw 351Bh
1000e526  dw 3524h
1000e528  dw 3535h
1000e52a  dw 353Bh
1000e52c  dw 3548h
1000e52e  dw 354Eh
1000e530  dw 35A6h
1000e532  dw 35ABh
1000e534  dw 35C4h
1000e536  dw 35D7h
1000e538  dw 35F1h
1000e53a  dw 3656h
1000e53c  dw 3660h
1000e53e  dw 3677h
1000e540  dw 367Eh
1000e542  dw 3684h
1000e544  dw 368Fh
1000e546  dw 3695h
1000e548  dw 369Dh
1000e54a  dw 36A6h
1000e54c  dw 36AEh
1000e54e  dw 36B3h
1000e550  dw 36BBh
1000e552  dw 36C0h
1000e554  dw 36D2h
1000e556  dw 36DCh
1000e558  dw 36F4h
1000e55a  dw 3744h
1000e55c  dw 3756h
1000e55e  dw 375Eh
1000e560  dw 377Bh
1000e562  dw 3783h
1000e564  dw 379Eh
1000e566  dw 37A3h
1000e568  dw 37B6h
1000e56a  dw 37DAh
1000e56c  dw 37F1h
1000e56e  dw 3808h
1000e570  dw 3834h
1000e572  dw 384Ah
1000e574  dw 3872h
1000e576  dw 387Ch
1000e578  dw 3888h
1000e57a  dw 3891h
1000e57c  dw 389Ch
1000e57e  dw 38AAh
1000e580  dw 38B4h
1000e582  dw 38C9h
1000e584  dw 38DCh
1000e586  dw 38E4h
1000e588  dw 38FAh
1000e58a  dw 3910h
1000e58c  dw 392Fh
1000e58e  dw 3947h
1000e590  dw 3968h
1000e592  dw 3980h
1000e594  dw 3A0Bh
1000e596  dw 3A5Dh
1000e598  dw 3A67h
1000e59a  dw 3B5Ah
1000e59c  dw 3B64h
1000e59e  dw 3C13h
1000e5a0  dw 3C6Fh
1000e5a2  dw 3C7Ch
1000e5a4  dw 3CA1h
1000e5a6  dw 3D0Dh
1000e5a8  dw 3D57h
1000e5aa  dw 3D6Eh
1000e5ac  dw 3D7Eh
1000e5ae  dw 3DBDh
1000e5b0  dw 3DE6h
1000e5b2  dw 3DEEh
1000e5b4  dw 3E58h
1000e5b6  dw 3E69h
1000e5b8  dw 3E82h
1000e5ba  dw 3EA2h
1000e5bc  dw 3EB1h
1000e5be  dw 3EC0h
1000e5c0  dw 3F08h
1000e5c2  dw 3F18h
1000e5c4  dw 3F38h
1000e5c6  dw 3F61h
1000e5c8  dw 3FA6h
1000e5ca  dw 3FBFh
1000e5cc  IMAGE_BASE_RELOCATION 
1000e5d4  dw 3007h
1000e5d6  dw 302Eh
1000e5d8  dw 3049h
1000e5da  dw 3077h
1000e5dc  dw 3083h
1000e5de  dw 3099h
1000e5e0  dw 30A9h
1000e5e2  dw 30E4h
1000e5e4  dw 30EEh
1000e5e6  dw 3148h
1000e5e8  dw 3160h
1000e5ea  dw 31F8h
1000e5ec  dw 32AFh
1000e5ee  dw 32DAh
1000e5f0  dw 32F6h
1000e5f2  dw 3404h
1000e5f4  dw 3478h
1000e5f6  dw 347Fh
1000e5f8  dw 3575h
1000e5fa  dw 3616h
1000e5fc  dw 3626h
1000e5fe  dw 364Ch
1000e600  dw 3657h
1000e602  dw 365Dh
1000e604  dw 36A9h
1000e606  dw 37D8h
1000e608  dw 37DCh
1000e60a  dw 37E0h
1000e60c  dw 37E4h
1000e60e  dw 37E8h
1000e610  dw 382Bh
1000e612  dw 3893h
1000e614  dw 3898h
1000e616  dw 389Ch
1000e618  dw 38A0h
1000e61a  dw 38A4h
1000e61c  dw 38F9h
1000e61e  dw 392Ch
1000e620  dw 3930h
1000e622  dw 3934h
1000e624  dw 3938h
1000e626  dw 393Ch
1000e628  dw 399Fh
1000e62a  dw 39C7h
1000e62c  dw 39D4h
1000e62e  dw 39D9h
1000e630  dw 39FFh
1000e632  dw 3A0Eh
1000e634  dw 3A20h
1000e636  dw 3A31h
1000e638  dw 3A86h
1000e63a  dw 3A98h
1000e63c  dw 3AC1h
1000e63e  dw 3BBDh
1000e640  dw 3BDFh
1000e642  dw 3C38h
1000e644  dw 3DFEh
1000e646  dw 3E04h
1000e648  dw 3E0Ah
1000e64a  dw 3E10h
1000e64c  dw 3E16h
1000e64e  dw 3E1Ch
1000e650  dw 3E22h
1000e652  dw 3E28h
1000e654  dw 3E2Eh
1000e656  dw 3E34h
1000e658  dw 3E3Ah
1000e65a  dw 3E40h
1000e65c  dw 3E46h
1000e65e  dw 3E4Ch
1000e660  dw 3E52h
1000e662  dw 3E58h
1000e664  IMAGE_BASE_RELOCATION 
1000e66c  dw 300Ch
1000e66e  dw 3018h
1000e670  dw 30D8h
1000e672  dw 30DCh
1000e674  dw 30E0h
1000e676  dw 30E4h
1000e678  dw 30E8h
1000e67a  dw 30ECh
1000e67c  dw 30F0h
1000e67e  dw 30F4h
1000e680  dw 30F8h
1000e682  dw 30FCh
1000e684  dw 3100h
1000e686  dw 3104h
1000e688  dw 3108h
1000e68a  dw 310Ch
1000e68c  dw 3110h
1000e68e  dw 3754h
1000e690  dw 3C74h
1000e692  dw 3C7Ch
1000e694  dw 3C84h
1000e696  dw 3C8Ch
1000e698  dw 3C94h
1000e69a  dw 3C9Ch
1000e69c  dw 3CA4h
1000e69e  dw 3CACh
1000e6a0  dw 3CB4h
1000e6a2  dw 3CBCh
1000e6a4  dw 3CC4h
1000e6a6  dw 3CCCh
1000e6a8  dw 3CD4h
1000e6aa  dw 3CDCh
1000e6ac  dw 3CE4h
1000e6ae  dw 3CECh
1000e6b0  dw 3CF4h
1000e6b2  dw 3D60h
1000e6b4  dw 3D64h
1000e6b6  dw 3F7Ch
1000e6b8  dw 3F9Ch
1000e6ba  dw 3FACh
1000e6bc  dw 3FBCh
1000e6be  dw 0h
1000e6c0  IMAGE_BASE_RELOCATION 
1000e6c8  dw 3138h
1000e6ca  dw 3140h
1000e6cc  dw 3560h
1000e6ce  dw 3564h
1000e6d0  dw 3568h
1000e6d2  dw 35A0h
1000e6d4  dw 35A4h
1000e6d6  dw 35A8h
1000e6d8  dw 35ACh
1000e6da  dw 35B0h
1000e6dc  dw 35B4h
1000e6de  dw 35B8h
1000e6e0  dw 35BCh
1000e6e2  dw 0h
; undefined 796 bytes at 1000e6e4
