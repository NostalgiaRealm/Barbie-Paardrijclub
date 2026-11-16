; Ghidra listing for Horse.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 16 bytes at 004000d8
004000e8  IMAGE_NT_HEADERS32 
004001e0  IMAGE_SECTION_HEADER 
00400208  IMAGE_SECTION_HEADER 
00400230  IMAGE_SECTION_HEADER 
00400258  IMAGE_SECTION_HEADER 
; undefined 3456 bytes at 00400280

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined __fastcall FUN_00401000(undefined4 * param_1)
00401000  56                   PUSH ESI
00401001  8bf1                 MOV ESI,ECX
00401003  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401006  50                   PUSH EAX
00401007  e8164a0000           CALL 0x00405a22
0040100c  83c404               ADD ESP,0x4
0040100f  33c0                 XOR EAX,EAX
00401011  894604               MOV dword ptr [ESI + 0x4],EAX
00401014  8906                 MOV dword ptr [ESI],EAX
00401016  894608               MOV dword ptr [ESI + 0x8],EAX
00401019  5e                   POP ESI
0040101a  c3                   RET
; undefined 5 bytes at 0040101b

; ==== FUNCTION FUN_00401020 entry=00401020 sig=uint __thiscall FUN_00401020(void * this, uint param_1, int param_2, int param_3)
00401020  55                   PUSH EBP
00401021  8b6c2408             MOV EBP,dword ptr [ESP + 0x8]
00401025  56                   PUSH ESI
00401026  8bf1                 MOV ESI,ECX
00401028  85ed                 TEST EBP,EBP
0040102a  7f07                 JG 0x00401033
0040102c  8b06                 MOV EAX,dword ptr [ESI]
0040102e  5e                   POP ESI
0040102f  5d                   POP EBP
00401030  c20c00               RET 0xc
00401033  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00401036  8d4501               LEA EAX,[EBP + 0x1]
00401039  57                   PUSH EDI
0040103a  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040103e  3bc1                 CMP EAX,ECX
00401040  7e3d                 JLE 0x0040107f
00401042  53                   PUSH EBX
00401043  50                   PUSH EAX
00401044  894604               MOV dword ptr [ESI + 0x4],EAX
00401047  e8e1490000           CALL 0x00405a2d
0040104c  83c404               ADD ESP,0x4
0040104f  8bd8                 MOV EBX,EAX
00401051  85ff                 TEST EDI,EDI
00401053  741a                 JZ 0x0040106f
00401055  8b0e                 MOV ECX,dword ptr [ESI]
00401057  33c0                 XOR EAX,EAX
00401059  85c9                 TEST ECX,ECX
0040105b  7e12                 JLE 0x0040106f
0040105d  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00401060  40                   INC EAX
00401061  8a5401ff             MOV DL,byte ptr [ECX + EAX*0x1 + -0x1]
00401065  885418ff             MOV byte ptr [EAX + EBX*0x1 + -0x1],DL
00401069  8b0e                 MOV ECX,dword ptr [ESI]
0040106b  3bc1                 CMP EAX,ECX
0040106d  7cee                 JL 0x0040105d
0040106f  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401072  50                   PUSH EAX
00401073  e8aa490000           CALL 0x00405a22
00401078  83c404               ADD ESP,0x4
0040107b  895e08               MOV dword ptr [ESI + 0x8],EBX
0040107e  5b                   POP EBX
0040107f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401083  85c0                 TEST EAX,EAX
00401085  741e                 JZ 0x004010a5
00401087  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040108a  f7df                 NEG EDI
0040108c  1bff                 SBB EDI,EDI
0040108e  23fd                 AND EDI,EBP
00401090  85c0                 TEST EAX,EAX
00401092  7411                 JZ 0x004010a5
00401094  3b7e04               CMP EDI,dword ptr [ESI + 0x4]
00401097  7d0c                 JGE 0x004010a5
00401099  c6043800             MOV byte ptr [EAX + EDI*0x1],0x0
0040109d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004010a0  47                   INC EDI
004010a1  85c0                 TEST EAX,EAX
004010a3  75ef                 JNZ 0x00401094
004010a5  8b06                 MOV EAX,dword ptr [ESI]
004010a7  5f                   POP EDI
004010a8  3be8                 CMP EBP,EAX
004010aa  7d02                 JGE 0x004010ae
004010ac  892e                 MOV dword ptr [ESI],EBP
004010ae  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
004010b1  8b16                 MOV EDX,dword ptr [ESI]
004010b3  8bc5                 MOV EAX,EBP
004010b5  5e                   POP ESI
004010b6  c6041100             MOV byte ptr [ECX + EDX*0x1],0x0
004010ba  5d                   POP EBP
004010bb  c20c00               RET 0xc
; undefined 2 bytes at 004010be

; ==== FUNCTION FUN_004010c0 entry=004010c0 sig=undefined __cdecl FUN_004010c0(int * param_1, byte * param_2)
004010c0  56                   PUSH ESI
004010c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004010c5  6a00                 PUSH 0x0
004010c7  6a00                 PUSH 0x0
004010c9  6820030000           PUSH 0x320
004010ce  8bce                 MOV ECX,ESI
004010d0  e84bffffff           CALL 0x00401020
004010d5  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004010d9  8b5608               MOV EDX,dword ptr [ESI + 0x8]
004010dc  8d442410             LEA EAX,[ESP + 0x10]
004010e0  50                   PUSH EAX
004010e1  51                   PUSH ECX
004010e2  52                   PUSH EDX
004010e3  e853490000           CALL 0x00405a3b
004010e8  83c40c               ADD ESP,0xc
004010eb  8906                 MOV dword ptr [ESI],EAX
004010ed  5e                   POP ESI
004010ee  c3                   RET
; undefined 1 bytes at 004010ef

; ==== FUNCTION FUN_004010f0 entry=004010f0 sig=uint __thiscall FUN_004010f0(void * this, char * param_1, uint param_2, int param_3)
004010f0  53                   PUSH EBX
004010f1  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
004010f5  56                   PUSH ESI
004010f6  57                   PUSH EDI
004010f7  85db                 TEST EBX,EBX
004010f9  8bf1                 MOV ESI,ECX
004010fb  750b                 JNZ 0x00401108
004010fd  e8fefeffff           CALL 0x00401000
00401102  5f                   POP EDI
00401103  5e                   POP ESI
00401104  5b                   POP EBX
00401105  c20c00               RET 0xc
00401108  8a03                 MOV AL,byte ptr [EBX]
0040110a  33c9                 XOR ECX,ECX
0040110c  84c0                 TEST AL,AL
0040110e  7409                 JZ 0x00401119
00401110  8a441901             MOV AL,byte ptr [ECX + EBX*0x1 + 0x1]
00401114  41                   INC ECX
00401115  84c0                 TEST AL,AL
00401117  75f7                 JNZ 0x00401110
00401119  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
0040111d  3bcf                 CMP ECX,EDI
0040111f  7d0d                 JGE 0x0040112e
00401121  8bce                 MOV ECX,ESI
00401123  e8d8feffff           CALL 0x00401000
00401128  5f                   POP EDI
00401129  5e                   POP ESI
0040112a  5b                   POP EBX
0040112b  c20c00               RET 0xc
0040112e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401132  85c0                 TEST EAX,EAX
00401134  7520                 JNZ 0x00401156
00401136  38043b               CMP byte ptr [EBX + EDI*0x1],AL
00401139  8d143b               LEA EDX,[EBX + EDI*0x1]
0040113c  740b                 JZ 0x00401149
0040113e  40                   INC EAX
0040113f  803c0200             CMP byte ptr [EDX + EAX*0x1],0x0
00401143  75f9                 JNZ 0x0040113e
00401145  85c0                 TEST EAX,EAX
00401147  750d                 JNZ 0x00401156
00401149  8bce                 MOV ECX,ESI
0040114b  e8b0feffff           CALL 0x00401000
00401150  5f                   POP EDI
00401151  5e                   POP ESI
00401152  5b                   POP EBX
00401153  c20c00               RET 0xc
00401156  8d1438               LEA EDX,[EAX + EDI*0x1]
00401159  3bca                 CMP ECX,EDX
0040115b  7d04                 JGE 0x00401161
0040115d  2bcf                 SUB ECX,EDI
0040115f  8bc1                 MOV EAX,ECX
00401161  6a00                 PUSH 0x0
00401163  6a00                 PUSH 0x0
00401165  50                   PUSH EAX
00401166  8bce                 MOV ECX,ESI
00401168  8906                 MOV dword ptr [ESI],EAX
0040116a  e8b1feffff           CALL 0x00401020
0040116f  8b0e                 MOV ECX,dword ptr [ESI]
00401171  33c0                 XOR EAX,EAX
00401173  85c9                 TEST ECX,ECX
00401175  7e13                 JLE 0x0040118a
00401177  8d0c3b               LEA ECX,[EBX + EDI*0x1]
0040117a  8b5608               MOV EDX,dword ptr [ESI + 0x8]
0040117d  8a1c01               MOV BL,byte ptr [ECX + EAX*0x1]
00401180  881c02               MOV byte ptr [EDX + EAX*0x1],BL
00401183  8b16                 MOV EDX,dword ptr [ESI]
00401185  40                   INC EAX
00401186  3bc2                 CMP EAX,EDX
00401188  7cf0                 JL 0x0040117a
0040118a  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040118d  8b0e                 MOV ECX,dword ptr [ESI]
0040118f  5f                   POP EDI
00401190  c6040800             MOV byte ptr [EAX + ECX*0x1],0x0
00401194  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401197  5e                   POP ESI
00401198  5b                   POP EBX
00401199  c20c00               RET 0xc
; undefined 4 bytes at 0040119c

; ==== FUNCTION FUN_004011a0 entry=004011a0 sig=undefined __fastcall FUN_004011a0(undefined4 * param_1)
004011a0  8bc1                 MOV EAX,ECX
004011a2  33c9                 XOR ECX,ECX
004011a4  894804               MOV dword ptr [EAX + 0x4],ECX
004011a7  8908                 MOV dword ptr [EAX],ECX
004011a9  894808               MOV dword ptr [EAX + 0x8],ECX
004011ac  c3                   RET
; undefined 3 bytes at 004011ad

; ==== FUNCTION FUN_004011b0 entry=004011b0 sig=undefined __fastcall FUN_004011b0(int param_1)
004011b0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
004011b3  50                   PUSH EAX
004011b4  e869480000           CALL 0x00405a22
004011b9  59                   POP ECX
004011ba  c3                   RET
; undefined 5 bytes at 004011bb

; ==== FUNCTION FUN_004011c0 entry=004011c0 sig=int __cdecl FUN_004011c0(HDC param_1, HANDLE param_2, undefined4 param_3, int param_4, int param_5)
004011c0  81ec8c000000         SUB ESP,0x8c
004011c6  53                   PUSH EBX
004011c7  8b9c2498000000       MOV EBX,dword ptr [ESP + 0x98]
004011ce  85db                 TEST EBX,EBX
004011d0  56                   PUSH ESI
004011d1  0f84e4000000         JZ 0x004012bb
004011d7  8bb42498000000       MOV ESI,dword ptr [ESP + 0x98]
004011de  85f6                 TEST ESI,ESI
004011e0  0f84d5000000         JZ 0x004012bb
004011e6  8b06                 MOV EAX,dword ptr [ESI]
004011e8  55                   PUSH EBP
004011e9  57                   PUSH EDI
004011ea  56                   PUSH ESI
004011eb  ff506c               CALL dword ptr [EAX + 0x6c]
004011ee  6a00                 PUSH 0x0
004011f0  ff151cd04000         CALL dword ptr [0x0040d01c]
004011f6  8bf8                 MOV EDI,EAX
004011f8  85ff                 TEST EDI,EDI
004011fa  750b                 JNZ 0x00401207
004011fc  6840f04000           PUSH 0x40f040
00401201  ff15d8d04000         CALL dword ptr [0x0040d0d8]
00401207  53                   PUSH EBX
00401208  57                   PUSH EDI
00401209  ff1520d04000         CALL dword ptr [0x0040d020]
0040120f  8d4c2418             LEA ECX,[ESP + 0x18]
00401213  51                   PUSH ECX
00401214  6a18                 PUSH 0x18
00401216  53                   PUSH EBX
00401217  ff152cd04000         CALL dword ptr [0x0040d02c]
0040121d  8b9c24b0000000       MOV EBX,dword ptr [ESP + 0xb0]
00401224  85db                 TEST EBX,EBX
00401226  7504                 JNZ 0x0040122c
00401228  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
0040122c  8bac24b4000000       MOV EBP,dword ptr [ESP + 0xb4]
00401233  85ed                 TEST EBP,EBP
00401235  7504                 JNZ 0x0040123b
00401237  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
0040123b  8b16                 MOV EDX,dword ptr [ESI]
0040123d  8d442430             LEA EAX,[ESP + 0x30]
00401241  50                   PUSH EAX
00401242  56                   PUSH ESI
00401243  c74424386c000000     MOV dword ptr [ESP + 0x38],0x6c
0040124b  c744243c06000000     MOV dword ptr [ESP + 0x3c],0x6
00401253  ff5258               CALL dword ptr [EDX + 0x58]
00401256  8b0e                 MOV ECX,dword ptr [ESI]
00401258  8d542410             LEA EDX,[ESP + 0x10]
0040125c  52                   PUSH EDX
0040125d  56                   PUSH ESI
0040125e  ff5144               CALL dword ptr [ECX + 0x44]
00401261  85c0                 TEST EAX,EAX
00401263  89442414             MOV dword ptr [ESP + 0x14],EAX
00401267  753c                 JNZ 0x004012a5
00401269  8b8424ac000000       MOV EAX,dword ptr [ESP + 0xac]
00401270  8b8c24a8000000       MOV ECX,dword ptr [ESP + 0xa8]
00401277  8b542438             MOV EDX,dword ptr [ESP + 0x38]
0040127b  682000cc00           PUSH 0xcc0020
00401280  55                   PUSH EBP
00401281  53                   PUSH EBX
00401282  50                   PUSH EAX
00401283  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
00401287  51                   PUSH ECX
00401288  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040128c  57                   PUSH EDI
0040128d  52                   PUSH EDX
0040128e  50                   PUSH EAX
0040128f  6a00                 PUSH 0x0
00401291  6a00                 PUSH 0x0
00401293  51                   PUSH ECX
00401294  ff1524d04000         CALL dword ptr [0x0040d024]
0040129a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040129e  8b16                 MOV EDX,dword ptr [ESI]
004012a0  50                   PUSH EAX
004012a1  56                   PUSH ESI
004012a2  ff5268               CALL dword ptr [EDX + 0x68]
004012a5  57                   PUSH EDI
004012a6  ff1528d04000         CALL dword ptr [0x0040d028]
004012ac  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004012b0  5f                   POP EDI
004012b1  5d                   POP EBP
004012b2  5e                   POP ESI
004012b3  5b                   POP EBX
004012b4  81c48c000000         ADD ESP,0x8c
004012ba  c3                   RET
004012bb  5e                   POP ESI
004012bc  b805400080           MOV EAX,0x80004005
004012c1  5b                   POP EBX
004012c2  81c48c000000         ADD ESP,0x8c
004012c8  c3                   RET
; undefined 7 bytes at 004012c9

; ==== FUNCTION FUN_004012d0 entry=004012d0 sig=undefined1 * __cdecl FUN_004012d0(int * param_1, LPCSTR param_2)
004012d0  81ec3c040000         SUB ESP,0x43c
004012d6  53                   PUSH EBX
004012d7  56                   PUSH ESI
004012d8  57                   PUSH EDI
004012d9  33f6                 XOR ESI,ESI
004012db  8d7c2449             LEA EDI,[ESP + 0x49]
004012df  8bc6                 MOV EAX,ESI
004012e1  83c704               ADD EDI,0x4
004012e4  c1f805               SAR EAX,0x5
004012e7  83e007               AND EAX,0x7
004012ea  8bc8                 MOV ECX,EAX
004012ec  c1e108               SHL ECX,0x8
004012ef  2bc8                 SUB ECX,EAX
004012f1  b893244992           MOV EAX,0x92492493
004012f6  f7e9                 IMUL ECX
004012f8  03d1                 ADD EDX,ECX
004012fa  c1fa02               SAR EDX,0x2
004012fd  8bc2                 MOV EAX,EDX
004012ff  c1e81f               SHR EAX,0x1f
00401302  03d0                 ADD EDX,EAX
00401304  8bc6                 MOV EAX,ESI
00401306  c1f802               SAR EAX,0x2
00401309  83e007               AND EAX,0x7
0040130c  8857fb               MOV byte ptr [EDI + -0x5],DL
0040130f  8bc8                 MOV ECX,EAX
00401311  c1e108               SHL ECX,0x8
00401314  2bc8                 SUB ECX,EAX
00401316  b893244992           MOV EAX,0x92492493
0040131b  f7e9                 IMUL ECX
0040131d  03d1                 ADD EDX,ECX
0040131f  8bc6                 MOV EAX,ESI
00401321  c1fa02               SAR EDX,0x2
00401324  8bca                 MOV ECX,EDX
00401326  83e003               AND EAX,0x3
00401329  c1e91f               SHR ECX,0x1f
0040132c  03d1                 ADD EDX,ECX
0040132e  8bc8                 MOV ECX,EAX
00401330  c1e108               SHL ECX,0x8
00401333  2bc8                 SUB ECX,EAX
00401335  b856555555           MOV EAX,0x55555556
0040133a  8857fc               MOV byte ptr [EDI + -0x4],DL
0040133d  f7e9                 IMUL ECX
0040133f  8bc2                 MOV EAX,EDX
00401341  c1e81f               SHR EAX,0x1f
00401344  03d0                 ADD EDX,EAX
00401346  46                   INC ESI
00401347  8857fd               MOV byte ptr [EDI + -0x3],DL
0040134a  c647fe00             MOV byte ptr [EDI + -0x2],0x0
0040134e  81fe00010000         CMP ESI,0x100
00401354  7c89                 JL 0x004012df
00401356  8bb42450040000       MOV ESI,dword ptr [ESP + 0x450]
0040135d  85f6                 TEST ESI,ESI
0040135f  0f842d010000         JZ 0x00401492
00401365  6a02                 PUSH 0x2
00401367  56                   PUSH ESI
00401368  6a00                 PUSH 0x0
0040136a  ff15c0d04000         CALL dword ptr [0x0040d0c0]
00401370  85c0                 TEST EAX,EAX
00401372  0f849a000000         JZ 0x00401412
00401378  50                   PUSH EAX
00401379  6a00                 PUSH 0x0
0040137b  ff15c4d04000         CALL dword ptr [0x0040d0c4]
00401381  50                   PUSH EAX
00401382  ff15c8d04000         CALL dword ptr [0x0040d0c8]
00401388  8bf0                 MOV ESI,EAX
0040138a  85f6                 TEST ESI,ESI
0040138c  750b                 JNZ 0x00401399
0040138e  685cf04000           PUSH 0x40f05c
00401393  ff15d8d04000         CALL dword ptr [0x0040d0d8]
00401399  8b06                 MOV EAX,dword ptr [ESI]
0040139b  85f6                 TEST ESI,ESI
0040139d  8d1430               LEA EDX,[EAX + ESI*0x1]
004013a0  7423                 JZ 0x004013c5
004013a2  83f828               CMP EAX,0x28
004013a5  721e                 JC 0x004013c5
004013a7  668b4e0e             MOV CX,word ptr [ESI + 0xe]
004013ab  6683f908             CMP CX,0x8
004013af  7714                 JA 0x004013c5
004013b1  8b7620               MOV ESI,dword ptr [ESI + 0x20]
004013b4  85f6                 TEST ESI,ESI
004013b6  7509                 JNZ 0x004013c1
004013b8  bb01000000           MOV EBX,0x1
004013bd  d3e3                 SHL EBX,CL
004013bf  eb06                 JMP 0x004013c7
004013c1  8bde                 MOV EBX,ESI
004013c3  eb02                 JMP 0x004013c7
004013c5  33db                 XOR EBX,EBX
004013c7  85db                 TEST EBX,EBX
004013c9  0f8ec3000000         JLE 0x00401492
004013cf  55                   PUSH EBP
004013d0  8d74244c             LEA ESI,[ESP + 0x4c]
004013d4  8d7c244d             LEA EDI,[ESP + 0x4d]
004013d8  8d6c244e             LEA EBP,[ESP + 0x4e]
004013dc  2bf2                 SUB ESI,EDX
004013de  2bfa                 SUB EDI,EDX
004013e0  8d4201               LEA EAX,[EDX + 0x1]
004013e3  2bea                 SUB EBP,EDX
004013e5  8d4c244c             LEA ECX,[ESP + 0x4c]
004013e9  8bd3                 MOV EDX,EBX
004013eb  8a5801               MOV BL,byte ptr [EAX + 0x1]
004013ee  83c004               ADD EAX,0x4
004013f1  8819                 MOV byte ptr [ECX],BL
004013f3  8a58fc               MOV BL,byte ptr [EAX + -0x4]
004013f6  885c06fc             MOV byte ptr [ESI + EAX*0x1 + -0x4],BL
004013fa  8a58fb               MOV BL,byte ptr [EAX + -0x5]
004013fd  885c07fc             MOV byte ptr [EDI + EAX*0x1 + -0x4],BL
00401401  c64428fc00           MOV byte ptr [EAX + EBP*0x1 + -0x4],0x0
00401406  83c104               ADD ECX,0x4
00401409  4a                   DEC EDX
0040140a  75df                 JNZ 0x004013eb
0040140c  5d                   POP EBP
0040140d  e980000000           JMP 0x00401492
00401412  6a00                 PUSH 0x0
00401414  56                   PUSH ESI
00401415  ff15ccd04000         CALL dword ptr [0x0040d0cc]
0040141b  8bf0                 MOV ESI,EAX
0040141d  83feff               CMP ESI,-0x1
00401420  7470                 JZ 0x00401492
00401422  8b3dd0d04000         MOV EDI,dword ptr [0x0040d0d0]
00401428  8d4c2438             LEA ECX,[ESP + 0x38]
0040142c  6a0e                 PUSH 0xe
0040142e  51                   PUSH ECX
0040142f  56                   PUSH ESI
00401430  ffd7                 CALL EDI
00401432  8d542410             LEA EDX,[ESP + 0x10]
00401436  6a28                 PUSH 0x28
00401438  52                   PUSH EDX
00401439  56                   PUSH ESI
0040143a  ffd7                 CALL EDI
0040143c  8d442448             LEA EAX,[ESP + 0x48]
00401440  6800040000           PUSH 0x400
00401445  50                   PUSH EAX
00401446  56                   PUSH ESI
00401447  ffd7                 CALL EDI
00401449  56                   PUSH ESI
0040144a  ff15d4d04000         CALL dword ptr [0x0040d0d4]
00401450  837c241028           CMP dword ptr [ESP + 0x10],0x28
00401455  7404                 JZ 0x0040145b
00401457  33d2                 XOR EDX,EDX
00401459  eb1d                 JMP 0x00401478
0040145b  8b4c241e             MOV ECX,dword ptr [ESP + 0x1e]
0040145f  6683f908             CMP CX,0x8
00401463  7604                 JBE 0x00401469
00401465  33d2                 XOR EDX,EDX
00401467  eb0f                 JMP 0x00401478
00401469  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0040146d  85d2                 TEST EDX,EDX
0040146f  7509                 JNZ 0x0040147a
00401471  ba01000000           MOV EDX,0x1
00401476  d3e2                 SHL EDX,CL
00401478  85d2                 TEST EDX,EDX
0040147a  7e16                 JLE 0x00401492
0040147c  8d44244a             LEA EAX,[ESP + 0x4a]
00401480  8bf2                 MOV ESI,EDX
00401482  8a10                 MOV DL,byte ptr [EAX]
00401484  8a48fe               MOV CL,byte ptr [EAX + -0x2]
00401487  8850fe               MOV byte ptr [EAX + -0x2],DL
0040148a  8808                 MOV byte ptr [EAX],CL
0040148c  83c004               ADD EAX,0x4
0040148f  4e                   DEC ESI
00401490  75f0                 JNZ 0x00401482
00401492  8b84244c040000       MOV EAX,dword ptr [ESP + 0x44c]
00401499  8d54240c             LEA EDX,[ESP + 0xc]
0040149d  6a00                 PUSH 0x0
0040149f  52                   PUSH EDX
004014a0  8b08                 MOV ECX,dword ptr [EAX]
004014a2  8d542450             LEA EDX,[ESP + 0x50]
004014a6  52                   PUSH EDX
004014a7  6a04                 PUSH 0x4
004014a9  50                   PUSH EAX
004014aa  ff5114               CALL dword ptr [ECX + 0x14]
004014ad  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004014b1  5f                   POP EDI
004014b2  5e                   POP ESI
004014b3  5b                   POP EBX
004014b4  81c43c040000         ADD ESP,0x43c
004014ba  c3                   RET
; undefined 5 bytes at 004014bb

; ==== FUNCTION FUN_004014c0 entry=004014c0 sig=uint __cdecl FUN_004014c0(int * param_1, HDC param_2)
004014c0  83ec6c               SUB ESP,0x6c
004014c3  53                   PUSH EBX
004014c4  8b5c2478             MOV EBX,dword ptr [ESP + 0x78]
004014c8  55                   PUSH EBP
004014c9  56                   PUSH ESI
004014ca  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
004014ce  57                   PUSH EDI
004014cf  83cfff               OR EDI,0xffffffff
004014d2  83fbff               CMP EBX,-0x1
004014d5  7447                 JZ 0x0040151e
004014d7  8b06                 MOV EAX,dword ptr [ESI]
004014d9  8d8c2484000000       LEA ECX,[ESP + 0x84]
004014e0  51                   PUSH ECX
004014e1  56                   PUSH ESI
004014e2  ff5044               CALL dword ptr [EAX + 0x44]
004014e5  85c0                 TEST EAX,EAX
004014e7  7535                 JNZ 0x0040151e
004014e9  8b942484000000       MOV EDX,dword ptr [ESP + 0x84]
004014f0  50                   PUSH EAX
004014f1  50                   PUSH EAX
004014f2  52                   PUSH EDX
004014f3  ff1508d04000         CALL dword ptr [0x0040d008]
004014f9  8be8                 MOV EBP,EAX
004014fb  8b842484000000       MOV EAX,dword ptr [ESP + 0x84]
00401502  53                   PUSH EBX
00401503  6a00                 PUSH 0x0
00401505  6a00                 PUSH 0x0
00401507  50                   PUSH EAX
00401508  ff1518d04000         CALL dword ptr [0x0040d018]
0040150e  8b942484000000       MOV EDX,dword ptr [ESP + 0x84]
00401515  8b0e                 MOV ECX,dword ptr [ESI]
00401517  52                   PUSH EDX
00401518  56                   PUSH ESI
00401519  ff5168               CALL dword ptr [ECX + 0x68]
0040151c  eb07                 JMP 0x00401525
0040151e  8bac2484000000       MOV EBP,dword ptr [ESP + 0x84]
00401525  8b06                 MOV EAX,dword ptr [ESI]
00401527  6a00                 PUSH 0x0
00401529  8d4c2414             LEA ECX,[ESP + 0x14]
0040152d  6a00                 PUSH 0x0
0040152f  51                   PUSH ECX
00401530  6a00                 PUSH 0x0
00401532  56                   PUSH ESI
00401533  c74424246c000000     MOV dword ptr [ESP + 0x24],0x6c
0040153b  ff5064               CALL dword ptr [EAX + 0x64]
0040153e  3d1c027688           CMP EAX,0x8876021c
00401543  7518                 JNZ 0x0040155d
00401545  8b16                 MOV EDX,dword ptr [ESI]
00401547  6a00                 PUSH 0x0
00401549  8d442414             LEA EAX,[ESP + 0x14]
0040154d  6a00                 PUSH 0x0
0040154f  50                   PUSH EAX
00401550  6a00                 PUSH 0x0
00401552  56                   PUSH ESI
00401553  ff5264               CALL dword ptr [EDX + 0x64]
00401556  3d1c027688           CMP EAX,0x8876021c
0040155b  74e8                 JZ 0x00401545
0040155d  85c0                 TEST EAX,EAX
0040155f  7524                 JNZ 0x00401585
00401561  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
00401565  8b39                 MOV EDI,dword ptr [ECX]
00401567  8b4c2464             MOV ECX,dword ptr [ESP + 0x64]
0040156b  83f920               CMP ECX,0x20
0040156e  730a                 JNC 0x0040157a
00401570  ba01000000           MOV EDX,0x1
00401575  d3e2                 SHL EDX,CL
00401577  4a                   DEC EDX
00401578  23fa                 AND EDI,EDX
0040157a  8b06                 MOV EAX,dword ptr [ESI]
0040157c  6a00                 PUSH 0x0
0040157e  56                   PUSH ESI
0040157f  ff9080000000         CALL dword ptr [EAX + 0x80]
00401585  83fbff               CMP EBX,-0x1
00401588  7431                 JZ 0x004015bb
0040158a  8b0e                 MOV ECX,dword ptr [ESI]
0040158c  8d942484000000       LEA EDX,[ESP + 0x84]
00401593  52                   PUSH EDX
00401594  56                   PUSH ESI
00401595  ff5144               CALL dword ptr [ECX + 0x44]
00401598  85c0                 TEST EAX,EAX
0040159a  751f                 JNZ 0x004015bb
0040159c  55                   PUSH EBP
0040159d  50                   PUSH EAX
0040159e  50                   PUSH EAX
0040159f  8b842490000000       MOV EAX,dword ptr [ESP + 0x90]
004015a6  50                   PUSH EAX
004015a7  ff1518d04000         CALL dword ptr [0x0040d018]
004015ad  8b942484000000       MOV EDX,dword ptr [ESP + 0x84]
004015b4  8b0e                 MOV ECX,dword ptr [ESI]
004015b6  52                   PUSH EDX
004015b7  56                   PUSH ESI
004015b8  ff5168               CALL dword ptr [ECX + 0x68]
004015bb  8bc7                 MOV EAX,EDI
004015bd  5f                   POP EDI
004015be  5e                   POP ESI
004015bf  5d                   POP EBP
004015c0  5b                   POP EBX
004015c1  83c46c               ADD ESP,0x6c
004015c4  c3                   RET
; undefined 11 bytes at 004015c5

; ==== FUNCTION FUN_004015d0 entry=004015d0 sig=undefined __cdecl FUN_004015d0(int * param_1, HDC param_2)
004015d0  83ec08               SUB ESP,0x8
004015d3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004015d7  56                   PUSH ESI
004015d8  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004015dc  50                   PUSH EAX
004015dd  56                   PUSH ESI
004015de  e8ddfeffff           CALL 0x004014c0
004015e3  8b0e                 MOV ECX,dword ptr [ESI]
004015e5  83c408               ADD ESP,0x8
004015e8  8d542404             LEA EDX,[ESP + 0x4]
004015ec  89442404             MOV dword ptr [ESP + 0x4],EAX
004015f0  52                   PUSH EDX
004015f1  6a08                 PUSH 0x8
004015f3  56                   PUSH ESI
004015f4  89442414             MOV dword ptr [ESP + 0x14],EAX
004015f8  ff5174               CALL dword ptr [ECX + 0x74]
004015fb  5e                   POP ESI
004015fc  83c408               ADD ESP,0x8
004015ff  c3                   RET

; ==== FUNCTION FUN_00401600 entry=00401600 sig=LRESULT __stdcall FUN_00401600(HWND param_1, uint param_2, HWND param_3, uint param_4)
00401600  53                   PUSH EBX
00401601  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00401605  55                   PUSH EBP
00401606  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
0040160a  56                   PUSH ESI
0040160b  8b35b4fc4000         MOV ESI,dword ptr [0x0040fcb4]
00401611  57                   PUSH EDI
00401612  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00401616  81ff01020000         CMP EDI,0x201
0040161c  0f87de010000         JA 0x00401800
00401622  81ff01020000         CMP EDI,0x201
00401628  0f84fa010000         JZ 0x00401828
0040162e  81ff86000000         CMP EDI,0x86
00401634  0f87b9000000         JA 0x004016f3
0040163a  7452                 JZ 0x0040168e
0040163c  8d47fe               LEA EAX,[EDI + -0x2]
0040163f  83f81e               CMP EAX,0x1e
00401642  0f87c8020000         JA 0x00401910
00401648  33c9                 XOR ECX,ECX
0040164a  8a883c194000         MOV CL,byte ptr [EAX + 0x40193c]
switchD_00401650::switchD:
00401650  ff248d2c194000       JMP dword ptr [ECX*0x4 + 0x40192c]
switchD_00401650::caseD_20:
00401657  3bdd                 CMP EBX,EBP
00401659  0f85b1020000         JNZ 0x00401910
0040165f  6a00                 PUSH 0x0
00401661  ff15b0d14000         CALL dword ptr [0x0040d1b0]
00401667  5f                   POP EDI
00401668  5e                   POP ESI
00401669  5d                   POP EBP
0040166a  b801000000           MOV EAX,0x1
0040166f  5b                   POP EBX
00401670  c21000               RET 0x10
switchD_00401650::caseD_2:
00401673  8bce                 MOV ECX,ESI
00401675  c605bcfc400001       MOV byte ptr [0x0040fcbc],0x1
0040167c  e8cf2a0000           CALL 0x00404150
00401681  6a00                 PUSH 0x0
00401683  ff15b4d14000         CALL dword ptr [0x0040d1b4]
00401689  e982020000           JMP 0x00401910
switchD_00401650::caseD_6:
0040168e  a0bcfc4000           MOV AL,[0x0040fcbc]
00401693  84c0                 TEST AL,AL
00401695  0f8575020000         JNZ 0x00401910
0040169b  85db                 TEST EBX,EBX
0040169d  0f856d020000         JNZ 0x00401910
004016a3  8a4648               MOV AL,byte ptr [ESI + 0x48]
004016a6  84c0                 TEST AL,AL
004016a8  7440                 JZ 0x004016ea
004016aa  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
004016ad  8b6e3c               MOV EBP,dword ptr [ESI + 0x3c]
004016b0  99                   CDQ
004016b1  2bc2                 SUB EAX,EDX
004016b3  53                   PUSH EBX
004016b4  d1f8                 SAR EAX,0x1
004016b6  53                   PUSH EBX
004016b7  03c5                 ADD EAX,EBP
004016b9  53                   PUSH EBX
004016ba  50                   PUSH EAX
004016bb  8b4618               MOV EAX,dword ptr [ESI + 0x18]
004016be  8b6e38               MOV EBP,dword ptr [ESI + 0x38]
004016c1  99                   CDQ
004016c2  2bc2                 SUB EAX,EDX
004016c4  8b5658               MOV EDX,dword ptr [ESI + 0x58]
004016c7  d1f8                 SAR EAX,0x1
004016c9  03c5                 ADD EAX,EBP
004016cb  885e48               MOV byte ptr [ESI + 0x48],BL
004016ce  50                   PUSH EAX
004016cf  52                   PUSH EDX
004016d0  ff15b8d14000         CALL dword ptr [0x0040d1b8]
004016d6  8b4658               MOV EAX,dword ptr [ESI + 0x58]
004016d9  6a06                 PUSH 0x6
004016db  50                   PUSH EAX
004016dc  ff15bcd14000         CALL dword ptr [0x0040d1bc]
004016e2  8b16                 MOV EDX,dword ptr [ESI]
004016e4  53                   PUSH EBX
004016e5  8bce                 MOV ECX,ESI
004016e7  ff5210               CALL dword ptr [EDX + 0x10]
004016ea  5f                   POP EDI
004016eb  5e                   POP ESI
004016ec  5d                   POP EBP
004016ed  33c0                 XOR EAX,EAX
004016ef  5b                   POP EBX
004016f0  c21000               RET 0x10
004016f3  8d87fefeffff         LEA EAX,[EDI + 0xfffffefe]
004016f9  3dfe000000           CMP EAX,0xfe
004016fe  0f870c020000         JA 0x00401910
00401704  33c9                 XOR ECX,ECX
00401706  8a8870194000         MOV CL,byte ptr [EAX + 0x401970]
switchD_0040170c::switchD:
0040170c  ff248d5c194000       JMP dword ptr [ECX*0x4 + 0x40195c]
switchD_0040170c::caseD_113:
00401713  6885000000           PUSH 0x85
00401718  6a00                 PUSH 0x0
0040171a  6a00                 PUSH 0x0
0040171c  6a00                 PUSH 0x0
0040171e  ff15c0d14000         CALL dword ptr [0x0040d1c0]
00401724  6a64                 PUSH 0x64
00401726  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040172a  52                   PUSH EDX
0040172b  ff15c4d14000         CALL dword ptr [0x0040d1c4]
00401731  5f                   POP EDI
00401732  5e                   POP ESI
00401733  5d                   POP EBP
00401734  33c0                 XOR EAX,EAX
00401736  5b                   POP EBX
00401737  c21000               RET 0x10
switchD_0040170c::caseD_200:
0040173a  85db                 TEST EBX,EBX
0040173c  0f86ce010000         JBE 0x00401910
00401742  83fb02               CMP EBX,0x2
00401745  7609                 JBE 0x00401750
00401747  83fb10               CMP EBX,0x10
0040174a  0f85c0010000         JNZ 0x00401910
00401750  8bae80000000         MOV EBP,dword ptr [ESI + 0x80]
00401756  8d8680000000         LEA EAX,[ESI + 0x80]
0040175c  8d8e88000000         LEA ECX,[ESI + 0x88]
00401762  33d2                 XOR EDX,EDX
00401764  83fdff               CMP EBP,-0x1
00401767  8b29                 MOV EBP,dword ptr [ECX]
00401769  8928                 MOV dword ptr [EAX],EBP
0040176b  8bae8c000000         MOV EBP,dword ptr [ESI + 0x8c]
00401771  89ae84000000         MOV dword ptr [ESI + 0x84],EBP
00401777  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
0040177b  0f95c2               SETNZ DL
0040177e  81e5ffff0000         AND EBP,0xffff
00401784  4a                   DEC EDX
00401785  8929                 MOV dword ptr [ECX],EBP
00401787  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
0040178b  c1ed10               SHR EBP,0x10
0040178e  89ae8c000000         MOV dword ptr [ESI + 0x8c],EBP
00401794  8b28                 MOV EBP,dword ptr [EAX]
00401796  83fdff               CMP EBP,-0x1
00401799  0f8471010000         JZ 0x00401910
0040179f  8b2e                 MOV EBP,dword ptr [ESI]
004017a1  52                   PUSH EDX
004017a2  51                   PUSH ECX
004017a3  50                   PUSH EAX
004017a4  8bce                 MOV ECX,ESI
004017a6  ff5514               CALL dword ptr [EBP + 0x14]
004017a9  e962010000           JMP 0x00401910
switchD_0040170c::caseD_112:
004017ae  81fb20f10000         CMP EBX,0xf120
004017b4  0f8556010000         JNZ 0x00401910
004017ba  8bce                 MOV ECX,ESI
004017bc  e8ef3f0000           CALL 0x004057b0
004017c1  e94a010000           JMP 0x00401910
switchD_0040170c::caseD_102:
004017c6  8bc3                 MOV EAX,EBX
004017c8  83e81b               SUB EAX,0x1b
004017cb  7418                 JZ 0x004017e5
004017cd  83e85d               SUB EAX,0x5d
004017d0  7407                 JZ 0x004017d9
004017d2  48                   DEC EAX
004017d3  0f8537010000         JNZ 0x00401910
004017d9  5f                   POP EDI
004017da  5e                   POP ESI
004017db  5d                   POP EBP
004017dc  b801000000           MOV EAX,0x1
004017e1  5b                   POP EBX
004017e2  c21000               RET 0x10
004017e5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004017e9  c605bcfc400001       MOV byte ptr [0x0040fcbc],0x1
004017f0  50                   PUSH EAX
004017f1  ff1560d14000         CALL dword ptr [0x0040d160]
004017f7  5f                   POP EDI
004017f8  5e                   POP ESI
004017f9  5d                   POP EBP
004017fa  33c0                 XOR EAX,EAX
004017fc  5b                   POP EBX
004017fd  c21000               RET 0x10
00401800  81ff0f030000         CMP EDI,0x30f
00401806  0f8782000000         JA 0x0040188e
0040180c  0f84b1000000         JZ 0x004018c3
00401812  8d87fefdffff         LEA EAX,[EDI + 0xfffffdfe]
00401818  83f806               CMP EAX,0x6
0040181b  0f87ef000000         JA 0x00401910
switchD_00401821::switchD:
00401821  ff2485701a4000       JMP dword ptr [EAX*0x4 + 0x401a70]
switchD_00401821::caseD_204:
00401828  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040182c  8b16                 MOV EDX,dword ptr [ESI]
0040182e  8bc8                 MOV ECX,EAX
00401830  25ffff0000           AND EAX,0xffff
00401835  c1e910               SHR ECX,0x10
00401838  51                   PUSH ECX
00401839  50                   PUSH EAX
0040183a  8bce                 MOV ECX,ESI
0040183c  ff520c               CALL dword ptr [EDX + 0xc]
0040183f  5f                   POP EDI
00401840  5e                   POP ESI
00401841  5d                   POP EBP
00401842  33c0                 XOR EAX,EAX
00401844  5b                   POP EBX
00401845  c21000               RET 0x10
switchD_00401821::caseD_202:
00401848  8b8688000000         MOV EAX,dword ptr [ESI + 0x88]
0040184e  8dbe88000000         LEA EDI,[ESI + 0x88]
00401854  83f8ff               CMP EAX,-0x1
00401857  741c                 JZ 0x00401875
00401859  8b8e80000000         MOV ECX,dword ptr [ESI + 0x80]
0040185f  8d8680000000         LEA EAX,[ESI + 0x80]
00401865  83f9ff               CMP ECX,-0x1
00401868  740b                 JZ 0x00401875
0040186a  8b16                 MOV EDX,dword ptr [ESI]
0040186c  6a01                 PUSH 0x1
0040186e  57                   PUSH EDI
0040186f  50                   PUSH EAX
00401870  8bce                 MOV ECX,ESI
00401872  ff5214               CALL dword ptr [EDX + 0x14]
00401875  c707ffffffff         MOV dword ptr [EDI],0xffffffff
0040187b  c78680000000ffffffff MOV dword ptr [ESI + 0x80],0xffffffff
00401885  5f                   POP EDI
00401886  5e                   POP ESI
00401887  5d                   POP EBP
00401888  33c0                 XOR EAX,EAX
0040188a  5b                   POP EBX
0040188b  c21000               RET 0x10
0040188e  81ff11030000         CMP EDI,0x311
00401894  7429                 JZ 0x004018bf
00401896  81ffe9070000         CMP EDI,0x7e9
0040189c  7572                 JNZ 0x00401910
0040189e  8bce                 MOV ECX,ESI
004018a0  e8ab3e0000           CALL 0x00405750
004018a5  6885000000           PUSH 0x85
004018aa  6a00                 PUSH 0x0
004018ac  6a00                 PUSH 0x0
004018ae  6a00                 PUSH 0x0
004018b0  ff15c0d14000         CALL dword ptr [0x0040d1c0]
004018b6  5f                   POP EDI
004018b7  5e                   POP ESI
004018b8  5d                   POP EBP
004018b9  33c0                 XOR EAX,EAX
004018bb  5b                   POP EBX
004018bc  c21000               RET 0x10
004018bf  3bdd                 CMP EBX,EBP
004018c1  744d                 JZ 0x00401910
004018c3  8b4e70               MOV ECX,dword ptr [ESI + 0x70]
004018c6  85c9                 TEST ECX,ECX
004018c8  740a                 JZ 0x004018d4
004018ca  8b4664               MOV EAX,dword ptr [ESI + 0x64]
004018cd  51                   PUSH ECX
004018ce  50                   PUSH EAX
004018cf  8b10                 MOV EDX,dword ptr [EAX]
004018d1  ff527c               CALL dword ptr [EDX + 0x7c]
004018d4  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
004018d7  85c9                 TEST ECX,ECX
004018d9  7405                 JZ 0x004018e0
004018db  e860260000           CALL 0x00403f40
004018e0  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
004018e3  85c9                 TEST ECX,ECX
004018e5  7405                 JZ 0x004018ec
004018e7  e854260000           CALL 0x00403f40
004018ec  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
004018ef  85c9                 TEST ECX,ECX
004018f1  7405                 JZ 0x004018f8
004018f3  e848260000           CALL 0x00403f40
004018f8  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
004018fb  85c9                 TEST ECX,ECX
004018fd  7405                 JZ 0x00401904
004018ff  e83c260000           CALL 0x00403f40
00401904  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00401907  85c9                 TEST ECX,ECX
00401909  7405                 JZ 0x00401910
0040190b  e830260000           CALL 0x00403f40
switchD_00401650::caseD_3:
00401910  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00401914  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401918  50                   PUSH EAX
00401919  53                   PUSH EBX
0040191a  57                   PUSH EDI
0040191b  51                   PUSH ECX
0040191c  ff155cd14000         CALL dword ptr [0x0040d15c]
00401922  5f                   POP EDI
00401923  5e                   POP ESI
00401924  5d                   POP EBP
00401925  5b                   POP EBX
00401926  c21000               RET 0x10

; ==== FUNCTION FUN_00401929 entry=00401929 sig=undefined4 __fastcall FUN_00401929(char * param_1, undefined4 param_2)
00401929  8d4900               LEA ECX,[ECX]
switchD_00401650::switchdataD_0040192c:
0040192c  addr 00401673
00401930  addr 0040168e
00401934  addr 00401657
00401938  addr 00401910
switchD_00401650::switchdataD_0040193c:
0040193c  db 0h
0040193d  db 3h
0040193e  db 3h
0040193f  db 3h
00401940  db 1h
00401941  db 3h
00401942  db 3h
00401943  db 3h
00401944  db 3h
00401945  db 3h
00401946  db 3h
00401947  db 3h
00401948  db 3h
00401949  db 3h
0040194a  db 3h
0040194b  db 3h
0040194c  db 3h
0040194d  db 3h
0040194e  db 3h
0040194f  db 3h
00401950  db 3h
00401951  db 3h
00401952  db 3h
00401953  db 3h
00401954  db 3h
00401955  db 3h
00401956  db 1h
00401957  db 3h
00401958  db 3h
00401959  db 3h
0040195a  db 2h
; undefined 1 bytes at 0040195b
switchD_0040170c::switchdataD_0040195c:
0040195c  addr 004017c6
00401960  addr 004017ae
00401964  addr 00401713
00401968  addr 0040173a
0040196c  addr 00401910
switchD_0040170c::switchdataD_00401970:
00401970  db 0h
00401971  db 4h
00401972  db 4h
00401973  db 4h
00401974  db 4h
00401975  db 4h
00401976  db 4h
00401977  db 4h
00401978  db 4h
00401979  db 4h
0040197a  db 4h
0040197b  db 4h
0040197c  db 4h
0040197d  db 4h
0040197e  db 4h
0040197f  db 4h
00401980  db 1h
00401981  db 2h
00401982  db 4h
00401983  db 4h
00401984  db 4h
00401985  db 4h
00401986  db 4h
00401987  db 4h
00401988  db 4h
00401989  db 4h
0040198a  db 4h
0040198b  db 4h
0040198c  db 4h
0040198d  db 4h
0040198e  db 4h
0040198f  db 4h
00401990  db 4h
00401991  db 4h
00401992  db 4h
00401993  db 4h
00401994  db 4h
00401995  db 4h
00401996  db 4h
00401997  db 4h
00401998  db 4h
00401999  db 4h
0040199a  db 4h
0040199b  db 4h
0040199c  db 4h
0040199d  db 4h
0040199e  db 4h
0040199f  db 4h
004019a0  db 4h
004019a1  db 4h
004019a2  db 4h
004019a3  db 4h
004019a4  db 4h
004019a5  db 4h
004019a6  db 4h
004019a7  db 4h
004019a8  db 4h
004019a9  db 4h
004019aa  db 4h
004019ab  db 4h
004019ac  db 4h
004019ad  db 4h
004019ae  db 4h
004019af  db 4h
004019b0  db 4h
004019b1  db 4h
004019b2  db 4h
004019b3  db 4h
004019b4  db 4h
004019b5  db 4h
004019b6  db 4h
004019b7  db 4h
004019b8  db 4h
004019b9  db 4h
004019ba  db 4h
004019bb  db 4h
004019bc  db 4h
004019bd  db 4h
004019be  db 4h
004019bf  db 4h
004019c0  db 4h
004019c1  db 4h
004019c2  db 4h
004019c3  db 4h
004019c4  db 4h
004019c5  db 4h
004019c6  db 4h
004019c7  db 4h
004019c8  db 4h
004019c9  db 4h
004019ca  db 4h
004019cb  db 4h
004019cc  db 4h
004019cd  db 4h
004019ce  db 4h
004019cf  db 4h
004019d0  db 4h
004019d1  db 4h
004019d2  db 4h
004019d3  db 4h
004019d4  db 4h
004019d5  db 4h
004019d6  db 4h
004019d7  db 4h
004019d8  db 4h
004019d9  db 4h
004019da  db 4h
004019db  db 4h
004019dc  db 4h
004019dd  db 4h
004019de  db 4h
004019df  db 4h
004019e0  db 4h
004019e1  db 4h
004019e2  db 4h
004019e3  db 4h
004019e4  db 4h
004019e5  db 4h
004019e6  db 4h
004019e7  db 4h
004019e8  db 4h
004019e9  db 4h
004019ea  db 4h
004019eb  db 4h
004019ec  db 4h
004019ed  db 4h
004019ee  db 4h
004019ef  db 4h
004019f0  db 4h
004019f1  db 4h
004019f2  db 4h
004019f3  db 4h
004019f4  db 4h
004019f5  db 4h
004019f6  db 4h
004019f7  db 4h
004019f8  db 4h
004019f9  db 4h
004019fa  db 4h
004019fb  db 4h
004019fc  db 4h
004019fd  db 4h
004019fe  db 4h
004019ff  db 4h
00401a00  db 4h
00401a01  db 4h
00401a02  db 4h
00401a03  db 4h
00401a04  db 4h
00401a05  db 4h
00401a06  db 4h
00401a07  db 4h
00401a08  db 4h
00401a09  db 4h
00401a0a  db 4h
00401a0b  db 4h
00401a0c  db 4h
00401a0d  db 4h
00401a0e  db 4h
00401a0f  db 4h
00401a10  db 4h
00401a11  db 4h
00401a12  db 4h
00401a13  db 4h
00401a14  db 4h
00401a15  db 4h
00401a16  db 4h
00401a17  db 4h
00401a18  db 4h
00401a19  db 4h
00401a1a  db 4h
00401a1b  db 4h
00401a1c  db 4h
00401a1d  db 4h
00401a1e  db 4h
00401a1f  db 4h
00401a20  db 4h
00401a21  db 4h
00401a22  db 4h
00401a23  db 4h
00401a24  db 4h
00401a25  db 4h
00401a26  db 4h
00401a27  db 4h
00401a28  db 4h
00401a29  db 4h
00401a2a  db 4h
00401a2b  db 4h
00401a2c  db 4h
00401a2d  db 4h
00401a2e  db 4h
00401a2f  db 4h
00401a30  db 4h
00401a31  db 4h
00401a32  db 4h
00401a33  db 4h
00401a34  db 4h
00401a35  db 4h
00401a36  db 4h
00401a37  db 4h
00401a38  db 4h
00401a39  db 4h
00401a3a  db 4h
00401a3b  db 4h
00401a3c  db 4h
00401a3d  db 4h
00401a3e  db 4h
00401a3f  db 4h
00401a40  db 4h
00401a41  db 4h
00401a42  db 4h
00401a43  db 4h
00401a44  db 4h
00401a45  db 4h
00401a46  db 4h
00401a47  db 4h
00401a48  db 4h
00401a49  db 4h
00401a4a  db 4h
00401a4b  db 4h
00401a4c  db 4h
00401a4d  db 4h
00401a4e  db 4h
00401a4f  db 4h
00401a50  db 4h
00401a51  db 4h
00401a52  db 4h
00401a53  db 4h
00401a54  db 4h
00401a55  db 4h
00401a56  db 4h
00401a57  db 4h
00401a58  db 4h
00401a59  db 4h
00401a5a  db 4h
00401a5b  db 4h
00401a5c  db 4h
00401a5d  db 4h
00401a5e  db 4h
00401a5f  db 4h
00401a60  db 4h
00401a61  db 4h
00401a62  db 4h
00401a63  db 4h
00401a64  db 4h
00401a65  db 4h
00401a66  db 4h
00401a67  db 4h
00401a68  db 4h
00401a69  db 4h
00401a6a  db 4h
00401a6b  db 4h
00401a6c  db 4h
00401a6d  db 4h
00401a6e  db 3h
; undefined 1 bytes at 00401a6f
switchD_00401821::switchdataD_00401a70:
00401a70  addr 00401848
00401a74  addr 00401910
00401a78  addr 00401828
00401a7c  addr 00401848
00401a80  addr 00401910
00401a84  addr 00401828
00401a88  addr 00401848
; undefined 4 bytes at 00401a8c

; ==== FUNCTION FUN_00401a90 entry=00401a90 sig=undefined4 __stdcall FUN_00401a90(LPCSTR param_1)
00401a90  51                   PUSH ECX
00401a91  6a00                 PUSH 0x0
00401a93  8d442404             LEA EAX,[ESP + 0x4]
00401a97  6a00                 PUSH 0x0
00401a99  50                   PUSH EAX
00401a9a  6800040000           PUSH 0x400
00401a9f  ff15b8d04000         CALL dword ptr [0x0040d0b8]
00401aa5  50                   PUSH EAX
00401aa6  6a00                 PUSH 0x0
00401aa8  6800130000           PUSH 0x1300
00401aad  ff15bcd04000         CALL dword ptr [0x0040d0bc]
00401ab3  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401ab7  8b542400             MOV EDX,dword ptr [ESP]
00401abb  6a40                 PUSH 0x40
00401abd  51                   PUSH ECX
00401abe  52                   PUSH EDX
00401abf  6a00                 PUSH 0x0
00401ac1  ff15acd14000         CALL dword ptr [0x0040d1ac]
00401ac7  6a9e                 PUSH -0x62
00401ac9  e8bd430000           CALL 0x00405e8b
00401ace  90                   NOP
00401acf  90                   NOP

; ==== FUNCTION FUN_00401ad0 entry=00401ad0 sig=undefined4 __stdcall FUN_00401ad0(int param_1)
00401ad0  51                   PUSH ECX
00401ad1  56                   PUSH ESI
00401ad2  57                   PUSH EDI
00401ad3  6880f14000           PUSH 0x40f180
00401ad8  e8f33e0000           CALL 0x004059d0
00401add  8bf0                 MOV ESI,EAX
00401adf  83c404               ADD ESP,0x4
00401ae2  85f6                 TEST ESI,ESI
00401ae4  741a                 JZ 0x00401b00
00401ae6  56                   PUSH ESI
00401ae7  6874f04000           PUSH 0x40f074
00401aec  6880f14000           PUSH 0x40f180
00401af1  e88a3e0000           CALL 0x00405980
00401af6  83c40c               ADD ESP,0xc
00401af9  c68674f0400000       MOV byte ptr [ESI + 0x40f074],0x0
00401b00  68340c0000           PUSH 0xc34
00401b05  e8233f0000           CALL 0x00405a2d
00401b0a  8bf0                 MOV ESI,EAX
00401b0c  83c404               ADD ESP,0x4
00401b0f  85f6                 TEST ESI,ESI
00401b11  0f8497020000         JZ 0x00401dae
00401b17  53                   PUSH EBX
00401b18  55                   PUSH EBP
00401b19  6a01                 PUSH 0x1
00401b1b  68c8000000           PUSH 0xc8
00401b20  6890010000           PUSH 0x190
00401b25  6a00                 PUSH 0x0
00401b27  6a00                 PUSH 0x0
00401b29  6874f04000           PUSH 0x40f074
00401b2e  8bce                 MOV ECX,ESI
00401b30  e8ab3c0000           CALL 0x004057e0
00401b35  68ff00ff00           PUSH 0xff00ff
00401b3a  6a08                 PUSH 0x8
00401b3c  6a15                 PUSH 0x15
00401b3e  8dbea8000000         LEA EDI,[ESI + 0xa8]
00401b44  68a4000000           PUSH 0xa4
00401b49  68d4000000           PUSH 0xd4
00401b4e  6874f14000           PUSH 0x40f174
00401b53  8bcf                 MOV ECX,EDI
00401b55  e876240000           CALL 0x00403fd0
00401b5a  68ff00ff00           PUSH 0xff00ff
00401b5f  6a08                 PUSH 0x8
00401b61  6a01                 PUSH 0x1
00401b63  6a17                 PUSH 0x17
00401b65  6a15                 PUSH 0x15
00401b67  686cf14000           PUSH 0x40f16c
00401b6c  8d8e54010000         LEA ECX,[ESI + 0x154]
00401b72  e859240000           CALL 0x00403fd0
00401b77  68ff00ff00           PUSH 0xff00ff
00401b7c  6a08                 PUSH 0x8
00401b7e  6a01                 PUSH 0x1
00401b80  8dae00020000         LEA EBP,[ESI + 0x200]
00401b86  6a0e                 PUSH 0xe
00401b88  6a1c                 PUSH 0x1c
00401b8a  6860f14000           PUSH 0x40f160
00401b8f  8bcd                 MOV ECX,EBP
00401b91  e83a240000           CALL 0x00403fd0
00401b96  68ff00ff00           PUSH 0xff00ff
00401b9b  6a08                 PUSH 0x8
00401b9d  6a01                 PUSH 0x1
00401b9f  6a1a                 PUSH 0x1a
00401ba1  6a1c                 PUSH 0x1c
00401ba3  6858f14000           PUSH 0x40f158
00401ba8  8d8eac020000         LEA ECX,[ESI + 0x2ac]
00401bae  e81d240000           CALL 0x00403fd0
00401bb3  68ff00ff00           PUSH 0xff00ff
00401bb8  6a08                 PUSH 0x8
00401bba  6a03                 PUSH 0x3
00401bbc  6a1a                 PUSH 0x1a
00401bbe  6a1c                 PUSH 0x1c
00401bc0  684cf14000           PUSH 0x40f14c
00401bc5  8d8e58030000         LEA ECX,[ESI + 0x358]
00401bcb  e800240000           CALL 0x00403fd0
00401bd0  68ff00ff00           PUSH 0xff00ff
00401bd5  6a08                 PUSH 0x8
00401bd7  6a01                 PUSH 0x1
00401bd9  6a15                 PUSH 0x15
00401bdb  6a20                 PUSH 0x20
00401bdd  6844f14000           PUSH 0x40f144
00401be2  8d8e04040000         LEA ECX,[ESI + 0x404]
00401be8  e8e3230000           CALL 0x00403fd0
00401bed  68ff00ff00           PUSH 0xff00ff
00401bf2  6a08                 PUSH 0x8
00401bf4  6a01                 PUSH 0x1
00401bf6  8d9eb0040000         LEA EBX,[ESI + 0x4b0]
00401bfc  6a28                 PUSH 0x28
00401bfe  6a16                 PUSH 0x16
00401c00  6838f14000           PUSH 0x40f138
00401c05  8bcb                 MOV ECX,EBX
00401c07  e8c4230000           CALL 0x00403fd0
00401c0c  68ff00ff00           PUSH 0xff00ff
00401c11  6a08                 PUSH 0x8
00401c13  6a01                 PUSH 0x1
00401c15  6a1c                 PUSH 0x1c
00401c17  6a16                 PUSH 0x16
00401c19  6830f14000           PUSH 0x40f130
00401c1e  8d8e5c050000         LEA ECX,[ESI + 0x55c]
00401c24  e8a7230000           CALL 0x00403fd0
00401c29  68ff00ff00           PUSH 0xff00ff
00401c2e  6a08                 PUSH 0x8
00401c30  6a03                 PUSH 0x3
00401c32  6a1c                 PUSH 0x1c
00401c34  6a16                 PUSH 0x16
00401c36  6824f14000           PUSH 0x40f124
00401c3b  8d8e08060000         LEA ECX,[ESI + 0x608]
00401c41  e88a230000           CALL 0x00403fd0
00401c46  68ff00ff00           PUSH 0xff00ff
00401c4b  6a08                 PUSH 0x8
00401c4d  6a03                 PUSH 0x3
00401c4f  6a1c                 PUSH 0x1c
00401c51  6a16                 PUSH 0x16
00401c53  6818f14000           PUSH 0x40f118
00401c58  8d8eb4060000         LEA ECX,[ESI + 0x6b4]
00401c5e  e86d230000           CALL 0x00403fd0
00401c63  68ff00ff00           PUSH 0xff00ff
00401c68  6a08                 PUSH 0x8
00401c6a  6a01                 PUSH 0x1
00401c6c  6a16                 PUSH 0x16
00401c6e  6a14                 PUSH 0x14
00401c70  8d8e60070000         LEA ECX,[ESI + 0x760]
00401c76  6810f14000           PUSH 0x40f110
00401c7b  e850230000           CALL 0x00403fd0
00401c80  68ff00ff00           PUSH 0xff00ff
00401c85  6a08                 PUSH 0x8
00401c87  6a01                 PUSH 0x1
00401c89  6a12                 PUSH 0x12
00401c8b  6a0f                 PUSH 0xf
00401c8d  6804f14000           PUSH 0x40f104
00401c92  8d8e0c080000         LEA ECX,[ESI + 0x80c]
00401c98  e833230000           CALL 0x00403fd0
00401c9d  68ff00ff00           PUSH 0xff00ff
00401ca2  6a08                 PUSH 0x8
00401ca4  6a01                 PUSH 0x1
00401ca6  6a0c                 PUSH 0xc
00401ca8  6a0d                 PUSH 0xd
00401caa  68fcf04000           PUSH 0x40f0fc
00401caf  8d8eb8080000         LEA ECX,[ESI + 0x8b8]
00401cb5  e816230000           CALL 0x00403fd0
00401cba  68ff00ff00           PUSH 0xff00ff
00401cbf  6a08                 PUSH 0x8
00401cc1  6a01                 PUSH 0x1
00401cc3  68fa000000           PUSH 0xfa
00401cc8  68a6000000           PUSH 0xa6
00401ccd  8d8e64090000         LEA ECX,[ESI + 0x964]
00401cd3  68f0f04000           PUSH 0x40f0f0
00401cd8  e8f3220000           CALL 0x00403fd0
00401cdd  68ff00ff00           PUSH 0xff00ff
00401ce2  6a08                 PUSH 0x8
00401ce4  6a01                 PUSH 0x1
00401ce6  68a4000000           PUSH 0xa4
00401ceb  68d4000000           PUSH 0xd4
00401cf0  68e4f04000           PUSH 0x40f0e4
00401cf5  8d8e100a0000         LEA ECX,[ESI + 0xa10]
00401cfb  e8d0220000           CALL 0x00403fd0
00401d00  68ff00ff00           PUSH 0xff00ff
00401d05  6a08                 PUSH 0x8
00401d07  6a01                 PUSH 0x1
00401d09  68a4000000           PUSH 0xa4
00401d0e  68d4000000           PUSH 0xd4
00401d13  68d8f04000           PUSH 0x40f0d8
00401d18  8d8ebc0a0000         LEA ECX,[ESI + 0xabc]
00401d1e  e8ad220000           CALL 0x00403fd0
00401d23  68ff00ff00           PUSH 0xff00ff
00401d28  6a08                 PUSH 0x8
00401d2a  6a01                 PUSH 0x1
00401d2c  68a4000000           PUSH 0xa4
00401d31  68d4000000           PUSH 0xd4
00401d36  68e4f04000           PUSH 0x40f0e4
00401d3b  8d8e680b0000         LEA ECX,[ESI + 0xb68]
00401d41  e88a220000           CALL 0x00403fd0
00401d46  8d8e1c0c0000         LEA ECX,[ESI + 0xc1c]
00401d4c  e84ff4ffff           CALL 0x004011a0
00401d51  8d8664090000         LEA EAX,[ESI + 0x964]
00401d57  8bce                 MOV ECX,ESI
00401d59  894604               MOV dword ptr [ESI + 0x4],EAX
00401d5c  8d8660070000         LEA EAX,[ESI + 0x760]
00401d62  c706d8d14000         MOV dword ptr [ESI],0x40d1d8
00401d68  897e08               MOV dword ptr [ESI + 0x8],EDI
00401d6b  89460c               MOV dword ptr [ESI + 0xc],EAX
00401d6e  896e10               MOV dword ptr [ESI + 0x10],EBP
00401d71  895e14               MOV dword ptr [ESI + 0x14],EBX
00401d74  e8f71a0000           CALL 0x00403870
00401d79  33ff                 XOR EDI,EDI
00401d7b  89be140c0000         MOV dword ptr [ESI + 0xc14],EDI
00401d81  89be180c0000         MOV dword ptr [ESI + 0xc18],EDI
00401d87  c686280c000000       MOV byte ptr [ESI + 0xc28],0x0
00401d8e  ff15b4d04000         CALL dword ptr [0x0040d0b4]
00401d94  50                   PUSH EAX
00401d95  e8c6410000           CALL 0x00405f60
00401d9a  83c404               ADD ESP,0x4
00401d9d  8bce                 MOV ECX,ESI
00401d9f  e8ac000000           CALL 0x00401e50
00401da4  5d                   POP EBP
00401da5  89bea4000000         MOV dword ptr [ESI + 0xa4],EDI
00401dab  5b                   POP EBX
00401dac  eb02                 JMP 0x00401db0
00401dae  33f6                 XOR ESI,ESI
00401db0  6874f04000           PUSH 0x40f074
00401db5  6874f04000           PUSH 0x40f074
00401dba  8935b4fc4000         MOV dword ptr [0x0040fcb4],ESI
00401dc0  ff15a4d14000         CALL dword ptr [0x0040d1a4]
00401dc6  8bf0                 MOV ESI,EAX
00401dc8  85f6                 TEST ESI,ESI
00401dca  7421                 JZ 0x00401ded
00401dcc  8b3da8d14000         MOV EDI,dword ptr [0x0040d1a8]
00401dd2  6a00                 PUSH 0x0
00401dd4  6a00                 PUSH 0x0
00401dd6  68e9070000           PUSH 0x7e9
00401ddb  56                   PUSH ESI
00401ddc  ffd7                 CALL EDI
00401dde  6a00                 PUSH 0x0
00401de0  6860f00000           PUSH 0xf060
00401de5  6812010000           PUSH 0x112
00401dea  56                   PUSH ESI
00401deb  ffd7                 CALL EDI
00401ded  8d442408             LEA EAX,[ESP + 0x8]
00401df1  6a00                 PUSH 0x0
00401df3  50                   PUSH EAX
00401df4  6a00                 PUSH 0x0
00401df6  e8153c0000           CALL 0x00405a10
00401dfb  5f                   POP EDI
00401dfc  5e                   POP ESI
00401dfd  85c0                 TEST EAX,EAX
00401dff  7407                 JZ 0x00401e08
00401e01  83c8ff               OR EAX,0xffffffff
00401e04  59                   POP ECX
00401e05  c21000               RET 0x10
00401e08  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401e0c  8b542400             MOV EDX,dword ptr [ESP]
00401e10  6800164000           PUSH 0x401600
00401e15  51                   PUSH ECX
00401e16  8b0db4fc4000         MOV ECX,dword ptr [0x0040fcb4]
00401e1c  52                   PUSH EDX
00401e1d  e89e230000           CALL 0x004041c0
00401e22  84c0                 TEST AL,AL
00401e24  7507                 JNZ 0x00401e2d
00401e26  83c8ff               OR EAX,0xffffffff
00401e29  59                   POP ECX
00401e2a  c21000               RET 0x10
00401e2d  8b0db4fc4000         MOV ECX,dword ptr [0x0040fcb4]
00401e33  e898270000           CALL 0x004045d0
00401e38  8b0db4fc4000         MOV ECX,dword ptr [0x0040fcb4]
00401e3e  85c9                 TEST ECX,ECX
00401e40  7407                 JZ 0x00401e49
00401e42  8b01                 MOV EAX,dword ptr [ECX]
00401e44  6a01                 PUSH 0x1
00401e46  ff5020               CALL dword ptr [EAX + 0x20]
00401e49  33c0                 XOR EAX,EAX
00401e4b  59                   POP ECX
00401e4c  c21000               RET 0x10
; undefined 1 bytes at 00401e4f

; ==== FUNCTION FUN_00401e50 entry=00401e50 sig=undefined __fastcall FUN_00401e50(int param_1)
00401e50  32c0                 XOR AL,AL
00401e52  8881310c0000         MOV byte ptr [ECX + 0xc31],AL
00401e58  8881300c0000         MOV byte ptr [ECX + 0xc30],AL
00401e5e  88812f0c0000         MOV byte ptr [ECX + 0xc2f],AL
00401e64  88812e0c0000         MOV byte ptr [ECX + 0xc2e],AL
00401e6a  88812d0c0000         MOV byte ptr [ECX + 0xc2d],AL
00401e70  88812c0c0000         MOV byte ptr [ECX + 0xc2c],AL
00401e76  88812b0c0000         MOV byte ptr [ECX + 0xc2b],AL
00401e7c  88812a0c0000         MOV byte ptr [ECX + 0xc2a],AL
00401e82  8881290c0000         MOV byte ptr [ECX + 0xc29],AL
00401e88  c3                   RET
; undefined 7 bytes at 00401e89

; ==== FUNCTION FUN_00401e90 entry=00401e90 sig=undefined __thiscall FUN_00401e90(void * this, int param_1)
00401e90  83ec10               SUB ESP,0x10
00401e93  53                   PUSH EBX
00401e94  56                   PUSH ESI
00401e95  8bf1                 MOV ESI,ECX
00401e97  33db                 XOR EBX,EBX
00401e99  57                   PUSH EDI
00401e9a  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
00401ea0  3bc3                 CMP EAX,EBX
00401ea2  0f84a4010000         JZ 0x0040204c
00401ea8  83f802               CMP EAX,0x2
00401eab  755e                 JNZ 0x00401f0b
00401ead  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00401eb1  83f807               CMP EAX,0x7
00401eb4  751d                 JNZ 0x00401ed3
00401eb6  8b4660               MOV EAX,dword ptr [ESI + 0x60]
00401eb9  6815200400           PUSH 0x42015
00401ebe  50                   PUSH EAX
00401ebf  68b0f14000           PUSH 0x40f1b0
00401ec4  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00401eca  5f                   POP EDI
00401ecb  5e                   POP ESI
00401ecc  5b                   POP EBX
00401ecd  83c410               ADD ESP,0x10
00401ed0  c20c00               RET 0xc
00401ed3  83f80d               CMP EAX,0xd
00401ed6  0f8ef4020000         JLE 0x004021d0
00401edc  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00401edf  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
00401ee2  83c208               ADD EDX,0x8
00401ee5  51                   PUSH ECX
00401ee6  52                   PUSH EDX
00401ee7  8bce                 MOV ECX,ESI
00401ee9  e8f2370000           CALL 0x004056e0
00401eee  8b4660               MOV EAX,dword ptr [ESI + 0x60]
00401ef1  681d200400           PUSH 0x4201d
00401ef6  50                   PUSH EAX
00401ef7  68a8f14000           PUSH 0x40f1a8
00401efc  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00401f02  5f                   POP EDI
00401f03  5e                   POP ESI
00401f04  5b                   POP EBX
00401f05  83c410               ADD ESP,0x10
00401f08  c20c00               RET 0xc
00401f0b  83f803               CMP EAX,0x3
00401f0e  0f8496000000         JZ 0x00401faa
00401f14  83f804               CMP EAX,0x4
00401f17  0f848d000000         JZ 0x00401faa
00401f1d  83f805               CMP EAX,0x5
00401f20  0f85aa020000         JNZ 0x004021d0
00401f26  8b3dccd14000         MOV EDI,dword ptr [0x0040d1cc]
00401f2c  55                   PUSH EBP
00401f2d  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
00401f31  83fd06               CMP EBP,0x6
00401f34  7d22                 JGE 0x00401f58
00401f36  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
00401f39  681d200400           PUSH 0x4201d
00401f3e  51                   PUSH ECX
00401f3f  68a8f14000           PUSH 0x40f1a8
00401f44  ffd7                 CALL EDI
00401f46  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00401f49  8b562c               MOV EDX,dword ptr [ESI + 0x2c]
00401f4c  83c008               ADD EAX,0x8
00401f4f  52                   PUSH EDX
00401f50  50                   PUSH EAX
00401f51  8bce                 MOV ECX,ESI
00401f53  e888370000           CALL 0x004056e0
00401f58  83fd08               CMP EBP,0x8
00401f5b  7c0c                 JL 0x00401f69
00401f5d  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
00401f60  6815200400           PUSH 0x42015
00401f65  51                   PUSH ECX
00401f66  53                   PUSH EBX
00401f67  ffd7                 CALL EDI
00401f69  83fd0b               CMP EBP,0xb
00401f6c  5d                   POP EBP
00401f6d  0f855d020000         JNZ 0x004021d0
00401f73  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
00401f76  8d8600020000         LEA EAX,[ESI + 0x200]
00401f7c  895624               MOV dword ptr [ESI + 0x24],EDX
00401f7f  8d8eb0040000         LEA ECX,[ESI + 0x4b0]
00401f85  8d9664090000         LEA EDX,[ESI + 0x964]
00401f8b  c7462090010000       MOV dword ptr [ESI + 0x20],0x190
00401f92  894610               MOV dword ptr [ESI + 0x10],EAX
00401f95  894e14               MOV dword ptr [ESI + 0x14],ECX
00401f98  895604               MOV dword ptr [ESI + 0x4],EDX
00401f9b  899ea4000000         MOV dword ptr [ESI + 0xa4],EBX
00401fa1  5f                   POP EDI
00401fa2  5e                   POP ESI
00401fa3  5b                   POP EBX
00401fa4  83c410               ADD ESP,0x10
00401fa7  c20c00               RET 0xc
00401faa  8b4660               MOV EAX,dword ptr [ESI + 0x60]
00401fad  8b3dccd14000         MOV EDI,dword ptr [0x0040d1cc]
00401fb3  681d200400           PUSH 0x4201d
00401fb8  50                   PUSH EAX
00401fb9  68a8f14000           PUSH 0x40f1a8
00401fbe  ffd7                 CALL EDI
00401fc0  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
00401fc6  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
00401fc9  8d9024ffffff         LEA EDX,[EAX + 0xffffff24]
00401fcf  3bca                 CMP ECX,EDX
00401fd1  7e1c                 JLE 0x00401fef
00401fd3  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
00401fd6  8bce                 MOV ECX,ESI
00401fd8  50                   PUSH EAX
00401fd9  53                   PUSH EBX
00401fda  c686290c000001       MOV byte ptr [ESI + 0xc29],0x1
00401fe1  e8fa360000           CALL 0x004056e0
00401fe6  5f                   POP EDI
00401fe7  5e                   POP ESI
00401fe8  5b                   POP EBX
00401fe9  83c410               ADD ESP,0x10
00401fec  c20c00               RET 0xc
00401fef  83bea400000003       CMP dword ptr [ESI + 0xa4],0x3
00401ff6  753c                 JNZ 0x00402034
00401ff8  389e290c0000         CMP byte ptr [ESI + 0xc29],BL
00401ffe  7434                 JZ 0x00402034
00402000  99                   CDQ
00402001  2bc2                 SUB EAX,EDX
00402003  d1f8                 SAR EAX,0x1
00402005  2d22010000           SUB EAX,0x122
0040200a  3bc8                 CMP ECX,EAX
0040200c  7e26                 JLE 0x00402034
0040200e  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
00402011  6815200400           PUSH 0x42015
00402016  51                   PUSH ECX
00402017  68a4f14000           PUSH 0x40f1a4
0040201c  ffd7                 CALL EDI
0040201e  895e0c               MOV dword ptr [ESI + 0xc],EBX
00402021  c786a400000004000000 MOV dword ptr [ESI + 0xa4],0x4
0040202b  5f                   POP EDI
0040202c  5e                   POP ESI
0040202d  5b                   POP EBX
0040202e  83c410               ADD ESP,0x10
00402031  c20c00               RET 0xc
00402034  8b562c               MOV EDX,dword ptr [ESI + 0x2c]
00402037  83c108               ADD ECX,0x8
0040203a  52                   PUSH EDX
0040203b  51                   PUSH ECX
0040203c  8bce                 MOV ECX,ESI
0040203e  e89d360000           CALL 0x004056e0
00402043  5f                   POP EDI
00402044  5e                   POP ESI
00402045  5b                   POP EBX
00402046  83c410               ADD ESP,0x10
00402049  c20c00               RET 0xc
0040204c  8b86140c0000         MOV EAX,dword ptr [ESI + 0xc14]
00402052  3bc3                 CMP EAX,EBX
00402054  0f858d000000         JNZ 0x004020e7
0040205a  8b86180c0000         MOV EAX,dword ptr [ESI + 0xc18]
00402060  8b3dccd14000         MOV EDI,dword ptr [0x0040d1cc]
00402066  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
0040206a  83f801               CMP EAX,0x1
0040206d  7515                 JNZ 0x00402084
0040206f  83fb03               CMP EBX,0x3
00402072  7510                 JNZ 0x00402084
00402074  8b4660               MOV EAX,dword ptr [ESI + 0x60]
00402077  6815200400           PUSH 0x42015
0040207c  50                   PUSH EAX
0040207d  689cf14000           PUSH 0x40f19c
00402082  eb32                 JMP 0x004020b6
00402084  83f802               CMP EAX,0x2
00402087  7515                 JNZ 0x0040209e
00402089  83fb08               CMP EBX,0x8
0040208c  7510                 JNZ 0x0040209e
0040208e  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
00402091  6815200400           PUSH 0x42015
00402096  51                   PUSH ECX
00402097  68b0f14000           PUSH 0x40f1b0
0040209c  eb18                 JMP 0x004020b6
0040209e  83f804               CMP EAX,0x4
004020a1  7515                 JNZ 0x004020b8
004020a3  83fb07               CMP EBX,0x7
004020a6  7510                 JNZ 0x004020b8
004020a8  8b5660               MOV EDX,dword ptr [ESI + 0x60]
004020ab  6815200400           PUSH 0x42015
004020b0  52                   PUSH EDX
004020b1  6894f14000           PUSH 0x40f194
004020b6  ffd7                 CALL EDI
004020b8  83be180c000005       CMP dword ptr [ESI + 0xc18],0x5
004020bf  0f850b010000         JNZ 0x004021d0
004020c5  83fb06               CMP EBX,0x6
004020c8  0f8502010000         JNZ 0x004021d0
004020ce  8b4660               MOV EAX,dword ptr [ESI + 0x60]
004020d1  6815200400           PUSH 0x42015
004020d6  50                   PUSH EAX
004020d7  689cf14000           PUSH 0x40f19c
004020dc  ffd7                 CALL EDI
004020de  5f                   POP EDI
004020df  5e                   POP ESI
004020e0  5b                   POP EBX
004020e1  83c410               ADD ESP,0x10
004020e4  c20c00               RET 0xc
004020e7  83f8ff               CMP EAX,-0x1
004020ea  0f85e0000000         JNZ 0x004021d0
004020f0  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004020f4  83f80e               CMP EAX,0xe
004020f7  7e4c                 JLE 0x00402145
004020f9  83f818               CMP EAX,0x18
004020fc  7d4a                 JGE 0x00402148
004020fe  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402101  8d8e04040000         LEA ECX,[ESI + 0x404]
00402107  3bc1                 CMP EAX,ECX
00402109  bf64000000           MOV EDI,0x64
0040210e  7505                 JNZ 0x00402115
00402110  bf5c000000           MOV EDI,0x5c
00402115  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00402118  8d54240c             LEA EDX,[ESP + 0xc]
0040211c  52                   PUSH EDX
0040211d  50                   PUSH EAX
0040211e  ff159cd14000         CALL dword ptr [0x0040d19c]
00402124  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00402128  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040212c  03cf                 ADD ECX,EDI
0040212e  81c2ae000000         ADD EDX,0xae
00402134  51                   PUSH ECX
00402135  52                   PUSH EDX
00402136  ff15a0d14000         CALL dword ptr [0x0040d1a0]
0040213c  5f                   POP EDI
0040213d  5e                   POP ESI
0040213e  5b                   POP EBX
0040213f  83c410               ADD ESP,0x10
00402142  c20c00               RET 0xc
00402145  83f818               CMP EAX,0x18
00402148  0f8582000000         JNZ 0x004021d0
0040214e  8b4660               MOV EAX,dword ptr [ESI + 0x60]
00402151  6815200400           PUSH 0x42015
00402156  50                   PUSH EAX
00402157  688cf14000           PUSH 0x40f18c
0040215c  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00402162  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402165  8d8e54010000         LEA ECX,[ESI + 0x154]
0040216b  3bc1                 CMP EAX,ECX
0040216d  7513                 JNZ 0x00402182
0040216f  c6862e0c000001       MOV byte ptr [ESI + 0xc2e],0x1
00402176  895e0c               MOV dword ptr [ESI + 0xc],EBX
00402179  5f                   POP EDI
0040217a  5e                   POP ESI
0040217b  5b                   POP EBX
0040217c  83c410               ADD ESP,0x10
0040217f  c20c00               RET 0xc
00402182  8d9604040000         LEA EDX,[ESI + 0x404]
00402188  3bc2                 CMP EAX,EDX
0040218a  7513                 JNZ 0x0040219f
0040218c  c6862d0c000001       MOV byte ptr [ESI + 0xc2d],0x1
00402193  895e0c               MOV dword ptr [ESI + 0xc],EBX
00402196  5f                   POP EDI
00402197  5e                   POP ESI
00402198  5b                   POP EBX
00402199  83c410               ADD ESP,0x10
0040219c  c20c00               RET 0xc
0040219f  8d8e0c080000         LEA ECX,[ESI + 0x80c]
004021a5  3bc1                 CMP EAX,ECX
004021a7  7513                 JNZ 0x004021bc
004021a9  c6862f0c000001       MOV byte ptr [ESI + 0xc2f],0x1
004021b0  895e0c               MOV dword ptr [ESI + 0xc],EBX
004021b3  5f                   POP EDI
004021b4  5e                   POP ESI
004021b5  5b                   POP EBX
004021b6  83c410               ADD ESP,0x10
004021b9  c20c00               RET 0xc
004021bc  8d96b8080000         LEA EDX,[ESI + 0x8b8]
004021c2  3bc2                 CMP EAX,EDX
004021c4  7507                 JNZ 0x004021cd
004021c6  c686300c000001       MOV byte ptr [ESI + 0xc30],0x1
004021cd  895e0c               MOV dword ptr [ESI + 0xc],EBX
004021d0  5f                   POP EDI
004021d1  5e                   POP ESI
004021d2  5b                   POP EBX
004021d3  83c410               ADD ESP,0x10
004021d6  c20c00               RET 0xc
; undefined 7 bytes at 004021d9

; ==== FUNCTION FUN_004021e0 entry=004021e0 sig=undefined __fastcall FUN_004021e0(int param_1)
004021e0  83ec6c               SUB ESP,0x6c
004021e3  53                   PUSH EBX
004021e4  55                   PUSH EBP
004021e5  56                   PUSH ESI
004021e6  8bf1                 MOV ESI,ECX
004021e8  bb03000000           MOV EBX,0x3
004021ed  57                   PUSH EDI
004021ee  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
004021f4  8974241c             MOV dword ptr [ESP + 0x1c],ESI
004021f8  3bc3                 CMP EAX,EBX
004021fa  0f840d030000         JZ 0x0040250d
00402200  8b5608               MOV EDX,dword ptr [ESI + 0x8]
00402203  8d8e100a0000         LEA ECX,[ESI + 0xa10]
00402209  3bd1                 CMP EDX,ECX
0040220b  0f850a010000         JNZ 0x0040231b
00402211  8b96480a0000         MOV EDX,dword ptr [ESI + 0xa48]
00402217  8b02                 MOV EAX,dword ptr [EDX]
00402219  8d542414             LEA EDX,[ESP + 0x14]
0040221d  52                   PUSH EDX
0040221e  50                   PUSH EAX
0040221f  8b08                 MOV ECX,dword ptr [EAX]
00402221  ff5144               CALL dword ptr [ECX + 0x44]
00402224  8b86a00b0000         MOV EAX,dword ptr [ESI + 0xba0]
0040222a  8d542418             LEA EDX,[ESP + 0x18]
0040222e  52                   PUSH EDX
0040222f  8b00                 MOV EAX,dword ptr [EAX]
00402231  50                   PUSH EAX
00402232  8b08                 MOV ECX,dword ptr [EAX]
00402234  ff5144               CALL dword ptr [ECX + 0x44]
00402237  33c0                 XOR EAX,EAX
00402239  83caff               OR EDX,0xffffffff
0040223c  b901000000           MOV ECX,0x1
00402241  89442434             MOV dword ptr [ESP + 0x34],EAX
00402245  89442438             MOV dword ptr [ESP + 0x38],EAX
00402249  8954243c             MOV dword ptr [ESP + 0x3c],EDX
0040224d  89542440             MOV dword ptr [ESP + 0x40],EDX
00402251  894c2444             MOV dword ptr [ESP + 0x44],ECX
00402255  89542448             MOV dword ptr [ESP + 0x48],EDX
00402259  8954244c             MOV dword ptr [ESP + 0x4c],EDX
0040225d  894c2450             MOV dword ptr [ESP + 0x50],ECX
00402261  894c2454             MOV dword ptr [ESP + 0x54],ECX
00402265  894c2458             MOV dword ptr [ESP + 0x58],ECX
00402269  8954245c             MOV dword ptr [ESP + 0x5c],EDX
0040226d  89442460             MOV dword ptr [ESP + 0x60],EAX
00402271  894c2464             MOV dword ptr [ESP + 0x64],ECX
00402275  89442468             MOV dword ptr [ESP + 0x68],EAX
00402279  8944246c             MOV dword ptr [ESP + 0x6c],EAX
0040227d  89542470             MOV dword ptr [ESP + 0x70],EDX
00402281  89442474             MOV dword ptr [ESP + 0x74],EAX
00402285  894c2478             MOV dword ptr [ESP + 0x78],ECX
00402289  895c2410             MOV dword ptr [ESP + 0x10],EBX
0040228d  bb03000000           MOV EBX,0x3
00402292  e8d33c0000           CALL 0x00405f6a
00402297  99                   CDQ
00402298  b909000000           MOV ECX,0x9
0040229d  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
004022a1  f7f9                 IDIV ECX
004022a3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004022a7  8b74d438             MOV ESI,dword ptr [ESP + EDX*0x8 + 0x38]
004022ab  8b7cd434             MOV EDI,dword ptr [ESP + EDX*0x8 + 0x34]
004022af  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004022b3  03f0                 ADD ESI,EAX
004022b5  03fb                 ADD EDI,EBX
004022b7  56                   PUSH ESI
004022b8  57                   PUSH EDI
004022b9  52                   PUSH EDX
004022ba  ff1508d04000         CALL dword ptr [0x0040d008]
004022c0  50                   PUSH EAX
004022c1  56                   PUSH ESI
004022c2  57                   PUSH EDI
004022c3  55                   PUSH EBP
004022c4  ff1518d04000         CALL dword ptr [0x0040d018]
004022ca  83c303               ADD EBX,0x3
004022cd  81fbd1000000         CMP EBX,0xd1
004022d3  7cbd                 JL 0x00402292
004022d5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004022d9  83c003               ADD EAX,0x3
004022dc  3da1000000           CMP EAX,0xa1
004022e1  89442410             MOV dword ptr [ESP + 0x10],EAX
004022e5  7ca6                 JL 0x0040228d
004022e7  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
004022eb  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004022ef  52                   PUSH EDX
004022f0  8b86480a0000         MOV EAX,dword ptr [ESI + 0xa48]
004022f6  8b00                 MOV EAX,dword ptr [EAX]
004022f8  50                   PUSH EAX
004022f9  8b08                 MOV ECX,dword ptr [EAX]
004022fb  ff5168               CALL dword ptr [ECX + 0x68]
004022fe  8b86a00b0000         MOV EAX,dword ptr [ESI + 0xba0]
00402304  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00402308  52                   PUSH EDX
00402309  8b00                 MOV EAX,dword ptr [EAX]
0040230b  50                   PUSH EAX
0040230c  8b08                 MOV ECX,dword ptr [EAX]
0040230e  ff5168               CALL dword ptr [ECX + 0x68]
00402311  5f                   POP EDI
00402312  5e                   POP ESI
00402313  5d                   POP EBP
00402314  5b                   POP EBX
00402315  83c46c               ADD ESP,0x6c
00402318  c20800               RET 0x8
0040231b  83f801               CMP EAX,0x1
0040231e  7526                 JNZ 0x00402346
00402320  8dbe1c0c0000         LEA EDI,[ESI + 0xc1c]
00402326  68fcf14000           PUSH 0x40f1fc
0040232b  8bcf                 MOV ECX,EDI
0040232d  e8ae080000           CALL 0x00402be0
00402332  c786a400000002000000 MOV dword ptr [ESI + 0xa4],0x2
0040233c  bb17000000           MOV EBX,0x17
00402341  e94e010000           JMP 0x00402494
00402346  83f802               CMP EAX,0x2
00402349  7522                 JNZ 0x0040236d
0040234b  8dbe1c0c0000         LEA EDI,[ESI + 0xc1c]
00402351  68f0f14000           PUSH 0x40f1f0
00402356  8bcf                 MOV ECX,EDI
00402358  e883080000           CALL 0x00402be0
0040235d  899ea4000000         MOV dword ptr [ESI + 0xa4],EBX
00402363  bb0c000000           MOV EBX,0xc
00402368  e927010000           JMP 0x00402494
0040236d  83f804               CMP EAX,0x4
00402370  7526                 JNZ 0x00402398
00402372  8dbe1c0c0000         LEA EDI,[ESI + 0xc1c]
00402378  68e4f14000           PUSH 0x40f1e4
0040237d  8bcf                 MOV ECX,EDI
0040237f  e85c080000           CALL 0x00402be0
00402384  c786a400000005000000 MOV dword ptr [ESI + 0xa4],0x5
0040238e  bb0d000000           MOV EBX,0xd
00402393  e9fc000000           JMP 0x00402494
00402398  8a86280c0000         MOV AL,byte ptr [ESI + 0xc28]
0040239e  84c0                 TEST AL,AL
004023a0  7426                 JZ 0x004023c8
004023a2  8dbe1c0c0000         LEA EDI,[ESI + 0xc1c]
004023a8  68d8f14000           PUSH 0x40f1d8
004023ad  8bcf                 MOV ECX,EDI
004023af  e82c080000           CALL 0x00402be0
004023b4  c786140c0000ffffffff MOV dword ptr [ESI + 0xc14],0xffffffff
004023be  bb4b000000           MOV EBX,0x4b
004023c3  e9cc000000           JMP 0x00402494
004023c8  83be140c0000ff       CMP dword ptr [ESI + 0xc14],-0x1
004023cf  750a                 JNZ 0x004023db
004023d1  c786140c000000000000 MOV dword ptr [ESI + 0xc14],0x0
004023db  8b9e140c0000         MOV EBX,dword ptr [ESI + 0xc14]
004023e1  83fb04               CMP EBX,0x4
004023e4  756f                 JNZ 0x00402455
004023e6  8b8e180c0000         MOV ECX,dword ptr [ESI + 0xc18]
004023ec  33c0                 XOR EAX,EAX
004023ee  83f905               CMP ECX,0x5
004023f1  8986140c0000         MOV dword ptr [ESI + 0xc14],EAX
004023f7  7506                 JNZ 0x004023ff
004023f9  8986180c0000         MOV dword ptr [ESI + 0xc18],EAX
004023ff  8b9e180c0000         MOV EBX,dword ptr [ESI + 0xc18]
00402405  b815000000           MOV EAX,0x15
0040240a  89442420             MOV dword ptr [ESP + 0x20],EAX
0040240e  89442428             MOV dword ptr [ESP + 0x28],EAX
00402412  8d4301               LEA EAX,[EBX + 0x1]
00402415  8dbe1c0c0000         LEA EDI,[ESI + 0xc1c]
0040241b  50                   PUSH EAX
0040241c  68c8f14000           PUSH 0x40f1c8
00402421  57                   PUSH EDI
00402422  c74424301c000000     MOV dword ptr [ESP + 0x30],0x1c
0040242a  c744243814000000     MOV dword ptr [ESP + 0x38],0x14
00402432  c744243c13000000     MOV dword ptr [ESP + 0x3c],0x13
0040243a  e881ecffff           CALL 0x004010c0
0040243f  8b86180c0000         MOV EAX,dword ptr [ESI + 0xc18]
00402445  8b5c9c2c             MOV EBX,dword ptr [ESP + EBX*0x4 + 0x2c]
00402449  83c40c               ADD ESP,0xc
0040244c  40                   INC EAX
0040244d  8986180c0000         MOV dword ptr [ESI + 0xc18],EAX
00402453  eb3f                 JMP 0x00402494
00402455  b815000000           MOV EAX,0x15
0040245a  8dbe1c0c0000         LEA EDI,[ESI + 0xc1c]
00402460  89442420             MOV dword ptr [ESP + 0x20],EAX
00402464  8944242c             MOV dword ptr [ESP + 0x2c],EAX
00402468  8d4301               LEA EAX,[EBX + 0x1]
0040246b  c744242413000000     MOV dword ptr [ESP + 0x24],0x13
00402473  50                   PUSH EAX
00402474  68b8f14000           PUSH 0x40f1b8
00402479  57                   PUSH EDI
0040247a  c744243412000000     MOV dword ptr [ESP + 0x34],0x12
00402482  8986140c0000         MOV dword ptr [ESI + 0xc14],EAX
00402488  e833ecffff           CALL 0x004010c0
0040248d  8b5c9c2c             MOV EBX,dword ptr [ESP + EBX*0x4 + 0x2c]
00402491  83c40c               ADD ESP,0xc
00402494  833f00               CMP dword ptr [EDI],0x0
00402497  7405                 JZ 0x0040249e
00402499  8b7f08               MOV EDI,dword ptr [EDI + 0x8]
0040249c  eb05                 JMP 0x004024a3
0040249e  bfb0fc4000           MOV EDI,0x40fcb0
004024a3  8daea8000000         LEA EBP,[ESI + 0xa8]
004024a9  8bcd                 MOV ECX,EBP
004024ab  e8c0180000           CALL 0x00403d70
004024b0  57                   PUSH EDI
004024b1  8d4d04               LEA ECX,[EBP + 0x4]
004024b4  e827070000           CALL 0x00402be0
004024b9  8b4538               MOV EAX,dword ptr [EBP + 0x38]
004024bc  895d2c               MOV dword ptr [EBP + 0x2c],EBX
004024bf  85c0                 TEST EAX,EAX
004024c1  8bcd                 MOV ECX,EBP
004024c3  7407                 JZ 0x004024cc
004024c5  e8761a0000           CALL 0x00403f40
004024ca  eb05                 JMP 0x004024d1
004024cc  e8df180000           CALL 0x00403db0
004024d1  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
004024d7  85c0                 TEST EAX,EAX
004024d9  7532                 JNZ 0x0040250d
004024db  8a86280c0000         MOV AL,byte ptr [ESI + 0xc28]
004024e1  84c0                 TEST AL,AL
004024e3  7411                 JZ 0x004024f6
004024e5  c686280c000000       MOV byte ptr [ESI + 0xc28],0x0
004024ec  5f                   POP EDI
004024ed  5e                   POP ESI
004024ee  5d                   POP EBP
004024ef  5b                   POP EBX
004024f0  83c46c               ADD ESP,0x6c
004024f3  c20800               RET 0x8
004024f6  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004024f9  85c0                 TEST EAX,EAX
004024fb  7510                 JNZ 0x0040250d
004024fd  8bce                 MOV ECX,ESI
004024ff  e81c000000           CALL 0x00402520
00402504  8d8e60070000         LEA ECX,[ESI + 0x760]
0040250a  894e0c               MOV dword ptr [ESI + 0xc],ECX
0040250d  5f                   POP EDI
0040250e  5e                   POP ESI
0040250f  5d                   POP EBP
00402510  5b                   POP EBX
00402511  83c46c               ADD ESP,0x6c
00402514  c20800               RET 0x8
; undefined 9 bytes at 00402517

; ==== FUNCTION FUN_00402520 entry=00402520 sig=undefined __fastcall FUN_00402520(int param_1)
00402520  83ec70               SUB ESP,0x70
00402523  53                   PUSH EBX
00402524  55                   PUSH EBP
00402525  56                   PUSH ESI
00402526  57                   PUSH EDI
00402527  8bf9                 MOV EDI,ECX
00402529  897c2410             MOV dword ptr [ESP + 0x10],EDI
0040252d  8a87290c0000         MOV AL,byte ptr [EDI + 0xc29]
00402533  84c0                 TEST AL,AL
00402535  0f8445010000         JZ 0x00402680
0040253b  6854f24000           PUSH 0x40f254
00402540  6844f24000           PUSH 0x40f244
00402545  e8053d0000           CALL 0x0040624f
0040254a  8bf0                 MOV ESI,EAX
0040254c  6840f24000           PUSH 0x40f240
00402551  6830f24000           PUSH 0x40f230
00402556  89742428             MOV dword ptr [ESP + 0x28],ESI
0040255a  e8f03c0000           CALL 0x0040624f
0040255f  83c410               ADD ESP,0x10
00402562  8be8                 MOV EBP,EAX
00402564  85f6                 TEST ESI,ESI
00402566  0f84f3010000         JZ 0x0040275f
0040256c  85ed                 TEST EBP,EBP
0040256e  0f84d7000000         JZ 0x0040264b
00402574  bfa8f14000           MOV EDI,0x40f1a8
00402579  83c9ff               OR ECX,0xffffffff
0040257c  33c0                 XOR EAX,EAX
0040257e  56                   PUSH ESI
0040257f  f2ae                 SCASB.REPNE ES:EDI
00402581  f7d1                 NOT ECX
00402583  8d442420             LEA EAX,[ESP + 0x20]
00402587  49                   DEC ECX
00402588  6a64                 PUSH 0x64
0040258a  50                   PUSH EAX
0040258b  894c2420             MOV dword ptr [ESP + 0x20],ECX
0040258f  32db                 XOR BL,BL
00402591  e8423c0000           CALL 0x004061d8
00402596  83c40c               ADD ESP,0xc
00402599  85c0                 TEST EAX,EAX
0040259b  0f8491000000         JZ 0x00402632
004025a1  84db                 TEST BL,BL
004025a3  7563                 JNZ 0x00402608
004025a5  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004025a9  8d54241c             LEA EDX,[ESP + 0x1c]
004025ad  51                   PUSH ECX
004025ae  52                   PUSH EDX
004025af  68a8f14000           PUSH 0x40f1a8
004025b4  e8e73b0000           CALL 0x004061a0
004025b9  83c40c               ADD ESP,0xc
004025bc  85c0                 TEST EAX,EAX
004025be  7548                 JNZ 0x00402608
004025c0  8d44241c             LEA EAX,[ESP + 0x1c]
004025c4  6a20                 PUSH 0x20
004025c6  50                   PUSH EAX
004025c7  b301                 MOV BL,0x1
004025c9  bf01000000           MOV EDI,0x1
004025ce  e80d3b0000           CALL 0x004060e0
004025d3  8bf0                 MOV ESI,EAX
004025d5  83c408               ADD ESP,0x8
004025d8  85f6                 TEST ESI,ESI
004025da  7411                 JZ 0x004025ed
004025dc  8d4e01               LEA ECX,[ESI + 0x1]
004025df  51                   PUSH ECX
004025e0  e8e03a0000           CALL 0x004060c5
004025e5  83c404               ADD ESP,0x4
004025e8  8bf8                 MOV EDI,EAX
004025ea  c60600               MOV byte ptr [ESI],0x0
004025ed  47                   INC EDI
004025ee  8d54241c             LEA EDX,[ESP + 0x1c]
004025f2  57                   PUSH EDI
004025f3  52                   PUSH EDX
004025f4  6828f24000           PUSH 0x40f228
004025f9  55                   PUSH EBP
004025fa  e8093a0000           CALL 0x00406008
004025ff  8b742428             MOV ESI,dword ptr [ESP + 0x28]
00402603  83c410               ADD ESP,0x10
00402606  eb0e                 JMP 0x00402616
00402608  8d44241c             LEA EAX,[ESP + 0x1c]
0040260c  50                   PUSH EAX
0040260d  55                   PUSH EBP
0040260e  e8f5390000           CALL 0x00406008
00402613  83c408               ADD ESP,0x8
00402616  56                   PUSH ESI
00402617  8d4c2420             LEA ECX,[ESP + 0x20]
0040261b  6a64                 PUSH 0x64
0040261d  51                   PUSH ECX
0040261e  e8b53b0000           CALL 0x004061d8
00402623  83c40c               ADD ESP,0xc
00402626  85c0                 TEST EAX,EAX
00402628  0f8573ffffff         JNZ 0x004025a1
0040262e  84db                 TEST BL,BL
00402630  7515                 JNZ 0x00402647
00402632  6a01                 PUSH 0x1
00402634  68a8f14000           PUSH 0x40f1a8
00402639  6828f24000           PUSH 0x40f228
0040263e  55                   PUSH EBP
0040263f  e8c4390000           CALL 0x00406008
00402644  83c410               ADD ESP,0x10
00402647  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040264b  56                   PUSH ESI
0040264c  e861390000           CALL 0x00405fb2
00402651  83c404               ADD ESP,0x4
00402654  85ed                 TEST EBP,EBP
00402656  7409                 JZ 0x00402661
00402658  55                   PUSH EBP
00402659  e854390000           CALL 0x00405fb2
0040265e  83c404               ADD ESP,0x4
00402661  6a00                 PUSH 0x0
00402663  6844f24000           PUSH 0x40f244
00402668  6830f24000           PUSH 0x40f230
0040266d  ff15b0d04000         CALL dword ptr [0x0040d0b0]
00402673  6830f24000           PUSH 0x40f230
00402678  e80b390000           CALL 0x00405f88
0040267d  83c404               ADD ESP,0x4
00402680  8a872a0c0000         MOV AL,byte ptr [EDI + 0xc2a]
00402686  84c0                 TEST AL,AL
00402688  0f846b010000         JZ 0x004027f9
0040268e  6854f24000           PUSH 0x40f254
00402693  6844f24000           PUSH 0x40f244
00402698  e8b23b0000           CALL 0x0040624f
0040269d  8bf0                 MOV ESI,EAX
0040269f  6840f24000           PUSH 0x40f240
004026a4  6830f24000           PUSH 0x40f230
004026a9  89742424             MOV dword ptr [ESP + 0x24],ESI
004026ad  e89d3b0000           CALL 0x0040624f
004026b2  83c410               ADD ESP,0x10
004026b5  8be8                 MOV EBP,EAX
004026b7  85f6                 TEST ESI,ESI
004026b9  0f8419020000         JZ 0x004028d8
004026bf  85ed                 TEST EBP,EBP
004026c1  0f84f9000000         JZ 0x004027c0
004026c7  bf20f24000           MOV EDI,0x40f220
004026cc  83c9ff               OR ECX,0xffffffff
004026cf  33c0                 XOR EAX,EAX
004026d1  56                   PUSH ESI
004026d2  f2ae                 SCASB.REPNE ES:EDI
004026d4  f7d1                 NOT ECX
004026d6  8d542420             LEA EDX,[ESP + 0x20]
004026da  49                   DEC ECX
004026db  6a64                 PUSH 0x64
004026dd  52                   PUSH EDX
004026de  894c2424             MOV dword ptr [ESP + 0x24],ECX
004026e2  32db                 XOR BL,BL
004026e4  e8ef3a0000           CALL 0x004061d8
004026e9  83c40c               ADD ESP,0xc
004026ec  85c0                 TEST EAX,EAX
004026ee  0f84b7000000         JZ 0x004027ab
004026f4  84db                 TEST BL,BL
004026f6  0f8585000000         JNZ 0x00402781
004026fc  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402700  8d4c241c             LEA ECX,[ESP + 0x1c]
00402704  50                   PUSH EAX
00402705  51                   PUSH ECX
00402706  6820f24000           PUSH 0x40f220
0040270b  e8903a0000           CALL 0x004061a0
00402710  83c40c               ADD ESP,0xc
00402713  85c0                 TEST EAX,EAX
00402715  756a                 JNZ 0x00402781
00402717  8d54241c             LEA EDX,[ESP + 0x1c]
0040271b  6a20                 PUSH 0x20
0040271d  52                   PUSH EDX
0040271e  b301                 MOV BL,0x1
00402720  bf01000000           MOV EDI,0x1
00402725  e8b6390000           CALL 0x004060e0
0040272a  8bf0                 MOV ESI,EAX
0040272c  83c408               ADD ESP,0x8
0040272f  85f6                 TEST ESI,ESI
00402731  7411                 JZ 0x00402744
00402733  8d4601               LEA EAX,[ESI + 0x1]
00402736  50                   PUSH EAX
00402737  e889390000           CALL 0x004060c5
0040273c  83c404               ADD ESP,0x4
0040273f  8bf8                 MOV EDI,EAX
00402741  c60600               MOV byte ptr [ESI],0x0
00402744  47                   INC EDI
00402745  8d4c241c             LEA ECX,[ESP + 0x1c]
00402749  57                   PUSH EDI
0040274a  51                   PUSH ECX
0040274b  6828f24000           PUSH 0x40f228
00402750  55                   PUSH EBP
00402751  e8b2380000           CALL 0x00406008
00402756  8b742424             MOV ESI,dword ptr [ESP + 0x24]
0040275a  83c410               ADD ESP,0x10
0040275d  eb30                 JMP 0x0040278f
0040275f  85ed                 TEST EBP,EBP
00402761  0f84fafeffff         JZ 0x00402661
00402767  6a01                 PUSH 0x1
00402769  68a8f14000           PUSH 0x40f1a8
0040276e  6828f24000           PUSH 0x40f228
00402773  55                   PUSH EBP
00402774  e88f380000           CALL 0x00406008
00402779  83c410               ADD ESP,0x10
0040277c  e9d3feffff           JMP 0x00402654
00402781  8d54241c             LEA EDX,[ESP + 0x1c]
00402785  52                   PUSH EDX
00402786  55                   PUSH EBP
00402787  e87c380000           CALL 0x00406008
0040278c  83c408               ADD ESP,0x8
0040278f  56                   PUSH ESI
00402790  8d442420             LEA EAX,[ESP + 0x20]
00402794  6a64                 PUSH 0x64
00402796  50                   PUSH EAX
00402797  e83c3a0000           CALL 0x004061d8
0040279c  83c40c               ADD ESP,0xc
0040279f  85c0                 TEST EAX,EAX
004027a1  0f854dffffff         JNZ 0x004026f4
004027a7  84db                 TEST BL,BL
004027a9  7515                 JNZ 0x004027c0
004027ab  6a01                 PUSH 0x1
004027ad  6820f24000           PUSH 0x40f220
004027b2  6828f24000           PUSH 0x40f228
004027b7  55                   PUSH EBP
004027b8  e84b380000           CALL 0x00406008
004027bd  83c410               ADD ESP,0x10
004027c0  56                   PUSH ESI
004027c1  e8ec370000           CALL 0x00405fb2
004027c6  83c404               ADD ESP,0x4
004027c9  85ed                 TEST EBP,EBP
004027cb  7409                 JZ 0x004027d6
004027cd  55                   PUSH EBP
004027ce  e8df370000           CALL 0x00405fb2
004027d3  83c404               ADD ESP,0x4
004027d6  6a00                 PUSH 0x0
004027d8  6844f24000           PUSH 0x40f244
004027dd  6830f24000           PUSH 0x40f230
004027e2  ff15b0d04000         CALL dword ptr [0x0040d0b0]
004027e8  6830f24000           PUSH 0x40f230
004027ed  e896370000           CALL 0x00405f88
004027f2  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
004027f6  83c404               ADD ESP,0x4
004027f9  8a872b0c0000         MOV AL,byte ptr [EDI + 0xc2b]
004027ff  84c0                 TEST AL,AL
00402801  0f846b010000         JZ 0x00402972
00402807  6854f24000           PUSH 0x40f254
0040280c  6844f24000           PUSH 0x40f244
00402811  e8393a0000           CALL 0x0040624f
00402816  8bf0                 MOV ESI,EAX
00402818  6840f24000           PUSH 0x40f240
0040281d  6830f24000           PUSH 0x40f230
00402822  89742424             MOV dword ptr [ESP + 0x24],ESI
00402826  e8243a0000           CALL 0x0040624f
0040282b  83c410               ADD ESP,0x10
0040282e  8be8                 MOV EBP,EAX
00402830  85f6                 TEST ESI,ESI
00402832  0f8405020000         JZ 0x00402a3d
00402838  85ed                 TEST EBP,EBP
0040283a  0f84f9000000         JZ 0x00402939
00402840  bf18f24000           MOV EDI,0x40f218
00402845  83c9ff               OR ECX,0xffffffff
00402848  33c0                 XOR EAX,EAX
0040284a  56                   PUSH ESI
0040284b  f2ae                 SCASB.REPNE ES:EDI
0040284d  f7d1                 NOT ECX
0040284f  49                   DEC ECX
00402850  6a64                 PUSH 0x64
00402852  894c2420             MOV dword ptr [ESP + 0x20],ECX
00402856  8d4c2424             LEA ECX,[ESP + 0x24]
0040285a  51                   PUSH ECX
0040285b  32db                 XOR BL,BL
0040285d  e876390000           CALL 0x004061d8
00402862  83c40c               ADD ESP,0xc
00402865  85c0                 TEST EAX,EAX
00402867  0f84b7000000         JZ 0x00402924
0040286d  84db                 TEST BL,BL
0040286f  0f8585000000         JNZ 0x004028fa
00402875  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00402879  8d44241c             LEA EAX,[ESP + 0x1c]
0040287d  52                   PUSH EDX
0040287e  50                   PUSH EAX
0040287f  6818f24000           PUSH 0x40f218
00402884  e817390000           CALL 0x004061a0
00402889  83c40c               ADD ESP,0xc
0040288c  85c0                 TEST EAX,EAX
0040288e  756a                 JNZ 0x004028fa
00402890  8d4c241c             LEA ECX,[ESP + 0x1c]
00402894  6a20                 PUSH 0x20
00402896  51                   PUSH ECX
00402897  b301                 MOV BL,0x1
00402899  bf01000000           MOV EDI,0x1
0040289e  e83d380000           CALL 0x004060e0
004028a3  8bf0                 MOV ESI,EAX
004028a5  83c408               ADD ESP,0x8
004028a8  85f6                 TEST ESI,ESI
004028aa  7411                 JZ 0x004028bd
004028ac  8d5601               LEA EDX,[ESI + 0x1]
004028af  52                   PUSH EDX
004028b0  e810380000           CALL 0x004060c5
004028b5  83c404               ADD ESP,0x4
004028b8  8bf8                 MOV EDI,EAX
004028ba  c60600               MOV byte ptr [ESI],0x0
004028bd  47                   INC EDI
004028be  8d44241c             LEA EAX,[ESP + 0x1c]
004028c2  57                   PUSH EDI
004028c3  50                   PUSH EAX
004028c4  6828f24000           PUSH 0x40f228
004028c9  55                   PUSH EBP
004028ca  e839370000           CALL 0x00406008
004028cf  8b742424             MOV ESI,dword ptr [ESP + 0x24]
004028d3  83c410               ADD ESP,0x10
004028d6  eb30                 JMP 0x00402908
004028d8  85ed                 TEST EBP,EBP
004028da  0f84f6feffff         JZ 0x004027d6
004028e0  6a01                 PUSH 0x1
004028e2  6820f24000           PUSH 0x40f220
004028e7  6828f24000           PUSH 0x40f228
004028ec  55                   PUSH EBP
004028ed  e816370000           CALL 0x00406008
004028f2  83c410               ADD ESP,0x10
004028f5  e9cffeffff           JMP 0x004027c9
004028fa  8d4c241c             LEA ECX,[ESP + 0x1c]
004028fe  51                   PUSH ECX
004028ff  55                   PUSH EBP
00402900  e803370000           CALL 0x00406008
00402905  83c408               ADD ESP,0x8
00402908  56                   PUSH ESI
00402909  8d542420             LEA EDX,[ESP + 0x20]
0040290d  6a64                 PUSH 0x64
0040290f  52                   PUSH EDX
00402910  e8c3380000           CALL 0x004061d8
00402915  83c40c               ADD ESP,0xc
00402918  85c0                 TEST EAX,EAX
0040291a  0f854dffffff         JNZ 0x0040286d
00402920  84db                 TEST BL,BL
00402922  7515                 JNZ 0x00402939
00402924  6a01                 PUSH 0x1
00402926  6818f24000           PUSH 0x40f218
0040292b  6828f24000           PUSH 0x40f228
00402930  55                   PUSH EBP
00402931  e8d2360000           CALL 0x00406008
00402936  83c410               ADD ESP,0x10
00402939  56                   PUSH ESI
0040293a  e873360000           CALL 0x00405fb2
0040293f  83c404               ADD ESP,0x4
00402942  85ed                 TEST EBP,EBP
00402944  7409                 JZ 0x0040294f
00402946  55                   PUSH EBP
00402947  e866360000           CALL 0x00405fb2
0040294c  83c404               ADD ESP,0x4
0040294f  6a00                 PUSH 0x0
00402951  6844f24000           PUSH 0x40f244
00402956  6830f24000           PUSH 0x40f230
0040295b  ff15b0d04000         CALL dword ptr [0x0040d0b0]
00402961  6830f24000           PUSH 0x40f230
00402966  e81d360000           CALL 0x00405f88
0040296b  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040296f  83c404               ADD ESP,0x4
00402972  8a872c0c0000         MOV AL,byte ptr [EDI + 0xc2c]
00402978  84c0                 TEST AL,AL
0040297a  740c                 JZ 0x00402988
0040297c  6810f24000           PUSH 0x40f210
00402981  8bcf                 MOV ECX,EDI
00402983  e8d8000000           CALL 0x00402a60
00402988  8a872d0c0000         MOV AL,byte ptr [EDI + 0xc2d]
0040298e  84c0                 TEST AL,AL
00402990  740c                 JZ 0x0040299e
00402992  6844f14000           PUSH 0x40f144
00402997  8bcf                 MOV ECX,EDI
00402999  e8c2000000           CALL 0x00402a60
0040299e  8a872e0c0000         MOV AL,byte ptr [EDI + 0xc2e]
004029a4  84c0                 TEST AL,AL
004029a6  740c                 JZ 0x004029b4
004029a8  686cf14000           PUSH 0x40f16c
004029ad  8bcf                 MOV ECX,EDI
004029af  e8ac000000           CALL 0x00402a60
004029b4  8a872f0c0000         MOV AL,byte ptr [EDI + 0xc2f]
004029ba  84c0                 TEST AL,AL
004029bc  740c                 JZ 0x004029ca
004029be  6804f14000           PUSH 0x40f104
004029c3  8bcf                 MOV ECX,EDI
004029c5  e896000000           CALL 0x00402a60
004029ca  8a87300c0000         MOV AL,byte ptr [EDI + 0xc30]
004029d0  84c0                 TEST AL,AL
004029d2  740c                 JZ 0x004029e0
004029d4  68fcf04000           PUSH 0x40f0fc
004029d9  8bcf                 MOV ECX,EDI
004029db  e880000000           CALL 0x00402a60
004029e0  8a87310c0000         MOV AL,byte ptr [EDI + 0xc31]
004029e6  84c0                 TEST AL,AL
004029e8  740c                 JZ 0x004029f6
004029ea  6808f24000           PUSH 0x40f208
004029ef  8bcf                 MOV ECX,EDI
004029f1  e86a000000           CALL 0x00402a60
004029f6  c687310c000000       MOV byte ptr [EDI + 0xc31],0x0
004029fd  c687300c000000       MOV byte ptr [EDI + 0xc30],0x0
00402a04  c6872f0c000000       MOV byte ptr [EDI + 0xc2f],0x0
00402a0b  c6872e0c000000       MOV byte ptr [EDI + 0xc2e],0x0
00402a12  c6872d0c000000       MOV byte ptr [EDI + 0xc2d],0x0
00402a19  c6872c0c000000       MOV byte ptr [EDI + 0xc2c],0x0
00402a20  c6872b0c000000       MOV byte ptr [EDI + 0xc2b],0x0
00402a27  c6872a0c000000       MOV byte ptr [EDI + 0xc2a],0x0
00402a2e  c687290c000000       MOV byte ptr [EDI + 0xc29],0x0
00402a35  5f                   POP EDI
00402a36  5e                   POP ESI
00402a37  5d                   POP EBP
00402a38  5b                   POP EBX
00402a39  83c470               ADD ESP,0x70
00402a3c  c3                   RET
00402a3d  85ed                 TEST EBP,EBP
00402a3f  0f840affffff         JZ 0x0040294f
00402a45  6a01                 PUSH 0x1
00402a47  6818f24000           PUSH 0x40f218
00402a4c  6828f24000           PUSH 0x40f228
00402a51  55                   PUSH EBP
00402a52  e8b1350000           CALL 0x00406008
00402a57  83c410               ADD ESP,0x10
00402a5a  e9e3feffff           JMP 0x00402942
; undefined 1 bytes at 00402a5f

; ==== FUNCTION FUN_00402a60 entry=00402a60 sig=undefined __stdcall FUN_00402a60(char * param_1)
00402a60  83ec6c               SUB ESP,0x6c
00402a63  55                   PUSH EBP
00402a64  56                   PUSH ESI
00402a65  6854f24000           PUSH 0x40f254
00402a6a  6844f24000           PUSH 0x40f244
00402a6f  e8db370000           CALL 0x0040624f
00402a74  8bf0                 MOV ESI,EAX
00402a76  6840f24000           PUSH 0x40f240
00402a7b  6830f24000           PUSH 0x40f230
00402a80  8974241c             MOV dword ptr [ESP + 0x1c],ESI
00402a84  e8c6370000           CALL 0x0040624f
00402a89  83c410               ADD ESP,0x10
00402a8c  8be8                 MOV EBP,EAX
00402a8e  85f6                 TEST ESI,ESI
00402a90  0f8424010000         JZ 0x00402bba
00402a96  53                   PUSH EBX
00402a97  57                   PUSH EDI
00402a98  85ed                 TEST EBP,EBP
00402a9a  0f84db000000         JZ 0x00402b7b
00402aa0  8bbc2480000000       MOV EDI,dword ptr [ESP + 0x80]
00402aa7  83c9ff               OR ECX,0xffffffff
00402aaa  33c0                 XOR EAX,EAX
00402aac  56                   PUSH ESI
00402aad  f2ae                 SCASB.REPNE ES:EDI
00402aaf  f7d1                 NOT ECX
00402ab1  8d44241c             LEA EAX,[ESP + 0x1c]
00402ab5  49                   DEC ECX
00402ab6  6a64                 PUSH 0x64
00402ab8  50                   PUSH EAX
00402ab9  894c241c             MOV dword ptr [ESP + 0x1c],ECX
00402abd  32db                 XOR BL,BL
00402abf  e814370000           CALL 0x004061d8
00402ac4  83c40c               ADD ESP,0xc
00402ac7  85c0                 TEST EAX,EAX
00402ac9  0f8494000000         JZ 0x00402b63
00402acf  84db                 TEST BL,BL
00402ad1  7566                 JNZ 0x00402b39
00402ad3  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00402ad7  8b842480000000       MOV EAX,dword ptr [ESP + 0x80]
00402ade  8d542418             LEA EDX,[ESP + 0x18]
00402ae2  51                   PUSH ECX
00402ae3  52                   PUSH EDX
00402ae4  50                   PUSH EAX
00402ae5  e8b6360000           CALL 0x004061a0
00402aea  83c40c               ADD ESP,0xc
00402aed  85c0                 TEST EAX,EAX
00402aef  7548                 JNZ 0x00402b39
00402af1  8d4c2418             LEA ECX,[ESP + 0x18]
00402af5  6a20                 PUSH 0x20
00402af7  51                   PUSH ECX
00402af8  b301                 MOV BL,0x1
00402afa  bf01000000           MOV EDI,0x1
00402aff  e8dc350000           CALL 0x004060e0
00402b04  8bf0                 MOV ESI,EAX
00402b06  83c408               ADD ESP,0x8
00402b09  85f6                 TEST ESI,ESI
00402b0b  7411                 JZ 0x00402b1e
00402b0d  8d5601               LEA EDX,[ESI + 0x1]
00402b10  52                   PUSH EDX
00402b11  e8af350000           CALL 0x004060c5
00402b16  83c404               ADD ESP,0x4
00402b19  8bf8                 MOV EDI,EAX
00402b1b  c60600               MOV byte ptr [ESI],0x0
00402b1e  47                   INC EDI
00402b1f  8d442418             LEA EAX,[ESP + 0x18]
00402b23  57                   PUSH EDI
00402b24  50                   PUSH EAX
00402b25  6828f24000           PUSH 0x40f228
00402b2a  55                   PUSH EBP
00402b2b  e8d8340000           CALL 0x00406008
00402b30  8b742424             MOV ESI,dword ptr [ESP + 0x24]
00402b34  83c410               ADD ESP,0x10
00402b37  eb0e                 JMP 0x00402b47
00402b39  8d4c2418             LEA ECX,[ESP + 0x18]
00402b3d  51                   PUSH ECX
00402b3e  55                   PUSH EBP
00402b3f  e8c4340000           CALL 0x00406008
00402b44  83c408               ADD ESP,0x8
00402b47  56                   PUSH ESI
00402b48  8d54241c             LEA EDX,[ESP + 0x1c]
00402b4c  6a64                 PUSH 0x64
00402b4e  52                   PUSH EDX
00402b4f  e884360000           CALL 0x004061d8
00402b54  83c40c               ADD ESP,0xc
00402b57  85c0                 TEST EAX,EAX
00402b59  0f8570ffffff         JNZ 0x00402acf
00402b5f  84db                 TEST BL,BL
00402b61  7518                 JNZ 0x00402b7b
00402b63  8b842480000000       MOV EAX,dword ptr [ESP + 0x80]
00402b6a  6a01                 PUSH 0x1
00402b6c  50                   PUSH EAX
00402b6d  6828f24000           PUSH 0x40f228
00402b72  55                   PUSH EBP
00402b73  e890340000           CALL 0x00406008
00402b78  83c410               ADD ESP,0x10
00402b7b  56                   PUSH ESI
00402b7c  e831340000           CALL 0x00405fb2
00402b81  83c404               ADD ESP,0x4
00402b84  5f                   POP EDI
00402b85  5b                   POP EBX
00402b86  85ed                 TEST EBP,EBP
00402b88  7409                 JZ 0x00402b93
00402b8a  55                   PUSH EBP
00402b8b  e822340000           CALL 0x00405fb2
00402b90  83c404               ADD ESP,0x4
00402b93  6a00                 PUSH 0x0
00402b95  6844f24000           PUSH 0x40f244
00402b9a  6830f24000           PUSH 0x40f230
00402b9f  ff15b0d04000         CALL dword ptr [0x0040d0b0]
00402ba5  6830f24000           PUSH 0x40f230
00402baa  e8d9330000           CALL 0x00405f88
00402baf  83c404               ADD ESP,0x4
00402bb2  5e                   POP ESI
00402bb3  5d                   POP EBP
00402bb4  83c46c               ADD ESP,0x6c
00402bb7  c20400               RET 0x4
00402bba  85ed                 TEST EBP,EBP
00402bbc  74d5                 JZ 0x00402b93
00402bbe  8b4c2478             MOV ECX,dword ptr [ESP + 0x78]
00402bc2  6a01                 PUSH 0x1
00402bc4  51                   PUSH ECX
00402bc5  6828f24000           PUSH 0x40f228
00402bca  55                   PUSH EBP
00402bcb  e838340000           CALL 0x00406008
00402bd0  83c410               ADD ESP,0x10
00402bd3  ebb1                 JMP 0x00402b86
; undefined 11 bytes at 00402bd5

; ==== FUNCTION FUN_00402be0 entry=00402be0 sig=undefined4 * __thiscall FUN_00402be0(void * this, char * param_1)
00402be0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402be4  56                   PUSH ESI
00402be5  85c0                 TEST EAX,EAX
00402be7  8bf1                 MOV ESI,ECX
00402be9  750b                 JNZ 0x00402bf6
00402beb  e810e4ffff           CALL 0x00401000
00402bf0  8bc6                 MOV EAX,ESI
00402bf2  5e                   POP ESI
00402bf3  c20400               RET 0x4
00402bf6  6a00                 PUSH 0x0
00402bf8  6a00                 PUSH 0x0
00402bfa  50                   PUSH EAX
00402bfb  8bce                 MOV ECX,ESI
00402bfd  e8eee4ffff           CALL 0x004010f0
00402c02  8bc6                 MOV EAX,ESI
00402c04  5e                   POP ESI
00402c05  c20400               RET 0x4
; undefined 8 bytes at 00402c08

; ==== FUNCTION FUN_00402c10 entry=00402c10 sig=undefined __thiscall FUN_00402c10(void * this, int * param_1, int * param_2, int param_3)
00402c10  53                   PUSH EBX
00402c11  55                   PUSH EBP
00402c12  56                   PUSH ESI
00402c13  8bf1                 MOV ESI,ECX
00402c15  57                   PUSH EDI
00402c16  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402c19  8dae5c050000         LEA EBP,[ESI + 0x55c]
00402c1f  3bc5                 CMP EAX,EBP
00402c21  7418                 JZ 0x00402c3b
00402c23  8d8e08060000         LEA ECX,[ESI + 0x608]
00402c29  3bc1                 CMP EAX,ECX
00402c2b  740e                 JZ 0x00402c3b
00402c2d  8d96b4060000         LEA EDX,[ESI + 0x6b4]
00402c33  3bc2                 CMP EAX,EDX
00402c35  0f854a010000         JNZ 0x00402d85
00402c3b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402c3f  bb01000000           MOV EBX,0x1
00402c44  3bc3                 CMP EAX,EBX
00402c46  0f842f010000         JZ 0x00402d7b
00402c4c  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00402c50  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402c54  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402c57  8b7804               MOV EDI,dword ptr [EAX + 0x4]
00402c5a  83c102               ADD ECX,0x2
00402c5d  3bf9                 CMP EDI,ECX
00402c5f  0f8c16010000         JL 0x00402d7b
00402c65  8b08                 MOV ECX,dword ptr [EAX]
00402c67  8bc1                 MOV EAX,ECX
00402c69  2b02                 SUB EAX,dword ptr [EDX]
00402c6b  99                   CDQ
00402c6c  33c2                 XOR EAX,EDX
00402c6e  2bc2                 SUB EAX,EDX
00402c70  83f804               CMP EAX,0x4
00402c73  0f8f02010000         JG 0x00402d7b
00402c79  81f98a000000         CMP ECX,0x8a
00402c7f  7d0f                 JGE 0x00402c90
00402c81  83f96a               CMP ECX,0x6a
00402c84  7e0a                 JLE 0x00402c90
00402c86  83ff4e               CMP EDI,0x4e
00402c89  7d05                 JGE 0x00402c90
00402c8b  83ff3a               CMP EDI,0x3a
00402c8e  7f1a                 JG 0x00402caa
00402c90  81f992000000         CMP ECX,0x92
00402c96  7d3c                 JGE 0x00402cd4
00402c98  81f980000000         CMP ECX,0x80
00402c9e  7e34                 JLE 0x00402cd4
00402ca0  83ff3c               CMP EDI,0x3c
00402ca3  7d2f                 JGE 0x00402cd4
00402ca5  83ff2a               CMP EDI,0x2a
00402ca8  7e2a                 JLE 0x00402cd4
00402caa  8b5660               MOV EDX,dword ptr [ESI + 0x60]
00402cad  6815200400           PUSH 0x42015
00402cb2  52                   PUSH EDX
00402cb3  6860f24000           PUSH 0x40f260
00402cb8  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00402cbe  8d86b4060000         LEA EAX,[ESI + 0x6b4]
00402cc4  889e2c0c0000         MOV byte ptr [ESI + 0xc2c],BL
00402cca  89460c               MOV dword ptr [ESI + 0xc],EAX
00402ccd  5f                   POP EDI
00402cce  5e                   POP ESI
00402ccf  5d                   POP EBP
00402cd0  5b                   POP EBX
00402cd1  c20c00               RET 0xc
00402cd4  81f98c000000         CMP ECX,0x8c
00402cda  7d0f                 JGE 0x00402ceb
00402cdc  83f91e               CMP ECX,0x1e
00402cdf  7e0a                 JLE 0x00402ceb
00402ce1  83ff6e               CMP EDI,0x6e
00402ce4  7d05                 JGE 0x00402ceb
00402ce6  83ff32               CMP EDI,0x32
00402ce9  7f31                 JG 0x00402d1c
00402ceb  83f93f               CMP ECX,0x3f
00402cee  7d12                 JGE 0x00402d02
00402cf0  83f923               CMP ECX,0x23
00402cf3  7e0d                 JLE 0x00402d02
00402cf5  81ffa6000000         CMP EDI,0xa6
00402cfb  7d05                 JGE 0x00402d02
00402cfd  83ff60               CMP EDI,0x60
00402d00  7f1a                 JG 0x00402d1c
00402d02  81f98f000000         CMP ECX,0x8f
00402d08  7d36                 JGE 0x00402d40
00402d0a  83f968               CMP ECX,0x68
00402d0d  7e31                 JLE 0x00402d40
00402d0f  81ffa5000000         CMP EDI,0xa5
00402d15  7d29                 JGE 0x00402d40
00402d17  83ff6c               CMP EDI,0x6c
00402d1a  7e24                 JLE 0x00402d40
00402d1c  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
00402d1f  6815200400           PUSH 0x42015
00402d24  51                   PUSH ECX
00402d25  6860f24000           PUSH 0x40f260
00402d2a  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00402d30  896e0c               MOV dword ptr [ESI + 0xc],EBP
00402d33  889e2a0c0000         MOV byte ptr [ESI + 0xc2a],BL
00402d39  5f                   POP EDI
00402d3a  5e                   POP ESI
00402d3b  5d                   POP EBP
00402d3c  5b                   POP EBX
00402d3d  c20c00               RET 0xc
00402d40  83f912               CMP ECX,0x12
00402d43  7d36                 JGE 0x00402d7b
00402d45  83f90c               CMP ECX,0xc
00402d48  7e31                 JLE 0x00402d7b
00402d4a  81ff8c000000         CMP EDI,0x8c
00402d50  7d29                 JGE 0x00402d7b
00402d52  83ff53               CMP EDI,0x53
00402d55  7e24                 JLE 0x00402d7b
00402d57  6a00                 PUSH 0x0
00402d59  6860f24000           PUSH 0x40f260
00402d5e  8bce                 MOV ECX,ESI
00402d60  e8bb000000           CALL 0x00402e20
00402d65  8d9608060000         LEA EDX,[ESI + 0x608]
00402d6b  889e2b0c0000         MOV byte ptr [ESI + 0xc2b],BL
00402d71  89560c               MOV dword ptr [ESI + 0xc],EDX
00402d74  5f                   POP EDI
00402d75  5e                   POP ESI
00402d76  5d                   POP EBP
00402d77  5b                   POP EBX
00402d78  c20c00               RET 0xc
00402d7b  896e0c               MOV dword ptr [ESI + 0xc],EBP
00402d7e  5f                   POP EDI
00402d7f  5e                   POP ESI
00402d80  5d                   POP EBP
00402d81  5b                   POP EBX
00402d82  c20c00               RET 0xc
00402d85  8d9eac020000         LEA EBX,[ESI + 0x2ac]
00402d8b  3bc3                 CMP EAX,EBX
00402d8d  740a                 JZ 0x00402d99
00402d8f  8d8e58030000         LEA ECX,[ESI + 0x358]
00402d95  3bc1                 CMP EAX,ECX
00402d97  757d                 JNZ 0x00402e16
00402d99  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00402d9d  813fcc000000         CMP dword ptr [EDI],0xcc
00402da3  7f1b                 JG 0x00402dc0
00402da5  817f049c000000       CMP dword ptr [EDI + 0x4],0x9c
00402dac  7f12                 JG 0x00402dc0
00402dae  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402db2  83f8ff               CMP EAX,-0x1
00402db5  7456                 JZ 0x00402e0d
00402db7  85c0                 TEST EAX,EAX
00402db9  7420                 JZ 0x00402ddb
00402dbb  83f801               CMP EAX,0x1
00402dbe  7556                 JNZ 0x00402e16
00402dc0  8b5660               MOV EDX,dword ptr [ESI + 0x60]
00402dc3  6815200400           PUSH 0x42015
00402dc8  52                   PUSH EDX
00402dc9  6a00                 PUSH 0x0
00402dcb  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00402dd1  895e0c               MOV dword ptr [ESI + 0xc],EBX
00402dd4  5f                   POP EDI
00402dd5  5e                   POP ESI
00402dd6  5d                   POP EBP
00402dd7  5b                   POP EBX
00402dd8  c20c00               RET 0xc
00402ddb  8b4660               MOV EAX,dword ptr [ESI + 0x60]
00402dde  681d200400           PUSH 0x4201d
00402de3  50                   PUSH EAX
00402de4  6858f24000           PUSH 0x40f258
00402de9  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00402def  8d8e58030000         LEA ECX,[ESI + 0x358]
00402df5  894e0c               MOV dword ptr [ESI + 0xc],ECX
00402df8  8b5704               MOV EDX,dword ptr [EDI + 0x4]
00402dfb  8b07                 MOV EAX,dword ptr [EDI]
00402dfd  52                   PUSH EDX
00402dfe  50                   PUSH EAX
00402dff  8bce                 MOV ECX,ESI
00402e01  e84a000000           CALL 0x00402e50
00402e06  5f                   POP EDI
00402e07  5e                   POP ESI
00402e08  5d                   POP EBP
00402e09  5b                   POP EBX
00402e0a  c20c00               RET 0xc
00402e0d  8d8e100a0000         LEA ECX,[ESI + 0xa10]
00402e13  894e08               MOV dword ptr [ESI + 0x8],ECX
00402e16  5f                   POP EDI
00402e17  5e                   POP ESI
00402e18  5d                   POP EBP
00402e19  5b                   POP EBX
00402e1a  c20c00               RET 0xc
; undefined 3 bytes at 00402e1d

; ==== FUNCTION FUN_00402e20 entry=00402e20 sig=undefined __thiscall FUN_00402e20(void * this, LPCSTR param_1, char param_2)
00402e20  8a542408             MOV DL,byte ptr [ESP + 0x8]
00402e24  b815200400           MOV EAX,0x42015
00402e29  84d2                 TEST DL,DL
00402e2b  7405                 JZ 0x00402e32
00402e2d  b81d200400           MOV EAX,0x4201d
00402e32  50                   PUSH EAX
00402e33  8b4160               MOV EAX,dword ptr [ECX + 0x60]
00402e36  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402e3a  50                   PUSH EAX
00402e3b  51                   PUSH ECX
00402e3c  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00402e42  c20800               RET 0x8
; undefined 11 bytes at 00402e45

; ==== FUNCTION FUN_00402e50 entry=00402e50 sig=undefined __fastcall FUN_00402e50(int param_1)
00402e50  83ec60               SUB ESP,0x60
00402e53  53                   PUSH EBX
00402e54  55                   PUSH EBP
00402e55  56                   PUSH ESI
00402e56  8bf1                 MOV ESI,ECX
00402e58  8d54240c             LEA EDX,[ESP + 0xc]
00402e5c  57                   PUSH EDI
00402e5d  8b86480a0000         MOV EAX,dword ptr [ESI + 0xa48]
00402e63  52                   PUSH EDX
00402e64  89742428             MOV dword ptr [ESP + 0x28],ESI
00402e68  8b00                 MOV EAX,dword ptr [EAX]
00402e6a  50                   PUSH EAX
00402e6b  8b08                 MOV ECX,dword ptr [EAX]
00402e6d  ff5144               CALL dword ptr [ECX + 0x44]
00402e70  8b86f40a0000         MOV EAX,dword ptr [ESI + 0xaf4]
00402e76  8d542414             LEA EDX,[ESP + 0x14]
00402e7a  52                   PUSH EDX
00402e7b  8b00                 MOV EAX,dword ptr [EAX]
00402e7d  50                   PUSH EAX
00402e7e  8b08                 MOV ECX,dword ptr [EAX]
00402e80  ff5144               CALL dword ptr [ECX + 0x44]
00402e83  33c9                 XOR ECX,ECX
00402e85  83c8ff               OR EAX,0xffffffff
00402e88  894c2428             MOV dword ptr [ESP + 0x28],ECX
00402e8c  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00402e90  894c2454             MOV dword ptr [ESP + 0x54],ECX
00402e94  894c245c             MOV dword ptr [ESP + 0x5c],ECX
00402e98  894c2460             MOV dword ptr [ESP + 0x60],ECX
00402e9c  894c2468             MOV dword ptr [ESP + 0x68],ECX
00402ea0  8b4c2474             MOV ECX,dword ptr [ESP + 0x74]
00402ea4  89442430             MOV dword ptr [ESP + 0x30],EAX
00402ea8  89442434             MOV dword ptr [ESP + 0x34],EAX
00402eac  8944243c             MOV dword ptr [ESP + 0x3c],EAX
00402eb0  89442440             MOV dword ptr [ESP + 0x40],EAX
00402eb4  89442450             MOV dword ptr [ESP + 0x50],EAX
00402eb8  89442464             MOV dword ptr [ESP + 0x64],EAX
00402ebc  8b442478             MOV EAX,dword ptr [ESP + 0x78]
00402ec0  8b3518d04000         MOV ESI,dword ptr [0x0040d018]
00402ec6  8b3d08d04000         MOV EDI,dword ptr [0x0040d008]
00402ecc  83c106               ADD ECX,0x6
00402ecf  83e810               SUB EAX,0x10
00402ed2  89442478             MOV dword ptr [ESP + 0x78],EAX
00402ed6  ba01000000           MOV EDX,0x1
00402edb  8d442428             LEA EAX,[ESP + 0x28]
00402edf  89542438             MOV dword ptr [ESP + 0x38],EDX
00402ee3  89542444             MOV dword ptr [ESP + 0x44],EDX
00402ee7  89542448             MOV dword ptr [ESP + 0x48],EDX
00402eeb  8954244c             MOV dword ptr [ESP + 0x4c],EDX
00402eef  89542458             MOV dword ptr [ESP + 0x58],EDX
00402ef3  8954246c             MOV dword ptr [ESP + 0x6c],EDX
00402ef7  894c2474             MOV dword ptr [ESP + 0x74],ECX
00402efb  89442418             MOV dword ptr [ESP + 0x18],EAX
00402eff  c744241c09000000     MOV dword ptr [ESP + 0x1c],0x9
00402f07  eb04                 JMP 0x00402f0d
00402f09  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402f0d  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00402f10  8b542478             MOV EDX,dword ptr [ESP + 0x78]
00402f14  8b00                 MOV EAX,dword ptr [EAX]
00402f16  8d1c11               LEA EBX,[ECX + EDX*0x1]
00402f19  8b4c2474             MOV ECX,dword ptr [ESP + 0x74]
00402f1d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402f21  53                   PUSH EBX
00402f22  8d2c08               LEA EBP,[EAX + ECX*0x1]
00402f25  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402f29  55                   PUSH EBP
00402f2a  50                   PUSH EAX
00402f2b  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00402f2f  ffd7                 CALL EDI
00402f31  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00402f35  50                   PUSH EAX
00402f36  53                   PUSH EBX
00402f37  55                   PUSH EBP
00402f38  51                   PUSH ECX
00402f39  ffd6                 CALL ESI
00402f3b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402f3f  8d4303               LEA EAX,[EBX + 0x3]
00402f42  50                   PUSH EAX
00402f43  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402f47  55                   PUSH EBP
00402f48  50                   PUSH EAX
00402f49  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00402f4d  ffd7                 CALL EDI
00402f4f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00402f53  50                   PUSH EAX
00402f54  8d4303               LEA EAX,[EBX + 0x3]
00402f57  50                   PUSH EAX
00402f58  55                   PUSH EBP
00402f59  51                   PUSH ECX
00402f5a  ffd6                 CALL ESI
00402f5c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402f60  8d4303               LEA EAX,[EBX + 0x3]
00402f63  8d4d03               LEA ECX,[EBP + 0x3]
00402f66  50                   PUSH EAX
00402f67  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402f6b  51                   PUSH ECX
00402f6c  50                   PUSH EAX
00402f6d  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00402f71  ffd7                 CALL EDI
00402f73  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00402f77  50                   PUSH EAX
00402f78  8d4303               LEA EAX,[EBX + 0x3]
00402f7b  50                   PUSH EAX
00402f7c  8d4503               LEA EAX,[EBP + 0x3]
00402f7f  50                   PUSH EAX
00402f80  51                   PUSH ECX
00402f81  ffd6                 CALL ESI
00402f83  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402f87  8d4306               LEA EAX,[EBX + 0x6]
00402f8a  50                   PUSH EAX
00402f8b  8d4503               LEA EAX,[EBP + 0x3]
00402f8e  50                   PUSH EAX
00402f8f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402f93  50                   PUSH EAX
00402f94  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00402f98  ffd7                 CALL EDI
00402f9a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00402f9e  50                   PUSH EAX
00402f9f  8d4306               LEA EAX,[EBX + 0x6]
00402fa2  50                   PUSH EAX
00402fa3  8d4503               LEA EAX,[EBP + 0x3]
00402fa6  50                   PUSH EAX
00402fa7  51                   PUSH ECX
00402fa8  ffd6                 CALL ESI
00402faa  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402fae  8d4306               LEA EAX,[EBX + 0x6]
00402fb1  8d4d06               LEA ECX,[EBP + 0x6]
00402fb4  50                   PUSH EAX
00402fb5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402fb9  51                   PUSH ECX
00402fba  50                   PUSH EAX
00402fbb  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00402fbf  ffd7                 CALL EDI
00402fc1  50                   PUSH EAX
00402fc2  8d4306               LEA EAX,[EBX + 0x6]
00402fc5  50                   PUSH EAX
00402fc6  8d4506               LEA EAX,[EBP + 0x6]
00402fc9  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
00402fcd  50                   PUSH EAX
00402fce  51                   PUSH ECX
00402fcf  ffd6                 CALL ESI
00402fd1  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402fd5  8d4309               LEA EAX,[EBX + 0x9]
00402fd8  50                   PUSH EAX
00402fd9  8d4506               LEA EAX,[EBP + 0x6]
00402fdc  50                   PUSH EAX
00402fdd  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402fe1  50                   PUSH EAX
00402fe2  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00402fe6  ffd7                 CALL EDI
00402fe8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00402fec  50                   PUSH EAX
00402fed  8d4309               LEA EAX,[EBX + 0x9]
00402ff0  50                   PUSH EAX
00402ff1  8d4506               LEA EAX,[EBP + 0x6]
00402ff4  50                   PUSH EAX
00402ff5  51                   PUSH ECX
00402ff6  ffd6                 CALL ESI
00402ff8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402ffc  8d4309               LEA EAX,[EBX + 0x9]
00402fff  8d4d09               LEA ECX,[EBP + 0x9]
00403002  50                   PUSH EAX
00403003  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403007  51                   PUSH ECX
00403008  50                   PUSH EAX
00403009  8954242c             MOV dword ptr [ESP + 0x2c],EDX
0040300d  ffd7                 CALL EDI
0040300f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00403013  50                   PUSH EAX
00403014  8d4309               LEA EAX,[EBX + 0x9]
00403017  50                   PUSH EAX
00403018  8d4509               LEA EAX,[EBP + 0x9]
0040301b  50                   PUSH EAX
0040301c  51                   PUSH ECX
0040301d  ffd6                 CALL ESI
0040301f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403023  8d430c               LEA EAX,[EBX + 0xc]
00403026  50                   PUSH EAX
00403027  8d4509               LEA EAX,[EBP + 0x9]
0040302a  50                   PUSH EAX
0040302b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040302f  50                   PUSH EAX
00403030  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00403034  ffd7                 CALL EDI
00403036  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040303a  50                   PUSH EAX
0040303b  8d430c               LEA EAX,[EBX + 0xc]
0040303e  50                   PUSH EAX
0040303f  8d4509               LEA EAX,[EBP + 0x9]
00403042  50                   PUSH EAX
00403043  51                   PUSH ECX
00403044  ffd6                 CALL ESI
00403046  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040304a  8d430c               LEA EAX,[EBX + 0xc]
0040304d  8d4d0c               LEA ECX,[EBP + 0xc]
00403050  50                   PUSH EAX
00403051  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403055  51                   PUSH ECX
00403056  50                   PUSH EAX
00403057  8954242c             MOV dword ptr [ESP + 0x2c],EDX
0040305b  ffd7                 CALL EDI
0040305d  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00403061  50                   PUSH EAX
00403062  8d430c               LEA EAX,[EBX + 0xc]
00403065  50                   PUSH EAX
00403066  8d450c               LEA EAX,[EBP + 0xc]
00403069  50                   PUSH EAX
0040306a  51                   PUSH ECX
0040306b  ffd6                 CALL ESI
0040306d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403071  83c30f               ADD EBX,0xf
00403074  8d450c               LEA EAX,[EBP + 0xc]
00403077  53                   PUSH EBX
00403078  50                   PUSH EAX
00403079  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040307d  50                   PUSH EAX
0040307e  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00403082  ffd7                 CALL EDI
00403084  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00403088  50                   PUSH EAX
00403089  8d450c               LEA EAX,[EBP + 0xc]
0040308c  53                   PUSH EBX
0040308d  50                   PUSH EAX
0040308e  51                   PUSH ECX
0040308f  ffd6                 CALL ESI
00403091  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403095  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403099  83c50f               ADD EBP,0xf
0040309c  53                   PUSH EBX
0040309d  55                   PUSH EBP
0040309e  50                   PUSH EAX
0040309f  8954242c             MOV dword ptr [ESP + 0x2c],EDX
004030a3  ffd7                 CALL EDI
004030a5  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004030a9  50                   PUSH EAX
004030aa  53                   PUSH EBX
004030ab  55                   PUSH EBP
004030ac  51                   PUSH ECX
004030ad  ffd6                 CALL ESI
004030af  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004030b3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004030b7  83c108               ADD ECX,0x8
004030ba  48                   DEC EAX
004030bb  894c2418             MOV dword ptr [ESP + 0x18],ECX
004030bf  8944241c             MOV dword ptr [ESP + 0x1c],EAX
004030c3  0f8540feffff         JNZ 0x00402f09
004030c9  8b742424             MOV ESI,dword ptr [ESP + 0x24]
004030cd  8b96480a0000         MOV EDX,dword ptr [ESI + 0xa48]
004030d3  8b02                 MOV EAX,dword ptr [EDX]
004030d5  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004030d9  52                   PUSH EDX
004030da  50                   PUSH EAX
004030db  8b08                 MOV ECX,dword ptr [EAX]
004030dd  ff5168               CALL dword ptr [ECX + 0x68]
004030e0  8b86f40a0000         MOV EAX,dword ptr [ESI + 0xaf4]
004030e6  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004030ea  52                   PUSH EDX
004030eb  8b00                 MOV EAX,dword ptr [EAX]
004030ed  50                   PUSH EAX
004030ee  8b08                 MOV ECX,dword ptr [EAX]
004030f0  ff5168               CALL dword ptr [ECX + 0x68]
004030f3  c686310c000001       MOV byte ptr [ESI + 0xc31],0x1
004030fa  5f                   POP EDI
004030fb  5e                   POP ESI
004030fc  5d                   POP EBP
004030fd  5b                   POP EBX
004030fe  83c460               ADD ESP,0x60
00403101  c20800               RET 0x8
; undefined 12 bytes at 00403104

; ==== FUNCTION FUN_00403110 entry=00403110 sig=undefined __thiscall FUN_00403110(void * this, int param_1, int param_2)
00403110  53                   PUSH EBX
00403111  55                   PUSH EBP
00403112  56                   PUSH ESI
00403113  8bf1                 MOV ESI,ECX
00403115  57                   PUSH EDI
00403116  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00403119  85c0                 TEST EAX,EAX
0040311b  0f8406050000         JZ 0x00403627
00403121  8a8e280c0000         MOV CL,byte ptr [ESI + 0xc28]
00403127  84c9                 TEST CL,CL
00403129  0f85f8040000         JNZ 0x00403627
0040312f  83be140c0000ff       CMP dword ptr [ESI + 0xc14],-0x1
00403136  0f84eb040000         JZ 0x00403627
0040313c  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00403140  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00403144  81fbd4000000         CMP EBX,0xd4
0040314a  7d6a                 JGE 0x004031b6
0040314c  85db                 TEST EBX,EBX
0040314e  7e66                 JLE 0x004031b6
00403150  81ffa4000000         CMP EDI,0xa4
00403156  7d5e                 JGE 0x004031b6
00403158  85ff                 TEST EDI,EDI
0040315a  7e5a                 JLE 0x004031b6
0040315c  8d8e60070000         LEA ECX,[ESI + 0x760]
00403162  3bc1                 CMP EAX,ECX
00403164  7450                 JZ 0x004031b6
00403166  8d96ac020000         LEA EDX,[ESI + 0x2ac]
0040316c  3bc2                 CMP EAX,EDX
0040316e  0f84b3040000         JZ 0x00403627
00403174  8d8e5c050000         LEA ECX,[ESI + 0x55c]
0040317a  3bc1                 CMP EAX,ECX
0040317c  0f84a5040000         JZ 0x00403627
00403182  8d5323               LEA EDX,[EBX + 0x23]
00403185  81fac8000000         CMP EDX,0xc8
0040318b  7e29                 JLE 0x004031b6
0040318d  8d4bdd               LEA ECX,[EBX + -0x23]
00403190  81f9c8000000         CMP ECX,0xc8
00403196  7d1e                 JGE 0x004031b6
00403198  8d5723               LEA EDX,[EDI + 0x23]
0040319b  83fa5a               CMP EDX,0x5a
0040319e  7e16                 JLE 0x004031b6
004031a0  8d4fdd               LEA ECX,[EDI + -0x23]
004031a3  83f95a               CMP ECX,0x5a
004031a6  7d0e                 JGE 0x004031b6
004031a8  c686280c000001       MOV byte ptr [ESI + 0xc28],0x1
004031af  5f                   POP EDI
004031b0  5e                   POP ESI
004031b1  5d                   POP EBP
004031b2  5b                   POP EBX
004031b3  c20800               RET 0x8
004031b6  8d8e60070000         LEA ECX,[ESI + 0x760]
004031bc  3bc1                 CMP EAX,ECX
004031be  0f8593000000         JNZ 0x00403257
004031c4  81fb8f000000         CMP EBX,0x8f
004031ca  7d0f                 JGE 0x004031db
004031cc  83fb1c               CMP EBX,0x1c
004031cf  7e0a                 JLE 0x004031db
004031d1  83ff76               CMP EDI,0x76
004031d4  7d05                 JGE 0x004031db
004031d6  83ff44               CMP EDI,0x44
004031d9  7f17                 JG 0x004031f2
004031db  81fbc4000000         CMP EBX,0xc4
004031e1  7d74                 JGE 0x00403257
004031e3  83fb76               CMP EBX,0x76
004031e6  7e6f                 JLE 0x00403257
004031e8  83ff59               CMP EDI,0x59
004031eb  7d6a                 JGE 0x00403257
004031ed  83ff1d               CMP EDI,0x1d
004031f0  7e65                 JLE 0x00403257
004031f2  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
004031f8  85c0                 TEST EAX,EAX
004031fa  7421                 JZ 0x0040321d
004031fc  6a00                 PUSH 0x0
004031fe  68a4f14000           PUSH 0x40f1a4
00403203  8bce                 MOV ECX,ESI
00403205  e816fcffff           CALL 0x00402e20
0040320a  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00403211  c786a400000004000000 MOV dword ptr [ESI + 0xa4],0x4
0040321b  eb3a                 JMP 0x00403257
0040321d  6a00                 PUSH 0x0
0040321f  68a4f14000           PUSH 0x40f1a4
00403224  8bce                 MOV ECX,ESI
00403226  c686290c000000       MOV byte ptr [ESI + 0xc29],0x0
0040322d  e8eefbffff           CALL 0x00402e20
00403232  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
00403235  33c0                 XOR EAX,EAX
00403237  894610               MOV dword ptr [ESI + 0x10],EAX
0040323a  894614               MOV dword ptr [ESI + 0x14],EAX
0040323d  89460c               MOV dword ptr [ESI + 0xc],EAX
00403240  894604               MOV dword ptr [ESI + 0x4],EAX
00403243  c74620d4000000       MOV dword ptr [ESI + 0x20],0xd4
0040324a  895624               MOV dword ptr [ESI + 0x24],EDX
0040324d  c786a400000001000000 MOV dword ptr [ESI + 0xa4],0x1
00403257  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
0040325d  85c0                 TEST EAX,EAX
0040325f  0f85c2030000         JNZ 0x00403627
00403265  8d8eb0040000         LEA ECX,[ESI + 0x4b0]
0040326b  8d8600020000         LEA EAX,[ESI + 0x200]
00403271  894e14               MOV dword ptr [ESI + 0x14],ECX
00403274  8d4b0f               LEA ECX,[EBX + 0xf]
00403277  8d96a8000000         LEA EDX,[ESI + 0xa8]
0040327d  81f964010000         CMP ECX,0x164
00403283  894610               MOV dword ptr [ESI + 0x10],EAX
00403286  895608               MOV dword ptr [ESI + 0x8],EDX
00403289  0f8e1d010000         JLE 0x004033ac
0040328f  8d43f1               LEA EAX,[EBX + -0xf]
00403292  3d64010000           CMP EAX,0x164
00403297  7d34                 JGE 0x004032cd
00403299  8d570f               LEA EDX,[EDI + 0xf]
0040329c  83fa31               CMP EDX,0x31
0040329f  7e2c                 JLE 0x004032cd
004032a1  8d47f1               LEA EAX,[EDI + -0xf]
004032a4  83f831               CMP EAX,0x31
004032a7  7d24                 JGE 0x004032cd
004032a9  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
004032ac  6815200400           PUSH 0x42015
004032b1  51                   PUSH ECX
004032b2  6868f24000           PUSH 0x40f268
004032b7  ff15ccd14000         CALL dword ptr [0x0040d1cc]
004032bd  8d9654010000         LEA EDX,[ESI + 0x154]
004032c3  5f                   POP EDI
004032c4  89560c               MOV dword ptr [ESI + 0xc],EDX
004032c7  5e                   POP ESI
004032c8  5d                   POP EBP
004032c9  5b                   POP EBX
004032ca  c20800               RET 0x8
004032cd  81f964010000         CMP ECX,0x164
004032d3  0f8ed3000000         JLE 0x004033ac
004032d9  8d43f1               LEA EAX,[EBX + -0xf]
004032dc  3d64010000           CMP EAX,0x164
004032e1  7d34                 JGE 0x00403317
004032e3  8d570f               LEA EDX,[EDI + 0xf]
004032e6  83fa54               CMP EDX,0x54
004032e9  7e2c                 JLE 0x00403317
004032eb  8d47f1               LEA EAX,[EDI + -0xf]
004032ee  83f854               CMP EAX,0x54
004032f1  7d24                 JGE 0x00403317
004032f3  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
004032f6  6815200400           PUSH 0x42015
004032fb  51                   PUSH ECX
004032fc  6868f24000           PUSH 0x40f268
00403301  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00403307  8d9604040000         LEA EDX,[ESI + 0x404]
0040330d  5f                   POP EDI
0040330e  89560c               MOV dword ptr [ESI + 0xc],EDX
00403311  5e                   POP ESI
00403312  5d                   POP EBP
00403313  5b                   POP EBX
00403314  c20800               RET 0x8
00403317  81f964010000         CMP ECX,0x164
0040331d  0f8e89000000         JLE 0x004033ac
00403323  8d43f1               LEA EAX,[EBX + -0xf]
00403326  3d64010000           CMP EAX,0x164
0040332b  7d34                 JGE 0x00403361
0040332d  8d570f               LEA EDX,[EDI + 0xf]
00403330  83fa72               CMP EDX,0x72
00403333  7e2c                 JLE 0x00403361
00403335  8d47f1               LEA EAX,[EDI + -0xf]
00403338  83f872               CMP EAX,0x72
0040333b  7d24                 JGE 0x00403361
0040333d  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
00403340  6815200400           PUSH 0x42015
00403345  51                   PUSH ECX
00403346  6868f24000           PUSH 0x40f268
0040334b  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00403351  8d960c080000         LEA EDX,[ESI + 0x80c]
00403357  5f                   POP EDI
00403358  89560c               MOV dword ptr [ESI + 0xc],EDX
0040335b  5e                   POP ESI
0040335c  5d                   POP EBP
0040335d  5b                   POP EBX
0040335e  c20800               RET 0x8
00403361  81f964010000         CMP ECX,0x164
00403367  7e43                 JLE 0x004033ac
00403369  8d43f1               LEA EAX,[EBX + -0xf]
0040336c  3d64010000           CMP EAX,0x164
00403371  7d39                 JGE 0x004033ac
00403373  8d570f               LEA EDX,[EDI + 0xf]
00403376  81fa95000000         CMP EDX,0x95
0040337c  7e2e                 JLE 0x004033ac
0040337e  8d47f1               LEA EAX,[EDI + -0xf]
00403381  3d95000000           CMP EAX,0x95
00403386  7d24                 JGE 0x004033ac
00403388  8b4e60               MOV ECX,dword ptr [ESI + 0x60]
0040338b  6815200400           PUSH 0x42015
00403390  51                   PUSH ECX
00403391  6868f24000           PUSH 0x40f268
00403396  ff15ccd14000         CALL dword ptr [0x0040d1cc]
0040339c  8d96b8080000         LEA EDX,[ESI + 0x8b8]
004033a2  5f                   POP EDI
004033a3  89560c               MOV dword ptr [ESI + 0xc],EDX
004033a6  5e                   POP ESI
004033a7  5d                   POP EBP
004033a8  5b                   POP EBX
004033a9  c20800               RET 0x8
004033ac  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004033af  8daeac020000         LEA EBP,[ESI + 0x2ac]
004033b5  3bc5                 CMP EAX,EBP
004033b7  0f84f6000000         JZ 0x004034b3
004033bd  8d9658030000         LEA EDX,[ESI + 0x358]
004033c3  3bc2                 CMP EAX,EDX
004033c5  0f84e8000000         JZ 0x004034b3
004033cb  81f9ee000000         CMP ECX,0xee
004033d1  0f8edc000000         JLE 0x004034b3
004033d7  8d53f1               LEA EDX,[EBX + -0xf]
004033da  81faee000000         CMP EDX,0xee
004033e0  7d16                 JGE 0x004033f8
004033e2  8d570f               LEA EDX,[EDI + 0xf]
004033e5  81fa86000000         CMP EDX,0x86
004033eb  7e0b                 JLE 0x004033f8
004033ed  8d57f1               LEA EDX,[EDI + -0xf]
004033f0  81fa86000000         CMP EDX,0x86
004033f6  7c33                 JL 0x0040342b
004033f8  81f9ee000000         CMP ECX,0xee
004033fe  0f8eaf000000         JLE 0x004034b3
00403404  8d53f1               LEA EDX,[EBX + -0xf]
00403407  81faee000000         CMP EDX,0xee
0040340d  0f8da0000000         JGE 0x004034b3
00403413  8d570f               LEA EDX,[EDI + 0xf]
00403416  83fa68               CMP EDX,0x68
00403419  0f8e94000000         JLE 0x004034b3
0040341f  8d57f1               LEA EDX,[EDI + -0xf]
00403422  83fa68               CMP EDX,0x68
00403425  0f8d88000000         JGE 0x004034b3
0040342b  8b4660               MOV EAX,dword ptr [ESI + 0x60]
0040342e  6815200400           PUSH 0x42015
00403433  50                   PUSH EAX
00403434  6858f24000           PUSH 0x40f258
00403439  ff15ccd14000         CALL dword ptr [0x0040d1cc]
0040343f  33db                 XOR EBX,EBX
00403441  896e0c               MOV dword ptr [ESI + 0xc],EBP
00403444  895e10               MOV dword ptr [ESI + 0x10],EBX
00403447  8b86480a0000         MOV EAX,dword ptr [ESI + 0xa48]
0040344d  81c6100a0000         ADD ESI,0xa10
00403453  3bc3                 CMP EAX,EBX
00403455  7421                 JZ 0x00403478
00403457  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
0040345a  33ff                 XOR EDI,EDI
0040345c  3bc3                 CMP EAX,EBX
0040345e  7e18                 JLE 0x00403478
00403460  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
00403463  8b04b9               MOV EAX,dword ptr [ECX + EDI*0x4]
00403466  3bc3                 CMP EAX,EBX
00403468  7406                 JZ 0x00403470
0040346a  8b10                 MOV EDX,dword ptr [EAX]
0040346c  50                   PUSH EAX
0040346d  ff5208               CALL dword ptr [EDX + 0x8]
00403470  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
00403473  47                   INC EDI
00403474  3bf8                 CMP EDI,EAX
00403476  7ce8                 JL 0x00403460
00403478  68e4f04000           PUSH 0x40f0e4
0040347d  8d4e04               LEA ECX,[ESI + 0x4]
00403480  895e38               MOV dword ptr [ESI + 0x38],EBX
00403483  895e1c               MOV dword ptr [ESI + 0x1c],EBX
00403486  e855f7ffff           CALL 0x00402be0
0040348b  8b4638               MOV EAX,dword ptr [ESI + 0x38]
0040348e  c7462c01000000       MOV dword ptr [ESI + 0x2c],0x1
00403495  3bc3                 CMP EAX,EBX
00403497  8bce                 MOV ECX,ESI
00403499  740c                 JZ 0x004034a7
0040349b  e8a00a0000           CALL 0x00403f40
004034a0  5f                   POP EDI
004034a1  5e                   POP ESI
004034a2  5d                   POP EBP
004034a3  5b                   POP EBX
004034a4  c20800               RET 0x8
004034a7  e804090000           CALL 0x00403db0
004034ac  5f                   POP EDI
004034ad  5e                   POP ESI
004034ae  5d                   POP EBP
004034af  5b                   POP EBX
004034b0  c20800               RET 0x8
004034b3  81f9f8000000         CMP ECX,0xf8
004034b9  7e5e                 JLE 0x00403519
004034bb  83c3f1               ADD EBX,-0xf
004034be  81fbf8000000         CMP EBX,0xf8
004034c4  7d53                 JGE 0x00403519
004034c6  8d4f0f               LEA ECX,[EDI + 0xf]
004034c9  83f94a               CMP ECX,0x4a
004034cc  7e4b                 JLE 0x00403519
004034ce  83c7f1               ADD EDI,-0xf
004034d1  83ff4a               CMP EDI,0x4a
004034d4  7d43                 JGE 0x00403519
004034d6  8dbe5c050000         LEA EDI,[ESI + 0x55c]
004034dc  3bc7                 CMP EAX,EDI
004034de  7439                 JZ 0x00403519
004034e0  8d9608060000         LEA EDX,[ESI + 0x608]
004034e6  3bc2                 CMP EAX,EDX
004034e8  742f                 JZ 0x00403519
004034ea  8d8eb4060000         LEA ECX,[ESI + 0x6b4]
004034f0  3bc1                 CMP EAX,ECX
004034f2  7425                 JZ 0x00403519
004034f4  8b5660               MOV EDX,dword ptr [ESI + 0x60]
004034f7  6815200400           PUSH 0x42015
004034fc  52                   PUSH EDX
004034fd  6868f24000           PUSH 0x40f268
00403502  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00403508  897e0c               MOV dword ptr [ESI + 0xc],EDI
0040350b  c7461400000000       MOV dword ptr [ESI + 0x14],0x0
00403512  5f                   POP EDI
00403513  5e                   POP ESI
00403514  5d                   POP EBP
00403515  5b                   POP EBX
00403516  c20800               RET 0x8
00403519  8a86290c0000         MOV AL,byte ptr [ESI + 0xc29]
0040351f  84c0                 TEST AL,AL
00403521  740c                 JZ 0x0040352f
00403523  68a8f14000           PUSH 0x40f1a8
00403528  8bce                 MOV ECX,ESI
0040352a  e831f5ffff           CALL 0x00402a60
0040352f  8a862a0c0000         MOV AL,byte ptr [ESI + 0xc2a]
00403535  84c0                 TEST AL,AL
00403537  740c                 JZ 0x00403545
00403539  6820f24000           PUSH 0x40f220
0040353e  8bce                 MOV ECX,ESI
00403540  e81bf5ffff           CALL 0x00402a60
00403545  8a862b0c0000         MOV AL,byte ptr [ESI + 0xc2b]
0040354b  84c0                 TEST AL,AL
0040354d  740c                 JZ 0x0040355b
0040354f  6818f24000           PUSH 0x40f218
00403554  8bce                 MOV ECX,ESI
00403556  e805f5ffff           CALL 0x00402a60
0040355b  8a862c0c0000         MOV AL,byte ptr [ESI + 0xc2c]
00403561  84c0                 TEST AL,AL
00403563  740c                 JZ 0x00403571
00403565  6810f24000           PUSH 0x40f210
0040356a  8bce                 MOV ECX,ESI
0040356c  e8eff4ffff           CALL 0x00402a60
00403571  8a862d0c0000         MOV AL,byte ptr [ESI + 0xc2d]
00403577  84c0                 TEST AL,AL
00403579  740c                 JZ 0x00403587
0040357b  6844f14000           PUSH 0x40f144
00403580  8bce                 MOV ECX,ESI
00403582  e8d9f4ffff           CALL 0x00402a60
00403587  8a862e0c0000         MOV AL,byte ptr [ESI + 0xc2e]
0040358d  84c0                 TEST AL,AL
0040358f  740c                 JZ 0x0040359d
00403591  686cf14000           PUSH 0x40f16c
00403596  8bce                 MOV ECX,ESI
00403598  e8c3f4ffff           CALL 0x00402a60
0040359d  8a862f0c0000         MOV AL,byte ptr [ESI + 0xc2f]
004035a3  84c0                 TEST AL,AL
004035a5  740c                 JZ 0x004035b3
004035a7  6804f14000           PUSH 0x40f104
004035ac  8bce                 MOV ECX,ESI
004035ae  e8adf4ffff           CALL 0x00402a60
004035b3  8a86300c0000         MOV AL,byte ptr [ESI + 0xc30]
004035b9  84c0                 TEST AL,AL
004035bb  740c                 JZ 0x004035c9
004035bd  68fcf04000           PUSH 0x40f0fc
004035c2  8bce                 MOV ECX,ESI
004035c4  e897f4ffff           CALL 0x00402a60
004035c9  8a86310c0000         MOV AL,byte ptr [ESI + 0xc31]
004035cf  84c0                 TEST AL,AL
004035d1  740c                 JZ 0x004035df
004035d3  6808f24000           PUSH 0x40f208
004035d8  8bce                 MOV ECX,ESI
004035da  e881f4ffff           CALL 0x00402a60
004035df  8d8660070000         LEA EAX,[ESI + 0x760]
004035e5  c686310c000000       MOV byte ptr [ESI + 0xc31],0x0
004035ec  c686300c000000       MOV byte ptr [ESI + 0xc30],0x0
004035f3  c6862f0c000000       MOV byte ptr [ESI + 0xc2f],0x0
004035fa  c6862e0c000000       MOV byte ptr [ESI + 0xc2e],0x0
00403601  c6862d0c000000       MOV byte ptr [ESI + 0xc2d],0x0
00403608  c6862c0c000000       MOV byte ptr [ESI + 0xc2c],0x0
0040360f  c6862b0c000000       MOV byte ptr [ESI + 0xc2b],0x0
00403616  c6862a0c000000       MOV byte ptr [ESI + 0xc2a],0x0
0040361d  c686290c000000       MOV byte ptr [ESI + 0xc29],0x0
00403624  89460c               MOV dword ptr [ESI + 0xc],EAX
00403627  5f                   POP EDI
00403628  5e                   POP ESI
00403629  5d                   POP EBP
0040362a  5b                   POP EBX
0040362b  c20800               RET 0x8
; undefined 2 bytes at 0040362e

; ==== FUNCTION FUN_00403630 entry=00403630 sig=undefined __fastcall FUN_00403630(int param_1)
00403630  56                   PUSH ESI
00403631  8bf1                 MOV ESI,ECX
00403633  6815200400           PUSH 0x42015
00403638  8b4660               MOV EAX,dword ptr [ESI + 0x60]
0040363b  50                   PUSH EAX
0040363c  6a00                 PUSH 0x0
0040363e  ff15ccd14000         CALL dword ptr [0x0040d1cc]
00403644  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
0040364a  85c0                 TEST EAX,EAX
0040364c  7524                 JNZ 0x00403672
0040364e  8d8e60070000         LEA ECX,[ESI + 0x760]
00403654  8d9600020000         LEA EDX,[ESI + 0x200]
0040365a  894e0c               MOV dword ptr [ESI + 0xc],ECX
0040365d  8d86b0040000         LEA EAX,[ESI + 0x4b0]
00403663  8d8ea8000000         LEA ECX,[ESI + 0xa8]
00403669  895610               MOV dword ptr [ESI + 0x10],EDX
0040366c  894614               MOV dword ptr [ESI + 0x14],EAX
0040366f  894e08               MOV dword ptr [ESI + 0x8],ECX
00403672  5e                   POP ESI
00403673  c20400               RET 0x4
; undefined 10 bytes at 00403676

; ==== FUNCTION FUN_00403680 entry=00403680 sig=undefined4 __fastcall FUN_00403680(int param_1)
00403680  51                   PUSH ECX
00403681  53                   PUSH EBX
00403682  55                   PUSH EBP
00403683  8be9                 MOV EBP,ECX
00403685  56                   PUSH ESI
00403686  57                   PUSH EDI
00403687  33ff                 XOR EDI,EDI
00403689  8b85480a0000         MOV EAX,dword ptr [EBP + 0xa48]
0040368f  8db5100a0000         LEA ESI,[EBP + 0xa10]
00403695  3bc7                 CMP EAX,EDI
00403697  7421                 JZ 0x004036ba
00403699  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
0040369c  33db                 XOR EBX,EBX
0040369e  3bc7                 CMP EAX,EDI
004036a0  7e18                 JLE 0x004036ba
004036a2  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004036a5  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
004036a8  3bc7                 CMP EAX,EDI
004036aa  7406                 JZ 0x004036b2
004036ac  8b08                 MOV ECX,dword ptr [EAX]
004036ae  50                   PUSH EAX
004036af  ff5108               CALL dword ptr [ECX + 0x8]
004036b2  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
004036b5  43                   INC EBX
004036b6  3bd8                 CMP EBX,EAX
004036b8  7ce8                 JL 0x004036a2
004036ba  bae4f04000           MOV EDX,0x40f0e4
004036bf  897e38               MOV dword ptr [ESI + 0x38],EDI
004036c2  85d2                 TEST EDX,EDX
004036c4  897e1c               MOV dword ptr [ESI + 0x1c],EDI
004036c7  8d4e04               LEA ECX,[ESI + 0x4]
004036ca  7507                 JNZ 0x004036d3
004036cc  e82fd9ffff           CALL 0x00401000
004036d1  eb0c                 JMP 0x004036df
004036d3  57                   PUSH EDI
004036d4  57                   PUSH EDI
004036d5  68e4f04000           PUSH 0x40f0e4
004036da  e811daffff           CALL 0x004010f0
004036df  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004036e2  c7462c01000000       MOV dword ptr [ESI + 0x2c],0x1
004036e9  3bc7                 CMP EAX,EDI
004036eb  8bce                 MOV ECX,ESI
004036ed  7407                 JZ 0x004036f6
004036ef  e84c080000           CALL 0x00403f40
004036f4  eb05                 JMP 0x004036fb
004036f6  e8b5060000           CALL 0x00403db0
004036fb  8b85f40a0000         MOV EAX,dword ptr [EBP + 0xaf4]
00403701  8db5bc0a0000         LEA ESI,[EBP + 0xabc]
00403707  3bc7                 CMP EAX,EDI
00403709  7421                 JZ 0x0040372c
0040370b  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
0040370e  33db                 XOR EBX,EBX
00403710  3bc7                 CMP EAX,EDI
00403712  7e18                 JLE 0x0040372c
00403714  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00403717  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
0040371a  3bc7                 CMP EAX,EDI
0040371c  7406                 JZ 0x00403724
0040371e  8b08                 MOV ECX,dword ptr [EAX]
00403720  50                   PUSH EAX
00403721  ff5108               CALL dword ptr [ECX + 0x8]
00403724  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
00403727  43                   INC EBX
00403728  3bd8                 CMP EBX,EAX
0040372a  7ce8                 JL 0x00403714
0040372c  bad8f04000           MOV EDX,0x40f0d8
00403731  897e38               MOV dword ptr [ESI + 0x38],EDI
00403734  85d2                 TEST EDX,EDX
00403736  897e1c               MOV dword ptr [ESI + 0x1c],EDI
00403739  8d4e04               LEA ECX,[ESI + 0x4]
0040373c  7507                 JNZ 0x00403745
0040373e  e8bdd8ffff           CALL 0x00401000
00403743  eb0c                 JMP 0x00403751
00403745  57                   PUSH EDI
00403746  57                   PUSH EDI
00403747  68d8f04000           PUSH 0x40f0d8
0040374c  e89fd9ffff           CALL 0x004010f0
00403751  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00403754  c7462c01000000       MOV dword ptr [ESI + 0x2c],0x1
0040375b  3bc7                 CMP EAX,EDI
0040375d  8bce                 MOV ECX,ESI
0040375f  7407                 JZ 0x00403768
00403761  e8da070000           CALL 0x00403f40
00403766  eb05                 JMP 0x0040376d
00403768  e843060000           CALL 0x00403db0
0040376d  8b85a00b0000         MOV EAX,dword ptr [EBP + 0xba0]
00403773  8db5680b0000         LEA ESI,[EBP + 0xb68]
00403779  3bc7                 CMP EAX,EDI
0040377b  7421                 JZ 0x0040379e
0040377d  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
00403780  33db                 XOR EBX,EBX
00403782  3bc7                 CMP EAX,EDI
00403784  7e18                 JLE 0x0040379e
00403786  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00403789  8b0498               MOV EAX,dword ptr [EAX + EBX*0x4]
0040378c  3bc7                 CMP EAX,EDI
0040378e  7406                 JZ 0x00403796
00403790  8b08                 MOV ECX,dword ptr [EAX]
00403792  50                   PUSH EAX
00403793  ff5108               CALL dword ptr [ECX + 0x8]
00403796  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
00403799  43                   INC EBX
0040379a  3bd8                 CMP EBX,EAX
0040379c  7ce8                 JL 0x00403786
0040379e  bae4f04000           MOV EDX,0x40f0e4
004037a3  897e38               MOV dword ptr [ESI + 0x38],EDI
004037a6  85d2                 TEST EDX,EDX
004037a8  897e1c               MOV dword ptr [ESI + 0x1c],EDI
004037ab  8d4e04               LEA ECX,[ESI + 0x4]
004037ae  7507                 JNZ 0x004037b7
004037b0  e84bd8ffff           CALL 0x00401000
004037b5  eb0c                 JMP 0x004037c3
004037b7  57                   PUSH EDI
004037b8  57                   PUSH EDI
004037b9  68e4f04000           PUSH 0x40f0e4
004037be  e82dd9ffff           CALL 0x004010f0
004037c3  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004037c6  c7462c01000000       MOV dword ptr [ESI + 0x2c],0x1
004037cd  3bc7                 CMP EAX,EDI
004037cf  0f848b000000         JZ 0x00403860
004037d5  57                   PUSH EDI
004037d6  8bce                 MOV ECX,ESI
004037d8  c6462801             MOV byte ptr [ESI + 0x28],0x1
004037dc  e87f040000           CALL 0x00403c60
004037e1  3bc7                 CMP EAX,EDI
004037e3  89442410             MOV dword ptr [ESP + 0x10],EAX
004037e7  750c                 JNZ 0x004037f5
004037e9  c6462800             MOV byte ptr [ESI + 0x28],0x0
004037ed  5f                   POP EDI
004037ee  5e                   POP ESI
004037ef  5d                   POP EBP
004037f0  b001                 MOV AL,0x1
004037f2  5b                   POP EBX
004037f3  59                   POP ECX
004037f4  c3                   RET
004037f5  8b4634               MOV EAX,dword ptr [ESI + 0x34]
004037f8  33ed                 XOR EBP,EBP
004037fa  33db                 XOR EBX,EBX
004037fc  3bc7                 CMP EAX,EDI
004037fe  7ee9                 JLE 0x004037e9
00403800  eb02                 JMP 0x00403804
00403802  33ff                 XOR EDI,EDI
00403804  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00403807  85c0                 TEST EAX,EAX
00403809  7e41                 JLE 0x0040384c
0040380b  8b4638               MOV EAX,dword ptr [ESI + 0x38]
0040380e  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
00403811  50                   PUSH EAX
00403812  8b08                 MOV ECX,dword ptr [EAX]
00403814  ff516c               CALL dword ptr [ECX + 0x6c]
00403817  85c0                 TEST EAX,EAX
00403819  7528                 JNZ 0x00403843
0040381b  8b4614               MOV EAX,dword ptr [ESI + 0x14]
0040381e  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00403821  50                   PUSH EAX
00403822  0fafc3               IMUL EAX,EBX
00403825  51                   PUSH ECX
00403826  0fafcf               IMUL ECX,EDI
00403829  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040382d  50                   PUSH EAX
0040382e  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00403831  51                   PUSH ECX
00403832  52                   PUSH EDX
00403833  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
00403836  51                   PUSH ECX
00403837  e884d9ffff           CALL 0x004011c0
0040383c  83c418               ADD ESP,0x18
0040383f  85c0                 TEST EAX,EAX
00403841  75a6                 JNZ 0x004037e9
00403843  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00403846  47                   INC EDI
00403847  45                   INC EBP
00403848  3bf8                 CMP EDI,EAX
0040384a  7cbf                 JL 0x0040380b
0040384c  8b4634               MOV EAX,dword ptr [ESI + 0x34]
0040384f  43                   INC EBX
00403850  3bd8                 CMP EBX,EAX
00403852  7cae                 JL 0x00403802
00403854  c6462800             MOV byte ptr [ESI + 0x28],0x0
00403858  5f                   POP EDI
00403859  5e                   POP ESI
0040385a  5d                   POP EBP
0040385b  b001                 MOV AL,0x1
0040385d  5b                   POP EBX
0040385e  59                   POP ECX
0040385f  c3                   RET
00403860  8bce                 MOV ECX,ESI
00403862  e849050000           CALL 0x00403db0
00403867  5f                   POP EDI
00403868  5e                   POP ESI
00403869  5d                   POP EBP
0040386a  b001                 MOV AL,0x1
0040386c  5b                   POP EBX
0040386d  59                   POP ECX
0040386e  c3                   RET
; undefined 1 bytes at 0040386f

; ==== FUNCTION FUN_00403870 entry=00403870 sig=undefined __fastcall FUN_00403870(int * param_1)
00403870  53                   PUSH EBX
00403871  8b1d94d14000         MOV EBX,dword ptr [0x0040d194]
00403877  56                   PUSH ESI
00403878  57                   PUSH EDI
00403879  8bf1                 MOV ESI,ECX
0040387b  6a01                 PUSH 0x1
0040387d  ffd3                 CALL EBX
0040387f  99                   CDQ
00403880  2bc2                 SUB EAX,EDX
00403882  6a00                 PUSH 0x0
00403884  8bf8                 MOV EDI,EAX
00403886  d1ff                 SAR EDI,0x1
00403888  83ef6a               SUB EDI,0x6a
0040388b  ffd3                 CALL EBX
0040388d  8a4e7c               MOV CL,byte ptr [ESI + 0x7c]
00403890  99                   CDQ
00403891  2bc2                 SUB EAX,EDX
00403893  d1f8                 SAR EAX,0x1
00403895  2dc8000000           SUB EAX,0xc8
0040389a  f6c101               TEST CL,0x1
0040389d  7433                 JZ 0x004038d2
0040389f  85c0                 TEST EAX,EAX
004038a1  7c22                 JL 0x004038c5
004038a3  8b8e9c000000         MOV ECX,dword ptr [ESI + 0x9c]
004038a9  8b5e18               MOV EBX,dword ptr [ESI + 0x18]
004038ac  2bcb                 SUB ECX,EBX
004038ae  3bc1                 CMP EAX,ECX
004038b0  7f13                 JG 0x004038c5
004038b2  85ff                 TEST EDI,EDI
004038b4  7c0f                 JL 0x004038c5
004038b6  8b96a0000000         MOV EDX,dword ptr [ESI + 0xa0]
004038bc  8b5e1c               MOV EBX,dword ptr [ESI + 0x1c]
004038bf  2bd3                 SUB EDX,EBX
004038c1  3bfa                 CMP EDI,EDX
004038c3  7e0d                 JLE 0x004038d2
004038c5  8b16                 MOV EDX,dword ptr [ESI]
004038c7  57                   PUSH EDI
004038c8  50                   PUSH EAX
004038c9  8bce                 MOV ECX,ESI
004038cb  ff5208               CALL dword ptr [EDX + 0x8]
004038ce  5f                   POP EDI
004038cf  5e                   POP ESI
004038d0  5b                   POP EBX
004038d1  c3                   RET
004038d2  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
004038d5  8b5618               MOV EDX,dword ptr [ESI + 0x18]
004038d8  6818050000           PUSH 0x518
004038dd  51                   PUSH ECX
004038de  52                   PUSH EDX
004038df  57                   PUSH EDI
004038e0  894628               MOV dword ptr [ESI + 0x28],EAX
004038e3  50                   PUSH EAX
004038e4  8b4658               MOV EAX,dword ptr [ESI + 0x58]
004038e7  6a00                 PUSH 0x0
004038e9  50                   PUSH EAX
004038ea  897e2c               MOV dword ptr [ESI + 0x2c],EDI
004038ed  ff1598d14000         CALL dword ptr [0x0040d198]
004038f3  5f                   POP EDI
004038f4  5e                   POP ESI
004038f5  5b                   POP EBX
004038f6  c3                   RET
; undefined 9 bytes at 004038f7

; ==== FUNCTION FUN_00403900 entry=00403900 sig=int * __thiscall FUN_00403900(void * this, byte param_1)
00403900  56                   PUSH ESI
00403901  8bf1                 MOV ESI,ECX
00403903  e818000000           CALL 0x00403920
00403908  f644240801           TEST byte ptr [ESP + 0x8],0x1
0040390d  7409                 JZ 0x00403918
0040390f  56                   PUSH ESI
00403910  e80d210000           CALL 0x00405a22
00403915  83c404               ADD ESP,0x4
00403918  8bc6                 MOV EAX,ESI
0040391a  5e                   POP ESI
0040391b  c20400               RET 0x4
; undefined 2 bytes at 0040391e

; ==== FUNCTION FUN_00403920 entry=00403920 sig=undefined __fastcall FUN_00403920(int * param_1)
00403920  6aff                 PUSH -0x1
00403922  684ac74000           PUSH 0x40c74a
00403927  64a100000000         MOV EAX,FS:[0x0]
0040392d  50                   PUSH EAX
0040392e  64892500000000       MOV dword ptr FS:[0x0],ESP
00403935  83ec08               SUB ESP,0x8
00403938  56                   PUSH ESI
00403939  8bf1                 MOV ESI,ECX
0040393b  57                   PUSH EDI
0040393c  89742408             MOV dword ptr [ESP + 0x8],ESI
00403940  c706d8d14000         MOV dword ptr [ESI],0x40d1d8
00403946  8d8e1c0c0000         LEA ECX,[ESI + 0xc1c]
0040394c  c744241811000000     MOV dword ptr [ESP + 0x18],0x11
00403954  e857d8ffff           CALL 0x004011b0
00403959  8dbe680b0000         LEA EDI,[ESI + 0xb68]
0040395f  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403963  c70720d24000         MOV dword ptr [EDI],0x40d220
00403969  8bcf                 MOV ECX,EDI
0040396b  c644241812           MOV byte ptr [ESP + 0x18],0x12
00403970  e8fb030000           CALL 0x00403d70
00403975  8d4f04               LEA ECX,[EDI + 0x4]
00403978  c644241810           MOV byte ptr [ESP + 0x18],0x10
0040397d  e82ed8ffff           CALL 0x004011b0
00403982  8dbebc0a0000         LEA EDI,[ESI + 0xabc]
00403988  897c240c             MOV dword ptr [ESP + 0xc],EDI
0040398c  c70720d24000         MOV dword ptr [EDI],0x40d220
00403992  8bcf                 MOV ECX,EDI
00403994  c644241813           MOV byte ptr [ESP + 0x18],0x13
00403999  e8d2030000           CALL 0x00403d70
0040399e  8d4f04               LEA ECX,[EDI + 0x4]
004039a1  c64424180f           MOV byte ptr [ESP + 0x18],0xf
004039a6  e805d8ffff           CALL 0x004011b0
004039ab  8dbe100a0000         LEA EDI,[ESI + 0xa10]
004039b1  897c240c             MOV dword ptr [ESP + 0xc],EDI
004039b5  c70720d24000         MOV dword ptr [EDI],0x40d220
004039bb  8bcf                 MOV ECX,EDI
004039bd  c644241814           MOV byte ptr [ESP + 0x18],0x14
004039c2  e8a9030000           CALL 0x00403d70
004039c7  8d4f04               LEA ECX,[EDI + 0x4]
004039ca  c64424180e           MOV byte ptr [ESP + 0x18],0xe
004039cf  e8dcd7ffff           CALL 0x004011b0
004039d4  8dbe64090000         LEA EDI,[ESI + 0x964]
004039da  897c240c             MOV dword ptr [ESP + 0xc],EDI
004039de  c70720d24000         MOV dword ptr [EDI],0x40d220
004039e4  8bcf                 MOV ECX,EDI
004039e6  c644241815           MOV byte ptr [ESP + 0x18],0x15
004039eb  e880030000           CALL 0x00403d70
004039f0  8d4f04               LEA ECX,[EDI + 0x4]
004039f3  c64424180d           MOV byte ptr [ESP + 0x18],0xd
004039f8  e8b3d7ffff           CALL 0x004011b0
004039fd  8dbeb8080000         LEA EDI,[ESI + 0x8b8]
00403a03  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403a07  c70720d24000         MOV dword ptr [EDI],0x40d220
00403a0d  8bcf                 MOV ECX,EDI
00403a0f  c644241816           MOV byte ptr [ESP + 0x18],0x16
00403a14  e857030000           CALL 0x00403d70
00403a19  8d4f04               LEA ECX,[EDI + 0x4]
00403a1c  c64424180c           MOV byte ptr [ESP + 0x18],0xc
00403a21  e88ad7ffff           CALL 0x004011b0
00403a26  8dbe0c080000         LEA EDI,[ESI + 0x80c]
00403a2c  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403a30  c70720d24000         MOV dword ptr [EDI],0x40d220
00403a36  c644241817           MOV byte ptr [ESP + 0x18],0x17
00403a3b  8bcf                 MOV ECX,EDI
00403a3d  e82e030000           CALL 0x00403d70
00403a42  8d4f04               LEA ECX,[EDI + 0x4]
00403a45  c64424180b           MOV byte ptr [ESP + 0x18],0xb
00403a4a  e861d7ffff           CALL 0x004011b0
00403a4f  8dbe60070000         LEA EDI,[ESI + 0x760]
00403a55  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403a59  c70720d24000         MOV dword ptr [EDI],0x40d220
00403a5f  8bcf                 MOV ECX,EDI
00403a61  c644241818           MOV byte ptr [ESP + 0x18],0x18
00403a66  e805030000           CALL 0x00403d70
00403a6b  8d4f04               LEA ECX,[EDI + 0x4]
00403a6e  c64424180a           MOV byte ptr [ESP + 0x18],0xa
00403a73  e838d7ffff           CALL 0x004011b0
00403a78  8dbeb4060000         LEA EDI,[ESI + 0x6b4]
00403a7e  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403a82  c70720d24000         MOV dword ptr [EDI],0x40d220
00403a88  8bcf                 MOV ECX,EDI
00403a8a  c644241819           MOV byte ptr [ESP + 0x18],0x19
00403a8f  e8dc020000           CALL 0x00403d70
00403a94  8d4f04               LEA ECX,[EDI + 0x4]
00403a97  c644241809           MOV byte ptr [ESP + 0x18],0x9
00403a9c  e80fd7ffff           CALL 0x004011b0
00403aa1  8dbe08060000         LEA EDI,[ESI + 0x608]
00403aa7  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403aab  c70720d24000         MOV dword ptr [EDI],0x40d220
00403ab1  8bcf                 MOV ECX,EDI
00403ab3  c64424181a           MOV byte ptr [ESP + 0x18],0x1a
00403ab8  e8b3020000           CALL 0x00403d70
00403abd  8d4f04               LEA ECX,[EDI + 0x4]
00403ac0  c644241808           MOV byte ptr [ESP + 0x18],0x8
00403ac5  e8e6d6ffff           CALL 0x004011b0
00403aca  8dbe5c050000         LEA EDI,[ESI + 0x55c]
00403ad0  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403ad4  c70720d24000         MOV dword ptr [EDI],0x40d220
00403ada  8bcf                 MOV ECX,EDI
00403adc  c64424181b           MOV byte ptr [ESP + 0x18],0x1b
00403ae1  e88a020000           CALL 0x00403d70
00403ae6  8d4f04               LEA ECX,[EDI + 0x4]
00403ae9  c644241807           MOV byte ptr [ESP + 0x18],0x7
00403aee  e8bdd6ffff           CALL 0x004011b0
00403af3  8dbeb0040000         LEA EDI,[ESI + 0x4b0]
00403af9  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403afd  c70720d24000         MOV dword ptr [EDI],0x40d220
00403b03  8bcf                 MOV ECX,EDI
00403b05  c64424181c           MOV byte ptr [ESP + 0x18],0x1c
00403b0a  e861020000           CALL 0x00403d70
00403b0f  8d4f04               LEA ECX,[EDI + 0x4]
00403b12  c644241806           MOV byte ptr [ESP + 0x18],0x6
00403b17  e894d6ffff           CALL 0x004011b0
00403b1c  8dbe04040000         LEA EDI,[ESI + 0x404]
00403b22  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403b26  c70720d24000         MOV dword ptr [EDI],0x40d220
00403b2c  8bcf                 MOV ECX,EDI
00403b2e  c64424181d           MOV byte ptr [ESP + 0x18],0x1d
00403b33  e838020000           CALL 0x00403d70
00403b38  8d4f04               LEA ECX,[EDI + 0x4]
00403b3b  c644241805           MOV byte ptr [ESP + 0x18],0x5
00403b40  e86bd6ffff           CALL 0x004011b0
00403b45  8dbe58030000         LEA EDI,[ESI + 0x358]
00403b4b  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403b4f  c70720d24000         MOV dword ptr [EDI],0x40d220
00403b55  8bcf                 MOV ECX,EDI
00403b57  c64424181e           MOV byte ptr [ESP + 0x18],0x1e
00403b5c  e80f020000           CALL 0x00403d70
00403b61  8d4f04               LEA ECX,[EDI + 0x4]
00403b64  c644241804           MOV byte ptr [ESP + 0x18],0x4
00403b69  e842d6ffff           CALL 0x004011b0
00403b6e  8dbeac020000         LEA EDI,[ESI + 0x2ac]
00403b74  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403b78  c70720d24000         MOV dword ptr [EDI],0x40d220
00403b7e  c64424181f           MOV byte ptr [ESP + 0x18],0x1f
00403b83  8bcf                 MOV ECX,EDI
00403b85  e8e6010000           CALL 0x00403d70
00403b8a  8d4f04               LEA ECX,[EDI + 0x4]
00403b8d  c644241803           MOV byte ptr [ESP + 0x18],0x3
00403b92  e819d6ffff           CALL 0x004011b0
00403b97  8dbe00020000         LEA EDI,[ESI + 0x200]
00403b9d  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403ba1  c70720d24000         MOV dword ptr [EDI],0x40d220
00403ba7  8bcf                 MOV ECX,EDI
00403ba9  c644241820           MOV byte ptr [ESP + 0x18],0x20
00403bae  e8bd010000           CALL 0x00403d70
00403bb3  8d4f04               LEA ECX,[EDI + 0x4]
00403bb6  c644241802           MOV byte ptr [ESP + 0x18],0x2
00403bbb  e8f0d5ffff           CALL 0x004011b0
00403bc0  8dbe54010000         LEA EDI,[ESI + 0x154]
00403bc6  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403bca  c70720d24000         MOV dword ptr [EDI],0x40d220
00403bd0  8bcf                 MOV ECX,EDI
00403bd2  c644241821           MOV byte ptr [ESP + 0x18],0x21
00403bd7  e894010000           CALL 0x00403d70
00403bdc  8d4f04               LEA ECX,[EDI + 0x4]
00403bdf  c644241801           MOV byte ptr [ESP + 0x18],0x1
00403be4  e8c7d5ffff           CALL 0x004011b0
00403be9  8dbea8000000         LEA EDI,[ESI + 0xa8]
00403bef  897c240c             MOV dword ptr [ESP + 0xc],EDI
00403bf3  c70720d24000         MOV dword ptr [EDI],0x40d220
00403bf9  8bcf                 MOV ECX,EDI
00403bfb  c644241822           MOV byte ptr [ESP + 0x18],0x22
00403c00  e86b010000           CALL 0x00403d70
00403c05  8d4f04               LEA ECX,[EDI + 0x4]
00403c08  c644241800           MOV byte ptr [ESP + 0x18],0x0
00403c0d  e89ed5ffff           CALL 0x004011b0
00403c12  c706fcd14000         MOV dword ptr [ESI],0x40d1fc
00403c18  8bce                 MOV ECX,ESI
00403c1a  c744241824000000     MOV dword ptr [ESP + 0x18],0x24
00403c22  e829050000           CALL 0x00404150
00403c27  8d8e90000000         LEA ECX,[ESI + 0x90]
00403c2d  c644241823           MOV byte ptr [ESP + 0x18],0x23
00403c32  e879d5ffff           CALL 0x004011b0
00403c37  8d4e4c               LEA ECX,[ESI + 0x4c]
00403c3a  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
00403c42  e869d5ffff           CALL 0x004011b0
00403c47  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403c4b  5f                   POP EDI
00403c4c  5e                   POP ESI
00403c4d  64890d00000000       MOV dword ptr FS:[0x0],ECX
00403c54  83c414               ADD ESP,0x14
00403c57  c3                   RET
; undefined 8 bytes at 00403c58

; ==== FUNCTION FUN_00403c60 entry=00403c60 sig=HANDLE __thiscall FUN_00403c60(void * this, LPVOID param_1)
00403c60  64a100000000         MOV EAX,FS:[0x0]
00403c66  6aff                 PUSH -0x1
00403c68  6868c74000           PUSH 0x40c768
00403c6d  50                   PUSH EAX
00403c6e  64892500000000       MOV dword ptr FS:[0x0],ESP
00403c75  83ec0c               SUB ESP,0xc
00403c78  53                   PUSH EBX
00403c79  56                   PUSH ESI
00403c7a  57                   PUSH EDI
00403c7b  8bf9                 MOV EDI,ECX
00403c7d  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403c80  85c0                 TEST EAX,EAX
00403c82  7405                 JZ 0x00403c89
00403c84  8b470c               MOV EAX,dword ptr [EDI + 0xc]
00403c87  eb05                 JMP 0x00403c8e
00403c89  b8b0fc4000           MOV EAX,0x40fcb0
00403c8e  6800200000           PUSH 0x2000
00403c93  6a00                 PUSH 0x0
00403c95  6a00                 PUSH 0x0
00403c97  6a00                 PUSH 0x0
00403c99  50                   PUSH EAX
00403c9a  6a00                 PUSH 0x0
00403c9c  ff15e4d04000         CALL dword ptr [0x0040d0e4]
00403ca2  8b1d58d14000         MOV EBX,dword ptr [0x0040d158]
00403ca8  50                   PUSH EAX
00403ca9  ffd3                 CALL EBX
00403cab  8bf0                 MOV ESI,EAX
00403cad  85f6                 TEST ESI,ESI
00403caf  7527                 JNZ 0x00403cd8
00403cb1  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403cb4  85c0                 TEST EAX,EAX
00403cb6  7405                 JZ 0x00403cbd
00403cb8  8b470c               MOV EAX,dword ptr [EDI + 0xc]
00403cbb  eb05                 JMP 0x00403cc2
00403cbd  b8b0fc4000           MOV EAX,0x40fcb0
00403cc2  6810200000           PUSH 0x2010
00403cc7  6a00                 PUSH 0x0
00403cc9  6a00                 PUSH 0x0
00403ccb  6a00                 PUSH 0x0
00403ccd  50                   PUSH EAX
00403cce  6a00                 PUSH 0x0
00403cd0  ffd3                 CALL EBX
00403cd2  8bf0                 MOV ESI,EAX
00403cd4  85f6                 TEST ESI,ESI
00403cd6  7416                 JZ 0x00403cee
00403cd8  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00403cdc  85c0                 TEST EAX,EAX
00403cde  740a                 JZ 0x00403cea
00403ce0  50                   PUSH EAX
00403ce1  6a18                 PUSH 0x18
00403ce3  56                   PUSH ESI
00403ce4  ff152cd04000         CALL dword ptr [0x0040d02c]
00403cea  85f6                 TEST ESI,ESI
00403cec  7560                 JNZ 0x00403d4e
00403cee  8d4c240c             LEA ECX,[ESP + 0xc]
00403cf2  e8a9d4ffff           CALL 0x004011a0
00403cf7  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403cfa  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
00403d02  85c0                 TEST EAX,EAX
00403d04  7405                 JZ 0x00403d0b
00403d06  8b7f0c               MOV EDI,dword ptr [EDI + 0xc]
00403d09  eb05                 JMP 0x00403d10
00403d0b  bfb0fc4000           MOV EDI,0x40fcb0
00403d10  57                   PUSH EDI
00403d11  8d442410             LEA EAX,[ESP + 0x10]
00403d15  6870f24000           PUSH 0x40f270
00403d1a  50                   PUSH EAX
00403d1b  e8a0d3ffff           CALL 0x004010c0
00403d20  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403d24  83c40c               ADD ESP,0xc
00403d27  85c0                 TEST EAX,EAX
00403d29  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403d2d  7505                 JNZ 0x00403d34
00403d2f  b8b0fc4000           MOV EAX,0x40fcb0
00403d34  50                   PUSH EAX
00403d35  e856ddffff           CALL 0x00401a90
00403d3a  83c404               ADD ESP,0x4
00403d3d  8d4c240c             LEA ECX,[ESP + 0xc]
00403d41  c7442420ffffffff     MOV dword ptr [ESP + 0x20],0xffffffff
00403d49  e862d4ffff           CALL 0x004011b0
00403d4e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00403d52  8bc6                 MOV EAX,ESI
00403d54  5f                   POP EDI
00403d55  5e                   POP ESI
00403d56  5b                   POP EBX
00403d57  64890d00000000       MOV dword ptr FS:[0x0],ECX
00403d5e  83c418               ADD ESP,0x18
00403d61  c20400               RET 0x4
; undefined 12 bytes at 00403d64

; ==== FUNCTION FUN_00403d70 entry=00403d70 sig=undefined __fastcall FUN_00403d70(int param_1)
00403d70  53                   PUSH EBX
00403d71  56                   PUSH ESI
00403d72  8bf1                 MOV ESI,ECX
00403d74  33db                 XOR EBX,EBX
00403d76  57                   PUSH EDI
00403d77  395e38               CMP dword ptr [ESI + 0x38],EBX
00403d7a  7421                 JZ 0x00403d9d
00403d7c  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
00403d7f  33ff                 XOR EDI,EDI
00403d81  3bc3                 CMP EAX,EBX
00403d83  7e18                 JLE 0x00403d9d
00403d85  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00403d88  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
00403d8b  3bc3                 CMP EAX,EBX
00403d8d  7406                 JZ 0x00403d95
00403d8f  8b08                 MOV ECX,dword ptr [EAX]
00403d91  50                   PUSH EAX
00403d92  ff5108               CALL dword ptr [ECX + 0x8]
00403d95  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
00403d98  47                   INC EDI
00403d99  3bf8                 CMP EDI,EAX
00403d9b  7ce8                 JL 0x00403d85
00403d9d  895e38               MOV dword ptr [ESI + 0x38],EBX
00403da0  895e1c               MOV dword ptr [ESI + 0x1c],EBX
00403da3  5f                   POP EDI
00403da4  5e                   POP ESI
00403da5  5b                   POP EBX
00403da6  c3                   RET
; undefined 9 bytes at 00403da7

; ==== FUNCTION FUN_00403db0 entry=00403db0 sig=undefined4 __fastcall FUN_00403db0(void * param_1)
00403db0  83ec24               SUB ESP,0x24
00403db3  53                   PUSH EBX
00403db4  55                   PUSH EBP
00403db5  56                   PUSH ESI
00403db6  8bf1                 MOV ESI,ECX
00403db8  8d442418             LEA EAX,[ESP + 0x18]
00403dbc  57                   PUSH EDI
00403dbd  50                   PUSH EAX
00403dbe  c6462801             MOV byte ptr [ESI + 0x28],0x1
00403dc2  e899feffff           CALL 0x00403c60
00403dc7  8bf8                 MOV EDI,EAX
00403dc9  33db                 XOR EBX,EBX
00403dcb  3bfb                 CMP EDI,EBX
00403dcd  897c2418             MOV dword ptr [ESP + 0x18],EDI
00403dd1  750d                 JNZ 0x00403de0
00403dd3  885e28               MOV byte ptr [ESI + 0x28],BL
00403dd6  5f                   POP EDI
00403dd7  5e                   POP ESI
00403dd8  5d                   POP EBP
00403dd9  32c0                 XOR AL,AL
00403ddb  5b                   POP EBX
00403ddc  83c424               ADD ESP,0x24
00403ddf  c3                   RET
00403de0  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403de4  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
00403de7  99                   CDQ
00403de8  f77e10               IDIV dword ptr [ESI + 0x10]
00403deb  6a04                 PUSH 0x4
00403ded  51                   PUSH ECX
00403dee  894630               MOV dword ptr [ESI + 0x30],EAX
00403df1  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00403df5  99                   CDQ
00403df6  f77e14               IDIV dword ptr [ESI + 0x14]
00403df9  894634               MOV dword ptr [ESI + 0x34],EAX
00403dfc  e861240000           CALL 0x00406262
00403e01  894638               MOV dword ptr [ESI + 0x38],EAX
00403e04  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00403e07  83c408               ADD ESP,0x8
00403e0a  3bc3                 CMP EAX,EBX
00403e0c  895c2414             MOV dword ptr [ESP + 0x14],EBX
00403e10  0f8ecc000000         JLE 0x00403ee2
00403e16  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00403e19  33ed                 XOR EBP,EBP
00403e1b  85c0                 TEST EAX,EAX
00403e1d  0f8ea7000000         JLE 0x00403eca
00403e23  3b5e2c               CMP EBX,dword ptr [ESI + 0x2c]
00403e26  0f8d9e000000         JGE 0x00403eca
00403e2c  8d5640               LEA EDX,[ESI + 0x40]
00403e2f  b91b000000           MOV ECX,0x1b
00403e34  33c0                 XOR EAX,EAX
00403e36  8bfa                 MOV EDI,EDX
00403e38  f3ab                 STOSD.REP ES:EDI
00403e3a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00403e3d  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
00403e40  c7026c000000         MOV dword ptr [EDX],0x6c
00403e46  c7464407000000       MOV dword ptr [ESI + 0x44],0x7
00403e4d  c786a800000040080000 MOV dword ptr [ESI + 0xa8],0x840
00403e57  89464c               MOV dword ptr [ESI + 0x4c],EAX
00403e5a  894e48               MOV dword ptr [ESI + 0x48],ECX
00403e5d  a1b8fc4000           MOV EAX,[0x0040fcb8]
00403e62  8d7c2410             LEA EDI,[ESP + 0x10]
00403e66  6a00                 PUSH 0x0
00403e68  8b08                 MOV ECX,dword ptr [EAX]
00403e6a  57                   PUSH EDI
00403e6b  52                   PUSH EDX
00403e6c  50                   PUSH EAX
00403e6d  ff5118               CALL dword ptr [ECX + 0x18]
00403e70  85c0                 TEST EAX,EAX
00403e72  7404                 JZ 0x00403e78
00403e74  33c0                 XOR EAX,EAX
00403e76  eb36                 JMP 0x00403eae
00403e78  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00403e7b  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00403e7e  50                   PUSH EAX
00403e7f  0faf442418           IMUL EAX,dword ptr [ESP + 0x18]
00403e84  51                   PUSH ECX
00403e85  0fafcd               IMUL ECX,EBP
00403e88  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00403e8c  50                   PUSH EAX
00403e8d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00403e91  51                   PUSH ECX
00403e92  52                   PUSH EDX
00403e93  50                   PUSH EAX
00403e94  e827d3ffff           CALL 0x004011c0
00403e99  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
00403e9c  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00403ea0  51                   PUSH ECX
00403ea1  52                   PUSH EDX
00403ea2  e829d7ffff           CALL 0x004015d0
00403ea7  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00403eab  83c420               ADD ESP,0x20
00403eae  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
00403eb1  890499               MOV dword ptr [ECX + EBX*0x4],EAX
00403eb4  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00403eb7  833c9a00             CMP dword ptr [EDX + EBX*0x4],0x0
00403ebb  743a                 JZ 0x00403ef7
00403ebd  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00403ec0  45                   INC EBP
00403ec1  43                   INC EBX
00403ec2  3be8                 CMP EBP,EAX
00403ec4  0f8c59ffffff         JL 0x00403e23
00403eca  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403ece  8b4e34               MOV ECX,dword ptr [ESI + 0x34]
00403ed1  40                   INC EAX
00403ed2  3bc1                 CMP EAX,ECX
00403ed4  89442414             MOV dword ptr [ESP + 0x14],EAX
00403ed8  0f8c38ffffff         JL 0x00403e16
00403ede  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00403ee2  57                   PUSH EDI
00403ee3  ff1514d04000         CALL dword ptr [0x0040d014]
00403ee9  c6462800             MOV byte ptr [ESI + 0x28],0x0
00403eed  5f                   POP EDI
00403eee  5e                   POP ESI
00403eef  5d                   POP EBP
00403ef0  b001                 MOV AL,0x1
00403ef2  5b                   POP EBX
00403ef3  83c424               ADD ESP,0x24
00403ef6  c3                   RET
00403ef7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403efb  50                   PUSH EAX
00403efc  ff1514d04000         CALL dword ptr [0x0040d014]
00403f02  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00403f05  85c0                 TEST EAX,EAX
00403f07  7421                 JZ 0x00403f2a
00403f09  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
00403f0c  33ff                 XOR EDI,EDI
00403f0e  85c0                 TEST EAX,EAX
00403f10  7e18                 JLE 0x00403f2a
00403f12  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
00403f15  8b04b9               MOV EAX,dword ptr [ECX + EDI*0x4]
00403f18  85c0                 TEST EAX,EAX
00403f1a  7406                 JZ 0x00403f22
00403f1c  8b10                 MOV EDX,dword ptr [EAX]
00403f1e  50                   PUSH EAX
00403f1f  ff5208               CALL dword ptr [EDX + 0x8]
00403f22  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
00403f25  47                   INC EDI
00403f26  3bf8                 CMP EDI,EAX
00403f28  7ce8                 JL 0x00403f12
00403f2a  33c0                 XOR EAX,EAX
00403f2c  5f                   POP EDI
00403f2d  894638               MOV dword ptr [ESI + 0x38],EAX
00403f30  89461c               MOV dword ptr [ESI + 0x1c],EAX
00403f33  884628               MOV byte ptr [ESI + 0x28],AL
00403f36  5e                   POP ESI
00403f37  5d                   POP EBP
00403f38  32c0                 XOR AL,AL
00403f3a  5b                   POP EBX
00403f3b  83c424               ADD ESP,0x24
00403f3e  c3                   RET
; undefined 1 bytes at 00403f3f

; ==== FUNCTION FUN_00403f40 entry=00403f40 sig=uint __fastcall FUN_00403f40(void * param_1)
00403f40  51                   PUSH ECX
00403f41  53                   PUSH EBX
00403f42  55                   PUSH EBP
00403f43  56                   PUSH ESI
00403f44  8bf1                 MOV ESI,ECX
00403f46  57                   PUSH EDI
00403f47  6a00                 PUSH 0x0
00403f49  c6462801             MOV byte ptr [ESI + 0x28],0x1
00403f4d  e80efdffff           CALL 0x00403c60
00403f52  85c0                 TEST EAX,EAX
00403f54  89442410             MOV dword ptr [ESP + 0x10],EAX
00403f58  750c                 JNZ 0x00403f66
00403f5a  c6462800             MOV byte ptr [ESI + 0x28],0x0
00403f5e  5f                   POP EDI
00403f5f  5e                   POP ESI
00403f60  5d                   POP EBP
00403f61  32c0                 XOR AL,AL
00403f63  5b                   POP EBX
00403f64  59                   POP ECX
00403f65  c3                   RET
00403f66  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00403f69  33ed                 XOR EBP,EBP
00403f6b  33db                 XOR EBX,EBX
00403f6d  85c0                 TEST EAX,EAX
00403f6f  7e52                 JLE 0x00403fc3
00403f71  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00403f74  33ff                 XOR EDI,EDI
00403f76  85c0                 TEST EAX,EAX
00403f78  7e41                 JLE 0x00403fbb
00403f7a  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00403f7d  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
00403f80  50                   PUSH EAX
00403f81  8b08                 MOV ECX,dword ptr [EAX]
00403f83  ff516c               CALL dword ptr [ECX + 0x6c]
00403f86  85c0                 TEST EAX,EAX
00403f88  7528                 JNZ 0x00403fb2
00403f8a  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00403f8d  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00403f90  50                   PUSH EAX
00403f91  0fafc3               IMUL EAX,EBX
00403f94  51                   PUSH ECX
00403f95  0fafcf               IMUL ECX,EDI
00403f98  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403f9c  50                   PUSH EAX
00403f9d  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00403fa0  51                   PUSH ECX
00403fa1  52                   PUSH EDX
00403fa2  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
00403fa5  51                   PUSH ECX
00403fa6  e815d2ffff           CALL 0x004011c0
00403fab  83c418               ADD ESP,0x18
00403fae  85c0                 TEST EAX,EAX
00403fb0  75a8                 JNZ 0x00403f5a
00403fb2  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00403fb5  47                   INC EDI
00403fb6  45                   INC EBP
00403fb7  3bf8                 CMP EDI,EAX
00403fb9  7cbf                 JL 0x00403f7a
00403fbb  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00403fbe  43                   INC EBX
00403fbf  3bd8                 CMP EBX,EAX
00403fc1  7cae                 JL 0x00403f71
00403fc3  c6462800             MOV byte ptr [ESI + 0x28],0x0
00403fc7  5f                   POP EDI
00403fc8  5e                   POP ESI
00403fc9  5d                   POP EBP
00403fca  b001                 MOV AL,0x1
00403fcc  5b                   POP EBX
00403fcd  59                   POP ECX
00403fce  c3                   RET
; undefined 1 bytes at 00403fcf

; ==== FUNCTION FUN_00403fd0 entry=00403fd0 sig=undefined4 * __thiscall FUN_00403fd0(void * this, char * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
00403fd0  6aff                 PUSH -0x1
00403fd2  688bc74000           PUSH 0x40c78b
00403fd7  64a100000000         MOV EAX,FS:[0x0]
00403fdd  50                   PUSH EAX
00403fde  64892500000000       MOV dword ptr FS:[0x0],ESP
00403fe5  51                   PUSH ECX
00403fe6  53                   PUSH EBX
00403fe7  56                   PUSH ESI
00403fe8  8bf1                 MOV ESI,ECX
00403fea  57                   PUSH EDI
00403feb  8974240c             MOV dword ptr [ESP + 0xc],ESI
00403fef  8d7e04               LEA EDI,[ESI + 0x4]
00403ff2  8bcf                 MOV ECX,EDI
00403ff4  e8a7d1ffff           CALL 0x004011a0
00403ff9  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403ffd  33db                 XOR EBX,EBX
00403fff  3bc3                 CMP EAX,EBX
00404001  895c2418             MOV dword ptr [ESP + 0x18],EBX
00404005  c70620d24000         MOV dword ptr [ESI],0x40d220
0040400b  7509                 JNZ 0x00404016
0040400d  8bcf                 MOV ECX,EDI
0040400f  e8eccfffff           CALL 0x00401000
00404014  eb0a                 JMP 0x00404020
00404016  53                   PUSH EBX
00404017  53                   PUSH EBX
00404018  50                   PUSH EAX
00404019  8bcf                 MOV ECX,EDI
0040401b  e8d0d0ffff           CALL 0x004010f0
00404020  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00404024  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
00404028  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0040402c  894610               MOV dword ptr [ESI + 0x10],EAX
0040402f  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00404033  894e14               MOV dword ptr [ESI + 0x14],ECX
00404036  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
0040403a  89463c               MOV dword ptr [ESI + 0x3c],EAX
0040403d  894e2c               MOV dword ptr [ESI + 0x2c],ECX
00404040  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404044  895618               MOV dword ptr [ESI + 0x18],EDX
00404047  895e38               MOV dword ptr [ESI + 0x38],EBX
0040404a  895e1c               MOV dword ptr [ESI + 0x1c],EBX
0040404d  885e28               MOV byte ptr [ESI + 0x28],BL
00404050  8bc6                 MOV EAX,ESI
00404052  5f                   POP EDI
00404053  5e                   POP ESI
00404054  5b                   POP EBX
00404055  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040405c  83c410               ADD ESP,0x10
0040405f  c21800               RET 0x18
; undefined 14 bytes at 00404062

; ==== FUNCTION FUN_00404070 entry=00404070 sig=undefined __fastcall FUN_00404070(undefined4 * param_1)
00404070  6aff                 PUSH -0x1
00404072  68abc74000           PUSH 0x40c7ab
00404077  64a100000000         MOV EAX,FS:[0x0]
0040407d  50                   PUSH EAX
0040407e  64892500000000       MOV dword ptr FS:[0x0],ESP
00404085  51                   PUSH ECX
00404086  56                   PUSH ESI
00404087  8bf1                 MOV ESI,ECX
00404089  57                   PUSH EDI
0040408a  89742408             MOV dword ptr [ESP + 0x8],ESI
0040408e  c70620d24000         MOV dword ptr [ESI],0x40d220
00404094  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00404097  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
0040409f  85c0                 TEST EAX,EAX
004040a1  7421                 JZ 0x004040c4
004040a3  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
004040a6  33ff                 XOR EDI,EDI
004040a8  85c0                 TEST EAX,EAX
004040aa  7e18                 JLE 0x004040c4
004040ac  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004040af  8b04b8               MOV EAX,dword ptr [EAX + EDI*0x4]
004040b2  85c0                 TEST EAX,EAX
004040b4  7406                 JZ 0x004040bc
004040b6  8b08                 MOV ECX,dword ptr [EAX]
004040b8  50                   PUSH EAX
004040b9  ff5108               CALL dword ptr [ECX + 0x8]
004040bc  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
004040bf  47                   INC EDI
004040c0  3bf8                 CMP EDI,EAX
004040c2  7ce8                 JL 0x004040ac
004040c4  8d4e04               LEA ECX,[ESI + 0x4]
004040c7  c7463800000000       MOV dword ptr [ESI + 0x38],0x0
004040ce  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
004040d5  c7442414ffffffff     MOV dword ptr [ESP + 0x14],0xffffffff
004040dd  e8ced0ffff           CALL 0x004011b0
004040e2  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004040e6  5f                   POP EDI
004040e7  5e                   POP ESI
004040e8  64890d00000000       MOV dword ptr FS:[0x0],ECX
004040ef  83c410               ADD ESP,0x10
004040f2  c3                   RET
; undefined 13 bytes at 004040f3

; ==== FUNCTION FUN_00404100 entry=00404100 sig=undefined4 * __thiscall FUN_00404100(void * this, byte param_1)
00404100  56                   PUSH ESI
00404101  8bf1                 MOV ESI,ECX
00404103  e868ffffff           CALL 0x00404070
00404108  f644240801           TEST byte ptr [ESP + 0x8],0x1
0040410d  7409                 JZ 0x00404118
0040410f  56                   PUSH ESI
00404110  e80d190000           CALL 0x00405a22
00404115  83c404               ADD ESP,0x4
00404118  8bc6                 MOV EAX,ESI
0040411a  5e                   POP ESI
0040411b  c20400               RET 0x4
; undefined 2 bytes at 0040411e

; ==== FUNCTION FUN_00404120 entry=00404120 sig=undefined __stdcall FUN_00404120(void)
00404120  c20800               RET 0x8
; undefined 13 bytes at 00404123

; ==== FUNCTION FUN_00404130 entry=00404130 sig=undefined __stdcall FUN_00404130(void)
00404130  c20400               RET 0x4
; undefined 13 bytes at 00404133

; ==== FUNCTION FUN_00404140 entry=00404140 sig=undefined __stdcall FUN_00404140(void)
00404140  c20c00               RET 0xc
; undefined 13 bytes at 00404143

; ==== FUNCTION FUN_00404150 entry=00404150 sig=undefined __fastcall FUN_00404150(int * param_1)
00404150  56                   PUSH ESI
00404151  8bf1                 MOV ESI,ECX
00404153  8b4664               MOV EAX,dword ptr [ESI + 0x64]
00404156  85c0                 TEST EAX,EAX
00404158  740d                 JZ 0x00404167
0040415a  8b08                 MOV ECX,dword ptr [EAX]
0040415c  50                   PUSH EAX
0040415d  ff5108               CALL dword ptr [ECX + 0x8]
00404160  c7466400000000       MOV dword ptr [ESI + 0x64],0x0
00404167  8b4668               MOV EAX,dword ptr [ESI + 0x68]
0040416a  85c0                 TEST EAX,EAX
0040416c  740d                 JZ 0x0040417b
0040416e  8b10                 MOV EDX,dword ptr [EAX]
00404170  50                   PUSH EAX
00404171  ff5208               CALL dword ptr [EDX + 0x8]
00404174  c7466800000000       MOV dword ptr [ESI + 0x68],0x0
0040417b  8b4670               MOV EAX,dword ptr [ESI + 0x70]
0040417e  85c0                 TEST EAX,EAX
00404180  740d                 JZ 0x0040418f
00404182  8b08                 MOV ECX,dword ptr [EAX]
00404184  50                   PUSH EAX
00404185  ff5108               CALL dword ptr [ECX + 0x8]
00404188  c7467000000000       MOV dword ptr [ESI + 0x70],0x0
0040418f  e882180000           CALL 0x00405a16
00404194  8b16                 MOV EDX,dword ptr [ESI]
00404196  8bce                 MOV ECX,ESI
00404198  ff521c               CALL dword ptr [EDX + 0x1c]
0040419b  5e                   POP ESI
0040419c  c3                   RET
; undefined 3 bytes at 0040419d

; ==== FUNCTION FUN_004041a0 entry=004041a0 sig=undefined1 __stdcall FUN_004041a0(void)
004041a0  b001                 MOV AL,0x1
004041a2  c3                   RET
; undefined 13 bytes at 004041a3

; ==== FUNCTION FUN_004041b0 entry=004041b0 sig=undefined __stdcall FUN_004041b0(void)
004041b0  c3                   RET
; undefined 15 bytes at 004041b1

; ==== FUNCTION FUN_004041c0 entry=004041c0 sig=undefined4 __thiscall FUN_004041c0(void * this, int * param_1, int param_2, WNDPROC param_3)
004041c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004041c4  81ec98000000         SUB ESP,0x98
004041ca  53                   PUSH EBX
004041cb  55                   PUSH EBP
004041cc  8bac24a4000000       MOV EBP,dword ptr [ESP + 0xa4]
004041d3  56                   PUSH ESI
004041d4  8bf1                 MOV ESI,ECX
004041d6  57                   PUSH EDI
004041d7  894660               MOV dword ptr [ESI + 0x60],EAX
004041da  896e5c               MOV dword ptr [ESI + 0x5c],EBP
004041dd  892db8fc4000         MOV dword ptr [0x0040fcb8],EBP
004041e3  e838030000           CALL 0x00404520
004041e8  84c0                 TEST AL,AL
004041ea  0f8407030000         JZ 0x004044f7
004041f0  b90a000000           MOV ECX,0xa
004041f5  33c0                 XOR EAX,EAX
004041f7  8d7c2410             LEA EDI,[ESP + 0x10]
004041fb  33db                 XOR EBX,EBX
004041fd  f3ab                 STOSD.REP ES:EDI
004041ff  8b4660               MOV EAX,dword ptr [ESI + 0x60]
00404202  8b8c24b4000000       MOV ECX,dword ptr [ESP + 0xb4]
00404209  6890f24000           PUSH 0x40f290
0040420e  50                   PUSH EAX
0040420f  c744241803000000     MOV dword ptr [ESP + 0x18],0x3
00404217  894c241c             MOV dword ptr [ESP + 0x1c],ECX
0040421b  895c2420             MOV dword ptr [ESP + 0x20],EBX
0040421f  895c2424             MOV dword ptr [ESP + 0x24],EBX
00404223  89442428             MOV dword ptr [ESP + 0x28],EAX
00404227  ff1580d14000         CALL dword ptr [0x0040d180]
0040422d  68007f0000           PUSH 0x7f00
00404232  53                   PUSH EBX
00404233  8944242c             MOV dword ptr [ESP + 0x2c],EAX
00404237  ff1584d14000         CALL dword ptr [0x0040d184]
0040423d  6a04                 PUSH 0x4
0040423f  8944242c             MOV dword ptr [ESP + 0x2c],EAX
00404243  ff1510d04000         CALL dword ptr [0x0040d010]
00404249  8944242c             MOV dword ptr [ESP + 0x2c],EAX
0040424d  8b464c               MOV EAX,dword ptr [ESI + 0x4c]
00404250  3bc3                 CMP EAX,EBX
00404252  7409                 JZ 0x0040425d
00404254  8b5654               MOV EDX,dword ptr [ESI + 0x54]
00404257  89542430             MOV dword ptr [ESP + 0x30],EDX
0040425b  eb08                 JMP 0x00404265
0040425d  c7442430b0fc4000     MOV dword ptr [ESP + 0x30],0x40fcb0
00404265  395e4c               CMP dword ptr [ESI + 0x4c],EBX
00404268  7409                 JZ 0x00404273
0040426a  8b4654               MOV EAX,dword ptr [ESI + 0x54]
0040426d  89442434             MOV dword ptr [ESP + 0x34],EAX
00404271  eb08                 JMP 0x0040427b
00404273  c7442434b0fc4000     MOV dword ptr [ESP + 0x34],0x40fcb0
0040427b  8d4c2410             LEA ECX,[ESP + 0x10]
0040427f  51                   PUSH ECX
00404280  ff1588d14000         CALL dword ptr [0x0040d188]
00404286  395e4c               CMP dword ptr [ESI + 0x4c],EBX
00404289  7405                 JZ 0x00404290
0040428b  8b4e54               MOV ECX,dword ptr [ESI + 0x54]
0040428e  eb05                 JMP 0x00404295
00404290  b9b0fc4000           MOV ECX,0x40fcb0
00404295  395e4c               CMP dword ptr [ESI + 0x4c],EBX
00404298  7405                 JZ 0x0040429f
0040429a  8b4654               MOV EAX,dword ptr [ESI + 0x54]
0040429d  eb05                 JMP 0x004042a4
0040429f  b8b0fc4000           MOV EAX,0x40fcb0
004042a4  8b5660               MOV EDX,dword ptr [ESI + 0x60]
004042a7  53                   PUSH EBX
004042a8  52                   PUSH EDX
004042a9  53                   PUSH EBX
004042aa  53                   PUSH EBX
004042ab  53                   PUSH EBX
004042ac  53                   PUSH EBX
004042ad  53                   PUSH EBX
004042ae  53                   PUSH EBX
004042af  6800008880           PUSH 0x80880000
004042b4  51                   PUSH ECX
004042b5  50                   PUSH EAX
004042b6  53                   PUSH EBX
004042b7  ff158cd14000         CALL dword ptr [0x0040d18c]
004042bd  3bc3                 CMP EAX,EBX
004042bf  894658               MOV dword ptr [ESI + 0x58],EAX
004042c2  0f842f020000         JZ 0x004044f7
004042c8  6a01                 PUSH 0x1
004042ca  50                   PUSH EAX
004042cb  ff15bcd14000         CALL dword ptr [0x0040d1bc]
004042d1  8b4658               MOV EAX,dword ptr [ESI + 0x58]
004042d4  50                   PUSH EAX
004042d5  ff1590d14000         CALL dword ptr [0x0040d190]
004042db  8b4e58               MOV ECX,dword ptr [ESI + 0x58]
004042de  51                   PUSH ECX
004042df  e838170000           CALL 0x00405a1c
004042e4  8bce                 MOV ECX,ESI
004042e6  e8c5140000           CALL 0x004057b0
004042eb  8b4658               MOV EAX,dword ptr [ESI + 0x58]
004042ee  8b5500               MOV EDX,dword ptr [EBP]
004042f1  6a08                 PUSH 0x8
004042f3  50                   PUSH EAX
004042f4  55                   PUSH EBP
004042f5  ff5250               CALL dword ptr [EDX + 0x50]
004042f8  85c0                 TEST EAX,EAX
004042fa  7421                 JZ 0x0040431d
004042fc  8b7658               MOV ESI,dword ptr [ESI + 0x58]
004042ff  3bf3                 CMP ESI,EBX
00404301  0f84f0010000         JZ 0x004044f7
00404307  56                   PUSH ESI
00404308  ff1560d14000         CALL dword ptr [0x0040d160]
0040430e  5f                   POP EDI
0040430f  5e                   POP ESI
00404310  5d                   POP EBP
00404311  32c0                 XOR AL,AL
00404313  5b                   POP EBX
00404314  81c498000000         ADD ESP,0x98
0040431a  c20c00               RET 0xc
0040431d  8b4d00               MOV ECX,dword ptr [EBP]
00404320  8d7e64               LEA EDI,[ESI + 0x64]
00404323  53                   PUSH EBX
00404324  8d542440             LEA EDX,[ESP + 0x40]
00404328  57                   PUSH EDI
00404329  52                   PUSH EDX
0040432a  55                   PUSH EBP
0040432b  c744244c6c000000     MOV dword ptr [ESP + 0x4c],0x6c
00404333  c744245001000000     MOV dword ptr [ESP + 0x50],0x1
0040433b  c78424b400000000020000 MOV dword ptr [ESP + 0xb4],0x200
00404346  895c2458             MOV dword ptr [ESP + 0x58],EBX
0040434a  895c2454             MOV dword ptr [ESP + 0x54],EBX
0040434e  ff5118               CALL dword ptr [ECX + 0x18]
00404351  85c0                 TEST EAX,EAX
00404353  7421                 JZ 0x00404376
00404355  8b7658               MOV ESI,dword ptr [ESI + 0x58]
00404358  3bf3                 CMP ESI,EBX
0040435a  0f8497010000         JZ 0x004044f7
00404360  56                   PUSH ESI
00404361  ff1560d14000         CALL dword ptr [0x0040d160]
00404367  5f                   POP EDI
00404368  5e                   POP ESI
00404369  5d                   POP EBP
0040436a  32c0                 XOR AL,AL
0040436c  5b                   POP EBX
0040436d  81c498000000         ADD ESP,0x98
00404373  c20c00               RET 0xc
00404376  395e4c               CMP dword ptr [ESI + 0x4c],EBX
00404379  7405                 JZ 0x00404380
0040437b  8b4654               MOV EAX,dword ptr [ESI + 0x54]
0040437e  eb05                 JMP 0x00404385
00404380  b8b0fc4000           MOV EAX,0x40fcb0
00404385  50                   PUSH EAX
00404386  55                   PUSH EBP
00404387  e844cfffff           CALL 0x004012d0
0040438c  83c408               ADD ESP,0x8
0040438f  3bc3                 CMP EAX,EBX
00404391  894670               MOV dword ptr [ESI + 0x70],EAX
00404394  7416                 JZ 0x004043ac
00404396  8b0f                 MOV ECX,dword ptr [EDI]
00404398  50                   PUSH EAX
00404399  51                   PUSH ECX
0040439a  8b11                 MOV EDX,dword ptr [ECX]
0040439c  ff527c               CALL dword ptr [EDX + 0x7c]
0040439f  8b3f                 MOV EDI,dword ptr [EDI]
004043a1  8d4c2438             LEA ECX,[ESP + 0x38]
004043a5  51                   PUSH ECX
004043a6  57                   PUSH EDI
004043a7  8b07                 MOV EAX,dword ptr [EDI]
004043a9  ff5038               CALL dword ptr [EAX + 0x38]
004043ac  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
004043af  395938               CMP dword ptr [ECX + 0x38],EBX
004043b2  7407                 JZ 0x004043bb
004043b4  e887fbffff           CALL 0x00403f40
004043b9  eb05                 JMP 0x004043c0
004043bb  e8f0f9ffff           CALL 0x00403db0
004043c0  3ac3                 CMP AL,BL
004043c2  750f                 JNZ 0x004043d3
004043c4  5f                   POP EDI
004043c5  5e                   POP ESI
004043c6  5d                   POP EBP
004043c7  32c0                 XOR AL,AL
004043c9  5b                   POP EBX
004043ca  81c498000000         ADD ESP,0x98
004043d0  c20c00               RET 0xc
004043d3  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
004043d6  395938               CMP dword ptr [ECX + 0x38],EBX
004043d9  7407                 JZ 0x004043e2
004043db  e860fbffff           CALL 0x00403f40
004043e0  eb05                 JMP 0x004043e7
004043e2  e8c9f9ffff           CALL 0x00403db0
004043e7  3ac3                 CMP AL,BL
004043e9  750f                 JNZ 0x004043fa
004043eb  5f                   POP EDI
004043ec  5e                   POP ESI
004043ed  5d                   POP EBP
004043ee  32c0                 XOR AL,AL
004043f0  5b                   POP EBX
004043f1  81c498000000         ADD ESP,0x98
004043f7  c20c00               RET 0xc
004043fa  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
004043fd  395938               CMP dword ptr [ECX + 0x38],EBX
00404400  7407                 JZ 0x00404409
00404402  e839fbffff           CALL 0x00403f40
00404407  eb05                 JMP 0x0040440e
00404409  e8a2f9ffff           CALL 0x00403db0
0040440e  3ac3                 CMP AL,BL
00404410  750f                 JNZ 0x00404421
00404412  5f                   POP EDI
00404413  5e                   POP ESI
00404414  5d                   POP EBP
00404415  32c0                 XOR AL,AL
00404417  5b                   POP EBX
00404418  81c498000000         ADD ESP,0x98
0040441e  c20c00               RET 0xc
00404421  8b5618               MOV EDX,dword ptr [ESI + 0x18]
00404424  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00404427  8b4d00               MOV ECX,dword ptr [EBP]
0040442a  89542448             MOV dword ptr [ESP + 0x48],EDX
0040442e  89442444             MOV dword ptr [ESP + 0x44],EAX
00404432  8d566c               LEA EDX,[ESI + 0x6c]
00404435  53                   PUSH EBX
00404436  8d442440             LEA EAX,[ESP + 0x40]
0040443a  52                   PUSH EDX
0040443b  bf07000000           MOV EDI,0x7
00404440  50                   PUSH EAX
00404441  55                   PUSH EBP
00404442  c744244c6c000000     MOV dword ptr [ESP + 0x4c],0x6c
0040444a  897c2450             MOV dword ptr [ESP + 0x50],EDI
0040444e  c78424b400000040000000 MOV dword ptr [ESP + 0xb4],0x40
00404459  ff5118               CALL dword ptr [ECX + 0x18]
0040445c  85c0                 TEST EAX,EAX
0040445e  7421                 JZ 0x00404481
00404460  8b7658               MOV ESI,dword ptr [ESI + 0x58]
00404463  3bf3                 CMP ESI,EBX
00404465  0f848c000000         JZ 0x004044f7
0040446b  56                   PUSH ESI
0040446c  ff1560d14000         CALL dword ptr [0x0040d160]
00404472  5f                   POP EDI
00404473  5e                   POP ESI
00404474  5d                   POP EBP
00404475  32c0                 XOR AL,AL
00404477  5b                   POP EBX
00404478  81c498000000         ADD ESP,0x98
0040447e  c20c00               RET 0xc
00404481  8b8e9c000000         MOV ECX,dword ptr [ESI + 0x9c]
00404487  8b96a0000000         MOV EDX,dword ptr [ESI + 0xa0]
0040448d  8b4500               MOV EAX,dword ptr [EBP]
00404490  894c2448             MOV dword ptr [ESP + 0x48],ECX
00404494  89542444             MOV dword ptr [ESP + 0x44],EDX
00404498  8d4e68               LEA ECX,[ESI + 0x68]
0040449b  53                   PUSH EBX
0040449c  8d542440             LEA EDX,[ESP + 0x40]
004044a0  51                   PUSH ECX
004044a1  52                   PUSH EDX
004044a2  55                   PUSH EBP
004044a3  c744244c6c000000     MOV dword ptr [ESP + 0x4c],0x6c
004044ab  897c2450             MOV dword ptr [ESP + 0x50],EDI
004044af  c78424b400000040080000 MOV dword ptr [ESP + 0xb4],0x840
004044ba  ff5018               CALL dword ptr [EAX + 0x18]
004044bd  85c0                 TEST EAX,EAX
004044bf  741d                 JZ 0x004044de
004044c1  8b7658               MOV ESI,dword ptr [ESI + 0x58]
004044c4  3bf3                 CMP ESI,EBX
004044c6  742f                 JZ 0x004044f7
004044c8  56                   PUSH ESI
004044c9  ff1560d14000         CALL dword ptr [0x0040d160]
004044cf  5f                   POP EDI
004044d0  5e                   POP ESI
004044d1  5d                   POP EBP
004044d2  32c0                 XOR AL,AL
004044d4  5b                   POP EBX
004044d5  81c498000000         ADD ESP,0x98
004044db  c20c00               RET 0xc
004044de  8b06                 MOV EAX,dword ptr [ESI]
004044e0  8bce                 MOV ECX,ESI
004044e2  ff5018               CALL dword ptr [EAX + 0x18]
004044e5  84c0                 TEST AL,AL
004044e7  751d                 JNZ 0x00404506
004044e9  8b7658               MOV ESI,dword ptr [ESI + 0x58]
004044ec  3bf3                 CMP ESI,EBX
004044ee  7407                 JZ 0x004044f7
004044f0  56                   PUSH ESI
004044f1  ff1560d14000         CALL dword ptr [0x0040d160]
004044f7  5f                   POP EDI
004044f8  5e                   POP ESI
004044f9  5d                   POP EBP
004044fa  32c0                 XOR AL,AL
004044fc  5b                   POP EBX
004044fd  81c498000000         ADD ESP,0x98
00404503  c20c00               RET 0xc
00404506  5f                   POP EDI
00404507  5e                   POP ESI
00404508  5d                   POP EBP
00404509  b001                 MOV AL,0x1
0040450b  5b                   POP EBX
0040450c  81c498000000         ADD ESP,0x98
00404512  c20c00               RET 0xc
; undefined 11 bytes at 00404515

; ==== FUNCTION FUN_00404520 entry=00404520 sig=undefined4 __stdcall FUN_00404520(void)
00404520  81ecfc000000         SUB ESP,0xfc
00404526  56                   PUSH ESI
00404527  57                   PUSH EDI
00404528  6a00                 PUSH 0x0
0040452a  ff1578d14000         CALL dword ptr [0x0040d178]
00404530  8bf0                 MOV ESI,EAX
00404532  6a18                 PUSH 0x18
00404534  56                   PUSH ESI
00404535  ff150cd04000         CALL dword ptr [0x0040d00c]
0040453b  56                   PUSH ESI
0040453c  6a00                 PUSH 0x0
0040453e  8bf8                 MOV EDI,EAX
00404540  ff157cd14000         CALL dword ptr [0x0040d17c]
00404546  83ffff               CMP EDI,-0x1
00404549  746d                 JZ 0x004045b8
0040454b  b913000000           MOV ECX,0x13
00404550  bea4f24000           MOV ESI,0x40f2a4
00404555  8d7c2408             LEA EDI,[ESP + 0x8]
00404559  33c0                 XOR EAX,EAX
0040455b  f3a5                 MOVSD.REP ES:EDI,ESI
0040455d  66a5                 MOVSW ES:EDI,ESI
0040455f  a4                   MOVSB ES:EDI,ESI
00404560  b92a000000           MOV ECX,0x2a
00404565  8d7c2457             LEA EDI,[ESP + 0x57]
00404569  f3ab                 STOSD.REP ES:EDI
0040456b  66ab                 STOSW ES:EDI
0040456d  6898f24000           PUSH 0x40f298
00404572  aa                   STOSB ES:EDI
00404573  e858140000           CALL 0x004059d0
00404578  8bf0                 MOV ESI,EAX
0040457a  83c404               ADD ESP,0x4
0040457d  85f6                 TEST ESI,ESI
0040457f  7418                 JZ 0x00404599
00404581  8d442408             LEA EAX,[ESP + 0x8]
00404585  56                   PUSH ESI
00404586  50                   PUSH EAX
00404587  6898f24000           PUSH 0x40f298
0040458c  e8ef130000           CALL 0x00405980
00404591  83c40c               ADD ESP,0xc
00404594  c644340800           MOV byte ptr [ESP + ESI*0x1 + 0x8],0x0
00404599  6a10                 PUSH 0x10
0040459b  8d4c240c             LEA ECX,[ESP + 0xc]
0040459f  6874f04000           PUSH 0x40f074
004045a4  51                   PUSH ECX
004045a5  6a00                 PUSH 0x0
004045a7  ff15acd14000         CALL dword ptr [0x0040d1ac]
004045ad  5f                   POP EDI
004045ae  32c0                 XOR AL,AL
004045b0  5e                   POP ESI
004045b1  81c4fc000000         ADD ESP,0xfc
004045b7  c3                   RET
004045b8  5f                   POP EDI
004045b9  b001                 MOV AL,0x1
004045bb  5e                   POP ESI
004045bc  81c4fc000000         ADD ESP,0xfc
004045c2  c3                   RET
; undefined 13 bytes at 004045c3

; ==== FUNCTION FUN_004045d0 entry=004045d0 sig=WPARAM __fastcall FUN_004045d0(int * param_1)
004045d0  83ec3c               SUB ESP,0x3c
004045d3  53                   PUSH EBX
004045d4  55                   PUSH EBP
004045d5  56                   PUSH ESI
004045d6  57                   PUSH EDI
004045d7  8bf1                 MOV ESI,ECX
004045d9  33db                 XOR EBX,EBX
004045db  53                   PUSH EBX
004045dc  53                   PUSH EBX
004045dd  53                   PUSH EBX
004045de  8d44243c             LEA EAX,[ESP + 0x3c]
004045e2  53                   PUSH EBX
004045e3  50                   PUSH EAX
004045e4  ff1564d14000         CALL dword ptr [0x0040d164]
004045ea  85c0                 TEST EAX,EAX
004045ec  742e                 JZ 0x0040461c
004045ee  53                   PUSH EBX
004045ef  53                   PUSH EBX
004045f0  8d4c2438             LEA ECX,[ESP + 0x38]
004045f4  53                   PUSH EBX
004045f5  51                   PUSH ECX
004045f6  ff1568d14000         CALL dword ptr [0x0040d168]
004045fc  85c0                 TEST EAX,EAX
004045fe  0f843d020000         JZ 0x00404841
00404604  8d542430             LEA EDX,[ESP + 0x30]
00404608  52                   PUSH EDX
00404609  ff156cd14000         CALL dword ptr [0x0040d16c]
0040460f  8d442430             LEA EAX,[ESP + 0x30]
00404613  50                   PUSH EAX
00404614  ff1570d14000         CALL dword ptr [0x0040d170]
0040461a  ebbf                 JMP 0x004045db
0040461c  385e48               CMP byte ptr [ESI + 0x48],BL
0040461f  0f8411020000         JZ 0x00404836
00404625  ff15b4d04000         CALL dword ptr [0x0040d0b4]
0040462b  8b7e08               MOV EDI,dword ptr [ESI + 0x8]
0040462e  8bc8                 MOV ECX,EAX
00404630  b8e8030000           MOV EAX,0x3e8
00404635  8b2dc0fc4000         MOV EBP,dword ptr [0x0040fcc0]
0040463b  99                   CDQ
0040463c  f77f18               IDIV dword ptr [EDI + 0x18]
0040463f  8bd1                 MOV EDX,ECX
00404641  2bd5                 SUB EDX,EBP
00404643  3bd0                 CMP EDX,EAX
00404645  7694                 JBE 0x004045db
00404647  890dc0fc4000         MOV dword ptr [0x0040fcc0],ECX
0040464d  8b4628               MOV EAX,dword ptr [ESI + 0x28]
00404650  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
00404653  894638               MOV dword ptr [ESI + 0x38],EAX
00404656  8a467a               MOV AL,byte ptr [ESI + 0x7a]
00404659  894e3c               MOV dword ptr [ESI + 0x3c],ECX
0040465c  3ac3                 CMP AL,BL
0040465e  7465                 JZ 0x004046c5
00404660  6a14                 PUSH 0x14
00404662  ff15acd04000         CALL dword ptr [0x0040d0ac]
00404668  8b969c000000         MOV EDX,dword ptr [ESI + 0x9c]
0040466e  8b86a0000000         MOV EAX,dword ptr [ESI + 0xa0]
00404674  89542428             MOV dword ptr [ESP + 0x28],EDX
00404678  8d542420             LEA EDX,[ESP + 0x20]
0040467c  53                   PUSH EBX
0040467d  52                   PUSH EDX
0040467e  8b5664               MOV EDX,dword ptr [ESI + 0x64]
00404681  89442434             MOV dword ptr [ESP + 0x34],EAX
00404685  8b4668               MOV EAX,dword ptr [ESI + 0x68]
00404688  52                   PUSH EDX
00404689  895c242c             MOV dword ptr [ESP + 0x2c],EBX
0040468d  895c2430             MOV dword ptr [ESP + 0x30],EBX
00404691  8b08                 MOV ECX,dword ptr [EAX]
00404693  53                   PUSH EBX
00404694  53                   PUSH EBX
00404695  50                   PUSH EAX
00404696  ff511c               CALL dword ptr [ECX + 0x1c]
00404699  3bc3                 CMP EAX,EBX
0040469b  7425                 JZ 0x004046c2
0040469d  3dc2017688           CMP EAX,0x887601c2
004046a2  7412                 JZ 0x004046b6
004046a4  3d1c027688           CMP EAX,0x8876021c
004046a9  0f852cffffff         JNZ 0x004045db
004046af  385e7a               CMP byte ptr [ESI + 0x7a],BL
004046b2  7411                 JZ 0x004046c5
004046b4  ebaa                 JMP 0x00404660
004046b6  8bce                 MOV ECX,ESI
004046b8  e8b3030000           CALL 0x00404a70
004046bd  e919ffffff           JMP 0x004045db
004046c2  885e7a               MOV byte ptr [ESI + 0x7a],BL
004046c5  8bce                 MOV ECX,ESI
004046c7  e8b40a0000           CALL 0x00405180
004046cc  84c0                 TEST AL,AL
004046ce  0f8407ffffff         JZ 0x004045db
004046d4  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
004046d7  8b5644               MOV EDX,dword ptr [ESI + 0x44]
004046da  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004046dd  8b7e40               MOV EDI,dword ptr [ESI + 0x40]
004046e0  2bca                 SUB ECX,EDX
004046e2  2bc7                 SUB EAX,EDI
004046e4  894e34               MOV dword ptr [ESI + 0x34],ECX
004046e7  8bce                 MOV ECX,ESI
004046e9  894630               MOV dword ptr [ESI + 0x30],EAX
004046ec  e81f0d0000           CALL 0x00405410
004046f1  84c0                 TEST AL,AL
004046f3  0f84e2feffff         JZ 0x004045db
004046f9  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
004046fc  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004046ff  8b563c               MOV EDX,dword ptr [ESI + 0x3c]
00404702  3bcb                 CMP ECX,EBX
00404704  894640               MOV dword ptr [ESI + 0x40],EAX
00404707  895644               MOV dword ptr [ESI + 0x44],EDX
0040470a  7414                 JZ 0x00404720
0040470c  83c2e0               ADD EDX,-0x20
0040470f  53                   PUSH EBX
00404710  52                   PUSH EDX
00404711  8b5668               MOV EDX,dword ptr [ESI + 0x68]
00404714  05d8000000           ADD EAX,0xd8
00404719  50                   PUSH EAX
0040471a  52                   PUSH EDX
0040471b  e8b0010000           CALL 0x004048d0
00404720  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
00404723  3bcb                 CMP ECX,EBX
00404725  741b                 JZ 0x00404742
00404727  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
0040472a  8b5638               MOV EDX,dword ptr [ESI + 0x38]
0040472d  83c03d               ADD EAX,0x3d
00404730  53                   PUSH EBX
00404731  50                   PUSH EAX
00404732  8b4668               MOV EAX,dword ptr [ESI + 0x68]
00404735  81c2eb000000         ADD EDX,0xeb
0040473b  52                   PUSH EDX
0040473c  50                   PUSH EAX
0040473d  e88e010000           CALL 0x004048d0
00404742  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00404745  3bcb                 CMP ECX,EBX
00404747  741a                 JZ 0x00404763
00404749  8b563c               MOV EDX,dword ptr [ESI + 0x3c]
0040474c  8b4638               MOV EAX,dword ptr [ESI + 0x38]
0040474f  83c27a               ADD EDX,0x7a
00404752  53                   PUSH EBX
00404753  52                   PUSH EDX
00404754  8b5668               MOV EDX,dword ptr [ESI + 0x68]
00404757  05e2000000           ADD EAX,0xe2
0040475c  50                   PUSH EAX
0040475d  52                   PUSH EDX
0040475e  e86d010000           CALL 0x004048d0
00404763  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00404766  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00404769  8bbea0000000         MOV EDI,dword ptr [ESI + 0xa0]
0040476f  8b563c               MOV EDX,dword ptr [ESI + 0x3c]
00404772  03c8                 ADD ECX,EAX
00404774  57                   PUSH EDI
00404775  8bbe9c000000         MOV EDI,dword ptr [ESI + 0x9c]
0040477b  894c241c             MOV dword ptr [ESP + 0x1c],ECX
0040477f  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
00404782  89542418             MOV dword ptr [ESP + 0x18],EDX
00404786  03ca                 ADD ECX,EDX
00404788  83c21a               ADD EDX,0x1a
0040478b  57                   PUSH EDI
0040478c  52                   PUSH EDX
0040478d  8d54241c             LEA EDX,[ESP + 0x1c]
00404791  894c2428             MOV dword ptr [ESP + 0x28],ECX
00404795  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00404798  50                   PUSH EAX
00404799  52                   PUSH EDX
0040479a  89442424             MOV dword ptr [ESP + 0x24],EAX
0040479e  e8bd000000           CALL 0x00404860
004047a3  84c0                 TEST AL,AL
004047a5  7433                 JZ 0x004047da
004047a7  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
004047aa  3bcb                 CMP ECX,EBX
004047ac  0f8429feffff         JZ 0x004045db
004047b2  8b563c               MOV EDX,dword ptr [ESI + 0x3c]
004047b5  8d442410             LEA EAX,[ESP + 0x10]
004047b9  83c21a               ADD EDX,0x1a
004047bc  50                   PUSH EAX
004047bd  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004047c0  52                   PUSH EDX
004047c1  8b5668               MOV EDX,dword ptr [ESI + 0x68]
004047c4  50                   PUSH EAX
004047c5  52                   PUSH EDX
004047c6  e805010000           CALL 0x004048d0
004047cb  84c0                 TEST AL,AL
004047cd  0f8408feffff         JZ 0x004045db
004047d3  8bce                 MOV ECX,ESI
004047d5  e826070000           CALL 0x00404f00
004047da  385e78               CMP byte ptr [ESI + 0x78],BL
004047dd  744b                 JZ 0x0040482a
004047df  8b7e3c               MOV EDI,dword ptr [ESI + 0x3c]
004047e2  8b6e38               MOV EBP,dword ptr [ESI + 0x38]
004047e5  57                   PUSH EDI
004047e6  55                   PUSH EBP
004047e7  8bce                 MOV ECX,ESI
004047e9  885e78               MOV byte ptr [ESI + 0x78],BL
004047ec  e89f0e0000           CALL 0x00405690
004047f1  84c0                 TEST AL,AL
004047f3  7515                 JNZ 0x0040480a
004047f5  8b06                 MOV EAX,dword ptr [ESI]
004047f7  57                   PUSH EDI
004047f8  55                   PUSH EBP
004047f9  8bce                 MOV ECX,ESI
004047fb  ff5008               CALL dword ptr [EAX + 0x8]
004047fe  8bce                 MOV ECX,ESI
00404800  e81b050000           CALL 0x00404d20
00404805  e9d1fdffff           JMP 0x004045db
0040480a  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
0040480d  8b5618               MOV EDX,dword ptr [ESI + 0x18]
00404810  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00404813  6818050000           PUSH 0x518
00404818  51                   PUSH ECX
00404819  52                   PUSH EDX
0040481a  57                   PUSH EDI
0040481b  55                   PUSH EBP
0040481c  53                   PUSH EBX
0040481d  50                   PUSH EAX
0040481e  896e28               MOV dword ptr [ESI + 0x28],EBP
00404821  897e2c               MOV dword ptr [ESI + 0x2c],EDI
00404824  ff1598d14000         CALL dword ptr [0x0040d198]
0040482a  8bce                 MOV ECX,ESI
0040482c  e8ef040000           CALL 0x00404d20
00404831  e9a5fdffff           JMP 0x004045db
00404836  ff1574d14000         CALL dword ptr [0x0040d174]
0040483c  e99afdffff           JMP 0x004045db
00404841  6885000000           PUSH 0x85
00404846  53                   PUSH EBX
00404847  53                   PUSH EBX
00404848  53                   PUSH EBX
00404849  ff15c0d14000         CALL dword ptr [0x0040d1c0]
0040484f  8b442438             MOV EAX,dword ptr [ESP + 0x38]
00404853  5f                   POP EDI
00404854  5e                   POP ESI
00404855  5d                   POP EBP
00404856  5b                   POP EBX
00404857  83c43c               ADD ESP,0x3c
0040485a  c3                   RET
; undefined 5 bytes at 0040485b

; ==== FUNCTION FUN_00404860 entry=00404860 sig=undefined4 __thiscall FUN_00404860(void * this, int * param_1, int param_2, int param_3, int param_4, int param_5)
00404860  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00404864  55                   PUSH EBP
00404865  56                   PUSH ESI
00404866  57                   PUSH EDI
00404867  85d2                 TEST EDX,EDX
00404869  7d06                 JGE 0x00404871
0040486b  8bea                 MOV EBP,EDX
0040486d  f7dd                 NEG EBP
0040486f  eb02                 JMP 0x00404873
00404871  33ed                 XOR EBP,EBP
00404873  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00404877  53                   PUSH EBX
00404878  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
0040487c  85db                 TEST EBX,EBX
0040487e  892e                 MOV dword ptr [ESI],EBP
00404880  7d06                 JGE 0x00404888
00404882  8bfb                 MOV EDI,EBX
00404884  f7df                 NEG EDI
00404886  eb02                 JMP 0x0040488a
00404888  33ff                 XOR EDI,EDI
0040488a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040488e  897e04               MOV dword ptr [ESI + 0x4],EDI
00404891  2bc2                 SUB EAX,EDX
00404893  8b5110               MOV EDX,dword ptr [ECX + 0x10]
00404896  3bd0                 CMP EDX,EAX
00404898  7c02                 JL 0x0040489c
0040489a  8bd0                 MOV EDX,EAX
0040489c  8b442424             MOV EAX,dword ptr [ESP + 0x24]
004048a0  895608               MOV dword ptr [ESI + 0x8],EDX
004048a3  8b4914               MOV ECX,dword ptr [ECX + 0x14]
004048a6  2bc3                 SUB EAX,EBX
004048a8  3bc8                 CMP ECX,EAX
004048aa  5b                   POP EBX
004048ab  7d02                 JGE 0x004048af
004048ad  8bc1                 MOV EAX,ECX
004048af  3bd5                 CMP EDX,EBP
004048b1  89460c               MOV dword ptr [ESI + 0xc],EAX
004048b4  7e0f                 JLE 0x004048c5
004048b6  3bc7                 CMP EAX,EDI
004048b8  7e0b                 JLE 0x004048c5
004048ba  5f                   POP EDI
004048bb  5e                   POP ESI
004048bc  b801000000           MOV EAX,0x1
004048c1  5d                   POP EBP
004048c2  c21400               RET 0x14
004048c5  5f                   POP EDI
004048c6  5e                   POP ESI
004048c7  33c0                 XOR EAX,EAX
004048c9  5d                   POP EBP
004048ca  c21400               RET 0x14
; undefined 3 bytes at 004048cd

; ==== FUNCTION FUN_004048d0 entry=004048d0 sig=uint __thiscall FUN_004048d0(void * this, int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
004048d0  83ec10               SUB ESP,0x10
004048d3  53                   PUSH EBX
004048d4  55                   PUSH EBP
004048d5  56                   PUSH ESI
004048d6  8bf1                 MOV ESI,ECX
004048d8  57                   PUSH EDI
004048d9  8a4628               MOV AL,byte ptr [ESI + 0x28]
004048dc  84c0                 TEST AL,AL
004048de  740c                 JZ 0x004048ec
004048e0  5f                   POP EDI
004048e1  5e                   POP ESI
004048e2  5d                   POP EBP
004048e3  b001                 MOV AL,0x1
004048e5  5b                   POP EBX
004048e6  83c410               ADD ESP,0x10
004048e9  c21000               RET 0x10
004048ec  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004048ef  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
004048f2  89442418             MOV dword ptr [ESP + 0x18],EAX
004048f6  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004048f9  33db                 XOR EBX,EBX
004048fb  894c241c             MOV dword ptr [ESP + 0x1c],ECX
004048ff  3bc3                 CMP EAX,EBX
00404901  895c2410             MOV dword ptr [ESP + 0x10],EBX
00404905  895c2414             MOV dword ptr [ESP + 0x14],EBX
00404909  7507                 JNZ 0x00404912
0040490b  8bce                 MOV ECX,ESI
0040490d  e89ef4ffff           CALL 0x00403db0
00404912  ff15b4d04000         CALL dword ptr [0x0040d0b4]
00404918  8b7e20               MOV EDI,dword ptr [ESI + 0x20]
0040491b  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
0040491e  8bd0                 MOV EDX,EAX
00404920  2bd7                 SUB EDX,EDI
00404922  3bd1                 CMP EDX,ECX
00404924  7616                 JBE 0x0040493c
00404926  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
00404929  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
0040492c  42                   INC EDX
0040492d  894620               MOV dword ptr [ESI + 0x20],EAX
00404930  8bc2                 MOV EAX,EDX
00404932  89561c               MOV dword ptr [ESI + 0x1c],EDX
00404935  3bc1                 CMP EAX,ECX
00404937  7c03                 JL 0x0040493c
00404939  895e1c               MOV dword ptr [ESI + 0x1c],EBX
0040493c  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00404940  3bc3                 CMP EAX,EBX
00404942  741b                 JZ 0x0040495f
00404944  8b08                 MOV ECX,dword ptr [EAX]
00404946  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00404949  894c2410             MOV dword ptr [ESP + 0x10],ECX
0040494d  8b4808               MOV ECX,dword ptr [EAX + 0x8]
00404950  89542414             MOV dword ptr [ESP + 0x14],EDX
00404954  8b500c               MOV EDX,dword ptr [EAX + 0xc]
00404957  894c2418             MOV dword ptr [ESP + 0x18],ECX
0040495b  8954241c             MOV dword ptr [ESP + 0x1c],EDX
0040495f  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00404962  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
00404965  8d542410             LEA EDX,[ESP + 0x10]
00404969  6a01                 PUSH 0x1
0040496b  52                   PUSH EDX
0040496c  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
00404970  99                   CDQ
00404971  f7f9                 IDIV ECX
00404973  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00404976  8b2f                 MOV EBP,dword ptr [EDI]
00404978  8b0c90               MOV ECX,dword ptr [EAX + EDX*0x4]
0040497b  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040497f  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00404983  51                   PUSH ECX
00404984  52                   PUSH EDX
00404985  50                   PUSH EAX
00404986  57                   PUSH EDI
00404987  ff551c               CALL dword ptr [EBP + 0x1c]
0040498a  3bc3                 CMP EAX,EBX
0040498c  0f844effffff         JZ 0x004048e0
00404992  3dc2017688           CMP EAX,0x887601c2
00404997  757d                 JNZ 0x00404a16
00404999  53                   PUSH EBX
0040499a  8bce                 MOV ECX,ESI
0040499c  c6462801             MOV byte ptr [ESI + 0x28],0x1
004049a0  e8bbf2ffff           CALL 0x00403c60
004049a5  3bc3                 CMP EAX,EBX
004049a7  89442430             MOV dword ptr [ESP + 0x30],EAX
004049ab  0f84a2000000         JZ 0x00404a53
004049b1  8b4634               MOV EAX,dword ptr [ESI + 0x34]
004049b4  33ed                 XOR EBP,EBP
004049b6  85c0                 TEST EAX,EAX
004049b8  7e56                 JLE 0x00404a10
004049ba  8b4630               MOV EAX,dword ptr [ESI + 0x30]
004049bd  33ff                 XOR EDI,EDI
004049bf  85c0                 TEST EAX,EAX
004049c1  7e41                 JLE 0x00404a04
004049c3  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
004049c6  8b04a9               MOV EAX,dword ptr [ECX + EBP*0x4]
004049c9  50                   PUSH EAX
004049ca  8b10                 MOV EDX,dword ptr [EAX]
004049cc  ff526c               CALL dword ptr [EDX + 0x6c]
004049cf  85c0                 TEST EAX,EAX
004049d1  7528                 JNZ 0x004049fb
004049d3  8b4614               MOV EAX,dword ptr [ESI + 0x14]
004049d6  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
004049d9  50                   PUSH EAX
004049da  51                   PUSH ECX
004049db  0fafc3               IMUL EAX,EBX
004049de  0fafcf               IMUL ECX,EDI
004049e1  50                   PUSH EAX
004049e2  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
004049e6  51                   PUSH ECX
004049e7  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
004049ea  50                   PUSH EAX
004049eb  8b14a9               MOV EDX,dword ptr [ECX + EBP*0x4]
004049ee  52                   PUSH EDX
004049ef  e8ccc7ffff           CALL 0x004011c0
004049f4  83c418               ADD ESP,0x18
004049f7  85c0                 TEST EAX,EAX
004049f9  7558                 JNZ 0x00404a53
004049fb  8b4630               MOV EAX,dword ptr [ESI + 0x30]
004049fe  47                   INC EDI
004049ff  45                   INC EBP
00404a00  3bf8                 CMP EDI,EAX
00404a02  7cbf                 JL 0x004049c3
00404a04  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00404a07  43                   INC EBX
00404a08  3bd8                 CMP EBX,EAX
00404a0a  7cae                 JL 0x004049ba
00404a0c  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
00404a10  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404a14  eb07                 JMP 0x00404a1d
00404a16  3d1c027688           CMP EAX,0x8876021c
00404a1b  743a                 JZ 0x00404a57
00404a1d  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00404a20  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
00404a23  8d542410             LEA EDX,[ESP + 0x10]
00404a27  6a01                 PUSH 0x1
00404a29  52                   PUSH EDX
00404a2a  8b1f                 MOV EBX,dword ptr [EDI]
00404a2c  99                   CDQ
00404a2d  f7f9                 IDIV ECX
00404a2f  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00404a32  8b0c90               MOV ECX,dword ptr [EAX + EDX*0x4]
00404a35  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00404a39  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00404a3d  51                   PUSH ECX
00404a3e  52                   PUSH EDX
00404a3f  50                   PUSH EAX
00404a40  57                   PUSH EDI
00404a41  ff531c               CALL dword ptr [EBX + 0x1c]
00404a44  33db                 XOR EBX,EBX
00404a46  3bc3                 CMP EAX,EBX
00404a48  0f8492feffff         JZ 0x004048e0
00404a4e  e93fffffff           JMP 0x00404992
00404a53  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404a57  5f                   POP EDI
00404a58  5e                   POP ESI
00404a59  5d                   POP EBP
00404a5a  32c0                 XOR AL,AL
00404a5c  5b                   POP EBX
00404a5d  83c410               ADD ESP,0x10
00404a60  c21000               RET 0x10
; undefined 13 bytes at 00404a63

; ==== FUNCTION FUN_00404a70 entry=00404a70 sig=undefined4 __fastcall FUN_00404a70(int param_1)
00404a70  83ec08               SUB ESP,0x8
00404a73  53                   PUSH EBX
00404a74  55                   PUSH EBP
00404a75  56                   PUSH ESI
00404a76  57                   PUSH EDI
00404a77  8bf9                 MOV EDI,ECX
00404a79  897c2410             MOV dword ptr [ESP + 0x10],EDI
00404a7d  8b4764               MOV EAX,dword ptr [EDI + 0x64]
00404a80  50                   PUSH EAX
00404a81  8b08                 MOV ECX,dword ptr [EAX]
00404a83  ff516c               CALL dword ptr [ECX + 0x6c]
00404a86  85c0                 TEST EAX,EAX
00404a88  7535                 JNZ 0x00404abf
00404a8a  8b4768               MOV EAX,dword ptr [EDI + 0x68]
00404a8d  50                   PUSH EAX
00404a8e  8b10                 MOV EDX,dword ptr [EAX]
00404a90  ff526c               CALL dword ptr [EDX + 0x6c]
00404a93  85c0                 TEST EAX,EAX
00404a95  7528                 JNZ 0x00404abf
00404a97  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
00404a9a  50                   PUSH EAX
00404a9b  8b08                 MOV ECX,dword ptr [EAX]
00404a9d  ff516c               CALL dword ptr [ECX + 0x6c]
00404aa0  85c0                 TEST EAX,EAX
00404aa2  751b                 JNZ 0x00404abf
00404aa4  8b7708               MOV ESI,dword ptr [EDI + 0x8]
00404aa7  50                   PUSH EAX
00404aa8  8bce                 MOV ECX,ESI
00404aaa  c6462801             MOV byte ptr [ESI + 0x28],0x1
00404aae  e8adf1ffff           CALL 0x00403c60
00404ab3  85c0                 TEST EAX,EAX
00404ab5  89442414             MOV dword ptr [ESP + 0x14],EAX
00404ab9  750e                 JNZ 0x00404ac9
00404abb  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404abf  5f                   POP EDI
00404ac0  5e                   POP ESI
00404ac1  5d                   POP EBP
00404ac2  32c0                 XOR AL,AL
00404ac4  5b                   POP EBX
00404ac5  83c408               ADD ESP,0x8
00404ac8  c3                   RET
00404ac9  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00404acc  33ed                 XOR EBP,EBP
00404ace  33db                 XOR EBX,EBX
00404ad0  85c0                 TEST EAX,EAX
00404ad2  7e56                 JLE 0x00404b2a
00404ad4  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00404ad7  33ff                 XOR EDI,EDI
00404ad9  85c0                 TEST EAX,EAX
00404adb  7e41                 JLE 0x00404b1e
00404add  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00404ae0  8b04aa               MOV EAX,dword ptr [EDX + EBP*0x4]
00404ae3  50                   PUSH EAX
00404ae4  8b08                 MOV ECX,dword ptr [EAX]
00404ae6  ff516c               CALL dword ptr [ECX + 0x6c]
00404ae9  85c0                 TEST EAX,EAX
00404aeb  7528                 JNZ 0x00404b15
00404aed  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00404af0  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00404af3  50                   PUSH EAX
00404af4  0fafc3               IMUL EAX,EBX
00404af7  51                   PUSH ECX
00404af8  0fafcf               IMUL ECX,EDI
00404afb  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00404aff  50                   PUSH EAX
00404b00  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00404b03  51                   PUSH ECX
00404b04  52                   PUSH EDX
00404b05  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
00404b08  51                   PUSH ECX
00404b09  e8b2c6ffff           CALL 0x004011c0
00404b0e  83c418               ADD ESP,0x18
00404b11  85c0                 TEST EAX,EAX
00404b13  75a6                 JNZ 0x00404abb
00404b15  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00404b18  47                   INC EDI
00404b19  45                   INC EBP
00404b1a  3bf8                 CMP EDI,EAX
00404b1c  7cbf                 JL 0x00404add
00404b1e  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00404b21  43                   INC EBX
00404b22  3bd8                 CMP EBX,EAX
00404b24  7cae                 JL 0x00404ad4
00404b26  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404b2a  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404b2e  8b7704               MOV ESI,dword ptr [EDI + 0x4]
00404b31  6a00                 PUSH 0x0
00404b33  8bce                 MOV ECX,ESI
00404b35  c6462801             MOV byte ptr [ESI + 0x28],0x1
00404b39  e822f1ffff           CALL 0x00403c60
00404b3e  85c0                 TEST EAX,EAX
00404b40  89442414             MOV dword ptr [ESP + 0x14],EAX
00404b44  7505                 JNZ 0x00404b4b
00404b46  884628               MOV byte ptr [ESI + 0x28],AL
00404b49  eb77                 JMP 0x00404bc2
00404b4b  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00404b4e  33ed                 XOR EBP,EBP
00404b50  33db                 XOR EBX,EBX
00404b52  85c0                 TEST EAX,EAX
00404b54  0f8e61ffffff         JLE 0x00404abb
00404b5a  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00404b5d  33ff                 XOR EDI,EDI
00404b5f  85c0                 TEST EAX,EAX
00404b61  7e41                 JLE 0x00404ba4
00404b63  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00404b66  8b04aa               MOV EAX,dword ptr [EDX + EBP*0x4]
00404b69  50                   PUSH EAX
00404b6a  8b08                 MOV ECX,dword ptr [EAX]
00404b6c  ff516c               CALL dword ptr [ECX + 0x6c]
00404b6f  85c0                 TEST EAX,EAX
00404b71  7528                 JNZ 0x00404b9b
00404b73  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00404b76  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00404b79  50                   PUSH EAX
00404b7a  0fafc3               IMUL EAX,EBX
00404b7d  51                   PUSH ECX
00404b7e  0fafcf               IMUL ECX,EDI
00404b81  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00404b85  50                   PUSH EAX
00404b86  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00404b89  51                   PUSH ECX
00404b8a  52                   PUSH EDX
00404b8b  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
00404b8e  51                   PUSH ECX
00404b8f  e82cc6ffff           CALL 0x004011c0
00404b94  83c418               ADD ESP,0x18
00404b97  85c0                 TEST EAX,EAX
00404b99  751f                 JNZ 0x00404bba
00404b9b  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00404b9e  47                   INC EDI
00404b9f  45                   INC EBP
00404ba0  3bf8                 CMP EDI,EAX
00404ba2  7cbf                 JL 0x00404b63
00404ba4  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00404ba7  43                   INC EBX
00404ba8  3bd8                 CMP EBX,EAX
00404baa  7cae                 JL 0x00404b5a
00404bac  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404bb0  5f                   POP EDI
00404bb1  5e                   POP ESI
00404bb2  5d                   POP EBP
00404bb3  32c0                 XOR AL,AL
00404bb5  5b                   POP EBX
00404bb6  83c408               ADD ESP,0x8
00404bb9  c3                   RET
00404bba  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404bbe  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404bc2  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00404bc5  85f6                 TEST ESI,ESI
00404bc7  0f8491000000         JZ 0x00404c5e
00404bcd  6a00                 PUSH 0x0
00404bcf  8bce                 MOV ECX,ESI
00404bd1  c6462801             MOV byte ptr [ESI + 0x28],0x1
00404bd5  e886f0ffff           CALL 0x00403c60
00404bda  85c0                 TEST EAX,EAX
00404bdc  89442414             MOV dword ptr [ESP + 0x14],EAX
00404be0  7505                 JNZ 0x00404be7
00404be2  884628               MOV byte ptr [ESI + 0x28],AL
00404be5  eb77                 JMP 0x00404c5e
00404be7  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00404bea  33ed                 XOR EBP,EBP
00404bec  33db                 XOR EBX,EBX
00404bee  85c0                 TEST EAX,EAX
00404bf0  0f8ec5feffff         JLE 0x00404abb
00404bf6  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00404bf9  33ff                 XOR EDI,EDI
00404bfb  85c0                 TEST EAX,EAX
00404bfd  7e41                 JLE 0x00404c40
00404bff  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00404c02  8b04aa               MOV EAX,dword ptr [EDX + EBP*0x4]
00404c05  50                   PUSH EAX
00404c06  8b08                 MOV ECX,dword ptr [EAX]
00404c08  ff516c               CALL dword ptr [ECX + 0x6c]
00404c0b  85c0                 TEST EAX,EAX
00404c0d  7528                 JNZ 0x00404c37
00404c0f  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00404c12  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00404c15  50                   PUSH EAX
00404c16  0fafc3               IMUL EAX,EBX
00404c19  51                   PUSH ECX
00404c1a  0fafcf               IMUL ECX,EDI
00404c1d  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00404c21  50                   PUSH EAX
00404c22  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00404c25  51                   PUSH ECX
00404c26  52                   PUSH EDX
00404c27  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
00404c2a  51                   PUSH ECX
00404c2b  e890c5ffff           CALL 0x004011c0
00404c30  83c418               ADD ESP,0x18
00404c33  85c0                 TEST EAX,EAX
00404c35  751f                 JNZ 0x00404c56
00404c37  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00404c3a  47                   INC EDI
00404c3b  45                   INC EBP
00404c3c  3bf8                 CMP EDI,EAX
00404c3e  7cbf                 JL 0x00404bff
00404c40  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00404c43  43                   INC EBX
00404c44  3bd8                 CMP EBX,EAX
00404c46  7cae                 JL 0x00404bf6
00404c48  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404c4c  5f                   POP EDI
00404c4d  5e                   POP ESI
00404c4e  5d                   POP EBP
00404c4f  32c0                 XOR AL,AL
00404c51  5b                   POP EBX
00404c52  83c408               ADD ESP,0x8
00404c55  c3                   RET
00404c56  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404c5a  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404c5e  8b7710               MOV ESI,dword ptr [EDI + 0x10]
00404c61  85f6                 TEST ESI,ESI
00404c63  0f8491000000         JZ 0x00404cfa
00404c69  6a00                 PUSH 0x0
00404c6b  8bce                 MOV ECX,ESI
00404c6d  c6462801             MOV byte ptr [ESI + 0x28],0x1
00404c71  e8eaefffff           CALL 0x00403c60
00404c76  85c0                 TEST EAX,EAX
00404c78  89442414             MOV dword ptr [ESP + 0x14],EAX
00404c7c  7505                 JNZ 0x00404c83
00404c7e  884628               MOV byte ptr [ESI + 0x28],AL
00404c81  eb77                 JMP 0x00404cfa
00404c83  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00404c86  33ed                 XOR EBP,EBP
00404c88  33db                 XOR EBX,EBX
00404c8a  85c0                 TEST EAX,EAX
00404c8c  0f8e29feffff         JLE 0x00404abb
00404c92  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00404c95  33ff                 XOR EDI,EDI
00404c97  85c0                 TEST EAX,EAX
00404c99  7e41                 JLE 0x00404cdc
00404c9b  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00404c9e  8b04aa               MOV EAX,dword ptr [EDX + EBP*0x4]
00404ca1  50                   PUSH EAX
00404ca2  8b08                 MOV ECX,dword ptr [EAX]
00404ca4  ff516c               CALL dword ptr [ECX + 0x6c]
00404ca7  85c0                 TEST EAX,EAX
00404ca9  7528                 JNZ 0x00404cd3
00404cab  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00404cae  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00404cb1  50                   PUSH EAX
00404cb2  0fafc3               IMUL EAX,EBX
00404cb5  51                   PUSH ECX
00404cb6  0fafcf               IMUL ECX,EDI
00404cb9  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00404cbd  50                   PUSH EAX
00404cbe  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00404cc1  51                   PUSH ECX
00404cc2  52                   PUSH EDX
00404cc3  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
00404cc6  51                   PUSH ECX
00404cc7  e8f4c4ffff           CALL 0x004011c0
00404ccc  83c418               ADD ESP,0x18
00404ccf  85c0                 TEST EAX,EAX
00404cd1  751f                 JNZ 0x00404cf2
00404cd3  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00404cd6  47                   INC EDI
00404cd7  45                   INC EBP
00404cd8  3bf8                 CMP EDI,EAX
00404cda  7cbf                 JL 0x00404c9b
00404cdc  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00404cdf  43                   INC EBX
00404ce0  3bd8                 CMP EBX,EAX
00404ce2  7cae                 JL 0x00404c92
00404ce4  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404ce8  5f                   POP EDI
00404ce9  5e                   POP ESI
00404cea  5d                   POP EBP
00404ceb  32c0                 XOR AL,AL
00404ced  5b                   POP EBX
00404cee  83c408               ADD ESP,0x8
00404cf1  c3                   RET
00404cf2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404cf6  c6462800             MOV byte ptr [ESI + 0x28],0x0
00404cfa  8b7f14               MOV EDI,dword ptr [EDI + 0x14]
00404cfd  85ff                 TEST EDI,EDI
00404cff  740f                 JZ 0x00404d10
00404d01  8bcf                 MOV ECX,EDI
00404d03  e838f2ffff           CALL 0x00403f40
00404d08  84c0                 TEST AL,AL
00404d0a  0f85affdffff         JNZ 0x00404abf
00404d10  5f                   POP EDI
00404d11  5e                   POP ESI
00404d12  5d                   POP EBP
00404d13  b001                 MOV AL,0x1
00404d15  5b                   POP EBX
00404d16  83c408               ADD ESP,0x8
00404d19  c3                   RET
; undefined 6 bytes at 00404d1a

; ==== FUNCTION FUN_00404d20 entry=00404d20 sig=undefined __fastcall FUN_00404d20(int * param_1)
00404d20  83ec20               SUB ESP,0x20
00404d23  53                   PUSH EBX
00404d24  56                   PUSH ESI
00404d25  8bf1                 MOV ESI,ECX
00404d27  33db                 XOR EBX,EBX
00404d29  895c2408             MOV dword ptr [ESP + 0x8],EBX
00404d2d  895c240c             MOV dword ptr [ESP + 0xc],EBX
00404d31  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
00404d37  8b8ea0000000         MOV ECX,dword ptr [ESI + 0xa0]
00404d3d  89442410             MOV dword ptr [ESP + 0x10],EAX
00404d41  894c2414             MOV dword ptr [ESP + 0x14],ECX
00404d45  8b4664               MOV EAX,dword ptr [ESI + 0x64]
00404d48  8d4c2408             LEA ECX,[ESP + 0x8]
00404d4c  53                   PUSH EBX
00404d4d  51                   PUSH ECX
00404d4e  8b4e68               MOV ECX,dword ptr [ESI + 0x68]
00404d51  8b10                 MOV EDX,dword ptr [EAX]
00404d53  51                   PUSH ECX
00404d54  53                   PUSH EBX
00404d55  53                   PUSH EBX
00404d56  50                   PUSH EAX
00404d57  ff521c               CALL dword ptr [EDX + 0x1c]
00404d5a  3bc3                 CMP EAX,EBX
00404d5c  747b                 JZ 0x00404dd9
00404d5e  3dc2017688           CMP EAX,0x887601c2
00404d63  7409                 JZ 0x00404d6e
00404d65  3d1c027688           CMP EAX,0x8876021c
00404d6a  756d                 JNZ 0x00404dd9
00404d6c  ebd7                 JMP 0x00404d45
00404d6e  8b4664               MOV EAX,dword ptr [ESI + 0x64]
00404d71  50                   PUSH EAX
00404d72  8b10                 MOV EDX,dword ptr [EAX]
00404d74  ff526c               CALL dword ptr [EDX + 0x6c]
00404d77  85c0                 TEST EAX,EAX
00404d79  755e                 JNZ 0x00404dd9
00404d7b  8b4668               MOV EAX,dword ptr [ESI + 0x68]
00404d7e  50                   PUSH EAX
00404d7f  8b08                 MOV ECX,dword ptr [EAX]
00404d81  ff516c               CALL dword ptr [ECX + 0x6c]
00404d84  85c0                 TEST EAX,EAX
00404d86  7551                 JNZ 0x00404dd9
00404d88  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
00404d8b  50                   PUSH EAX
00404d8c  8b10                 MOV EDX,dword ptr [EAX]
00404d8e  ff526c               CALL dword ptr [EDX + 0x6c]
00404d91  85c0                 TEST EAX,EAX
00404d93  7544                 JNZ 0x00404dd9
00404d95  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00404d98  e8a3f1ffff           CALL 0x00403f40
00404d9d  84c0                 TEST AL,AL
00404d9f  7438                 JZ 0x00404dd9
00404da1  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00404da4  e897f1ffff           CALL 0x00403f40
00404da9  84c0                 TEST AL,AL
00404dab  752c                 JNZ 0x00404dd9
00404dad  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
00404db0  3bcb                 CMP ECX,EBX
00404db2  7409                 JZ 0x00404dbd
00404db4  e887f1ffff           CALL 0x00403f40
00404db9  84c0                 TEST AL,AL
00404dbb  751c                 JNZ 0x00404dd9
00404dbd  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00404dc0  3bcb                 CMP ECX,EBX
00404dc2  7409                 JZ 0x00404dcd
00404dc4  e877f1ffff           CALL 0x00403f40
00404dc9  84c0                 TEST AL,AL
00404dcb  750c                 JNZ 0x00404dd9
00404dcd  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
00404dd0  3bcb                 CMP ECX,EBX
00404dd2  7405                 JZ 0x00404dd9
00404dd4  e867f1ffff           CALL 0x00403f40
00404dd9  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
00404ddc  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00404ddf  8b06                 MOV EAX,dword ptr [ESI]
00404de1  51                   PUSH ECX
00404de2  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00404de5  52                   PUSH EDX
00404de6  8b511c               MOV EDX,dword ptr [ECX + 0x1c]
00404de9  8bce                 MOV ECX,ESI
00404deb  52                   PUSH EDX
00404dec  ff5004               CALL dword ptr [EAX + 0x4]
00404def  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00404df2  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
00404df5  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00404df8  49                   DEC ECX
00404df9  3bd1                 CMP EDX,ECX
00404dfb  750e                 JNZ 0x00404e0b
00404dfd  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
00404e00  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
00404e03  8b16                 MOV EDX,dword ptr [ESI]
00404e05  50                   PUSH EAX
00404e06  51                   PUSH ECX
00404e07  8bce                 MOV ECX,ESI
00404e09  ff12                 CALL dword ptr [EDX]
00404e0b  395e20               CMP dword ptr [ESI + 0x20],EBX
00404e0e  0f8ce0000000         JL 0x00404ef4
00404e14  385e79               CMP byte ptr [ESI + 0x79],BL
00404e17  7451                 JZ 0x00404e6a
00404e19  8b5618               MOV EDX,dword ptr [ESI + 0x18]
00404e1c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00404e1f  89542420             MOV dword ptr [ESP + 0x20],EDX
00404e23  8d542418             LEA EDX,[ESP + 0x18]
00404e27  53                   PUSH EBX
00404e28  52                   PUSH EDX
00404e29  8b566c               MOV EDX,dword ptr [ESI + 0x6c]
00404e2c  8944242c             MOV dword ptr [ESP + 0x2c],EAX
00404e30  8b4668               MOV EAX,dword ptr [ESI + 0x68]
00404e33  52                   PUSH EDX
00404e34  8b5644               MOV EDX,dword ptr [ESI + 0x44]
00404e37  895c2424             MOV dword ptr [ESP + 0x24],EBX
00404e3b  52                   PUSH EDX
00404e3c  8b5640               MOV EDX,dword ptr [ESI + 0x40]
00404e3f  895c242c             MOV dword ptr [ESP + 0x2c],EBX
00404e43  8b08                 MOV ECX,dword ptr [EAX]
00404e45  52                   PUSH EDX
00404e46  50                   PUSH EAX
00404e47  ff511c               CALL dword ptr [ECX + 0x1c]
00404e4a  3bc3                 CMP EAX,EBX
00404e4c  741c                 JZ 0x00404e6a
00404e4e  3dc2017688           CMP EAX,0x887601c2
00404e53  740e                 JZ 0x00404e63
00404e55  3d1c027688           CMP EAX,0x8876021c
00404e5a  750e                 JNZ 0x00404e6a
00404e5c  385e79               CMP byte ptr [ESI + 0x79],BL
00404e5f  7409                 JZ 0x00404e6a
00404e61  ebb6                 JMP 0x00404e19
00404e63  8bce                 MOV ECX,ESI
00404e65  e806fcffff           CALL 0x00404a70
00404e6a  8b4620               MOV EAX,dword ptr [ESI + 0x20]
00404e6d  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
00404e70  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00404e73  57                   PUSH EDI
00404e74  8b7e3c               MOV EDI,dword ptr [ESI + 0x3c]
00404e77  894618               MOV dword ptr [ESI + 0x18],EAX
00404e7a  894e1c               MOV dword ptr [ESI + 0x1c],ECX
00404e7d  03c2                 ADD EAX,EDX
00404e7f  03cf                 ADD ECX,EDI
00404e81  897c2420             MOV dword ptr [ESP + 0x20],EDI
00404e85  8954241c             MOV dword ptr [ESP + 0x1c],EDX
00404e89  89442424             MOV dword ptr [ESP + 0x24],EAX
00404e8d  894c2428             MOV dword ptr [ESP + 0x28],ECX
00404e91  5f                   POP EDI
00404e92  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
00404e95  8d542418             LEA EDX,[ESP + 0x18]
00404e99  53                   PUSH EBX
00404e9a  52                   PUSH EDX
00404e9b  8b5668               MOV EDX,dword ptr [ESI + 0x68]
00404e9e  885e79               MOV byte ptr [ESI + 0x79],BL
00404ea1  8b08                 MOV ECX,dword ptr [EAX]
00404ea3  52                   PUSH EDX
00404ea4  53                   PUSH EBX
00404ea5  53                   PUSH EBX
00404ea6  50                   PUSH EAX
00404ea7  ff511c               CALL dword ptr [ECX + 0x1c]
00404eaa  3bc3                 CMP EAX,EBX
00404eac  7419                 JZ 0x00404ec7
00404eae  3dc2017688           CMP EAX,0x887601c2
00404eb3  7409                 JZ 0x00404ebe
00404eb5  3d1c027688           CMP EAX,0x8876021c
00404eba  750f                 JNZ 0x00404ecb
00404ebc  ebd4                 JMP 0x00404e92
00404ebe  8bce                 MOV ECX,ESI
00404ec0  e8abfbffff           CALL 0x00404a70
00404ec5  eb04                 JMP 0x00404ecb
00404ec7  c6467901             MOV byte ptr [ESI + 0x79],0x1
00404ecb  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00404ece  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00404ed1  8b563c               MOV EDX,dword ptr [ESI + 0x3c]
00404ed4  6818050000           PUSH 0x518
00404ed9  50                   PUSH EAX
00404eda  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00404edd  51                   PUSH ECX
00404ede  8b4e58               MOV ECX,dword ptr [ESI + 0x58]
00404ee1  52                   PUSH EDX
00404ee2  50                   PUSH EAX
00404ee3  53                   PUSH EBX
00404ee4  51                   PUSH ECX
00404ee5  ff1598d14000         CALL dword ptr [0x0040d198]
00404eeb  83c8ff               OR EAX,0xffffffff
00404eee  894624               MOV dword ptr [ESI + 0x24],EAX
00404ef1  894620               MOV dword ptr [ESI + 0x20],EAX
00404ef4  5e                   POP ESI
00404ef5  5b                   POP EBX
00404ef6  83c420               ADD ESP,0x20
00404ef9  c3                   RET
; undefined 6 bytes at 00404efa

; ==== FUNCTION FUN_00404f00 entry=00404f00 sig=undefined __fastcall FUN_00404f00(int param_1)
00404f00  83ec38               SUB ESP,0x38
00404f03  53                   PUSH EBX
00404f04  55                   PUSH EBP
00404f05  56                   PUSH ESI
00404f06  57                   PUSH EDI
00404f07  8bf9                 MOV EDI,ECX
00404f09  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
00404f0c  85c9                 TEST ECX,ECX
00404f0e  0f8459020000         JZ 0x0040516d
00404f14  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00404f17  99                   CDQ
00404f18  2bc2                 SUB EAX,EDX
00404f1a  8bd8                 MOV EBX,EAX
00404f1c  8b4114               MOV EAX,dword ptr [ECX + 0x14]
00404f1f  99                   CDQ
00404f20  2bc2                 SUB EAX,EDX
00404f22  d1f8                 SAR EAX,0x1
00404f24  89442410             MOV dword ptr [ESP + 0x10],EAX
00404f28  8d442420             LEA EAX,[ESP + 0x20]
00404f2c  50                   PUSH EAX
00404f2d  d1fb                 SAR EBX,0x1
00404f2f  ff1554d14000         CALL dword ptr [0x0040d154]
00404f35  85c0                 TEST EAX,EAX
00404f37  0f8430020000         JZ 0x0040516d
00404f3d  8b4f38               MOV ECX,dword ptr [EDI + 0x38]
00404f40  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00404f44  3bf1                 CMP ESI,ECX
00404f46  0f8c21020000         JL 0x0040516d
00404f4c  8b573c               MOV EDX,dword ptr [EDI + 0x3c]
00404f4f  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
00404f53  3bea                 CMP EBP,EDX
00404f55  0f8c12020000         JL 0x0040516d
00404f5b  8b4718               MOV EAX,dword ptr [EDI + 0x18]
00404f5e  03c1                 ADD EAX,ECX
00404f60  3bf0                 CMP ESI,EAX
00404f62  0f8d05020000         JGE 0x0040516d
00404f68  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
00404f6b  03c2                 ADD EAX,EDX
00404f6d  3be8                 CMP EBP,EAX
00404f6f  0f8df8010000         JGE 0x0040516d
00404f75  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00404f78  33c0                 XOR EAX,EAX
00404f7a  89442428             MOV dword ptr [ESP + 0x28],EAX
00404f7e  8944242c             MOV dword ptr [ESP + 0x2c],EAX
00404f82  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00404f85  89442430             MOV dword ptr [ESP + 0x30],EAX
00404f89  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00404f8c  89442434             MOV dword ptr [ESP + 0x34],EAX
00404f90  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00404f94  2bc1                 SUB EAX,ECX
00404f96  8bcd                 MOV ECX,EBP
00404f98  2bca                 SUB ECX,EDX
00404f9a  3bc3                 CMP EAX,EBX
00404f9c  7d08                 JGE 0x00404fa6
00404f9e  2bd8                 SUB EBX,EAX
00404fa0  895c2428             MOV dword ptr [ESP + 0x28],EBX
00404fa4  eb17                 JMP 0x00404fbd
00404fa6  8b5718               MOV EDX,dword ptr [EDI + 0x18]
00404fa9  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
00404fad  2bd3                 SUB EDX,EBX
00404faf  3bc2                 CMP EAX,EDX
00404fb1  7e0a                 JLE 0x00404fbd
00404fb3  2bd0                 SUB EDX,EAX
00404fb5  8bc3                 MOV EAX,EBX
00404fb7  03c2                 ADD EAX,EDX
00404fb9  89442430             MOV dword ptr [ESP + 0x30],EAX
00404fbd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404fc1  3bc8                 CMP ECX,EAX
00404fc3  7d08                 JGE 0x00404fcd
00404fc5  2bc1                 SUB EAX,ECX
00404fc7  8944242c             MOV dword ptr [ESP + 0x2c],EAX
00404fcb  eb17                 JMP 0x00404fe4
00404fcd  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
00404fd0  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
00404fd4  2bc3                 SUB EAX,EBX
00404fd6  3bc8                 CMP ECX,EAX
00404fd8  7e0a                 JLE 0x00404fe4
00404fda  2bc1                 SUB EAX,ECX
00404fdc  8bcb                 MOV ECX,EBX
00404fde  03c8                 ADD ECX,EAX
00404fe0  894c2434             MOV dword ptr [ESP + 0x34],ECX
00404fe4  8a4628               MOV AL,byte ptr [ESI + 0x28]
00404fe7  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00404feb  8b7f68               MOV EDI,dword ptr [EDI + 0x68]
00404fee  8bdd                 MOV EBX,EBP
00404ff0  84c0                 TEST AL,AL
00404ff2  895c241c             MOV dword ptr [ESP + 0x1c],EBX
00404ff6  894c2410             MOV dword ptr [ESP + 0x10],ECX
00404ffa  897c2418             MOV dword ptr [ESP + 0x18],EDI
00404ffe  0f8569010000         JNZ 0x0040516d
00405004  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00405007  8b5610               MOV EDX,dword ptr [ESI + 0x10]
0040500a  89442444             MOV dword ptr [ESP + 0x44],EAX
0040500e  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00405011  33ed                 XOR EBP,EBP
00405013  89542440             MOV dword ptr [ESP + 0x40],EDX
00405017  3bc5                 CMP EAX,EBP
00405019  896c2438             MOV dword ptr [ESP + 0x38],EBP
0040501d  896c243c             MOV dword ptr [ESP + 0x3c],EBP
00405021  7507                 JNZ 0x0040502a
00405023  8bce                 MOV ECX,ESI
00405025  e886edffff           CALL 0x00403db0
0040502a  ff15b4d04000         CALL dword ptr [0x0040d0b4]
00405030  8b5620               MOV EDX,dword ptr [ESI + 0x20]
00405033  8bc8                 MOV ECX,EAX
00405035  2bca                 SUB ECX,EDX
00405037  8b5624               MOV EDX,dword ptr [ESI + 0x24]
0040503a  3bca                 CMP ECX,EDX
0040503c  7616                 JBE 0x00405054
0040503e  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
00405041  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
00405044  42                   INC EDX
00405045  894620               MOV dword ptr [ESI + 0x20],EAX
00405048  8bc2                 MOV EAX,EDX
0040504a  89561c               MOV dword ptr [ESI + 0x1c],EDX
0040504d  3bc1                 CMP EAX,ECX
0040504f  7c03                 JL 0x00405054
00405051  896e1c               MOV dword ptr [ESI + 0x1c],EBP
00405054  8d542428             LEA EDX,[ESP + 0x28]
00405058  85d2                 TEST EDX,EDX
0040505a  7420                 JZ 0x0040507c
0040505c  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00405060  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00405064  8b542430             MOV EDX,dword ptr [ESP + 0x30]
00405068  89442438             MOV dword ptr [ESP + 0x38],EAX
0040506c  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00405070  894c243c             MOV dword ptr [ESP + 0x3c],ECX
00405074  89542440             MOV dword ptr [ESP + 0x40],EDX
00405078  89442444             MOV dword ptr [ESP + 0x44],EAX
0040507c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0040507f  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
00405082  8d542438             LEA EDX,[ESP + 0x38]
00405086  6a01                 PUSH 0x1
00405088  52                   PUSH EDX
00405089  8b2f                 MOV EBP,dword ptr [EDI]
0040508b  99                   CDQ
0040508c  f7f9                 IDIV ECX
0040508e  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00405091  8b0c90               MOV ECX,dword ptr [EAX + EDX*0x4]
00405094  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00405098  51                   PUSH ECX
00405099  53                   PUSH EBX
0040509a  52                   PUSH EDX
0040509b  57                   PUSH EDI
0040509c  ff551c               CALL dword ptr [EBP + 0x1c]
0040509f  85c0                 TEST EAX,EAX
004050a1  0f84c6000000         JZ 0x0040516d
004050a7  3dc2017688           CMP EAX,0x887601c2
004050ac  0f8584000000         JNZ 0x00405136
004050b2  6a00                 PUSH 0x0
004050b4  8bce                 MOV ECX,ESI
004050b6  c6462801             MOV byte ptr [ESI + 0x28],0x1
004050ba  e8a1ebffff           CALL 0x00403c60
004050bf  85c0                 TEST EAX,EAX
004050c1  89442414             MOV dword ptr [ESP + 0x14],EAX
004050c5  0f849e000000         JZ 0x00405169
004050cb  8b4634               MOV EAX,dword ptr [ESI + 0x34]
004050ce  33ed                 XOR EBP,EBP
004050d0  33db                 XOR EBX,EBX
004050d2  85c0                 TEST EAX,EAX
004050d4  7e56                 JLE 0x0040512c
004050d6  8b4630               MOV EAX,dword ptr [ESI + 0x30]
004050d9  33ff                 XOR EDI,EDI
004050db  85c0                 TEST EAX,EAX
004050dd  7e41                 JLE 0x00405120
004050df  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004050e2  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
004050e5  50                   PUSH EAX
004050e6  8b08                 MOV ECX,dword ptr [EAX]
004050e8  ff516c               CALL dword ptr [ECX + 0x6c]
004050eb  85c0                 TEST EAX,EAX
004050ed  7528                 JNZ 0x00405117
004050ef  8b4614               MOV EAX,dword ptr [ESI + 0x14]
004050f2  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
004050f5  50                   PUSH EAX
004050f6  0fafc3               IMUL EAX,EBX
004050f9  51                   PUSH ECX
004050fa  0fafcf               IMUL ECX,EDI
004050fd  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00405101  50                   PUSH EAX
00405102  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00405105  51                   PUSH ECX
00405106  52                   PUSH EDX
00405107  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
0040510a  51                   PUSH ECX
0040510b  e8b0c0ffff           CALL 0x004011c0
00405110  83c418               ADD ESP,0x18
00405113  85c0                 TEST EAX,EAX
00405115  7552                 JNZ 0x00405169
00405117  8b4630               MOV EAX,dword ptr [ESI + 0x30]
0040511a  47                   INC EDI
0040511b  45                   INC EBP
0040511c  3bf8                 CMP EDI,EAX
0040511e  7cbf                 JL 0x004050df
00405120  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00405123  43                   INC EBX
00405124  3bd8                 CMP EBX,EAX
00405126  7cae                 JL 0x004050d6
00405128  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
0040512c  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00405130  c6462800             MOV byte ptr [ESI + 0x28],0x0
00405134  eb07                 JMP 0x0040513d
00405136  3d1c027688           CMP EAX,0x8876021c
0040513b  7430                 JZ 0x0040516d
0040513d  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00405140  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
00405143  8d542438             LEA EDX,[ESP + 0x38]
00405147  6a01                 PUSH 0x1
00405149  52                   PUSH EDX
0040514a  8b2f                 MOV EBP,dword ptr [EDI]
0040514c  99                   CDQ
0040514d  f7f9                 IDIV ECX
0040514f  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00405152  8b0c90               MOV ECX,dword ptr [EAX + EDX*0x4]
00405155  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00405159  51                   PUSH ECX
0040515a  53                   PUSH EBX
0040515b  52                   PUSH EDX
0040515c  57                   PUSH EDI
0040515d  ff551c               CALL dword ptr [EBP + 0x1c]
00405160  85c0                 TEST EAX,EAX
00405162  7409                 JZ 0x0040516d
00405164  e93effffff           JMP 0x004050a7
00405169  c6462800             MOV byte ptr [ESI + 0x28],0x0
0040516d  5f                   POP EDI
0040516e  5e                   POP ESI
0040516f  5d                   POP EBP
00405170  5b                   POP EBX
00405171  83c438               ADD ESP,0x38
00405174  c3                   RET
; undefined 11 bytes at 00405175

; ==== FUNCTION FUN_00405180 entry=00405180 sig=uint __fastcall FUN_00405180(int param_1)
00405180  83ec18               SUB ESP,0x18
00405183  53                   PUSH EBX
00405184  55                   PUSH EBP
00405185  56                   PUSH ESI
00405186  57                   PUSH EDI
00405187  8bf9                 MOV EDI,ECX
00405189  897c2410             MOV dword ptr [ESP + 0x10],EDI
0040518d  8a4779               MOV AL,byte ptr [EDI + 0x79]
00405190  84c0                 TEST AL,AL
00405192  0f846d020000         JZ 0x00405405
00405198  8b4f1c               MOV ECX,dword ptr [EDI + 0x1c]
0040519b  8b4718               MOV EAX,dword ptr [EDI + 0x18]
0040519e  33db                 XOR EBX,EBX
004051a0  894c2424             MOV dword ptr [ESP + 0x24],ECX
004051a4  8d4c2418             LEA ECX,[ESP + 0x18]
004051a8  53                   PUSH EBX
004051a9  51                   PUSH ECX
004051aa  8b4f6c               MOV ECX,dword ptr [EDI + 0x6c]
004051ad  51                   PUSH ECX
004051ae  8b4f44               MOV ECX,dword ptr [EDI + 0x44]
004051b1  8944242c             MOV dword ptr [ESP + 0x2c],EAX
004051b5  8b4768               MOV EAX,dword ptr [EDI + 0x68]
004051b8  51                   PUSH ECX
004051b9  8b4f40               MOV ECX,dword ptr [EDI + 0x40]
004051bc  895c2428             MOV dword ptr [ESP + 0x28],EBX
004051c0  895c242c             MOV dword ptr [ESP + 0x2c],EBX
004051c4  8b10                 MOV EDX,dword ptr [EAX]
004051c6  51                   PUSH ECX
004051c7  50                   PUSH EAX
004051c8  ff521c               CALL dword ptr [EDX + 0x1c]
004051cb  3bc3                 CMP EAX,EBX
004051cd  0f8432020000         JZ 0x00405405
004051d3  3dc2017688           CMP EAX,0x887601c2
004051d8  7418                 JZ 0x004051f2
004051da  3d1c027688           CMP EAX,0x8876021c
004051df  0f8516020000         JNZ 0x004053fb
004051e5  8a4779               MOV AL,byte ptr [EDI + 0x79]
004051e8  84c0                 TEST AL,AL
004051ea  0f8415020000         JZ 0x00405405
004051f0  eba6                 JMP 0x00405198
004051f2  8b4764               MOV EAX,dword ptr [EDI + 0x64]
004051f5  50                   PUSH EAX
004051f6  8b10                 MOV EDX,dword ptr [EAX]
004051f8  ff526c               CALL dword ptr [EDX + 0x6c]
004051fb  85c0                 TEST EAX,EAX
004051fd  0f85f8010000         JNZ 0x004053fb
00405203  8b4768               MOV EAX,dword ptr [EDI + 0x68]
00405206  50                   PUSH EAX
00405207  8b08                 MOV ECX,dword ptr [EAX]
00405209  ff516c               CALL dword ptr [ECX + 0x6c]
0040520c  85c0                 TEST EAX,EAX
0040520e  0f85e7010000         JNZ 0x004053fb
00405214  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
00405217  50                   PUSH EAX
00405218  8b10                 MOV EDX,dword ptr [EAX]
0040521a  ff526c               CALL dword ptr [EDX + 0x6c]
0040521d  85c0                 TEST EAX,EAX
0040521f  0f85d6010000         JNZ 0x004053fb
00405225  8b7708               MOV ESI,dword ptr [EDI + 0x8]
00405228  53                   PUSH EBX
00405229  8bce                 MOV ECX,ESI
0040522b  c6462801             MOV byte ptr [ESI + 0x28],0x1
0040522f  e82ceaffff           CALL 0x00403c60
00405234  3bc3                 CMP EAX,EBX
00405236  89442414             MOV dword ptr [ESP + 0x14],EAX
0040523a  750e                 JNZ 0x0040524a
0040523c  c6462800             MOV byte ptr [ESI + 0x28],0x0
00405240  5f                   POP EDI
00405241  5e                   POP ESI
00405242  5d                   POP EBP
00405243  32c0                 XOR AL,AL
00405245  5b                   POP EBX
00405246  83c418               ADD ESP,0x18
00405249  c3                   RET
0040524a  8b4634               MOV EAX,dword ptr [ESI + 0x34]
0040524d  33ed                 XOR EBP,EBP
0040524f  85c0                 TEST EAX,EAX
00405251  7e56                 JLE 0x004052a9
00405253  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00405256  33ff                 XOR EDI,EDI
00405258  85c0                 TEST EAX,EAX
0040525a  7e41                 JLE 0x0040529d
0040525c  8b4638               MOV EAX,dword ptr [ESI + 0x38]
0040525f  8b04a8               MOV EAX,dword ptr [EAX + EBP*0x4]
00405262  50                   PUSH EAX
00405263  8b08                 MOV ECX,dword ptr [EAX]
00405265  ff516c               CALL dword ptr [ECX + 0x6c]
00405268  85c0                 TEST EAX,EAX
0040526a  7528                 JNZ 0x00405294
0040526c  8b4614               MOV EAX,dword ptr [ESI + 0x14]
0040526f  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00405272  50                   PUSH EAX
00405273  0fafc3               IMUL EAX,EBX
00405276  51                   PUSH ECX
00405277  0fafcf               IMUL ECX,EDI
0040527a  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040527e  50                   PUSH EAX
0040527f  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00405282  51                   PUSH ECX
00405283  52                   PUSH EDX
00405284  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
00405287  51                   PUSH ECX
00405288  e833bfffff           CALL 0x004011c0
0040528d  83c418               ADD ESP,0x18
00405290  85c0                 TEST EAX,EAX
00405292  75a8                 JNZ 0x0040523c
00405294  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00405297  47                   INC EDI
00405298  45                   INC EBP
00405299  3bf8                 CMP EDI,EAX
0040529b  7cbf                 JL 0x0040525c
0040529d  8b4634               MOV EAX,dword ptr [ESI + 0x34]
004052a0  43                   INC EBX
004052a1  3bd8                 CMP EBX,EAX
004052a3  7cae                 JL 0x00405253
004052a5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004052a9  c6462800             MOV byte ptr [ESI + 0x28],0x0
004052ad  8b7704               MOV ESI,dword ptr [EDI + 0x4]
004052b0  6a00                 PUSH 0x0
004052b2  8bce                 MOV ECX,ESI
004052b4  c6462801             MOV byte ptr [ESI + 0x28],0x1
004052b8  e8a3e9ffff           CALL 0x00403c60
004052bd  85c0                 TEST EAX,EAX
004052bf  89442414             MOV dword ptr [ESP + 0x14],EAX
004052c3  7505                 JNZ 0x004052ca
004052c5  884628               MOV byte ptr [ESI + 0x28],AL
004052c8  eb77                 JMP 0x00405341
004052ca  8b4634               MOV EAX,dword ptr [ESI + 0x34]
004052cd  33ed                 XOR EBP,EBP
004052cf  33db                 XOR EBX,EBX
004052d1  85c0                 TEST EAX,EAX
004052d3  0f8e63ffffff         JLE 0x0040523c
004052d9  8b4630               MOV EAX,dword ptr [ESI + 0x30]
004052dc  33ff                 XOR EDI,EDI
004052de  85c0                 TEST EAX,EAX
004052e0  7e41                 JLE 0x00405323
004052e2  8b5638               MOV EDX,dword ptr [ESI + 0x38]
004052e5  8b04aa               MOV EAX,dword ptr [EDX + EBP*0x4]
004052e8  50                   PUSH EAX
004052e9  8b08                 MOV ECX,dword ptr [EAX]
004052eb  ff516c               CALL dword ptr [ECX + 0x6c]
004052ee  85c0                 TEST EAX,EAX
004052f0  7528                 JNZ 0x0040531a
004052f2  8b4614               MOV EAX,dword ptr [ESI + 0x14]
004052f5  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
004052f8  50                   PUSH EAX
004052f9  0fafc3               IMUL EAX,EBX
004052fc  51                   PUSH ECX
004052fd  0fafcf               IMUL ECX,EDI
00405300  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00405304  50                   PUSH EAX
00405305  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00405308  51                   PUSH ECX
00405309  52                   PUSH EDX
0040530a  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
0040530d  51                   PUSH ECX
0040530e  e8adbeffff           CALL 0x004011c0
00405313  83c418               ADD ESP,0x18
00405316  85c0                 TEST EAX,EAX
00405318  751f                 JNZ 0x00405339
0040531a  8b4630               MOV EAX,dword ptr [ESI + 0x30]
0040531d  47                   INC EDI
0040531e  45                   INC EBP
0040531f  3bf8                 CMP EDI,EAX
00405321  7cbf                 JL 0x004052e2
00405323  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00405326  43                   INC EBX
00405327  3bd8                 CMP EBX,EAX
00405329  7cae                 JL 0x004052d9
0040532b  c6462800             MOV byte ptr [ESI + 0x28],0x0
0040532f  5f                   POP EDI
00405330  5e                   POP ESI
00405331  5d                   POP EBP
00405332  32c0                 XOR AL,AL
00405334  5b                   POP EBX
00405335  83c418               ADD ESP,0x18
00405338  c3                   RET
00405339  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040533d  c6462800             MOV byte ptr [ESI + 0x28],0x0
00405341  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00405344  85f6                 TEST ESI,ESI
00405346  0f8491000000         JZ 0x004053dd
0040534c  6a00                 PUSH 0x0
0040534e  8bce                 MOV ECX,ESI
00405350  c6462801             MOV byte ptr [ESI + 0x28],0x1
00405354  e807e9ffff           CALL 0x00403c60
00405359  85c0                 TEST EAX,EAX
0040535b  89442414             MOV dword ptr [ESP + 0x14],EAX
0040535f  7505                 JNZ 0x00405366
00405361  884628               MOV byte ptr [ESI + 0x28],AL
00405364  eb77                 JMP 0x004053dd
00405366  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00405369  33ed                 XOR EBP,EBP
0040536b  33db                 XOR EBX,EBX
0040536d  85c0                 TEST EAX,EAX
0040536f  0f8ec7feffff         JLE 0x0040523c
00405375  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00405378  33ff                 XOR EDI,EDI
0040537a  85c0                 TEST EAX,EAX
0040537c  7e41                 JLE 0x004053bf
0040537e  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00405381  8b04aa               MOV EAX,dword ptr [EDX + EBP*0x4]
00405384  50                   PUSH EAX
00405385  8b08                 MOV ECX,dword ptr [EAX]
00405387  ff516c               CALL dword ptr [ECX + 0x6c]
0040538a  85c0                 TEST EAX,EAX
0040538c  7528                 JNZ 0x004053b6
0040538e  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00405391  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00405394  50                   PUSH EAX
00405395  0fafc3               IMUL EAX,EBX
00405398  51                   PUSH ECX
00405399  0fafcf               IMUL ECX,EDI
0040539c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004053a0  50                   PUSH EAX
004053a1  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004053a4  51                   PUSH ECX
004053a5  52                   PUSH EDX
004053a6  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
004053a9  51                   PUSH ECX
004053aa  e811beffff           CALL 0x004011c0
004053af  83c418               ADD ESP,0x18
004053b2  85c0                 TEST EAX,EAX
004053b4  751f                 JNZ 0x004053d5
004053b6  8b4630               MOV EAX,dword ptr [ESI + 0x30]
004053b9  47                   INC EDI
004053ba  45                   INC EBP
004053bb  3bf8                 CMP EDI,EAX
004053bd  7cbf                 JL 0x0040537e
004053bf  8b4634               MOV EAX,dword ptr [ESI + 0x34]
004053c2  43                   INC EBX
004053c3  3bd8                 CMP EBX,EAX
004053c5  7cae                 JL 0x00405375
004053c7  c6462800             MOV byte ptr [ESI + 0x28],0x0
004053cb  5f                   POP EDI
004053cc  5e                   POP ESI
004053cd  5d                   POP EBP
004053ce  32c0                 XOR AL,AL
004053d0  5b                   POP EBX
004053d1  83c418               ADD ESP,0x18
004053d4  c3                   RET
004053d5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004053d9  c6462800             MOV byte ptr [ESI + 0x28],0x0
004053dd  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
004053e0  85c9                 TEST ECX,ECX
004053e2  7409                 JZ 0x004053ed
004053e4  e857ebffff           CALL 0x00403f40
004053e9  84c0                 TEST AL,AL
004053eb  750e                 JNZ 0x004053fb
004053ed  8b7f14               MOV EDI,dword ptr [EDI + 0x14]
004053f0  85ff                 TEST EDI,EDI
004053f2  7407                 JZ 0x004053fb
004053f4  8bcf                 MOV ECX,EDI
004053f6  e845ebffff           CALL 0x00403f40
004053fb  5f                   POP EDI
004053fc  5e                   POP ESI
004053fd  5d                   POP EBP
004053fe  32c0                 XOR AL,AL
00405400  5b                   POP EBX
00405401  83c418               ADD ESP,0x18
00405404  c3                   RET
00405405  5f                   POP EDI
00405406  5e                   POP ESI
00405407  5d                   POP EBP
00405408  b001                 MOV AL,0x1
0040540a  5b                   POP EBX
0040540b  83c418               ADD ESP,0x18
0040540e  c3                   RET
; undefined 1 bytes at 0040540f

; ==== FUNCTION FUN_00405410 entry=00405410 sig=uint __fastcall FUN_00405410(int param_1)
00405410  83ec18               SUB ESP,0x18
00405413  53                   PUSH EBX
00405414  55                   PUSH EBP
00405415  56                   PUSH ESI
00405416  57                   PUSH EDI
00405417  8bf9                 MOV EDI,ECX
00405419  897c2410             MOV dword ptr [ESP + 0x10],EDI
0040541d  8b4738               MOV EAX,dword ptr [EDI + 0x38]
00405420  8b5718               MOV EDX,dword ptr [EDI + 0x18]
00405423  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00405426  89442418             MOV dword ptr [ESP + 0x18],EAX
0040542a  03d0                 ADD EDX,EAX
0040542c  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
0040542f  03c1                 ADD EAX,ECX
00405431  894c241c             MOV dword ptr [ESP + 0x1c],ECX
00405435  89542420             MOV dword ptr [ESP + 0x20],EDX
00405439  89442424             MOV dword ptr [ESP + 0x24],EAX
0040543d  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
00405440  8d542418             LEA EDX,[ESP + 0x18]
00405444  6a00                 PUSH 0x0
00405446  52                   PUSH EDX
00405447  8b5768               MOV EDX,dword ptr [EDI + 0x68]
0040544a  c6477900             MOV byte ptr [EDI + 0x79],0x0
0040544e  8b08                 MOV ECX,dword ptr [EAX]
00405450  52                   PUSH EDX
00405451  6a00                 PUSH 0x0
00405453  6a00                 PUSH 0x0
00405455  50                   PUSH EAX
00405456  ff511c               CALL dword ptr [ECX + 0x1c]
00405459  85c0                 TEST EAX,EAX
0040545b  0f8421020000         JZ 0x00405682
00405461  3dc2017688           CMP EAX,0x887601c2
00405466  7409                 JZ 0x00405471
00405468  3d1c027688           CMP EAX,0x8876021c
0040546d  7544                 JNZ 0x004054b3
0040546f  ebcc                 JMP 0x0040543d
00405471  8b4764               MOV EAX,dword ptr [EDI + 0x64]
00405474  50                   PUSH EAX
00405475  8b08                 MOV ECX,dword ptr [EAX]
00405477  ff516c               CALL dword ptr [ECX + 0x6c]
0040547a  85c0                 TEST EAX,EAX
0040547c  7535                 JNZ 0x004054b3
0040547e  8b4768               MOV EAX,dword ptr [EDI + 0x68]
00405481  50                   PUSH EAX
00405482  8b10                 MOV EDX,dword ptr [EAX]
00405484  ff526c               CALL dword ptr [EDX + 0x6c]
00405487  85c0                 TEST EAX,EAX
00405489  7528                 JNZ 0x004054b3
0040548b  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
0040548e  50                   PUSH EAX
0040548f  8b08                 MOV ECX,dword ptr [EAX]
00405491  ff516c               CALL dword ptr [ECX + 0x6c]
00405494  85c0                 TEST EAX,EAX
00405496  751b                 JNZ 0x004054b3
00405498  8b7708               MOV ESI,dword ptr [EDI + 0x8]
0040549b  50                   PUSH EAX
0040549c  8bce                 MOV ECX,ESI
0040549e  c6462801             MOV byte ptr [ESI + 0x28],0x1
004054a2  e8b9e7ffff           CALL 0x00403c60
004054a7  85c0                 TEST EAX,EAX
004054a9  89442414             MOV dword ptr [ESP + 0x14],EAX
004054ad  750e                 JNZ 0x004054bd
004054af  c6462800             MOV byte ptr [ESI + 0x28],0x0
004054b3  5f                   POP EDI
004054b4  5e                   POP ESI
004054b5  5d                   POP EBP
004054b6  32c0                 XOR AL,AL
004054b8  5b                   POP EBX
004054b9  83c418               ADD ESP,0x18
004054bc  c3                   RET
004054bd  8b4634               MOV EAX,dword ptr [ESI + 0x34]
004054c0  33ed                 XOR EBP,EBP
004054c2  33db                 XOR EBX,EBX
004054c4  85c0                 TEST EAX,EAX
004054c6  7e56                 JLE 0x0040551e
004054c8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
004054cb  33ff                 XOR EDI,EDI
004054cd  85c0                 TEST EAX,EAX
004054cf  7e41                 JLE 0x00405512
004054d1  8b5638               MOV EDX,dword ptr [ESI + 0x38]
004054d4  8b04aa               MOV EAX,dword ptr [EDX + EBP*0x4]
004054d7  50                   PUSH EAX
004054d8  8b08                 MOV ECX,dword ptr [EAX]
004054da  ff516c               CALL dword ptr [ECX + 0x6c]
004054dd  85c0                 TEST EAX,EAX
004054df  7528                 JNZ 0x00405509
004054e1  8b4614               MOV EAX,dword ptr [ESI + 0x14]
004054e4  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
004054e7  50                   PUSH EAX
004054e8  0fafc3               IMUL EAX,EBX
004054eb  51                   PUSH ECX
004054ec  0fafcf               IMUL ECX,EDI
004054ef  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004054f3  50                   PUSH EAX
004054f4  8b4638               MOV EAX,dword ptr [ESI + 0x38]
004054f7  51                   PUSH ECX
004054f8  52                   PUSH EDX
004054f9  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
004054fc  51                   PUSH ECX
004054fd  e8bebcffff           CALL 0x004011c0
00405502  83c418               ADD ESP,0x18
00405505  85c0                 TEST EAX,EAX
00405507  75a6                 JNZ 0x004054af
00405509  8b4630               MOV EAX,dword ptr [ESI + 0x30]
0040550c  47                   INC EDI
0040550d  45                   INC EBP
0040550e  3bf8                 CMP EDI,EAX
00405510  7cbf                 JL 0x004054d1
00405512  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00405515  43                   INC EBX
00405516  3bd8                 CMP EBX,EAX
00405518  7cae                 JL 0x004054c8
0040551a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040551e  c6462800             MOV byte ptr [ESI + 0x28],0x0
00405522  8b7704               MOV ESI,dword ptr [EDI + 0x4]
00405525  6a00                 PUSH 0x0
00405527  8bce                 MOV ECX,ESI
00405529  c6462801             MOV byte ptr [ESI + 0x28],0x1
0040552d  e82ee7ffff           CALL 0x00403c60
00405532  85c0                 TEST EAX,EAX
00405534  89442414             MOV dword ptr [ESP + 0x14],EAX
00405538  7505                 JNZ 0x0040553f
0040553a  884628               MOV byte ptr [ESI + 0x28],AL
0040553d  eb77                 JMP 0x004055b6
0040553f  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00405542  33ed                 XOR EBP,EBP
00405544  33db                 XOR EBX,EBX
00405546  85c0                 TEST EAX,EAX
00405548  0f8e61ffffff         JLE 0x004054af
0040554e  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00405551  33ff                 XOR EDI,EDI
00405553  85c0                 TEST EAX,EAX
00405555  7e41                 JLE 0x00405598
00405557  8b5638               MOV EDX,dword ptr [ESI + 0x38]
0040555a  8b04aa               MOV EAX,dword ptr [EDX + EBP*0x4]
0040555d  50                   PUSH EAX
0040555e  8b08                 MOV ECX,dword ptr [EAX]
00405560  ff516c               CALL dword ptr [ECX + 0x6c]
00405563  85c0                 TEST EAX,EAX
00405565  7528                 JNZ 0x0040558f
00405567  8b4614               MOV EAX,dword ptr [ESI + 0x14]
0040556a  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
0040556d  50                   PUSH EAX
0040556e  0fafc3               IMUL EAX,EBX
00405571  51                   PUSH ECX
00405572  0fafcf               IMUL ECX,EDI
00405575  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00405579  50                   PUSH EAX
0040557a  8b4638               MOV EAX,dword ptr [ESI + 0x38]
0040557d  51                   PUSH ECX
0040557e  52                   PUSH EDX
0040557f  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
00405582  51                   PUSH ECX
00405583  e838bcffff           CALL 0x004011c0
00405588  83c418               ADD ESP,0x18
0040558b  85c0                 TEST EAX,EAX
0040558d  751f                 JNZ 0x004055ae
0040558f  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00405592  47                   INC EDI
00405593  45                   INC EBP
00405594  3bf8                 CMP EDI,EAX
00405596  7cbf                 JL 0x00405557
00405598  8b4634               MOV EAX,dword ptr [ESI + 0x34]
0040559b  43                   INC EBX
0040559c  3bd8                 CMP EBX,EAX
0040559e  7cae                 JL 0x0040554e
004055a0  c6462800             MOV byte ptr [ESI + 0x28],0x0
004055a4  5f                   POP EDI
004055a5  5e                   POP ESI
004055a6  5d                   POP EBP
004055a7  32c0                 XOR AL,AL
004055a9  5b                   POP EBX
004055aa  83c418               ADD ESP,0x18
004055ad  c3                   RET
004055ae  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004055b2  c6462800             MOV byte ptr [ESI + 0x28],0x0
004055b6  8b770c               MOV ESI,dword ptr [EDI + 0xc]
004055b9  85f6                 TEST ESI,ESI
004055bb  0f8491000000         JZ 0x00405652
004055c1  6a00                 PUSH 0x0
004055c3  8bce                 MOV ECX,ESI
004055c5  c6462801             MOV byte ptr [ESI + 0x28],0x1
004055c9  e892e6ffff           CALL 0x00403c60
004055ce  85c0                 TEST EAX,EAX
004055d0  89442414             MOV dword ptr [ESP + 0x14],EAX
004055d4  7505                 JNZ 0x004055db
004055d6  884628               MOV byte ptr [ESI + 0x28],AL
004055d9  eb77                 JMP 0x00405652
004055db  8b4634               MOV EAX,dword ptr [ESI + 0x34]
004055de  33ed                 XOR EBP,EBP
004055e0  33db                 XOR EBX,EBX
004055e2  85c0                 TEST EAX,EAX
004055e4  0f8ec5feffff         JLE 0x004054af
004055ea  8b4630               MOV EAX,dword ptr [ESI + 0x30]
004055ed  33ff                 XOR EDI,EDI
004055ef  85c0                 TEST EAX,EAX
004055f1  7e41                 JLE 0x00405634
004055f3  8b5638               MOV EDX,dword ptr [ESI + 0x38]
004055f6  8b04aa               MOV EAX,dword ptr [EDX + EBP*0x4]
004055f9  50                   PUSH EAX
004055fa  8b08                 MOV ECX,dword ptr [EAX]
004055fc  ff516c               CALL dword ptr [ECX + 0x6c]
004055ff  85c0                 TEST EAX,EAX
00405601  7528                 JNZ 0x0040562b
00405603  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00405606  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00405609  50                   PUSH EAX
0040560a  0fafc3               IMUL EAX,EBX
0040560d  51                   PUSH ECX
0040560e  0fafcf               IMUL ECX,EDI
00405611  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00405615  50                   PUSH EAX
00405616  8b4638               MOV EAX,dword ptr [ESI + 0x38]
00405619  51                   PUSH ECX
0040561a  52                   PUSH EDX
0040561b  8b0ca8               MOV ECX,dword ptr [EAX + EBP*0x4]
0040561e  51                   PUSH ECX
0040561f  e89cbbffff           CALL 0x004011c0
00405624  83c418               ADD ESP,0x18
00405627  85c0                 TEST EAX,EAX
00405629  751f                 JNZ 0x0040564a
0040562b  8b4630               MOV EAX,dword ptr [ESI + 0x30]
0040562e  47                   INC EDI
0040562f  45                   INC EBP
00405630  3bf8                 CMP EDI,EAX
00405632  7cbf                 JL 0x004055f3
00405634  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00405637  43                   INC EBX
00405638  3bd8                 CMP EBX,EAX
0040563a  7cae                 JL 0x004055ea
0040563c  c6462800             MOV byte ptr [ESI + 0x28],0x0
00405640  5f                   POP EDI
00405641  5e                   POP ESI
00405642  5d                   POP EBP
00405643  32c0                 XOR AL,AL
00405645  5b                   POP EBX
00405646  83c418               ADD ESP,0x18
00405649  c3                   RET
0040564a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040564e  c6462800             MOV byte ptr [ESI + 0x28],0x0
00405652  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
00405655  85c9                 TEST ECX,ECX
00405657  740d                 JZ 0x00405666
00405659  e8e2e8ffff           CALL 0x00403f40
0040565e  84c0                 TEST AL,AL
00405660  0f854dfeffff         JNZ 0x004054b3
00405666  8b7f14               MOV EDI,dword ptr [EDI + 0x14]
00405669  85ff                 TEST EDI,EDI
0040566b  0f8442feffff         JZ 0x004054b3
00405671  8bcf                 MOV ECX,EDI
00405673  e8c8e8ffff           CALL 0x00403f40
00405678  5f                   POP EDI
00405679  5e                   POP ESI
0040567a  5d                   POP EBP
0040567b  32c0                 XOR AL,AL
0040567d  5b                   POP EBX
0040567e  83c418               ADD ESP,0x18
00405681  c3                   RET
00405682  c6477901             MOV byte ptr [EDI + 0x79],0x1
00405686  5f                   POP EDI
00405687  5e                   POP ESI
00405688  5d                   POP EBP
00405689  b001                 MOV AL,0x1
0040568b  5b                   POP EBX
0040568c  83c418               ADD ESP,0x18
0040568f  c3                   RET

; ==== FUNCTION FUN_00405690 entry=00405690 sig=undefined4 __thiscall FUN_00405690(void * this, int param_1, int param_2)
00405690  f6417c01             TEST byte ptr [ECX + 0x7c],0x1
00405694  7505                 JNZ 0x0040569b
00405696  b001                 MOV AL,0x1
00405698  c20800               RET 0x8
0040569b  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040569f  56                   PUSH ESI
004056a0  85c0                 TEST EAX,EAX
004056a2  7c2f                 JL 0x004056d3
004056a4  8b919c000000         MOV EDX,dword ptr [ECX + 0x9c]
004056aa  8b7118               MOV ESI,dword ptr [ECX + 0x18]
004056ad  2bd6                 SUB EDX,ESI
004056af  3bc2                 CMP EAX,EDX
004056b1  7f20                 JG 0x004056d3
004056b3  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004056b7  85c0                 TEST EAX,EAX
004056b9  7c18                 JL 0x004056d3
004056bb  8b91a0000000         MOV EDX,dword ptr [ECX + 0xa0]
004056c1  8b711c               MOV ESI,dword ptr [ECX + 0x1c]
004056c4  2bd6                 SUB EDX,ESI
004056c6  3bc2                 CMP EAX,EDX
004056c8  7f09                 JG 0x004056d3
004056ca  b801000000           MOV EAX,0x1
004056cf  5e                   POP ESI
004056d0  c20800               RET 0x8
004056d3  33c0                 XOR EAX,EAX
004056d5  5e                   POP ESI
004056d6  c20800               RET 0x8
; undefined 7 bytes at 004056d9

; ==== FUNCTION FUN_004056e0 entry=004056e0 sig=undefined __thiscall FUN_004056e0(void * this, int param_1, int param_2)
004056e0  8a417c               MOV AL,byte ptr [ECX + 0x7c]
004056e3  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004056e7  56                   PUSH ESI
004056e8  57                   PUSH EDI
004056e9  a801                 TEST AL,0x1
004056eb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004056ef  7432                 JZ 0x00405723
004056f1  85d2                 TEST EDX,EDX
004056f3  7c22                 JL 0x00405717
004056f5  8bb19c000000         MOV ESI,dword ptr [ECX + 0x9c]
004056fb  8b7918               MOV EDI,dword ptr [ECX + 0x18]
004056fe  2bf7                 SUB ESI,EDI
00405700  3bd6                 CMP EDX,ESI
00405702  7f13                 JG 0x00405717
00405704  85c0                 TEST EAX,EAX
00405706  7c0f                 JL 0x00405717
00405708  8bb1a0000000         MOV ESI,dword ptr [ECX + 0xa0]
0040570e  8b791c               MOV EDI,dword ptr [ECX + 0x1c]
00405711  2bf7                 SUB ESI,EDI
00405713  3bc6                 CMP EAX,ESI
00405715  7e0c                 JLE 0x00405723
00405717  8b31                 MOV ESI,dword ptr [ECX]
00405719  50                   PUSH EAX
0040571a  52                   PUSH EDX
0040571b  ff5608               CALL dword ptr [ESI + 0x8]
0040571e  5f                   POP EDI
0040571f  5e                   POP ESI
00405720  c20800               RET 0x8
00405723  8b711c               MOV ESI,dword ptr [ECX + 0x1c]
00405726  6818050000           PUSH 0x518
0040572b  56                   PUSH ESI
0040572c  8b7118               MOV ESI,dword ptr [ECX + 0x18]
0040572f  56                   PUSH ESI
00405730  89412c               MOV dword ptr [ECX + 0x2c],EAX
00405733  50                   PUSH EAX
00405734  8b4158               MOV EAX,dword ptr [ECX + 0x58]
00405737  52                   PUSH EDX
00405738  6a00                 PUSH 0x0
0040573a  50                   PUSH EAX
0040573b  895128               MOV dword ptr [ECX + 0x28],EDX
0040573e  ff1598d14000         CALL dword ptr [0x0040d198]
00405744  5f                   POP EDI
00405745  5e                   POP ESI
00405746  c20800               RET 0x8
; undefined 7 bytes at 00405749

; ==== FUNCTION FUN_00405750 entry=00405750 sig=undefined __fastcall FUN_00405750(int * param_1)
00405750  56                   PUSH ESI
00405751  8bf1                 MOV ESI,ECX
00405753  8a4648               MOV AL,byte ptr [ESI + 0x48]
00405756  84c0                 TEST AL,AL
00405758  7445                 JZ 0x0040579f
0040575a  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0040575d  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
00405760  99                   CDQ
00405761  2bc2                 SUB EAX,EDX
00405763  6a00                 PUSH 0x0
00405765  d1f8                 SAR EAX,0x1
00405767  6a00                 PUSH 0x0
00405769  03c1                 ADD EAX,ECX
0040576b  6a00                 PUSH 0x0
0040576d  50                   PUSH EAX
0040576e  8b4618               MOV EAX,dword ptr [ESI + 0x18]
00405771  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
00405774  99                   CDQ
00405775  2bc2                 SUB EAX,EDX
00405777  c6464800             MOV byte ptr [ESI + 0x48],0x0
0040577b  d1f8                 SAR EAX,0x1
0040577d  03c1                 ADD EAX,ECX
0040577f  50                   PUSH EAX
00405780  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00405783  50                   PUSH EAX
00405784  ff15b8d14000         CALL dword ptr [0x0040d1b8]
0040578a  8b4e58               MOV ECX,dword ptr [ESI + 0x58]
0040578d  6a06                 PUSH 0x6
0040578f  51                   PUSH ECX
00405790  ff15bcd14000         CALL dword ptr [0x0040d1bc]
00405796  8b16                 MOV EDX,dword ptr [ESI]
00405798  6a00                 PUSH 0x0
0040579a  8bce                 MOV ECX,ESI
0040579c  ff5210               CALL dword ptr [EDX + 0x10]
0040579f  5e                   POP ESI
004057a0  c3                   RET
; undefined 15 bytes at 004057a1

; ==== FUNCTION FUN_004057b0 entry=004057b0 sig=undefined __fastcall FUN_004057b0(int * param_1)
004057b0  83c8ff               OR EAX,0xffffffff
004057b3  898188000000         MOV dword ptr [ECX + 0x88],EAX
004057b9  898180000000         MOV dword ptr [ECX + 0x80],EAX
004057bf  8a4148               MOV AL,byte ptr [ECX + 0x48]
004057c2  84c0                 TEST AL,AL
004057c4  7518                 JNZ 0x004057de
004057c6  8b11                 MOV EDX,dword ptr [ECX]
004057c8  b801000000           MOV EAX,0x1
004057cd  50                   PUSH EAX
004057ce  884148               MOV byte ptr [ECX + 0x48],AL
004057d1  88417a               MOV byte ptr [ECX + 0x7a],AL
004057d4  c6417900             MOV byte ptr [ECX + 0x79],0x0
004057d8  884178               MOV byte ptr [ECX + 0x78],AL
004057db  ff5210               CALL dword ptr [EDX + 0x10]
004057de  c3                   RET
; undefined 1 bytes at 004057df

; ==== FUNCTION FUN_004057e0 entry=004057e0 sig=undefined4 * __thiscall FUN_004057e0(void * this, char * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
004057e0  6aff                 PUSH -0x1
004057e2  68d9c74000           PUSH 0x40c7d9
004057e7  64a100000000         MOV EAX,FS:[0x0]
004057ed  50                   PUSH EAX
004057ee  64892500000000       MOV dword ptr FS:[0x0],ESP
004057f5  51                   PUSH ECX
004057f6  53                   PUSH EBX
004057f7  55                   PUSH EBP
004057f8  56                   PUSH ESI
004057f9  8bf1                 MOV ESI,ECX
004057fb  57                   PUSH EDI
004057fc  89742410             MOV dword ptr [ESP + 0x10],ESI
00405800  8d7e4c               LEA EDI,[ESI + 0x4c]
00405803  8bcf                 MOV ECX,EDI
00405805  e896b9ffff           CALL 0x004011a0
0040580a  33db                 XOR EBX,EBX
0040580c  8d8e90000000         LEA ECX,[ESI + 0x90]
00405812  895c241c             MOV dword ptr [ESP + 0x1c],EBX
00405816  e885b9ffff           CALL 0x004011a0
0040581b  8b2d94d14000         MOV EBP,dword ptr [0x0040d194]
00405821  53                   PUSH EBX
00405822  c644242001           MOV byte ptr [ESP + 0x20],0x1
00405827  ffd5                 CALL EBP
00405829  6a01                 PUSH 0x1
0040582b  89869c000000         MOV dword ptr [ESI + 0x9c],EAX
00405831  ffd5                 CALL EBP
00405833  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
00405837  8b542438             MOV EDX,dword ptr [ESP + 0x38]
0040583b  8986a0000000         MOV dword ptr [ESI + 0xa0],EAX
00405841  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00405845  894618               MOV dword ptr [ESI + 0x18],EAX
00405848  8b442424             MOV EAX,dword ptr [ESP + 0x24]
0040584c  3bc3                 CMP EAX,EBX
0040584e  c706fcd14000         MOV dword ptr [ESI],0x40d1fc
00405854  894e1c               MOV dword ptr [ESI + 0x1c],ECX
00405857  89567c               MOV dword ptr [ESI + 0x7c],EDX
0040585a  7509                 JNZ 0x00405865
0040585c  8bcf                 MOV ECX,EDI
0040585e  e89db7ffff           CALL 0x00401000
00405863  eb0a                 JMP 0x0040586f
00405865  53                   PUSH EBX
00405866  53                   PUSH EBX
00405867  50                   PUSH EAX
00405868  8bcf                 MOV ECX,EDI
0040586a  e881b8ffff           CALL 0x004010f0
0040586f  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00405873  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00405877  894628               MOV dword ptr [ESI + 0x28],EAX
0040587a  83c8ff               OR EAX,0xffffffff
0040587d  894624               MOV dword ptr [ESI + 0x24],EAX
00405880  894620               MOV dword ptr [ESI + 0x20],EAX
00405883  895e04               MOV dword ptr [ESI + 0x4],EBX
00405886  895e08               MOV dword ptr [ESI + 0x8],EBX
00405889  895e14               MOV dword ptr [ESI + 0x14],EBX
0040588c  895e10               MOV dword ptr [ESI + 0x10],EBX
0040588f  895e0c               MOV dword ptr [ESI + 0xc],EBX
00405892  895e44               MOV dword ptr [ESI + 0x44],EBX
00405895  895e40               MOV dword ptr [ESI + 0x40],EBX
00405898  894e2c               MOV dword ptr [ESI + 0x2c],ECX
0040589b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040589f  885e48               MOV byte ptr [ESI + 0x48],BL
004058a2  8bc6                 MOV EAX,ESI
004058a4  5f                   POP EDI
004058a5  5e                   POP ESI
004058a6  5d                   POP EBP
004058a7  5b                   POP EBX
004058a8  64890d00000000       MOV dword ptr FS:[0x0],ECX
004058af  83c410               ADD ESP,0x10
004058b2  c21800               RET 0x18
; undefined 11 bytes at 004058b5

; ==== FUNCTION FUN_004058c0 entry=004058c0 sig=undefined __fastcall FUN_004058c0(int * param_1)
004058c0  6aff                 PUSH -0x1
004058c2  6809c84000           PUSH 0x40c809
004058c7  64a100000000         MOV EAX,FS:[0x0]
004058cd  50                   PUSH EAX
004058ce  64892500000000       MOV dword ptr FS:[0x0],ESP
004058d5  51                   PUSH ECX
004058d6  53                   PUSH EBX
004058d7  56                   PUSH ESI
004058d8  8bf1                 MOV ESI,ECX
004058da  89742408             MOV dword ptr [ESP + 0x8],ESI
004058de  c706fcd14000         MOV dword ptr [ESI],0x40d1fc
004058e4  8b4664               MOV EAX,dword ptr [ESI + 0x64]
004058e7  33db                 XOR EBX,EBX
004058e9  3bc3                 CMP EAX,EBX
004058eb  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
004058f3  7409                 JZ 0x004058fe
004058f5  8b08                 MOV ECX,dword ptr [EAX]
004058f7  50                   PUSH EAX
004058f8  ff5108               CALL dword ptr [ECX + 0x8]
004058fb  895e64               MOV dword ptr [ESI + 0x64],EBX
004058fe  8b4668               MOV EAX,dword ptr [ESI + 0x68]
00405901  3bc3                 CMP EAX,EBX
00405903  7409                 JZ 0x0040590e
00405905  8b10                 MOV EDX,dword ptr [EAX]
00405907  50                   PUSH EAX
00405908  ff5208               CALL dword ptr [EDX + 0x8]
0040590b  895e68               MOV dword ptr [ESI + 0x68],EBX
0040590e  8b4670               MOV EAX,dword ptr [ESI + 0x70]
00405911  3bc3                 CMP EAX,EBX
00405913  7409                 JZ 0x0040591e
00405915  8b08                 MOV ECX,dword ptr [EAX]
00405917  50                   PUSH EAX
00405918  ff5108               CALL dword ptr [ECX + 0x8]
0040591b  895e70               MOV dword ptr [ESI + 0x70],EBX
0040591e  e8f3000000           CALL 0x00405a16
00405923  8b16                 MOV EDX,dword ptr [ESI]
00405925  8bce                 MOV ECX,ESI
00405927  ff521c               CALL dword ptr [EDX + 0x1c]
0040592a  8d8e90000000         LEA ECX,[ESI + 0x90]
00405930  885c2414             MOV byte ptr [ESP + 0x14],BL
00405934  e877b8ffff           CALL 0x004011b0
00405939  8d4e4c               LEA ECX,[ESI + 0x4c]
0040593c  c7442414ffffffff     MOV dword ptr [ESP + 0x14],0xffffffff
00405944  e867b8ffff           CALL 0x004011b0
00405949  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040594d  5e                   POP ESI
0040594e  5b                   POP EBX
0040594f  64890d00000000       MOV dword ptr FS:[0x0],ECX
00405956  83c410               ADD ESP,0x10
00405959  c3                   RET
; undefined 6 bytes at 0040595a

; ==== FUNCTION FUN_00405960 entry=00405960 sig=int * __thiscall FUN_00405960(void * this, byte param_1)
00405960  56                   PUSH ESI
00405961  8bf1                 MOV ESI,ECX
00405963  e858ffffff           CALL 0x004058c0
00405968  f644240801           TEST byte ptr [ESP + 0x8],0x1
0040596d  7409                 JZ 0x00405978
0040596f  56                   PUSH ESI
00405970  e8ad000000           CALL 0x00405a22
00405975  83c404               ADD ESP,0x4
00405978  8bc6                 MOV EAX,ESI
0040597a  5e                   POP ESI
0040597b  c20400               RET 0x4
; undefined 2 bytes at 0040597e

; ==== FUNCTION FUN_00405980 entry=00405980 sig=bool __cdecl FUN_00405980(LPCSTR param_1, char * param_2, uint param_3)
00405980  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405984  53                   PUSH EBX
00405985  56                   PUSH ESI
00405986  68f4f24000           PUSH 0x40f2f4
0040598b  50                   PUSH EAX
0040598c  32db                 XOR BL,BL
0040598e  e8bc080000           CALL 0x0040624f
00405993  8bf0                 MOV ESI,EAX
00405995  83c408               ADD ESP,0x8
00405998  85f6                 TEST ESI,ESI
0040599a  7420                 JZ 0x004059bc
0040599c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004059a0  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004059a4  56                   PUSH ESI
004059a5  6a01                 PUSH 0x1
004059a7  51                   PUSH ECX
004059a8  52                   PUSH EDX
004059a9  e860090000           CALL 0x0040630e
004059ae  85c0                 TEST EAX,EAX
004059b0  56                   PUSH ESI
004059b1  0f97c3               SETA BL
004059b4  e8f9050000           CALL 0x00405fb2
004059b9  83c414               ADD ESP,0x14
004059bc  8ac3                 MOV AL,BL
004059be  5e                   POP ESI
004059bf  5b                   POP EBX
004059c0  c3                   RET
; undefined 15 bytes at 004059c1

; ==== FUNCTION FUN_004059d0 entry=004059d0 sig=undefined4 __cdecl FUN_004059d0(LPCSTR param_1)
004059d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004059d4  81ec18010000         SUB ESP,0x118
004059da  8d442400             LEA EAX,[ESP]
004059de  56                   PUSH ESI
004059df  50                   PUSH EAX
004059e0  51                   PUSH ECX
004059e1  33f6                 XOR ESI,ESI
004059e3  e8820a0000           CALL 0x0040646a
004059e8  83c408               ADD ESP,0x8
004059eb  83f8ff               CMP EAX,-0x1
004059ee  740d                 JZ 0x004059fd
004059f0  8b742414             MOV ESI,dword ptr [ESP + 0x14]
004059f4  50                   PUSH EAX
004059f5  e83a0b0000           CALL 0x00406534
004059fa  83c404               ADD ESP,0x4
004059fd  8bc6                 MOV EAX,ESI
004059ff  5e                   POP ESI
00405a00  81c418010000         ADD ESP,0x118
00405a06  c3                   RET
; undefined 9 bytes at 00405a07

; ==== FUNCTION DDRAW.DLL::DirectDrawCreate entry=00405a10 sig=undefined DirectDrawCreate(void)
00405a10  ff2500d04000         JMP dword ptr [0x0040d000]

; ==== FUNCTION HORSEHOOK.DLL::UnhookHorse entry=00405a16 sig=undefined UnhookHorse(void)
00405a16  ff2534d04000         JMP dword ptr [0x0040d034]

; ==== FUNCTION HORSEHOOK.DLL::HookHorse entry=00405a1c sig=undefined HookHorse(void)
00405a1c  ff2538d04000         JMP dword ptr [0x0040d038]

; ==== FUNCTION FUN_00405a22 entry=00405a22 sig=undefined __cdecl FUN_00405a22(LPVOID param_1)
00405a22  ff742404             PUSH dword ptr [ESP + 0x4]
00405a26  e8b4080000           CALL 0x004062df
00405a2b  59                   POP ECX
00405a2c  c3                   RET

; ==== FUNCTION operator_new entry=00405a2d sig=void * __cdecl operator_new(uint param_1)
00405a2d  6a01                 PUSH 0x1
00405a2f  ff742408             PUSH dword ptr [ESP + 0x8]
00405a33  e8d0090000           CALL 0x00406408
00405a38  59                   POP ECX
00405a39  59                   POP ECX
00405a3a  c3                   RET

; ==== FUNCTION FUN_00405a3b entry=00405a3b sig=int __cdecl FUN_00405a3b(undefined1 * param_1, byte * param_2, undefined4 * param_3)
00405a3b  55                   PUSH EBP
00405a3c  8bec                 MOV EBP,ESP
00405a3e  83ec20               SUB ESP,0x20
00405a41  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405a44  56                   PUSH ESI
00405a45  ff7510               PUSH dword ptr [EBP + 0x10]
00405a48  8945e8               MOV dword ptr [EBP + -0x18],EAX
00405a4b  8945e0               MOV dword ptr [EBP + -0x20],EAX
00405a4e  8d45e0               LEA EAX,[EBP + -0x20]
00405a51  ff750c               PUSH dword ptr [EBP + 0xc]
00405a54  c745ec42000000       MOV dword ptr [EBP + -0x14],0x42
00405a5b  c745e4ffffff7f       MOV dword ptr [EBP + -0x1c],0x7fffffff
00405a62  50                   PUSH EAX
00405a63  e8a30d0000           CALL 0x0040680b
00405a68  83c40c               ADD ESP,0xc
00405a6b  ff4de4               DEC dword ptr [EBP + -0x1c]
00405a6e  8bf0                 MOV ESI,EAX
00405a70  7808                 JS 0x00405a7a
00405a72  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00405a75  802000               AND byte ptr [EAX],0x0
00405a78  eb0d                 JMP 0x00405a87
00405a7a  8d45e0               LEA EAX,[EBP + -0x20]
00405a7d  50                   PUSH EAX
00405a7e  6a00                 PUSH 0x0
00405a80  e8710c0000           CALL 0x004066f6
00405a85  59                   POP ECX
00405a86  59                   POP ECX
00405a87  8bc6                 MOV EAX,ESI
00405a89  5e                   POP ESI
00405a8a  c9                   LEAVE
00405a8b  c3                   RET

; ==== FUNCTION FUN_00405a8c entry=00405a8c sig=undefined __stdcall FUN_00405a8c(undefined * UNRECOVERED_JUMPTABLE)
00405a8c  55                   PUSH EBP
00405a8d  8bec                 MOV EBP,ESP
00405a8f  51                   PUSH ECX
00405a90  53                   PUSH EBX
00405a91  56                   PUSH ESI
00405a92  57                   PUSH EDI
00405a93  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405a96  83c00c               ADD EAX,0xc
00405a99  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405a9c  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
00405aa3  8b03                 MOV EAX,dword ptr [EBX]
00405aa5  64a300000000         MOV FS:[0x0],EAX
00405aab  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405aae  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00405ab1  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
00405ab4  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
00405ab7  ffe0                 JMP EAX

; ==== FUNCTION FUN_00405ab9 entry=00405ab9 sig=undefined __stdcall FUN_00405ab9(void)
00405ab9  5f                   POP EDI
00405aba  5e                   POP ESI
00405abb  5b                   POP EBX
00405abc  c9                   LEAVE
00405abd  c20800               RET 0x8

; ==== FUNCTION FUN_00405ac0 entry=00405ac0 sig=undefined __stdcall FUN_00405ac0(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
00405ac0  58                   POP EAX
00405ac1  59                   POP ECX
00405ac2  870424               XCHG dword ptr [ESP],EAX
00405ac5  ffe0                 JMP EAX

; ==== FUNCTION FUN_00405ac7 entry=00405ac7 sig=undefined __stdcall FUN_00405ac7(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
00405ac7  58                   POP EAX
00405ac8  59                   POP ECX
00405ac9  870424               XCHG dword ptr [ESP],EAX
00405acc  ffe0                 JMP EAX

; ==== FUNCTION FUN_00405ace entry=00405ace sig=undefined __stdcall FUN_00405ace(PVOID param_1, PEXCEPTION_RECORD param_2)
00405ace  55                   PUSH EBP
00405acf  8bec                 MOV EBP,ESP
00405ad1  51                   PUSH ECX
00405ad2  51                   PUSH ECX
00405ad3  53                   PUSH EBX
00405ad4  56                   PUSH ESI
00405ad5  57                   PUSH EDI
00405ad6  64a100000000         MOV EAX,FS:[0x0]
00405adc  8945f8               MOV dword ptr [EBP + -0x8],EAX
00405adf  c745fcf65a4000       MOV dword ptr [EBP + -0x4],0x405af6
00405ae6  6a00                 PUSH 0x0
00405ae8  ff750c               PUSH dword ptr [EBP + 0xc]
00405aeb  ff75fc               PUSH dword ptr [EBP + -0x4]
00405aee  ff7508               PUSH dword ptr [EBP + 0x8]
00405af1  e87a6a0000           CALL 0x0040c570
00405af6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405af9  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00405afc  24fd                 AND AL,0xfd
00405afe  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00405b01  894104               MOV dword ptr [ECX + 0x4],EAX
00405b04  64a100000000         MOV EAX,FS:[0x0]
00405b0a  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
00405b0d  8903                 MOV dword ptr [EBX],EAX
00405b0f  64891d00000000       MOV dword ptr FS:[0x0],EBX
00405b16  5f                   POP EDI
00405b17  5e                   POP ESI
00405b18  5b                   POP EBX
00405b19  c9                   LEAVE
00405b1a  c20800               RET 0x8

; ==== FUNCTION FUN_00405b1d entry=00405b1d sig=undefined4 __cdecl FUN_00405b1d(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
00405b1d  55                   PUSH EBP
00405b1e  8bec                 MOV EBP,ESP
00405b20  83ec04               SUB ESP,0x4
00405b23  53                   PUSH EBX
00405b24  56                   PUSH ESI
00405b25  57                   PUSH EDI
00405b26  fc                   CLD
00405b27  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405b2a  33c0                 XOR EAX,EAX
00405b2c  50                   PUSH EAX
00405b2d  50                   PUSH EAX
00405b2e  50                   PUSH EAX
00405b2f  ff75fc               PUSH dword ptr [EBP + -0x4]
00405b32  ff7514               PUSH dword ptr [EBP + 0x14]
00405b35  ff7510               PUSH dword ptr [EBP + 0x10]
00405b38  ff750c               PUSH dword ptr [EBP + 0xc]
00405b3b  ff7508               PUSH dword ptr [EBP + 0x8]
00405b3e  e819190000           CALL 0x0040745c
00405b43  83c420               ADD ESP,0x20
00405b46  894514               MOV dword ptr [EBP + 0x14],EAX
00405b49  5f                   POP EDI
00405b4a  5e                   POP ESI
00405b4b  5b                   POP EBX
00405b4c  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00405b4f  8be5                 MOV ESP,EBP
00405b51  5d                   POP EBP
00405b52  c3                   RET

; ==== FUNCTION FUN_00405b53 entry=00405b53 sig=undefined4 __cdecl FUN_00405b53(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
00405b53  55                   PUSH EBP
00405b54  8bec                 MOV EBP,ESP
00405b56  83ec14               SUB ESP,0x14
00405b59  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405b5c  8365ec00             AND dword ptr [EBP + -0x14],0x0
00405b60  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00405b63  8945f4               MOV dword ptr [EBP + -0xc],EAX
00405b66  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00405b69  c745f0a75b4000       MOV dword ptr [EBP + -0x10],0x405ba7
00405b70  40                   INC EAX
00405b71  894df8               MOV dword ptr [EBP + -0x8],ECX
00405b74  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405b77  64a100000000         MOV EAX,FS:[0x0]
00405b7d  8945ec               MOV dword ptr [EBP + -0x14],EAX
00405b80  8d85ecffffff         LEA EAX,[EBP + 0xffffffec]
00405b86  64a300000000         MOV FS:[0x0],EAX
00405b8c  ff7518               PUSH dword ptr [EBP + 0x18]
00405b8f  51                   PUSH ECX
00405b90  ff7510               PUSH dword ptr [EBP + 0x10]
00405b93  e8c8200000           CALL 0x00407c60
00405b98  8bc8                 MOV ECX,EAX
00405b9a  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00405b9d  64a300000000         MOV FS:[0x0],EAX
00405ba3  8bc1                 MOV EAX,ECX
00405ba5  c9                   LEAVE
00405ba6  c3                   RET

; ==== FUNCTION FUN_00405ba7 entry=00405ba7 sig=undefined __cdecl FUN_00405ba7(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
00405ba7  55                   PUSH EBP
00405ba8  8bec                 MOV EBP,ESP
00405baa  fc                   CLD
00405bab  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405bae  6a00                 PUSH 0x0
00405bb0  50                   PUSH EAX
00405bb1  ff7010               PUSH dword ptr [EAX + 0x10]
00405bb4  ff7008               PUSH dword ptr [EAX + 0x8]
00405bb7  6a00                 PUSH 0x0
00405bb9  ff7510               PUSH dword ptr [EBP + 0x10]
00405bbc  ff700c               PUSH dword ptr [EAX + 0xc]
00405bbf  ff7508               PUSH dword ptr [EBP + 0x8]
00405bc2  e895180000           CALL 0x0040745c
00405bc7  83c420               ADD ESP,0x20
00405bca  5d                   POP EBP
00405bcb  c3                   RET

; ==== FUNCTION FUN_00405bcc entry=00405bcc sig=undefined4 __cdecl FUN_00405bcc(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
00405bcc  55                   PUSH EBP
00405bcd  8bec                 MOV EBP,ESP
00405bcf  83ec34               SUB ESP,0x34
00405bd2  53                   PUSH EBX
00405bd3  56                   PUSH ESI
00405bd4  57                   PUSH EDI
00405bd5  8365d800             AND dword ptr [EBP + -0x28],0x0
00405bd9  c745dc805c4000       MOV dword ptr [EBP + -0x24],0x405c80
00405be0  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00405be3  8945e0               MOV dword ptr [EBP + -0x20],EAX
00405be6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405be9  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00405bec  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00405bef  8945e8               MOV dword ptr [EBP + -0x18],EAX
00405bf2  8b4520               MOV EAX,dword ptr [EBP + 0x20]
00405bf5  8945ec               MOV dword ptr [EBP + -0x14],EAX
00405bf8  8365f000             AND dword ptr [EBP + -0x10],0x0
00405bfc  8365f400             AND dword ptr [EBP + -0xc],0x0
00405c00  8365f800             AND dword ptr [EBP + -0x8],0x0
00405c04  8365fc00             AND dword ptr [EBP + -0x4],0x0
00405c08  c745f0525c4000       MOV dword ptr [EBP + -0x10],0x405c52
00405c0f  8965f4               MOV dword ptr [EBP + -0xc],ESP
00405c12  896df8               MOV dword ptr [EBP + -0x8],EBP
00405c15  64a100000000         MOV EAX,FS:[0x0]
00405c1b  8945d8               MOV dword ptr [EBP + -0x28],EAX
00405c1e  8d85d8ffffff         LEA EAX,[EBP + 0xffffffd8]
00405c24  64a300000000         MOV FS:[0x0],EAX
00405c2a  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
00405c31  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405c34  8945d0               MOV dword ptr [EBP + -0x30],EAX
00405c37  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00405c3a  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00405c3d  8d45d0               LEA EAX,[EBP + -0x30]
00405c40  50                   PUSH EAX
00405c41  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405c44  ff30                 PUSH dword ptr [EAX]
00405c46  ff1554fd4000         CALL dword ptr [0x0040fd54]
00405c4c  59                   POP ECX
00405c4d  59                   POP ECX
00405c4e  8365cc00             AND dword ptr [EBP + -0x34],0x0
00405c52  837dfc00             CMP dword ptr [EBP + -0x4],0x0
00405c56  7417                 JZ 0x00405c6f
00405c58  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
00405c5f  8b03                 MOV EAX,dword ptr [EBX]
00405c61  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
00405c64  8903                 MOV dword ptr [EBX],EAX
00405c66  64891d00000000       MOV dword ptr FS:[0x0],EBX
00405c6d  eb09                 JMP 0x00405c78
00405c6f  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
00405c72  64a300000000         MOV FS:[0x0],EAX
00405c78  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00405c7b  5f                   POP EDI
00405c7c  5e                   POP ESI
00405c7d  5b                   POP EBX
00405c7e  c9                   LEAVE
00405c7f  c3                   RET

; ==== FUNCTION FUN_00405c80 entry=00405c80 sig=undefined4 __cdecl FUN_00405c80(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
00405c80  55                   PUSH EBP
00405c81  8bec                 MOV EBP,ESP
00405c83  53                   PUSH EBX
00405c84  56                   PUSH ESI
00405c85  57                   PUSH EDI
00405c86  fc                   CLD
00405c87  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405c8a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00405c8d  83e066               AND EAX,0x66
00405c90  85c0                 TEST EAX,EAX
00405c92  740f                 JZ 0x00405ca3
00405c94  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405c97  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
00405c9e  6a01                 PUSH 0x1
00405ca0  58                   POP EAX
00405ca1  eb4d                 JMP 0x00405cf0
00405ca3  6a01                 PUSH 0x1
00405ca5  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405ca8  ff7014               PUSH dword ptr [EAX + 0x14]
00405cab  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405cae  ff7010               PUSH dword ptr [EAX + 0x10]
00405cb1  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405cb4  ff7008               PUSH dword ptr [EAX + 0x8]
00405cb7  6a00                 PUSH 0x0
00405cb9  ff7510               PUSH dword ptr [EBP + 0x10]
00405cbc  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405cbf  ff700c               PUSH dword ptr [EAX + 0xc]
00405cc2  ff7508               PUSH dword ptr [EBP + 0x8]
00405cc5  e892170000           CALL 0x0040745c
00405cca  83c420               ADD ESP,0x20
00405ccd  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405cd0  83782400             CMP dword ptr [EAX + 0x24],0x0
00405cd4  750b                 JNZ 0x00405ce1
00405cd6  ff7508               PUSH dword ptr [EBP + 0x8]
00405cd9  ff750c               PUSH dword ptr [EBP + 0xc]
00405cdc  e8edfdffff           CALL 0x00405ace
00405ce1  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00405ce4  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
00405ce7  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
00405cea  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_00405ced entry=00405ced sig=undefined4 __stdcall FUN_00405ced(void)
00405ced  6a01                 PUSH 0x1
00405cef  58                   POP EAX
00405cf0  5f                   POP EDI
00405cf1  5e                   POP ESI
00405cf2  5b                   POP EBX
00405cf3  5d                   POP EBP
00405cf4  c3                   RET

; ==== FUNCTION FUN_00405cf5 entry=00405cf5 sig=int __cdecl FUN_00405cf5(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
00405cf5  55                   PUSH EBP
00405cf6  8bec                 MOV EBP,ESP
00405cf8  51                   PUSH ECX
00405cf9  53                   PUSH EBX
00405cfa  56                   PUSH ESI
00405cfb  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00405cff  57                   PUSH EDI
00405d00  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00405d03  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00405d06  8b5f10               MOV EBX,dword ptr [EDI + 0x10]
00405d09  8bc6                 MOV EAX,ESI
00405d0b  897508               MOV dword ptr [EBP + 0x8],ESI
00405d0e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405d11  7c39                 JL 0x00405d4c
00405d13  83feff               CMP ESI,-0x1
00405d16  7505                 JNZ 0x00405d1d
00405d18  e8e51f0000           CALL 0x00407d02
00405d1d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00405d20  4e                   DEC ESI
00405d21  8d04b6               LEA EAX,[ESI + ESI*0x4]
00405d24  394c8304             CMP dword ptr [EBX + EAX*0x4 + 0x4],ECX
00405d28  8d0483               LEA EAX,[EBX + EAX*0x4]
00405d2b  7d05                 JGE 0x00405d32
00405d2d  3b4808               CMP ECX,dword ptr [EAX + 0x8]
00405d30  7e05                 JLE 0x00405d37
00405d32  83feff               CMP ESI,-0x1
00405d35  750c                 JNZ 0x00405d43
00405d37  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405d3a  ff4d0c               DEC dword ptr [EBP + 0xc]
00405d3d  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405d40  897508               MOV dword ptr [EBP + 0x8],ESI
00405d43  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00405d47  7dca                 JGE 0x00405d13
00405d49  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00405d4c  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00405d4f  46                   INC ESI
00405d50  8931                 MOV dword ptr [ECX],ESI
00405d52  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00405d55  8901                 MOV dword ptr [ECX],EAX
00405d57  3b470c               CMP EAX,dword ptr [EDI + 0xc]
00405d5a  7704                 JA 0x00405d60
00405d5c  3bf0                 CMP ESI,EAX
00405d5e  7605                 JBE 0x00405d65
00405d60  e89d1f0000           CALL 0x00407d02
00405d65  8d04b6               LEA EAX,[ESI + ESI*0x4]
00405d68  5f                   POP EDI
00405d69  5e                   POP ESI
00405d6a  8d0483               LEA EAX,[EBX + EAX*0x4]
00405d6d  5b                   POP EBX
00405d6e  c9                   LEAVE
00405d6f  c3                   RET

; ==== FUNCTION __global_unwind2 entry=00405d70 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00405d70  55                   PUSH EBP
00405d71  8bec                 MOV EBP,ESP
00405d73  53                   PUSH EBX
00405d74  56                   PUSH ESI
00405d75  57                   PUSH EDI
00405d76  55                   PUSH EBP
00405d77  6a00                 PUSH 0x0
00405d79  6a00                 PUSH 0x0
00405d7b  68885d4000           PUSH 0x405d88
00405d80  ff7508               PUSH dword ptr [EBP + 0x8]
00405d83  e8e8670000           CALL 0x0040c570
00405d88  5d                   POP EBP
00405d89  5f                   POP EDI
00405d8a  5e                   POP ESI
00405d8b  5b                   POP EBX
00405d8c  8be5                 MOV ESP,EBP
00405d8e  5d                   POP EBP
00405d8f  c3                   RET

; ==== FUNCTION FUN_00405d90 entry=00405d90 sig=undefined4 __cdecl FUN_00405d90(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00405d90  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405d94  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
00405d9b  b801000000           MOV EAX,0x1
00405da0  740f                 JZ 0x00405db1
00405da2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405da6  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00405daa  8902                 MOV dword ptr [EDX],EAX
00405dac  b803000000           MOV EAX,0x3
00405db1  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00405db2 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00405db2  53                   PUSH EBX
00405db3  56                   PUSH ESI
00405db4  57                   PUSH EDI
00405db5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00405db9  50                   PUSH EAX
00405dba  6afe                 PUSH -0x2
00405dbc  68905d4000           PUSH 0x405d90
00405dc1  64ff3500000000       PUSH dword ptr FS:[0x0]
00405dc8  64892500000000       MOV dword ptr FS:[0x0],ESP
00405dcf  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00405dd3  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00405dd6  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00405dd9  83feff               CMP ESI,-0x1
00405ddc  742e                 JZ 0x00405e0c
00405dde  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00405de2  7428                 JZ 0x00405e0c
00405de4  8d3476               LEA ESI,[ESI + ESI*0x2]
00405de7  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
00405dea  894c2408             MOV dword ptr [ESP + 0x8],ECX
00405dee  89480c               MOV dword ptr [EAX + 0xc],ECX
00405df1  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
00405df6  7512                 JNZ 0x00405e0a
00405df8  6801010000           PUSH 0x101
00405dfd  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00405e01  e840000000           CALL 0x00405e46
00405e06  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
00405e0a  ebc3                 JMP 0x00405dcf
00405e0c  648f0500000000       POP dword ptr FS:[0x0]
00405e13  83c40c               ADD ESP,0xc
00405e16  5f                   POP EDI
00405e17  5e                   POP ESI
00405e18  5b                   POP EBX
00405e19  c3                   RET

; ==== FUNCTION __abnormal_termination entry=00405e1a sig=int __cdecl __abnormal_termination(void)
00405e1a  33c0                 XOR EAX,EAX
00405e1c  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00405e23  817904905d4000       CMP dword ptr [ECX + 0x4],0x405d90
00405e2a  7510                 JNZ 0x00405e3c
00405e2c  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00405e2f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00405e32  395108               CMP dword ptr [ECX + 0x8],EDX
00405e35  7505                 JNZ 0x00405e3c
00405e37  b801000000           MOV EAX,0x1
00405e3c  c3                   RET

; ==== FUNCTION __NLG_Notify1 entry=00405e3d sig=undefined __fastcall __NLG_Notify1(undefined4 param_1)
00405e3d  53                   PUSH EBX
00405e3e  51                   PUSH ECX
00405e3f  bbf8f24000           MOV EBX,0x40f2f8
00405e44  eb0a                 JMP 0x00405e50

; ==== FUNCTION FUN_00405e46 entry=00405e46 sig=undefined __stdcall FUN_00405e46(void)
00405e46  53                   PUSH EBX
00405e47  51                   PUSH ECX
00405e48  bbf8f24000           MOV EBX,0x40f2f8
00405e4d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00405e50  894b08               MOV dword ptr [EBX + 0x8],ECX
00405e53  894304               MOV dword ptr [EBX + 0x4],EAX
00405e56  896b0c               MOV dword ptr [EBX + 0xc],EBP
00405e59  59                   POP ECX
00405e5a  5b                   POP EBX
00405e5b  c20400               RET 0x4

; ==== FUNCTION FUN_00405e5e entry=00405e5e sig=undefined __stdcall FUN_00405e5e(void)
00405e5e  a1f8124100           MOV EAX,[0x004112f8]
00405e63  85c0                 TEST EAX,EAX
00405e65  7402                 JZ 0x00405e69
00405e67  ffd0                 CALL EAX
00405e69  6818f04000           PUSH 0x40f018
00405e6e  6808f04000           PUSH 0x40f008
00405e73  e8ce000000           CALL 0x00405f46
00405e78  6804f04000           PUSH 0x40f004
00405e7d  6800f04000           PUSH 0x40f000
00405e82  e8bf000000           CALL 0x00405f46
00405e87  83c410               ADD ESP,0x10
00405e8a  c3                   RET

; ==== FUNCTION FUN_00405e8b entry=00405e8b sig=undefined __cdecl FUN_00405e8b(UINT param_1)
00405e8b  6a00                 PUSH 0x0
00405e8d  6a00                 PUSH 0x0
00405e8f  ff74240c             PUSH dword ptr [ESP + 0xc]
00405e93  e815000000           CALL 0x00405ead
00405e98  83c40c               ADD ESP,0xc
00405e9b  c3                   RET

; ==== FUNCTION __exit entry=00405e9c sig=noreturn void __cdecl __exit(int _Code)
00405e9c  6a00                 PUSH 0x0
00405e9e  6a01                 PUSH 0x1
00405ea0  ff74240c             PUSH dword ptr [ESP + 0xc]
00405ea4  e804000000           CALL 0x00405ead
00405ea9  83c40c               ADD ESP,0xc
00405eac  c3                   RET

; ==== FUNCTION FUN_00405ead entry=00405ead sig=undefined __cdecl FUN_00405ead(UINT param_1, int param_2, int param_3)
00405ead  57                   PUSH EDI
00405eae  6a01                 PUSH 0x1
00405eb0  5f                   POP EDI
00405eb1  393d0cfd4000         CMP dword ptr [0x0040fd0c],EDI
00405eb7  7511                 JNZ 0x00405eca
00405eb9  ff742408             PUSH dword ptr [ESP + 0x8]
00405ebd  ff15fcd04000         CALL dword ptr [0x0040d0fc]
00405ec3  50                   PUSH EAX
00405ec4  ff15f8d04000         CALL dword ptr [0x0040d0f8]
00405eca  837c240c00           CMP dword ptr [ESP + 0xc],0x0
00405ecf  53                   PUSH EBX
00405ed0  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00405ed4  893d08fd4000         MOV dword ptr [0x0040fd08],EDI
00405eda  881d04fd4000         MOV byte ptr [0x0040fd04],BL
00405ee0  753c                 JNZ 0x00405f1e
00405ee2  a1f4124100           MOV EAX,[0x004112f4]
00405ee7  85c0                 TEST EAX,EAX
00405ee9  7422                 JZ 0x00405f0d
00405eeb  8b0df0124100         MOV ECX,dword ptr [0x004112f0]
00405ef1  56                   PUSH ESI
00405ef2  8d71fc               LEA ESI,[ECX + -0x4]
00405ef5  3bf0                 CMP ESI,EAX
00405ef7  7213                 JC 0x00405f0c
00405ef9  8b06                 MOV EAX,dword ptr [ESI]
00405efb  85c0                 TEST EAX,EAX
00405efd  7402                 JZ 0x00405f01
00405eff  ffd0                 CALL EAX
00405f01  83ee04               SUB ESI,0x4
00405f04  3b35f4124100         CMP ESI,dword ptr [0x004112f4]
00405f0a  73ed                 JNC 0x00405ef9
00405f0c  5e                   POP ESI
00405f0d  6824f04000           PUSH 0x40f024
00405f12  681cf04000           PUSH 0x40f01c
00405f17  e82a000000           CALL 0x00405f46
00405f1c  59                   POP ECX
00405f1d  59                   POP ECX
00405f1e  6830f04000           PUSH 0x40f030
00405f23  6828f04000           PUSH 0x40f028
00405f28  e819000000           CALL 0x00405f46
00405f2d  59                   POP ECX
00405f2e  59                   POP ECX
00405f2f  85db                 TEST EBX,EBX
00405f31  5b                   POP EBX
00405f32  7510                 JNZ 0x00405f44
00405f34  ff742408             PUSH dword ptr [ESP + 0x8]
00405f38  893d0cfd4000         MOV dword ptr [0x0040fd0c],EDI
00405f3e  ff15f4d04000         CALL dword ptr [0x0040d0f4]
00405f44  5f                   POP EDI
00405f45  c3                   RET

; ==== FUNCTION FUN_00405f46 entry=00405f46 sig=undefined __cdecl FUN_00405f46(undefined4 * param_1, undefined4 * param_2)
00405f46  56                   PUSH ESI
00405f47  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405f4b  3b74240c             CMP ESI,dword ptr [ESP + 0xc]
00405f4f  730d                 JNC 0x00405f5e
00405f51  8b06                 MOV EAX,dword ptr [ESI]
00405f53  85c0                 TEST EAX,EAX
00405f55  7402                 JZ 0x00405f59
00405f57  ffd0                 CALL EAX
00405f59  83c604               ADD ESI,0x4
00405f5c  ebed                 JMP 0x00405f4b
00405f5e  5e                   POP ESI
00405f5f  c3                   RET

; ==== FUNCTION FUN_00405f60 entry=00405f60 sig=undefined __cdecl FUN_00405f60(undefined4 param_1)
00405f60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405f64  a308f34000           MOV [0x0040f308],EAX
00405f69  c3                   RET

; ==== FUNCTION FUN_00405f6a entry=00405f6a sig=uint __stdcall FUN_00405f6a(void)
00405f6a  a108f34000           MOV EAX,[0x0040f308]
00405f6f  69c0fd430300         IMUL EAX,EAX,0x343fd
00405f75  05c39e2600           ADD EAX,0x269ec3
00405f7a  a308f34000           MOV [0x0040f308],EAX
00405f7f  c1f810               SAR EAX,0x10
00405f82  25ff7f0000           AND EAX,0x7fff
00405f87  c3                   RET

; ==== FUNCTION FUN_00405f88 entry=00405f88 sig=undefined4 __cdecl FUN_00405f88(LPCSTR param_1)
00405f88  ff742404             PUSH dword ptr [ESP + 0x4]
00405f8c  ff1540d04000         CALL dword ptr [0x0040d040]
00405f92  85c0                 TEST EAX,EAX
00405f94  7508                 JNZ 0x00405f9e
00405f96  ff15b8d04000         CALL dword ptr [0x0040d0b8]
00405f9c  eb02                 JMP 0x00405fa0
00405f9e  33c0                 XOR EAX,EAX
00405fa0  85c0                 TEST EAX,EAX
00405fa2  740b                 JZ 0x00405faf
00405fa4  50                   PUSH EAX
00405fa5  e8ae1d0000           CALL 0x00407d58
00405faa  59                   POP ECX
00405fab  83c8ff               OR EAX,0xffffffff
00405fae  c3                   RET
00405faf  33c0                 XOR EAX,EAX
00405fb1  c3                   RET

; ==== FUNCTION FUN_00405fb2 entry=00405fb2 sig=undefined4 __cdecl FUN_00405fb2(FILE * param_1)
00405fb2  56                   PUSH ESI
00405fb3  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405fb7  57                   PUSH EDI
00405fb8  83cfff               OR EDI,0xffffffff
00405fbb  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405fbe  a840                 TEST AL,0x40
00405fc0  7405                 JZ 0x00405fc7
00405fc2  83c8ff               OR EAX,0xffffffff
00405fc5  eb3a                 JMP 0x00406001
00405fc7  a883                 TEST AL,0x83
00405fc9  7434                 JZ 0x00405fff
00405fcb  56                   PUSH ESI
00405fcc  e8071f0000           CALL 0x00407ed8
00405fd1  56                   PUSH ESI
00405fd2  8bf8                 MOV EDI,EAX
00405fd4  e8991e0000           CALL 0x00407e72
00405fd9  ff7610               PUSH dword ptr [ESI + 0x10]
00405fdc  e8de1d0000           CALL 0x00407dbf
00405fe1  83c40c               ADD ESP,0xc
00405fe4  85c0                 TEST EAX,EAX
00405fe6  7d05                 JGE 0x00405fed
00405fe8  83cfff               OR EDI,0xffffffff
00405feb  eb12                 JMP 0x00405fff
00405fed  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00405ff0  85c0                 TEST EAX,EAX
00405ff2  740b                 JZ 0x00405fff
00405ff4  50                   PUSH EAX
00405ff5  e8e5020000           CALL 0x004062df
00405ffa  83661c00             AND dword ptr [ESI + 0x1c],0x0
00405ffe  59                   POP ECX
00405fff  8bc7                 MOV EAX,EDI
00406001  83660c00             AND dword ptr [ESI + 0xc],0x0
00406005  5f                   POP EDI
00406006  5e                   POP ESI
00406007  c3                   RET

; ==== FUNCTION FUN_00406008 entry=00406008 sig=int __cdecl FUN_00406008(int * param_1, byte * param_2)
00406008  55                   PUSH EBP
00406009  8bec                 MOV EBP,ESP
0040600b  56                   PUSH ESI
0040600c  57                   PUSH EDI
0040600d  ff7508               PUSH dword ptr [EBP + 0x8]
00406010  e800100000           CALL 0x00407015
00406015  8bf0                 MOV ESI,EAX
00406017  8d4510               LEA EAX,[EBP + 0x10]
0040601a  50                   PUSH EAX
0040601b  ff750c               PUSH dword ptr [EBP + 0xc]
0040601e  ff7508               PUSH dword ptr [EBP + 0x8]
00406021  e8e5070000           CALL 0x0040680b
00406026  ff7508               PUSH dword ptr [EBP + 0x8]
00406029  8bf8                 MOV EDI,EAX
0040602b  56                   PUSH ESI
0040602c  e871100000           CALL 0x004070a2
00406031  83c418               ADD ESP,0x18
00406034  8bc7                 MOV EAX,EDI
00406036  5f                   POP EDI
00406037  5e                   POP ESI
00406038  5d                   POP EBP
00406039  c3                   RET

; ==== FUNCTION FUN_0040603a entry=0040603a sig=int __thiscall FUN_0040603a(void * this, byte * param_1)
0040603a  53                   PUSH EBX
0040603b  55                   PUSH EBP
0040603c  56                   PUSH ESI
0040603d  57                   PUSH EDI
0040603e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00406042  833dacf7400001       CMP dword ptr [0x0040f7ac],0x1
00406049  7e0f                 JLE 0x0040605a
0040604b  0fb607               MOVZX EAX,byte ptr [EDI]
0040604e  6a08                 PUSH 0x8
00406050  50                   PUSH EAX
00406051  e842110000           CALL 0x00407198
00406056  59                   POP ECX
00406057  59                   POP ECX
00406058  eb0f                 JMP 0x00406069
0040605a  0fb607               MOVZX EAX,byte ptr [EDI]
0040605d  8b0da0f54000         MOV ECX,dword ptr [0x0040f5a0]
00406063  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
00406066  83e008               AND EAX,0x8
00406069  85c0                 TEST EAX,EAX
0040606b  7403                 JZ 0x00406070
0040606d  47                   INC EDI
0040606e  ebd2                 JMP 0x00406042
00406070  0fb637               MOVZX ESI,byte ptr [EDI]
00406073  47                   INC EDI
00406074  83fe2d               CMP ESI,0x2d
00406077  8bee                 MOV EBP,ESI
00406079  7405                 JZ 0x00406080
0040607b  83fe2b               CMP ESI,0x2b
0040607e  7504                 JNZ 0x00406084
00406080  0fb637               MOVZX ESI,byte ptr [EDI]
00406083  47                   INC EDI
00406084  33db                 XOR EBX,EBX
00406086  833dacf7400001       CMP dword ptr [0x0040f7ac],0x1
0040608d  7e0c                 JLE 0x0040609b
0040608f  6a04                 PUSH 0x4
00406091  56                   PUSH ESI
00406092  e801110000           CALL 0x00407198
00406097  59                   POP ECX
00406098  59                   POP ECX
00406099  eb0b                 JMP 0x004060a6
0040609b  a1a0f54000           MOV EAX,[0x0040f5a0]
004060a0  8a0470               MOV AL,byte ptr [EAX + ESI*0x2]
004060a3  83e004               AND EAX,0x4
004060a6  85c0                 TEST EAX,EAX
004060a8  740d                 JZ 0x004060b7
004060aa  8d049b               LEA EAX,[EBX + EBX*0x4]
004060ad  8d5c46d0             LEA EBX,[ESI + EAX*0x2 + -0x30]
004060b1  0fb637               MOVZX ESI,byte ptr [EDI]
004060b4  47                   INC EDI
004060b5  ebcf                 JMP 0x00406086
004060b7  83fd2d               CMP EBP,0x2d
004060ba  8bc3                 MOV EAX,EBX
004060bc  7502                 JNZ 0x004060c0
004060be  f7d8                 NEG EAX
004060c0  5f                   POP EDI
004060c1  5e                   POP ESI
004060c2  5d                   POP EBP
004060c3  5b                   POP EBX
004060c4  c3                   RET

; ==== FUNCTION FUN_004060c5 entry=004060c5 sig=undefined __thiscall FUN_004060c5(void * this, byte * param_1)
004060c5  ff742404             PUSH dword ptr [ESP + 0x4]
004060c9  e86cffffff           CALL 0x0040603a
004060ce  59                   POP ECX
004060cf  c3                   RET
004060d0  8d42ff               LEA EAX,[EDX + -0x1]
004060d3  5b                   POP EBX
004060d4  c3                   RET

; ==== FUNCTION FUN_004060d5 entry=004060d5 sig=uint * __stdcall FUN_004060d5(uint * param_1, char param_2)
004060d5  8da42400000000       LEA ESP,[ESP]
004060dc  8d642400             LEA ESP,[ESP]

; ==== FUNCTION _strchr entry=004060e0 sig=char * __cdecl _strchr(char * _Str, int _Val)
004060e0  33c0                 XOR EAX,EAX
004060e2  8a442408             MOV AL,byte ptr [ESP + 0x8]
004060e6  53                   PUSH EBX
004060e7  8bd8                 MOV EBX,EAX
004060e9  c1e008               SHL EAX,0x8
004060ec  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004060f0  f7c203000000         TEST EDX,0x3
004060f6  7413                 JZ 0x0040610b
004060f8  8a0a                 MOV CL,byte ptr [EDX]
004060fa  42                   INC EDX
004060fb  38d9                 CMP CL,BL
004060fd  74d1                 JZ 0x004060d0
004060ff  84c9                 TEST CL,CL
00406101  7451                 JZ 0x00406154
00406103  f7c203000000         TEST EDX,0x3
00406109  75ed                 JNZ 0x004060f8
0040610b  0bd8                 OR EBX,EAX
0040610d  57                   PUSH EDI
0040610e  8bc3                 MOV EAX,EBX
00406110  c1e310               SHL EBX,0x10
00406113  56                   PUSH ESI
00406114  0bd8                 OR EBX,EAX
00406116  8b0a                 MOV ECX,dword ptr [EDX]
00406118  bffffefe7e           MOV EDI,0x7efefeff
0040611d  8bc1                 MOV EAX,ECX
0040611f  8bf7                 MOV ESI,EDI
00406121  33cb                 XOR ECX,EBX
00406123  03f0                 ADD ESI,EAX
00406125  03f9                 ADD EDI,ECX
00406127  83f1ff               XOR ECX,0xffffffff
0040612a  83f0ff               XOR EAX,0xffffffff
0040612d  33cf                 XOR ECX,EDI
0040612f  33c6                 XOR EAX,ESI
00406131  83c204               ADD EDX,0x4
00406134  81e100010181         AND ECX,0x81010100
0040613a  751c                 JNZ 0x00406158
0040613c  2500010181           AND EAX,0x81010100
00406141  74d3                 JZ 0x00406116
00406143  2500010101           AND EAX,0x1010100
00406148  7508                 JNZ 0x00406152
0040614a  81e600000080         AND ESI,0x80000000
00406150  75c4                 JNZ 0x00406116
00406152  5e                   POP ESI
00406153  5f                   POP EDI
00406154  5b                   POP EBX
00406155  33c0                 XOR EAX,EAX
00406157  c3                   RET
00406158  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
0040615b  38d8                 CMP AL,BL
0040615d  7436                 JZ 0x00406195
0040615f  84c0                 TEST AL,AL
00406161  74ef                 JZ 0x00406152
00406163  38dc                 CMP AH,BL
00406165  7427                 JZ 0x0040618e
00406167  84e4                 TEST AH,AH
00406169  74e7                 JZ 0x00406152
0040616b  c1e810               SHR EAX,0x10
0040616e  38d8                 CMP AL,BL
00406170  7415                 JZ 0x00406187
00406172  84c0                 TEST AL,AL
00406174  74dc                 JZ 0x00406152
00406176  38dc                 CMP AH,BL
00406178  7406                 JZ 0x00406180
0040617a  84e4                 TEST AH,AH
0040617c  74d4                 JZ 0x00406152
0040617e  eb96                 JMP 0x00406116
00406180  5e                   POP ESI
00406181  5f                   POP EDI
00406182  8d42ff               LEA EAX,[EDX + -0x1]
00406185  5b                   POP EBX
00406186  c3                   RET
00406187  8d42fe               LEA EAX,[EDX + -0x2]
0040618a  5e                   POP ESI
0040618b  5f                   POP EDI
0040618c  5b                   POP EBX
0040618d  c3                   RET
0040618e  8d42fd               LEA EAX,[EDX + -0x3]
00406191  5e                   POP ESI
00406192  5f                   POP EDI
00406193  5b                   POP EBX
00406194  c3                   RET
00406195  8d42fc               LEA EAX,[EDX + -0x4]
00406198  5e                   POP ESI
00406199  5f                   POP EDI
0040619a  5b                   POP EBX
0040619b  c3                   RET
; undefined 4 bytes at 0040619c

; ==== FUNCTION _strncmp entry=004061a0 sig=int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
004061a0  55                   PUSH EBP
004061a1  8bec                 MOV EBP,ESP
004061a3  57                   PUSH EDI
004061a4  56                   PUSH ESI
004061a5  53                   PUSH EBX
004061a6  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
004061a9  e326                 JECXZ 0x004061d1
004061ab  8bd9                 MOV EBX,ECX
004061ad  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004061b0  8bf7                 MOV ESI,EDI
004061b2  33c0                 XOR EAX,EAX
004061b4  f2ae                 SCASB.REPNE ES:EDI
004061b6  f7d9                 NEG ECX
004061b8  03cb                 ADD ECX,EBX
004061ba  8bfe                 MOV EDI,ESI
004061bc  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004061bf  f3a6                 CMPSB.REPE ES:EDI,ESI
004061c1  8a46ff               MOV AL,byte ptr [ESI + -0x1]
004061c4  33c9                 XOR ECX,ECX
004061c6  3a47ff               CMP AL,byte ptr [EDI + -0x1]
004061c9  7704                 JA 0x004061cf
004061cb  7404                 JZ 0x004061d1
004061cd  49                   DEC ECX
004061ce  49                   DEC ECX
004061cf  f7d1                 NOT ECX
004061d1  8bc1                 MOV EAX,ECX
004061d3  5b                   POP EBX
004061d4  5e                   POP ESI
004061d5  5f                   POP EDI
004061d6  c9                   LEAVE
004061d7  c3                   RET

; ==== FUNCTION FUN_004061d8 entry=004061d8 sig=char * __cdecl FUN_004061d8(char * param_1, int param_2, undefined4 * param_3)
004061d8  55                   PUSH EBP
004061d9  8bec                 MOV EBP,ESP
004061db  837d0c00             CMP dword ptr [EBP + 0xc],0x0
004061df  53                   PUSH EBX
004061e0  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004061e3  57                   PUSH EDI
004061e4  8bfb                 MOV EDI,EBX
004061e6  7f04                 JG 0x004061ec
004061e8  33c0                 XOR EAX,EAX
004061ea  eb36                 JMP 0x00406222
004061ec  ff4d0c               DEC dword ptr [EBP + 0xc]
004061ef  56                   PUSH ESI
004061f0  742a                 JZ 0x0040621c
004061f2  8b7510               MOV ESI,dword ptr [EBP + 0x10]
004061f5  ff4e04               DEC dword ptr [ESI + 0x4]
004061f8  780a                 JS 0x00406204
004061fa  8b0e                 MOV ECX,dword ptr [ESI]
004061fc  0fb601               MOVZX EAX,byte ptr [ECX]
004061ff  41                   INC ECX
00406200  890e                 MOV dword ptr [ESI],ECX
00406202  eb07                 JMP 0x0040620b
00406204  56                   PUSH ESI
00406205  e8da1d0000           CALL 0x00407fe4
0040620a  59                   POP ECX
0040620b  83f8ff               CMP EAX,-0x1
0040620e  7416                 JZ 0x00406226
00406210  8807                 MOV byte ptr [EDI],AL
00406212  47                   INC EDI
00406213  3c0a                 CMP AL,0xa
00406215  7405                 JZ 0x0040621c
00406217  ff4d0c               DEC dword ptr [EBP + 0xc]
0040621a  75d9                 JNZ 0x004061f5
0040621c  802700               AND byte ptr [EDI],0x0
0040621f  8bc3                 MOV EAX,EBX
00406221  5e                   POP ESI
00406222  5f                   POP EDI
00406223  5b                   POP EBX
00406224  5d                   POP EBP
00406225  c3                   RET
00406226  3b7d08               CMP EDI,dword ptr [EBP + 0x8]
00406229  75f1                 JNZ 0x0040621c
0040622b  33db                 XOR EBX,EBX
0040622d  ebf0                 JMP 0x0040621f

; ==== FUNCTION FUN_0040622f entry=0040622f sig=undefined __cdecl FUN_0040622f(LPCSTR param_1, char * param_2, uint param_3)
0040622f  e8f91f0000           CALL 0x0040822d
00406234  85c0                 TEST EAX,EAX
00406236  7501                 JNZ 0x00406239
00406238  c3                   RET
00406239  50                   PUSH EAX
0040623a  ff742410             PUSH dword ptr [ESP + 0x10]
0040623e  ff742410             PUSH dword ptr [ESP + 0x10]
00406242  ff742410             PUSH dword ptr [ESP + 0x10]
00406246  e8721e0000           CALL 0x004080bd
0040624b  83c410               ADD ESP,0x10
0040624e  c3                   RET

; ==== FUNCTION FUN_0040624f entry=0040624f sig=undefined __cdecl FUN_0040624f(LPCSTR param_1, char * param_2)
0040624f  6a40                 PUSH 0x40
00406251  ff74240c             PUSH dword ptr [ESP + 0xc]
00406255  ff74240c             PUSH dword ptr [ESP + 0xc]
00406259  e8d1ffffff           CALL 0x0040622f
0040625e  83c40c               ADD ESP,0xc
00406261  c3                   RET

; ==== FUNCTION FUN_00406262 entry=00406262 sig=int * __cdecl FUN_00406262(int param_1, int param_2)
00406262  53                   PUSH EBX
00406263  56                   PUSH ESI
00406264  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00406268  57                   PUSH EDI
00406269  0faf742414           IMUL ESI,dword ptr [ESP + 0x14]
0040626e  83fee0               CMP ESI,-0x20
00406271  8bde                 MOV EBX,ESI
00406273  770d                 JA 0x00406282
00406275  85f6                 TEST ESI,ESI
00406277  7503                 JNZ 0x0040627c
00406279  6a01                 PUSH 0x1
0040627b  5e                   POP ESI
0040627c  83c60f               ADD ESI,0xf
0040627f  83e6f0               AND ESI,0xfffffff0
00406282  33ff                 XOR EDI,EDI
00406284  83fee0               CMP ESI,-0x20
00406287  772a                 JA 0x004062b3
00406289  3b1d34f94000         CMP EBX,dword ptr [0x0040f934]
0040628f  770d                 JA 0x0040629e
00406291  53                   PUSH EBX
00406292  e85c240000           CALL 0x004086f3
00406297  8bf8                 MOV EDI,EAX
00406299  59                   POP ECX
0040629a  85ff                 TEST EDI,EDI
0040629c  752b                 JNZ 0x004062c9
0040629e  56                   PUSH ESI
0040629f  6a08                 PUSH 0x8
004062a1  ff35bc024100         PUSH dword ptr [0x004102bc]
004062a7  ff1548d04000         CALL dword ptr [0x0040d048]
004062ad  8bf8                 MOV EDI,EAX
004062af  85ff                 TEST EDI,EDI
004062b1  7522                 JNZ 0x004062d5
004062b3  833d60fd400000       CMP dword ptr [0x0040fd60],0x0
004062ba  7419                 JZ 0x004062d5
004062bc  56                   PUSH ESI
004062bd  e846200000           CALL 0x00408308
004062c2  85c0                 TEST EAX,EAX
004062c4  59                   POP ECX
004062c5  7414                 JZ 0x004062db
004062c7  ebb9                 JMP 0x00406282
004062c9  53                   PUSH EBX
004062ca  6a00                 PUSH 0x0
004062cc  57                   PUSH EDI
004062cd  e8de1f0000           CALL 0x004082b0
004062d2  83c40c               ADD ESP,0xc
004062d5  8bc7                 MOV EAX,EDI
004062d7  5f                   POP EDI
004062d8  5e                   POP ESI
004062d9  5b                   POP EBX
004062da  c3                   RET
004062db  33c0                 XOR EAX,EAX
004062dd  ebf8                 JMP 0x004062d7

; ==== FUNCTION FUN_004062df entry=004062df sig=undefined __cdecl FUN_004062df(LPVOID param_1)
004062df  56                   PUSH ESI
004062e0  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004062e4  85f6                 TEST ESI,ESI
004062e6  7424                 JZ 0x0040630c
004062e8  56                   PUSH ESI
004062e9  e8af200000           CALL 0x0040839d
004062ee  59                   POP ECX
004062ef  85c0                 TEST EAX,EAX
004062f1  56                   PUSH ESI
004062f2  740a                 JZ 0x004062fe
004062f4  50                   PUSH EAX
004062f5  e8ce200000           CALL 0x004083c8
004062fa  59                   POP ECX
004062fb  59                   POP ECX
004062fc  5e                   POP ESI
004062fd  c3                   RET
004062fe  6a00                 PUSH 0x0
00406300  ff35bc024100         PUSH dword ptr [0x004102bc]
00406306  ff1544d04000         CALL dword ptr [0x0040d044]
0040630c  5e                   POP ESI
0040630d  c3                   RET

; ==== FUNCTION FUN_0040630e entry=0040630e sig=uint __cdecl FUN_0040630e(char * param_1, uint param_2, uint param_3, int * param_4)
0040630e  55                   PUSH EBP
0040630f  8bec                 MOV EBP,ESP
00406311  51                   PUSH ECX
00406312  53                   PUSH EBX
00406313  56                   PUSH ESI
00406314  57                   PUSH EDI
00406315  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00406318  0faf7d10             IMUL EDI,dword ptr [EBP + 0x10]
0040631c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040631f  8bcf                 MOV ECX,EDI
00406321  85ff                 TEST EDI,EDI
00406323  897dfc               MOV dword ptr [EBP + -0x4],EDI
00406326  894d08               MOV dword ptr [EBP + 0x8],ECX
00406329  7507                 JNZ 0x00406332
0040632b  33c0                 XOR EAX,EAX
0040632d  e9a9000000           JMP 0x004063db
00406332  8b7514               MOV ESI,dword ptr [EBP + 0x14]
00406335  66f7460c0c01         TEST word ptr [ESI + 0xc],0x10c
0040633b  7408                 JZ 0x00406345
0040633d  8b4618               MOV EAX,dword ptr [ESI + 0x18]
00406340  894514               MOV dword ptr [EBP + 0x14],EAX
00406343  eb0c                 JMP 0x00406351
00406345  c7451400100000       MOV dword ptr [EBP + 0x14],0x1000
0040634c  eb03                 JMP 0x00406351
0040634e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00406351  66f7460c0c01         TEST word ptr [ESI + 0xc],0x10c
00406357  742a                 JZ 0x00406383
00406359  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040635c  85c0                 TEST EAX,EAX
0040635e  7423                 JZ 0x00406383
00406360  3bc8                 CMP ECX,EAX
00406362  8bf9                 MOV EDI,ECX
00406364  7202                 JC 0x00406368
00406366  8bf8                 MOV EDI,EAX
00406368  57                   PUSH EDI
00406369  ff36                 PUSH dword ptr [ESI]
0040636b  53                   PUSH EBX
0040636c  e8df2c0000           CALL 0x00409050
00406371  297d08               SUB dword ptr [EBP + 0x8],EDI
00406374  297e04               SUB dword ptr [ESI + 0x4],EDI
00406377  013e                 ADD dword ptr [ESI],EDI
00406379  83c40c               ADD ESP,0xc
0040637c  03df                 ADD EBX,EDI
0040637e  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00406381  eb4b                 JMP 0x004063ce
00406383  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
00406386  722e                 JC 0x004063b6
00406388  837d1400             CMP dword ptr [EBP + 0x14],0x0
0040638c  8bc1                 MOV EAX,ECX
0040638e  7409                 JZ 0x00406399
00406390  33d2                 XOR EDX,EDX
00406392  f77514               DIV dword ptr [EBP + 0x14]
00406395  8bc1                 MOV EAX,ECX
00406397  2bc2                 SUB EAX,EDX
00406399  50                   PUSH EAX
0040639a  53                   PUSH EBX
0040639b  ff7610               PUSH dword ptr [ESI + 0x10]
0040639e  e8e22f0000           CALL 0x00409385
004063a3  83c40c               ADD ESP,0xc
004063a6  85c0                 TEST EAX,EAX
004063a8  7436                 JZ 0x004063e0
004063aa  83f8ff               CMP EAX,-0x1
004063ad  7437                 JZ 0x004063e6
004063af  294508               SUB dword ptr [EBP + 0x8],EAX
004063b2  03d8                 ADD EBX,EAX
004063b4  eb18                 JMP 0x004063ce
004063b6  56                   PUSH ESI
004063b7  e8281c0000           CALL 0x00407fe4
004063bc  83f8ff               CMP EAX,-0x1
004063bf  59                   POP ECX
004063c0  7428                 JZ 0x004063ea
004063c2  8803                 MOV byte ptr [EBX],AL
004063c4  8b4618               MOV EAX,dword ptr [ESI + 0x18]
004063c7  43                   INC EBX
004063c8  ff4d08               DEC dword ptr [EBP + 0x8]
004063cb  894514               MOV dword ptr [EBP + 0x14],EAX
004063ce  837d0800             CMP dword ptr [EBP + 0x8],0x0
004063d2  0f8576ffffff         JNZ 0x0040634e
004063d8  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004063db  5f                   POP EDI
004063dc  5e                   POP ESI
004063dd  5b                   POP EBX
004063de  c9                   LEAVE
004063df  c3                   RET
004063e0  834e0c10             OR dword ptr [ESI + 0xc],0x10
004063e4  eb04                 JMP 0x004063ea
004063e6  834e0c20             OR dword ptr [ESI + 0xc],0x20
004063ea  8bc7                 MOV EAX,EDI
004063ec  33d2                 XOR EDX,EDX
004063ee  2b4508               SUB EAX,dword ptr [EBP + 0x8]
004063f1  f7750c               DIV dword ptr [EBP + 0xc]
004063f4  ebe5                 JMP 0x004063db

; ==== FUNCTION _malloc entry=004063f6 sig=void * __cdecl _malloc(size_t _Size)
004063f6  ff3560fd4000         PUSH dword ptr [0x0040fd60]
004063fc  ff742408             PUSH dword ptr [ESP + 0x8]
00406400  e803000000           CALL 0x00406408
00406405  59                   POP ECX
00406406  59                   POP ECX
00406407  c3                   RET

; ==== FUNCTION __nh_malloc entry=00406408 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
00406408  837c2404e0           CMP dword ptr [ESP + 0x4],-0x20
0040640d  7722                 JA 0x00406431
0040640f  ff742404             PUSH dword ptr [ESP + 0x4]
00406413  e81c000000           CALL 0x00406434
00406418  85c0                 TEST EAX,EAX
0040641a  59                   POP ECX
0040641b  7516                 JNZ 0x00406433
0040641d  39442408             CMP dword ptr [ESP + 0x8],EAX
00406421  7410                 JZ 0x00406433
00406423  ff742404             PUSH dword ptr [ESP + 0x4]
00406427  e8dc1e0000           CALL 0x00408308
0040642c  85c0                 TEST EAX,EAX
0040642e  59                   POP ECX
0040642f  75de                 JNZ 0x0040640f
00406431  33c0                 XOR EAX,EAX
00406433  c3                   RET

; ==== FUNCTION FUN_00406434 entry=00406434 sig=undefined __cdecl FUN_00406434(uint * param_1)
00406434  56                   PUSH ESI
00406435  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00406439  3b3534f94000         CMP ESI,dword ptr [0x0040f934]
0040643f  770b                 JA 0x0040644c
00406441  56                   PUSH ESI
00406442  e8ac220000           CALL 0x004086f3
00406447  85c0                 TEST EAX,EAX
00406449  59                   POP ECX
0040644a  751c                 JNZ 0x00406468
0040644c  85f6                 TEST ESI,ESI
0040644e  7503                 JNZ 0x00406453
00406450  6a01                 PUSH 0x1
00406452  5e                   POP ESI
00406453  83c60f               ADD ESI,0xf
00406456  83e6f0               AND ESI,0xfffffff0
00406459  56                   PUSH ESI
0040645a  6a00                 PUSH 0x0
0040645c  ff35bc024100         PUSH dword ptr [0x004102bc]
00406462  ff1548d04000         CALL dword ptr [0x0040d048]
00406468  5e                   POP ESI
00406469  c3                   RET

; ==== FUNCTION FUN_0040646a entry=0040646a sig=HANDLE __cdecl FUN_0040646a(LPCSTR param_1, uint * param_2)
0040646a  55                   PUSH EBP
0040646b  8bec                 MOV EBP,ESP
0040646d  81ec40010000         SUB ESP,0x140
00406473  8d85c0feffff         LEA EAX,[EBP + 0xfffffec0]
00406479  57                   PUSH EDI
0040647a  50                   PUSH EAX
0040647b  ff7508               PUSH dword ptr [EBP + 0x8]
0040647e  ff150cd14000         CALL dword ptr [0x0040d10c]
00406484  8bf8                 MOV EDI,EAX
00406486  83ffff               CMP EDI,-0x1
00406489  753f                 JNZ 0x004064ca
0040648b  ff15b8d04000         CALL dword ptr [0x0040d0b8]
00406491  6a02                 PUSH 0x2
00406493  59                   POP ECX
00406494  3bc1                 CMP EAX,ECX
00406496  720f                 JC 0x004064a7
00406498  83f803               CMP EAX,0x3
0040649b  7625                 JBE 0x004064c2
0040649d  83f808               CMP EAX,0x8
004064a0  7414                 JZ 0x004064b6
004064a2  83f812               CMP EAX,0x12
004064a5  741b                 JZ 0x004064c2
004064a7  c705c4fc400016000000 MOV dword ptr [0x0040fcc4],0x16
004064b1  83c8ff               OR EAX,0xffffffff
004064b4  eb7b                 JMP 0x00406531
004064b6  c705c4fc40000c000000 MOV dword ptr [0x0040fcc4],0xc
004064c0  ebef                 JMP 0x004064b1
004064c2  890dc4fc4000         MOV dword ptr [0x0040fcc4],ECX
004064c8  ebe7                 JMP 0x004064b1
004064ca  8b85c0feffff         MOV EAX,dword ptr [EBP + 0xfffffec0]
004064d0  56                   PUSH ESI
004064d1  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004064d4  2d80000000           SUB EAX,0x80
004064d9  f7d8                 NEG EAX
004064db  1bc0                 SBB EAX,EAX
004064dd  2385c0feffff         AND EAX,dword ptr [EBP + 0xfffffec0]
004064e3  8906                 MOV dword ptr [ESI],EAX
004064e5  8d85c4feffff         LEA EAX,[EBP + 0xfffffec4]
004064eb  50                   PUSH EAX
004064ec  e862000000           CALL 0x00406553
004064f1  894604               MOV dword ptr [ESI + 0x4],EAX
004064f4  8d85ccfeffff         LEA EAX,[EBP + 0xfffffecc]
004064fa  50                   PUSH EAX
004064fb  e853000000           CALL 0x00406553
00406500  894608               MOV dword ptr [ESI + 0x8],EAX
00406503  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00406509  50                   PUSH EAX
0040650a  e844000000           CALL 0x00406553
0040650f  89460c               MOV dword ptr [ESI + 0xc],EAX
00406512  8b85e0feffff         MOV EAX,dword ptr [EBP + 0xfffffee0]
00406518  894610               MOV dword ptr [ESI + 0x10],EAX
0040651b  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00406521  83c614               ADD ESI,0x14
00406524  50                   PUSH EAX
00406525  56                   PUSH ESI
00406526  e895320000           CALL 0x004097c0
0040652b  83c414               ADD ESP,0x14
0040652e  8bc7                 MOV EAX,EDI
00406530  5e                   POP ESI
00406531  5f                   POP EDI
00406532  c9                   LEAVE
00406533  c3                   RET

; ==== FUNCTION FUN_00406534 entry=00406534 sig=undefined4 __cdecl FUN_00406534(HANDLE param_1)
00406534  ff742404             PUSH dword ptr [ESP + 0x4]
00406538  ff1510d14000         CALL dword ptr [0x0040d110]
0040653e  85c0                 TEST EAX,EAX
00406540  750e                 JNZ 0x00406550
00406542  c705c4fc400016000000 MOV dword ptr [0x0040fcc4],0x16
0040654c  83c8ff               OR EAX,0xffffffff
0040654f  c3                   RET
00406550  33c0                 XOR EAX,EAX
00406552  c3                   RET

; ==== FUNCTION ___timet_from_ft entry=00406553 sig=int __cdecl ___timet_from_ft(FILETIME * param_1)
00406553  55                   PUSH EBP
00406554  8bec                 MOV EBP,ESP
00406556  83ec18               SUB ESP,0x18
00406559  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040655c  833800               CMP dword ptr [EAX],0x0
0040655f  7506                 JNZ 0x00406567
00406561  83780400             CMP dword ptr [EAX + 0x4],0x0
00406565  744b                 JZ 0x004065b2
00406567  8d4df8               LEA ECX,[EBP + -0x8]
0040656a  51                   PUSH ECX
0040656b  50                   PUSH EAX
0040656c  ff1518d14000         CALL dword ptr [0x0040d118]
00406572  85c0                 TEST EAX,EAX
00406574  743c                 JZ 0x004065b2
00406576  8d45e8               LEA EAX,[EBP + -0x18]
00406579  50                   PUSH EAX
0040657a  8d45f8               LEA EAX,[EBP + -0x8]
0040657d  50                   PUSH EAX
0040657e  ff1514d14000         CALL dword ptr [0x0040d114]
00406584  85c0                 TEST EAX,EAX
00406586  742a                 JZ 0x004065b2
00406588  0fb745f4             MOVZX EAX,word ptr [EBP + -0xc]
0040658c  6aff                 PUSH -0x1
0040658e  50                   PUSH EAX
0040658f  0fb745f2             MOVZX EAX,word ptr [EBP + -0xe]
00406593  50                   PUSH EAX
00406594  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
00406598  50                   PUSH EAX
00406599  0fb745ee             MOVZX EAX,word ptr [EBP + -0x12]
0040659d  50                   PUSH EAX
0040659e  0fb745ea             MOVZX EAX,word ptr [EBP + -0x16]
004065a2  50                   PUSH EAX
004065a3  0fb745e8             MOVZX EAX,word ptr [EBP + -0x18]
004065a7  50                   PUSH EAX
004065a8  e803330000           CALL 0x004098b0
004065ad  83c41c               ADD ESP,0x1c
004065b0  c9                   LEAVE
004065b1  c3                   RET
004065b2  83c8ff               OR EAX,0xffffffff
004065b5  c9                   LEAVE
004065b6  c3                   RET

; ==== FUNCTION entry entry=004065b7 sig=undefined __stdcall entry(void)
004065b7  55                   PUSH EBP
004065b8  8bec                 MOV EBP,ESP
004065ba  6aff                 PUSH -0x1
004065bc  6828d24000           PUSH 0x40d228
004065c1  68909f4000           PUSH 0x409f90
004065c6  64a100000000         MOV EAX,FS:[0x0]
004065cc  50                   PUSH EAX
004065cd  64892500000000       MOV dword ptr FS:[0x0],ESP
004065d4  83ec58               SUB ESP,0x58
004065d7  53                   PUSH EBX
004065d8  56                   PUSH ESI
004065d9  57                   PUSH EDI
004065da  8965e8               MOV dword ptr [EBP + -0x18],ESP
004065dd  ff15e8d04000         CALL dword ptr [0x0040d0e8]
004065e3  33d2                 XOR EDX,EDX
004065e5  8ad4                 MOV DL,AH
004065e7  8915dcfc4000         MOV dword ptr [0x0040fcdc],EDX
004065ed  8bc8                 MOV ECX,EAX
004065ef  81e1ff000000         AND ECX,0xff
004065f5  890dd8fc4000         MOV dword ptr [0x0040fcd8],ECX
004065fb  c1e108               SHL ECX,0x8
004065fe  03ca                 ADD ECX,EDX
00406600  890dd4fc4000         MOV dword ptr [0x0040fcd4],ECX
00406606  c1e810               SHR EAX,0x10
00406609  a3d0fc4000           MOV [0x0040fcd0],EAX
0040660e  33f6                 XOR ESI,ESI
00406610  56                   PUSH ESI
00406611  e80d1d0000           CALL 0x00408323
00406616  59                   POP ECX
00406617  85c0                 TEST EAX,EAX
00406619  7508                 JNZ 0x00406623
0040661b  6a1c                 PUSH 0x1c
0040661d  e8b0000000           CALL 0x004066d2
00406622  59                   POP ECX
00406623  8975fc               MOV dword ptr [EBP + -0x4],ESI
00406626  e8ea2f0000           CALL 0x00409615
0040662b  ff15ecd04000         CALL dword ptr [0x0040d0ec]
00406631  a3e4124100           MOV [0x004112e4],EAX
00406636  e819380000           CALL 0x00409e54
0040663b  a310fd4000           MOV [0x0040fd10],EAX
00406640  e8c2350000           CALL 0x00409c07
00406645  e804350000           CALL 0x00409b4e
0040664a  e80ff8ffff           CALL 0x00405e5e
0040664f  8975d0               MOV dword ptr [EBP + -0x30],ESI
00406652  8d45a4               LEA EAX,[EBP + -0x5c]
00406655  50                   PUSH EAX
00406656  ff151cd14000         CALL dword ptr [0x0040d11c]
0040665c  e895340000           CALL 0x00409af6
00406661  89459c               MOV dword ptr [EBP + -0x64],EAX
00406664  f645d001             TEST byte ptr [EBP + -0x30],0x1
00406668  7406                 JZ 0x00406670
0040666a  0fb745d4             MOVZX EAX,word ptr [EBP + -0x2c]
0040666e  eb03                 JMP 0x00406673
00406670  6a0a                 PUSH 0xa
00406672  58                   POP EAX
00406673  50                   PUSH EAX
00406674  ff759c               PUSH dword ptr [EBP + -0x64]
00406677  56                   PUSH ESI
00406678  56                   PUSH ESI
00406679  ff15e4d04000         CALL dword ptr [0x0040d0e4]
0040667f  50                   PUSH EAX
00406680  e84bb4ffff           CALL 0x00401ad0
00406685  8945a0               MOV dword ptr [EBP + -0x60],EAX
00406688  50                   PUSH EAX
00406689  e8fdf7ffff           CALL 0x00405e8b
0040668e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00406691  8b08                 MOV ECX,dword ptr [EAX]
00406693  8b09                 MOV ECX,dword ptr [ECX]
00406695  894d98               MOV dword ptr [EBP + -0x68],ECX
00406698  50                   PUSH EAX
00406699  51                   PUSH ECX
0040669a  e8d3320000           CALL 0x00409972
0040669f  59                   POP ECX
004066a0  59                   POP ECX
004066a1  c3                   RET

; ==== FUNCTION FUN_004066a2 entry=004066a2 sig=undefined __stdcall FUN_004066a2(void)
004066a2  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004066a5  ff7598               PUSH dword ptr [EBP + -0x68]
004066a8  e8eff7ffff           CALL 0x00405e9c

; ==== FUNCTION __amsg_exit entry=004066ad sig=void __cdecl __amsg_exit(int param_1)
004066ad  833d18fd400001       CMP dword ptr [0x0040fd18],0x1
004066b4  7505                 JNZ 0x004066bb
004066b6  e8ad390000           CALL 0x0040a068
004066bb  ff742404             PUSH dword ptr [ESP + 0x4]
004066bf  e8dd390000           CALL 0x0040a0a1
004066c4  68ff000000           PUSH 0xff
004066c9  ff1510f34000         CALL dword ptr [0x0040f310]
004066cf  59                   POP ECX
004066d0  59                   POP ECX
004066d1  c3                   RET

; ==== FUNCTION FUN_004066d2 entry=004066d2 sig=undefined __cdecl FUN_004066d2(DWORD param_1)
004066d2  833d18fd400001       CMP dword ptr [0x0040fd18],0x1
004066d9  7505                 JNZ 0x004066e0
004066db  e888390000           CALL 0x0040a068
004066e0  ff742404             PUSH dword ptr [ESP + 0x4]
004066e4  e8b8390000           CALL 0x0040a0a1
004066e9  59                   POP ECX
004066ea  68ff000000           PUSH 0xff
004066ef  ff15f4d04000         CALL dword ptr [0x0040d0f4]
004066f5  c3                   RET

; ==== FUNCTION FUN_004066f6 entry=004066f6 sig=uint __cdecl FUN_004066f6(uint param_1, int * param_2)
004066f6  55                   PUSH EBP
004066f7  8bec                 MOV EBP,ESP
004066f9  53                   PUSH EBX
004066fa  56                   PUSH ESI
004066fb  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004066fe  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00406701  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
00406704  a882                 TEST AL,0x82
00406706  0f84f3000000         JZ 0x004067ff
0040670c  a840                 TEST AL,0x40
0040670e  0f85eb000000         JNZ 0x004067ff
00406714  a801                 TEST AL,0x1
00406716  7416                 JZ 0x0040672e
00406718  83660400             AND dword ptr [ESI + 0x4],0x0
0040671c  a810                 TEST AL,0x10
0040671e  0f84db000000         JZ 0x004067ff
00406724  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00406727  24fe                 AND AL,0xfe
00406729  890e                 MOV dword ptr [ESI],ECX
0040672b  89460c               MOV dword ptr [ESI + 0xc],EAX
0040672e  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00406731  83660400             AND dword ptr [ESI + 0x4],0x0
00406735  83650c00             AND dword ptr [EBP + 0xc],0x0
00406739  24ef                 AND AL,0xef
0040673b  0c02                 OR AL,0x2
0040673d  66a90c01             TEST AX,0x10c
00406741  89460c               MOV dword ptr [ESI + 0xc],EAX
00406744  7522                 JNZ 0x00406768
00406746  81fe40f34000         CMP ESI,0x40f340
0040674c  7408                 JZ 0x00406756
0040674e  81fe60f34000         CMP ESI,0x40f360
00406754  750b                 JNZ 0x00406761
00406756  53                   PUSH EBX
00406757  e8dc3a0000           CALL 0x0040a238
0040675c  85c0                 TEST EAX,EAX
0040675e  59                   POP ECX
0040675f  7507                 JNZ 0x00406768
00406761  56                   PUSH ESI
00406762  e88d3a0000           CALL 0x0040a1f4
00406767  59                   POP ECX
00406768  66f7460c0801         TEST word ptr [ESI + 0xc],0x108
0040676e  57                   PUSH EDI
0040676f  7464                 JZ 0x004067d5
00406771  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00406774  8b3e                 MOV EDI,dword ptr [ESI]
00406776  2bf8                 SUB EDI,EAX
00406778  8d4801               LEA ECX,[EAX + 0x1]
0040677b  890e                 MOV dword ptr [ESI],ECX
0040677d  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00406780  49                   DEC ECX
00406781  85ff                 TEST EDI,EDI
00406783  894e04               MOV dword ptr [ESI + 0x4],ECX
00406786  7e10                 JLE 0x00406798
00406788  57                   PUSH EDI
00406789  50                   PUSH EAX
0040678a  53                   PUSH EBX
0040678b  e80e270000           CALL 0x00408e9e
00406790  83c40c               ADD ESP,0xc
00406793  89450c               MOV dword ptr [EBP + 0xc],EAX
00406796  eb33                 JMP 0x004067cb
00406798  83fbff               CMP EBX,-0x1
0040679b  7416                 JZ 0x004067b3
0040679d  8bc3                 MOV EAX,EBX
0040679f  8bcb                 MOV ECX,EBX
004067a1  c1f805               SAR EAX,0x5
004067a4  83e11f               AND ECX,0x1f
004067a7  8b0485a0014100       MOV EAX,dword ptr [EAX*0x4 + 0x4101a0]
004067ae  8d04c8               LEA EAX,[EAX + ECX*0x8]
004067b1  eb05                 JMP 0x004067b8
004067b3  b840f94000           MOV EAX,0x40f940
004067b8  f6400420             TEST byte ptr [EAX + 0x4],0x20
004067bc  740d                 JZ 0x004067cb
004067be  6a02                 PUSH 0x2
004067c0  6a00                 PUSH 0x0
004067c2  53                   PUSH EBX
004067c3  e8b32d0000           CALL 0x0040957b
004067c8  83c40c               ADD ESP,0xc
004067cb  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004067ce  8a4d08               MOV CL,byte ptr [EBP + 0x8]
004067d1  8808                 MOV byte ptr [EAX],CL
004067d3  eb14                 JMP 0x004067e9
004067d5  6a01                 PUSH 0x1
004067d7  8d4508               LEA EAX,[EBP + 0x8]
004067da  5f                   POP EDI
004067db  57                   PUSH EDI
004067dc  50                   PUSH EAX
004067dd  53                   PUSH EBX
004067de  e8bb260000           CALL 0x00408e9e
004067e3  83c40c               ADD ESP,0xc
004067e6  89450c               MOV dword ptr [EBP + 0xc],EAX
004067e9  397d0c               CMP dword ptr [EBP + 0xc],EDI
004067ec  5f                   POP EDI
004067ed  7406                 JZ 0x004067f5
004067ef  834e0c20             OR dword ptr [ESI + 0xc],0x20
004067f3  eb0f                 JMP 0x00406804
004067f5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004067f8  25ff000000           AND EAX,0xff
004067fd  eb08                 JMP 0x00406807
004067ff  0c20                 OR AL,0x20
00406801  89460c               MOV dword ptr [ESI + 0xc],EAX
00406804  83c8ff               OR EAX,0xffffffff
00406807  5e                   POP ESI
00406808  5b                   POP EBX
00406809  5d                   POP EBP
0040680a  c3                   RET

; ==== FUNCTION FUN_0040680b entry=0040680b sig=int __cdecl FUN_0040680b(int * param_1, byte * param_2, undefined4 * param_3)
0040680b  55                   PUSH EBP
0040680c  8bec                 MOV EBP,ESP
0040680e  81ec48020000         SUB ESP,0x248
00406814  53                   PUSH EBX
00406815  56                   PUSH ESI
00406816  57                   PUSH EDI
00406817  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040681a  33f6                 XOR ESI,ESI
0040681c  8a1f                 MOV BL,byte ptr [EDI]
0040681e  47                   INC EDI
0040681f  84db                 TEST BL,BL
00406821  8975f4               MOV dword ptr [EBP + -0xc],ESI
00406824  8975ec               MOV dword ptr [EBP + -0x14],ESI
00406827  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040682a  0f84f4060000         JZ 0x00406f24
00406830  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00406833  33d2                 XOR EDX,EDX
00406835  eb08                 JMP 0x0040683f
00406837  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040683a  8b75d0               MOV ESI,dword ptr [EBP + -0x30]
0040683d  33d2                 XOR EDX,EDX
0040683f  3955ec               CMP dword ptr [EBP + -0x14],EDX
00406842  0f8cdc060000         JL 0x00406f24
00406848  80fb20               CMP BL,0x20
0040684b  7c13                 JL 0x00406860
0040684d  80fb78               CMP BL,0x78
00406850  7f0e                 JG 0x00406860
00406852  0fbec3               MOVSX EAX,BL
00406855  8a8014d24000         MOV AL,byte ptr [EAX + 0x40d214]
0040685b  83e00f               AND EAX,0xf
0040685e  eb02                 JMP 0x00406862
00406860  33c0                 XOR EAX,EAX
00406862  0fbe84c634d24000     MOVSX EAX,byte ptr [ESI + EAX*0x8 + 0x40d234]
0040686a  c1f804               SAR EAX,0x4
0040686d  83f807               CMP EAX,0x7
00406870  8945d0               MOV dword ptr [EBP + -0x30],EAX
00406873  0f879a060000         JA 0x00406f13
switchD_00406879::switchD:
00406879  ff24852c6f4000       JMP dword ptr [EAX*0x4 + 0x406f2c]
switchD_00406879::caseD_1:
00406880  834df0ff             OR dword ptr [EBP + -0x10],0xffffffff
00406884  8955cc               MOV dword ptr [EBP + -0x34],EDX
00406887  8955d8               MOV dword ptr [EBP + -0x28],EDX
0040688a  8955e0               MOV dword ptr [EBP + -0x20],EDX
0040688d  8955e4               MOV dword ptr [EBP + -0x1c],EDX
00406890  8955fc               MOV dword ptr [EBP + -0x4],EDX
00406893  8955dc               MOV dword ptr [EBP + -0x24],EDX
00406896  e978060000           JMP 0x00406f13
switchD_00406879::caseD_2:
0040689b  0fbec3               MOVSX EAX,BL
0040689e  83e820               SUB EAX,0x20
004068a1  743b                 JZ 0x004068de
004068a3  83e803               SUB EAX,0x3
004068a6  742d                 JZ 0x004068d5
004068a8  83e808               SUB EAX,0x8
004068ab  741f                 JZ 0x004068cc
004068ad  48                   DEC EAX
004068ae  48                   DEC EAX
004068af  7412                 JZ 0x004068c3
004068b1  83e803               SUB EAX,0x3
004068b4  0f8559060000         JNZ 0x00406f13
004068ba  834dfc08             OR dword ptr [EBP + -0x4],0x8
004068be  e950060000           JMP 0x00406f13
004068c3  834dfc04             OR dword ptr [EBP + -0x4],0x4
004068c7  e947060000           JMP 0x00406f13
004068cc  834dfc01             OR dword ptr [EBP + -0x4],0x1
004068d0  e93e060000           JMP 0x00406f13
004068d5  804dfc80             OR byte ptr [EBP + -0x4],0x80
004068d9  e935060000           JMP 0x00406f13
004068de  834dfc02             OR dword ptr [EBP + -0x4],0x2
004068e2  e92c060000           JMP 0x00406f13
switchD_00406879::caseD_3:
004068e7  80fb2a               CMP BL,0x2a
004068ea  7523                 JNZ 0x0040690f
004068ec  8d4510               LEA EAX,[EBP + 0x10]
004068ef  50                   PUSH EAX
004068f0  e8f5060000           CALL 0x00406fea
004068f5  85c0                 TEST EAX,EAX
004068f7  59                   POP ECX
004068f8  8945e0               MOV dword ptr [EBP + -0x20],EAX
004068fb  0f8d12060000         JGE 0x00406f13
00406901  834dfc04             OR dword ptr [EBP + -0x4],0x4
00406905  f7d8                 NEG EAX
00406907  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040690a  e904060000           JMP 0x00406f13
0040690f  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00406912  0fbecb               MOVSX ECX,BL
00406915  8d0480               LEA EAX,[EAX + EAX*0x4]
00406918  8d4441d0             LEA EAX,[ECX + EAX*0x2 + -0x30]
0040691c  ebe9                 JMP 0x00406907
switchD_00406879::caseD_4:
0040691e  8955f0               MOV dword ptr [EBP + -0x10],EDX
00406921  e9ed050000           JMP 0x00406f13
switchD_00406879::caseD_5:
00406926  80fb2a               CMP BL,0x2a
00406929  751e                 JNZ 0x00406949
0040692b  8d4510               LEA EAX,[EBP + 0x10]
0040692e  50                   PUSH EAX
0040692f  e8b6060000           CALL 0x00406fea
00406934  85c0                 TEST EAX,EAX
00406936  59                   POP ECX
00406937  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040693a  0f8dd3050000         JGE 0x00406f13
00406940  834df0ff             OR dword ptr [EBP + -0x10],0xffffffff
00406944  e9ca050000           JMP 0x00406f13
00406949  8d0489               LEA EAX,[ECX + ECX*0x4]
0040694c  0fbecb               MOVSX ECX,BL
0040694f  8d4441d0             LEA EAX,[ECX + EAX*0x2 + -0x30]
00406953  8945f0               MOV dword ptr [EBP + -0x10],EAX
00406956  e9b8050000           JMP 0x00406f13
switchD_00406879::caseD_6:
0040695b  80fb49               CMP BL,0x49
0040695e  742e                 JZ 0x0040698e
00406960  80fb68               CMP BL,0x68
00406963  7420                 JZ 0x00406985
00406965  80fb6c               CMP BL,0x6c
00406968  7412                 JZ 0x0040697c
0040696a  80fb77               CMP BL,0x77
0040696d  0f85a0050000         JNZ 0x00406f13
00406973  804dfd08             OR byte ptr [EBP + -0x3],0x8
00406977  e997050000           JMP 0x00406f13
0040697c  834dfc10             OR dword ptr [EBP + -0x4],0x10
00406980  e98e050000           JMP 0x00406f13
00406985  834dfc20             OR dword ptr [EBP + -0x4],0x20
00406989  e985050000           JMP 0x00406f13
0040698e  803f36               CMP byte ptr [EDI],0x36
00406991  7514                 JNZ 0x004069a7
00406993  807f0134             CMP byte ptr [EDI + 0x1],0x34
00406997  750e                 JNZ 0x004069a7
00406999  47                   INC EDI
0040699a  47                   INC EDI
0040699b  804dfd80             OR byte ptr [EBP + -0x3],0x80
0040699f  897d0c               MOV dword ptr [EBP + 0xc],EDI
004069a2  e96c050000           JMP 0x00406f13
004069a7  8955d0               MOV dword ptr [EBP + -0x30],EDX
switchD_00406879::caseD_0:
004069aa  8b0da0f54000         MOV ECX,dword ptr [0x0040f5a0]
004069b0  8955dc               MOV dword ptr [EBP + -0x24],EDX
004069b3  0fb6c3               MOVZX EAX,BL
004069b6  f644410180           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
004069bb  7419                 JZ 0x004069d6
004069bd  8d45ec               LEA EAX,[EBP + -0x14]
004069c0  50                   PUSH EAX
004069c1  ff7508               PUSH dword ptr [EBP + 0x8]
004069c4  0fbec3               MOVSX EAX,BL
004069c7  50                   PUSH EAX
004069c8  e87f050000           CALL 0x00406f4c
004069cd  8a1f                 MOV BL,byte ptr [EDI]
004069cf  83c40c               ADD ESP,0xc
004069d2  47                   INC EDI
004069d3  897d0c               MOV dword ptr [EBP + 0xc],EDI
004069d6  8d45ec               LEA EAX,[EBP + -0x14]
004069d9  50                   PUSH EAX
004069da  ff7508               PUSH dword ptr [EBP + 0x8]
004069dd  0fbec3               MOVSX EAX,BL
004069e0  50                   PUSH EAX
004069e1  e866050000           CALL 0x00406f4c
004069e6  83c40c               ADD ESP,0xc
004069e9  e925050000           JMP 0x00406f13
switchD_00406879::caseD_7:
004069ee  0fbec3               MOVSX EAX,BL
004069f1  83f867               CMP EAX,0x67
004069f4  0f8f1c020000         JG 0x00406c16
004069fa  83f865               CMP EAX,0x65
004069fd  0f8d96000000         JGE 0x00406a99
00406a03  83f858               CMP EAX,0x58
00406a06  0f8feb000000         JG 0x00406af7
00406a0c  0f8478020000         JZ 0x00406c8a
00406a12  83e843               SUB EAX,0x43
00406a15  0f849f000000         JZ 0x00406aba
00406a1b  48                   DEC EAX
00406a1c  48                   DEC EAX
00406a1d  7470                 JZ 0x00406a8f
00406a1f  48                   DEC EAX
00406a20  48                   DEC EAX
00406a21  746c                 JZ 0x00406a8f
00406a23  83e80c               SUB EAX,0xc
00406a26  0f85e9030000         JNZ 0x00406e15
00406a2c  66f745fc3008         TEST word ptr [EBP + -0x4],0x830
00406a32  7504                 JNZ 0x00406a38
00406a34  804dfd08             OR byte ptr [EBP + -0x3],0x8
00406a38  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
00406a3b  83feff               CMP ESI,-0x1
00406a3e  7505                 JNZ 0x00406a45
00406a40  beffffff7f           MOV ESI,0x7fffffff
00406a45  8d4510               LEA EAX,[EBP + 0x10]
00406a48  50                   PUSH EAX
00406a49  e89c050000           CALL 0x00406fea
00406a4e  66f745fc1008         TEST word ptr [EBP + -0x4],0x810
00406a54  59                   POP ECX
00406a55  8bc8                 MOV ECX,EAX
00406a57  894df8               MOV dword ptr [EBP + -0x8],ECX
00406a5a  0f84fe010000         JZ 0x00406c5e
00406a60  85c9                 TEST ECX,ECX
00406a62  7509                 JNZ 0x00406a6d
00406a64  8b0d1cf34000         MOV ECX,dword ptr [0x0040f31c]
00406a6a  894df8               MOV dword ptr [EBP + -0x8],ECX
00406a6d  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
00406a74  8bc1                 MOV EAX,ECX
00406a76  8bd6                 MOV EDX,ESI
00406a78  4e                   DEC ESI
00406a79  85d2                 TEST EDX,EDX
00406a7b  0f84d4010000         JZ 0x00406c55
00406a81  66833800             CMP word ptr [EAX],0x0
00406a85  0f84ca010000         JZ 0x00406c55
00406a8b  40                   INC EAX
00406a8c  40                   INC EAX
00406a8d  ebe7                 JMP 0x00406a76
00406a8f  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
00406a96  80c320               ADD BL,0x20
00406a99  834dfc40             OR dword ptr [EBP + -0x4],0x40
00406a9d  8dbdb8fdffff         LEA EDI,[EBP + 0xfffffdb8]
00406aa3  3bca                 CMP ECX,EDX
00406aa5  897df8               MOV dword ptr [EBP + -0x8],EDI
00406aa8  0f8dcf000000         JGE 0x00406b7d
00406aae  c745f006000000       MOV dword ptr [EBP + -0x10],0x6
00406ab5  e9d1000000           JMP 0x00406b8b
00406aba  66f745fc3008         TEST word ptr [EBP + -0x4],0x830
00406ac0  7504                 JNZ 0x00406ac6
00406ac2  804dfd08             OR byte ptr [EBP + -0x3],0x8
00406ac6  66f745fc1008         TEST word ptr [EBP + -0x4],0x810
00406acc  8d4510               LEA EAX,[EBP + 0x10]
00406acf  50                   PUSH EAX
00406ad0  743b                 JZ 0x00406b0d
00406ad2  e830050000           CALL 0x00407007
00406ad7  50                   PUSH EAX
00406ad8  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00406ade  50                   PUSH EAX
00406adf  e8f7370000           CALL 0x0040a2db
00406ae4  83c40c               ADD ESP,0xc
00406ae7  8945f4               MOV dword ptr [EBP + -0xc],EAX
00406aea  85c0                 TEST EAX,EAX
00406aec  7d32                 JGE 0x00406b20
00406aee  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
00406af5  eb29                 JMP 0x00406b20
00406af7  83e85a               SUB EAX,0x5a
00406afa  7432                 JZ 0x00406b2e
00406afc  83e809               SUB EAX,0x9
00406aff  74c5                 JZ 0x00406ac6
00406b01  48                   DEC EAX
00406b02  0f84e8010000         JZ 0x00406cf0
00406b08  e908030000           JMP 0x00406e15
00406b0d  e8d8040000           CALL 0x00406fea
00406b12  59                   POP ECX
00406b13  8885b8fdffff         MOV byte ptr [EBP + 0xfffffdb8],AL
00406b19  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
00406b20  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00406b26  8945f8               MOV dword ptr [EBP + -0x8],EAX
00406b29  e9e7020000           JMP 0x00406e15
00406b2e  8d4510               LEA EAX,[EBP + 0x10]
00406b31  50                   PUSH EAX
00406b32  e8b3040000           CALL 0x00406fea
00406b37  85c0                 TEST EAX,EAX
00406b39  59                   POP ECX
00406b3a  7433                 JZ 0x00406b6f
00406b3c  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00406b3f  85c9                 TEST ECX,ECX
00406b41  742c                 JZ 0x00406b6f
00406b43  f645fd08             TEST byte ptr [EBP + -0x3],0x8
00406b47  7417                 JZ 0x00406b60
00406b49  0fbf00               MOVSX EAX,word ptr [EAX]
00406b4c  d1e8                 SHR EAX,0x1
00406b4e  894df8               MOV dword ptr [EBP + -0x8],ECX
00406b51  8945f4               MOV dword ptr [EBP + -0xc],EAX
00406b54  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
00406b5b  e9b5020000           JMP 0x00406e15
00406b60  8365dc00             AND dword ptr [EBP + -0x24],0x0
00406b64  894df8               MOV dword ptr [EBP + -0x8],ECX
00406b67  0fbf00               MOVSX EAX,word ptr [EAX]
00406b6a  e9a3020000           JMP 0x00406e12
00406b6f  a118f34000           MOV EAX,[0x0040f318]
00406b74  8945f8               MOV dword ptr [EBP + -0x8],EAX
00406b77  50                   PUSH EAX
00406b78  e98e000000           JMP 0x00406c0b
00406b7d  750c                 JNZ 0x00406b8b
00406b7f  80fb67               CMP BL,0x67
00406b82  7507                 JNZ 0x00406b8b
00406b84  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00406b8b  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00406b8e  ff75cc               PUSH dword ptr [EBP + -0x34]
00406b91  83c008               ADD EAX,0x8
00406b94  894510               MOV dword ptr [EBP + 0x10],EAX
00406b97  ff75f0               PUSH dword ptr [EBP + -0x10]
00406b9a  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
00406b9d  894db8               MOV dword ptr [EBP + -0x48],ECX
00406ba0  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00406ba3  8945bc               MOV dword ptr [EBP + -0x44],EAX
00406ba6  0fbec3               MOVSX EAX,BL
00406ba9  50                   PUSH EAX
00406baa  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00406bb0  50                   PUSH EAX
00406bb1  8d45b8               LEA EAX,[EBP + -0x48]
00406bb4  50                   PUSH EAX
00406bb5  ff1570fa4000         CALL dword ptr [0x0040fa70]
00406bbb  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00406bbe  83c414               ADD ESP,0x14
00406bc1  81e680000000         AND ESI,0x80
00406bc7  7414                 JZ 0x00406bdd
00406bc9  837df000             CMP dword ptr [EBP + -0x10],0x0
00406bcd  750e                 JNZ 0x00406bdd
00406bcf  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00406bd5  50                   PUSH EAX
00406bd6  ff157cfa4000         CALL dword ptr [0x0040fa7c]
00406bdc  59                   POP ECX
00406bdd  80fb67               CMP BL,0x67
00406be0  7512                 JNZ 0x00406bf4
00406be2  85f6                 TEST ESI,ESI
00406be4  750e                 JNZ 0x00406bf4
00406be6  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00406bec  50                   PUSH EAX
00406bed  ff1574fa4000         CALL dword ptr [0x0040fa74]
00406bf3  59                   POP ECX
00406bf4  80bdb8fdffff2d       CMP byte ptr [EBP + 0xfffffdb8],0x2d
00406bfb  750d                 JNZ 0x00406c0a
00406bfd  804dfd01             OR byte ptr [EBP + -0x3],0x1
00406c01  8dbdb9fdffff         LEA EDI,[EBP + 0xfffffdb9]
00406c07  897df8               MOV dword ptr [EBP + -0x8],EDI
00406c0a  57                   PUSH EDI
00406c0b  e850360000           CALL 0x0040a260
00406c10  59                   POP ECX
00406c11  e9fc010000           JMP 0x00406e12
00406c16  83e869               SUB EAX,0x69
00406c19  0f84d1000000         JZ 0x00406cf0
00406c1f  83e805               SUB EAX,0x5
00406c22  0f849e000000         JZ 0x00406cc6
00406c28  48                   DEC EAX
00406c29  0f8484000000         JZ 0x00406cb3
00406c2f  48                   DEC EAX
00406c30  7451                 JZ 0x00406c83
00406c32  83e803               SUB EAX,0x3
00406c35  0f84fdfdffff         JZ 0x00406a38
00406c3b  48                   DEC EAX
00406c3c  48                   DEC EAX
00406c3d  0f84b1000000         JZ 0x00406cf4
00406c43  83e803               SUB EAX,0x3
00406c46  0f85c9010000         JNZ 0x00406e15
00406c4c  c745d427000000       MOV dword ptr [EBP + -0x2c],0x27
00406c53  eb3c                 JMP 0x00406c91
00406c55  2bc1                 SUB EAX,ECX
00406c57  d1f8                 SAR EAX,0x1
00406c59  e9b4010000           JMP 0x00406e12
00406c5e  85c9                 TEST ECX,ECX
00406c60  7509                 JNZ 0x00406c6b
00406c62  8b0d18f34000         MOV ECX,dword ptr [0x0040f318]
00406c68  894df8               MOV dword ptr [EBP + -0x8],ECX
00406c6b  8bc1                 MOV EAX,ECX
00406c6d  8bd6                 MOV EDX,ESI
00406c6f  4e                   DEC ESI
00406c70  85d2                 TEST EDX,EDX
00406c72  7408                 JZ 0x00406c7c
00406c74  803800               CMP byte ptr [EAX],0x0
00406c77  7403                 JZ 0x00406c7c
00406c79  40                   INC EAX
00406c7a  ebf1                 JMP 0x00406c6d
00406c7c  2bc1                 SUB EAX,ECX
00406c7e  e98f010000           JMP 0x00406e12
00406c83  c745f008000000       MOV dword ptr [EBP + -0x10],0x8
00406c8a  c745d407000000       MOV dword ptr [EBP + -0x2c],0x7
00406c91  f645fc80             TEST byte ptr [EBP + -0x4],0x80
00406c95  c745f410000000       MOV dword ptr [EBP + -0xc],0x10
00406c9c  745d                 JZ 0x00406cfb
00406c9e  8a45d4               MOV AL,byte ptr [EBP + -0x2c]
00406ca1  c645ea30             MOV byte ptr [EBP + -0x16],0x30
00406ca5  0451                 ADD AL,0x51
00406ca7  c745e402000000       MOV dword ptr [EBP + -0x1c],0x2
00406cae  8845eb               MOV byte ptr [EBP + -0x15],AL
00406cb1  eb48                 JMP 0x00406cfb
00406cb3  f645fc80             TEST byte ptr [EBP + -0x4],0x80
00406cb7  c745f408000000       MOV dword ptr [EBP + -0xc],0x8
00406cbe  743b                 JZ 0x00406cfb
00406cc0  804dfd02             OR byte ptr [EBP + -0x3],0x2
00406cc4  eb35                 JMP 0x00406cfb
00406cc6  8d4510               LEA EAX,[EBP + 0x10]
00406cc9  50                   PUSH EAX
00406cca  e81b030000           CALL 0x00406fea
00406ccf  f645fc20             TEST byte ptr [EBP + -0x4],0x20
00406cd3  59                   POP ECX
00406cd4  7409                 JZ 0x00406cdf
00406cd6  668b4dec             MOV CX,word ptr [EBP + -0x14]
00406cda  668908               MOV word ptr [EAX],CX
00406cdd  eb05                 JMP 0x00406ce4
00406cdf  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00406ce2  8908                 MOV dword ptr [EAX],ECX
00406ce4  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
00406ceb  e923020000           JMP 0x00406f13
00406cf0  834dfc40             OR dword ptr [EBP + -0x4],0x40
00406cf4  c745f40a000000       MOV dword ptr [EBP + -0xc],0xa
00406cfb  f645fd80             TEST byte ptr [EBP + -0x3],0x80
00406cff  740c                 JZ 0x00406d0d
00406d01  8d4510               LEA EAX,[EBP + 0x10]
00406d04  50                   PUSH EAX
00406d05  e8ed020000           CALL 0x00406ff7
00406d0a  59                   POP ECX
00406d0b  eb41                 JMP 0x00406d4e
00406d0d  f645fc20             TEST byte ptr [EBP + -0x4],0x20
00406d11  7421                 JZ 0x00406d34
00406d13  f645fc40             TEST byte ptr [EBP + -0x4],0x40
00406d17  8d4510               LEA EAX,[EBP + 0x10]
00406d1a  50                   PUSH EAX
00406d1b  740c                 JZ 0x00406d29
00406d1d  e8c8020000           CALL 0x00406fea
00406d22  59                   POP ECX
00406d23  0fbfc0               MOVSX EAX,AX
00406d26  99                   CDQ
00406d27  eb25                 JMP 0x00406d4e
00406d29  e8bc020000           CALL 0x00406fea
00406d2e  59                   POP ECX
00406d2f  0fb7c0               MOVZX EAX,AX
00406d32  ebf2                 JMP 0x00406d26
00406d34  f645fc40             TEST byte ptr [EBP + -0x4],0x40
00406d38  8d4510               LEA EAX,[EBP + 0x10]
00406d3b  50                   PUSH EAX
00406d3c  7408                 JZ 0x00406d46
00406d3e  e8a7020000           CALL 0x00406fea
00406d43  59                   POP ECX
00406d44  ebe0                 JMP 0x00406d26
00406d46  e89f020000           CALL 0x00406fea
00406d4b  59                   POP ECX
00406d4c  33d2                 XOR EDX,EDX
00406d4e  f645fc40             TEST byte ptr [EBP + -0x4],0x40
00406d52  741b                 JZ 0x00406d6f
00406d54  85d2                 TEST EDX,EDX
00406d56  7f17                 JG 0x00406d6f
00406d58  7c04                 JL 0x00406d5e
00406d5a  85c0                 TEST EAX,EAX
00406d5c  7311                 JNC 0x00406d6f
00406d5e  f7d8                 NEG EAX
00406d60  83d200               ADC EDX,0x0
00406d63  8bf0                 MOV ESI,EAX
00406d65  f7da                 NEG EDX
00406d67  804dfd01             OR byte ptr [EBP + -0x3],0x1
00406d6b  8bfa                 MOV EDI,EDX
00406d6d  eb04                 JMP 0x00406d73
00406d6f  8bf0                 MOV ESI,EAX
00406d71  8bfa                 MOV EDI,EDX
00406d73  f645fd80             TEST byte ptr [EBP + -0x3],0x80
00406d77  7503                 JNZ 0x00406d7c
00406d79  83e700               AND EDI,0x0
00406d7c  837df000             CMP dword ptr [EBP + -0x10],0x0
00406d80  7d09                 JGE 0x00406d8b
00406d82  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00406d89  eb04                 JMP 0x00406d8f
00406d8b  8365fcf7             AND dword ptr [EBP + -0x4],0xfffffff7
00406d8f  8bc6                 MOV EAX,ESI
00406d91  0bc7                 OR EAX,EDI
00406d93  7504                 JNZ 0x00406d99
00406d95  8365e400             AND dword ptr [EBP + -0x1c],0x0
00406d99  8d45b7               LEA EAX,[EBP + -0x49]
00406d9c  8945f8               MOV dword ptr [EBP + -0x8],EAX
00406d9f  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00406da2  ff4df0               DEC dword ptr [EBP + -0x10]
00406da5  85c0                 TEST EAX,EAX
00406da7  7f06                 JG 0x00406daf
00406da9  8bc6                 MOV EAX,ESI
00406dab  0bc7                 OR EAX,EDI
00406dad  743b                 JZ 0x00406dea
00406daf  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00406db2  99                   CDQ
00406db3  52                   PUSH EDX
00406db4  50                   PUSH EAX
00406db5  57                   PUSH EDI
00406db6  56                   PUSH ESI
00406db7  8945c0               MOV dword ptr [EBP + -0x40],EAX
00406dba  8955c4               MOV dword ptr [EBP + -0x3c],EDX
00406dbd  e8fe350000           CALL 0x0040a3c0
00406dc2  ff75c4               PUSH dword ptr [EBP + -0x3c]
00406dc5  8bd8                 MOV EBX,EAX
00406dc7  83c330               ADD EBX,0x30
00406dca  ff75c0               PUSH dword ptr [EBP + -0x40]
00406dcd  57                   PUSH EDI
00406dce  56                   PUSH ESI
00406dcf  e87c350000           CALL 0x0040a350
00406dd4  83fb39               CMP EBX,0x39
00406dd7  8bf0                 MOV ESI,EAX
00406dd9  8bfa                 MOV EDI,EDX
00406ddb  7e03                 JLE 0x00406de0
00406ddd  035dd4               ADD EBX,dword ptr [EBP + -0x2c]
00406de0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00406de3  ff4df8               DEC dword ptr [EBP + -0x8]
00406de6  8818                 MOV byte ptr [EAX],BL
00406de8  ebb5                 JMP 0x00406d9f
00406dea  8d45b7               LEA EAX,[EBP + -0x49]
00406ded  2b45f8               SUB EAX,dword ptr [EBP + -0x8]
00406df0  ff45f8               INC dword ptr [EBP + -0x8]
00406df3  f645fd02             TEST byte ptr [EBP + -0x3],0x2
00406df7  8945f4               MOV dword ptr [EBP + -0xc],EAX
00406dfa  7419                 JZ 0x00406e15
00406dfc  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00406dff  803930               CMP byte ptr [ECX],0x30
00406e02  7504                 JNZ 0x00406e08
00406e04  85c0                 TEST EAX,EAX
00406e06  750d                 JNZ 0x00406e15
00406e08  ff4df8               DEC dword ptr [EBP + -0x8]
00406e0b  40                   INC EAX
00406e0c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00406e0f  c60130               MOV byte ptr [ECX],0x30
00406e12  8945f4               MOV dword ptr [EBP + -0xc],EAX
00406e15  837dd800             CMP dword ptr [EBP + -0x28],0x0
00406e19  0f85f4000000         JNZ 0x00406f13
00406e1f  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
00406e22  f6c340               TEST BL,0x40
00406e25  7426                 JZ 0x00406e4d
00406e27  f6c701               TEST BH,0x1
00406e2a  7406                 JZ 0x00406e32
00406e2c  c645ea2d             MOV byte ptr [EBP + -0x16],0x2d
00406e30  eb14                 JMP 0x00406e46
00406e32  f6c301               TEST BL,0x1
00406e35  7406                 JZ 0x00406e3d
00406e37  c645ea2b             MOV byte ptr [EBP + -0x16],0x2b
00406e3b  eb09                 JMP 0x00406e46
00406e3d  f6c302               TEST BL,0x2
00406e40  740b                 JZ 0x00406e4d
00406e42  c645ea20             MOV byte ptr [EBP + -0x16],0x20
00406e46  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
00406e4d  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00406e50  2b75e4               SUB ESI,dword ptr [EBP + -0x1c]
00406e53  2b75f4               SUB ESI,dword ptr [EBP + -0xc]
00406e56  f6c30c               TEST BL,0xc
00406e59  7512                 JNZ 0x00406e6d
00406e5b  8d45ec               LEA EAX,[EBP + -0x14]
00406e5e  50                   PUSH EAX
00406e5f  ff7508               PUSH dword ptr [EBP + 0x8]
00406e62  56                   PUSH ESI
00406e63  6a20                 PUSH 0x20
00406e65  e817010000           CALL 0x00406f81
00406e6a  83c410               ADD ESP,0x10
00406e6d  8d45ec               LEA EAX,[EBP + -0x14]
00406e70  50                   PUSH EAX
00406e71  8d45ea               LEA EAX,[EBP + -0x16]
00406e74  ff7508               PUSH dword ptr [EBP + 0x8]
00406e77  ff75e4               PUSH dword ptr [EBP + -0x1c]
00406e7a  50                   PUSH EAX
00406e7b  e832010000           CALL 0x00406fb2
00406e80  83c410               ADD ESP,0x10
00406e83  f6c308               TEST BL,0x8
00406e86  7417                 JZ 0x00406e9f
00406e88  f6c304               TEST BL,0x4
00406e8b  7512                 JNZ 0x00406e9f
00406e8d  8d45ec               LEA EAX,[EBP + -0x14]
00406e90  50                   PUSH EAX
00406e91  ff7508               PUSH dword ptr [EBP + 0x8]
00406e94  56                   PUSH ESI
00406e95  6a30                 PUSH 0x30
00406e97  e8e5000000           CALL 0x00406f81
00406e9c  83c410               ADD ESP,0x10
00406e9f  837ddc00             CMP dword ptr [EBP + -0x24],0x0
00406ea3  7441                 JZ 0x00406ee6
00406ea5  837df400             CMP dword ptr [EBP + -0xc],0x0
00406ea9  7e3b                 JLE 0x00406ee6
00406eab  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00406eae  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
00406eb1  8d78ff               LEA EDI,[EAX + -0x1]
00406eb4  668b03               MOV AX,word ptr [EBX]
00406eb7  43                   INC EBX
00406eb8  50                   PUSH EAX
00406eb9  8d45c8               LEA EAX,[EBP + -0x38]
00406ebc  50                   PUSH EAX
00406ebd  43                   INC EBX
00406ebe  e818340000           CALL 0x0040a2db
00406ec3  59                   POP ECX
00406ec4  85c0                 TEST EAX,EAX
00406ec6  59                   POP ECX
00406ec7  7e32                 JLE 0x00406efb
00406ec9  8d4dec               LEA ECX,[EBP + -0x14]
00406ecc  51                   PUSH ECX
00406ecd  ff7508               PUSH dword ptr [EBP + 0x8]
00406ed0  50                   PUSH EAX
00406ed1  8d45c8               LEA EAX,[EBP + -0x38]
00406ed4  50                   PUSH EAX
00406ed5  e8d8000000           CALL 0x00406fb2
00406eda  83c410               ADD ESP,0x10
00406edd  8bc7                 MOV EAX,EDI
00406edf  4f                   DEC EDI
00406ee0  85c0                 TEST EAX,EAX
00406ee2  75d0                 JNZ 0x00406eb4
00406ee4  eb15                 JMP 0x00406efb
00406ee6  8d45ec               LEA EAX,[EBP + -0x14]
00406ee9  50                   PUSH EAX
00406eea  ff7508               PUSH dword ptr [EBP + 0x8]
00406eed  ff75f4               PUSH dword ptr [EBP + -0xc]
00406ef0  ff75f8               PUSH dword ptr [EBP + -0x8]
00406ef3  e8ba000000           CALL 0x00406fb2
00406ef8  83c410               ADD ESP,0x10
00406efb  f645fc04             TEST byte ptr [EBP + -0x4],0x4
00406eff  7412                 JZ 0x00406f13
00406f01  8d45ec               LEA EAX,[EBP + -0x14]
00406f04  50                   PUSH EAX
00406f05  ff7508               PUSH dword ptr [EBP + 0x8]
00406f08  56                   PUSH ESI
00406f09  6a20                 PUSH 0x20
00406f0b  e871000000           CALL 0x00406f81
00406f10  83c410               ADD ESP,0x10
switchD_00406879::default:
00406f13  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00406f16  8a1f                 MOV BL,byte ptr [EDI]
00406f18  47                   INC EDI
00406f19  84db                 TEST BL,BL
00406f1b  897d0c               MOV dword ptr [EBP + 0xc],EDI
00406f1e  0f8513f9ffff         JNZ 0x00406837
00406f24  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00406f27  5f                   POP EDI
00406f28  5e                   POP ESI
00406f29  5b                   POP EBX
00406f2a  c9                   LEAVE
00406f2b  c3                   RET
switchD_00406879::switchdataD_00406f2c:
00406f2c  addr 004069aa
00406f30  addr 00406880
00406f34  addr 0040689b
00406f38  addr 004068e7
00406f3c  addr 0040691e
00406f40  addr 00406926
00406f44  addr 0040695b
00406f48  addr 004069ee

; ==== FUNCTION FUN_00406f4c entry=00406f4c sig=undefined __cdecl FUN_00406f4c(uint param_1, int * param_2, int * param_3)
00406f4c  55                   PUSH EBP
00406f4d  8bec                 MOV EBP,ESP
00406f4f  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00406f52  ff4904               DEC dword ptr [ECX + 0x4]
00406f55  780e                 JS 0x00406f65
00406f57  8b11                 MOV EDX,dword ptr [ECX]
00406f59  8a4508               MOV AL,byte ptr [EBP + 0x8]
00406f5c  8802                 MOV byte ptr [EDX],AL
00406f5e  ff01                 INC dword ptr [ECX]
00406f60  0fb6c0               MOVZX EAX,AL
00406f63  eb0b                 JMP 0x00406f70
00406f65  51                   PUSH ECX
00406f66  ff7508               PUSH dword ptr [EBP + 0x8]
00406f69  e888f7ffff           CALL 0x004066f6
00406f6e  59                   POP ECX
00406f6f  59                   POP ECX
00406f70  83f8ff               CMP EAX,-0x1
00406f73  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00406f76  7505                 JNZ 0x00406f7d
00406f78  8308ff               OR dword ptr [EAX],0xffffffff
00406f7b  5d                   POP EBP
00406f7c  c3                   RET
00406f7d  ff00                 INC dword ptr [EAX]
00406f7f  5d                   POP EBP
00406f80  c3                   RET

; ==== FUNCTION FUN_00406f81 entry=00406f81 sig=undefined __cdecl FUN_00406f81(uint param_1, int param_2, int * param_3, int * param_4)
00406f81  56                   PUSH ESI
00406f82  57                   PUSH EDI
00406f83  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00406f87  8bc7                 MOV EAX,EDI
00406f89  4f                   DEC EDI
00406f8a  85c0                 TEST EAX,EAX
00406f8c  7e21                 JLE 0x00406faf
00406f8e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
00406f92  56                   PUSH ESI
00406f93  ff742418             PUSH dword ptr [ESP + 0x18]
00406f97  ff742414             PUSH dword ptr [ESP + 0x14]
00406f9b  e8acffffff           CALL 0x00406f4c
00406fa0  83c40c               ADD ESP,0xc
00406fa3  833eff               CMP dword ptr [ESI],-0x1
00406fa6  7407                 JZ 0x00406faf
00406fa8  8bc7                 MOV EAX,EDI
00406faa  4f                   DEC EDI
00406fab  85c0                 TEST EAX,EAX
00406fad  7fe3                 JG 0x00406f92
00406faf  5f                   POP EDI
00406fb0  5e                   POP ESI
00406fb1  c3                   RET

; ==== FUNCTION FUN_00406fb2 entry=00406fb2 sig=undefined __cdecl FUN_00406fb2(char * param_1, int param_2, int * param_3, int * param_4)
00406fb2  53                   PUSH EBX
00406fb3  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00406fb7  8bc3                 MOV EAX,EBX
00406fb9  4b                   DEC EBX
00406fba  56                   PUSH ESI
00406fbb  57                   PUSH EDI
00406fbc  85c0                 TEST EAX,EAX
00406fbe  7e26                 JLE 0x00406fe6
00406fc0  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00406fc4  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00406fc8  0fbe06               MOVSX EAX,byte ptr [ESI]
00406fcb  57                   PUSH EDI
00406fcc  46                   INC ESI
00406fcd  ff74241c             PUSH dword ptr [ESP + 0x1c]
00406fd1  50                   PUSH EAX
00406fd2  e875ffffff           CALL 0x00406f4c
00406fd7  83c40c               ADD ESP,0xc
00406fda  833fff               CMP dword ptr [EDI],-0x1
00406fdd  7407                 JZ 0x00406fe6
00406fdf  8bc3                 MOV EAX,EBX
00406fe1  4b                   DEC EBX
00406fe2  85c0                 TEST EAX,EAX
00406fe4  7fe2                 JG 0x00406fc8
00406fe6  5f                   POP EDI
00406fe7  5e                   POP ESI
00406fe8  5b                   POP EBX
00406fe9  c3                   RET

; ==== FUNCTION FUN_00406fea entry=00406fea sig=undefined4 __cdecl FUN_00406fea(int * param_1)
00406fea  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00406fee  830004               ADD dword ptr [EAX],0x4
00406ff1  8b00                 MOV EAX,dword ptr [EAX]
00406ff3  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00406ff6  c3                   RET

; ==== FUNCTION FUN_00406ff7 entry=00406ff7 sig=undefined8 __cdecl FUN_00406ff7(int * param_1)
00406ff7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00406ffb  830008               ADD dword ptr [EAX],0x8
00406ffe  8b08                 MOV ECX,dword ptr [EAX]
00407000  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
00407003  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
00407006  c3                   RET

; ==== FUNCTION FUN_00407007 entry=00407007 sig=undefined4 __cdecl FUN_00407007(int * param_1)
00407007  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040700b  830004               ADD dword ptr [EAX],0x4
0040700e  8b00                 MOV EAX,dword ptr [EAX]
00407010  668b40fc             MOV AX,word ptr [EAX + -0x4]
00407014  c3                   RET

; ==== FUNCTION FUN_00407015 entry=00407015 sig=undefined4 __cdecl FUN_00407015(undefined4 * param_1)
00407015  56                   PUSH ESI
00407016  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040701a  ff7610               PUSH dword ptr [ESI + 0x10]
0040701d  e816320000           CALL 0x0040a238
00407022  85c0                 TEST EAX,EAX
00407024  59                   POP ECX
00407025  7477                 JZ 0x0040709e
00407027  81fe40f34000         CMP ESI,0x40f340
0040702d  7504                 JNZ 0x00407033
0040702f  33c0                 XOR EAX,EAX
00407031  eb0b                 JMP 0x0040703e
00407033  81fe60f34000         CMP ESI,0x40f360
00407039  7563                 JNZ 0x0040709e
0040703b  6a01                 PUSH 0x1
0040703d  58                   POP EAX
0040703e  ff0524fd4000         INC dword ptr [0x0040fd24]
00407044  66f7460c0c01         TEST word ptr [ESI + 0xc],0x10c
0040704a  7552                 JNZ 0x0040709e
0040704c  833c851cfd400000     CMP dword ptr [EAX*0x4 + 0x40fd1c],0x0
00407054  53                   PUSH EBX
00407055  57                   PUSH EDI
00407056  8d3c851cfd4000       LEA EDI,[EAX*0x4 + 0x40fd1c]
0040705d  bb00100000           MOV EBX,0x1000
00407062  7520                 JNZ 0x00407084
00407064  53                   PUSH EBX
00407065  e88cf3ffff           CALL 0x004063f6
0040706a  85c0                 TEST EAX,EAX
0040706c  59                   POP ECX
0040706d  8907                 MOV dword ptr [EDI],EAX
0040706f  7513                 JNZ 0x00407084
00407071  8d4614               LEA EAX,[ESI + 0x14]
00407074  6a02                 PUSH 0x2
00407076  894608               MOV dword ptr [ESI + 0x8],EAX
00407079  8906                 MOV dword ptr [ESI],EAX
0040707b  58                   POP EAX
0040707c  894618               MOV dword ptr [ESI + 0x18],EAX
0040707f  894604               MOV dword ptr [ESI + 0x4],EAX
00407082  eb0d                 JMP 0x00407091
00407084  8b3f                 MOV EDI,dword ptr [EDI]
00407086  895e18               MOV dword ptr [ESI + 0x18],EBX
00407089  897e08               MOV dword ptr [ESI + 0x8],EDI
0040708c  893e                 MOV dword ptr [ESI],EDI
0040708e  895e04               MOV dword ptr [ESI + 0x4],EBX
00407091  66814e0c0211         OR word ptr [ESI + 0xc],0x1102
00407097  6a01                 PUSH 0x1
00407099  58                   POP EAX
0040709a  5f                   POP EDI
0040709b  5b                   POP EBX
0040709c  5e                   POP ESI
0040709d  c3                   RET
0040709e  33c0                 XOR EAX,EAX
004070a0  5e                   POP ESI
004070a1  c3                   RET

; ==== FUNCTION FUN_004070a2 entry=004070a2 sig=undefined __cdecl FUN_004070a2(int param_1, int * param_2)
004070a2  837c240400           CMP dword ptr [ESP + 0x4],0x0
004070a7  56                   PUSH ESI
004070a8  7422                 JZ 0x004070cc
004070aa  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004070ae  f6460d10             TEST byte ptr [ESI + 0xd],0x10
004070b2  7429                 JZ 0x004070dd
004070b4  56                   PUSH ESI
004070b5  e81e0e0000           CALL 0x00407ed8
004070ba  80660dee             AND byte ptr [ESI + 0xd],0xee
004070be  83661800             AND dword ptr [ESI + 0x18],0x0
004070c2  832600               AND dword ptr [ESI],0x0
004070c5  83660800             AND dword ptr [ESI + 0x8],0x0
004070c9  59                   POP ECX
004070ca  5e                   POP ESI
004070cb  c3                   RET
004070cc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004070d0  f6400d10             TEST byte ptr [EAX + 0xd],0x10
004070d4  7407                 JZ 0x004070dd
004070d6  50                   PUSH EAX
004070d7  e8fc0d0000           CALL 0x00407ed8
004070dc  59                   POP ECX
004070dd  5e                   POP ESI
004070de  c3                   RET

; ==== FUNCTION FUN_004070df entry=004070df sig=undefined __stdcall FUN_004070df(void)
004070df  a1e0124100           MOV EAX,[0x004112e0]
004070e4  56                   PUSH ESI
004070e5  6a14                 PUSH 0x14
004070e7  85c0                 TEST EAX,EAX
004070e9  5e                   POP ESI
004070ea  7507                 JNZ 0x004070f3
004070ec  b800020000           MOV EAX,0x200
004070f1  eb06                 JMP 0x004070f9
004070f3  3bc6                 CMP EAX,ESI
004070f5  7d07                 JGE 0x004070fe
004070f7  8bc6                 MOV EAX,ESI
004070f9  a3e0124100           MOV [0x004112e0],EAX
004070fe  6a04                 PUSH 0x4
00407100  50                   PUSH EAX
00407101  e85cf1ffff           CALL 0x00406262
00407106  59                   POP ECX
00407107  a3c0024100           MOV [0x004102c0],EAX
0040710c  85c0                 TEST EAX,EAX
0040710e  59                   POP ECX
0040710f  7521                 JNZ 0x00407132
00407111  6a04                 PUSH 0x4
00407113  56                   PUSH ESI
00407114  8935e0124100         MOV dword ptr [0x004112e0],ESI
0040711a  e843f1ffff           CALL 0x00406262
0040711f  59                   POP ECX
00407120  a3c0024100           MOV [0x004102c0],EAX
00407125  85c0                 TEST EAX,EAX
00407127  59                   POP ECX
00407128  7508                 JNZ 0x00407132
0040712a  6a1a                 PUSH 0x1a
0040712c  e87cf5ffff           CALL 0x004066ad
00407131  59                   POP ECX
00407132  33c9                 XOR ECX,ECX
00407134  b820f34000           MOV EAX,0x40f320
00407139  8b15c0024100         MOV EDX,dword ptr [0x004102c0]
0040713f  890411               MOV dword ptr [ECX + EDX*0x1],EAX
00407142  83c020               ADD EAX,0x20
00407145  83c104               ADD ECX,0x4
00407148  3da0f54000           CMP EAX,0x40f5a0
0040714d  7cea                 JL 0x00407139
0040714f  33d2                 XOR EDX,EDX
00407151  b930f34000           MOV ECX,0x40f330
00407156  8bc2                 MOV EAX,EDX
00407158  8bf2                 MOV ESI,EDX
0040715a  c1f805               SAR EAX,0x5
0040715d  83e61f               AND ESI,0x1f
00407160  8b0485a0014100       MOV EAX,dword ptr [EAX*0x4 + 0x4101a0]
00407167  8b04f0               MOV EAX,dword ptr [EAX + ESI*0x8]
0040716a  83f8ff               CMP EAX,-0x1
0040716d  7404                 JZ 0x00407173
0040716f  85c0                 TEST EAX,EAX
00407171  7503                 JNZ 0x00407176
00407173  8309ff               OR dword ptr [ECX],0xffffffff
00407176  83c120               ADD ECX,0x20
00407179  42                   INC EDX
0040717a  81f990f34000         CMP ECX,0x40f390
00407180  7cd4                 JL 0x00407156
00407182  5e                   POP ESI
00407183  c3                   RET

; ==== FUNCTION FUN_00407184 entry=00407184 sig=int __stdcall FUN_00407184(void)
00407184  e8ab0d0000           CALL 0x00407f34
00407189  803d04fd400000       CMP byte ptr [0x0040fd04],0x0
00407190  7405                 JZ 0x00407197
00407192  e99e320000           JMP 0x0040a435
00407197  c3                   RET

; ==== FUNCTION FUN_00407198 entry=00407198 sig=uint __thiscall FUN_00407198(void * this, int param_1, uint param_2)
00407198  55                   PUSH EBP
00407199  8bec                 MOV EBP,ESP
0040719b  51                   PUSH ECX
0040719c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040719f  8d4801               LEA ECX,[EAX + 0x1]
004071a2  81f900010000         CMP ECX,0x100
004071a8  770c                 JA 0x004071b6
004071aa  8b0da0f54000         MOV ECX,dword ptr [0x0040f5a0]
004071b0  0fb70441             MOVZX EAX,word ptr [ECX + EAX*0x2]
004071b4  eb52                 JMP 0x00407208
004071b6  8bc8                 MOV ECX,EAX
004071b8  56                   PUSH ESI
004071b9  8b35a0f54000         MOV ESI,dword ptr [0x0040f5a0]
004071bf  c1f908               SAR ECX,0x8
004071c2  0fb6d1               MOVZX EDX,CL
004071c5  f644560180           TEST byte ptr [ESI + EDX*0x2 + 0x1],0x80
004071ca  5e                   POP ESI
004071cb  740e                 JZ 0x004071db
004071cd  8065fe00             AND byte ptr [EBP + -0x2],0x0
004071d1  884dfc               MOV byte ptr [EBP + -0x4],CL
004071d4  8845fd               MOV byte ptr [EBP + -0x3],AL
004071d7  6a02                 PUSH 0x2
004071d9  eb09                 JMP 0x004071e4
004071db  8065fd00             AND byte ptr [EBP + -0x3],0x0
004071df  8845fc               MOV byte ptr [EBP + -0x4],AL
004071e2  6a01                 PUSH 0x1
004071e4  58                   POP EAX
004071e5  8d4d0a               LEA ECX,[EBP + 0xa]
004071e8  6a01                 PUSH 0x1
004071ea  6a00                 PUSH 0x0
004071ec  6a00                 PUSH 0x0
004071ee  51                   PUSH ECX
004071ef  50                   PUSH EAX
004071f0  8d45fc               LEA EAX,[EBP + -0x4]
004071f3  50                   PUSH EAX
004071f4  6a01                 PUSH 0x1
004071f6  e892320000           CALL 0x0040a48d
004071fb  83c41c               ADD ESP,0x1c
004071fe  85c0                 TEST EAX,EAX
00407200  7502                 JNZ 0x00407204
00407202  c9                   LEAVE
00407203  c3                   RET
00407204  0fb7450a             MOVZX EAX,word ptr [EBP + 0xa]
00407208  23450c               AND EAX,dword ptr [EBP + 0xc]
0040720b  c9                   LEAVE
0040720c  c3                   RET

; ==== FUNCTION FUN_0040720d entry=0040720d sig=int __cdecl FUN_0040720d(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
0040720d  55                   PUSH EBP
0040720e  8bec                 MOV EBP,ESP
00407210  6aff                 PUSH -0x1
00407212  68b0d24000           PUSH 0x40d2b0
00407217  68909f4000           PUSH 0x409f90
0040721c  64a100000000         MOV EAX,FS:[0x0]
00407222  50                   PUSH EAX
00407223  64892500000000       MOV dword ptr FS:[0x0],ESP
0040722a  83ec1c               SUB ESP,0x1c
0040722d  53                   PUSH EBX
0040722e  56                   PUSH ESI
0040722f  57                   PUSH EDI
00407230  8965e8               MOV dword ptr [EBP + -0x18],ESP
00407233  33ff                 XOR EDI,EDI
00407235  393d28fd4000         CMP dword ptr [0x0040fd28],EDI
0040723b  7546                 JNZ 0x00407283
0040723d  57                   PUSH EDI
0040723e  57                   PUSH EDI
0040723f  6a01                 PUSH 0x1
00407241  5b                   POP EBX
00407242  53                   PUSH EBX
00407243  68acd24000           PUSH 0x40d2ac
00407248  be00010000           MOV ESI,0x100
0040724d  56                   PUSH ESI
0040724e  57                   PUSH EDI
0040724f  ff1534d14000         CALL dword ptr [0x0040d134]
00407255  85c0                 TEST EAX,EAX
00407257  7408                 JZ 0x00407261
00407259  891d28fd4000         MOV dword ptr [0x0040fd28],EBX
0040725f  eb22                 JMP 0x00407283
00407261  57                   PUSH EDI
00407262  57                   PUSH EDI
00407263  53                   PUSH EBX
00407264  68a8d24000           PUSH 0x40d2a8
00407269  56                   PUSH ESI
0040726a  57                   PUSH EDI
0040726b  ff1530d14000         CALL dword ptr [0x0040d130]
00407271  85c0                 TEST EAX,EAX
00407273  0f8422010000         JZ 0x0040739b
00407279  c70528fd400002000000 MOV dword ptr [0x0040fd28],0x2
00407283  397d14               CMP dword ptr [EBP + 0x14],EDI
00407286  7e10                 JLE 0x00407298
00407288  ff7514               PUSH dword ptr [EBP + 0x14]
0040728b  ff7510               PUSH dword ptr [EBP + 0x10]
0040728e  e89e010000           CALL 0x00407431
00407293  59                   POP ECX
00407294  59                   POP ECX
00407295  894514               MOV dword ptr [EBP + 0x14],EAX
00407298  a128fd4000           MOV EAX,[0x0040fd28]
0040729d  83f802               CMP EAX,0x2
004072a0  751d                 JNZ 0x004072bf
004072a2  ff751c               PUSH dword ptr [EBP + 0x1c]
004072a5  ff7518               PUSH dword ptr [EBP + 0x18]
004072a8  ff7514               PUSH dword ptr [EBP + 0x14]
004072ab  ff7510               PUSH dword ptr [EBP + 0x10]
004072ae  ff750c               PUSH dword ptr [EBP + 0xc]
004072b1  ff7508               PUSH dword ptr [EBP + 0x8]
004072b4  ff1530d14000         CALL dword ptr [0x0040d130]
004072ba  e9de000000           JMP 0x0040739d
004072bf  83f801               CMP EAX,0x1
004072c2  0f85d3000000         JNZ 0x0040739b
004072c8  397d20               CMP dword ptr [EBP + 0x20],EDI
004072cb  7508                 JNZ 0x004072d5
004072cd  a144fd4000           MOV EAX,[0x0040fd44]
004072d2  894520               MOV dword ptr [EBP + 0x20],EAX
004072d5  57                   PUSH EDI
004072d6  57                   PUSH EDI
004072d7  ff7514               PUSH dword ptr [EBP + 0x14]
004072da  ff7510               PUSH dword ptr [EBP + 0x10]
004072dd  8b4524               MOV EAX,dword ptr [EBP + 0x24]
004072e0  f7d8                 NEG EAX
004072e2  1bc0                 SBB EAX,EAX
004072e4  83e008               AND EAX,0x8
004072e7  40                   INC EAX
004072e8  50                   PUSH EAX
004072e9  ff7520               PUSH dword ptr [EBP + 0x20]
004072ec  ff1500d14000         CALL dword ptr [0x0040d100]
004072f2  8bd8                 MOV EBX,EAX
004072f4  895de4               MOV dword ptr [EBP + -0x1c],EBX
004072f7  3bdf                 CMP EBX,EDI
004072f9  0f849c000000         JZ 0x0040739b
004072ff  897dfc               MOV dword ptr [EBP + -0x4],EDI
00407302  8d041b               LEA EAX,[EBX + EBX*0x1]
00407305  83c003               ADD EAX,0x3
00407308  24fc                 AND AL,0xfc
0040730a  e8d1320000           CALL 0x0040a5e0
0040730f  8965e8               MOV dword ptr [EBP + -0x18],ESP
00407312  8bc4                 MOV EAX,ESP
00407314  8945dc               MOV dword ptr [EBP + -0x24],EAX
00407317  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040731b  eb13                 JMP 0x00407330

; ==== FUNCTION FUN_0040731d entry=0040731d sig=undefined4 __stdcall FUN_0040731d(void)
0040731d  6a01                 PUSH 0x1
0040731f  58                   POP EAX
00407320  c3                   RET

; ==== FUNCTION FUN_00407321 entry=00407321 sig=int __stdcall FUN_00407321(void)
00407321  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00407324  33ff                 XOR EDI,EDI
00407326  897ddc               MOV dword ptr [EBP + -0x24],EDI
00407329  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040732d  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]
00407330  397ddc               CMP dword ptr [EBP + -0x24],EDI
00407333  7466                 JZ 0x0040739b
00407335  53                   PUSH EBX
00407336  ff75dc               PUSH dword ptr [EBP + -0x24]
00407339  ff7514               PUSH dword ptr [EBP + 0x14]
0040733c  ff7510               PUSH dword ptr [EBP + 0x10]
0040733f  6a01                 PUSH 0x1
00407341  ff7520               PUSH dword ptr [EBP + 0x20]
00407344  ff1500d14000         CALL dword ptr [0x0040d100]
0040734a  85c0                 TEST EAX,EAX
0040734c  744d                 JZ 0x0040739b
0040734e  57                   PUSH EDI
0040734f  57                   PUSH EDI
00407350  53                   PUSH EBX
00407351  ff75dc               PUSH dword ptr [EBP + -0x24]
00407354  ff750c               PUSH dword ptr [EBP + 0xc]
00407357  ff7508               PUSH dword ptr [EBP + 0x8]
0040735a  ff1534d14000         CALL dword ptr [0x0040d134]
00407360  8bf0                 MOV ESI,EAX
00407362  8975d8               MOV dword ptr [EBP + -0x28],ESI
00407365  3bf7                 CMP ESI,EDI
00407367  7432                 JZ 0x0040739b
00407369  f6450d04             TEST byte ptr [EBP + 0xd],0x4
0040736d  7440                 JZ 0x004073af
0040736f  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00407372  0f84b2000000         JZ 0x0040742a
00407378  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
0040737b  7f1e                 JG 0x0040739b
0040737d  ff751c               PUSH dword ptr [EBP + 0x1c]
00407380  ff7518               PUSH dword ptr [EBP + 0x18]
00407383  53                   PUSH EBX
00407384  ff75dc               PUSH dword ptr [EBP + -0x24]
00407387  ff750c               PUSH dword ptr [EBP + 0xc]
0040738a  ff7508               PUSH dword ptr [EBP + 0x8]
0040738d  ff1534d14000         CALL dword ptr [0x0040d134]
00407393  85c0                 TEST EAX,EAX
00407395  0f858f000000         JNZ 0x0040742a
0040739b  33c0                 XOR EAX,EAX
0040739d  8d65c8               LEA ESP,[EBP + -0x38]
004073a0  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004073a3  64890d00000000       MOV dword ptr FS:[0x0],ECX
004073aa  5f                   POP EDI
004073ab  5e                   POP ESI
004073ac  5b                   POP EBX
004073ad  c9                   LEAVE
004073ae  c3                   RET
004073af  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
004073b6  8d0436               LEA EAX,[ESI + ESI*0x1]
004073b9  83c003               ADD EAX,0x3
004073bc  24fc                 AND AL,0xfc
004073be  e81d320000           CALL 0x0040a5e0
004073c3  8965e8               MOV dword ptr [EBP + -0x18],ESP
004073c6  8bdc                 MOV EBX,ESP
004073c8  895de0               MOV dword ptr [EBP + -0x20],EBX
004073cb  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004073cf  eb12                 JMP 0x004073e3

; ==== FUNCTION FUN_004073d1 entry=004073d1 sig=undefined4 __stdcall FUN_004073d1(void)
004073d1  6a01                 PUSH 0x1
004073d3  58                   POP EAX
004073d4  c3                   RET

; ==== FUNCTION FUN_004073d5 entry=004073d5 sig=int __stdcall FUN_004073d5(void)
004073d5  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004073d8  33ff                 XOR EDI,EDI
004073da  33db                 XOR EBX,EBX
004073dc  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004073e0  8b75d8               MOV ESI,dword ptr [EBP + -0x28]
004073e3  3bdf                 CMP EBX,EDI
004073e5  74b4                 JZ 0x0040739b
004073e7  56                   PUSH ESI
004073e8  53                   PUSH EBX
004073e9  ff75e4               PUSH dword ptr [EBP + -0x1c]
004073ec  ff75dc               PUSH dword ptr [EBP + -0x24]
004073ef  ff750c               PUSH dword ptr [EBP + 0xc]
004073f2  ff7508               PUSH dword ptr [EBP + 0x8]
004073f5  ff1534d14000         CALL dword ptr [0x0040d134]
004073fb  85c0                 TEST EAX,EAX
004073fd  749c                 JZ 0x0040739b
004073ff  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00407402  57                   PUSH EDI
00407403  57                   PUSH EDI
00407404  7504                 JNZ 0x0040740a
00407406  57                   PUSH EDI
00407407  57                   PUSH EDI
00407408  eb06                 JMP 0x00407410
0040740a  ff751c               PUSH dword ptr [EBP + 0x1c]
0040740d  ff7518               PUSH dword ptr [EBP + 0x18]
00407410  56                   PUSH ESI
00407411  53                   PUSH EBX
00407412  6820020000           PUSH 0x220
00407417  ff7520               PUSH dword ptr [EBP + 0x20]
0040741a  ff1504d14000         CALL dword ptr [0x0040d104]
00407420  8bf0                 MOV ESI,EAX
00407422  3bf7                 CMP ESI,EDI
00407424  0f8471ffffff         JZ 0x0040739b
0040742a  8bc6                 MOV EAX,ESI
0040742c  e96cffffff           JMP 0x0040739d

; ==== FUNCTION FUN_00407431 entry=00407431 sig=int __cdecl FUN_00407431(char * param_1, int param_2)
00407431  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00407435  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00407439  85d2                 TEST EDX,EDX
0040743b  56                   PUSH ESI
0040743c  8d4aff               LEA ECX,[EDX + -0x1]
0040743f  740d                 JZ 0x0040744e
00407441  803800               CMP byte ptr [EAX],0x0
00407444  7408                 JZ 0x0040744e
00407446  40                   INC EAX
00407447  8bf1                 MOV ESI,ECX
00407449  49                   DEC ECX
0040744a  85f6                 TEST ESI,ESI
0040744c  75f3                 JNZ 0x00407441
0040744e  803800               CMP byte ptr [EAX],0x0
00407451  5e                   POP ESI
00407452  7505                 JNZ 0x00407459
00407454  2b442404             SUB EAX,dword ptr [ESP + 0x4]
00407458  c3                   RET
00407459  8bc2                 MOV EAX,EDX
0040745b  c3                   RET

; ==== FUNCTION FUN_0040745c entry=0040745c sig=undefined4 __cdecl FUN_0040745c(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int * param_5, int param_6, PVOID param_7, char param_8)
0040745c  55                   PUSH EBP
0040745d  8bec                 MOV EBP,ESP
0040745f  56                   PUSH ESI
00407460  8b7518               MOV ESI,dword ptr [EBP + 0x18]
00407463  57                   PUSH EDI
00407464  bf20059319           MOV EDI,0x19930520
00407469  393e                 CMP dword ptr [ESI],EDI
0040746b  7405                 JZ 0x00407472
0040746d  e890080000           CALL 0x00407d02
00407472  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407475  f6400466             TEST byte ptr [EAX + 0x4],0x66
00407479  741f                 JZ 0x0040749a
0040747b  837e0400             CMP dword ptr [ESI + 0x4],0x0
0040747f  746f                 JZ 0x004074f0
00407481  837d1c00             CMP dword ptr [EBP + 0x1c],0x0
00407485  7569                 JNZ 0x004074f0
00407487  6aff                 PUSH -0x1
00407489  56                   PUSH ESI
0040748a  ff7514               PUSH dword ptr [EBP + 0x14]
0040748d  ff750c               PUSH dword ptr [EBP + 0xc]
00407490  e80e030000           CALL 0x004077a3
00407495  83c410               ADD ESP,0x10
00407498  eb56                 JMP 0x004074f0
0040749a  837e0c00             CMP dword ptr [ESI + 0xc],0x0
0040749e  7450                 JZ 0x004074f0
004074a0  813863736de0         CMP dword ptr [EAX],0xe06d7363
004074a6  752c                 JNZ 0x004074d4
004074a8  397814               CMP dword ptr [EAX + 0x14],EDI
004074ab  7627                 JBE 0x004074d4
004074ad  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
004074b0  8b4908               MOV ECX,dword ptr [ECX + 0x8]
004074b3  85c9                 TEST ECX,ECX
004074b5  741d                 JZ 0x004074d4
004074b7  0fb65524             MOVZX EDX,byte ptr [EBP + 0x24]
004074bb  52                   PUSH EDX
004074bc  ff7520               PUSH dword ptr [EBP + 0x20]
004074bf  ff751c               PUSH dword ptr [EBP + 0x1c]
004074c2  56                   PUSH ESI
004074c3  ff7514               PUSH dword ptr [EBP + 0x14]
004074c6  ff7510               PUSH dword ptr [EBP + 0x10]
004074c9  ff750c               PUSH dword ptr [EBP + 0xc]
004074cc  50                   PUSH EAX
004074cd  ffd1                 CALL ECX
004074cf  83c420               ADD ESP,0x20
004074d2  eb1f                 JMP 0x004074f3
004074d4  ff7520               PUSH dword ptr [EBP + 0x20]
004074d7  ff751c               PUSH dword ptr [EBP + 0x1c]
004074da  ff7524               PUSH dword ptr [EBP + 0x24]
004074dd  56                   PUSH ESI
004074de  ff7514               PUSH dword ptr [EBP + 0x14]
004074e1  ff7510               PUSH dword ptr [EBP + 0x10]
004074e4  ff750c               PUSH dword ptr [EBP + 0xc]
004074e7  50                   PUSH EAX
004074e8  e80a000000           CALL 0x004074f7
004074ed  83c420               ADD ESP,0x20
004074f0  6a01                 PUSH 0x1
004074f2  58                   POP EAX
004074f3  5f                   POP EDI
004074f4  5e                   POP ESI
004074f5  5d                   POP EBP
004074f6  c3                   RET

; ==== FUNCTION FUN_004074f7 entry=004074f7 sig=undefined __cdecl FUN_004074f7(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, char param_6, int param_7, PVOID param_8)
004074f7  55                   PUSH EBP
004074f8  8bec                 MOV EBP,ESP
004074fa  83ec18               SUB ESP,0x18
004074fd  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00407500  8065ec00             AND byte ptr [EBP + -0x14],0x0
00407504  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00407507  83f8ff               CMP EAX,-0x1
0040750a  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040750d  7c08                 JL 0x00407517
0040750f  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00407512  3b4104               CMP EAX,dword ptr [ECX + 0x4]
00407515  7c05                 JL 0x0040751c
00407517  e8e6070000           CALL 0x00407d02
0040751c  53                   PUSH EBX
0040751d  56                   PUSH ESI
0040751e  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00407521  bb63736de0           MOV EBX,0xe06d7363
00407526  57                   PUSH EDI
00407527  bf20059319           MOV EDI,0x19930520
0040752c  391e                 CMP dword ptr [ESI],EBX
0040752e  0f853f010000         JNZ 0x00407673
00407534  837e1003             CMP dword ptr [ESI + 0x10],0x3
00407538  7556                 JNZ 0x00407590
0040753a  397e14               CMP dword ptr [ESI + 0x14],EDI
0040753d  7551                 JNZ 0x00407590
0040753f  837e1c00             CMP dword ptr [ESI + 0x1c],0x0
00407543  754b                 JNZ 0x00407590
00407545  8b354cfd4000         MOV ESI,dword ptr [0x0040fd4c]
0040754b  85f6                 TEST ESI,ESI
0040754d  0f841b010000         JZ 0x0040766e
00407553  a150fd4000           MOV EAX,[0x0040fd50]
00407558  6a01                 PUSH 0x1
0040755a  56                   PUSH ESI
0040755b  894510               MOV dword ptr [EBP + 0x10],EAX
0040755e  c645ec01             MOV byte ptr [EBP + -0x14],0x1
00407562  e80c310000           CALL 0x0040a673
00407567  59                   POP ECX
00407568  85c0                 TEST EAX,EAX
0040756a  59                   POP ECX
0040756b  7505                 JNZ 0x00407572
0040756d  e890070000           CALL 0x00407d02
00407572  391e                 CMP dword ptr [ESI],EBX
00407574  0f85f9000000         JNZ 0x00407673
0040757a  837e1003             CMP dword ptr [ESI + 0x10],0x3
0040757e  7510                 JNZ 0x00407590
00407580  397e14               CMP dword ptr [ESI + 0x14],EDI
00407583  750b                 JNZ 0x00407590
00407585  837e1c00             CMP dword ptr [ESI + 0x1c],0x0
00407589  7505                 JNZ 0x00407590
0040758b  e872070000           CALL 0x00407d02
00407590  391e                 CMP dword ptr [ESI],EBX
00407592  0f85db000000         JNZ 0x00407673
00407598  837e1003             CMP dword ptr [ESI + 0x10],0x3
0040759c  0f85d1000000         JNZ 0x00407673
004075a2  397e14               CMP dword ptr [ESI + 0x14],EDI
004075a5  0f85c8000000         JNZ 0x00407673
004075ab  8b7df0               MOV EDI,dword ptr [EBP + -0x10]
004075ae  8d45e8               LEA EAX,[EBP + -0x18]
004075b1  50                   PUSH EAX
004075b2  8d45fc               LEA EAX,[EBP + -0x4]
004075b5  50                   PUSH EAX
004075b6  57                   PUSH EDI
004075b7  ff7520               PUSH dword ptr [EBP + 0x20]
004075ba  ff7518               PUSH dword ptr [EBP + 0x18]
004075bd  e833e7ffff           CALL 0x00405cf5
004075c2  83c414               ADD ESP,0x14
004075c5  8bd8                 MOV EBX,EAX
004075c7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004075ca  3b45e8               CMP EAX,dword ptr [EBP + -0x18]
004075cd  0f838b000000         JNC 0x0040765e
004075d3  393b                 CMP dword ptr [EBX],EDI
004075d5  7f7c                 JG 0x00407653
004075d7  3b7b04               CMP EDI,dword ptr [EBX + 0x4]
004075da  7f77                 JG 0x00407653
004075dc  8b4310               MOV EAX,dword ptr [EBX + 0x10]
004075df  894508               MOV dword ptr [EBP + 0x8],EAX
004075e2  8b430c               MOV EAX,dword ptr [EBX + 0xc]
004075e5  85c0                 TEST EAX,EAX
004075e7  8945f4               MOV dword ptr [EBP + -0xc],EAX
004075ea  7e64                 JLE 0x00407650
004075ec  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
004075ef  8b400c               MOV EAX,dword ptr [EAX + 0xc]
004075f2  8d7804               LEA EDI,[EAX + 0x4]
004075f5  8b00                 MOV EAX,dword ptr [EAX]
004075f7  85c0                 TEST EAX,EAX
004075f9  8945f8               MOV dword ptr [EBP + -0x8],EAX
004075fc  7e1f                 JLE 0x0040761d
004075fe  ff761c               PUSH dword ptr [ESI + 0x1c]
00407601  ff37                 PUSH dword ptr [EDI]
00407603  ff7508               PUSH dword ptr [EBP + 0x8]
00407606  e83b010000           CALL 0x00407746
0040760b  83c40c               ADD ESP,0xc
0040760e  85c0                 TEST EAX,EAX
00407610  751a                 JNZ 0x0040762c
00407612  ff4df8               DEC dword ptr [EBP + -0x8]
00407615  83c704               ADD EDI,0x4
00407618  3945f8               CMP dword ptr [EBP + -0x8],EAX
0040761b  7fe1                 JG 0x004075fe
0040761d  ff4df4               DEC dword ptr [EBP + -0xc]
00407620  83450810             ADD dword ptr [EBP + 0x8],0x10
00407624  837df400             CMP dword ptr [EBP + -0xc],0x0
00407628  7fc2                 JG 0x004075ec
0040762a  eb24                 JMP 0x00407650
0040762c  ff75ec               PUSH dword ptr [EBP + -0x14]
0040762f  ff7524               PUSH dword ptr [EBP + 0x24]
00407632  ff7520               PUSH dword ptr [EBP + 0x20]
00407635  53                   PUSH EBX
00407636  ff37                 PUSH dword ptr [EDI]
00407638  ff7508               PUSH dword ptr [EBP + 0x8]
0040763b  ff7518               PUSH dword ptr [EBP + 0x18]
0040763e  ff7514               PUSH dword ptr [EBP + 0x14]
00407641  ff7510               PUSH dword ptr [EBP + 0x10]
00407644  ff750c               PUSH dword ptr [EBP + 0xc]
00407647  56                   PUSH ESI
00407648  e80a020000           CALL 0x00407857
0040764d  83c42c               ADD ESP,0x2c
00407650  8b7df0               MOV EDI,dword ptr [EBP + -0x10]
00407653  ff45fc               INC dword ptr [EBP + -0x4]
00407656  83c314               ADD EBX,0x14
00407659  e969ffffff           JMP 0x004075c7
0040765e  807d1c00             CMP byte ptr [EBP + 0x1c],0x0
00407662  740a                 JZ 0x0040766e
00407664  6a01                 PUSH 0x1
00407666  56                   PUSH ESI
00407667  e860050000           CALL 0x00407bcc
0040766c  59                   POP ECX
0040766d  59                   POP ECX
0040766e  5f                   POP EDI
0040766f  5e                   POP ESI
00407670  5b                   POP EBX
00407671  c9                   LEAVE
00407672  c3                   RET
00407673  807d1c00             CMP byte ptr [EBP + 0x1c],0x0
00407677  7520                 JNZ 0x00407699
00407679  ff7524               PUSH dword ptr [EBP + 0x24]
0040767c  ff7520               PUSH dword ptr [EBP + 0x20]
0040767f  ff75f0               PUSH dword ptr [EBP + -0x10]
00407682  ff7518               PUSH dword ptr [EBP + 0x18]
00407685  ff7514               PUSH dword ptr [EBP + 0x14]
00407688  ff7510               PUSH dword ptr [EBP + 0x10]
0040768b  ff750c               PUSH dword ptr [EBP + 0xc]
0040768e  56                   PUSH ESI
0040768f  e80a000000           CALL 0x0040769e
00407694  83c420               ADD ESP,0x20
00407697  ebd5                 JMP 0x0040766e
00407699  e90e060000           JMP 0x00407cac

; ==== FUNCTION FUN_0040769e entry=0040769e sig=undefined __cdecl FUN_0040769e(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, PVOID param_8)
0040769e  55                   PUSH EBP
0040769f  8bec                 MOV EBP,ESP
004076a1  51                   PUSH ECX
004076a2  51                   PUSH ECX
004076a3  833d54fd400000       CMP dword ptr [0x0040fd54],0x0
004076aa  56                   PUSH ESI
004076ab  57                   PUSH EDI
004076ac  7421                 JZ 0x004076cf
004076ae  ff7524               PUSH dword ptr [EBP + 0x24]
004076b1  ff7520               PUSH dword ptr [EBP + 0x20]
004076b4  ff7518               PUSH dword ptr [EBP + 0x18]
004076b7  ff7514               PUSH dword ptr [EBP + 0x14]
004076ba  ff7510               PUSH dword ptr [EBP + 0x10]
004076bd  ff750c               PUSH dword ptr [EBP + 0xc]
004076c0  ff7508               PUSH dword ptr [EBP + 0x8]
004076c3  e804e5ffff           CALL 0x00405bcc
004076c8  83c41c               ADD ESP,0x1c
004076cb  85c0                 TEST EAX,EAX
004076cd  7573                 JNZ 0x00407742
004076cf  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
004076d2  8d45f8               LEA EAX,[EBP + -0x8]
004076d5  50                   PUSH EAX
004076d6  8d45fc               LEA EAX,[EBP + -0x4]
004076d9  50                   PUSH EAX
004076da  57                   PUSH EDI
004076db  ff7520               PUSH dword ptr [EBP + 0x20]
004076de  ff7518               PUSH dword ptr [EBP + 0x18]
004076e1  e80fe6ffff           CALL 0x00405cf5
004076e6  83c414               ADD ESP,0x14
004076e9  8bf0                 MOV ESI,EAX
004076eb  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004076ee  3b45f8               CMP EAX,dword ptr [EBP + -0x8]
004076f1  734f                 JNC 0x00407742
004076f3  3b3e                 CMP EDI,dword ptr [ESI]
004076f5  7c43                 JL 0x0040773a
004076f7  3b7e04               CMP EDI,dword ptr [ESI + 0x4]
004076fa  7f3e                 JG 0x0040773a
004076fc  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004076ff  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00407702  c1e004               SHL EAX,0x4
00407705  03c1                 ADD EAX,ECX
00407707  8b48f4               MOV ECX,dword ptr [EAX + -0xc]
0040770a  85c9                 TEST ECX,ECX
0040770c  7406                 JZ 0x00407714
0040770e  80790800             CMP byte ptr [ECX + 0x8],0x0
00407712  7526                 JNZ 0x0040773a
00407714  6a01                 PUSH 0x1
00407716  83c0f0               ADD EAX,-0x10
00407719  ff7524               PUSH dword ptr [EBP + 0x24]
0040771c  ff7520               PUSH dword ptr [EBP + 0x20]
0040771f  56                   PUSH ESI
00407720  6a00                 PUSH 0x0
00407722  50                   PUSH EAX
00407723  ff7518               PUSH dword ptr [EBP + 0x18]
00407726  ff7514               PUSH dword ptr [EBP + 0x14]
00407729  ff7510               PUSH dword ptr [EBP + 0x10]
0040772c  ff750c               PUSH dword ptr [EBP + 0xc]
0040772f  ff7508               PUSH dword ptr [EBP + 0x8]
00407732  e820010000           CALL 0x00407857
00407737  83c42c               ADD ESP,0x2c
0040773a  ff45fc               INC dword ptr [EBP + -0x4]
0040773d  83c614               ADD ESI,0x14
00407740  eba9                 JMP 0x004076eb
00407742  5f                   POP EDI
00407743  5e                   POP ESI
00407744  c9                   LEAVE
00407745  c3                   RET

; ==== FUNCTION FUN_00407746 entry=00407746 sig=undefined4 __cdecl FUN_00407746(byte * param_1, byte * param_2, uint * param_3)
00407746  56                   PUSH ESI
00407747  57                   PUSH EDI
00407748  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0040774c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040774f  85c0                 TEST EAX,EAX
00407751  744a                 JZ 0x0040779d
00407753  80780800             CMP byte ptr [EAX + 0x8],0x0
00407757  8d5008               LEA EDX,[EAX + 0x8]
0040775a  7441                 JZ 0x0040779d
0040775c  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00407760  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00407763  3bc1                 CMP EAX,ECX
00407765  7410                 JZ 0x00407777
00407767  83c108               ADD ECX,0x8
0040776a  51                   PUSH ECX
0040776b  52                   PUSH EDX
0040776c  e85f2f0000           CALL 0x0040a6d0
00407771  59                   POP ECX
00407772  85c0                 TEST EAX,EAX
00407774  59                   POP ECX
00407775  7522                 JNZ 0x00407799
00407777  f60602               TEST byte ptr [ESI],0x2
0040777a  7405                 JZ 0x00407781
0040777c  f60708               TEST byte ptr [EDI],0x8
0040777f  7418                 JZ 0x00407799
00407781  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00407785  8b00                 MOV EAX,dword ptr [EAX]
00407787  a801                 TEST AL,0x1
00407789  7405                 JZ 0x00407790
0040778b  f60701               TEST byte ptr [EDI],0x1
0040778e  7409                 JZ 0x00407799
00407790  a802                 TEST AL,0x2
00407792  7409                 JZ 0x0040779d
00407794  f60702               TEST byte ptr [EDI],0x2
00407797  7504                 JNZ 0x0040779d
00407799  33c0                 XOR EAX,EAX
0040779b  eb03                 JMP 0x004077a0
0040779d  6a01                 PUSH 0x1
0040779f  58                   POP EAX
004077a0  5f                   POP EDI
004077a1  5e                   POP ESI
004077a2  c3                   RET

; ==== FUNCTION FUN_004077a3 entry=004077a3 sig=undefined __cdecl FUN_004077a3(int param_1, undefined4 param_2, int param_3, int param_4)
004077a3  55                   PUSH EBP
004077a4  8bec                 MOV EBP,ESP
004077a6  6aff                 PUSH -0x1
004077a8  68c8d24000           PUSH 0x40d2c8
004077ad  68909f4000           PUSH 0x409f90
004077b2  64a100000000         MOV EAX,FS:[0x0]
004077b8  50                   PUSH EAX
004077b9  64892500000000       MOV dword ptr FS:[0x0],ESP
004077c0  83ec0c               SUB ESP,0xc
004077c3  53                   PUSH EBX
004077c4  56                   PUSH ESI
004077c5  57                   PUSH EDI
004077c6  8965e8               MOV dword ptr [EBP + -0x18],ESP
004077c9  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004077cc  8b7308               MOV ESI,dword ptr [EBX + 0x8]
004077cf  8975e4               MOV dword ptr [EBP + -0x1c],ESI
004077d2  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
004077d5  3b7514               CMP ESI,dword ptr [EBP + 0x14]
004077d8  7455                 JZ 0x0040782f
004077da  83feff               CMP ESI,-0x1
004077dd  7e05                 JLE 0x004077e4
004077df  3b7704               CMP ESI,dword ptr [EDI + 0x4]
004077e2  7c05                 JL 0x004077e9
004077e4  e819050000           CALL 0x00407d02
004077e9  8365fc00             AND dword ptr [EBP + -0x4],0x0
004077ed  8b4708               MOV EAX,dword ptr [EDI + 0x8]
004077f0  8b44f004             MOV EAX,dword ptr [EAX + ESI*0x8 + 0x4]
004077f4  85c0                 TEST EAX,EAX
004077f6  740c                 JZ 0x00407804
004077f8  6803010000           PUSH 0x103
004077fd  53                   PUSH EBX
004077fe  50                   PUSH EAX
004077ff  e85c040000           CALL 0x00407c60
00407804  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00407808  eb1a                 JMP 0x00407824

; ==== FUNCTION FUN_0040780a entry=0040780a sig=undefined __stdcall FUN_0040780a(void)
0040780a  ff75ec               PUSH dword ptr [EBP + -0x14]
0040780d  e82f000000           CALL 0x00407841
00407812  59                   POP ECX
00407813  c3                   RET

; ==== FUNCTION FUN_00407814 entry=00407814 sig=undefined __stdcall FUN_00407814(void)
00407814  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00407817  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040781b  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
0040781e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00407821  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00407824  8b4708               MOV EAX,dword ptr [EDI + 0x8]
00407827  8b34f0               MOV ESI,dword ptr [EAX + ESI*0x8]
0040782a  8975e4               MOV dword ptr [EBP + -0x1c],ESI
0040782d  eba6                 JMP 0x004077d5
0040782f  897308               MOV dword ptr [EBX + 0x8],ESI
00407832  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00407835  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040783c  5f                   POP EDI
0040783d  5e                   POP ESI
0040783e  5b                   POP EBX
0040783f  c9                   LEAVE
00407840  c3                   RET

; ==== FUNCTION FUN_00407841 entry=00407841 sig=undefined4 __cdecl FUN_00407841(undefined4 * param_1)
00407841  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00407845  8b00                 MOV EAX,dword ptr [EAX]
00407847  813863736de0         CMP dword ptr [EAX],0xe06d7363
0040784d  7403                 JZ 0x00407852
0040784f  33c0                 XOR EAX,EAX
00407851  c3                   RET
00407852  e955040000           JMP 0x00407cac

; ==== FUNCTION FUN_00407857 entry=00407857 sig=undefined __cdecl FUN_00407857(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, byte * param_6, byte * param_7, int * param_8, int param_9, PVOID param_10)
00407857  55                   PUSH EBP
00407858  8bec                 MOV EBP,ESP
0040785a  837d2000             CMP dword ptr [EBP + 0x20],0x0
0040785e  53                   PUSH EBX
0040785f  8b5d1c               MOV EBX,dword ptr [EBP + 0x1c]
00407862  56                   PUSH ESI
00407863  57                   PUSH EDI
00407864  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00407867  7410                 JZ 0x00407879
00407869  ff7520               PUSH dword ptr [EBP + 0x20]
0040786c  53                   PUSH EBX
0040786d  57                   PUSH EDI
0040786e  ff7508               PUSH dword ptr [EBP + 0x8]
00407871  e892010000           CALL 0x00407a08
00407876  83c410               ADD ESP,0x10
00407879  837d2c00             CMP dword ptr [EBP + 0x2c],0x0
0040787d  ff7508               PUSH dword ptr [EBP + 0x8]
00407880  7503                 JNZ 0x00407885
00407882  57                   PUSH EDI
00407883  eb03                 JMP 0x00407888
00407885  ff752c               PUSH dword ptr [EBP + 0x2c]
00407888  e841e2ffff           CALL 0x00405ace
0040788d  8b7524               MOV ESI,dword ptr [EBP + 0x24]
00407890  ff36                 PUSH dword ptr [ESI]
00407892  ff7518               PUSH dword ptr [EBP + 0x18]
00407895  ff7514               PUSH dword ptr [EBP + 0x14]
00407898  57                   PUSH EDI
00407899  e805ffffff           CALL 0x004077a3
0040789e  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004078a1  6800010000           PUSH 0x100
004078a6  ff7528               PUSH dword ptr [EBP + 0x28]
004078a9  40                   INC EAX
004078aa  894708               MOV dword ptr [EDI + 0x8],EAX
004078ad  ff730c               PUSH dword ptr [EBX + 0xc]
004078b0  ff7518               PUSH dword ptr [EBP + 0x18]
004078b3  ff7510               PUSH dword ptr [EBP + 0x10]
004078b6  57                   PUSH EDI
004078b7  ff7508               PUSH dword ptr [EBP + 0x8]
004078ba  e813000000           CALL 0x004078d2
004078bf  83c42c               ADD ESP,0x2c
004078c2  85c0                 TEST EAX,EAX
004078c4  7407                 JZ 0x004078cd
004078c6  57                   PUSH EDI
004078c7  50                   PUSH EAX
004078c8  e8bfe1ffff           CALL 0x00405a8c
004078cd  5f                   POP EDI
004078ce  5e                   POP ESI
004078cf  5b                   POP EBX
004078d0  5d                   POP EBP
004078d1  c3                   RET

; ==== FUNCTION FUN_004078d2 entry=004078d2 sig=undefined4 __cdecl FUN_004078d2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
004078d2  55                   PUSH EBP
004078d3  8bec                 MOV EBP,ESP
004078d5  6aff                 PUSH -0x1
004078d7  68d8d24000           PUSH 0x40d2d8
004078dc  68909f4000           PUSH 0x409f90
004078e1  64a100000000         MOV EAX,FS:[0x0]
004078e7  50                   PUSH EAX
004078e8  64892500000000       MOV dword ptr FS:[0x0],ESP
004078ef  83ec1c               SUB ESP,0x1c
004078f2  53                   PUSH EBX
004078f3  56                   PUSH ESI
004078f4  57                   PUSH EDI
004078f5  8965e8               MOV dword ptr [EBP + -0x18],ESP
004078f8  8b4518               MOV EAX,dword ptr [EBP + 0x18]
004078fb  8945d4               MOV dword ptr [EBP + -0x2c],EAX
004078fe  33db                 XOR EBX,EBX
00407900  895ddc               MOV dword ptr [EBP + -0x24],EBX
00407903  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00407906  8b4efc               MOV ECX,dword ptr [ESI + -0x4]
00407909  894dd8               MOV dword ptr [EBP + -0x28],ECX
0040790c  8b0d4cfd4000         MOV ECX,dword ptr [0x0040fd4c]
00407912  894de4               MOV dword ptr [EBP + -0x1c],ECX
00407915  8b0d50fd4000         MOV ECX,dword ptr [0x0040fd50]
0040791b  894de0               MOV dword ptr [EBP + -0x20],ECX
0040791e  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00407921  893d4cfd4000         MOV dword ptr [0x0040fd4c],EDI
00407927  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040792a  890d50fd4000         MOV dword ptr [0x0040fd50],ECX
00407930  895dfc               MOV dword ptr [EBP + -0x4],EBX
00407933  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040793a  ff7520               PUSH dword ptr [EBP + 0x20]
0040793d  ff751c               PUSH dword ptr [EBP + 0x1c]
00407940  50                   PUSH EAX
00407941  ff7514               PUSH dword ptr [EBP + 0x14]
00407944  56                   PUSH ESI
00407945  e809e2ffff           CALL 0x00405b53
0040794a  83c414               ADD ESP,0x14
0040794d  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00407950  895dfc               MOV dword ptr [EBP + -0x4],EBX
00407953  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00407957  e83c000000           CALL 0x00407998
0040795c  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
0040795f  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00407962  64890d00000000       MOV dword ptr FS:[0x0],ECX
00407969  5f                   POP EDI
0040796a  5e                   POP ESI
0040796b  5b                   POP EBX
0040796c  c9                   LEAVE
0040796d  c3                   RET

; ==== FUNCTION FUN_0040796e entry=0040796e sig=undefined __stdcall FUN_0040796e(void)
0040796e  ff75ec               PUSH dword ptr [EBP + -0x14]
00407971  e868000000           CALL 0x004079de
00407976  59                   POP ECX
00407977  c3                   RET

; ==== FUNCTION FUN_00407978 entry=00407978 sig=undefined4 __stdcall FUN_00407978(void)
00407978  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040797b  8365d400             AND dword ptr [EBP + -0x2c],0x0
0040797f  6aff                 PUSH -0x1
00407981  8d45f0               LEA EAX,[EBP + -0x10]
00407984  50                   PUSH EAX
00407985  e828e4ffff           CALL 0x00405db2
0040798a  59                   POP ECX
0040798b  59                   POP ECX
0040798c  33c0                 XOR EAX,EAX
0040798e  ebcf                 JMP 0x0040795f

; ==== FUNCTION FUN_00407990 entry=00407990 sig=undefined __stdcall FUN_00407990(void)
00407990  33db                 XOR EBX,EBX
00407992  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00407995  8b7d08               MOV EDI,dword ptr [EBP + 0x8]

; ==== FUNCTION FUN_00407998 entry=00407998 sig=undefined __stdcall FUN_00407998(void)
00407998  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
0040799b  8946fc               MOV dword ptr [ESI + -0x4],EAX
0040799e  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
004079a1  a34cfd4000           MOV [0x0040fd4c],EAX
004079a6  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
004079a9  a350fd4000           MOV [0x0040fd50],EAX
004079ae  813f63736de0         CMP dword ptr [EDI],0xe06d7363
004079b4  7527                 JNZ 0x004079dd
004079b6  837f1003             CMP dword ptr [EDI + 0x10],0x3
004079ba  7521                 JNZ 0x004079dd
004079bc  817f1420059319       CMP dword ptr [EDI + 0x14],0x19930520
004079c3  7518                 JNZ 0x004079dd
004079c5  395ddc               CMP dword ptr [EBP + -0x24],EBX
004079c8  7513                 JNZ 0x004079dd
004079ca  395dd4               CMP dword ptr [EBP + -0x2c],EBX
004079cd  740e                 JZ 0x004079dd
004079cf  e846e4ffff           CALL 0x00405e1a
004079d4  50                   PUSH EAX
004079d5  57                   PUSH EDI
004079d6  e8f1010000           CALL 0x00407bcc
004079db  59                   POP ECX
004079dc  59                   POP ECX
004079dd  c3                   RET

; ==== FUNCTION FUN_004079de entry=004079de sig=undefined4 __cdecl FUN_004079de(int * param_1)
004079de  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004079e2  8b00                 MOV EAX,dword ptr [EAX]
004079e4  813863736de0         CMP dword ptr [EAX],0xe06d7363
004079ea  7519                 JNZ 0x00407a05
004079ec  83781003             CMP dword ptr [EAX + 0x10],0x3
004079f0  7513                 JNZ 0x00407a05
004079f2  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
004079f9  750a                 JNZ 0x00407a05
004079fb  83781c00             CMP dword ptr [EAX + 0x1c],0x0
004079ff  7504                 JNZ 0x00407a05
00407a01  6a01                 PUSH 0x1
00407a03  58                   POP EAX
00407a04  c3                   RET
00407a05  33c0                 XOR EAX,EAX
00407a07  c3                   RET

; ==== FUNCTION FUN_00407a08 entry=00407a08 sig=undefined __cdecl FUN_00407a08(int param_1, int param_2, byte * param_3, byte * param_4)
00407a08  55                   PUSH EBP
00407a09  8bec                 MOV EBP,ESP
00407a0b  6aff                 PUSH -0x1
00407a0d  68f0d24000           PUSH 0x40d2f0
00407a12  68909f4000           PUSH 0x409f90
00407a17  64a100000000         MOV EAX,FS:[0x0]
00407a1d  50                   PUSH EAX
00407a1e  64892500000000       MOV dword ptr FS:[0x0],ESP
00407a25  83ec0c               SUB ESP,0xc
00407a28  53                   PUSH EBX
00407a29  56                   PUSH ESI
00407a2a  57                   PUSH EDI
00407a2b  8965e8               MOV dword ptr [EBP + -0x18],ESP
00407a2e  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00407a31  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00407a34  85c0                 TEST EAX,EAX
00407a36  0f8475010000         JZ 0x00407bb1
00407a3c  80780800             CMP byte ptr [EAX + 0x8],0x0
00407a40  0f846b010000         JZ 0x00407bb1
00407a46  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00407a49  85c0                 TEST EAX,EAX
00407a4b  0f8460010000         JZ 0x00407bb1
00407a51  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00407a54  8d7c100c             LEA EDI,[EAX + EDX*0x1 + 0xc]
00407a58  8365fc00             AND dword ptr [EBP + -0x4],0x0
00407a5c  f60108               TEST byte ptr [ECX],0x8
00407a5f  7444                 JZ 0x00407aa5
00407a61  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00407a64  6a01                 PUSH 0x1
00407a66  ff7618               PUSH dword ptr [ESI + 0x18]
00407a69  e8052c0000           CALL 0x0040a673
00407a6e  59                   POP ECX
00407a6f  59                   POP ECX
00407a70  85c0                 TEST EAX,EAX
00407a72  0f8430010000         JZ 0x00407ba8
00407a78  6a01                 PUSH 0x1
00407a7a  57                   PUSH EDI
00407a7b  e80f2c0000           CALL 0x0040a68f
00407a80  59                   POP ECX
00407a81  59                   POP ECX
00407a82  85c0                 TEST EAX,EAX
00407a84  0f841e010000         JZ 0x00407ba8
00407a8a  8b4618               MOV EAX,dword ptr [ESI + 0x18]
00407a8d  8907                 MOV dword ptr [EDI],EAX
00407a8f  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00407a92  83c108               ADD ECX,0x8
00407a95  51                   PUSH ECX
00407a96  50                   PUSH EAX
00407a97  e897010000           CALL 0x00407c33
00407a9c  59                   POP ECX
00407a9d  59                   POP ECX
00407a9e  8907                 MOV dword ptr [EDI],EAX
00407aa0  e908010000           JMP 0x00407bad
00407aa5  8b7514               MOV ESI,dword ptr [EBP + 0x14]
00407aa8  f60601               TEST byte ptr [ESI],0x1
00407aab  7452                 JZ 0x00407aff
00407aad  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00407ab0  6a01                 PUSH 0x1
00407ab2  ff7318               PUSH dword ptr [EBX + 0x18]
00407ab5  e8b92b0000           CALL 0x0040a673
00407aba  59                   POP ECX
00407abb  59                   POP ECX
00407abc  85c0                 TEST EAX,EAX
00407abe  0f84e4000000         JZ 0x00407ba8
00407ac4  6a01                 PUSH 0x1
00407ac6  57                   PUSH EDI
00407ac7  e8c32b0000           CALL 0x0040a68f
00407acc  59                   POP ECX
00407acd  59                   POP ECX
00407ace  85c0                 TEST EAX,EAX
00407ad0  0f84d2000000         JZ 0x00407ba8
00407ad6  ff7614               PUSH dword ptr [ESI + 0x14]
00407ad9  ff7318               PUSH dword ptr [EBX + 0x18]
00407adc  57                   PUSH EDI
00407add  e87e2c0000           CALL 0x0040a760
00407ae2  83c40c               ADD ESP,0xc
00407ae5  837e1404             CMP dword ptr [ESI + 0x14],0x4
00407ae9  0f85be000000         JNZ 0x00407bad
00407aef  8b07                 MOV EAX,dword ptr [EDI]
00407af1  85c0                 TEST EAX,EAX
00407af3  0f84b4000000         JZ 0x00407bad
00407af9  83c608               ADD ESI,0x8
00407afc  56                   PUSH ESI
00407afd  eb97                 JMP 0x00407a96
00407aff  837e1800             CMP dword ptr [ESI + 0x18],0x0
00407b03  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00407b06  6a01                 PUSH 0x1
00407b08  ff7318               PUSH dword ptr [EBX + 0x18]
00407b0b  753a                 JNZ 0x00407b47
00407b0d  e8612b0000           CALL 0x0040a673
00407b12  59                   POP ECX
00407b13  59                   POP ECX
00407b14  85c0                 TEST EAX,EAX
00407b16  0f848c000000         JZ 0x00407ba8
00407b1c  6a01                 PUSH 0x1
00407b1e  57                   PUSH EDI
00407b1f  e86b2b0000           CALL 0x0040a68f
00407b24  59                   POP ECX
00407b25  59                   POP ECX
00407b26  85c0                 TEST EAX,EAX
00407b28  747e                 JZ 0x00407ba8
00407b2a  ff7614               PUSH dword ptr [ESI + 0x14]
00407b2d  83c608               ADD ESI,0x8
00407b30  56                   PUSH ESI
00407b31  ff7318               PUSH dword ptr [EBX + 0x18]
00407b34  e8fa000000           CALL 0x00407c33
00407b39  59                   POP ECX
00407b3a  59                   POP ECX
00407b3b  50                   PUSH EAX
00407b3c  57                   PUSH EDI
00407b3d  e81e2c0000           CALL 0x0040a760
00407b42  83c40c               ADD ESP,0xc
00407b45  eb66                 JMP 0x00407bad
00407b47  e8272b0000           CALL 0x0040a673
00407b4c  59                   POP ECX
00407b4d  59                   POP ECX
00407b4e  85c0                 TEST EAX,EAX
00407b50  7456                 JZ 0x00407ba8
00407b52  6a01                 PUSH 0x1
00407b54  57                   PUSH EDI
00407b55  e8352b0000           CALL 0x0040a68f
00407b5a  59                   POP ECX
00407b5b  59                   POP ECX
00407b5c  85c0                 TEST EAX,EAX
00407b5e  7448                 JZ 0x00407ba8
00407b60  ff7618               PUSH dword ptr [ESI + 0x18]
00407b63  e8432b0000           CALL 0x0040a6ab
00407b68  59                   POP ECX
00407b69  85c0                 TEST EAX,EAX
00407b6b  743b                 JZ 0x00407ba8
00407b6d  f60604               TEST byte ptr [ESI],0x4
00407b70  741c                 JZ 0x00407b8e
00407b72  6a01                 PUSH 0x1
00407b74  8d4608               LEA EAX,[ESI + 0x8]
00407b77  50                   PUSH EAX
00407b78  ff7318               PUSH dword ptr [EBX + 0x18]
00407b7b  e8b3000000           CALL 0x00407c33
00407b80  59                   POP ECX
00407b81  59                   POP ECX
00407b82  50                   PUSH EAX
00407b83  ff7618               PUSH dword ptr [ESI + 0x18]
00407b86  57                   PUSH EDI
00407b87  e83bdfffff           CALL 0x00405ac7
00407b8c  eb1f                 JMP 0x00407bad
00407b8e  8d4608               LEA EAX,[ESI + 0x8]
00407b91  50                   PUSH EAX
00407b92  ff7318               PUSH dword ptr [EBX + 0x18]
00407b95  e899000000           CALL 0x00407c33
00407b9a  59                   POP ECX
00407b9b  59                   POP ECX
00407b9c  50                   PUSH EAX
00407b9d  ff7618               PUSH dword ptr [ESI + 0x18]
00407ba0  57                   PUSH EDI
00407ba1  e81adfffff           CALL 0x00405ac0
00407ba6  eb05                 JMP 0x00407bad
00407ba8  e855010000           CALL 0x00407d02
00407bad  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00407bb1  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00407bb4  64890d00000000       MOV dword ptr FS:[0x0],ECX
00407bbb  5f                   POP EDI
00407bbc  5e                   POP ESI
00407bbd  5b                   POP EBX
00407bbe  c9                   LEAVE
00407bbf  c3                   RET

; ==== FUNCTION FUN_00407bc0 entry=00407bc0 sig=undefined4 __stdcall FUN_00407bc0(void)
00407bc0  6a01                 PUSH 0x1
00407bc2  58                   POP EAX
00407bc3  c3                   RET

; ==== FUNCTION FUN_00407bc4 entry=00407bc4 sig=undefined __stdcall FUN_00407bc4(void)
00407bc4  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00407bc7  e9e0000000           JMP 0x00407cac

; ==== FUNCTION FUN_00407bcc entry=00407bcc sig=undefined __cdecl FUN_00407bcc(int param_1)
00407bcc  55                   PUSH EBP
00407bcd  8bec                 MOV EBP,ESP
00407bcf  6aff                 PUSH -0x1
00407bd1  6800d34000           PUSH 0x40d300
00407bd6  68909f4000           PUSH 0x409f90
00407bdb  64a100000000         MOV EAX,FS:[0x0]
00407be1  50                   PUSH EAX
00407be2  64892500000000       MOV dword ptr FS:[0x0],ESP
00407be9  51                   PUSH ECX
00407bea  51                   PUSH ECX
00407beb  53                   PUSH EBX
00407bec  56                   PUSH ESI
00407bed  57                   PUSH EDI
00407bee  8965e8               MOV dword ptr [EBP + -0x18],ESP
00407bf1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407bf4  85c0                 TEST EAX,EAX
00407bf6  741b                 JZ 0x00407c13
00407bf8  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
00407bfb  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00407bfe  85c9                 TEST ECX,ECX
00407c00  7411                 JZ 0x00407c13
00407c02  8365fc00             AND dword ptr [EBP + -0x4],0x0
00407c06  51                   PUSH ECX
00407c07  ff7018               PUSH dword ptr [EAX + 0x18]
00407c0a  e8b1deffff           CALL 0x00405ac0
00407c0f  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00407c13  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00407c16  64890d00000000       MOV dword ptr FS:[0x0],ECX
00407c1d  5f                   POP EDI
00407c1e  5e                   POP ESI
00407c1f  5b                   POP EBX
00407c20  c9                   LEAVE
00407c21  c3                   RET

; ==== FUNCTION FUN_00407c22 entry=00407c22 sig=bool __stdcall FUN_00407c22(void)
00407c22  33c0                 XOR EAX,EAX
00407c24  38450c               CMP byte ptr [EBP + 0xc],AL
00407c27  0f95c0               SETNZ AL
00407c2a  c3                   RET

; ==== FUNCTION FUN_00407c2b entry=00407c2b sig=undefined __stdcall FUN_00407c2b(void)
00407c2b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00407c2e  e979000000           JMP 0x00407cac

; ==== FUNCTION FUN_00407c33 entry=00407c33 sig=int __cdecl FUN_00407c33(int param_1, int * param_2)
00407c33  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00407c37  56                   PUSH ESI
00407c38  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00407c3c  8b01                 MOV EAX,dword ptr [ECX]
00407c3e  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00407c41  03c6                 ADD EAX,ESI
00407c43  85d2                 TEST EDX,EDX
00407c45  7c0d                 JL 0x00407c54
00407c47  8b3432               MOV ESI,dword ptr [EDX + ESI*0x1]
00407c4a  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00407c4d  8b0c0e               MOV ECX,dword ptr [ESI + ECX*0x1]
00407c50  03ca                 ADD ECX,EDX
00407c52  03c1                 ADD EAX,ECX
00407c54  5e                   POP ESI
00407c55  c3                   RET
; undefined 10 bytes at 00407c56

; ==== FUNCTION __CallSettingFrame@12 entry=00407c60 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, int param_3)
00407c60  55                   PUSH EBP
00407c61  8bec                 MOV EBP,ESP
00407c63  83ec04               SUB ESP,0x4
00407c66  53                   PUSH EBX
00407c67  51                   PUSH ECX
00407c68  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00407c6b  83c00c               ADD EAX,0xc
00407c6e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00407c71  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407c74  55                   PUSH EBP
00407c75  ff7510               PUSH dword ptr [EBP + 0x10]
00407c78  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00407c7b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
00407c7e  e8bae1ffff           CALL 0x00405e3d
00407c83  56                   PUSH ESI
00407c84  57                   PUSH EDI
00407c85  ffd0                 CALL EAX
00407c87  5f                   POP EDI
00407c88  5e                   POP ESI
00407c89  8bdd                 MOV EBX,EBP
00407c8b  5d                   POP EBP
00407c8c  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00407c8f  55                   PUSH EBP
00407c90  8beb                 MOV EBP,EBX
00407c92  81f900010000         CMP ECX,0x100
00407c98  7505                 JNZ 0x00407c9f
00407c9a  b902000000           MOV ECX,0x2
00407c9f  51                   PUSH ECX
00407ca0  e898e1ffff           CALL 0x00405e3d
00407ca5  5d                   POP EBP
00407ca6  59                   POP ECX
00407ca7  5b                   POP EBX
00407ca8  c9                   LEAVE
00407ca9  c20c00               RET 0xc

; ==== FUNCTION FUN_00407cac entry=00407cac sig=undefined __stdcall FUN_00407cac(void)
00407cac  55                   PUSH EBP
00407cad  8bec                 MOV EBP,ESP
00407caf  6aff                 PUSH -0x1
00407cb1  6810d34000           PUSH 0x40d310
00407cb6  68909f4000           PUSH 0x409f90
00407cbb  64a100000000         MOV EAX,FS:[0x0]
00407cc1  50                   PUSH EAX
00407cc2  64892500000000       MOV dword ptr FS:[0x0],ESP
00407cc9  51                   PUSH ECX
00407cca  51                   PUSH ECX
00407ccb  53                   PUSH EBX
00407ccc  56                   PUSH ESI
00407ccd  57                   PUSH EDI
00407cce  8965e8               MOV dword ptr [EBP + -0x18],ESP
00407cd1  8365fc00             AND dword ptr [EBP + -0x4],0x0
00407cd5  a158fd4000           MOV EAX,[0x0040fd58]
00407cda  85c0                 TEST EAX,EAX
00407cdc  7416                 JZ 0x00407cf4
00407cde  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00407ce5  ffd0                 CALL EAX
00407ce7  eb07                 JMP 0x00407cf0

; ==== FUNCTION FUN_00407ce9 entry=00407ce9 sig=undefined4 __stdcall FUN_00407ce9(void)
00407ce9  6a01                 PUSH 0x1
00407ceb  58                   POP EAX
00407cec  c3                   RET

; ==== FUNCTION FUN_00407ced entry=00407ced sig=undefined __stdcall FUN_00407ced(void)
00407ced  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00407cf0  8365fc00             AND dword ptr [EBP + -0x4],0x0
00407cf4  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00407cf8  e800000000           CALL 0x00407cfd
00407cfd  e9932d0000           JMP 0x0040aa95

; ==== FUNCTION FUN_00407d02 entry=00407d02 sig=undefined __stdcall FUN_00407d02(void)
00407d02  55                   PUSH EBP
00407d03  8bec                 MOV EBP,ESP
00407d05  6aff                 PUSH -0x1
00407d07  6828d34000           PUSH 0x40d328
00407d0c  68909f4000           PUSH 0x409f90
00407d11  64a100000000         MOV EAX,FS:[0x0]
00407d17  50                   PUSH EAX
00407d18  64892500000000       MOV dword ptr FS:[0x0],ESP
00407d1f  51                   PUSH ECX
00407d20  51                   PUSH ECX
00407d21  53                   PUSH EBX
00407d22  56                   PUSH ESI
00407d23  57                   PUSH EDI
00407d24  8965e8               MOV dword ptr [EBP + -0x18],ESP
00407d27  8365fc00             AND dword ptr [EBP + -0x4],0x0
00407d2b  a1c4f74000           MOV EAX,[0x0040f7c4]
00407d30  85c0                 TEST EAX,EAX
00407d32  7416                 JZ 0x00407d4a
00407d34  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00407d3b  ffd0                 CALL EAX
00407d3d  eb07                 JMP 0x00407d46

; ==== FUNCTION FUN_00407d3f entry=00407d3f sig=undefined4 __stdcall FUN_00407d3f(void)
00407d3f  6a01                 PUSH 0x1
00407d41  58                   POP EAX
00407d42  c3                   RET

; ==== FUNCTION FUN_00407d43 entry=00407d43 sig=undefined __stdcall FUN_00407d43(void)
00407d43  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00407d46  8365fc00             AND dword ptr [EBP + -0x4],0x0
00407d4a  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00407d4e  e800000000           CALL 0x00407d53
00407d53  e954ffffff           JMP 0x00407cac

; ==== FUNCTION FUN_00407d58 entry=00407d58 sig=undefined __cdecl FUN_00407d58(uint param_1)
00407d58  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00407d5c  33d2                 XOR EDX,EDX
00407d5e  890dc8fc4000         MOV dword ptr [0x0040fcc8],ECX
00407d64  b8c8f74000           MOV EAX,0x40f7c8
00407d69  3b08                 CMP ECX,dword ptr [EAX]
00407d6b  7420                 JZ 0x00407d8d
00407d6d  83c008               ADD EAX,0x8
00407d70  42                   INC EDX
00407d71  3d30f94000           CMP EAX,0x40f930
00407d76  7cf1                 JL 0x00407d69
00407d78  83f913               CMP ECX,0x13
00407d7b  721d                 JC 0x00407d9a
00407d7d  83f924               CMP ECX,0x24
00407d80  7718                 JA 0x00407d9a
00407d82  c705c4fc40000d000000 MOV dword ptr [0x0040fcc4],0xd
00407d8c  c3                   RET
00407d8d  8b04d5ccf74000       MOV EAX,dword ptr [EDX*0x8 + 0x40f7cc]
00407d94  a3c4fc4000           MOV [0x0040fcc4],EAX
00407d99  c3                   RET
00407d9a  81f9bc000000         CMP ECX,0xbc
00407da0  7212                 JC 0x00407db4
00407da2  81f9ca000000         CMP ECX,0xca
00407da8  c705c4fc400008000000 MOV dword ptr [0x0040fcc4],0x8
00407db2  760a                 JBE 0x00407dbe
00407db4  c705c4fc400016000000 MOV dword ptr [0x0040fcc4],0x16
00407dbe  c3                   RET

; ==== FUNCTION FUN_00407dbf entry=00407dbf sig=undefined4 __cdecl FUN_00407dbf(uint param_1)
00407dbf  53                   PUSH EBX
00407dc0  55                   PUSH EBP
00407dc1  56                   PUSH ESI
00407dc2  57                   PUSH EDI
00407dc3  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00407dc7  3b3da0024100         CMP EDI,dword ptr [0x004102a0]
00407dcd  0f8386000000         JNC 0x00407e59
00407dd3  8bc7                 MOV EAX,EDI
00407dd5  8bf7                 MOV ESI,EDI
00407dd7  c1f805               SAR EAX,0x5
00407dda  83e61f               AND ESI,0x1f
00407ddd  8d1c85a0014100       LEA EBX,[EAX*0x4 + 0x4101a0]
00407de4  c1e603               SHL ESI,0x3
00407de7  8b03                 MOV EAX,dword ptr [EBX]
00407de9  f644300401           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
00407dee  7469                 JZ 0x00407e59
00407df0  57                   PUSH EDI
00407df1  e83c2e0000           CALL 0x0040ac32
00407df6  83f8ff               CMP EAX,-0x1
00407df9  59                   POP ECX
00407dfa  743c                 JZ 0x00407e38
00407dfc  83ff01               CMP EDI,0x1
00407dff  7405                 JZ 0x00407e06
00407e01  83ff02               CMP EDI,0x2
00407e04  7516                 JNZ 0x00407e1c
00407e06  6a02                 PUSH 0x2
00407e08  e8252e0000           CALL 0x0040ac32
00407e0d  6a01                 PUSH 0x1
00407e0f  8be8                 MOV EBP,EAX
00407e11  e81c2e0000           CALL 0x0040ac32
00407e16  59                   POP ECX
00407e17  3bc5                 CMP EAX,EBP
00407e19  59                   POP ECX
00407e1a  741c                 JZ 0x00407e38
00407e1c  57                   PUSH EDI
00407e1d  e8102e0000           CALL 0x0040ac32
00407e22  59                   POP ECX
00407e23  50                   PUSH EAX
00407e24  ff1538d14000         CALL dword ptr [0x0040d138]
00407e2a  85c0                 TEST EAX,EAX
00407e2c  750a                 JNZ 0x00407e38
00407e2e  ff15b8d04000         CALL dword ptr [0x0040d0b8]
00407e34  8be8                 MOV EBP,EAX
00407e36  eb02                 JMP 0x00407e3a
00407e38  33ed                 XOR EBP,EBP
00407e3a  57                   PUSH EDI
00407e3b  e8782d0000           CALL 0x0040abb8
00407e40  8b03                 MOV EAX,dword ptr [EBX]
00407e42  59                   POP ECX
00407e43  8064300400           AND byte ptr [EAX + ESI*0x1 + 0x4],0x0
00407e48  85ed                 TEST EBP,EBP
00407e4a  7409                 JZ 0x00407e55
00407e4c  55                   PUSH EBP
00407e4d  e806ffffff           CALL 0x00407d58
00407e52  59                   POP ECX
00407e53  eb15                 JMP 0x00407e6a
00407e55  33c0                 XOR EAX,EAX
00407e57  eb14                 JMP 0x00407e6d
00407e59  8325c8fc400000       AND dword ptr [0x0040fcc8],0x0
00407e60  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
00407e6a  83c8ff               OR EAX,0xffffffff
00407e6d  5f                   POP EDI
00407e6e  5e                   POP ESI
00407e6f  5d                   POP EBP
00407e70  5b                   POP EBX
00407e71  c3                   RET

; ==== FUNCTION __freebuf entry=00407e72 sig=void __cdecl __freebuf(FILE * _File)
00407e72  56                   PUSH ESI
00407e73  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00407e77  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00407e7a  a883                 TEST AL,0x83
00407e7c  741d                 JZ 0x00407e9b
00407e7e  a808                 TEST AL,0x8
00407e80  7419                 JZ 0x00407e9b
00407e82  ff7608               PUSH dword ptr [ESI + 0x8]
00407e85  e855e4ffff           CALL 0x004062df
00407e8a  6681660cf7fb         AND word ptr [ESI + 0xc],0xfbf7
00407e90  33c0                 XOR EAX,EAX
00407e92  59                   POP ECX
00407e93  8906                 MOV dword ptr [ESI],EAX
00407e95  894608               MOV dword ptr [ESI + 0x8],EAX
00407e98  894604               MOV dword ptr [ESI + 0x4],EAX
00407e9b  5e                   POP ESI
00407e9c  c3                   RET

; ==== FUNCTION FUN_00407e9d entry=00407e9d sig=int __cdecl FUN_00407e9d(int * param_1)
00407e9d  56                   PUSH ESI
00407e9e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00407ea2  85f6                 TEST ESI,ESI
00407ea4  7509                 JNZ 0x00407eaf
00407ea6  56                   PUSH ESI
00407ea7  e891000000           CALL 0x00407f3d
00407eac  59                   POP ECX
00407ead  5e                   POP ESI
00407eae  c3                   RET
00407eaf  56                   PUSH ESI
00407eb0  e823000000           CALL 0x00407ed8
00407eb5  85c0                 TEST EAX,EAX
00407eb7  59                   POP ECX
00407eb8  7405                 JZ 0x00407ebf
00407eba  83c8ff               OR EAX,0xffffffff
00407ebd  5e                   POP ESI
00407ebe  c3                   RET
00407ebf  f6460d40             TEST byte ptr [ESI + 0xd],0x40
00407ec3  740f                 JZ 0x00407ed4
00407ec5  ff7610               PUSH dword ptr [ESI + 0x10]
00407ec8  e8a22d0000           CALL 0x0040ac6f
00407ecd  f7d8                 NEG EAX
00407ecf  59                   POP ECX
00407ed0  5e                   POP ESI
00407ed1  1bc0                 SBB EAX,EAX
00407ed3  c3                   RET
00407ed4  33c0                 XOR EAX,EAX
00407ed6  5e                   POP ESI
00407ed7  c3                   RET

; ==== FUNCTION FUN_00407ed8 entry=00407ed8 sig=undefined4 __cdecl FUN_00407ed8(int * param_1)
00407ed8  53                   PUSH EBX
00407ed9  56                   PUSH ESI
00407eda  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00407ede  33db                 XOR EBX,EBX
00407ee0  57                   PUSH EDI
00407ee1  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00407ee4  8bc8                 MOV ECX,EAX
00407ee6  83e103               AND ECX,0x3
00407ee9  80f902               CMP CL,0x2
00407eec  7537                 JNZ 0x00407f25
00407eee  66a90801             TEST AX,0x108
00407ef2  7431                 JZ 0x00407f25
00407ef4  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00407ef7  8b3e                 MOV EDI,dword ptr [ESI]
00407ef9  2bf8                 SUB EDI,EAX
00407efb  85ff                 TEST EDI,EDI
00407efd  7e26                 JLE 0x00407f25
00407eff  57                   PUSH EDI
00407f00  50                   PUSH EAX
00407f01  ff7610               PUSH dword ptr [ESI + 0x10]
00407f04  e8950f0000           CALL 0x00408e9e
00407f09  83c40c               ADD ESP,0xc
00407f0c  3bc7                 CMP EAX,EDI
00407f0e  750e                 JNZ 0x00407f1e
00407f10  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00407f13  a880                 TEST AL,0x80
00407f15  740e                 JZ 0x00407f25
00407f17  24fd                 AND AL,0xfd
00407f19  89460c               MOV dword ptr [ESI + 0xc],EAX
00407f1c  eb07                 JMP 0x00407f25
00407f1e  834e0c20             OR dword ptr [ESI + 0xc],0x20
00407f22  83cbff               OR EBX,0xffffffff
00407f25  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00407f28  83660400             AND dword ptr [ESI + 0x4],0x0
00407f2c  8906                 MOV dword ptr [ESI],EAX
00407f2e  5f                   POP EDI
00407f2f  8bc3                 MOV EAX,EBX
00407f31  5e                   POP ESI
00407f32  5b                   POP EBX
00407f33  c3                   RET

; ==== FUNCTION FUN_00407f34 entry=00407f34 sig=undefined __stdcall FUN_00407f34(void)
00407f34  6a01                 PUSH 0x1
00407f36  e802000000           CALL 0x00407f3d
00407f3b  59                   POP ECX
00407f3c  c3                   RET

; ==== FUNCTION flsall entry=00407f3d sig=int __cdecl flsall(int param_1)
00407f3d  53                   PUSH EBX
00407f3e  56                   PUSH ESI
00407f3f  57                   PUSH EDI
00407f40  33f6                 XOR ESI,ESI
00407f42  33db                 XOR EBX,EBX
00407f44  33ff                 XOR EDI,EDI
00407f46  3935e0124100         CMP dword ptr [0x004112e0],ESI
00407f4c  7e4d                 JLE 0x00407f9b
00407f4e  a1c0024100           MOV EAX,[0x004102c0]
00407f53  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00407f56  85c0                 TEST EAX,EAX
00407f58  7438                 JZ 0x00407f92
00407f5a  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00407f5d  f6c183               TEST CL,0x83
00407f60  7430                 JZ 0x00407f92
00407f62  837c241001           CMP dword ptr [ESP + 0x10],0x1
00407f67  750f                 JNZ 0x00407f78
00407f69  50                   PUSH EAX
00407f6a  e82effffff           CALL 0x00407e9d
00407f6f  83f8ff               CMP EAX,-0x1
00407f72  59                   POP ECX
00407f73  741d                 JZ 0x00407f92
00407f75  43                   INC EBX
00407f76  eb1a                 JMP 0x00407f92
00407f78  837c241000           CMP dword ptr [ESP + 0x10],0x0
00407f7d  7513                 JNZ 0x00407f92
00407f7f  f6c102               TEST CL,0x2
00407f82  740e                 JZ 0x00407f92
00407f84  50                   PUSH EAX
00407f85  e813ffffff           CALL 0x00407e9d
00407f8a  83f8ff               CMP EAX,-0x1
00407f8d  59                   POP ECX
00407f8e  7502                 JNZ 0x00407f92
00407f90  0bf8                 OR EDI,EAX
00407f92  46                   INC ESI
00407f93  3b35e0124100         CMP ESI,dword ptr [0x004112e0]
00407f99  7cb3                 JL 0x00407f4e
00407f9b  837c241001           CMP dword ptr [ESP + 0x10],0x1
00407fa0  8bc3                 MOV EAX,EBX
00407fa2  7402                 JZ 0x00407fa6
00407fa4  8bc7                 MOV EAX,EDI
00407fa6  5f                   POP EDI
00407fa7  5e                   POP ESI
00407fa8  5b                   POP EBX
00407fa9  c3                   RET
; undefined 6 bytes at 00407faa

; ==== FUNCTION FUN_00407fb0 entry=00407fb0 sig=longlong __stdcall FUN_00407fb0(uint param_1, int param_2, uint param_3, int param_4)
00407fb0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407fb4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00407fb8  0bc8                 OR ECX,EAX
00407fba  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00407fbe  7509                 JNZ 0x00407fc9
00407fc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00407fc4  f7e1                 MUL ECX
00407fc6  c21000               RET 0x10
00407fc9  53                   PUSH EBX
00407fca  f7e1                 MUL ECX
00407fcc  8bd8                 MOV EBX,EAX
00407fce  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407fd2  f7642414             MUL dword ptr [ESP + 0x14]
00407fd6  03d8                 ADD EBX,EAX
00407fd8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407fdc  f7e1                 MUL ECX
00407fde  03d3                 ADD EDX,EBX
00407fe0  5b                   POP EBX
00407fe1  c21000               RET 0x10

; ==== FUNCTION FUN_00407fe4 entry=00407fe4 sig=uint __cdecl FUN_00407fe4(undefined4 * param_1)
00407fe4  56                   PUSH ESI
00407fe5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00407fe9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00407fec  a883                 TEST AL,0x83
00407fee  0f84c4000000         JZ 0x004080b8
00407ff4  a840                 TEST AL,0x40
00407ff6  0f85bc000000         JNZ 0x004080b8
00407ffc  a802                 TEST AL,0x2
00407ffe  740a                 JZ 0x0040800a
00408000  0c20                 OR AL,0x20
00408002  89460c               MOV dword ptr [ESI + 0xc],EAX
00408005  e9ae000000           JMP 0x004080b8
0040800a  0c01                 OR AL,0x1
0040800c  66a90c01             TEST AX,0x10c
00408010  89460c               MOV dword ptr [ESI + 0xc],EAX
00408013  7509                 JNZ 0x0040801e
00408015  56                   PUSH ESI
00408016  e8d9210000           CALL 0x0040a1f4
0040801b  59                   POP ECX
0040801c  eb05                 JMP 0x00408023
0040801e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00408021  8906                 MOV dword ptr [ESI],EAX
00408023  ff7618               PUSH dword ptr [ESI + 0x18]
00408026  ff7608               PUSH dword ptr [ESI + 0x8]
00408029  ff7610               PUSH dword ptr [ESI + 0x10]
0040802c  e854130000           CALL 0x00409385
00408031  83c40c               ADD ESP,0xc
00408034  894604               MOV dword ptr [ESI + 0x4],EAX
00408037  85c0                 TEST EAX,EAX
00408039  746c                 JZ 0x004080a7
0040803b  83f8ff               CMP EAX,-0x1
0040803e  7467                 JZ 0x004080a7
00408040  8b560c               MOV EDX,dword ptr [ESI + 0xc]
00408043  f6c282               TEST DL,0x82
00408046  7534                 JNZ 0x0040807c
00408048  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
0040804b  57                   PUSH EDI
0040804c  83f9ff               CMP ECX,-0x1
0040804f  7414                 JZ 0x00408065
00408051  8bf9                 MOV EDI,ECX
00408053  c1ff05               SAR EDI,0x5
00408056  83e11f               AND ECX,0x1f
00408059  8b3cbda0014100       MOV EDI,dword ptr [EDI*0x4 + 0x4101a0]
00408060  8d3ccf               LEA EDI,[EDI + ECX*0x8]
00408063  eb05                 JMP 0x0040806a
00408065  bf40f94000           MOV EDI,0x40f940
0040806a  8a4f04               MOV CL,byte ptr [EDI + 0x4]
0040806d  5f                   POP EDI
0040806e  80e182               AND CL,0x82
00408071  80f982               CMP CL,0x82
00408074  7506                 JNZ 0x0040807c
00408076  80ce20               OR DH,0x20
00408079  89560c               MOV dword ptr [ESI + 0xc],EDX
0040807c  817e1800020000       CMP dword ptr [ESI + 0x18],0x200
00408083  7514                 JNZ 0x00408099
00408085  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
00408088  f6c108               TEST CL,0x8
0040808b  740c                 JZ 0x00408099
0040808d  f6c504               TEST CH,0x4
00408090  7507                 JNZ 0x00408099
00408092  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
00408099  8b0e                 MOV ECX,dword ptr [ESI]
0040809b  48                   DEC EAX
0040809c  894604               MOV dword ptr [ESI + 0x4],EAX
0040809f  0fb601               MOVZX EAX,byte ptr [ECX]
004080a2  41                   INC ECX
004080a3  890e                 MOV dword ptr [ESI],ECX
004080a5  5e                   POP ESI
004080a6  c3                   RET
004080a7  f7d8                 NEG EAX
004080a9  1bc0                 SBB EAX,EAX
004080ab  83e010               AND EAX,0x10
004080ae  83c010               ADD EAX,0x10
004080b1  09460c               OR dword ptr [ESI + 0xc],EAX
004080b4  83660400             AND dword ptr [ESI + 0x4],0x0
004080b8  83c8ff               OR EAX,0xffffffff
004080bb  5e                   POP ESI
004080bc  c3                   RET

; ==== FUNCTION FUN_004080bd entry=004080bd sig=undefined4 * __cdecl FUN_004080bd(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4)
004080bd  55                   PUSH EBP
004080be  8bec                 MOV EBP,ESP
004080c0  51                   PUSH ECX
004080c1  51                   PUSH ECX
004080c2  53                   PUSH EBX
004080c3  56                   PUSH ESI
004080c4  8b357cfe4000         MOV ESI,dword ptr [0x0040fe7c]
004080ca  57                   PUSH EDI
004080cb  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004080ce  33db                 XOR EBX,EBX
004080d0  895df8               MOV dword ptr [EBP + -0x8],EBX
004080d3  895dfc               MOV dword ptr [EBP + -0x4],EBX
004080d6  8a07                 MOV AL,byte ptr [EDI]
004080d8  3c61                 CMP AL,0x61
004080da  741a                 JZ 0x004080f6
004080dc  3c72                 CMP AL,0x72
004080de  740f                 JZ 0x004080ef
004080e0  3c77                 CMP AL,0x77
004080e2  0f8522010000         JNZ 0x0040820a
004080e8  b901030000           MOV ECX,0x301
004080ed  eb0c                 JMP 0x004080fb
004080ef  33c9                 XOR ECX,ECX
004080f1  83ce01               OR ESI,0x1
004080f4  eb08                 JMP 0x004080fe
004080f6  b909010000           MOV ECX,0x109
004080fb  83ce02               OR ESI,0x2
004080fe  6a01                 PUSH 0x1
00408100  5a                   POP EDX
00408101  8a4701               MOV AL,byte ptr [EDI + 0x1]
00408104  47                   INC EDI
00408105  3ac3                 CMP AL,BL
00408107  0f84e3000000         JZ 0x004081f0
0040810d  3bd3                 CMP EDX,EBX
0040810f  0f84db000000         JZ 0x004081f0
00408115  0fbec0               MOVSX EAX,AL
00408118  83f854               CMP EAX,0x54
0040811b  7f72                 JG 0x0040818f
0040811d  7460                 JZ 0x0040817f
0040811f  83e82b               SUB EAX,0x2b
00408122  7445                 JZ 0x00408169
00408124  83e819               SUB EAX,0x19
00408127  7436                 JZ 0x0040815f
00408129  83e80e               SUB EAX,0xe
0040812c  741c                 JZ 0x0040814a
0040812e  48                   DEC EAX
0040812f  0f85ac000000         JNZ 0x004081e1
00408135  395dfc               CMP dword ptr [EBP + -0x4],EBX
00408138  0f85a3000000         JNZ 0x004081e1
0040813e  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00408145  83c920               OR ECX,0x20
00408148  ebb7                 JMP 0x00408101
0040814a  395dfc               CMP dword ptr [EBP + -0x4],EBX
0040814d  0f858e000000         JNZ 0x004081e1
00408153  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040815a  83c910               OR ECX,0x10
0040815d  eba2                 JMP 0x00408101
0040815f  f6c140               TEST CL,0x40
00408162  757d                 JNZ 0x004081e1
00408164  83c940               OR ECX,0x40
00408167  eb98                 JMP 0x00408101
00408169  f6c102               TEST CL,0x2
0040816c  7573                 JNZ 0x004081e1
0040816e  83e1fe               AND ECX,0xfffffffe
00408171  83e6fc               AND ESI,0xfffffffc
00408174  83c902               OR ECX,0x2
00408177  81ce80000000         OR ESI,0x80
0040817d  eb82                 JMP 0x00408101
0040817f  b800100000           MOV EAX,0x1000
00408184  85c8                 TEST EAX,ECX
00408186  7559                 JNZ 0x004081e1
00408188  0bc8                 OR ECX,EAX
0040818a  e972ffffff           JMP 0x00408101
0040818f  83e862               SUB EAX,0x62
00408192  7448                 JZ 0x004081dc
00408194  48                   DEC EAX
00408195  742e                 JZ 0x004081c5
00408197  83e80b               SUB EAX,0xb
0040819a  7412                 JZ 0x004081ae
0040819c  83e806               SUB EAX,0x6
0040819f  7540                 JNZ 0x004081e1
004081a1  f6c5c0               TEST CH,0xc0
004081a4  753b                 JNZ 0x004081e1
004081a6  80cd40               OR CH,0x40
004081a9  e953ffffff           JMP 0x00408101
004081ae  395df8               CMP dword ptr [EBP + -0x8],EBX
004081b1  752e                 JNZ 0x004081e1
004081b3  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
004081ba  81e6ffbfffff         AND ESI,0xffffbfff
004081c0  e93cffffff           JMP 0x00408101
004081c5  395df8               CMP dword ptr [EBP + -0x8],EBX
004081c8  7517                 JNZ 0x004081e1
004081ca  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
004081d1  81ce00400000         OR ESI,0x4000
004081d7  e925ffffff           JMP 0x00408101
004081dc  f6c5c0               TEST CH,0xc0
004081df  7407                 JZ 0x004081e8
004081e1  33d2                 XOR EDX,EDX
004081e3  e919ffffff           JMP 0x00408101
004081e8  80cd80               OR CH,0x80
004081eb  e911ffffff           JMP 0x00408101
004081f0  68a4010000           PUSH 0x1a4
004081f5  ff7510               PUSH dword ptr [EBP + 0x10]
004081f8  51                   PUSH ECX
004081f9  ff7508               PUSH dword ptr [EBP + 0x8]
004081fc  e8c52a0000           CALL 0x0040acc6
00408201  8bc8                 MOV ECX,EAX
00408203  83c410               ADD ESP,0x10
00408206  3bcb                 CMP ECX,EBX
00408208  7d04                 JGE 0x0040820e
0040820a  33c0                 XOR EAX,EAX
0040820c  eb1a                 JMP 0x00408228
0040820e  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00408211  ff0524fd4000         INC dword ptr [0x0040fd24]
00408217  89700c               MOV dword ptr [EAX + 0xc],ESI
0040821a  895804               MOV dword ptr [EAX + 0x4],EBX
0040821d  8918                 MOV dword ptr [EAX],EBX
0040821f  895808               MOV dword ptr [EAX + 0x8],EBX
00408222  89581c               MOV dword ptr [EAX + 0x1c],EBX
00408225  894810               MOV dword ptr [EAX + 0x10],ECX
00408228  5f                   POP EDI
00408229  5e                   POP ESI
0040822a  5b                   POP EBX
0040822b  c9                   LEAVE
0040822c  c3                   RET

; ==== FUNCTION FUN_0040822d entry=0040822d sig=undefined4 * __stdcall FUN_0040822d(void)
0040822d  8b15e0124100         MOV EDX,dword ptr [0x004112e0]
00408233  53                   PUSH EBX
00408234  55                   PUSH EBP
00408235  56                   PUSH ESI
00408236  33ed                 XOR EBP,EBP
00408238  33f6                 XOR ESI,ESI
0040823a  33c0                 XOR EAX,EAX
0040823c  3bd5                 CMP EDX,EBP
0040823e  57                   PUSH EDI
0040823f  7e5d                 JLE 0x0040829e
00408241  8b1dc0024100         MOV EBX,dword ptr [0x004102c0]
00408247  8bfb                 MOV EDI,EBX
00408249  8b0f                 MOV ECX,dword ptr [EDI]
0040824b  3bcd                 CMP ECX,EBP
0040824d  7415                 JZ 0x00408264
0040824f  f6410c83             TEST byte ptr [ECX + 0xc],0x83
00408253  740a                 JZ 0x0040825f
00408255  40                   INC EAX
00408256  83c704               ADD EDI,0x4
00408259  3bc2                 CMP EAX,EDX
0040825b  7cec                 JL 0x00408249
0040825d  eb3f                 JMP 0x0040829e
0040825f  8b3483               MOV ESI,dword ptr [EBX + EAX*0x4]
00408262  eb24                 JMP 0x00408288
00408264  8bf8                 MOV EDI,EAX
00408266  6a20                 PUSH 0x20
00408268  c1e702               SHL EDI,0x2
0040826b  e886e1ffff           CALL 0x004063f6
00408270  59                   POP ECX
00408271  8b0dc0024100         MOV ECX,dword ptr [0x004102c0]
00408277  89040f               MOV dword ptr [EDI + ECX*0x1],EAX
0040827a  a1c0024100           MOV EAX,[0x004102c0]
0040827f  8b3c07               MOV EDI,dword ptr [EDI + EAX*0x1]
00408282  3bfd                 CMP EDI,EBP
00408284  7418                 JZ 0x0040829e
00408286  8bf7                 MOV ESI,EDI
00408288  3bf5                 CMP ESI,EBP
0040828a  7412                 JZ 0x0040829e
0040828c  834e10ff             OR dword ptr [ESI + 0x10],0xffffffff
00408290  896e04               MOV dword ptr [ESI + 0x4],EBP
00408293  896e0c               MOV dword ptr [ESI + 0xc],EBP
00408296  896e08               MOV dword ptr [ESI + 0x8],EBP
00408299  892e                 MOV dword ptr [ESI],EBP
0040829b  896e1c               MOV dword ptr [ESI + 0x1c],EBP
0040829e  8bc6                 MOV EAX,ESI
004082a0  5f                   POP EDI
004082a1  5e                   POP ESI
004082a2  5d                   POP EBP
004082a3  5b                   POP EBX
004082a4  c3                   RET
; undefined 11 bytes at 004082a5

; ==== FUNCTION _memset entry=004082b0 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
004082b0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004082b4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004082b8  85d2                 TEST EDX,EDX
004082ba  7447                 JZ 0x00408303
004082bc  33c0                 XOR EAX,EAX
004082be  8a442408             MOV AL,byte ptr [ESP + 0x8]
004082c2  57                   PUSH EDI
004082c3  8bf9                 MOV EDI,ECX
004082c5  83fa04               CMP EDX,0x4
004082c8  722d                 JC 0x004082f7
004082ca  f7d9                 NEG ECX
004082cc  83e103               AND ECX,0x3
004082cf  7408                 JZ 0x004082d9
004082d1  2bd1                 SUB EDX,ECX
004082d3  8807                 MOV byte ptr [EDI],AL
004082d5  47                   INC EDI
004082d6  49                   DEC ECX
004082d7  75fa                 JNZ 0x004082d3
004082d9  8bc8                 MOV ECX,EAX
004082db  c1e008               SHL EAX,0x8
004082de  03c1                 ADD EAX,ECX
004082e0  8bc8                 MOV ECX,EAX
004082e2  c1e010               SHL EAX,0x10
004082e5  03c1                 ADD EAX,ECX
004082e7  8bca                 MOV ECX,EDX
004082e9  83e203               AND EDX,0x3
004082ec  c1e902               SHR ECX,0x2
004082ef  7406                 JZ 0x004082f7
004082f1  f3ab                 STOSD.REP ES:EDI
004082f3  85d2                 TEST EDX,EDX
004082f5  7406                 JZ 0x004082fd
004082f7  8807                 MOV byte ptr [EDI],AL
004082f9  47                   INC EDI
004082fa  4a                   DEC EDX
004082fb  75fa                 JNZ 0x004082f7
004082fd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00408301  5f                   POP EDI
00408302  c3                   RET
00408303  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408307  c3                   RET

; ==== FUNCTION FUN_00408308 entry=00408308 sig=undefined4 __cdecl FUN_00408308(undefined4 param_1)
00408308  a15cfd4000           MOV EAX,[0x0040fd5c]
0040830d  85c0                 TEST EAX,EAX
0040830f  740f                 JZ 0x00408320
00408311  ff742404             PUSH dword ptr [ESP + 0x4]
00408315  ffd0                 CALL EAX
00408317  85c0                 TEST EAX,EAX
00408319  59                   POP ECX
0040831a  7404                 JZ 0x00408320
0040831c  6a01                 PUSH 0x1
0040831e  58                   POP EAX
0040831f  c3                   RET
00408320  33c0                 XOR EAX,EAX
00408322  c3                   RET

; ==== FUNCTION FUN_00408323 entry=00408323 sig=undefined4 __cdecl FUN_00408323(int param_1)
00408323  33c0                 XOR EAX,EAX
00408325  6a00                 PUSH 0x0
00408327  39442408             CMP dword ptr [ESP + 0x8],EAX
0040832b  6800100000           PUSH 0x1000
00408330  0f94c0               SETZ AL
00408333  50                   PUSH EAX
00408334  ff152cd14000         CALL dword ptr [0x0040d12c]
0040833a  85c0                 TEST EAX,EAX
0040833c  a3bc024100           MOV [0x004102bc],EAX
00408341  7415                 JZ 0x00408358
00408343  e817000000           CALL 0x0040835f
00408348  85c0                 TEST EAX,EAX
0040834a  750f                 JNZ 0x0040835b
0040834c  ff35bc024100         PUSH dword ptr [0x004102bc]
00408352  ff153cd14000         CALL dword ptr [0x0040d13c]
00408358  33c0                 XOR EAX,EAX
0040835a  c3                   RET
0040835b  6a01                 PUSH 0x1
0040835d  58                   POP EAX
0040835e  c3                   RET

; ==== FUNCTION FUN_0040835f entry=0040835f sig=undefined4 __stdcall FUN_0040835f(void)
0040835f  6840010000           PUSH 0x140
00408364  6a00                 PUSH 0x0
00408366  ff35bc024100         PUSH dword ptr [0x004102bc]
0040836c  ff1548d04000         CALL dword ptr [0x0040d048]
00408372  85c0                 TEST EAX,EAX
00408374  a3b8024100           MOV [0x004102b8],EAX
00408379  7501                 JNZ 0x0040837c
0040837b  c3                   RET
0040837c  8325b002410000       AND dword ptr [0x004102b0],0x0
00408383  8325b402410000       AND dword ptr [0x004102b4],0x0
0040838a  6a01                 PUSH 0x1
0040838c  a3ac024100           MOV [0x004102ac],EAX
00408391  c705a402410010000000 MOV dword ptr [0x004102a4],0x10
0040839b  58                   POP EAX
0040839c  c3                   RET

; ==== FUNCTION FUN_0040839d entry=0040839d sig=uint __cdecl FUN_0040839d(int param_1)
0040839d  a1b4024100           MOV EAX,[0x004102b4]
004083a2  8d0c80               LEA ECX,[EAX + EAX*0x4]
004083a5  a1b8024100           MOV EAX,[0x004102b8]
004083aa  8d0c88               LEA ECX,[EAX + ECX*0x4]
004083ad  3bc1                 CMP EAX,ECX
004083af  7314                 JNC 0x004083c5
004083b1  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004083b5  2b500c               SUB EDX,dword ptr [EAX + 0xc]
004083b8  81fa00001000         CMP EDX,0x100000
004083be  7207                 JC 0x004083c7
004083c0  83c014               ADD EAX,0x14
004083c3  ebe8                 JMP 0x004083ad
004083c5  33c0                 XOR EAX,EAX
004083c7  c3                   RET

; ==== FUNCTION FUN_004083c8 entry=004083c8 sig=undefined __cdecl FUN_004083c8(uint * param_1, uint param_2)
004083c8  55                   PUSH EBP
004083c9  8bec                 MOV EBP,ESP
004083cb  83ec14               SUB ESP,0x14
004083ce  8b550c               MOV EDX,dword ptr [EBP + 0xc]
004083d1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004083d4  53                   PUSH EBX
004083d5  56                   PUSH ESI
004083d6  8b4110               MOV EAX,dword ptr [ECX + 0x10]
004083d9  8bf2                 MOV ESI,EDX
004083db  2b710c               SUB ESI,dword ptr [ECX + 0xc]
004083de  8b5afc               MOV EBX,dword ptr [EDX + -0x4]
004083e1  83c2fc               ADD EDX,-0x4
004083e4  57                   PUSH EDI
004083e5  c1ee0f               SHR ESI,0xf
004083e8  8bce                 MOV ECX,ESI
004083ea  8b7afc               MOV EDI,dword ptr [EDX + -0x4]
004083ed  69c904020000         IMUL ECX,ECX,0x204
004083f3  4b                   DEC EBX
004083f4  897dfc               MOV dword ptr [EBP + -0x4],EDI
004083f7  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
004083fe  895df4               MOV dword ptr [EBP + -0xc],EBX
00408401  894df0               MOV dword ptr [EBP + -0x10],ECX
00408404  8b0c13               MOV ECX,dword ptr [EBX + EDX*0x1]
00408407  f6c101               TEST CL,0x1
0040840a  894df8               MOV dword ptr [EBP + -0x8],ECX
0040840d  757f                 JNZ 0x0040848e
0040840f  c1f904               SAR ECX,0x4
00408412  6a3f                 PUSH 0x3f
00408414  49                   DEC ECX
00408415  5f                   POP EDI
00408416  894d0c               MOV dword ptr [EBP + 0xc],ECX
00408419  3bcf                 CMP ECX,EDI
0040841b  7603                 JBE 0x00408420
0040841d  897d0c               MOV dword ptr [EBP + 0xc],EDI
00408420  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
00408424  3b4c1308             CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8]
00408428  7548                 JNZ 0x00408472
0040842a  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040842d  83f920               CMP ECX,0x20
00408430  731c                 JNC 0x0040844e
00408432  bf00000080           MOV EDI,0x80000000
00408437  d3ef                 SHR EDI,CL
00408439  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040843d  f7d7                 NOT EDI
0040843f  217cb044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDI
00408443  fe09                 DEC byte ptr [ECX]
00408445  752b                 JNZ 0x00408472
00408447  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040844a  2139                 AND dword ptr [ECX],EDI
0040844c  eb24                 JMP 0x00408472
0040844e  83c1e0               ADD ECX,-0x20
00408451  bf00000080           MOV EDI,0x80000000
00408456  d3ef                 SHR EDI,CL
00408458  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040845b  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040845f  f7d7                 NOT EDI
00408461  21bcb0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI
00408468  fe09                 DEC byte ptr [ECX]
0040846a  7506                 JNZ 0x00408472
0040846c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040846f  217904               AND dword ptr [ECX + 0x4],EDI
00408472  8b4c1308             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8]
00408476  8b7c1304             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4]
0040847a  897904               MOV dword ptr [ECX + 0x4],EDI
0040847d  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
00408481  8b7c1308             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8]
00408485  035df8               ADD EBX,dword ptr [EBP + -0x8]
00408488  897908               MOV dword ptr [ECX + 0x8],EDI
0040848b  895df4               MOV dword ptr [EBP + -0xc],EBX
0040848e  8bfb                 MOV EDI,EBX
00408490  c1ff04               SAR EDI,0x4
00408493  4f                   DEC EDI
00408494  83ff3f               CMP EDI,0x3f
00408497  7603                 JBE 0x0040849c
00408499  6a3f                 PUSH 0x3f
0040849b  5f                   POP EDI
0040849c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040849f  83e101               AND ECX,0x1
004084a2  894dec               MOV dword ptr [EBP + -0x14],ECX
004084a5  0f85a0000000         JNZ 0x0040854b
004084ab  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
004084ae  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004084b1  c1f904               SAR ECX,0x4
004084b4  6a3f                 PUSH 0x3f
004084b6  8955f8               MOV dword ptr [EBP + -0x8],EDX
004084b9  49                   DEC ECX
004084ba  5a                   POP EDX
004084bb  3bca                 CMP ECX,EDX
004084bd  894d0c               MOV dword ptr [EBP + 0xc],ECX
004084c0  7605                 JBE 0x004084c7
004084c2  89550c               MOV dword ptr [EBP + 0xc],EDX
004084c5  8bca                 MOV ECX,EDX
004084c7  035dfc               ADD EBX,dword ptr [EBP + -0x4]
004084ca  8bfb                 MOV EDI,EBX
004084cc  895df4               MOV dword ptr [EBP + -0xc],EBX
004084cf  c1ff04               SAR EDI,0x4
004084d2  4f                   DEC EDI
004084d3  3bfa                 CMP EDI,EDX
004084d5  7602                 JBE 0x004084d9
004084d7  8bfa                 MOV EDI,EDX
004084d9  3bcf                 CMP ECX,EDI
004084db  746b                 JZ 0x00408548
004084dd  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004084e0  8b5104               MOV EDX,dword ptr [ECX + 0x4]
004084e3  3b5108               CMP EDX,dword ptr [ECX + 0x8]
004084e6  7548                 JNZ 0x00408530
004084e8  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004084eb  83f920               CMP ECX,0x20
004084ee  731c                 JNC 0x0040850c
004084f0  ba00000080           MOV EDX,0x80000000
004084f5  d3ea                 SHR EDX,CL
004084f7  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
004084fb  f7d2                 NOT EDX
004084fd  2154b044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDX
00408501  fe09                 DEC byte ptr [ECX]
00408503  752b                 JNZ 0x00408530
00408505  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408508  2111                 AND dword ptr [ECX],EDX
0040850a  eb24                 JMP 0x00408530
0040850c  83c1e0               ADD ECX,-0x20
0040850f  ba00000080           MOV EDX,0x80000000
00408514  d3ea                 SHR EDX,CL
00408516  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00408519  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040851d  f7d2                 NOT EDX
0040851f  2194b0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX
00408526  fe09                 DEC byte ptr [ECX]
00408528  7506                 JNZ 0x00408530
0040852a  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040852d  215104               AND dword ptr [ECX + 0x4],EDX
00408530  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00408533  8b5108               MOV EDX,dword ptr [ECX + 0x8]
00408536  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00408539  894a04               MOV dword ptr [EDX + 0x4],ECX
0040853c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040853f  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00408542  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00408545  894a08               MOV dword ptr [EDX + 0x8],ECX
00408548  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040854b  837dec00             CMP dword ptr [EBP + -0x14],0x0
0040854f  7509                 JNZ 0x0040855a
00408551  397d0c               CMP dword ptr [EBP + 0xc],EDI
00408554  0f8489000000         JZ 0x004085e3
0040855a  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040855d  8d0cf9               LEA ECX,[ECX + EDI*0x8]
00408560  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00408563  894a04               MOV dword ptr [EDX + 0x4],ECX
00408566  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00408569  8d0cf9               LEA ECX,[ECX + EDI*0x8]
0040856c  894a08               MOV dword ptr [EDX + 0x8],ECX
0040856f  895104               MOV dword ptr [ECX + 0x4],EDX
00408572  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00408575  895108               MOV dword ptr [ECX + 0x8],EDX
00408578  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040857b  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
0040857e  7563                 JNZ 0x004085e3
00408580  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
00408584  83ff20               CMP EDI,0x20
00408587  884d0f               MOV byte ptr [EBP + 0xf],CL
0040858a  fec1                 INC CL
0040858c  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
00408590  7325                 JNC 0x004085b7
00408592  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00408596  750e                 JNZ 0x004085a6
00408598  bb00000080           MOV EBX,0x80000000
0040859d  8bcf                 MOV ECX,EDI
0040859f  d3eb                 SHR EBX,CL
004085a1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004085a4  0919                 OR dword ptr [ECX],EBX
004085a6  bb00000080           MOV EBX,0x80000000
004085ab  8bcf                 MOV ECX,EDI
004085ad  d3eb                 SHR EBX,CL
004085af  8d44b044             LEA EAX,[EAX + ESI*0x4 + 0x44]
004085b3  0918                 OR dword ptr [EAX],EBX
004085b5  eb29                 JMP 0x004085e0
004085b7  807d0f00             CMP byte ptr [EBP + 0xf],0x0
004085bb  7510                 JNZ 0x004085cd
004085bd  8d4fe0               LEA ECX,[EDI + -0x20]
004085c0  bb00000080           MOV EBX,0x80000000
004085c5  d3eb                 SHR EBX,CL
004085c7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004085ca  095904               OR dword ptr [ECX + 0x4],EBX
004085cd  8d4fe0               LEA ECX,[EDI + -0x20]
004085d0  bf00000080           MOV EDI,0x80000000
004085d5  d3ef                 SHR EDI,CL
004085d7  8d84b0c4000000       LEA EAX,[EAX + ESI*0x4 + 0xc4]
004085de  0938                 OR dword ptr [EAX],EDI
004085e0  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
004085e3  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004085e6  891a                 MOV dword ptr [EDX],EBX
004085e8  895c13fc             MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX
004085ec  ff08                 DEC dword ptr [EAX]
004085ee  0f85fa000000         JNZ 0x004086ee
004085f4  a1b0024100           MOV EAX,[0x004102b0]
004085f9  85c0                 TEST EAX,EAX
004085fb  0f84df000000         JZ 0x004086e0
00408601  8b0da8024100         MOV ECX,dword ptr [0x004102a8]
00408607  8b3d40d14000         MOV EDI,dword ptr [0x0040d140]
0040860d  c1e10f               SHL ECX,0xf
00408610  03480c               ADD ECX,dword ptr [EAX + 0xc]
00408613  bb00800000           MOV EBX,0x8000
00408618  6800400000           PUSH 0x4000
0040861d  53                   PUSH EBX
0040861e  51                   PUSH ECX
0040861f  ffd7                 CALL EDI
00408621  8b0da8024100         MOV ECX,dword ptr [0x004102a8]
00408627  a1b0024100           MOV EAX,[0x004102b0]
0040862c  ba00000080           MOV EDX,0x80000000
00408631  d3ea                 SHR EDX,CL
00408633  095008               OR dword ptr [EAX + 0x8],EDX
00408636  a1b0024100           MOV EAX,[0x004102b0]
0040863b  8b0da8024100         MOV ECX,dword ptr [0x004102a8]
00408641  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00408644  83a488c400000000     AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
0040864c  a1b0024100           MOV EAX,[0x004102b0]
00408651  8b4010               MOV EAX,dword ptr [EAX + 0x10]
00408654  fe4843               DEC byte ptr [EAX + 0x43]
00408657  a1b0024100           MOV EAX,[0x004102b0]
0040865c  8b4810               MOV ECX,dword ptr [EAX + 0x10]
0040865f  80794300             CMP byte ptr [ECX + 0x43],0x0
00408663  7509                 JNZ 0x0040866e
00408665  836004fe             AND dword ptr [EAX + 0x4],0xfffffffe
00408669  a1b0024100           MOV EAX,[0x004102b0]
0040866e  837808ff             CMP dword ptr [EAX + 0x8],-0x1
00408672  756c                 JNZ 0x004086e0
00408674  53                   PUSH EBX
00408675  6a00                 PUSH 0x0
00408677  ff700c               PUSH dword ptr [EAX + 0xc]
0040867a  ffd7                 CALL EDI
0040867c  a1b0024100           MOV EAX,[0x004102b0]
00408681  ff7010               PUSH dword ptr [EAX + 0x10]
00408684  6a00                 PUSH 0x0
00408686  ff35bc024100         PUSH dword ptr [0x004102bc]
0040868c  ff1544d04000         CALL dword ptr [0x0040d044]
00408692  a1b4024100           MOV EAX,[0x004102b4]
00408697  8b15b8024100         MOV EDX,dword ptr [0x004102b8]
0040869d  8d0480               LEA EAX,[EAX + EAX*0x4]
004086a0  c1e002               SHL EAX,0x2
004086a3  8bc8                 MOV ECX,EAX
004086a5  a1b0024100           MOV EAX,[0x004102b0]
004086aa  2bc8                 SUB ECX,EAX
004086ac  8d4c11ec             LEA ECX,[ECX + EDX*0x1 + -0x14]
004086b0  51                   PUSH ECX
004086b1  8d4814               LEA ECX,[EAX + 0x14]
004086b4  51                   PUSH ECX
004086b5  50                   PUSH EAX
004086b6  e8a5200000           CALL 0x0040a760
004086bb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004086be  83c40c               ADD ESP,0xc
004086c1  ff0db4024100         DEC dword ptr [0x004102b4]
004086c7  3b05b0024100         CMP EAX,dword ptr [0x004102b0]
004086cd  7603                 JBE 0x004086d2
004086cf  83e814               SUB EAX,0x14
004086d2  8b0db8024100         MOV ECX,dword ptr [0x004102b8]
004086d8  890dac024100         MOV dword ptr [0x004102ac],ECX
004086de  eb03                 JMP 0x004086e3
004086e0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004086e3  a3b0024100           MOV [0x004102b0],EAX
004086e8  8935a8024100         MOV dword ptr [0x004102a8],ESI
004086ee  5f                   POP EDI
004086ef  5e                   POP ESI
004086f0  5b                   POP EBX
004086f1  c9                   LEAVE
004086f2  c3                   RET

; ==== FUNCTION FUN_004086f3 entry=004086f3 sig=int * __cdecl FUN_004086f3(uint * param_1)
004086f3  55                   PUSH EBP
004086f4  8bec                 MOV EBP,ESP
004086f6  83ec14               SUB ESP,0x14
004086f9  a1b4024100           MOV EAX,[0x004102b4]
004086fe  8b15b8024100         MOV EDX,dword ptr [0x004102b8]
00408704  53                   PUSH EBX
00408705  56                   PUSH ESI
00408706  8d0480               LEA EAX,[EAX + EAX*0x4]
00408709  57                   PUSH EDI
0040870a  8d3c82               LEA EDI,[EDX + EAX*0x4]
0040870d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00408710  897dfc               MOV dword ptr [EBP + -0x4],EDI
00408713  8d4817               LEA ECX,[EAX + 0x17]
00408716  83e1f0               AND ECX,0xfffffff0
00408719  894df0               MOV dword ptr [EBP + -0x10],ECX
0040871c  c1f904               SAR ECX,0x4
0040871f  49                   DEC ECX
00408720  83f920               CMP ECX,0x20
00408723  7d0e                 JGE 0x00408733
00408725  83ceff               OR ESI,0xffffffff
00408728  d3ee                 SHR ESI,CL
0040872a  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
0040872e  8975f4               MOV dword ptr [EBP + -0xc],ESI
00408731  eb10                 JMP 0x00408743
00408733  83c1e0               ADD ECX,-0x20
00408736  83c8ff               OR EAX,0xffffffff
00408739  33f6                 XOR ESI,ESI
0040873b  d3e8                 SHR EAX,CL
0040873d  8975f4               MOV dword ptr [EBP + -0xc],ESI
00408740  8945f8               MOV dword ptr [EBP + -0x8],EAX
00408743  a1ac024100           MOV EAX,[0x004102ac]
00408748  8bd8                 MOV EBX,EAX
0040874a  3bdf                 CMP EBX,EDI
0040874c  895d08               MOV dword ptr [EBP + 0x8],EBX
0040874f  7319                 JNC 0x0040876a
00408751  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00408754  8b3b                 MOV EDI,dword ptr [EBX]
00408756  234df8               AND ECX,dword ptr [EBP + -0x8]
00408759  23fe                 AND EDI,ESI
0040875b  0bcf                 OR ECX,EDI
0040875d  750b                 JNZ 0x0040876a
0040875f  83c314               ADD EBX,0x14
00408762  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00408765  895d08               MOV dword ptr [EBP + 0x8],EBX
00408768  72e7                 JC 0x00408751
0040876a  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040876d  7579                 JNZ 0x004087e8
0040876f  8bda                 MOV EBX,EDX
00408771  3bd8                 CMP EBX,EAX
00408773  895d08               MOV dword ptr [EBP + 0x8],EBX
00408776  7315                 JNC 0x0040878d
00408778  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
0040877b  8b3b                 MOV EDI,dword ptr [EBX]
0040877d  234df8               AND ECX,dword ptr [EBP + -0x8]
00408780  23fe                 AND EDI,ESI
00408782  0bcf                 OR ECX,EDI
00408784  7505                 JNZ 0x0040878b
00408786  83c314               ADD EBX,0x14
00408789  ebe6                 JMP 0x00408771
0040878b  3bd8                 CMP EBX,EAX
0040878d  7559                 JNZ 0x004087e8
0040878f  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
00408792  7311                 JNC 0x004087a5
00408794  837b0800             CMP dword ptr [EBX + 0x8],0x0
00408798  7508                 JNZ 0x004087a2
0040879a  83c314               ADD EBX,0x14
0040879d  895d08               MOV dword ptr [EBP + 0x8],EBX
004087a0  ebed                 JMP 0x0040878f
004087a2  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
004087a5  7526                 JNZ 0x004087cd
004087a7  8bda                 MOV EBX,EDX
004087a9  3bd8                 CMP EBX,EAX
004087ab  895d08               MOV dword ptr [EBP + 0x8],EBX
004087ae  730d                 JNC 0x004087bd
004087b0  837b0800             CMP dword ptr [EBX + 0x8],0x0
004087b4  7505                 JNZ 0x004087bb
004087b6  83c314               ADD EBX,0x14
004087b9  ebee                 JMP 0x004087a9
004087bb  3bd8                 CMP EBX,EAX
004087bd  750e                 JNZ 0x004087cd
004087bf  e838020000           CALL 0x004089fc
004087c4  8bd8                 MOV EBX,EAX
004087c6  85db                 TEST EBX,EBX
004087c8  895d08               MOV dword ptr [EBP + 0x8],EBX
004087cb  7414                 JZ 0x004087e1
004087cd  53                   PUSH EBX
004087ce  e8da020000           CALL 0x00408aad
004087d3  59                   POP ECX
004087d4  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
004087d7  8901                 MOV dword ptr [ECX],EAX
004087d9  8b4310               MOV EAX,dword ptr [EBX + 0x10]
004087dc  8338ff               CMP dword ptr [EAX],-0x1
004087df  7507                 JNZ 0x004087e8
004087e1  33c0                 XOR EAX,EAX
004087e3  e90f020000           JMP 0x004089f7
004087e8  891dac024100         MOV dword ptr [0x004102ac],EBX
004087ee  8b4310               MOV EAX,dword ptr [EBX + 0x10]
004087f1  8b10                 MOV EDX,dword ptr [EAX]
004087f3  83faff               CMP EDX,-0x1
004087f6  8955fc               MOV dword ptr [EBP + -0x4],EDX
004087f9  7414                 JZ 0x0040880f
004087fb  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00408802  8b7c9044             MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
00408806  234df8               AND ECX,dword ptr [EBP + -0x8]
00408809  23fe                 AND EDI,ESI
0040880b  0bcf                 OR ECX,EDI
0040880d  7537                 JNZ 0x00408846
0040880f  8b90c4000000         MOV EDX,dword ptr [EAX + 0xc4]
00408815  8b7044               MOV ESI,dword ptr [EAX + 0x44]
00408818  2355f8               AND EDX,dword ptr [EBP + -0x8]
0040881b  2375f4               AND ESI,dword ptr [EBP + -0xc]
0040881e  8365fc00             AND dword ptr [EBP + -0x4],0x0
00408822  8d4844               LEA ECX,[EAX + 0x44]
00408825  0bd6                 OR EDX,ESI
00408827  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
0040882a  7517                 JNZ 0x00408843
0040882c  8b9184000000         MOV EDX,dword ptr [ECX + 0x84]
00408832  ff45fc               INC dword ptr [EBP + -0x4]
00408835  2355f8               AND EDX,dword ptr [EBP + -0x8]
00408838  83c104               ADD ECX,0x4
0040883b  8bfe                 MOV EDI,ESI
0040883d  2339                 AND EDI,dword ptr [ECX]
0040883f  0bd7                 OR EDX,EDI
00408841  74e9                 JZ 0x0040882c
00408843  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00408846  8bca                 MOV ECX,EDX
00408848  33ff                 XOR EDI,EDI
0040884a  69c904020000         IMUL ECX,ECX,0x204
00408850  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00408857  894df4               MOV dword ptr [EBP + -0xc],ECX
0040885a  8b4c9044             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
0040885e  23ce                 AND ECX,ESI
00408860  750d                 JNZ 0x0040886f
00408862  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
00408869  6a20                 PUSH 0x20
0040886b  234df8               AND ECX,dword ptr [EBP + -0x8]
0040886e  5f                   POP EDI
0040886f  85c9                 TEST ECX,ECX
00408871  7c05                 JL 0x00408878
00408873  d1e1                 SHL ECX,0x1
00408875  47                   INC EDI
00408876  ebf7                 JMP 0x0040886f
00408878  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040887b  8b54f904             MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
0040887f  8b0a                 MOV ECX,dword ptr [EDX]
00408881  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
00408884  8bf1                 MOV ESI,ECX
00408886  894df8               MOV dword ptr [EBP + -0x8],ECX
00408889  c1fe04               SAR ESI,0x4
0040888c  4e                   DEC ESI
0040888d  83fe3f               CMP ESI,0x3f
00408890  7e03                 JLE 0x00408895
00408892  6a3f                 PUSH 0x3f
00408894  5e                   POP ESI
00408895  3bf7                 CMP ESI,EDI
00408897  0f840d010000         JZ 0x004089aa
0040889d  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
004088a0  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
004088a3  7561                 JNZ 0x00408906
004088a5  83ff20               CMP EDI,0x20
004088a8  7d2b                 JGE 0x004088d5
004088aa  bb00000080           MOV EBX,0x80000000
004088af  8bcf                 MOV ECX,EDI
004088b1  d3eb                 SHR EBX,CL
004088b3  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004088b6  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
004088ba  f7d3                 NOT EBX
004088bc  895dec               MOV dword ptr [EBP + -0x14],EBX
004088bf  235c8844             AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
004088c3  895c8844             MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
004088c7  fe0f                 DEC byte ptr [EDI]
004088c9  7538                 JNZ 0x00408903
004088cb  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004088ce  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
004088d1  210b                 AND dword ptr [EBX],ECX
004088d3  eb31                 JMP 0x00408906
004088d5  8d4fe0               LEA ECX,[EDI + -0x20]
004088d8  bb00000080           MOV EBX,0x80000000
004088dd  d3eb                 SHR EBX,CL
004088df  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004088e2  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
004088e6  8d8c88c4000000       LEA ECX,[EAX + ECX*0x4 + 0xc4]
004088ed  f7d3                 NOT EBX
004088ef  2119                 AND dword ptr [ECX],EBX
004088f1  fe0f                 DEC byte ptr [EDI]
004088f3  895dec               MOV dword ptr [EBP + -0x14],EBX
004088f6  750b                 JNZ 0x00408903
004088f8  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004088fb  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
004088fe  214b04               AND dword ptr [EBX + 0x4],ECX
00408901  eb03                 JMP 0x00408906
00408903  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00408906  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
00408909  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
0040890c  837df800             CMP dword ptr [EBP + -0x8],0x0
00408910  897904               MOV dword ptr [ECX + 0x4],EDI
00408913  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00408916  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
00408919  897908               MOV dword ptr [ECX + 0x8],EDI
0040891c  0f8494000000         JZ 0x004089b6
00408922  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00408925  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
00408929  8d0cf1               LEA ECX,[ECX + ESI*0x8]
0040892c  897a04               MOV dword ptr [EDX + 0x4],EDI
0040892f  894a08               MOV dword ptr [EDX + 0x8],ECX
00408932  895104               MOV dword ptr [ECX + 0x4],EDX
00408935  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00408938  895108               MOV dword ptr [ECX + 0x8],EDX
0040893b  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040893e  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
00408941  7564                 JNZ 0x004089a7
00408943  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
00408947  83fe20               CMP ESI,0x20
0040894a  884d0b               MOV byte ptr [EBP + 0xb],CL
0040894d  7d29                 JGE 0x00408978
0040894f  fec1                 INC CL
00408951  807d0b00             CMP byte ptr [EBP + 0xb],0x0
00408955  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00408959  750b                 JNZ 0x00408966
0040895b  bf00000080           MOV EDI,0x80000000
00408960  8bce                 MOV ECX,ESI
00408962  d3ef                 SHR EDI,CL
00408964  093b                 OR dword ptr [EBX],EDI
00408966  bf00000080           MOV EDI,0x80000000
0040896b  8bce                 MOV ECX,ESI
0040896d  d3ef                 SHR EDI,CL
0040896f  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00408972  097c8844             OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
00408976  eb2f                 JMP 0x004089a7
00408978  fec1                 INC CL
0040897a  807d0b00             CMP byte ptr [EBP + 0xb],0x0
0040897e  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00408982  750d                 JNZ 0x00408991
00408984  8d4ee0               LEA ECX,[ESI + -0x20]
00408987  bf00000080           MOV EDI,0x80000000
0040898c  d3ef                 SHR EDI,CL
0040898e  097b04               OR dword ptr [EBX + 0x4],EDI
00408991  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00408994  8dbc88c4000000       LEA EDI,[EAX + ECX*0x4 + 0xc4]
0040899b  8d4ee0               LEA ECX,[ESI + -0x20]
0040899e  be00000080           MOV ESI,0x80000000
004089a3  d3ee                 SHR ESI,CL
004089a5  0937                 OR dword ptr [EDI],ESI
004089a7  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004089aa  85c9                 TEST ECX,ECX
004089ac  740b                 JZ 0x004089b9
004089ae  890a                 MOV dword ptr [EDX],ECX
004089b0  894c11fc             MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
004089b4  eb03                 JMP 0x004089b9
004089b6  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004089b9  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
004089bc  03d1                 ADD EDX,ECX
004089be  8d4e01               LEA ECX,[ESI + 0x1]
004089c1  890a                 MOV dword ptr [EDX],ECX
004089c3  894c32fc             MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
004089c7  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
004089ca  8b0e                 MOV ECX,dword ptr [ESI]
004089cc  85c9                 TEST ECX,ECX
004089ce  8d7901               LEA EDI,[ECX + 0x1]
004089d1  893e                 MOV dword ptr [ESI],EDI
004089d3  751a                 JNZ 0x004089ef
004089d5  3b1db0024100         CMP EBX,dword ptr [0x004102b0]
004089db  7512                 JNZ 0x004089ef
004089dd  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004089e0  3b0da8024100         CMP ECX,dword ptr [0x004102a8]
004089e6  7507                 JNZ 0x004089ef
004089e8  8325b002410000       AND dword ptr [0x004102b0],0x0
004089ef  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004089f2  8908                 MOV dword ptr [EAX],ECX
004089f4  8d4204               LEA EAX,[EDX + 0x4]
004089f7  5f                   POP EDI
004089f8  5e                   POP ESI
004089f9  5b                   POP EBX
004089fa  c9                   LEAVE
004089fb  c3                   RET

; ==== FUNCTION FUN_004089fc entry=004089fc sig=undefined4 * __stdcall FUN_004089fc(void)
004089fc  a1b4024100           MOV EAX,[0x004102b4]
00408a01  8b0da4024100         MOV ECX,dword ptr [0x004102a4]
00408a07  56                   PUSH ESI
00408a08  57                   PUSH EDI
00408a09  33ff                 XOR EDI,EDI
00408a0b  3bc1                 CMP EAX,ECX
00408a0d  7530                 JNZ 0x00408a3f
00408a0f  8d448950             LEA EAX,[ECX + ECX*0x4 + 0x50]
00408a13  c1e002               SHL EAX,0x2
00408a16  50                   PUSH EAX
00408a17  ff35b8024100         PUSH dword ptr [0x004102b8]
00408a1d  57                   PUSH EDI
00408a1e  ff35bc024100         PUSH dword ptr [0x004102bc]
00408a24  ff1548d14000         CALL dword ptr [0x0040d148]
00408a2a  3bc7                 CMP EAX,EDI
00408a2c  7461                 JZ 0x00408a8f
00408a2e  8305a402410010       ADD dword ptr [0x004102a4],0x10
00408a35  a3b8024100           MOV [0x004102b8],EAX
00408a3a  a1b4024100           MOV EAX,[0x004102b4]
00408a3f  8b0db8024100         MOV ECX,dword ptr [0x004102b8]
00408a45  68c4410000           PUSH 0x41c4
00408a4a  6a08                 PUSH 0x8
00408a4c  8d0480               LEA EAX,[EAX + EAX*0x4]
00408a4f  ff35bc024100         PUSH dword ptr [0x004102bc]
00408a55  8d3481               LEA ESI,[ECX + EAX*0x4]
00408a58  ff1548d04000         CALL dword ptr [0x0040d048]
00408a5e  3bc7                 CMP EAX,EDI
00408a60  894610               MOV dword ptr [ESI + 0x10],EAX
00408a63  742a                 JZ 0x00408a8f
00408a65  6a04                 PUSH 0x4
00408a67  6800200000           PUSH 0x2000
00408a6c  6800001000           PUSH 0x100000
00408a71  57                   PUSH EDI
00408a72  ff1544d14000         CALL dword ptr [0x0040d144]
00408a78  3bc7                 CMP EAX,EDI
00408a7a  89460c               MOV dword ptr [ESI + 0xc],EAX
00408a7d  7514                 JNZ 0x00408a93
00408a7f  ff7610               PUSH dword ptr [ESI + 0x10]
00408a82  57                   PUSH EDI
00408a83  ff35bc024100         PUSH dword ptr [0x004102bc]
00408a89  ff1544d04000         CALL dword ptr [0x0040d044]
00408a8f  33c0                 XOR EAX,EAX
00408a91  eb17                 JMP 0x00408aaa
00408a93  834e08ff             OR dword ptr [ESI + 0x8],0xffffffff
00408a97  893e                 MOV dword ptr [ESI],EDI
00408a99  897e04               MOV dword ptr [ESI + 0x4],EDI
00408a9c  ff05b4024100         INC dword ptr [0x004102b4]
00408aa2  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00408aa5  8308ff               OR dword ptr [EAX],0xffffffff
00408aa8  8bc6                 MOV EAX,ESI
00408aaa  5f                   POP EDI
00408aab  5e                   POP ESI
00408aac  c3                   RET

; ==== FUNCTION FUN_00408aad entry=00408aad sig=int __cdecl FUN_00408aad(int param_1)
00408aad  55                   PUSH EBP
00408aae  8bec                 MOV EBP,ESP
00408ab0  51                   PUSH ECX
00408ab1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408ab4  53                   PUSH EBX
00408ab5  56                   PUSH ESI
00408ab6  57                   PUSH EDI
00408ab7  8b7110               MOV ESI,dword ptr [ECX + 0x10]
00408aba  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00408abd  33db                 XOR EBX,EBX
00408abf  85c0                 TEST EAX,EAX
00408ac1  7c05                 JL 0x00408ac8
00408ac3  d1e0                 SHL EAX,0x1
00408ac5  43                   INC EBX
00408ac6  ebf7                 JMP 0x00408abf
00408ac8  8bc3                 MOV EAX,EBX
00408aca  6a3f                 PUSH 0x3f
00408acc  69c004020000         IMUL EAX,EAX,0x204
00408ad2  5a                   POP EDX
00408ad3  8d843044010000       LEA EAX,[EAX + ESI*0x1 + 0x144]
00408ada  8945fc               MOV dword ptr [EBP + -0x4],EAX
00408add  894008               MOV dword ptr [EAX + 0x8],EAX
00408ae0  894004               MOV dword ptr [EAX + 0x4],EAX
00408ae3  83c008               ADD EAX,0x8
00408ae6  4a                   DEC EDX
00408ae7  75f4                 JNZ 0x00408add
00408ae9  8bfb                 MOV EDI,EBX
00408aeb  6a04                 PUSH 0x4
00408aed  c1e70f               SHL EDI,0xf
00408af0  03790c               ADD EDI,dword ptr [ECX + 0xc]
00408af3  6800100000           PUSH 0x1000
00408af8  6800800000           PUSH 0x8000
00408afd  57                   PUSH EDI
00408afe  ff1544d14000         CALL dword ptr [0x0040d144]
00408b04  85c0                 TEST EAX,EAX
00408b06  7508                 JNZ 0x00408b10
00408b08  83c8ff               OR EAX,0xffffffff
00408b0b  e993000000           JMP 0x00408ba3
00408b10  8d9700700000         LEA EDX,[EDI + 0x7000]
00408b16  3bfa                 CMP EDI,EDX
00408b18  773c                 JA 0x00408b56
00408b1a  8d4710               LEA EAX,[EDI + 0x10]
00408b1d  8348f8ff             OR dword ptr [EAX + -0x8],0xffffffff
00408b21  8388ec0f0000ff       OR dword ptr [EAX + 0xfec],0xffffffff
00408b28  8d88fc0f0000         LEA ECX,[EAX + 0xffc]
00408b2e  c740fcf00f0000       MOV dword ptr [EAX + -0x4],0xff0
00408b35  8908                 MOV dword ptr [EAX],ECX
00408b37  8d88fcefffff         LEA ECX,[EAX + 0xffffeffc]
00408b3d  894804               MOV dword ptr [EAX + 0x4],ECX
00408b40  c780e80f0000f00f0000 MOV dword ptr [EAX + 0xfe8],0xff0
00408b4a  0500100000           ADD EAX,0x1000
00408b4f  8d48f0               LEA ECX,[EAX + -0x10]
00408b52  3bca                 CMP ECX,EDX
00408b54  76c7                 JBE 0x00408b1d
00408b56  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00408b59  8d4f0c               LEA ECX,[EDI + 0xc]
00408b5c  05f8010000           ADD EAX,0x1f8
00408b61  6a01                 PUSH 0x1
00408b63  5f                   POP EDI
00408b64  894804               MOV dword ptr [EAX + 0x4],ECX
00408b67  894108               MOV dword ptr [ECX + 0x8],EAX
00408b6a  8d4a0c               LEA ECX,[EDX + 0xc]
00408b6d  894808               MOV dword ptr [EAX + 0x8],ECX
00408b70  894104               MOV dword ptr [ECX + 0x4],EAX
00408b73  83649e4400           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
00408b78  89bc9ec4000000       MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
00408b7f  8a4643               MOV AL,byte ptr [ESI + 0x43]
00408b82  8ac8                 MOV CL,AL
00408b84  fec1                 INC CL
00408b86  84c0                 TEST AL,AL
00408b88  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00408b8b  884e43               MOV byte ptr [ESI + 0x43],CL
00408b8e  7503                 JNZ 0x00408b93
00408b90  097804               OR dword ptr [EAX + 0x4],EDI
00408b93  ba00000080           MOV EDX,0x80000000
00408b98  8bcb                 MOV ECX,EBX
00408b9a  d3ea                 SHR EDX,CL
00408b9c  f7d2                 NOT EDX
00408b9e  215008               AND dword ptr [EAX + 0x8],EDX
00408ba1  8bc3                 MOV EAX,EBX
00408ba3  5f                   POP EDI
00408ba4  5e                   POP ESI
00408ba5  5b                   POP EBX
00408ba6  c9                   LEAVE
00408ba7  c3                   RET

; ==== FUNCTION FUN_00408ba8 entry=00408ba8 sig=undefined4 __cdecl FUN_00408ba8(uint * param_1, int param_2, int param_3)
00408ba8  55                   PUSH EBP
00408ba9  8bec                 MOV EBP,ESP
00408bab  83ec0c               SUB ESP,0xc
00408bae  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408bb1  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00408bb4  53                   PUSH EBX
00408bb5  56                   PUSH ESI
00408bb6  57                   PUSH EDI
00408bb7  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00408bba  8bd7                 MOV EDX,EDI
00408bbc  8d7017               LEA ESI,[EAX + 0x17]
00408bbf  2b510c               SUB EDX,dword ptr [ECX + 0xc]
00408bc2  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00408bc5  83e6f0               AND ESI,0xfffffff0
00408bc8  c1ea0f               SHR EDX,0xf
00408bcb  8bca                 MOV ECX,EDX
00408bcd  69c904020000         IMUL ECX,ECX,0x204
00408bd3  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
00408bda  894df4               MOV dword ptr [EBP + -0xc],ECX
00408bdd  8b4ffc               MOV ECX,dword ptr [EDI + -0x4]
00408be0  49                   DEC ECX
00408be1  3bf1                 CMP ESI,ECX
00408be3  894d10               MOV dword ptr [EBP + 0x10],ECX
00408be6  8b5c39fc             MOV EBX,dword ptr [ECX + EDI*0x1 + -0x4]
00408bea  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00408bee  895dfc               MOV dword ptr [EBP + -0x4],EBX
00408bf1  0f8e5f010000         JLE 0x00408d56
00408bf7  f6c301               TEST BL,0x1
00408bfa  0f854f010000         JNZ 0x00408d4f
00408c00  03d9                 ADD EBX,ECX
00408c02  3bf3                 CMP ESI,EBX
00408c04  0f8f45010000         JG 0x00408d4f
00408c0a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00408c0d  c1f904               SAR ECX,0x4
00408c10  49                   DEC ECX
00408c11  83f93f               CMP ECX,0x3f
00408c14  894df8               MOV dword ptr [EBP + -0x8],ECX
00408c17  7606                 JBE 0x00408c1f
00408c19  6a3f                 PUSH 0x3f
00408c1b  59                   POP ECX
00408c1c  894df8               MOV dword ptr [EBP + -0x8],ECX
00408c1f  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
00408c22  3b5f08               CMP EBX,dword ptr [EDI + 0x8]
00408c25  7548                 JNZ 0x00408c6f
00408c27  83f920               CMP ECX,0x20
00408c2a  731f                 JNC 0x00408c4b
00408c2c  bb00000080           MOV EBX,0x80000000
00408c31  d3eb                 SHR EBX,CL
00408c33  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00408c36  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00408c3a  f7d3                 NOT EBX
00408c3c  215c9044             AND dword ptr [EAX + EDX*0x4 + 0x44],EBX
00408c40  fe09                 DEC byte ptr [ECX]
00408c42  752b                 JNZ 0x00408c6f
00408c44  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408c47  2119                 AND dword ptr [ECX],EBX
00408c49  eb24                 JMP 0x00408c6f
00408c4b  83c1e0               ADD ECX,-0x20
00408c4e  bb00000080           MOV EBX,0x80000000
00408c53  d3eb                 SHR EBX,CL
00408c55  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00408c58  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
00408c5c  f7d3                 NOT EBX
00408c5e  219c90c4000000       AND dword ptr [EAX + EDX*0x4 + 0xc4],EBX
00408c65  fe09                 DEC byte ptr [ECX]
00408c67  7506                 JNZ 0x00408c6f
00408c69  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408c6c  215904               AND dword ptr [ECX + 0x4],EBX
00408c6f  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
00408c72  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
00408c75  895904               MOV dword ptr [ECX + 0x4],EBX
00408c78  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
00408c7b  8b7f08               MOV EDI,dword ptr [EDI + 0x8]
00408c7e  897908               MOV dword ptr [ECX + 0x8],EDI
00408c81  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00408c84  2bce                 SUB ECX,ESI
00408c86  014dfc               ADD dword ptr [EBP + -0x4],ECX
00408c89  837dfc00             CMP dword ptr [EBP + -0x4],0x0
00408c8d  0f8eaa000000         JLE 0x00408d3d
00408c93  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00408c96  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00408c99  c1ff04               SAR EDI,0x4
00408c9c  4f                   DEC EDI
00408c9d  8d4c31fc             LEA ECX,[ECX + ESI*0x1 + -0x4]
00408ca1  83ff3f               CMP EDI,0x3f
00408ca4  7603                 JBE 0x00408ca9
00408ca6  6a3f                 PUSH 0x3f
00408ca8  5f                   POP EDI
00408ca9  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
00408cac  8d1cfb               LEA EBX,[EBX + EDI*0x8]
00408caf  895d10               MOV dword ptr [EBP + 0x10],EBX
00408cb2  8b5b04               MOV EBX,dword ptr [EBX + 0x4]
00408cb5  895904               MOV dword ptr [ECX + 0x4],EBX
00408cb8  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
00408cbb  895908               MOV dword ptr [ECX + 0x8],EBX
00408cbe  894b04               MOV dword ptr [EBX + 0x4],ECX
00408cc1  8b5904               MOV EBX,dword ptr [ECX + 0x4]
00408cc4  894b08               MOV dword ptr [EBX + 0x8],ECX
00408cc7  8b5904               MOV EBX,dword ptr [ECX + 0x4]
00408cca  3b5908               CMP EBX,dword ptr [ECX + 0x8]
00408ccd  755c                 JNZ 0x00408d2b
00408ccf  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
00408cd3  83ff20               CMP EDI,0x20
00408cd6  884d13               MOV byte ptr [EBP + 0x13],CL
00408cd9  fec1                 INC CL
00408cdb  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
00408cdf  7321                 JNC 0x00408d02
00408ce1  807d1300             CMP byte ptr [EBP + 0x13],0x0
00408ce5  750e                 JNZ 0x00408cf5
00408ce7  bb00000080           MOV EBX,0x80000000
00408cec  8bcf                 MOV ECX,EDI
00408cee  d3eb                 SHR EBX,CL
00408cf0  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408cf3  0919                 OR dword ptr [ECX],EBX
00408cf5  8d449044             LEA EAX,[EAX + EDX*0x4 + 0x44]
00408cf9  ba00000080           MOV EDX,0x80000000
00408cfe  8bcf                 MOV ECX,EDI
00408d00  eb25                 JMP 0x00408d27
00408d02  807d1300             CMP byte ptr [EBP + 0x13],0x0
00408d06  7510                 JNZ 0x00408d18
00408d08  8d4fe0               LEA ECX,[EDI + -0x20]
00408d0b  bb00000080           MOV EBX,0x80000000
00408d10  d3eb                 SHR EBX,CL
00408d12  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408d15  095904               OR dword ptr [ECX + 0x4],EBX
00408d18  8d8490c4000000       LEA EAX,[EAX + EDX*0x4 + 0xc4]
00408d1f  8d4fe0               LEA ECX,[EDI + -0x20]
00408d22  ba00000080           MOV EDX,0x80000000
00408d27  d3ea                 SHR EDX,CL
00408d29  0910                 OR dword ptr [EAX],EDX
00408d2b  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00408d2e  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00408d31  8d4432fc             LEA EAX,[EDX + ESI*0x1 + -0x4]
00408d35  8908                 MOV dword ptr [EAX],ECX
00408d37  894c01fc             MOV dword ptr [ECX + EAX*0x1 + -0x4],ECX
00408d3b  eb03                 JMP 0x00408d40
00408d3d  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00408d40  8d4601               LEA EAX,[ESI + 0x1]
00408d43  8942fc               MOV dword ptr [EDX + -0x4],EAX
00408d46  894432f8             MOV dword ptr [EDX + ESI*0x1 + -0x8],EAX
00408d4a  e947010000           JMP 0x00408e96
00408d4f  33c0                 XOR EAX,EAX
00408d51  e943010000           JMP 0x00408e99
00408d56  0f8d3a010000         JGE 0x00408e96
00408d5c  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00408d5f  297510               SUB dword ptr [EBP + 0x10],ESI
00408d62  8d4e01               LEA ECX,[ESI + 0x1]
00408d65  894bfc               MOV dword ptr [EBX + -0x4],ECX
00408d68  8d5c33fc             LEA EBX,[EBX + ESI*0x1 + -0x4]
00408d6c  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00408d6f  895d0c               MOV dword ptr [EBP + 0xc],EBX
00408d72  c1fe04               SAR ESI,0x4
00408d75  4e                   DEC ESI
00408d76  894bfc               MOV dword ptr [EBX + -0x4],ECX
00408d79  83fe3f               CMP ESI,0x3f
00408d7c  7603                 JBE 0x00408d81
00408d7e  6a3f                 PUSH 0x3f
00408d80  5e                   POP ESI
00408d81  f645fc01             TEST byte ptr [EBP + -0x4],0x1
00408d85  0f8585000000         JNZ 0x00408e10
00408d8b  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00408d8e  c1fe04               SAR ESI,0x4
00408d91  4e                   DEC ESI
00408d92  83fe3f               CMP ESI,0x3f
00408d95  7603                 JBE 0x00408d9a
00408d97  6a3f                 PUSH 0x3f
00408d99  5e                   POP ESI
00408d9a  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
00408d9d  3b4f08               CMP ECX,dword ptr [EDI + 0x8]
00408da0  7547                 JNZ 0x00408de9
00408da2  83fe20               CMP ESI,0x20
00408da5  731e                 JNC 0x00408dc5
00408da7  bb00000080           MOV EBX,0x80000000
00408dac  8bce                 MOV ECX,ESI
00408dae  d3eb                 SHR EBX,CL
00408db0  8d740604             LEA ESI,[ESI + EAX*0x1 + 0x4]
00408db4  f7d3                 NOT EBX
00408db6  215c9044             AND dword ptr [EAX + EDX*0x4 + 0x44],EBX
00408dba  fe0e                 DEC byte ptr [ESI]
00408dbc  7528                 JNZ 0x00408de6
00408dbe  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408dc1  2119                 AND dword ptr [ECX],EBX
00408dc3  eb21                 JMP 0x00408de6
00408dc5  8d4ee0               LEA ECX,[ESI + -0x20]
00408dc8  bb00000080           MOV EBX,0x80000000
00408dcd  d3eb                 SHR EBX,CL
00408dcf  8d4c0604             LEA ECX,[ESI + EAX*0x1 + 0x4]
00408dd3  f7d3                 NOT EBX
00408dd5  219c90c4000000       AND dword ptr [EAX + EDX*0x4 + 0xc4],EBX
00408ddc  fe09                 DEC byte ptr [ECX]
00408dde  7506                 JNZ 0x00408de6
00408de0  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408de3  215904               AND dword ptr [ECX + 0x4],EBX
00408de6  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00408de9  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
00408dec  8b7704               MOV ESI,dword ptr [EDI + 0x4]
00408def  897104               MOV dword ptr [ECX + 0x4],ESI
00408df2  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
00408df5  8b7708               MOV ESI,dword ptr [EDI + 0x8]
00408df8  897108               MOV dword ptr [ECX + 0x8],ESI
00408dfb  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00408dfe  0375fc               ADD ESI,dword ptr [EBP + -0x4]
00408e01  897510               MOV dword ptr [EBP + 0x10],ESI
00408e04  c1fe04               SAR ESI,0x4
00408e07  4e                   DEC ESI
00408e08  83fe3f               CMP ESI,0x3f
00408e0b  7603                 JBE 0x00408e10
00408e0d  6a3f                 PUSH 0x3f
00408e0f  5e                   POP ESI
00408e10  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00408e13  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
00408e17  8d0cf1               LEA ECX,[ECX + ESI*0x8]
00408e1a  897b04               MOV dword ptr [EBX + 0x4],EDI
00408e1d  894b08               MOV dword ptr [EBX + 0x8],ECX
00408e20  895904               MOV dword ptr [ECX + 0x4],EBX
00408e23  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00408e26  895908               MOV dword ptr [ECX + 0x8],EBX
00408e29  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00408e2c  3b4b08               CMP ECX,dword ptr [EBX + 0x8]
00408e2f  755c                 JNZ 0x00408e8d
00408e31  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
00408e35  83fe20               CMP ESI,0x20
00408e38  884d0f               MOV byte ptr [EBP + 0xf],CL
00408e3b  fec1                 INC CL
00408e3d  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
00408e41  7321                 JNC 0x00408e64
00408e43  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00408e47  750e                 JNZ 0x00408e57
00408e49  bf00000080           MOV EDI,0x80000000
00408e4e  8bce                 MOV ECX,ESI
00408e50  d3ef                 SHR EDI,CL
00408e52  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408e55  0939                 OR dword ptr [ECX],EDI
00408e57  8d449044             LEA EAX,[EAX + EDX*0x4 + 0x44]
00408e5b  ba00000080           MOV EDX,0x80000000
00408e60  8bce                 MOV ECX,ESI
00408e62  eb25                 JMP 0x00408e89
00408e64  807d0f00             CMP byte ptr [EBP + 0xf],0x0
00408e68  7510                 JNZ 0x00408e7a
00408e6a  8d4ee0               LEA ECX,[ESI + -0x20]
00408e6d  bf00000080           MOV EDI,0x80000000
00408e72  d3ef                 SHR EDI,CL
00408e74  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408e77  097904               OR dword ptr [ECX + 0x4],EDI
00408e7a  8d8490c4000000       LEA EAX,[EAX + EDX*0x4 + 0xc4]
00408e81  8d4ee0               LEA ECX,[ESI + -0x20]
00408e84  ba00000080           MOV EDX,0x80000000
00408e89  d3ea                 SHR EDX,CL
00408e8b  0910                 OR dword ptr [EAX],EDX
00408e8d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00408e90  8903                 MOV dword ptr [EBX],EAX
00408e92  894418fc             MOV dword ptr [EAX + EBX*0x1 + -0x4],EAX
00408e96  6a01                 PUSH 0x1
00408e98  58                   POP EAX
00408e99  5f                   POP EDI
00408e9a  5e                   POP ESI
00408e9b  5b                   POP EBX
00408e9c  c9                   LEAVE
00408e9d  c3                   RET

; ==== FUNCTION FUN_00408e9e entry=00408e9e sig=int __cdecl FUN_00408e9e(DWORD param_1, char * param_2, uint param_3)
00408e9e  55                   PUSH EBP
00408e9f  8bec                 MOV EBP,ESP
00408ea1  81ec14040000         SUB ESP,0x414
00408ea7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408eaa  53                   PUSH EBX
00408eab  3b0da0024100         CMP ECX,dword ptr [0x004102a0]
00408eb1  56                   PUSH ESI
00408eb2  57                   PUSH EDI
00408eb3  0f8379010000         JNC 0x00409032
00408eb9  8bc1                 MOV EAX,ECX
00408ebb  8bf1                 MOV ESI,ECX
00408ebd  c1f805               SAR EAX,0x5
00408ec0  83e61f               AND ESI,0x1f
00408ec3  8d1c85a0014100       LEA EBX,[EAX*0x4 + 0x4101a0]
00408eca  c1e603               SHL ESI,0x3
00408ecd  8b03                 MOV EAX,dword ptr [EBX]
00408ecf  8a443004             MOV AL,byte ptr [EAX + ESI*0x1 + 0x4]
00408ed3  a801                 TEST AL,0x1
00408ed5  0f8457010000         JZ 0x00409032
00408edb  33ff                 XOR EDI,EDI
00408edd  397d10               CMP dword ptr [EBP + 0x10],EDI
00408ee0  897df8               MOV dword ptr [EBP + -0x8],EDI
00408ee3  897df0               MOV dword ptr [EBP + -0x10],EDI
00408ee6  7507                 JNZ 0x00408eef
00408ee8  33c0                 XOR EAX,EAX
00408eea  e957010000           JMP 0x00409046
00408eef  a820                 TEST AL,0x20
00408ef1  740c                 JZ 0x00408eff
00408ef3  6a02                 PUSH 0x2
00408ef5  57                   PUSH EDI
00408ef6  51                   PUSH ECX
00408ef7  e87f060000           CALL 0x0040957b
00408efc  83c40c               ADD ESP,0xc
00408eff  8b03                 MOV EAX,dword ptr [EBX]
00408f01  03c6                 ADD EAX,ESI
00408f03  f6400480             TEST byte ptr [EAX + 0x4],0x80
00408f07  0f84c1000000         JZ 0x00408fce
00408f0d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00408f10  397d10               CMP dword ptr [EBP + 0x10],EDI
00408f13  8945fc               MOV dword ptr [EBP + -0x4],EAX
00408f16  897d08               MOV dword ptr [EBP + 0x8],EDI
00408f19  0f86e7000000         JBE 0x00409006
00408f1f  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
00408f25  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00408f28  2b4d0c               SUB ECX,dword ptr [EBP + 0xc]
00408f2b  3b4d10               CMP ECX,dword ptr [EBP + 0x10]
00408f2e  7329                 JNC 0x00408f59
00408f30  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00408f33  ff45fc               INC dword ptr [EBP + -0x4]
00408f36  8a09                 MOV CL,byte ptr [ECX]
00408f38  80f90a               CMP CL,0xa
00408f3b  7507                 JNZ 0x00408f44
00408f3d  ff45f0               INC dword ptr [EBP + -0x10]
00408f40  c6000d               MOV byte ptr [EAX],0xd
00408f43  40                   INC EAX
00408f44  8808                 MOV byte ptr [EAX],CL
00408f46  40                   INC EAX
00408f47  8bc8                 MOV ECX,EAX
00408f49  8d95ecfbffff         LEA EDX,[EBP + 0xfffffbec]
00408f4f  2bca                 SUB ECX,EDX
00408f51  81f900040000         CMP ECX,0x400
00408f57  7ccc                 JL 0x00408f25
00408f59  8bf8                 MOV EDI,EAX
00408f5b  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
00408f61  2bf8                 SUB EDI,EAX
00408f63  8d45f4               LEA EAX,[EBP + -0xc]
00408f66  6a00                 PUSH 0x0
00408f68  50                   PUSH EAX
00408f69  8d85ecfbffff         LEA EAX,[EBP + 0xfffffbec]
00408f6f  57                   PUSH EDI
00408f70  50                   PUSH EAX
00408f71  8b03                 MOV EAX,dword ptr [EBX]
00408f73  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00408f76  ff1528d14000         CALL dword ptr [0x0040d128]
00408f7c  85c0                 TEST EAX,EAX
00408f7e  7443                 JZ 0x00408fc3
00408f80  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00408f83  0145f8               ADD dword ptr [EBP + -0x8],EAX
00408f86  3bc7                 CMP EAX,EDI
00408f88  7c0b                 JL 0x00408f95
00408f8a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00408f8d  2b450c               SUB EAX,dword ptr [EBP + 0xc]
00408f90  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00408f93  728a                 JC 0x00408f1f
00408f95  33ff                 XOR EDI,EDI
00408f97  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00408f9a  3bc7                 CMP EAX,EDI
00408f9c  0f858b000000         JNZ 0x0040902d
00408fa2  397d08               CMP dword ptr [EBP + 0x8],EDI
00408fa5  745f                 JZ 0x00409006
00408fa7  6a05                 PUSH 0x5
00408fa9  58                   POP EAX
00408faa  394508               CMP dword ptr [EBP + 0x8],EAX
00408fad  754c                 JNZ 0x00408ffb
00408faf  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
00408fb9  a3c8fc4000           MOV [0x0040fcc8],EAX
00408fbe  e980000000           JMP 0x00409043
00408fc3  ff15b8d04000         CALL dword ptr [0x0040d0b8]
00408fc9  894508               MOV dword ptr [EBP + 0x8],EAX
00408fcc  ebc7                 JMP 0x00408f95
00408fce  8d4df4               LEA ECX,[EBP + -0xc]
00408fd1  57                   PUSH EDI
00408fd2  51                   PUSH ECX
00408fd3  ff7510               PUSH dword ptr [EBP + 0x10]
00408fd6  ff750c               PUSH dword ptr [EBP + 0xc]
00408fd9  ff30                 PUSH dword ptr [EAX]
00408fdb  ff1528d14000         CALL dword ptr [0x0040d128]
00408fe1  85c0                 TEST EAX,EAX
00408fe3  740b                 JZ 0x00408ff0
00408fe5  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00408fe8  897d08               MOV dword ptr [EBP + 0x8],EDI
00408feb  8945f8               MOV dword ptr [EBP + -0x8],EAX
00408fee  eba7                 JMP 0x00408f97
00408ff0  ff15b8d04000         CALL dword ptr [0x0040d0b8]
00408ff6  894508               MOV dword ptr [EBP + 0x8],EAX
00408ff9  eb9c                 JMP 0x00408f97
00408ffb  ff7508               PUSH dword ptr [EBP + 0x8]
00408ffe  e855edffff           CALL 0x00407d58
00409003  59                   POP ECX
00409004  eb3d                 JMP 0x00409043
00409006  8b03                 MOV EAX,dword ptr [EBX]
00409008  f644300440           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x40
0040900d  740c                 JZ 0x0040901b
0040900f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00409012  80381a               CMP byte ptr [EAX],0x1a
00409015  0f84cdfeffff         JZ 0x00408ee8
0040901b  c705c4fc40001c000000 MOV dword ptr [0x0040fcc4],0x1c
00409025  893dc8fc4000         MOV dword ptr [0x0040fcc8],EDI
0040902b  eb16                 JMP 0x00409043
0040902d  2b45f0               SUB EAX,dword ptr [EBP + -0x10]
00409030  eb14                 JMP 0x00409046
00409032  8325c8fc400000       AND dword ptr [0x0040fcc8],0x0
00409039  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
00409043  83c8ff               OR EAX,0xffffffff
00409046  5f                   POP EDI
00409047  5e                   POP ESI
00409048  5b                   POP EBX
00409049  c9                   LEAVE
0040904a  c3                   RET
; undefined 5 bytes at 0040904b

; ==== FUNCTION FUN_00409050 entry=00409050 sig=undefined4 * __cdecl FUN_00409050(undefined4 * param_1, undefined4 * param_2, uint param_3)
00409050  55                   PUSH EBP
00409051  8bec                 MOV EBP,ESP
00409053  57                   PUSH EDI
00409054  56                   PUSH ESI
00409055  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00409058  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040905b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040905e  8bc1                 MOV EAX,ECX
00409060  8bd1                 MOV EDX,ECX
00409062  03c6                 ADD EAX,ESI
00409064  3bfe                 CMP EDI,ESI
00409066  7608                 JBE 0x00409070
00409068  3bf8                 CMP EDI,EAX
0040906a  0f8278010000         JC 0x004091e8
00409070  f7c703000000         TEST EDI,0x3
00409076  7514                 JNZ 0x0040908c
00409078  c1e902               SHR ECX,0x2
0040907b  83e203               AND EDX,0x3
0040907e  83f908               CMP ECX,0x8
00409081  7229                 JC 0x004090ac
00409083  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00409085::switchD:
00409085  ff249598914000       JMP dword ptr [EDX*0x4 + 0x409198]
0040908c  8bc7                 MOV EAX,EDI
0040908e  ba03000000           MOV EDX,0x3
00409093  83e904               SUB ECX,0x4
00409096  720c                 JC 0x004090a4
switchD_004090a4::default:
00409098  83e003               AND EAX,0x3
0040909b  03c8                 ADD ECX,EAX
switchD_0040909d::switchD:
0040909d  ff2485b0904000       JMP dword ptr [EAX*0x4 + 0x4090b0]
switchD_004090a4::switchD:
004090a4  ff248da8914000       JMP dword ptr [ECX*0x4 + 0x4091a8]
compiler_data_004090ab:
004090ab  db[1] 
switchD_004090ac::switchD:
004090ac  ff248d2c914000       JMP dword ptr [ECX*0x4 + 0x40912c]
; undefined 1 bytes at 004090b3
switchD_0040909d::switchdataD_004090b4:
004090b4  addr 004090c0
004090b8  addr 004090ec
004090bc  addr 00409110
switchD_0040909d::caseD_1:
004090c0  23d1                 AND EDX,ECX
004090c2  8a06                 MOV AL,byte ptr [ESI]
004090c4  8807                 MOV byte ptr [EDI],AL
004090c6  8a4601               MOV AL,byte ptr [ESI + 0x1]
004090c9  884701               MOV byte ptr [EDI + 0x1],AL
004090cc  8a4602               MOV AL,byte ptr [ESI + 0x2]
004090cf  c1e902               SHR ECX,0x2
004090d2  884702               MOV byte ptr [EDI + 0x2],AL
004090d5  83c603               ADD ESI,0x3
004090d8  83c703               ADD EDI,0x3
004090db  83f908               CMP ECX,0x8
004090de  72cc                 JC 0x004090ac
004090e0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004090e2::switchD:
004090e2  ff249598914000       JMP dword ptr [EDX*0x4 + 0x409198]
004090e9  8d4900               LEA ECX,[ECX]
switchD_0040909d::caseD_2:
004090ec  23d1                 AND EDX,ECX
004090ee  8a06                 MOV AL,byte ptr [ESI]
004090f0  8807                 MOV byte ptr [EDI],AL
004090f2  8a4601               MOV AL,byte ptr [ESI + 0x1]
004090f5  c1e902               SHR ECX,0x2
004090f8  884701               MOV byte ptr [EDI + 0x1],AL
004090fb  83c602               ADD ESI,0x2
004090fe  83c702               ADD EDI,0x2
00409101  83f908               CMP ECX,0x8
00409104  72a6                 JC 0x004090ac
00409106  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00409108::switchD:
00409108  ff249598914000       JMP dword ptr [EDX*0x4 + 0x409198]
compiler_data_0040910f:
0040910f  db[1] 
switchD_0040909d::caseD_3:
00409110  23d1                 AND EDX,ECX
00409112  8a06                 MOV AL,byte ptr [ESI]
00409114  8807                 MOV byte ptr [EDI],AL
00409116  46                   INC ESI
00409117  c1e902               SHR ECX,0x2
0040911a  47                   INC EDI
0040911b  83f908               CMP ECX,0x8
0040911e  728c                 JC 0x004090ac
00409120  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00409122::switchD:
00409122  ff249598914000       JMP dword ptr [EDX*0x4 + 0x409198]
compiler_data_00409129:
00409129  db[3] 
switchD_004090ac::switchdataD_0040912c:
0040912c  addr 0040918f
00409130  addr 0040917c
00409134  addr 00409174
00409138  addr 0040916c
0040913c  addr 00409164
00409140  addr 0040915c
00409144  addr 00409154
00409148  addr 0040914c
switchD_004090ac::caseD_7:
0040914c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00409150  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004090ac::caseD_6:
00409154  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00409158  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004090ac::caseD_5:
0040915c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00409160  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004090ac::caseD_4:
00409164  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00409168  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004090ac::caseD_3:
0040916c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
00409170  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004090ac::caseD_2:
00409174  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
00409178  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004090ac::caseD_1:
0040917c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
00409180  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
00409184  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040918b  03f0                 ADD ESI,EAX
0040918d  03f8                 ADD EDI,EAX
switchD_004090ac::caseD_0:
0040918f  ff249598914000       JMP dword ptr [EDX*0x4 + 0x409198]
compiler_data_00409196:
00409196  db[2] 
switchD_00409085::switchdataD_00409198:
00409198  addr 004091a8
0040919c  addr 004091b0
004091a0  addr 004091bc
004091a4  addr 004091d0
switchD_00409085::caseD_0:
004091a8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004091ab  5e                   POP ESI
004091ac  5f                   POP EDI
004091ad  c9                   LEAVE
004091ae  c3                   RET
compiler_data_004091af:
004091af  db[1] 
switchD_00409085::caseD_1:
004091b0  8a06                 MOV AL,byte ptr [ESI]
004091b2  8807                 MOV byte ptr [EDI],AL
004091b4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004091b7  5e                   POP ESI
004091b8  5f                   POP EDI
004091b9  c9                   LEAVE
004091ba  c3                   RET
compiler_data_004091bb:
004091bb  db[1] 
switchD_00409085::caseD_2:
004091bc  8a06                 MOV AL,byte ptr [ESI]
004091be  8807                 MOV byte ptr [EDI],AL
004091c0  8a4601               MOV AL,byte ptr [ESI + 0x1]
004091c3  884701               MOV byte ptr [EDI + 0x1],AL
004091c6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004091c9  5e                   POP ESI
004091ca  5f                   POP EDI
004091cb  c9                   LEAVE
004091cc  c3                   RET
004091cd  8d4900               LEA ECX,[ECX]
switchD_00409085::caseD_3:
004091d0  8a06                 MOV AL,byte ptr [ESI]
004091d2  8807                 MOV byte ptr [EDI],AL
004091d4  8a4601               MOV AL,byte ptr [ESI + 0x1]
004091d7  884701               MOV byte ptr [EDI + 0x1],AL
004091da  8a4602               MOV AL,byte ptr [ESI + 0x2]
004091dd  884702               MOV byte ptr [EDI + 0x2],AL
004091e0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004091e3  5e                   POP ESI
004091e4  5f                   POP EDI
004091e5  c9                   LEAVE
004091e6  c3                   RET
compiler_data_004091e7:
004091e7  db[1] 
004091e8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
004091ec  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
004091f0  f7c703000000         TEST EDI,0x3
004091f6  7524                 JNZ 0x0040921c
004091f8  c1e902               SHR ECX,0x2
004091fb  83e203               AND EDX,0x3
004091fe  83f908               CMP ECX,0x8
00409201  720d                 JC 0x00409210
00409203  fd                   STD
00409204  f3a5                 MOVSD.REP ES:EDI,ESI
00409206  fc                   CLD
switchD_00409207::switchD:
00409207  ff249530934000       JMP dword ptr [EDX*0x4 + 0x409330]
0040920e  8bff                 MOV EDI,EDI
00409210  f7d9                 NEG ECX
switchD_00409212::switchD:
00409212  ff248de0924000       JMP dword ptr [ECX*0x4 + 0x4092e0]
00409219  8d4900               LEA ECX,[ECX]
0040921c  8bc7                 MOV EAX,EDI
0040921e  ba03000000           MOV EDX,0x3
00409223  83f904               CMP ECX,0x4
00409226  720c                 JC 0x00409234
switchD_00409234::default:
00409228  83e003               AND EAX,0x3
0040922b  2bc8                 SUB ECX,EAX
switchD_0040922d::switchD:
0040922d  ff248538924000       JMP dword ptr [EAX*0x4 + 0x409238]
switchD_00409234::switchD:
00409234  ff248d30934000       JMP dword ptr [ECX*0x4 + 0x409330]
; undefined 1 bytes at 0040923b
switchD_0040922d::switchdataD_0040923c:
0040923c  addr 00409248
00409240  addr 00409268
00409244  addr 00409290
switchD_0040922d::caseD_1:
00409248  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040924b  23d1                 AND EDX,ECX
0040924d  884703               MOV byte ptr [EDI + 0x3],AL
00409250  4e                   DEC ESI
00409251  c1e902               SHR ECX,0x2
00409254  4f                   DEC EDI
00409255  83f908               CMP ECX,0x8
00409258  72b6                 JC 0x00409210
0040925a  fd                   STD
0040925b  f3a5                 MOVSD.REP ES:EDI,ESI
0040925d  fc                   CLD
switchD_0040925e::switchD:
0040925e  ff249530934000       JMP dword ptr [EDX*0x4 + 0x409330]
00409265  8d4900               LEA ECX,[ECX]
switchD_0040922d::caseD_2:
00409268  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040926b  23d1                 AND EDX,ECX
0040926d  884703               MOV byte ptr [EDI + 0x3],AL
00409270  8a4602               MOV AL,byte ptr [ESI + 0x2]
00409273  c1e902               SHR ECX,0x2
00409276  884702               MOV byte ptr [EDI + 0x2],AL
00409279  83ee02               SUB ESI,0x2
0040927c  83ef02               SUB EDI,0x2
0040927f  83f908               CMP ECX,0x8
00409282  728c                 JC 0x00409210
00409284  fd                   STD
00409285  f3a5                 MOVSD.REP ES:EDI,ESI
00409287  fc                   CLD
switchD_00409288::switchD:
00409288  ff249530934000       JMP dword ptr [EDX*0x4 + 0x409330]
compiler_data_0040928f:
0040928f  db[1] 
switchD_0040922d::caseD_3:
00409290  8a4603               MOV AL,byte ptr [ESI + 0x3]
00409293  23d1                 AND EDX,ECX
00409295  884703               MOV byte ptr [EDI + 0x3],AL
00409298  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040929b  884702               MOV byte ptr [EDI + 0x2],AL
0040929e  8a4601               MOV AL,byte ptr [ESI + 0x1]
004092a1  c1e902               SHR ECX,0x2
004092a4  884701               MOV byte ptr [EDI + 0x1],AL
004092a7  83ee03               SUB ESI,0x3
004092aa  83ef03               SUB EDI,0x3
004092ad  83f908               CMP ECX,0x8
004092b0  0f825affffff         JC 0x00409210
004092b6  fd                   STD
004092b7  f3a5                 MOVSD.REP ES:EDI,ESI
004092b9  fc                   CLD
switchD_004092ba::switchD:
004092ba  ff249530934000       JMP dword ptr [EDX*0x4 + 0x409330]
compiler_data_004092c1:
004092c1  db[3] 
switchD_00409212::switchdataD_004092c4:
004092c4  addr 004092e4
004092c8  addr 004092ec
004092cc  addr 004092f4
004092d0  addr 004092fc
004092d4  addr 00409304
004092d8  addr 0040930c
004092dc  addr 00409314
004092e0  addr 00409327
switchD_00409212::caseD_7:
004092e4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
004092e8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00409212::caseD_6:
004092ec  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
004092f0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00409212::caseD_5:
004092f4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
004092f8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00409212::caseD_4:
004092fc  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00409300  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00409212::caseD_3:
00409304  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00409308  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00409212::caseD_2:
0040930c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00409310  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00409212::caseD_1:
00409314  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00409318  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040931c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00409323  03f0                 ADD ESI,EAX
00409325  03f8                 ADD EDI,EAX
switchD_00409212::caseD_0:
00409327  ff249530934000       JMP dword ptr [EDX*0x4 + 0x409330]
compiler_data_0040932e:
0040932e  db[2] 
switchD_00409207::switchdataD_00409330:
00409330  addr 00409340
00409334  addr 00409348
00409338  addr 00409358
0040933c  addr 0040936c
switchD_00409207::caseD_0:
00409340  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409343  5e                   POP ESI
00409344  5f                   POP EDI
00409345  c9                   LEAVE
00409346  c3                   RET
compiler_data_00409347:
00409347  db[1] 
switchD_00409207::caseD_1:
00409348  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040934b  884703               MOV byte ptr [EDI + 0x3],AL
0040934e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409351  5e                   POP ESI
00409352  5f                   POP EDI
00409353  c9                   LEAVE
00409354  c3                   RET
00409355  8d4900               LEA ECX,[ECX]
switchD_00409207::caseD_2:
00409358  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040935b  884703               MOV byte ptr [EDI + 0x3],AL
0040935e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00409361  884702               MOV byte ptr [EDI + 0x2],AL
00409364  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409367  5e                   POP ESI
00409368  5f                   POP EDI
00409369  c9                   LEAVE
0040936a  c3                   RET
compiler_data_0040936b:
0040936b  db[1] 
switchD_00409207::caseD_3:
0040936c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040936f  884703               MOV byte ptr [EDI + 0x3],AL
00409372  8a4602               MOV AL,byte ptr [ESI + 0x2]
00409375  884702               MOV byte ptr [EDI + 0x2],AL
00409378  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040937b  884701               MOV byte ptr [EDI + 0x1],AL
0040937e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409381  5e                   POP ESI
00409382  5f                   POP EDI
00409383  c9                   LEAVE
00409384  c3                   RET

; ==== FUNCTION FUN_00409385 entry=00409385 sig=int __cdecl FUN_00409385(uint param_1, char * param_2, char * param_3)
00409385  55                   PUSH EBP
00409386  8bec                 MOV EBP,ESP
00409388  83ec0c               SUB ESP,0xc
0040938b  53                   PUSH EBX
0040938c  56                   PUSH ESI
0040938d  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00409390  57                   PUSH EDI
00409391  3b35a0024100         CMP ESI,dword ptr [0x004102a0]
00409397  0f83c5010000         JNC 0x00409562
0040939d  8bc6                 MOV EAX,ESI
0040939f  83e61f               AND ESI,0x1f
004093a2  c1f805               SAR EAX,0x5
004093a5  c1e603               SHL ESI,0x3
004093a8  8d1c85a0014100       LEA EBX,[EAX*0x4 + 0x4101a0]
004093af  8b0485a0014100       MOV EAX,dword ptr [EAX*0x4 + 0x4101a0]
004093b6  03c6                 ADD EAX,ESI
004093b8  8a5004               MOV DL,byte ptr [EAX + 0x4]
004093bb  f6c201               TEST DL,0x1
004093be  0f849e010000         JZ 0x00409562
004093c4  8365f800             AND dword ptr [EBP + -0x8],0x0
004093c8  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004093cb  837d1000             CMP dword ptr [EBP + 0x10],0x0
004093cf  8bcf                 MOV ECX,EDI
004093d1  7467                 JZ 0x0040943a
004093d3  f6c202               TEST DL,0x2
004093d6  7562                 JNZ 0x0040943a
004093d8  f6c248               TEST DL,0x48
004093db  741d                 JZ 0x004093fa
004093dd  8a4005               MOV AL,byte ptr [EAX + 0x5]
004093e0  3c0a                 CMP AL,0xa
004093e2  7416                 JZ 0x004093fa
004093e4  ff4d10               DEC dword ptr [EBP + 0x10]
004093e7  8807                 MOV byte ptr [EDI],AL
004093e9  8b03                 MOV EAX,dword ptr [EBX]
004093eb  8d4f01               LEA ECX,[EDI + 0x1]
004093ee  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
004093f5  c64430050a           MOV byte ptr [EAX + ESI*0x1 + 0x5],0xa
004093fa  8d45f4               LEA EAX,[EBP + -0xc]
004093fd  6a00                 PUSH 0x0
004093ff  50                   PUSH EAX
00409400  8b03                 MOV EAX,dword ptr [EBX]
00409402  ff7510               PUSH dword ptr [EBP + 0x10]
00409405  51                   PUSH ECX
00409406  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00409409  ff1508d14000         CALL dword ptr [0x0040d108]
0040940f  85c0                 TEST EAX,EAX
00409411  753a                 JNZ 0x0040944d
00409413  ff15b8d04000         CALL dword ptr [0x0040d0b8]
00409419  6a05                 PUSH 0x5
0040941b  59                   POP ECX
0040941c  3bc1                 CMP EAX,ECX
0040941e  7515                 JNZ 0x00409435
00409420  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
0040942a  890dc8fc4000         MOV dword ptr [0x0040fcc8],ECX
00409430  e93e010000           JMP 0x00409573
00409435  83f86d               CMP EAX,0x6d
00409438  7507                 JNZ 0x00409441
0040943a  33c0                 XOR EAX,EAX
0040943c  e935010000           JMP 0x00409576
00409441  50                   PUSH EAX
00409442  e811e9ffff           CALL 0x00407d58
00409447  59                   POP ECX
00409448  e926010000           JMP 0x00409573
0040944d  8b03                 MOV EAX,dword ptr [EBX]
0040944f  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00409452  0155f8               ADD dword ptr [EBP + -0x8],EDX
00409455  8d4c3004             LEA ECX,[EAX + ESI*0x1 + 0x4]
00409459  8a443004             MOV AL,byte ptr [EAX + ESI*0x1 + 0x4]
0040945d  a880                 TEST AL,0x80
0040945f  0f84f8000000         JZ 0x0040955d
00409465  85d2                 TEST EDX,EDX
00409467  7409                 JZ 0x00409472
00409469  803f0a               CMP byte ptr [EDI],0xa
0040946c  7504                 JNZ 0x00409472
0040946e  0c04                 OR AL,0x4
00409470  eb02                 JMP 0x00409474
00409472  24fb                 AND AL,0xfb
00409474  8801                 MOV byte ptr [ECX],AL
00409476  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00409479  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040947c  894510               MOV dword ptr [EBP + 0x10],EAX
0040947f  03c8                 ADD ECX,EAX
00409481  3bc1                 CMP EAX,ECX
00409483  894df8               MOV dword ptr [EBP + -0x8],ECX
00409486  0f83cb000000         JNC 0x00409557
0040948c  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040948f  8a00                 MOV AL,byte ptr [EAX]
00409491  3c1a                 CMP AL,0x1a
00409493  0f84ae000000         JZ 0x00409547
00409499  3c0d                 CMP AL,0xd
0040949b  740b                 JZ 0x004094a8
0040949d  8807                 MOV byte ptr [EDI],AL
0040949f  47                   INC EDI
004094a0  ff4510               INC dword ptr [EBP + 0x10]
004094a3  e991000000           JMP 0x00409539
004094a8  49                   DEC ECX
004094a9  394d10               CMP dword ptr [EBP + 0x10],ECX
004094ac  7318                 JNC 0x004094c6
004094ae  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004094b1  40                   INC EAX
004094b2  80380a               CMP byte ptr [EAX],0xa
004094b5  7506                 JNZ 0x004094bd
004094b7  83451002             ADD dword ptr [EBP + 0x10],0x2
004094bb  eb5e                 JMP 0x0040951b
004094bd  c6070d               MOV byte ptr [EDI],0xd
004094c0  47                   INC EDI
004094c1  894510               MOV dword ptr [EBP + 0x10],EAX
004094c4  eb73                 JMP 0x00409539
004094c6  8d45f4               LEA EAX,[EBP + -0xc]
004094c9  6a00                 PUSH 0x0
004094cb  50                   PUSH EAX
004094cc  ff4510               INC dword ptr [EBP + 0x10]
004094cf  8d45ff               LEA EAX,[EBP + -0x1]
004094d2  6a01                 PUSH 0x1
004094d4  50                   PUSH EAX
004094d5  8b03                 MOV EAX,dword ptr [EBX]
004094d7  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004094da  ff1508d14000         CALL dword ptr [0x0040d108]
004094e0  85c0                 TEST EAX,EAX
004094e2  750a                 JNZ 0x004094ee
004094e4  ff15b8d04000         CALL dword ptr [0x0040d0b8]
004094ea  85c0                 TEST EAX,EAX
004094ec  7547                 JNZ 0x00409535
004094ee  837df400             CMP dword ptr [EBP + -0xc],0x0
004094f2  7441                 JZ 0x00409535
004094f4  8b03                 MOV EAX,dword ptr [EBX]
004094f6  f644300448           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x48
004094fb  7413                 JZ 0x00409510
004094fd  8a45ff               MOV AL,byte ptr [EBP + -0x1]
00409500  3c0a                 CMP AL,0xa
00409502  7417                 JZ 0x0040951b
00409504  c6070d               MOV byte ptr [EDI],0xd
00409507  8b0b                 MOV ECX,dword ptr [EBX]
00409509  47                   INC EDI
0040950a  88443105             MOV byte ptr [ECX + ESI*0x1 + 0x5],AL
0040950e  eb29                 JMP 0x00409539
00409510  3b7d0c               CMP EDI,dword ptr [EBP + 0xc]
00409513  750b                 JNZ 0x00409520
00409515  807dff0a             CMP byte ptr [EBP + -0x1],0xa
00409519  7505                 JNZ 0x00409520
0040951b  c6070a               MOV byte ptr [EDI],0xa
0040951e  eb18                 JMP 0x00409538
00409520  6a01                 PUSH 0x1
00409522  6aff                 PUSH -0x1
00409524  ff7508               PUSH dword ptr [EBP + 0x8]
00409527  e84f000000           CALL 0x0040957b
0040952c  83c40c               ADD ESP,0xc
0040952f  807dff0a             CMP byte ptr [EBP + -0x1],0xa
00409533  7404                 JZ 0x00409539
00409535  c6070d               MOV byte ptr [EDI],0xd
00409538  47                   INC EDI
00409539  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040953c  394d10               CMP dword ptr [EBP + 0x10],ECX
0040953f  0f8247ffffff         JC 0x0040948c
00409545  eb10                 JMP 0x00409557
00409547  8b03                 MOV EAX,dword ptr [EBX]
00409549  8d743004             LEA ESI,[EAX + ESI*0x1 + 0x4]
0040954d  8a06                 MOV AL,byte ptr [ESI]
0040954f  a840                 TEST AL,0x40
00409551  7504                 JNZ 0x00409557
00409553  0c02                 OR AL,0x2
00409555  8806                 MOV byte ptr [ESI],AL
00409557  2b7d0c               SUB EDI,dword ptr [EBP + 0xc]
0040955a  897df8               MOV dword ptr [EBP + -0x8],EDI
0040955d  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00409560  eb14                 JMP 0x00409576
00409562  8325c8fc400000       AND dword ptr [0x0040fcc8],0x0
00409569  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
00409573  83c8ff               OR EAX,0xffffffff
00409576  5f                   POP EDI
00409577  5e                   POP ESI
00409578  5b                   POP EBX
00409579  c9                   LEAVE
0040957a  c3                   RET

; ==== FUNCTION FUN_0040957b entry=0040957b sig=DWORD __cdecl FUN_0040957b(uint param_1, LONG param_2, DWORD param_3)
0040957b  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040957f  53                   PUSH EBX
00409580  3b05a0024100         CMP EAX,dword ptr [0x004102a0]
00409586  56                   PUSH ESI
00409587  57                   PUSH EDI
00409588  7373                 JNC 0x004095fd
0040958a  8bc8                 MOV ECX,EAX
0040958c  8bf0                 MOV ESI,EAX
0040958e  c1f905               SAR ECX,0x5
00409591  83e61f               AND ESI,0x1f
00409594  8d3c8da0014100       LEA EDI,[ECX*0x4 + 0x4101a0]
0040959b  c1e603               SHL ESI,0x3
0040959e  8b0f                 MOV ECX,dword ptr [EDI]
004095a0  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
004095a5  7456                 JZ 0x004095fd
004095a7  50                   PUSH EAX
004095a8  e885160000           CALL 0x0040ac32
004095ad  83f8ff               CMP EAX,-0x1
004095b0  59                   POP ECX
004095b1  750c                 JNZ 0x004095bf
004095b3  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
004095bd  eb4f                 JMP 0x0040960e
004095bf  ff742418             PUSH dword ptr [ESP + 0x18]
004095c3  6a00                 PUSH 0x0
004095c5  ff74241c             PUSH dword ptr [ESP + 0x1c]
004095c9  50                   PUSH EAX
004095ca  ff1520d14000         CALL dword ptr [0x0040d120]
004095d0  8bd8                 MOV EBX,EAX
004095d2  83fbff               CMP EBX,-0x1
004095d5  7508                 JNZ 0x004095df
004095d7  ff15b8d04000         CALL dword ptr [0x0040d0b8]
004095dd  eb02                 JMP 0x004095e1
004095df  33c0                 XOR EAX,EAX
004095e1  85c0                 TEST EAX,EAX
004095e3  7409                 JZ 0x004095ee
004095e5  50                   PUSH EAX
004095e6  e86de7ffff           CALL 0x00407d58
004095eb  59                   POP ECX
004095ec  eb20                 JMP 0x0040960e
004095ee  8b07                 MOV EAX,dword ptr [EDI]
004095f0  80643004fd           AND byte ptr [EAX + ESI*0x1 + 0x4],0xfd
004095f5  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
004095f9  8bc3                 MOV EAX,EBX
004095fb  eb14                 JMP 0x00409611
004095fd  8325c8fc400000       AND dword ptr [0x0040fcc8],0x0
00409604  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
0040960e  83c8ff               OR EAX,0xffffffff
00409611  5f                   POP EDI
00409612  5e                   POP ESI
00409613  5b                   POP EBX
00409614  c3                   RET

; ==== FUNCTION FUN_00409615 entry=00409615 sig=undefined __stdcall FUN_00409615(void)
00409615  83ec44               SUB ESP,0x44
00409618  53                   PUSH EBX
00409619  55                   PUSH EBP
0040961a  56                   PUSH ESI
0040961b  57                   PUSH EDI
0040961c  6800010000           PUSH 0x100
00409621  e8d0cdffff           CALL 0x004063f6
00409626  8bf0                 MOV ESI,EAX
00409628  59                   POP ECX
00409629  85f6                 TEST ESI,ESI
0040962b  7508                 JNZ 0x00409635
0040962d  6a1b                 PUSH 0x1b
0040962f  e879d0ffff           CALL 0x004066ad
00409634  59                   POP ECX
00409635  8935a0014100         MOV dword ptr [0x004101a0],ESI
0040963b  c705a002410020000000 MOV dword ptr [0x004102a0],0x20
00409645  8d8600010000         LEA EAX,[ESI + 0x100]
0040964b  3bf0                 CMP ESI,EAX
0040964d  731a                 JNC 0x00409669
0040964f  80660400             AND byte ptr [ESI + 0x4],0x0
00409653  830eff               OR dword ptr [ESI],0xffffffff
00409656  c646050a             MOV byte ptr [ESI + 0x5],0xa
0040965a  a1a0014100           MOV EAX,[0x004101a0]
0040965f  83c608               ADD ESI,0x8
00409662  0500010000           ADD EAX,0x100
00409667  ebe2                 JMP 0x0040964b
00409669  8d442410             LEA EAX,[ESP + 0x10]
0040966d  50                   PUSH EAX
0040966e  ff151cd14000         CALL dword ptr [0x0040d11c]
00409674  66837c244200         CMP word ptr [ESP + 0x42],0x0
0040967a  0f84c5000000         JZ 0x00409745
00409680  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00409684  85c0                 TEST EAX,EAX
00409686  0f84b9000000         JZ 0x00409745
0040968c  8b30                 MOV ESI,dword ptr [EAX]
0040968e  8d6804               LEA EBP,[EAX + 0x4]
00409691  b800080000           MOV EAX,0x800
00409696  3bf0                 CMP ESI,EAX
00409698  8d1c2e               LEA EBX,[ESI + EBP*0x1]
0040969b  7c02                 JL 0x0040969f
0040969d  8bf0                 MOV ESI,EAX
0040969f  3935a0024100         CMP dword ptr [0x004102a0],ESI
004096a5  7d52                 JGE 0x004096f9
004096a7  bfa4014100           MOV EDI,0x4101a4
004096ac  6800010000           PUSH 0x100
004096b1  e840cdffff           CALL 0x004063f6
004096b6  85c0                 TEST EAX,EAX
004096b8  59                   POP ECX
004096b9  7438                 JZ 0x004096f3
004096bb  8305a002410020       ADD dword ptr [0x004102a0],0x20
004096c2  8907                 MOV dword ptr [EDI],EAX
004096c4  8d8800010000         LEA ECX,[EAX + 0x100]
004096ca  3bc1                 CMP EAX,ECX
004096cc  7318                 JNC 0x004096e6
004096ce  80600400             AND byte ptr [EAX + 0x4],0x0
004096d2  8308ff               OR dword ptr [EAX],0xffffffff
004096d5  c640050a             MOV byte ptr [EAX + 0x5],0xa
004096d9  8b0f                 MOV ECX,dword ptr [EDI]
004096db  83c008               ADD EAX,0x8
004096de  81c100010000         ADD ECX,0x100
004096e4  ebe4                 JMP 0x004096ca
004096e6  83c704               ADD EDI,0x4
004096e9  3935a0024100         CMP dword ptr [0x004102a0],ESI
004096ef  7cbb                 JL 0x004096ac
004096f1  eb06                 JMP 0x004096f9
004096f3  8b35a0024100         MOV ESI,dword ptr [0x004102a0]
004096f9  33ff                 XOR EDI,EDI
004096fb  85f6                 TEST ESI,ESI
004096fd  7e46                 JLE 0x00409745
004096ff  8b03                 MOV EAX,dword ptr [EBX]
00409701  83f8ff               CMP EAX,-0x1
00409704  7436                 JZ 0x0040973c
00409706  8a4d00               MOV CL,byte ptr [EBP]
00409709  f6c101               TEST CL,0x1
0040970c  742e                 JZ 0x0040973c
0040970e  f6c108               TEST CL,0x8
00409711  750b                 JNZ 0x0040971e
00409713  50                   PUSH EAX
00409714  ff15a4d04000         CALL dword ptr [0x0040d0a4]
0040971a  85c0                 TEST EAX,EAX
0040971c  741e                 JZ 0x0040973c
0040971e  8bc7                 MOV EAX,EDI
00409720  8bcf                 MOV ECX,EDI
00409722  c1f805               SAR EAX,0x5
00409725  83e11f               AND ECX,0x1f
00409728  8b0485a0014100       MOV EAX,dword ptr [EAX*0x4 + 0x4101a0]
0040972f  8d04c8               LEA EAX,[EAX + ECX*0x8]
00409732  8b0b                 MOV ECX,dword ptr [EBX]
00409734  8908                 MOV dword ptr [EAX],ECX
00409736  8a4d00               MOV CL,byte ptr [EBP]
00409739  884804               MOV byte ptr [EAX + 0x4],CL
0040973c  47                   INC EDI
0040973d  45                   INC EBP
0040973e  83c304               ADD EBX,0x4
00409741  3bfe                 CMP EDI,ESI
00409743  7cba                 JL 0x004096ff
00409745  33db                 XOR EBX,EBX
00409747  a1a0014100           MOV EAX,[0x004101a0]
0040974c  833cd8ff             CMP dword ptr [EAX + EBX*0x8],-0x1
00409750  8d34d8               LEA ESI,[EAX + EBX*0x8]
00409753  754d                 JNZ 0x004097a2
00409755  85db                 TEST EBX,EBX
00409757  c6460481             MOV byte ptr [ESI + 0x4],0x81
0040975b  7505                 JNZ 0x00409762
0040975d  6af6                 PUSH -0xa
0040975f  58                   POP EAX
00409760  eb0a                 JMP 0x0040976c
00409762  8bc3                 MOV EAX,EBX
00409764  48                   DEC EAX
00409765  f7d8                 NEG EAX
00409767  1bc0                 SBB EAX,EAX
00409769  83c0f5               ADD EAX,-0xb
0040976c  50                   PUSH EAX
0040976d  ff15a8d04000         CALL dword ptr [0x0040d0a8]
00409773  8bf8                 MOV EDI,EAX
00409775  83ffff               CMP EDI,-0x1
00409778  7417                 JZ 0x00409791
0040977a  57                   PUSH EDI
0040977b  ff15a4d04000         CALL dword ptr [0x0040d0a4]
00409781  85c0                 TEST EAX,EAX
00409783  740c                 JZ 0x00409791
00409785  25ff000000           AND EAX,0xff
0040978a  893e                 MOV dword ptr [ESI],EDI
0040978c  83f802               CMP EAX,0x2
0040978f  7506                 JNZ 0x00409797
00409791  804e0440             OR byte ptr [ESI + 0x4],0x40
00409795  eb0f                 JMP 0x004097a6
00409797  83f803               CMP EAX,0x3
0040979a  750a                 JNZ 0x004097a6
0040979c  804e0408             OR byte ptr [ESI + 0x4],0x8
004097a0  eb04                 JMP 0x004097a6
004097a2  804e0480             OR byte ptr [ESI + 0x4],0x80
004097a6  43                   INC EBX
004097a7  83fb03               CMP EBX,0x3
004097aa  7c9b                 JL 0x00409747
004097ac  ff35a0024100         PUSH dword ptr [0x004102a0]
004097b2  ff1524d14000         CALL dword ptr [0x0040d124]
004097b8  5f                   POP EDI
004097b9  5e                   POP ESI
004097ba  5d                   POP EBP
004097bb  5b                   POP EBX
004097bc  83c444               ADD ESP,0x44
004097bf  c3                   RET

; ==== FUNCTION FUN_004097c0 entry=004097c0 sig=uint * __cdecl FUN_004097c0(uint * param_1, uint * param_2)
004097c0  57                   PUSH EDI
004097c1  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004097c5  eb6a                 JMP 0x00409831

; ==== FUNCTION FUN_004097c7 entry=004097c7 sig=uint * __stdcall FUN_004097c7(uint * param_1, uint * param_2)
004097c7  8da42400000000       LEA ESP,[ESP]
004097ce  8bff                 MOV EDI,EDI

; ==== FUNCTION FUN_004097d0 entry=004097d0 sig=uint * __cdecl FUN_004097d0(uint * param_1, uint * param_2)
004097d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004097d4  57                   PUSH EDI
004097d5  f7c103000000         TEST ECX,0x3
004097db  740f                 JZ 0x004097ec
004097dd  8a01                 MOV AL,byte ptr [ECX]
004097df  41                   INC ECX
004097e0  84c0                 TEST AL,AL
004097e2  743b                 JZ 0x0040981f
004097e4  f7c103000000         TEST ECX,0x3
004097ea  75f1                 JNZ 0x004097dd
004097ec  8b01                 MOV EAX,dword ptr [ECX]
004097ee  bafffefe7e           MOV EDX,0x7efefeff
004097f3  03d0                 ADD EDX,EAX
004097f5  83f0ff               XOR EAX,0xffffffff
004097f8  33c2                 XOR EAX,EDX
004097fa  83c104               ADD ECX,0x4
004097fd  a900010181           TEST EAX,0x81010100
00409802  74e8                 JZ 0x004097ec
00409804  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
00409807  84c0                 TEST AL,AL
00409809  7423                 JZ 0x0040982e
0040980b  84e4                 TEST AH,AH
0040980d  741a                 JZ 0x00409829
0040980f  a90000ff00           TEST EAX,0xff0000
00409814  740e                 JZ 0x00409824
00409816  a9000000ff           TEST EAX,0xff000000
0040981b  7402                 JZ 0x0040981f
0040981d  ebcd                 JMP 0x004097ec
0040981f  8d79ff               LEA EDI,[ECX + -0x1]
00409822  eb0d                 JMP 0x00409831
00409824  8d79fe               LEA EDI,[ECX + -0x2]
00409827  eb08                 JMP 0x00409831
00409829  8d79fd               LEA EDI,[ECX + -0x3]
0040982c  eb03                 JMP 0x00409831
0040982e  8d79fc               LEA EDI,[ECX + -0x4]
00409831  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00409835  f7c103000000         TEST ECX,0x3
0040983b  7419                 JZ 0x00409856
0040983d  8a11                 MOV DL,byte ptr [ECX]
0040983f  41                   INC ECX
00409840  84d2                 TEST DL,DL
00409842  7464                 JZ 0x004098a8
00409844  8817                 MOV byte ptr [EDI],DL
00409846  47                   INC EDI
00409847  f7c103000000         TEST ECX,0x3
0040984d  75ee                 JNZ 0x0040983d
0040984f  eb05                 JMP 0x00409856
00409851  8917                 MOV dword ptr [EDI],EDX
00409853  83c704               ADD EDI,0x4
00409856  bafffefe7e           MOV EDX,0x7efefeff
0040985b  8b01                 MOV EAX,dword ptr [ECX]
0040985d  03d0                 ADD EDX,EAX
0040985f  83f0ff               XOR EAX,0xffffffff
00409862  33c2                 XOR EAX,EDX
00409864  8b11                 MOV EDX,dword ptr [ECX]
00409866  83c104               ADD ECX,0x4
00409869  a900010181           TEST EAX,0x81010100
0040986e  74e1                 JZ 0x00409851
00409870  84d2                 TEST DL,DL
00409872  7434                 JZ 0x004098a8
00409874  84f6                 TEST DH,DH
00409876  7427                 JZ 0x0040989f
00409878  f7c20000ff00         TEST EDX,0xff0000
0040987e  7412                 JZ 0x00409892
00409880  f7c2000000ff         TEST EDX,0xff000000
00409886  7402                 JZ 0x0040988a
00409888  ebc7                 JMP 0x00409851
0040988a  8917                 MOV dword ptr [EDI],EDX
0040988c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409890  5f                   POP EDI
00409891  c3                   RET
00409892  668917               MOV word ptr [EDI],DX
00409895  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409899  c6470200             MOV byte ptr [EDI + 0x2],0x0
0040989d  5f                   POP EDI
0040989e  c3                   RET
0040989f  668917               MOV word ptr [EDI],DX
004098a2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004098a6  5f                   POP EDI
004098a7  c3                   RET
004098a8  8817                 MOV byte ptr [EDI],DL
004098aa  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004098ae  5f                   POP EDI
004098af  c3                   RET

; ==== FUNCTION FUN_004098b0 entry=004098b0 sig=int __cdecl FUN_004098b0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
004098b0  55                   PUSH EBP
004098b1  8bec                 MOV EBP,ESP
004098b3  83ec24               SUB ESP,0x24
004098b6  53                   PUSH EBX
004098b7  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004098ba  81eb6c070000         SUB EBX,0x76c
004098c0  83fb46               CMP EBX,0x46
004098c3  0f8ca3000000         JL 0x0040996c
004098c9  81fb8a000000         CMP EBX,0x8a
004098cf  0f8f97000000         JG 0x0040996c
004098d5  56                   PUSH ESI
004098d6  57                   PUSH EDI
004098d7  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004098da  8b34bd74fb4000       MOV ESI,dword ptr [EDI*0x4 + 0x40fb74]
004098e1  037510               ADD ESI,dword ptr [EBP + 0x10]
004098e4  f6c303               TEST BL,0x3
004098e7  7506                 JNZ 0x004098ef
004098e9  83ff02               CMP EDI,0x2
004098ec  7e01                 JLE 0x004098ef
004098ee  46                   INC ESI
004098ef  e88b160000           CALL 0x0040af7f
004098f4  8bc3                 MOV EAX,EBX
004098f6  8d4bff               LEA ECX,[EBX + -0x1]
004098f9  69c06d010000         IMUL EAX,EAX,0x16d
004098ff  c1f902               SAR ECX,0x2
00409902  8bd6                 MOV EDX,ESI
00409904  8975f8               MOV dword ptr [EBP + -0x8],ESI
00409907  03d1                 ADD EDX,ECX
00409909  895df0               MOV dword ptr [EBP + -0x10],EBX
0040990c  03c2                 ADD EAX,EDX
0040990e  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
00409911  8d0c40               LEA ECX,[EAX + EAX*0x2]
00409914  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00409917  8945e4               MOV dword ptr [EBP + -0x1c],EAX
0040991a  8d0cc8               LEA ECX,[EAX + ECX*0x8]
0040991d  6bc93c               IMUL ECX,ECX,0x3c
00409920  034d18               ADD ECX,dword ptr [EBP + 0x18]
00409923  6bc93c               IMUL ECX,ECX,0x3c
00409926  030d90fa4000         ADD ECX,dword ptr [0x0040fa90]
0040992c  4f                   DEC EDI
0040992d  837d2001             CMP dword ptr [EBP + 0x20],0x1
00409931  897dec               MOV dword ptr [EBP + -0x14],EDI
00409934  5f                   POP EDI
00409935  5e                   POP ESI
00409936  8d8c118081557c       LEA ECX,[ECX + EDX*0x1 + 0x7c558180]
0040993d  894d08               MOV dword ptr [EBP + 0x8],ECX
00409940  7420                 JZ 0x00409962
00409942  837d20ff             CMP dword ptr [EBP + 0x20],-0x1
00409946  7520                 JNZ 0x00409968
00409948  833d94fa400000       CMP dword ptr [0x0040fa94],0x0
0040994f  7417                 JZ 0x00409968
00409951  8d45dc               LEA EAX,[EBP + -0x24]
00409954  50                   PUSH EAX
00409955  e898180000           CALL 0x0040b1f2
0040995a  59                   POP ECX
0040995b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040995e  85c0                 TEST EAX,EAX
00409960  7406                 JZ 0x00409968
00409962  030d98fa4000         ADD ECX,dword ptr [0x0040fa98]
00409968  8bc1                 MOV EAX,ECX
0040996a  eb03                 JMP 0x0040996f
0040996c  83c8ff               OR EAX,0xffffffff
0040996f  5b                   POP EBX
00409970  c9                   LEAVE
00409971  c3                   RET

; ==== FUNCTION FUN_00409972 entry=00409972 sig=LONG __cdecl FUN_00409972(int param_1, _EXCEPTION_POINTERS * param_2)
00409972  55                   PUSH EBP
00409973  8bec                 MOV EBP,ESP
00409975  53                   PUSH EBX
00409976  ff7508               PUSH dword ptr [EBP + 0x8]
00409979  e835010000           CALL 0x00409ab3
0040997e  85c0                 TEST EAX,EAX
00409980  59                   POP ECX
00409981  0f8420010000         JZ 0x00409aa7
00409987  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040998a  85db                 TEST EBX,EBX
0040998c  0f8415010000         JZ 0x00409aa7
00409992  83fb05               CMP EBX,0x5
00409995  750c                 JNZ 0x004099a3
00409997  83600800             AND dword ptr [EAX + 0x8],0x0
0040999b  6a01                 PUSH 0x1
0040999d  58                   POP EAX
0040999e  e90d010000           JMP 0x00409ab0
004099a3  83fb01               CMP EBX,0x1
004099a6  0f84f6000000         JZ 0x00409aa2
004099ac  8b0d64fd4000         MOV ECX,dword ptr [0x0040fd64]
004099b2  894d08               MOV dword ptr [EBP + 0x8],ECX
004099b5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004099b8  890d64fd4000         MOV dword ptr [0x0040fd64],ECX
004099be  8b4804               MOV ECX,dword ptr [EAX + 0x4]
004099c1  83f908               CMP ECX,0x8
004099c4  0f85c8000000         JNZ 0x00409a92
004099ca  8b0dc8f94000         MOV ECX,dword ptr [0x0040f9c8]
004099d0  8b15ccf94000         MOV EDX,dword ptr [0x0040f9cc]
004099d6  03d1                 ADD EDX,ECX
004099d8  56                   PUSH ESI
004099d9  3bca                 CMP ECX,EDX
004099db  7d15                 JGE 0x004099f2
004099dd  8d3449               LEA ESI,[ECX + ECX*0x2]
004099e0  2bd1                 SUB EDX,ECX
004099e2  8d34b558f94000       LEA ESI,[ESI*0x4 + 0x40f958]
004099e9  832600               AND dword ptr [ESI],0x0
004099ec  83c60c               ADD ESI,0xc
004099ef  4a                   DEC EDX
004099f0  75f7                 JNZ 0x004099e9
004099f2  8b00                 MOV EAX,dword ptr [EAX]
004099f4  8b35d4f94000         MOV ESI,dword ptr [0x0040f9d4]
004099fa  3d8e0000c0           CMP EAX,0xc000008e
004099ff  750c                 JNZ 0x00409a0d
00409a01  c705d4f9400083000000 MOV dword ptr [0x0040f9d4],0x83
00409a0b  eb70                 JMP 0x00409a7d
00409a0d  3d900000c0           CMP EAX,0xc0000090
00409a12  750c                 JNZ 0x00409a20
00409a14  c705d4f9400081000000 MOV dword ptr [0x0040f9d4],0x81
00409a1e  eb5d                 JMP 0x00409a7d
00409a20  3d910000c0           CMP EAX,0xc0000091
00409a25  750c                 JNZ 0x00409a33
00409a27  c705d4f9400084000000 MOV dword ptr [0x0040f9d4],0x84
00409a31  eb4a                 JMP 0x00409a7d
00409a33  3d930000c0           CMP EAX,0xc0000093
00409a38  750c                 JNZ 0x00409a46
00409a3a  c705d4f9400085000000 MOV dword ptr [0x0040f9d4],0x85
00409a44  eb37                 JMP 0x00409a7d
00409a46  3d8d0000c0           CMP EAX,0xc000008d
00409a4b  750c                 JNZ 0x00409a59
00409a4d  c705d4f9400082000000 MOV dword ptr [0x0040f9d4],0x82
00409a57  eb24                 JMP 0x00409a7d
00409a59  3d8f0000c0           CMP EAX,0xc000008f
00409a5e  750c                 JNZ 0x00409a6c
00409a60  c705d4f9400086000000 MOV dword ptr [0x0040f9d4],0x86
00409a6a  eb11                 JMP 0x00409a7d
00409a6c  3d920000c0           CMP EAX,0xc0000092
00409a71  750a                 JNZ 0x00409a7d
00409a73  c705d4f940008a000000 MOV dword ptr [0x0040f9d4],0x8a
00409a7d  ff35d4f94000         PUSH dword ptr [0x0040f9d4]
00409a83  6a08                 PUSH 0x8
00409a85  ffd3                 CALL EBX
00409a87  59                   POP ECX
00409a88  8935d4f94000         MOV dword ptr [0x0040f9d4],ESI
00409a8e  59                   POP ECX
00409a8f  5e                   POP ESI
00409a90  eb08                 JMP 0x00409a9a
00409a92  83600800             AND dword ptr [EAX + 0x8],0x0
00409a96  51                   PUSH ECX
00409a97  ffd3                 CALL EBX
00409a99  59                   POP ECX
00409a9a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409a9d  a364fd4000           MOV [0x0040fd64],EAX
00409aa2  83c8ff               OR EAX,0xffffffff
00409aa5  eb09                 JMP 0x00409ab0
00409aa7  ff750c               PUSH dword ptr [EBP + 0xc]
00409aaa  ff15a0d04000         CALL dword ptr [0x0040d0a0]
00409ab0  5b                   POP EBX
00409ab1  5d                   POP EBP
00409ab2  c3                   RET

; ==== FUNCTION FUN_00409ab3 entry=00409ab3 sig=int * __cdecl FUN_00409ab3(int param_1)
00409ab3  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409ab7  8b0dd0f94000         MOV ECX,dword ptr [0x0040f9d0]
00409abd  391550f94000         CMP dword ptr [0x0040f950],EDX
00409ac3  56                   PUSH ESI
00409ac4  b850f94000           MOV EAX,0x40f950
00409ac9  7415                 JZ 0x00409ae0
00409acb  8d3449               LEA ESI,[ECX + ECX*0x2]
00409ace  8d34b550f94000       LEA ESI,[ESI*0x4 + 0x40f950]
00409ad5  83c00c               ADD EAX,0xc
00409ad8  3bc6                 CMP EAX,ESI
00409ada  7304                 JNC 0x00409ae0
00409adc  3910                 CMP dword ptr [EAX],EDX
00409ade  75f5                 JNZ 0x00409ad5
00409ae0  8d0c49               LEA ECX,[ECX + ECX*0x2]
00409ae3  5e                   POP ESI
00409ae4  8d0c8d50f94000       LEA ECX,[ECX*0x4 + 0x40f950]
00409aeb  3bc1                 CMP EAX,ECX
00409aed  7304                 JNC 0x00409af3
00409aef  3910                 CMP dword ptr [EAX],EDX
00409af1  7402                 JZ 0x00409af5
00409af3  33c0                 XOR EAX,EAX
00409af5  c3                   RET

; ==== FUNCTION FUN_00409af6 entry=00409af6 sig=byte * __stdcall FUN_00409af6(void)
00409af6  833dec12410000       CMP dword ptr [0x004112ec],0x0
00409afd  7505                 JNZ 0x00409b04
00409aff  e8e01d0000           CALL 0x0040b8e4
00409b04  56                   PUSH ESI
00409b05  8b35e4124100         MOV ESI,dword ptr [0x004112e4]
00409b0b  8a06                 MOV AL,byte ptr [ESI]
00409b0d  3c22                 CMP AL,0x22
00409b0f  7525                 JNZ 0x00409b36
00409b11  8a4601               MOV AL,byte ptr [ESI + 0x1]
00409b14  46                   INC ESI
00409b15  3c22                 CMP AL,0x22
00409b17  7415                 JZ 0x00409b2e
00409b19  84c0                 TEST AL,AL
00409b1b  7411                 JZ 0x00409b2e
00409b1d  0fb6c0               MOVZX EAX,AL
00409b20  50                   PUSH EAX
00409b21  e8b8190000           CALL 0x0040b4de
00409b26  85c0                 TEST EAX,EAX
00409b28  59                   POP ECX
00409b29  74e6                 JZ 0x00409b11
00409b2b  46                   INC ESI
00409b2c  ebe3                 JMP 0x00409b11
00409b2e  803e22               CMP byte ptr [ESI],0x22
00409b31  750d                 JNZ 0x00409b40
00409b33  46                   INC ESI
00409b34  eb0a                 JMP 0x00409b40
00409b36  3c20                 CMP AL,0x20
00409b38  7606                 JBE 0x00409b40
00409b3a  46                   INC ESI
00409b3b  803e20               CMP byte ptr [ESI],0x20
00409b3e  77fa                 JA 0x00409b3a
00409b40  8a06                 MOV AL,byte ptr [ESI]
00409b42  84c0                 TEST AL,AL
00409b44  7404                 JZ 0x00409b4a
00409b46  3c20                 CMP AL,0x20
00409b48  76e9                 JBE 0x00409b33
00409b4a  8bc6                 MOV EAX,ESI
00409b4c  5e                   POP ESI
00409b4d  c3                   RET

; ==== FUNCTION FUN_00409b4e entry=00409b4e sig=undefined __stdcall FUN_00409b4e(void)
00409b4e  53                   PUSH EBX
00409b4f  33db                 XOR EBX,EBX
00409b51  391dec124100         CMP dword ptr [0x004112ec],EBX
00409b57  56                   PUSH ESI
00409b58  57                   PUSH EDI
00409b59  7505                 JNZ 0x00409b60
00409b5b  e8841d0000           CALL 0x0040b8e4
00409b60  8b3510fd4000         MOV ESI,dword ptr [0x0040fd10]
00409b66  33ff                 XOR EDI,EDI
00409b68  8a06                 MOV AL,byte ptr [ESI]
00409b6a  3ac3                 CMP AL,BL
00409b6c  7412                 JZ 0x00409b80
00409b6e  3c3d                 CMP AL,0x3d
00409b70  7401                 JZ 0x00409b73
00409b72  47                   INC EDI
00409b73  56                   PUSH ESI
00409b74  e8e7060000           CALL 0x0040a260
00409b79  59                   POP ECX
00409b7a  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00409b7e  ebe8                 JMP 0x00409b68
00409b80  8d04bd04000000       LEA EAX,[EDI*0x4 + 0x4]
00409b87  50                   PUSH EAX
00409b88  e869c8ffff           CALL 0x004063f6
00409b8d  8bf0                 MOV ESI,EAX
00409b8f  59                   POP ECX
00409b90  3bf3                 CMP ESI,EBX
00409b92  8935ecfc4000         MOV dword ptr [0x0040fcec],ESI
00409b98  7508                 JNZ 0x00409ba2
00409b9a  6a09                 PUSH 0x9
00409b9c  e80ccbffff           CALL 0x004066ad
00409ba1  59                   POP ECX
00409ba2  8b3d10fd4000         MOV EDI,dword ptr [0x0040fd10]
00409ba8  381f                 CMP byte ptr [EDI],BL
00409baa  7439                 JZ 0x00409be5
00409bac  55                   PUSH EBP
00409bad  57                   PUSH EDI
00409bae  e8ad060000           CALL 0x0040a260
00409bb3  8be8                 MOV EBP,EAX
00409bb5  59                   POP ECX
00409bb6  45                   INC EBP
00409bb7  803f3d               CMP byte ptr [EDI],0x3d
00409bba  7422                 JZ 0x00409bde
00409bbc  55                   PUSH EBP
00409bbd  e834c8ffff           CALL 0x004063f6
00409bc2  3bc3                 CMP EAX,EBX
00409bc4  59                   POP ECX
00409bc5  8906                 MOV dword ptr [ESI],EAX
00409bc7  7508                 JNZ 0x00409bd1
00409bc9  6a09                 PUSH 0x9
00409bcb  e8ddcaffff           CALL 0x004066ad
00409bd0  59                   POP ECX
00409bd1  57                   PUSH EDI
00409bd2  ff36                 PUSH dword ptr [ESI]
00409bd4  e8e7fbffff           CALL 0x004097c0
00409bd9  59                   POP ECX
00409bda  83c604               ADD ESI,0x4
00409bdd  59                   POP ECX
00409bde  03fd                 ADD EDI,EBP
00409be0  381f                 CMP byte ptr [EDI],BL
00409be2  75c9                 JNZ 0x00409bad
00409be4  5d                   POP EBP
00409be5  ff3510fd4000         PUSH dword ptr [0x0040fd10]
00409beb  e8efc6ffff           CALL 0x004062df
00409bf0  59                   POP ECX
00409bf1  891d10fd4000         MOV dword ptr [0x0040fd10],EBX
00409bf7  891e                 MOV dword ptr [ESI],EBX
00409bf9  5f                   POP EDI
00409bfa  5e                   POP ESI
00409bfb  c705e812410001000000 MOV dword ptr [0x004112e8],0x1
00409c05  5b                   POP EBX
00409c06  c3                   RET

; ==== FUNCTION FUN_00409c07 entry=00409c07 sig=undefined __stdcall FUN_00409c07(void)
00409c07  55                   PUSH EBP
00409c08  8bec                 MOV EBP,ESP
00409c0a  51                   PUSH ECX
00409c0b  51                   PUSH ECX
00409c0c  53                   PUSH EBX
00409c0d  33db                 XOR EBX,EBX
00409c0f  391dec124100         CMP dword ptr [0x004112ec],EBX
00409c15  56                   PUSH ESI
00409c16  57                   PUSH EDI
00409c17  7505                 JNZ 0x00409c1e
00409c19  e8c61c0000           CALL 0x0040b8e4
00409c1e  be68fd4000           MOV ESI,0x40fd68
00409c23  6804010000           PUSH 0x104
00409c28  56                   PUSH ESI
00409c29  53                   PUSH EBX
00409c2a  ff159cd04000         CALL dword ptr [0x0040d09c]
00409c30  a1e4124100           MOV EAX,[0x004112e4]
00409c35  8935fcfc4000         MOV dword ptr [0x0040fcfc],ESI
00409c3b  8bfe                 MOV EDI,ESI
00409c3d  3818                 CMP byte ptr [EAX],BL
00409c3f  7402                 JZ 0x00409c43
00409c41  8bf8                 MOV EDI,EAX
00409c43  8d45f8               LEA EAX,[EBP + -0x8]
00409c46  50                   PUSH EAX
00409c47  8d45fc               LEA EAX,[EBP + -0x4]
00409c4a  50                   PUSH EAX
00409c4b  53                   PUSH EBX
00409c4c  53                   PUSH EBX
00409c4d  57                   PUSH EDI
00409c4e  e84d000000           CALL 0x00409ca0
00409c53  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00409c56  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00409c59  8d0488               LEA EAX,[EAX + ECX*0x4]
00409c5c  50                   PUSH EAX
00409c5d  e894c7ffff           CALL 0x004063f6
00409c62  8bf0                 MOV ESI,EAX
00409c64  83c418               ADD ESP,0x18
00409c67  3bf3                 CMP ESI,EBX
00409c69  7508                 JNZ 0x00409c73
00409c6b  6a08                 PUSH 0x8
00409c6d  e83bcaffff           CALL 0x004066ad
00409c72  59                   POP ECX
00409c73  8d45f8               LEA EAX,[EBP + -0x8]
00409c76  50                   PUSH EAX
00409c77  8d45fc               LEA EAX,[EBP + -0x4]
00409c7a  50                   PUSH EAX
00409c7b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00409c7e  8d0486               LEA EAX,[ESI + EAX*0x4]
00409c81  50                   PUSH EAX
00409c82  56                   PUSH ESI
00409c83  57                   PUSH EDI
00409c84  e817000000           CALL 0x00409ca0
00409c89  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00409c8c  83c414               ADD ESP,0x14
00409c8f  48                   DEC EAX
00409c90  8935e4fc4000         MOV dword ptr [0x0040fce4],ESI
00409c96  5f                   POP EDI
00409c97  5e                   POP ESI
00409c98  a3e0fc4000           MOV [0x0040fce0],EAX
00409c9d  5b                   POP EBX
00409c9e  c9                   LEAVE
00409c9f  c3                   RET

; ==== FUNCTION FUN_00409ca0 entry=00409ca0 sig=undefined __cdecl FUN_00409ca0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00409ca0  55                   PUSH EBP
00409ca1  8bec                 MOV EBP,ESP
00409ca3  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00409ca6  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00409ca9  53                   PUSH EBX
00409caa  56                   PUSH ESI
00409cab  832100               AND dword ptr [ECX],0x0
00409cae  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00409cb1  57                   PUSH EDI
00409cb2  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00409cb5  c70001000000         MOV dword ptr [EAX],0x1
00409cbb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409cbe  85ff                 TEST EDI,EDI
00409cc0  7408                 JZ 0x00409cca
00409cc2  8937                 MOV dword ptr [EDI],ESI
00409cc4  83c704               ADD EDI,0x4
00409cc7  897d0c               MOV dword ptr [EBP + 0xc],EDI
00409cca  803822               CMP byte ptr [EAX],0x22
00409ccd  7544                 JNZ 0x00409d13
00409ccf  8a5001               MOV DL,byte ptr [EAX + 0x1]
00409cd2  40                   INC EAX
00409cd3  80fa22               CMP DL,0x22
00409cd6  7429                 JZ 0x00409d01
00409cd8  84d2                 TEST DL,DL
00409cda  7425                 JZ 0x00409d01
00409cdc  0fb6d2               MOVZX EDX,DL
00409cdf  f6828100410004       TEST byte ptr [EDX + 0x410081],0x4
00409ce6  740c                 JZ 0x00409cf4
00409ce8  ff01                 INC dword ptr [ECX]
00409cea  85f6                 TEST ESI,ESI
00409cec  7406                 JZ 0x00409cf4
00409cee  8a10                 MOV DL,byte ptr [EAX]
00409cf0  8816                 MOV byte ptr [ESI],DL
00409cf2  46                   INC ESI
00409cf3  40                   INC EAX
00409cf4  ff01                 INC dword ptr [ECX]
00409cf6  85f6                 TEST ESI,ESI
00409cf8  74d5                 JZ 0x00409ccf
00409cfa  8a10                 MOV DL,byte ptr [EAX]
00409cfc  8816                 MOV byte ptr [ESI],DL
00409cfe  46                   INC ESI
00409cff  ebce                 JMP 0x00409ccf
00409d01  ff01                 INC dword ptr [ECX]
00409d03  85f6                 TEST ESI,ESI
00409d05  7404                 JZ 0x00409d0b
00409d07  802600               AND byte ptr [ESI],0x0
00409d0a  46                   INC ESI
00409d0b  803822               CMP byte ptr [EAX],0x22
00409d0e  7546                 JNZ 0x00409d56
00409d10  40                   INC EAX
00409d11  eb43                 JMP 0x00409d56
00409d13  ff01                 INC dword ptr [ECX]
00409d15  85f6                 TEST ESI,ESI
00409d17  7405                 JZ 0x00409d1e
00409d19  8a10                 MOV DL,byte ptr [EAX]
00409d1b  8816                 MOV byte ptr [ESI],DL
00409d1d  46                   INC ESI
00409d1e  8a10                 MOV DL,byte ptr [EAX]
00409d20  40                   INC EAX
00409d21  0fb6da               MOVZX EBX,DL
00409d24  f6838100410004       TEST byte ptr [EBX + 0x410081],0x4
00409d2b  740c                 JZ 0x00409d39
00409d2d  ff01                 INC dword ptr [ECX]
00409d2f  85f6                 TEST ESI,ESI
00409d31  7405                 JZ 0x00409d38
00409d33  8a18                 MOV BL,byte ptr [EAX]
00409d35  881e                 MOV byte ptr [ESI],BL
00409d37  46                   INC ESI
00409d38  40                   INC EAX
00409d39  80fa20               CMP DL,0x20
00409d3c  7409                 JZ 0x00409d47
00409d3e  84d2                 TEST DL,DL
00409d40  7409                 JZ 0x00409d4b
00409d42  80fa09               CMP DL,0x9
00409d45  75cc                 JNZ 0x00409d13
00409d47  84d2                 TEST DL,DL
00409d49  7503                 JNZ 0x00409d4e
00409d4b  48                   DEC EAX
00409d4c  eb08                 JMP 0x00409d56
00409d4e  85f6                 TEST ESI,ESI
00409d50  7404                 JZ 0x00409d56
00409d52  8066ff00             AND byte ptr [ESI + -0x1],0x0
00409d56  83651800             AND dword ptr [EBP + 0x18],0x0
00409d5a  803800               CMP byte ptr [EAX],0x0
00409d5d  0f84e0000000         JZ 0x00409e43
00409d63  8a10                 MOV DL,byte ptr [EAX]
00409d65  80fa20               CMP DL,0x20
00409d68  7405                 JZ 0x00409d6f
00409d6a  80fa09               CMP DL,0x9
00409d6d  7503                 JNZ 0x00409d72
00409d6f  40                   INC EAX
00409d70  ebf1                 JMP 0x00409d63
00409d72  803800               CMP byte ptr [EAX],0x0
00409d75  0f84c8000000         JZ 0x00409e43
00409d7b  85ff                 TEST EDI,EDI
00409d7d  7408                 JZ 0x00409d87
00409d7f  8937                 MOV dword ptr [EDI],ESI
00409d81  83c704               ADD EDI,0x4
00409d84  897d0c               MOV dword ptr [EBP + 0xc],EDI
00409d87  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00409d8a  ff02                 INC dword ptr [EDX]
00409d8c  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
00409d93  33db                 XOR EBX,EBX
00409d95  80385c               CMP byte ptr [EAX],0x5c
00409d98  7504                 JNZ 0x00409d9e
00409d9a  40                   INC EAX
00409d9b  43                   INC EBX
00409d9c  ebf7                 JMP 0x00409d95
00409d9e  803822               CMP byte ptr [EAX],0x22
00409da1  752c                 JNZ 0x00409dcf
00409da3  f6c301               TEST BL,0x1
00409da6  7525                 JNZ 0x00409dcd
00409da8  33ff                 XOR EDI,EDI
00409daa  397d18               CMP dword ptr [EBP + 0x18],EDI
00409dad  740d                 JZ 0x00409dbc
00409daf  80780122             CMP byte ptr [EAX + 0x1],0x22
00409db3  8d5001               LEA EDX,[EAX + 0x1]
00409db6  7504                 JNZ 0x00409dbc
00409db8  8bc2                 MOV EAX,EDX
00409dba  eb03                 JMP 0x00409dbf
00409dbc  897d08               MOV dword ptr [EBP + 0x8],EDI
00409dbf  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00409dc2  33d2                 XOR EDX,EDX
00409dc4  395518               CMP dword ptr [EBP + 0x18],EDX
00409dc7  0f94c2               SETZ DL
00409dca  895518               MOV dword ptr [EBP + 0x18],EDX
00409dcd  d1eb                 SHR EBX,0x1
00409dcf  8bd3                 MOV EDX,EBX
00409dd1  4b                   DEC EBX
00409dd2  85d2                 TEST EDX,EDX
00409dd4  740e                 JZ 0x00409de4
00409dd6  43                   INC EBX
00409dd7  85f6                 TEST ESI,ESI
00409dd9  7404                 JZ 0x00409ddf
00409ddb  c6065c               MOV byte ptr [ESI],0x5c
00409dde  46                   INC ESI
00409ddf  ff01                 INC dword ptr [ECX]
00409de1  4b                   DEC EBX
00409de2  75f3                 JNZ 0x00409dd7
00409de4  8a10                 MOV DL,byte ptr [EAX]
00409de6  84d2                 TEST DL,DL
00409de8  744a                 JZ 0x00409e34
00409dea  837d1800             CMP dword ptr [EBP + 0x18],0x0
00409dee  750a                 JNZ 0x00409dfa
00409df0  80fa20               CMP DL,0x20
00409df3  743f                 JZ 0x00409e34
00409df5  80fa09               CMP DL,0x9
00409df8  743a                 JZ 0x00409e34
00409dfa  837d0800             CMP dword ptr [EBP + 0x8],0x0
00409dfe  742e                 JZ 0x00409e2e
00409e00  85f6                 TEST ESI,ESI
00409e02  7419                 JZ 0x00409e1d
00409e04  0fb6da               MOVZX EBX,DL
00409e07  f6838100410004       TEST byte ptr [EBX + 0x410081],0x4
00409e0e  7406                 JZ 0x00409e16
00409e10  8816                 MOV byte ptr [ESI],DL
00409e12  46                   INC ESI
00409e13  40                   INC EAX
00409e14  ff01                 INC dword ptr [ECX]
00409e16  8a10                 MOV DL,byte ptr [EAX]
00409e18  8816                 MOV byte ptr [ESI],DL
00409e1a  46                   INC ESI
00409e1b  eb0f                 JMP 0x00409e2c
00409e1d  0fb6d2               MOVZX EDX,DL
00409e20  f6828100410004       TEST byte ptr [EDX + 0x410081],0x4
00409e27  7403                 JZ 0x00409e2c
00409e29  40                   INC EAX
00409e2a  ff01                 INC dword ptr [ECX]
00409e2c  ff01                 INC dword ptr [ECX]
00409e2e  40                   INC EAX
00409e2f  e958ffffff           JMP 0x00409d8c
00409e34  85f6                 TEST ESI,ESI
00409e36  7404                 JZ 0x00409e3c
00409e38  802600               AND byte ptr [ESI],0x0
00409e3b  46                   INC ESI
00409e3c  ff01                 INC dword ptr [ECX]
00409e3e  e917ffffff           JMP 0x00409d5a
00409e43  85ff                 TEST EDI,EDI
00409e45  7403                 JZ 0x00409e4a
00409e47  832700               AND dword ptr [EDI],0x0
00409e4a  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00409e4d  5f                   POP EDI
00409e4e  5e                   POP ESI
00409e4f  5b                   POP EBX
00409e50  ff00                 INC dword ptr [EAX]
00409e52  5d                   POP EBP
00409e53  c3                   RET

; ==== FUNCTION FUN_00409e54 entry=00409e54 sig=LPSTR __stdcall FUN_00409e54(void)
00409e54  51                   PUSH ECX
00409e55  51                   PUSH ECX
00409e56  a16cfe4000           MOV EAX,[0x0040fe6c]
00409e5b  53                   PUSH EBX
00409e5c  55                   PUSH EBP
00409e5d  8b2d8cd04000         MOV EBP,dword ptr [0x0040d08c]
00409e63  56                   PUSH ESI
00409e64  57                   PUSH EDI
00409e65  33db                 XOR EBX,EBX
00409e67  33f6                 XOR ESI,ESI
00409e69  33ff                 XOR EDI,EDI
00409e6b  3bc3                 CMP EAX,EBX
00409e6d  7533                 JNZ 0x00409ea2
00409e6f  ffd5                 CALL EBP
00409e71  8bf0                 MOV ESI,EAX
00409e73  3bf3                 CMP ESI,EBX
00409e75  740c                 JZ 0x00409e83
00409e77  c7056cfe400001000000 MOV dword ptr [0x0040fe6c],0x1
00409e81  eb28                 JMP 0x00409eab
00409e83  ff1590d04000         CALL dword ptr [0x0040d090]
00409e89  8bf8                 MOV EDI,EAX
00409e8b  3bfb                 CMP EDI,EBX
00409e8d  0f84ea000000         JZ 0x00409f7d
00409e93  c7056cfe400002000000 MOV dword ptr [0x0040fe6c],0x2
00409e9d  e98f000000           JMP 0x00409f31
00409ea2  83f801               CMP EAX,0x1
00409ea5  0f8581000000         JNZ 0x00409f2c
00409eab  3bf3                 CMP ESI,EBX
00409ead  750c                 JNZ 0x00409ebb
00409eaf  ffd5                 CALL EBP
00409eb1  8bf0                 MOV ESI,EAX
00409eb3  3bf3                 CMP ESI,EBX
00409eb5  0f84c2000000         JZ 0x00409f7d
00409ebb  66391e               CMP word ptr [ESI],BX
00409ebe  8bc6                 MOV EAX,ESI
00409ec0  740e                 JZ 0x00409ed0
00409ec2  40                   INC EAX
00409ec3  40                   INC EAX
00409ec4  663918               CMP word ptr [EAX],BX
00409ec7  75f9                 JNZ 0x00409ec2
00409ec9  40                   INC EAX
00409eca  40                   INC EAX
00409ecb  663918               CMP word ptr [EAX],BX
00409ece  75f2                 JNZ 0x00409ec2
00409ed0  2bc6                 SUB EAX,ESI
00409ed2  8b3d04d14000         MOV EDI,dword ptr [0x0040d104]
00409ed8  d1f8                 SAR EAX,0x1
00409eda  53                   PUSH EBX
00409edb  53                   PUSH EBX
00409edc  40                   INC EAX
00409edd  53                   PUSH EBX
00409ede  53                   PUSH EBX
00409edf  50                   PUSH EAX
00409ee0  56                   PUSH ESI
00409ee1  53                   PUSH EBX
00409ee2  53                   PUSH EBX
00409ee3  89442434             MOV dword ptr [ESP + 0x34],EAX
00409ee7  ffd7                 CALL EDI
00409ee9  8be8                 MOV EBP,EAX
00409eeb  3beb                 CMP EBP,EBX
00409eed  7432                 JZ 0x00409f21
00409eef  55                   PUSH EBP
00409ef0  e801c5ffff           CALL 0x004063f6
00409ef5  3bc3                 CMP EAX,EBX
00409ef7  59                   POP ECX
00409ef8  89442410             MOV dword ptr [ESP + 0x10],EAX
00409efc  7423                 JZ 0x00409f21
00409efe  53                   PUSH EBX
00409eff  53                   PUSH EBX
00409f00  55                   PUSH EBP
00409f01  50                   PUSH EAX
00409f02  ff742424             PUSH dword ptr [ESP + 0x24]
00409f06  56                   PUSH ESI
00409f07  53                   PUSH EBX
00409f08  53                   PUSH EBX
00409f09  ffd7                 CALL EDI
00409f0b  85c0                 TEST EAX,EAX
00409f0d  750e                 JNZ 0x00409f1d
00409f0f  ff742410             PUSH dword ptr [ESP + 0x10]
00409f13  e8c7c3ffff           CALL 0x004062df
00409f18  59                   POP ECX
00409f19  895c2410             MOV dword ptr [ESP + 0x10],EBX
00409f1d  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00409f21  56                   PUSH ESI
00409f22  ff1594d04000         CALL dword ptr [0x0040d094]
00409f28  8bc3                 MOV EAX,EBX
00409f2a  eb53                 JMP 0x00409f7f
00409f2c  83f802               CMP EAX,0x2
00409f2f  754c                 JNZ 0x00409f7d
00409f31  3bfb                 CMP EDI,EBX
00409f33  750c                 JNZ 0x00409f41
00409f35  ff1590d04000         CALL dword ptr [0x0040d090]
00409f3b  8bf8                 MOV EDI,EAX
00409f3d  3bfb                 CMP EDI,EBX
00409f3f  743c                 JZ 0x00409f7d
00409f41  381f                 CMP byte ptr [EDI],BL
00409f43  8bc7                 MOV EAX,EDI
00409f45  740a                 JZ 0x00409f51
00409f47  40                   INC EAX
00409f48  3818                 CMP byte ptr [EAX],BL
00409f4a  75fb                 JNZ 0x00409f47
00409f4c  40                   INC EAX
00409f4d  3818                 CMP byte ptr [EAX],BL
00409f4f  75f6                 JNZ 0x00409f47
00409f51  2bc7                 SUB EAX,EDI
00409f53  40                   INC EAX
00409f54  8be8                 MOV EBP,EAX
00409f56  55                   PUSH EBP
00409f57  e89ac4ffff           CALL 0x004063f6
00409f5c  8bf0                 MOV ESI,EAX
00409f5e  59                   POP ECX
00409f5f  3bf3                 CMP ESI,EBX
00409f61  7504                 JNZ 0x00409f67
00409f63  33f6                 XOR ESI,ESI
00409f65  eb0b                 JMP 0x00409f72
00409f67  55                   PUSH EBP
00409f68  57                   PUSH EDI
00409f69  56                   PUSH ESI
00409f6a  e8e1f0ffff           CALL 0x00409050
00409f6f  83c40c               ADD ESP,0xc
00409f72  57                   PUSH EDI
00409f73  ff1598d04000         CALL dword ptr [0x0040d098]
00409f79  8bc6                 MOV EAX,ESI
00409f7b  eb02                 JMP 0x00409f7f
00409f7d  33c0                 XOR EAX,EAX
00409f7f  5f                   POP EDI
00409f80  5e                   POP ESI
00409f81  5d                   POP EBP
00409f82  5b                   POP EBX
00409f83  59                   POP ECX
00409f84  59                   POP ECX
00409f85  c3                   RET
; undefined 2 bytes at 00409f86
ExceptionHandlerMarker_VC20XC00:
00409f88  db[8] 

; ==== FUNCTION FUN_00409f90 entry=00409f90 sig=undefined4 __cdecl FUN_00409f90(int param_1, PVOID param_2, undefined4 param_3)
00409f90  55                   PUSH EBP
00409f91  8bec                 MOV EBP,ESP
00409f93  83ec08               SUB ESP,0x8
00409f96  53                   PUSH EBX
00409f97  56                   PUSH ESI
00409f98  57                   PUSH EDI
00409f99  55                   PUSH EBP
00409f9a  fc                   CLD
00409f9b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00409f9e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409fa1  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00409fa8  0f8582000000         JNZ 0x0040a030
00409fae  8945f8               MOV dword ptr [EBP + -0x8],EAX
00409fb1  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00409fb4  8945fc               MOV dword ptr [EBP + -0x4],EAX
00409fb7  8d45f8               LEA EAX,[EBP + -0x8]
00409fba  8943fc               MOV dword ptr [EBX + -0x4],EAX
00409fbd  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00409fc0  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00409fc3  83feff               CMP ESI,-0x1
00409fc6  7461                 JZ 0x0040a029
00409fc8  8d0c76               LEA ECX,[ESI + ESI*0x2]
00409fcb  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00409fd0  7445                 JZ 0x0040a017
00409fd2  56                   PUSH ESI
00409fd3  55                   PUSH EBP
00409fd4  8d6b10               LEA EBP,[EBX + 0x10]
00409fd7  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00409fdb  5d                   POP EBP
00409fdc  5e                   POP ESI
00409fdd  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00409fe0  0bc0                 OR EAX,EAX
00409fe2  7433                 JZ 0x0040a017
00409fe4  783c                 JS 0x0040a022
00409fe6  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00409fe9  53                   PUSH EBX
00409fea  e881bdffff           CALL 0x00405d70
00409fef  83c404               ADD ESP,0x4
00409ff2  8d6b10               LEA EBP,[EBX + 0x10]
00409ff5  56                   PUSH ESI
00409ff6  53                   PUSH EBX
00409ff7  e8b6bdffff           CALL 0x00405db2
00409ffc  83c408               ADD ESP,0x8
00409fff  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040a002  6a01                 PUSH 0x1
0040a004  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
0040a008  e839beffff           CALL 0x00405e46
0040a00d  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
0040a010  89430c               MOV dword ptr [EBX + 0xc],EAX
0040a013  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
0040a017  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040a01a  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040a01d  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
0040a020  eba1                 JMP 0x00409fc3
0040a022  b800000000           MOV EAX,0x0
0040a027  eb1c                 JMP 0x0040a045
0040a029  b801000000           MOV EAX,0x1
0040a02e  eb15                 JMP 0x0040a045
0040a030  55                   PUSH EBP
0040a031  8d6b10               LEA EBP,[EBX + 0x10]
0040a034  6aff                 PUSH -0x1
0040a036  53                   PUSH EBX
0040a037  e876bdffff           CALL 0x00405db2
0040a03c  83c408               ADD ESP,0x8
0040a03f  5d                   POP EBP
0040a040  b801000000           MOV EAX,0x1
0040a045  5d                   POP EBP
0040a046  5f                   POP EDI
0040a047  5e                   POP ESI
0040a048  5b                   POP EBX
0040a049  8be5                 MOV ESP,EBP
0040a04b  5d                   POP EBP
0040a04c  c3                   RET

; ==== FUNCTION FUN_0040a04d entry=0040a04d sig=undefined __stdcall FUN_0040a04d(int param_1)
0040a04d  55                   PUSH EBP
0040a04e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a052  8b29                 MOV EBP,dword ptr [ECX]
0040a054  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040a057  50                   PUSH EAX
0040a058  8b4118               MOV EAX,dword ptr [ECX + 0x18]
0040a05b  50                   PUSH EAX
0040a05c  e851bdffff           CALL 0x00405db2
0040a061  83c408               ADD ESP,0x8
0040a064  5d                   POP EBP
0040a065  c20400               RET 0x4

; ==== FUNCTION FUN_0040a068 entry=0040a068 sig=undefined __stdcall FUN_0040a068(void)
0040a068  a118fd4000           MOV EAX,[0x0040fd18]
0040a06d  83f801               CMP EAX,0x1
0040a070  740d                 JZ 0x0040a07f
0040a072  85c0                 TEST EAX,EAX
0040a074  752a                 JNZ 0x0040a0a0
0040a076  833d14f3400001       CMP dword ptr [0x0040f314],0x1
0040a07d  7521                 JNZ 0x0040a0a0
0040a07f  68fc000000           PUSH 0xfc
0040a084  e818000000           CALL 0x0040a0a1
0040a089  a170fe4000           MOV EAX,[0x0040fe70]
0040a08e  59                   POP ECX
0040a08f  85c0                 TEST EAX,EAX
0040a091  7402                 JZ 0x0040a095
0040a093  ffd0                 CALL EAX
0040a095  68ff000000           PUSH 0xff
0040a09a  e802000000           CALL 0x0040a0a1
0040a09f  59                   POP ECX
0040a0a0  c3                   RET

; ==== FUNCTION FUN_0040a0a1 entry=0040a0a1 sig=undefined __cdecl FUN_0040a0a1(DWORD param_1)
0040a0a1  55                   PUSH EBP
0040a0a2  8bec                 MOV EBP,ESP
0040a0a4  81eca4010000         SUB ESP,0x1a4
0040a0aa  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040a0ad  33c9                 XOR ECX,ECX
0040a0af  b8d8f94000           MOV EAX,0x40f9d8
0040a0b4  3b10                 CMP EDX,dword ptr [EAX]
0040a0b6  740b                 JZ 0x0040a0c3
0040a0b8  83c008               ADD EAX,0x8
0040a0bb  41                   INC ECX
0040a0bc  3d68fa4000           CMP EAX,0x40fa68
0040a0c1  7cf1                 JL 0x0040a0b4
0040a0c3  56                   PUSH ESI
0040a0c4  8bf1                 MOV ESI,ECX
0040a0c6  c1e603               SHL ESI,0x3
0040a0c9  3b96d8f94000         CMP EDX,dword ptr [ESI + 0x40f9d8]
0040a0cf  0f851c010000         JNZ 0x0040a1f1
0040a0d5  a118fd4000           MOV EAX,[0x0040fd18]
0040a0da  83f801               CMP EAX,0x1
0040a0dd  0f84e8000000         JZ 0x0040a1cb
0040a0e3  85c0                 TEST EAX,EAX
0040a0e5  750d                 JNZ 0x0040a0f4
0040a0e7  833d14f3400001       CMP dword ptr [0x0040f314],0x1
0040a0ee  0f84d7000000         JZ 0x0040a1cb
0040a0f4  81fafc000000         CMP EDX,0xfc
0040a0fa  0f84f1000000         JZ 0x0040a1f1
0040a100  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040a106  6804010000           PUSH 0x104
0040a10b  50                   PUSH EAX
0040a10c  6a00                 PUSH 0x0
0040a10e  ff159cd04000         CALL dword ptr [0x0040d09c]
0040a114  85c0                 TEST EAX,EAX
0040a116  7513                 JNZ 0x0040a12b
0040a118  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040a11e  6818d64000           PUSH 0x40d618
0040a123  50                   PUSH EAX
0040a124  e897f6ffff           CALL 0x004097c0
0040a129  59                   POP ECX
0040a12a  59                   POP ECX
0040a12b  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040a131  57                   PUSH EDI
0040a132  50                   PUSH EAX
0040a133  8dbd5cfeffff         LEA EDI,[EBP + 0xfffffe5c]
0040a139  e822010000           CALL 0x0040a260
0040a13e  40                   INC EAX
0040a13f  59                   POP ECX
0040a140  83f83c               CMP EAX,0x3c
0040a143  7629                 JBE 0x0040a16e
0040a145  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040a14b  50                   PUSH EAX
0040a14c  e80f010000           CALL 0x0040a260
0040a151  8bf8                 MOV EDI,EAX
0040a153  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040a159  83e83b               SUB EAX,0x3b
0040a15c  6a03                 PUSH 0x3
0040a15e  03f8                 ADD EDI,EAX
0040a160  6814d64000           PUSH 0x40d614
0040a165  57                   PUSH EDI
0040a166  e825180000           CALL 0x0040b990
0040a16b  83c410               ADD ESP,0x10
0040a16e  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040a174  68f8d54000           PUSH 0x40d5f8
0040a179  50                   PUSH EAX
0040a17a  e841f6ffff           CALL 0x004097c0
0040a17f  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040a185  57                   PUSH EDI
0040a186  50                   PUSH EAX
0040a187  e844f6ffff           CALL 0x004097d0
0040a18c  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040a192  68f4d54000           PUSH 0x40d5f4
0040a197  50                   PUSH EAX
0040a198  e833f6ffff           CALL 0x004097d0
0040a19d  ffb6dcf94000         PUSH dword ptr [ESI + 0x40f9dc]
0040a1a3  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040a1a9  50                   PUSH EAX
0040a1aa  e821f6ffff           CALL 0x004097d0
0040a1af  6810200100           PUSH 0x12010
0040a1b4  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040a1ba  68ccd54000           PUSH 0x40d5cc
0040a1bf  50                   PUSH EAX
0040a1c0  e83b170000           CALL 0x0040b900
0040a1c5  83c42c               ADD ESP,0x2c
0040a1c8  5f                   POP EDI
0040a1c9  eb26                 JMP 0x0040a1f1
0040a1cb  8d4508               LEA EAX,[EBP + 0x8]
0040a1ce  8db6dcf94000         LEA ESI,[ESI + 0x40f9dc]
0040a1d4  6a00                 PUSH 0x0
0040a1d6  50                   PUSH EAX
0040a1d7  ff36                 PUSH dword ptr [ESI]
0040a1d9  e882000000           CALL 0x0040a260
0040a1de  59                   POP ECX
0040a1df  50                   PUSH EAX
0040a1e0  ff36                 PUSH dword ptr [ESI]
0040a1e2  6af4                 PUSH -0xc
0040a1e4  ff15a8d04000         CALL dword ptr [0x0040d0a8]
0040a1ea  50                   PUSH EAX
0040a1eb  ff1528d14000         CALL dword ptr [0x0040d128]
0040a1f1  5e                   POP ESI
0040a1f2  c9                   LEAVE
0040a1f3  c3                   RET

; ==== FUNCTION FUN_0040a1f4 entry=0040a1f4 sig=undefined __cdecl FUN_0040a1f4(undefined4 * param_1)
0040a1f4  ff0524fd4000         INC dword ptr [0x0040fd24]
0040a1fa  6800100000           PUSH 0x1000
0040a1ff  e8f2c1ffff           CALL 0x004063f6
0040a204  59                   POP ECX
0040a205  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a209  85c0                 TEST EAX,EAX
0040a20b  894108               MOV dword ptr [ECX + 0x8],EAX
0040a20e  740d                 JZ 0x0040a21d
0040a210  83490c08             OR dword ptr [ECX + 0xc],0x8
0040a214  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
0040a21b  eb11                 JMP 0x0040a22e
0040a21d  83490c04             OR dword ptr [ECX + 0xc],0x4
0040a221  8d4114               LEA EAX,[ECX + 0x14]
0040a224  894108               MOV dword ptr [ECX + 0x8],EAX
0040a227  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
0040a22e  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0040a231  83610400             AND dword ptr [ECX + 0x4],0x0
0040a235  8901                 MOV dword ptr [ECX],EAX
0040a237  c3                   RET

; ==== FUNCTION FUN_0040a238 entry=0040a238 sig=byte __cdecl FUN_0040a238(uint param_1)
0040a238  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a23c  3b05a0024100         CMP EAX,dword ptr [0x004102a0]
0040a242  7203                 JC 0x0040a247
0040a244  33c0                 XOR EAX,EAX
0040a246  c3                   RET
0040a247  8bc8                 MOV ECX,EAX
0040a249  83e01f               AND EAX,0x1f
0040a24c  c1f905               SAR ECX,0x5
0040a24f  8b0c8da0014100       MOV ECX,dword ptr [ECX*0x4 + 0x4101a0]
0040a256  8a44c104             MOV AL,byte ptr [ECX + EAX*0x8 + 0x4]
0040a25a  83e040               AND EAX,0x40
0040a25d  c3                   RET
; undefined 2 bytes at 0040a25e

; ==== FUNCTION _strlen entry=0040a260 sig=size_t __cdecl _strlen(char * _Str)
0040a260  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a264  f7c103000000         TEST ECX,0x3
0040a26a  7414                 JZ 0x0040a280
0040a26c  8a01                 MOV AL,byte ptr [ECX]
0040a26e  41                   INC ECX
0040a26f  84c0                 TEST AL,AL
0040a271  7440                 JZ 0x0040a2b3
0040a273  f7c103000000         TEST ECX,0x3
0040a279  75f1                 JNZ 0x0040a26c
0040a27b  0500000000           ADD EAX,0x0
0040a280  8b01                 MOV EAX,dword ptr [ECX]
0040a282  bafffefe7e           MOV EDX,0x7efefeff
0040a287  03d0                 ADD EDX,EAX
0040a289  83f0ff               XOR EAX,0xffffffff
0040a28c  33c2                 XOR EAX,EDX
0040a28e  83c104               ADD ECX,0x4
0040a291  a900010181           TEST EAX,0x81010100
0040a296  74e8                 JZ 0x0040a280
0040a298  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
0040a29b  84c0                 TEST AL,AL
0040a29d  7432                 JZ 0x0040a2d1
0040a29f  84e4                 TEST AH,AH
0040a2a1  7424                 JZ 0x0040a2c7
0040a2a3  a90000ff00           TEST EAX,0xff0000
0040a2a8  7413                 JZ 0x0040a2bd
0040a2aa  a9000000ff           TEST EAX,0xff000000
0040a2af  7402                 JZ 0x0040a2b3
0040a2b1  ebcd                 JMP 0x0040a280
0040a2b3  8d41ff               LEA EAX,[ECX + -0x1]
0040a2b6  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a2ba  2bc1                 SUB EAX,ECX
0040a2bc  c3                   RET
0040a2bd  8d41fe               LEA EAX,[ECX + -0x2]
0040a2c0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a2c4  2bc1                 SUB EAX,ECX
0040a2c6  c3                   RET
0040a2c7  8d41fd               LEA EAX,[ECX + -0x3]
0040a2ca  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a2ce  2bc1                 SUB EAX,ECX
0040a2d0  c3                   RET
0040a2d1  8d41fc               LEA EAX,[ECX + -0x4]
0040a2d4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a2d8  2bc1                 SUB EAX,ECX
0040a2da  c3                   RET

; ==== FUNCTION FUN_0040a2db entry=0040a2db sig=int __cdecl FUN_0040a2db(LPSTR param_1, WCHAR param_2)
0040a2db  55                   PUSH EBP
0040a2dc  8bec                 MOV EBP,ESP
0040a2de  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a2e1  85c0                 TEST EAX,EAX
0040a2e3  7502                 JNZ 0x0040a2e7
0040a2e5  5d                   POP EBP
0040a2e6  c3                   RET
0040a2e7  833d34fd400000       CMP dword ptr [0x0040fd34],0x0
0040a2ee  7512                 JNZ 0x0040a302
0040a2f0  668b4d0c             MOV CX,word ptr [EBP + 0xc]
0040a2f4  6681f9ff00           CMP CX,0xff
0040a2f9  7739                 JA 0x0040a334
0040a2fb  6a01                 PUSH 0x1
0040a2fd  8808                 MOV byte ptr [EAX],CL
0040a2ff  58                   POP EAX
0040a300  5d                   POP EBP
0040a301  c3                   RET
0040a302  8d4d08               LEA ECX,[EBP + 0x8]
0040a305  83650800             AND dword ptr [EBP + 0x8],0x0
0040a309  51                   PUSH ECX
0040a30a  6a00                 PUSH 0x0
0040a30c  ff35acf74000         PUSH dword ptr [0x0040f7ac]
0040a312  50                   PUSH EAX
0040a313  8d450c               LEA EAX,[EBP + 0xc]
0040a316  6a01                 PUSH 0x1
0040a318  50                   PUSH EAX
0040a319  6820020000           PUSH 0x220
0040a31e  ff3544fd4000         PUSH dword ptr [0x0040fd44]
0040a324  ff1504d14000         CALL dword ptr [0x0040d104]
0040a32a  85c0                 TEST EAX,EAX
0040a32c  7406                 JZ 0x0040a334
0040a32e  837d0800             CMP dword ptr [EBP + 0x8],0x0
0040a332  740d                 JZ 0x0040a341
0040a334  c705c4fc40002a000000 MOV dword ptr [0x0040fcc4],0x2a
0040a33e  83c8ff               OR EAX,0xffffffff
0040a341  5d                   POP EBP
0040a342  c3                   RET
; undefined 13 bytes at 0040a343

; ==== FUNCTION __aulldiv entry=0040a350 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
0040a350  53                   PUSH EBX
0040a351  56                   PUSH ESI
0040a352  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040a356  0bc0                 OR EAX,EAX
0040a358  7518                 JNZ 0x0040a372
0040a35a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040a35e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040a362  33d2                 XOR EDX,EDX
0040a364  f7f1                 DIV ECX
0040a366  8bd8                 MOV EBX,EAX
0040a368  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040a36c  f7f1                 DIV ECX
0040a36e  8bd3                 MOV EDX,EBX
0040a370  eb41                 JMP 0x0040a3b3
0040a372  8bc8                 MOV ECX,EAX
0040a374  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040a378  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040a37c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040a380  d1e9                 SHR ECX,0x1
0040a382  d1db                 RCR EBX,0x1
0040a384  d1ea                 SHR EDX,0x1
0040a386  d1d8                 RCR EAX,0x1
0040a388  0bc9                 OR ECX,ECX
0040a38a  75f4                 JNZ 0x0040a380
0040a38c  f7f3                 DIV EBX
0040a38e  8bf0                 MOV ESI,EAX
0040a390  f7642418             MUL dword ptr [ESP + 0x18]
0040a394  8bc8                 MOV ECX,EAX
0040a396  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040a39a  f7e6                 MUL ESI
0040a39c  03d1                 ADD EDX,ECX
0040a39e  720e                 JC 0x0040a3ae
0040a3a0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
0040a3a4  7708                 JA 0x0040a3ae
0040a3a6  7207                 JC 0x0040a3af
0040a3a8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
0040a3ac  7601                 JBE 0x0040a3af
0040a3ae  4e                   DEC ESI
0040a3af  33d2                 XOR EDX,EDX
0040a3b1  8bc6                 MOV EAX,ESI
0040a3b3  5e                   POP ESI
0040a3b4  5b                   POP EBX
0040a3b5  c21000               RET 0x10
; undefined 8 bytes at 0040a3b8

; ==== FUNCTION __aullrem entry=0040a3c0 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
0040a3c0  53                   PUSH EBX
0040a3c1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040a3c5  0bc0                 OR EAX,EAX
0040a3c7  7518                 JNZ 0x0040a3e1
0040a3c9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040a3cd  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040a3d1  33d2                 XOR EDX,EDX
0040a3d3  f7f1                 DIV ECX
0040a3d5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a3d9  f7f1                 DIV ECX
0040a3db  8bc2                 MOV EAX,EDX
0040a3dd  33d2                 XOR EDX,EDX
0040a3df  eb50                 JMP 0x0040a431
0040a3e1  8bc8                 MOV ECX,EAX
0040a3e3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040a3e7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040a3eb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a3ef  d1e9                 SHR ECX,0x1
0040a3f1  d1db                 RCR EBX,0x1
0040a3f3  d1ea                 SHR EDX,0x1
0040a3f5  d1d8                 RCR EAX,0x1
0040a3f7  0bc9                 OR ECX,ECX
0040a3f9  75f4                 JNZ 0x0040a3ef
0040a3fb  f7f3                 DIV EBX
0040a3fd  8bc8                 MOV ECX,EAX
0040a3ff  f7642414             MUL dword ptr [ESP + 0x14]
0040a403  91                   XCHG EAX,ECX
0040a404  f7642410             MUL dword ptr [ESP + 0x10]
0040a408  03d1                 ADD EDX,ECX
0040a40a  720e                 JC 0x0040a41a
0040a40c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
0040a410  7708                 JA 0x0040a41a
0040a412  720e                 JC 0x0040a422
0040a414  3b442408             CMP EAX,dword ptr [ESP + 0x8]
0040a418  7608                 JBE 0x0040a422
0040a41a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
0040a41e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
0040a422  2b442408             SUB EAX,dword ptr [ESP + 0x8]
0040a426  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
0040a42a  f7da                 NEG EDX
0040a42c  f7d8                 NEG EAX
0040a42e  83da00               SBB EDX,0x0
0040a431  5b                   POP EBX
0040a432  c21000               RET 0x10

; ==== FUNCTION FUN_0040a435 entry=0040a435 sig=int __stdcall FUN_0040a435(void)
0040a435  56                   PUSH ESI
0040a436  57                   PUSH EDI
0040a437  6a03                 PUSH 0x3
0040a439  33ff                 XOR EDI,EDI
0040a43b  5e                   POP ESI
0040a43c  3935e0124100         CMP dword ptr [0x004112e0],ESI
0040a442  7e44                 JLE 0x0040a488
0040a444  a1c0024100           MOV EAX,[0x004102c0]
0040a449  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040a44c  85c0                 TEST EAX,EAX
0040a44e  742f                 JZ 0x0040a47f
0040a450  f6400c83             TEST byte ptr [EAX + 0xc],0x83
0040a454  740d                 JZ 0x0040a463
0040a456  50                   PUSH EAX
0040a457  e856bbffff           CALL 0x00405fb2
0040a45c  83f8ff               CMP EAX,-0x1
0040a45f  59                   POP ECX
0040a460  7401                 JZ 0x0040a463
0040a462  47                   INC EDI
0040a463  83fe14               CMP ESI,0x14
0040a466  7c17                 JL 0x0040a47f
0040a468  a1c0024100           MOV EAX,[0x004102c0]
0040a46d  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
0040a470  e86abeffff           CALL 0x004062df
0040a475  a1c0024100           MOV EAX,[0x004102c0]
0040a47a  59                   POP ECX
0040a47b  8324b000             AND dword ptr [EAX + ESI*0x4],0x0
0040a47f  46                   INC ESI
0040a480  3b35e0124100         CMP ESI,dword ptr [0x004112e0]
0040a486  7cbc                 JL 0x0040a444
0040a488  8bc7                 MOV EAX,EDI
0040a48a  5f                   POP EDI
0040a48b  5e                   POP ESI
0040a48c  c3                   RET

; ==== FUNCTION FUN_0040a48d entry=0040a48d sig=BOOL __cdecl FUN_0040a48d(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
0040a48d  55                   PUSH EBP
0040a48e  8bec                 MOV EBP,ESP
0040a490  6aff                 PUSH -0x1
0040a492  6830d64000           PUSH 0x40d630
0040a497  68909f4000           PUSH 0x409f90
0040a49c  64a100000000         MOV EAX,FS:[0x0]
0040a4a2  50                   PUSH EAX
0040a4a3  64892500000000       MOV dword ptr FS:[0x0],ESP
0040a4aa  83ec18               SUB ESP,0x18
0040a4ad  53                   PUSH EBX
0040a4ae  56                   PUSH ESI
0040a4af  57                   PUSH EDI
0040a4b0  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040a4b3  a174fe4000           MOV EAX,[0x0040fe74]
0040a4b8  33db                 XOR EBX,EBX
0040a4ba  3bc3                 CMP EAX,EBX
0040a4bc  753e                 JNZ 0x0040a4fc
0040a4be  8d45e4               LEA EAX,[EBP + -0x1c]
0040a4c1  50                   PUSH EAX
0040a4c2  6a01                 PUSH 0x1
0040a4c4  5e                   POP ESI
0040a4c5  56                   PUSH ESI
0040a4c6  68acd24000           PUSH 0x40d2ac
0040a4cb  56                   PUSH ESI
0040a4cc  ff1584d04000         CALL dword ptr [0x0040d084]
0040a4d2  85c0                 TEST EAX,EAX
0040a4d4  7404                 JZ 0x0040a4da
0040a4d6  8bc6                 MOV EAX,ESI
0040a4d8  eb1d                 JMP 0x0040a4f7
0040a4da  8d45e4               LEA EAX,[EBP + -0x1c]
0040a4dd  50                   PUSH EAX
0040a4de  56                   PUSH ESI
0040a4df  68a8d24000           PUSH 0x40d2a8
0040a4e4  56                   PUSH ESI
0040a4e5  53                   PUSH EBX
0040a4e6  ff1588d04000         CALL dword ptr [0x0040d088]
0040a4ec  85c0                 TEST EAX,EAX
0040a4ee  0f84ce000000         JZ 0x0040a5c2
0040a4f4  6a02                 PUSH 0x2
0040a4f6  58                   POP EAX
0040a4f7  a374fe4000           MOV [0x0040fe74],EAX
0040a4fc  83f802               CMP EAX,0x2
0040a4ff  7524                 JNZ 0x0040a525
0040a501  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
0040a504  3bc3                 CMP EAX,EBX
0040a506  7505                 JNZ 0x0040a50d
0040a508  a134fd4000           MOV EAX,[0x0040fd34]
0040a50d  ff7514               PUSH dword ptr [EBP + 0x14]
0040a510  ff7510               PUSH dword ptr [EBP + 0x10]
0040a513  ff750c               PUSH dword ptr [EBP + 0xc]
0040a516  ff7508               PUSH dword ptr [EBP + 0x8]
0040a519  50                   PUSH EAX
0040a51a  ff1588d04000         CALL dword ptr [0x0040d088]
0040a520  e99f000000           JMP 0x0040a5c4
0040a525  83f801               CMP EAX,0x1
0040a528  0f8594000000         JNZ 0x0040a5c2
0040a52e  395d18               CMP dword ptr [EBP + 0x18],EBX
0040a531  7508                 JNZ 0x0040a53b
0040a533  a144fd4000           MOV EAX,[0x0040fd44]
0040a538  894518               MOV dword ptr [EBP + 0x18],EAX
0040a53b  53                   PUSH EBX
0040a53c  53                   PUSH EBX
0040a53d  ff7510               PUSH dword ptr [EBP + 0x10]
0040a540  ff750c               PUSH dword ptr [EBP + 0xc]
0040a543  8b4520               MOV EAX,dword ptr [EBP + 0x20]
0040a546  f7d8                 NEG EAX
0040a548  1bc0                 SBB EAX,EAX
0040a54a  83e008               AND EAX,0x8
0040a54d  40                   INC EAX
0040a54e  50                   PUSH EAX
0040a54f  ff7518               PUSH dword ptr [EBP + 0x18]
0040a552  ff1500d14000         CALL dword ptr [0x0040d100]
0040a558  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040a55b  3bc3                 CMP EAX,EBX
0040a55d  7463                 JZ 0x0040a5c2
0040a55f  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040a562  8d3c00               LEA EDI,[EAX + EAX*0x1]
0040a565  8bc7                 MOV EAX,EDI
0040a567  83c003               ADD EAX,0x3
0040a56a  24fc                 AND AL,0xfc
0040a56c  e86f000000           CALL 0x0040a5e0
0040a571  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040a574  8bf4                 MOV ESI,ESP
0040a576  8975dc               MOV dword ptr [EBP + -0x24],ESI
0040a579  57                   PUSH EDI
0040a57a  53                   PUSH EBX
0040a57b  56                   PUSH ESI
0040a57c  e82fddffff           CALL 0x004082b0
0040a581  83c40c               ADD ESP,0xc
0040a584  eb0b                 JMP 0x0040a591

; ==== FUNCTION FUN_0040a586 entry=0040a586 sig=undefined4 __stdcall FUN_0040a586(void)
0040a586  6a01                 PUSH 0x1
0040a588  58                   POP EAX
0040a589  c3                   RET

; ==== FUNCTION FUN_0040a58a entry=0040a58a sig=BOOL __stdcall FUN_0040a58a(void)
0040a58a  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040a58d  33db                 XOR EBX,EBX
0040a58f  33f6                 XOR ESI,ESI
0040a591  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040a595  3bf3                 CMP ESI,EBX
0040a597  7429                 JZ 0x0040a5c2
0040a599  ff75e0               PUSH dword ptr [EBP + -0x20]
0040a59c  56                   PUSH ESI
0040a59d  ff7510               PUSH dword ptr [EBP + 0x10]
0040a5a0  ff750c               PUSH dword ptr [EBP + 0xc]
0040a5a3  6a01                 PUSH 0x1
0040a5a5  ff7518               PUSH dword ptr [EBP + 0x18]
0040a5a8  ff1500d14000         CALL dword ptr [0x0040d100]
0040a5ae  3bc3                 CMP EAX,EBX
0040a5b0  7410                 JZ 0x0040a5c2
0040a5b2  ff7514               PUSH dword ptr [EBP + 0x14]
0040a5b5  50                   PUSH EAX
0040a5b6  56                   PUSH ESI
0040a5b7  ff7508               PUSH dword ptr [EBP + 0x8]
0040a5ba  ff1584d04000         CALL dword ptr [0x0040d084]
0040a5c0  eb02                 JMP 0x0040a5c4
0040a5c2  33c0                 XOR EAX,EAX
0040a5c4  8d65cc               LEA ESP,[EBP + -0x34]
0040a5c7  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040a5ca  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040a5d1  5f                   POP EDI
0040a5d2  5e                   POP ESI
0040a5d3  5b                   POP EBX
0040a5d4  c9                   LEAVE
0040a5d5  c3                   RET
; undefined 10 bytes at 0040a5d6

; ==== FUNCTION FUN_0040a5e0 entry=0040a5e0 sig=undefined __stdcall FUN_0040a5e0(void)
0040a5e0  51                   PUSH ECX
0040a5e1  3d00100000           CMP EAX,0x1000
0040a5e6  8d4c2408             LEA ECX,[ESP + 0x8]
0040a5ea  7214                 JC 0x0040a600
0040a5ec  81e900100000         SUB ECX,0x1000
0040a5f2  2d00100000           SUB EAX,0x1000
0040a5f7  8501                 TEST dword ptr [ECX],EAX
0040a5f9  3d00100000           CMP EAX,0x1000
0040a5fe  73ec                 JNC 0x0040a5ec
0040a600  2bc8                 SUB ECX,EAX
0040a602  8bc4                 MOV EAX,ESP
0040a604  8501                 TEST dword ptr [ECX],EAX
0040a606  8be1                 MOV ESP,ECX
0040a608  8b08                 MOV ECX,dword ptr [EAX]
0040a60a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040a60d  50                   PUSH EAX
0040a60e  c3                   RET

; ==== FUNCTION FUN_0040a60f entry=0040a60f sig=int __stdcall FUN_0040a60f(int * param_1)
0040a60f  56                   PUSH ESI
0040a610  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040a614  8b06                 MOV EAX,dword ptr [ESI]
0040a616  813863736de0         CMP dword ptr [EAX],0xe06d7363
0040a61c  7514                 JNZ 0x0040a632
0040a61e  83781003             CMP dword ptr [EAX + 0x10],0x3
0040a622  750e                 JNZ 0x0040a632
0040a624  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
0040a62b  7505                 JNZ 0x0040a632
0040a62d  e97ad6ffff           JMP 0x00407cac
0040a632  a178fe4000           MOV EAX,[0x0040fe78]
0040a637  85c0                 TEST EAX,EAX
0040a639  7414                 JZ 0x0040a64f
0040a63b  50                   PUSH EAX
0040a63c  e86a000000           CALL 0x0040a6ab
0040a641  85c0                 TEST EAX,EAX
0040a643  59                   POP ECX
0040a644  7409                 JZ 0x0040a64f
0040a646  56                   PUSH ESI
0040a647  ff1578fe4000         CALL dword ptr [0x0040fe78]
0040a64d  eb02                 JMP 0x0040a651
0040a64f  33c0                 XOR EAX,EAX
0040a651  5e                   POP ESI
0040a652  c20400               RET 0x4

; ==== FUNCTION FUN_0040a655 entry=0040a655 sig=undefined __stdcall FUN_0040a655(void)
0040a655  680fa64000           PUSH 0x40a60f
0040a65a  ff1580d04000         CALL dword ptr [0x0040d080]
0040a660  a378fe4000           MOV [0x0040fe78],EAX
0040a665  c3                   RET

; ==== FUNCTION FUN_0040a666 entry=0040a666 sig=undefined __stdcall FUN_0040a666(void)
0040a666  ff3578fe4000         PUSH dword ptr [0x0040fe78]
0040a66c  ff1580d04000         CALL dword ptr [0x0040d080]
0040a672  c3                   RET

; ==== FUNCTION FUN_0040a673 entry=0040a673 sig=bool __cdecl FUN_0040a673(void * param_1, UINT_PTR param_2)
0040a673  56                   PUSH ESI
0040a674  6a01                 PUSH 0x1
0040a676  5e                   POP ESI
0040a677  ff74240c             PUSH dword ptr [ESP + 0xc]
0040a67b  ff74240c             PUSH dword ptr [ESP + 0xc]
0040a67f  ff157cd04000         CALL dword ptr [0x0040d07c]
0040a685  85c0                 TEST EAX,EAX
0040a687  7402                 JZ 0x0040a68b
0040a689  33f6                 XOR ESI,ESI
0040a68b  8bc6                 MOV EAX,ESI
0040a68d  5e                   POP ESI
0040a68e  c3                   RET

; ==== FUNCTION FUN_0040a68f entry=0040a68f sig=bool __cdecl FUN_0040a68f(LPVOID param_1, UINT_PTR param_2)
0040a68f  56                   PUSH ESI
0040a690  6a01                 PUSH 0x1
0040a692  5e                   POP ESI
0040a693  ff74240c             PUSH dword ptr [ESP + 0xc]
0040a697  ff74240c             PUSH dword ptr [ESP + 0xc]
0040a69b  ff154cd14000         CALL dword ptr [0x0040d14c]
0040a6a1  85c0                 TEST EAX,EAX
0040a6a3  7402                 JZ 0x0040a6a7
0040a6a5  33f6                 XOR ESI,ESI
0040a6a7  8bc6                 MOV EAX,ESI
0040a6a9  5e                   POP ESI
0040a6aa  c3                   RET

; ==== FUNCTION FUN_0040a6ab entry=0040a6ab sig=bool __cdecl FUN_0040a6ab(FARPROC param_1)
0040a6ab  56                   PUSH ESI
0040a6ac  6a01                 PUSH 0x1
0040a6ae  5e                   POP ESI
0040a6af  ff742408             PUSH dword ptr [ESP + 0x8]
0040a6b3  ff1578d04000         CALL dword ptr [0x0040d078]
0040a6b9  85c0                 TEST EAX,EAX
0040a6bb  7402                 JZ 0x0040a6bf
0040a6bd  33f6                 XOR ESI,ESI
0040a6bf  8bc6                 MOV EAX,ESI
0040a6c1  5e                   POP ESI
0040a6c2  c3                   RET
; undefined 13 bytes at 0040a6c3

; ==== FUNCTION _strcmp entry=0040a6d0 sig=int __cdecl _strcmp(char * _Str1, char * _Str2)
0040a6d0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a6d4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a6d8  f7c203000000         TEST EDX,0x3
0040a6de  753c                 JNZ 0x0040a71c
0040a6e0  8b02                 MOV EAX,dword ptr [EDX]
0040a6e2  3a01                 CMP AL,byte ptr [ECX]
0040a6e4  752e                 JNZ 0x0040a714
0040a6e6  0ac0                 OR AL,AL
0040a6e8  7426                 JZ 0x0040a710
0040a6ea  3a6101               CMP AH,byte ptr [ECX + 0x1]
0040a6ed  7525                 JNZ 0x0040a714
0040a6ef  0ae4                 OR AH,AH
0040a6f1  741d                 JZ 0x0040a710
0040a6f3  c1e810               SHR EAX,0x10
0040a6f6  3a4102               CMP AL,byte ptr [ECX + 0x2]
0040a6f9  7519                 JNZ 0x0040a714
0040a6fb  0ac0                 OR AL,AL
0040a6fd  7411                 JZ 0x0040a710
0040a6ff  3a6103               CMP AH,byte ptr [ECX + 0x3]
0040a702  7510                 JNZ 0x0040a714
0040a704  83c104               ADD ECX,0x4
0040a707  83c204               ADD EDX,0x4
0040a70a  0ae4                 OR AH,AH
0040a70c  75d2                 JNZ 0x0040a6e0
0040a70e  8bff                 MOV EDI,EDI
0040a710  33c0                 XOR EAX,EAX
0040a712  c3                   RET
; undefined 1 bytes at 0040a713
0040a714  1bc0                 SBB EAX,EAX
0040a716  d1e0                 SHL EAX,0x1
0040a718  40                   INC EAX
0040a719  c3                   RET

; ==== FUNCTION FUN_0040a71a entry=0040a71a sig=int __fastcall FUN_0040a71a(byte * param_1, byte * param_2)
0040a71a  8bff                 MOV EDI,EDI
0040a71c  f7c201000000         TEST EDX,0x1
0040a722  7414                 JZ 0x0040a738
0040a724  8a02                 MOV AL,byte ptr [EDX]
0040a726  42                   INC EDX
0040a727  3a01                 CMP AL,byte ptr [ECX]
0040a729  75e9                 JNZ 0x0040a714
0040a72b  41                   INC ECX
0040a72c  0ac0                 OR AL,AL
0040a72e  74e0                 JZ 0x0040a710
0040a730  f7c202000000         TEST EDX,0x2
0040a736  74a8                 JZ 0x0040a6e0
0040a738  668b02               MOV AX,word ptr [EDX]
0040a73b  83c202               ADD EDX,0x2
0040a73e  3a01                 CMP AL,byte ptr [ECX]
0040a740  75d2                 JNZ 0x0040a714
0040a742  0ac0                 OR AL,AL
0040a744  74ca                 JZ 0x0040a710
0040a746  3a6101               CMP AH,byte ptr [ECX + 0x1]
0040a749  75c9                 JNZ 0x0040a714
0040a74b  0ae4                 OR AH,AH
0040a74d  74c1                 JZ 0x0040a710
0040a74f  83c102               ADD ECX,0x2
0040a752  eb8c                 JMP 0x0040a6e0
; undefined 12 bytes at 0040a754

; ==== FUNCTION FUN_0040a760 entry=0040a760 sig=undefined4 * __cdecl FUN_0040a760(undefined4 * param_1, undefined4 * param_2, uint param_3)
0040a760  55                   PUSH EBP
0040a761  8bec                 MOV EBP,ESP
0040a763  57                   PUSH EDI
0040a764  56                   PUSH ESI
0040a765  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040a768  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040a76b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040a76e  8bc1                 MOV EAX,ECX
0040a770  8bd1                 MOV EDX,ECX
0040a772  03c6                 ADD EAX,ESI
0040a774  3bfe                 CMP EDI,ESI
0040a776  7608                 JBE 0x0040a780
0040a778  3bf8                 CMP EDI,EAX
0040a77a  0f8278010000         JC 0x0040a8f8
0040a780  f7c703000000         TEST EDI,0x3
0040a786  7514                 JNZ 0x0040a79c
0040a788  c1e902               SHR ECX,0x2
0040a78b  83e203               AND EDX,0x3
0040a78e  83f908               CMP ECX,0x8
0040a791  7229                 JC 0x0040a7bc
0040a793  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040a795::switchD:
0040a795  ff2495a8a84000       JMP dword ptr [EDX*0x4 + 0x40a8a8]
0040a79c  8bc7                 MOV EAX,EDI
0040a79e  ba03000000           MOV EDX,0x3
0040a7a3  83e904               SUB ECX,0x4
0040a7a6  720c                 JC 0x0040a7b4
switchD_0040a7b4::default:
0040a7a8  83e003               AND EAX,0x3
0040a7ab  03c8                 ADD ECX,EAX
switchD_0040a7ad::switchD:
0040a7ad  ff2485c0a74000       JMP dword ptr [EAX*0x4 + 0x40a7c0]
switchD_0040a7b4::switchD:
0040a7b4  ff248db8a84000       JMP dword ptr [ECX*0x4 + 0x40a8b8]
compiler_data_0040a7bb:
0040a7bb  db[1] 
switchD_0040a7bc::switchD:
0040a7bc  ff248d3ca84000       JMP dword ptr [ECX*0x4 + 0x40a83c]
; undefined 1 bytes at 0040a7c3
switchD_0040a7ad::switchdataD_0040a7c4:
0040a7c4  addr 0040a7d0
0040a7c8  addr 0040a7fc
0040a7cc  addr 0040a820
switchD_0040a7ad::caseD_1:
0040a7d0  23d1                 AND EDX,ECX
0040a7d2  8a06                 MOV AL,byte ptr [ESI]
0040a7d4  8807                 MOV byte ptr [EDI],AL
0040a7d6  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040a7d9  884701               MOV byte ptr [EDI + 0x1],AL
0040a7dc  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040a7df  c1e902               SHR ECX,0x2
0040a7e2  884702               MOV byte ptr [EDI + 0x2],AL
0040a7e5  83c603               ADD ESI,0x3
0040a7e8  83c703               ADD EDI,0x3
0040a7eb  83f908               CMP ECX,0x8
0040a7ee  72cc                 JC 0x0040a7bc
0040a7f0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040a7f2::switchD:
0040a7f2  ff2495a8a84000       JMP dword ptr [EDX*0x4 + 0x40a8a8]
0040a7f9  8d4900               LEA ECX,[ECX]
switchD_0040a7ad::caseD_2:
0040a7fc  23d1                 AND EDX,ECX
0040a7fe  8a06                 MOV AL,byte ptr [ESI]
0040a800  8807                 MOV byte ptr [EDI],AL
0040a802  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040a805  c1e902               SHR ECX,0x2
0040a808  884701               MOV byte ptr [EDI + 0x1],AL
0040a80b  83c602               ADD ESI,0x2
0040a80e  83c702               ADD EDI,0x2
0040a811  83f908               CMP ECX,0x8
0040a814  72a6                 JC 0x0040a7bc
0040a816  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040a818::switchD:
0040a818  ff2495a8a84000       JMP dword ptr [EDX*0x4 + 0x40a8a8]
compiler_data_0040a81f:
0040a81f  db[1] 
switchD_0040a7ad::caseD_3:
0040a820  23d1                 AND EDX,ECX
0040a822  8a06                 MOV AL,byte ptr [ESI]
0040a824  8807                 MOV byte ptr [EDI],AL
0040a826  46                   INC ESI
0040a827  c1e902               SHR ECX,0x2
0040a82a  47                   INC EDI
0040a82b  83f908               CMP ECX,0x8
0040a82e  728c                 JC 0x0040a7bc
0040a830  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040a832::switchD:
0040a832  ff2495a8a84000       JMP dword ptr [EDX*0x4 + 0x40a8a8]
compiler_data_0040a839:
0040a839  db[3] 
switchD_0040a7bc::switchdataD_0040a83c:
0040a83c  addr 0040a89f
0040a840  addr 0040a88c
0040a844  addr 0040a884
0040a848  addr 0040a87c
0040a84c  addr 0040a874
0040a850  addr 0040a86c
0040a854  addr 0040a864
0040a858  addr 0040a85c
switchD_0040a7bc::caseD_7:
0040a85c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
0040a860  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_0040a7bc::caseD_6:
0040a864  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
0040a868  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_0040a7bc::caseD_5:
0040a86c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
0040a870  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_0040a7bc::caseD_4:
0040a874  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
0040a878  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_0040a7bc::caseD_3:
0040a87c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
0040a880  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_0040a7bc::caseD_2:
0040a884  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
0040a888  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_0040a7bc::caseD_1:
0040a88c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
0040a890  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
0040a894  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040a89b  03f0                 ADD ESI,EAX
0040a89d  03f8                 ADD EDI,EAX
switchD_0040a7bc::caseD_0:
0040a89f  ff2495a8a84000       JMP dword ptr [EDX*0x4 + 0x40a8a8]
compiler_data_0040a8a6:
0040a8a6  db[2] 
switchD_0040a795::switchdataD_0040a8a8:
0040a8a8  addr 0040a8b8
0040a8ac  addr 0040a8c0
0040a8b0  addr 0040a8cc
0040a8b4  addr 0040a8e0
switchD_0040a795::caseD_0:
0040a8b8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a8bb  5e                   POP ESI
0040a8bc  5f                   POP EDI
0040a8bd  c9                   LEAVE
0040a8be  c3                   RET
compiler_data_0040a8bf:
0040a8bf  db[1] 
switchD_0040a795::caseD_1:
0040a8c0  8a06                 MOV AL,byte ptr [ESI]
0040a8c2  8807                 MOV byte ptr [EDI],AL
0040a8c4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a8c7  5e                   POP ESI
0040a8c8  5f                   POP EDI
0040a8c9  c9                   LEAVE
0040a8ca  c3                   RET
compiler_data_0040a8cb:
0040a8cb  db[1] 
switchD_0040a795::caseD_2:
0040a8cc  8a06                 MOV AL,byte ptr [ESI]
0040a8ce  8807                 MOV byte ptr [EDI],AL
0040a8d0  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040a8d3  884701               MOV byte ptr [EDI + 0x1],AL
0040a8d6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a8d9  5e                   POP ESI
0040a8da  5f                   POP EDI
0040a8db  c9                   LEAVE
0040a8dc  c3                   RET
0040a8dd  8d4900               LEA ECX,[ECX]
switchD_0040a795::caseD_3:
0040a8e0  8a06                 MOV AL,byte ptr [ESI]
0040a8e2  8807                 MOV byte ptr [EDI],AL
0040a8e4  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040a8e7  884701               MOV byte ptr [EDI + 0x1],AL
0040a8ea  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040a8ed  884702               MOV byte ptr [EDI + 0x2],AL
0040a8f0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a8f3  5e                   POP ESI
0040a8f4  5f                   POP EDI
0040a8f5  c9                   LEAVE
0040a8f6  c3                   RET
compiler_data_0040a8f7:
0040a8f7  db[1] 
0040a8f8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040a8fc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
0040a900  f7c703000000         TEST EDI,0x3
0040a906  7524                 JNZ 0x0040a92c
0040a908  c1e902               SHR ECX,0x2
0040a90b  83e203               AND EDX,0x3
0040a90e  83f908               CMP ECX,0x8
0040a911  720d                 JC 0x0040a920
0040a913  fd                   STD
0040a914  f3a5                 MOVSD.REP ES:EDI,ESI
0040a916  fc                   CLD
switchD_0040a917::switchD:
0040a917  ff249540aa4000       JMP dword ptr [EDX*0x4 + 0x40aa40]
0040a91e  8bff                 MOV EDI,EDI
0040a920  f7d9                 NEG ECX
switchD_0040a922::switchD:
0040a922  ff248df0a94000       JMP dword ptr [ECX*0x4 + 0x40a9f0]
0040a929  8d4900               LEA ECX,[ECX]
0040a92c  8bc7                 MOV EAX,EDI
0040a92e  ba03000000           MOV EDX,0x3
0040a933  83f904               CMP ECX,0x4
0040a936  720c                 JC 0x0040a944
switchD_0040a944::default:
0040a938  83e003               AND EAX,0x3
0040a93b  2bc8                 SUB ECX,EAX
switchD_0040a93d::switchD:
0040a93d  ff248548a94000       JMP dword ptr [EAX*0x4 + 0x40a948]
switchD_0040a944::switchD:
0040a944  ff248d40aa4000       JMP dword ptr [ECX*0x4 + 0x40aa40]
; undefined 1 bytes at 0040a94b
switchD_0040a93d::switchdataD_0040a94c:
0040a94c  addr 0040a958
0040a950  addr 0040a978
0040a954  addr 0040a9a0
switchD_0040a93d::caseD_1:
0040a958  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040a95b  23d1                 AND EDX,ECX
0040a95d  884703               MOV byte ptr [EDI + 0x3],AL
0040a960  4e                   DEC ESI
0040a961  c1e902               SHR ECX,0x2
0040a964  4f                   DEC EDI
0040a965  83f908               CMP ECX,0x8
0040a968  72b6                 JC 0x0040a920
0040a96a  fd                   STD
0040a96b  f3a5                 MOVSD.REP ES:EDI,ESI
0040a96d  fc                   CLD
switchD_0040a96e::switchD:
0040a96e  ff249540aa4000       JMP dword ptr [EDX*0x4 + 0x40aa40]
0040a975  8d4900               LEA ECX,[ECX]
switchD_0040a93d::caseD_2:
0040a978  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040a97b  23d1                 AND EDX,ECX
0040a97d  884703               MOV byte ptr [EDI + 0x3],AL
0040a980  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040a983  c1e902               SHR ECX,0x2
0040a986  884702               MOV byte ptr [EDI + 0x2],AL
0040a989  83ee02               SUB ESI,0x2
0040a98c  83ef02               SUB EDI,0x2
0040a98f  83f908               CMP ECX,0x8
0040a992  728c                 JC 0x0040a920
0040a994  fd                   STD
0040a995  f3a5                 MOVSD.REP ES:EDI,ESI
0040a997  fc                   CLD
switchD_0040a998::switchD:
0040a998  ff249540aa4000       JMP dword ptr [EDX*0x4 + 0x40aa40]
compiler_data_0040a99f:
0040a99f  db[1] 
switchD_0040a93d::caseD_3:
0040a9a0  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040a9a3  23d1                 AND EDX,ECX
0040a9a5  884703               MOV byte ptr [EDI + 0x3],AL
0040a9a8  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040a9ab  884702               MOV byte ptr [EDI + 0x2],AL
0040a9ae  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040a9b1  c1e902               SHR ECX,0x2
0040a9b4  884701               MOV byte ptr [EDI + 0x1],AL
0040a9b7  83ee03               SUB ESI,0x3
0040a9ba  83ef03               SUB EDI,0x3
0040a9bd  83f908               CMP ECX,0x8
0040a9c0  0f825affffff         JC 0x0040a920
0040a9c6  fd                   STD
0040a9c7  f3a5                 MOVSD.REP ES:EDI,ESI
0040a9c9  fc                   CLD
switchD_0040a9ca::switchD:
0040a9ca  ff249540aa4000       JMP dword ptr [EDX*0x4 + 0x40aa40]
compiler_data_0040a9d1:
0040a9d1  db[3] 
switchD_0040a922::switchdataD_0040a9d4:
0040a9d4  addr 0040a9f4
0040a9d8  addr 0040a9fc
0040a9dc  addr 0040aa04
0040a9e0  addr 0040aa0c
0040a9e4  addr 0040aa14
0040a9e8  addr 0040aa1c
0040a9ec  addr 0040aa24
0040a9f0  addr 0040aa37
switchD_0040a922::caseD_7:
0040a9f4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
0040a9f8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_0040a922::caseD_6:
0040a9fc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
0040aa00  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_0040a922::caseD_5:
0040aa04  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
0040aa08  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_0040a922::caseD_4:
0040aa0c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
0040aa10  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_0040a922::caseD_3:
0040aa14  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
0040aa18  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_0040a922::caseD_2:
0040aa1c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
0040aa20  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_0040a922::caseD_1:
0040aa24  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
0040aa28  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040aa2c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040aa33  03f0                 ADD ESI,EAX
0040aa35  03f8                 ADD EDI,EAX
switchD_0040a922::caseD_0:
0040aa37  ff249540aa4000       JMP dword ptr [EDX*0x4 + 0x40aa40]
compiler_data_0040aa3e:
0040aa3e  db[2] 
switchD_0040a917::switchdataD_0040aa40:
0040aa40  addr 0040aa50
0040aa44  addr 0040aa58
0040aa48  addr 0040aa68
0040aa4c  addr 0040aa7c
switchD_0040a917::caseD_0:
0040aa50  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040aa53  5e                   POP ESI
0040aa54  5f                   POP EDI
0040aa55  c9                   LEAVE
0040aa56  c3                   RET
compiler_data_0040aa57:
0040aa57  db[1] 
switchD_0040a917::caseD_1:
0040aa58  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040aa5b  884703               MOV byte ptr [EDI + 0x3],AL
0040aa5e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040aa61  5e                   POP ESI
0040aa62  5f                   POP EDI
0040aa63  c9                   LEAVE
0040aa64  c3                   RET
0040aa65  8d4900               LEA ECX,[ECX]
switchD_0040a917::caseD_2:
0040aa68  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040aa6b  884703               MOV byte ptr [EDI + 0x3],AL
0040aa6e  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040aa71  884702               MOV byte ptr [EDI + 0x2],AL
0040aa74  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040aa77  5e                   POP ESI
0040aa78  5f                   POP EDI
0040aa79  c9                   LEAVE
0040aa7a  c3                   RET
compiler_data_0040aa7b:
0040aa7b  db[1] 
switchD_0040a917::caseD_3:
0040aa7c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040aa7f  884703               MOV byte ptr [EDI + 0x3],AL
0040aa82  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040aa85  884702               MOV byte ptr [EDI + 0x2],AL
0040aa88  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040aa8b  884701               MOV byte ptr [EDI + 0x1],AL
0040aa8e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040aa91  5e                   POP ESI
0040aa92  5f                   POP EDI
0040aa93  c9                   LEAVE
0040aa94  c3                   RET

; ==== FUNCTION FUN_0040aa95 entry=0040aa95 sig=undefined __stdcall FUN_0040aa95(void)
0040aa95  6a0a                 PUSH 0xa
0040aa97  e805f6ffff           CALL 0x0040a0a1
0040aa9c  6a16                 PUSH 0x16
0040aa9e  e8f40f0000           CALL 0x0040ba97
0040aaa3  59                   POP ECX
0040aaa4  59                   POP ECX
0040aaa5  6a03                 PUSH 0x3
0040aaa7  e8f0b3ffff           CALL 0x00405e9c

; ==== FUNCTION FUN_0040aaac entry=0040aaac sig=int __stdcall FUN_0040aaac(void)
0040aaac  53                   PUSH EBX
0040aaad  56                   PUSH ESI
0040aaae  57                   PUSH EDI
0040aaaf  83cbff               OR EBX,0xffffffff
0040aab2  33ff                 XOR EDI,EDI
0040aab4  33f6                 XOR ESI,ESI
0040aab6  b9a0014100           MOV ECX,0x4101a0
0040aabb  8b01                 MOV EAX,dword ptr [ECX]
0040aabd  85c0                 TEST EAX,EAX
0040aabf  7437                 JZ 0x0040aaf8
0040aac1  8d9000010000         LEA EDX,[EAX + 0x100]
0040aac7  3bc2                 CMP EAX,EDX
0040aac9  731c                 JNC 0x0040aae7
0040aacb  f6400401             TEST byte ptr [EAX + 0x4],0x1
0040aacf  7405                 JZ 0x0040aad6
0040aad1  83c008               ADD EAX,0x8
0040aad4  ebf1                 JMP 0x0040aac7
0040aad6  8308ff               OR dword ptr [EAX],0xffffffff
0040aad9  2b01                 SUB EAX,dword ptr [ECX]
0040aadb  c1f803               SAR EAX,0x3
0040aade  03c6                 ADD EAX,ESI
0040aae0  8bd8                 MOV EBX,EAX
0040aae2  83fbff               CMP EBX,-0x1
0040aae5  7554                 JNZ 0x0040ab3b
0040aae7  83c104               ADD ECX,0x4
0040aaea  47                   INC EDI
0040aaeb  83c620               ADD ESI,0x20
0040aaee  81f9a0024100         CMP ECX,0x4102a0
0040aaf4  7cc5                 JL 0x0040aabb
0040aaf6  eb43                 JMP 0x0040ab3b
0040aaf8  be00010000           MOV ESI,0x100
0040aafd  56                   PUSH ESI
0040aafe  e8f3b8ffff           CALL 0x004063f6
0040ab03  85c0                 TEST EAX,EAX
0040ab05  59                   POP ECX
0040ab06  7433                 JZ 0x0040ab3b
0040ab08  8305a002410020       ADD dword ptr [0x004102a0],0x20
0040ab0f  8d0cbda0014100       LEA ECX,[EDI*0x4 + 0x4101a0]
0040ab16  8d9000010000         LEA EDX,[EAX + 0x100]
0040ab1c  8901                 MOV dword ptr [ECX],EAX
0040ab1e  3bc2                 CMP EAX,EDX
0040ab20  7314                 JNC 0x0040ab36
0040ab22  80600400             AND byte ptr [EAX + 0x4],0x0
0040ab26  8308ff               OR dword ptr [EAX],0xffffffff
0040ab29  c640050a             MOV byte ptr [EAX + 0x5],0xa
0040ab2d  8b11                 MOV EDX,dword ptr [ECX]
0040ab2f  83c008               ADD EAX,0x8
0040ab32  03d6                 ADD EDX,ESI
0040ab34  ebe8                 JMP 0x0040ab1e
0040ab36  c1e705               SHL EDI,0x5
0040ab39  8bdf                 MOV EBX,EDI
0040ab3b  5f                   POP EDI
0040ab3c  8bc3                 MOV EAX,EBX
0040ab3e  5e                   POP ESI
0040ab3f  5b                   POP EBX
0040ab40  c3                   RET

; ==== FUNCTION FUN_0040ab41 entry=0040ab41 sig=undefined4 __cdecl FUN_0040ab41(uint param_1, HANDLE param_2)
0040ab41  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040ab45  56                   PUSH ESI
0040ab46  3b05a0024100         CMP EAX,dword ptr [0x004102a0]
0040ab4c  57                   PUSH EDI
0040ab4d  7352                 JNC 0x0040aba1
0040ab4f  8bc8                 MOV ECX,EAX
0040ab51  8bf0                 MOV ESI,EAX
0040ab53  c1f905               SAR ECX,0x5
0040ab56  83e61f               AND ESI,0x1f
0040ab59  8d3c8da0014100       LEA EDI,[ECX*0x4 + 0x4101a0]
0040ab60  c1e603               SHL ESI,0x3
0040ab63  8b0f                 MOV ECX,dword ptr [EDI]
0040ab65  833c31ff             CMP dword ptr [ECX + ESI*0x1],-0x1
0040ab69  7536                 JNZ 0x0040aba1
0040ab6b  833d14f3400001       CMP dword ptr [0x0040f314],0x1
0040ab72  53                   PUSH EBX
0040ab73  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040ab77  751e                 JNZ 0x0040ab97
0040ab79  83e800               SUB EAX,0x0
0040ab7c  7410                 JZ 0x0040ab8e
0040ab7e  48                   DEC EAX
0040ab7f  7408                 JZ 0x0040ab89
0040ab81  48                   DEC EAX
0040ab82  7513                 JNZ 0x0040ab97
0040ab84  53                   PUSH EBX
0040ab85  6af4                 PUSH -0xc
0040ab87  eb08                 JMP 0x0040ab91
0040ab89  53                   PUSH EBX
0040ab8a  6af5                 PUSH -0xb
0040ab8c  eb03                 JMP 0x0040ab91
0040ab8e  53                   PUSH EBX
0040ab8f  6af6                 PUSH -0xa
0040ab91  ff1574d04000         CALL dword ptr [0x0040d074]
0040ab97  8b07                 MOV EAX,dword ptr [EDI]
0040ab99  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
0040ab9c  33c0                 XOR EAX,EAX
0040ab9e  5b                   POP EBX
0040ab9f  eb14                 JMP 0x0040abb5
0040aba1  8325c8fc400000       AND dword ptr [0x0040fcc8],0x0
0040aba8  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
0040abb2  83c8ff               OR EAX,0xffffffff
0040abb5  5f                   POP EDI
0040abb6  5e                   POP ESI
0040abb7  c3                   RET

; ==== FUNCTION FUN_0040abb8 entry=0040abb8 sig=undefined4 __cdecl FUN_0040abb8(uint param_1)
0040abb8  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040abbc  56                   PUSH ESI
0040abbd  3b0da0024100         CMP ECX,dword ptr [0x004102a0]
0040abc3  57                   PUSH EDI
0040abc4  7355                 JNC 0x0040ac1b
0040abc6  8bc1                 MOV EAX,ECX
0040abc8  8bf1                 MOV ESI,ECX
0040abca  c1f805               SAR EAX,0x5
0040abcd  83e61f               AND ESI,0x1f
0040abd0  8d3c85a0014100       LEA EDI,[EAX*0x4 + 0x4101a0]
0040abd7  c1e603               SHL ESI,0x3
0040abda  8b07                 MOV EAX,dword ptr [EDI]
0040abdc  03c6                 ADD EAX,ESI
0040abde  f6400401             TEST byte ptr [EAX + 0x4],0x1
0040abe2  7437                 JZ 0x0040ac1b
0040abe4  8338ff               CMP dword ptr [EAX],-0x1
0040abe7  7432                 JZ 0x0040ac1b
0040abe9  833d14f3400001       CMP dword ptr [0x0040f314],0x1
0040abf0  751f                 JNZ 0x0040ac11
0040abf2  33c0                 XOR EAX,EAX
0040abf4  2bc8                 SUB ECX,EAX
0040abf6  7410                 JZ 0x0040ac08
0040abf8  49                   DEC ECX
0040abf9  7408                 JZ 0x0040ac03
0040abfb  49                   DEC ECX
0040abfc  7513                 JNZ 0x0040ac11
0040abfe  50                   PUSH EAX
0040abff  6af4                 PUSH -0xc
0040ac01  eb08                 JMP 0x0040ac0b
0040ac03  50                   PUSH EAX
0040ac04  6af5                 PUSH -0xb
0040ac06  eb03                 JMP 0x0040ac0b
0040ac08  50                   PUSH EAX
0040ac09  6af6                 PUSH -0xa
0040ac0b  ff1574d04000         CALL dword ptr [0x0040d074]
0040ac11  8b07                 MOV EAX,dword ptr [EDI]
0040ac13  830c30ff             OR dword ptr [EAX + ESI*0x1],0xffffffff
0040ac17  33c0                 XOR EAX,EAX
0040ac19  eb14                 JMP 0x0040ac2f
0040ac1b  8325c8fc400000       AND dword ptr [0x0040fcc8],0x0
0040ac22  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
0040ac2c  83c8ff               OR EAX,0xffffffff
0040ac2f  5f                   POP EDI
0040ac30  5e                   POP ESI
0040ac31  c3                   RET

; ==== FUNCTION FUN_0040ac32 entry=0040ac32 sig=undefined4 __cdecl FUN_0040ac32(uint param_1)
0040ac32  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040ac36  3b05a0024100         CMP EAX,dword ptr [0x004102a0]
0040ac3c  731c                 JNC 0x0040ac5a
0040ac3e  8bc8                 MOV ECX,EAX
0040ac40  83e01f               AND EAX,0x1f
0040ac43  c1f905               SAR ECX,0x5
0040ac46  8b0c8da0014100       MOV ECX,dword ptr [ECX*0x4 + 0x4101a0]
0040ac4d  f644c10401           TEST byte ptr [ECX + EAX*0x8 + 0x4],0x1
0040ac52  8d04c1               LEA EAX,[ECX + EAX*0x8]
0040ac55  7403                 JZ 0x0040ac5a
0040ac57  8b00                 MOV EAX,dword ptr [EAX]
0040ac59  c3                   RET
0040ac5a  8325c8fc400000       AND dword ptr [0x0040fcc8],0x0
0040ac61  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
0040ac6b  83c8ff               OR EAX,0xffffffff
0040ac6e  c3                   RET

; ==== FUNCTION FUN_0040ac6f entry=0040ac6f sig=undefined4 __cdecl FUN_0040ac6f(uint param_1)
0040ac6f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040ac73  3b05a0024100         CMP EAX,dword ptr [0x004102a0]
0040ac79  733d                 JNC 0x0040acb8
0040ac7b  8bc8                 MOV ECX,EAX
0040ac7d  8bd0                 MOV EDX,EAX
0040ac7f  c1f905               SAR ECX,0x5
0040ac82  83e21f               AND EDX,0x1f
0040ac85  8b0c8da0014100       MOV ECX,dword ptr [ECX*0x4 + 0x4101a0]
0040ac8c  f644d10401           TEST byte ptr [ECX + EDX*0x8 + 0x4],0x1
0040ac91  7425                 JZ 0x0040acb8
0040ac93  50                   PUSH EAX
0040ac94  e899ffffff           CALL 0x0040ac32
0040ac99  59                   POP ECX
0040ac9a  50                   PUSH EAX
0040ac9b  ff1570d04000         CALL dword ptr [0x0040d070]
0040aca1  85c0                 TEST EAX,EAX
0040aca3  7508                 JNZ 0x0040acad
0040aca5  ff15b8d04000         CALL dword ptr [0x0040d0b8]
0040acab  eb02                 JMP 0x0040acaf
0040acad  33c0                 XOR EAX,EAX
0040acaf  85c0                 TEST EAX,EAX
0040acb1  7412                 JZ 0x0040acc5
0040acb3  a3c8fc4000           MOV [0x0040fcc8],EAX
0040acb8  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
0040acc2  83c8ff               OR EAX,0xffffffff
0040acc5  c3                   RET

; ==== FUNCTION FUN_0040acc6 entry=0040acc6 sig=uint __cdecl FUN_0040acc6(LPCSTR param_1, uint param_2, uint param_3, uint param_4)
0040acc6  55                   PUSH EBP
0040acc7  8bec                 MOV EBP,ESP
0040acc9  83ec1c               SUB ESP,0x1c
0040accc  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040accf  53                   PUSH EBX
0040acd0  33db                 XOR EBX,EBX
0040acd2  56                   PUSH ESI
0040acd3  f6c180               TEST CL,0x80
0040acd6  57                   PUSH EDI
0040acd7  c745e40c000000       MOV dword ptr [EBP + -0x1c],0xc
0040acde  895de8               MOV dword ptr [EBP + -0x18],EBX
0040ace1  7409                 JZ 0x0040acec
0040ace3  895dec               MOV dword ptr [EBP + -0x14],EBX
0040ace6  c645ff10             MOV byte ptr [EBP + -0x1],0x10
0040acea  eb0b                 JMP 0x0040acf7
0040acec  8065ff00             AND byte ptr [EBP + -0x1],0x0
0040acf0  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
0040acf7  b800800000           MOV EAX,0x8000
0040acfc  85c8                 TEST EAX,ECX
0040acfe  7511                 JNZ 0x0040ad11
0040ad00  f6c540               TEST CH,0x40
0040ad03  7508                 JNZ 0x0040ad0d
0040ad05  390560ff4000         CMP dword ptr [0x0040ff60],EAX
0040ad0b  7404                 JZ 0x0040ad11
0040ad0d  804dff80             OR byte ptr [EBP + -0x1],0x80
0040ad11  6a03                 PUSH 0x3
0040ad13  8bc1                 MOV EAX,ECX
0040ad15  5e                   POP ESI
0040ad16  23c6                 AND EAX,ESI
0040ad18  2bc3                 SUB EAX,EBX
0040ad1a  742d                 JZ 0x0040ad49
0040ad1c  48                   DEC EAX
0040ad1d  7421                 JZ 0x0040ad40
0040ad1f  48                   DEC EAX
0040ad20  7415                 JZ 0x0040ad37
0040ad22  c705c4fc400016000000 MOV dword ptr [0x0040fcc4],0x16
0040ad2c  891dc8fc4000         MOV dword ptr [0x0040fcc8],EBX
0040ad32  e925020000           JMP 0x0040af5c
0040ad37  c745f4000000c0       MOV dword ptr [EBP + -0xc],0xc0000000
0040ad3e  eb10                 JMP 0x0040ad50
0040ad40  c745f400000040       MOV dword ptr [EBP + -0xc],0x40000000
0040ad47  eb07                 JMP 0x0040ad50
0040ad49  c745f400000080       MOV dword ptr [EBP + -0xc],0x80000000
0040ad50  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040ad53  83f810               CMP EAX,0x10
0040ad56  7426                 JZ 0x0040ad7e
0040ad58  83f820               CMP EAX,0x20
0040ad5b  7418                 JZ 0x0040ad75
0040ad5d  83f830               CMP EAX,0x30
0040ad60  740a                 JZ 0x0040ad6c
0040ad62  83f840               CMP EAX,0x40
0040ad65  75bb                 JNZ 0x0040ad22
0040ad67  8975f0               MOV dword ptr [EBP + -0x10],ESI
0040ad6a  eb15                 JMP 0x0040ad81
0040ad6c  c745f002000000       MOV dword ptr [EBP + -0x10],0x2
0040ad73  eb0c                 JMP 0x0040ad81
0040ad75  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
0040ad7c  eb03                 JMP 0x0040ad81
0040ad7e  895df0               MOV dword ptr [EBP + -0x10],EBX
0040ad81  ba00070000           MOV EDX,0x700
0040ad86  b800040000           MOV EAX,0x400
0040ad8b  23ca                 AND ECX,EDX
0040ad8d  bf00010000           MOV EDI,0x100
0040ad92  3bc8                 CMP ECX,EAX
0040ad94  7f35                 JG 0x0040adcb
0040ad96  742e                 JZ 0x0040adc6
0040ad98  3bcb                 CMP ECX,EBX
0040ad9a  742a                 JZ 0x0040adc6
0040ad9c  3bcf                 CMP ECX,EDI
0040ad9e  741d                 JZ 0x0040adbd
0040ada0  81f900020000         CMP ECX,0x200
0040ada6  743c                 JZ 0x0040ade4
0040ada8  81f900030000         CMP ECX,0x300
0040adae  0f856effffff         JNZ 0x0040ad22
0040adb4  c745f802000000       MOV dword ptr [EBP + -0x8],0x2
0040adbb  eb37                 JMP 0x0040adf4
0040adbd  c745f804000000       MOV dword ptr [EBP + -0x8],0x4
0040adc4  eb2e                 JMP 0x0040adf4
0040adc6  8975f8               MOV dword ptr [EBP + -0x8],ESI
0040adc9  eb29                 JMP 0x0040adf4
0040adcb  81f900050000         CMP ECX,0x500
0040add1  741a                 JZ 0x0040aded
0040add3  81f900060000         CMP ECX,0x600
0040add9  7409                 JZ 0x0040ade4
0040addb  3bca                 CMP ECX,EDX
0040addd  740e                 JZ 0x0040aded
0040addf  e93effffff           JMP 0x0040ad22
0040ade4  c745f805000000       MOV dword ptr [EBP + -0x8],0x5
0040adeb  eb07                 JMP 0x0040adf4
0040aded  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
0040adf4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040adf7  be80000000           MOV ESI,0x80
0040adfc  85c7                 TEST EDI,EAX
0040adfe  7413                 JZ 0x0040ae13
0040ae00  8b0dccfc4000         MOV ECX,dword ptr [0x0040fccc]
0040ae06  f7d1                 NOT ECX
0040ae08  234d14               AND ECX,dword ptr [EBP + 0x14]
0040ae0b  f6c180               TEST CL,0x80
0040ae0e  7503                 JNZ 0x0040ae13
0040ae10  6a01                 PUSH 0x1
0040ae12  5e                   POP ESI
0040ae13  a840                 TEST AL,0x40
0040ae15  740a                 JZ 0x0040ae21
0040ae17  81ce00000004         OR ESI,0x4000000
0040ae1d  804df601             OR byte ptr [EBP + -0xa],0x1
0040ae21  f6c410               TEST AH,0x10
0040ae24  7402                 JZ 0x0040ae28
0040ae26  0bf7                 OR ESI,EDI
0040ae28  a820                 TEST AL,0x20
0040ae2a  7408                 JZ 0x0040ae34
0040ae2c  81ce00000008         OR ESI,0x8000000
0040ae32  eb0a                 JMP 0x0040ae3e
0040ae34  a810                 TEST AL,0x10
0040ae36  7406                 JZ 0x0040ae3e
0040ae38  81ce00000010         OR ESI,0x10000000
0040ae3e  e869fcffff           CALL 0x0040aaac
0040ae43  8bd8                 MOV EBX,EAX
0040ae45  83cfff               OR EDI,0xffffffff
0040ae48  3bdf                 CMP EBX,EDI
0040ae4a  7513                 JNZ 0x0040ae5f
0040ae4c  8325c8fc400000       AND dword ptr [0x0040fcc8],0x0
0040ae53  c705c4fc400018000000 MOV dword ptr [0x0040fcc4],0x18
0040ae5d  eb3e                 JMP 0x0040ae9d
0040ae5f  6a00                 PUSH 0x0
0040ae61  56                   PUSH ESI
0040ae62  ff75f8               PUSH dword ptr [EBP + -0x8]
0040ae65  8d45e4               LEA EAX,[EBP + -0x1c]
0040ae68  50                   PUSH EAX
0040ae69  ff75f0               PUSH dword ptr [EBP + -0x10]
0040ae6c  ff75f4               PUSH dword ptr [EBP + -0xc]
0040ae6f  ff7508               PUSH dword ptr [EBP + 0x8]
0040ae72  ff156cd04000         CALL dword ptr [0x0040d06c]
0040ae78  8bf0                 MOV ESI,EAX
0040ae7a  3bf7                 CMP ESI,EDI
0040ae7c  7412                 JZ 0x0040ae90
0040ae7e  56                   PUSH ESI
0040ae7f  ff15a4d04000         CALL dword ptr [0x0040d0a4]
0040ae85  85c0                 TEST EAX,EAX
0040ae87  751b                 JNZ 0x0040aea4
0040ae89  56                   PUSH ESI
0040ae8a  ff1538d14000         CALL dword ptr [0x0040d138]
0040ae90  ff15b8d04000         CALL dword ptr [0x0040d0b8]
0040ae96  50                   PUSH EAX
0040ae97  e8bcceffff           CALL 0x00407d58
0040ae9c  59                   POP ECX
0040ae9d  8bc7                 MOV EAX,EDI
0040ae9f  e9d6000000           JMP 0x0040af7a
0040aea4  83f802               CMP EAX,0x2
0040aea7  7506                 JNZ 0x0040aeaf
0040aea9  804dff40             OR byte ptr [EBP + -0x1],0x40
0040aead  eb09                 JMP 0x0040aeb8
0040aeaf  83f803               CMP EAX,0x3
0040aeb2  7504                 JNZ 0x0040aeb8
0040aeb4  804dff08             OR byte ptr [EBP + -0x1],0x8
0040aeb8  56                   PUSH ESI
0040aeb9  53                   PUSH EBX
0040aeba  e882fcffff           CALL 0x0040ab41
0040aebf  59                   POP ECX
0040aec0  8a45ff               MOV AL,byte ptr [EBP + -0x1]
0040aec3  59                   POP ECX
0040aec4  8bf3                 MOV ESI,EBX
0040aec6  8bcb                 MOV ECX,EBX
0040aec8  0c01                 OR AL,0x1
0040aeca  c1f905               SAR ECX,0x5
0040aecd  83e61f               AND ESI,0x1f
0040aed0  88450b               MOV byte ptr [EBP + 0xb],AL
0040aed3  8d3c8da0014100       LEA EDI,[ECX*0x4 + 0x4101a0]
0040aeda  c1e603               SHL ESI,0x3
0040aedd  8b0f                 MOV ECX,dword ptr [EDI]
0040aedf  80650b48             AND byte ptr [EBP + 0xb],0x48
0040aee3  88443104             MOV byte ptr [ECX + ESI*0x1 + 0x4],AL
0040aee7  7578                 JNZ 0x0040af61
0040aee9  a880                 TEST AL,0x80
0040aeeb  7474                 JZ 0x0040af61
0040aeed  f6450c02             TEST byte ptr [EBP + 0xc],0x2
0040aef1  746e                 JZ 0x0040af61
0040aef3  6a02                 PUSH 0x2
0040aef5  6aff                 PUSH -0x1
0040aef7  53                   PUSH EBX
0040aef8  e87ee6ffff           CALL 0x0040957b
0040aefd  83c40c               ADD ESP,0xc
0040af00  83f8ff               CMP EAX,-0x1
0040af03  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040af06  750e                 JNZ 0x0040af16
0040af08  813dc8fc400083000000 CMP dword ptr [0x0040fcc8],0x83
0040af12  744d                 JZ 0x0040af61
0040af14  eb3f                 JMP 0x0040af55
0040af16  80651300             AND byte ptr [EBP + 0x13],0x0
0040af1a  8d4513               LEA EAX,[EBP + 0x13]
0040af1d  6a01                 PUSH 0x1
0040af1f  50                   PUSH EAX
0040af20  53                   PUSH EBX
0040af21  e85fe4ffff           CALL 0x00409385
0040af26  83c40c               ADD ESP,0xc
0040af29  85c0                 TEST EAX,EAX
0040af2b  7516                 JNZ 0x0040af43
0040af2d  807d131a             CMP byte ptr [EBP + 0x13],0x1a
0040af31  7510                 JNZ 0x0040af43
0040af33  ff75f0               PUSH dword ptr [EBP + -0x10]
0040af36  53                   PUSH EBX
0040af37  e8cd0c0000           CALL 0x0040bc09
0040af3c  59                   POP ECX
0040af3d  83f8ff               CMP EAX,-0x1
0040af40  59                   POP ECX
0040af41  7412                 JZ 0x0040af55
0040af43  6a00                 PUSH 0x0
0040af45  6a00                 PUSH 0x0
0040af47  53                   PUSH EBX
0040af48  e82ee6ffff           CALL 0x0040957b
0040af4d  83c40c               ADD ESP,0xc
0040af50  83f8ff               CMP EAX,-0x1
0040af53  750c                 JNZ 0x0040af61
0040af55  53                   PUSH EBX
0040af56  e864ceffff           CALL 0x00407dbf
0040af5b  59                   POP ECX
0040af5c  83c8ff               OR EAX,0xffffffff
0040af5f  eb19                 JMP 0x0040af7a
0040af61  807d0b00             CMP byte ptr [EBP + 0xb],0x0
0040af65  7511                 JNZ 0x0040af78
0040af67  f6450c08             TEST byte ptr [EBP + 0xc],0x8
0040af6b  740b                 JZ 0x0040af78
0040af6d  8b07                 MOV EAX,dword ptr [EDI]
0040af6f  804c300420           OR byte ptr [EAX + ESI*0x1 + 0x4],0x20
0040af74  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
0040af78  8bc3                 MOV EAX,EBX
0040af7a  5f                   POP EDI
0040af7b  5e                   POP ESI
0040af7c  5b                   POP EBX
0040af7d  c9                   LEAVE
0040af7e  c3                   RET

; ==== FUNCTION FUN_0040af7f entry=0040af7f sig=undefined __stdcall FUN_0040af7f(void)
0040af7f  833d38ff400000       CMP dword ptr [0x0040ff38],0x0
0040af86  750b                 JNZ 0x0040af93
0040af88  e807000000           CALL 0x0040af94
0040af8d  ff0538ff4000         INC dword ptr [0x0040ff38]
0040af93  c3                   RET

; ==== FUNCTION FUN_0040af94 entry=0040af94 sig=undefined __stdcall FUN_0040af94(void)
0040af94  51                   PUSH ECX
0040af95  53                   PUSH EBX
0040af96  55                   PUSH EBP
0040af97  56                   PUSH ESI
0040af98  57                   PUSH EDI
0040af99  33ed                 XOR EBP,EBP
0040af9b  83cbff               OR EBX,0xffffffff
0040af9e  687cd64000           PUSH 0x40d67c
0040afa3  33ff                 XOR EDI,EDI
0040afa5  892d80fe4000         MOV dword ptr [0x0040fe80],EBP
0040afab  891d38fb4000         MOV dword ptr [0x0040fb38],EBX
0040afb1  891d28fb4000         MOV dword ptr [0x0040fb28],EBX
0040afb7  e8930d0000           CALL 0x0040bd4f
0040afbc  8bf0                 MOV ESI,EAX
0040afbe  59                   POP ECX
0040afbf  3bf5                 CMP ESI,EBP
0040afc1  0f85f6000000         JNZ 0x0040b0bd
0040afc7  6888fe4000           PUSH 0x40fe88
0040afcc  ff1568d04000         CALL dword ptr [0x0040d068]
0040afd2  3bc3                 CMP EAX,EBX
0040afd4  0f8412020000         JZ 0x0040b1ec
0040afda  a188fe4000           MOV EAX,[0x0040fe88]
0040afdf  8b0ddcfe4000         MOV ECX,dword ptr [0x0040fedc]
0040afe5  6bc03c               IMUL EAX,EAX,0x3c
0040afe8  66392dcefe4000       CMP word ptr [0x0040fece],BP
0040afef  6a01                 PUSH 0x1
0040aff1  5a                   POP EDX
0040aff2  a390fa4000           MOV [0x0040fa90],EAX
0040aff7  891580fe4000         MOV dword ptr [0x0040fe80],EDX
0040affd  740c                 JZ 0x0040b00b
0040afff  8bf1                 MOV ESI,ECX
0040b001  6bf63c               IMUL ESI,ESI,0x3c
0040b004  03c6                 ADD EAX,ESI
0040b006  a390fa4000           MOV [0x0040fa90],EAX
0040b00b  66392d22ff4000       CMP word ptr [0x0040ff22],BP
0040b012  741b                 JZ 0x0040b02f
0040b014  a130ff4000           MOV EAX,[0x0040ff30]
0040b019  3bc5                 CMP EAX,EBP
0040b01b  7412                 JZ 0x0040b02f
0040b01d  2bc1                 SUB EAX,ECX
0040b01f  891594fa4000         MOV dword ptr [0x0040fa94],EDX
0040b025  6bc03c               IMUL EAX,EAX,0x3c
0040b028  a398fa4000           MOV [0x0040fa98],EAX
0040b02d  eb0c                 JMP 0x0040b03b
0040b02f  892d94fa4000         MOV dword ptr [0x0040fa94],EBP
0040b035  892d98fa4000         MOV dword ptr [0x0040fa98],EBP
0040b03b  8d442410             LEA EAX,[ESP + 0x10]
0040b03f  8b3504d14000         MOV ESI,dword ptr [0x0040d104]
0040b045  50                   PUSH EAX
0040b046  55                   PUSH EBP
0040b047  6a3f                 PUSH 0x3f
0040b049  bf20020000           MOV EDI,0x220
0040b04e  ff351cfb4000         PUSH dword ptr [0x0040fb1c]
0040b054  53                   PUSH EBX
0040b055  688cfe4000           PUSH 0x40fe8c
0040b05a  57                   PUSH EDI
0040b05b  ff3544fd4000         PUSH dword ptr [0x0040fd44]
0040b061  ffd6                 CALL ESI
0040b063  85c0                 TEST EAX,EAX
0040b065  7411                 JZ 0x0040b078
0040b067  396c2410             CMP dword ptr [ESP + 0x10],EBP
0040b06b  750b                 JNZ 0x0040b078
0040b06d  a11cfb4000           MOV EAX,[0x0040fb1c]
0040b072  80603f00             AND byte ptr [EAX + 0x3f],0x0
0040b076  eb08                 JMP 0x0040b080
0040b078  a11cfb4000           MOV EAX,[0x0040fb1c]
0040b07d  802000               AND byte ptr [EAX],0x0
0040b080  8d442410             LEA EAX,[ESP + 0x10]
0040b084  50                   PUSH EAX
0040b085  55                   PUSH EBP
0040b086  6a3f                 PUSH 0x3f
0040b088  ff3520fb4000         PUSH dword ptr [0x0040fb20]
0040b08e  53                   PUSH EBX
0040b08f  68e0fe4000           PUSH 0x40fee0
0040b094  57                   PUSH EDI
0040b095  ff3544fd4000         PUSH dword ptr [0x0040fd44]
0040b09b  ffd6                 CALL ESI
0040b09d  85c0                 TEST EAX,EAX
0040b09f  0f843f010000         JZ 0x0040b1e4
0040b0a5  396c2410             CMP dword ptr [ESP + 0x10],EBP
0040b0a9  0f8535010000         JNZ 0x0040b1e4
0040b0af  a120fb4000           MOV EAX,[0x0040fb20]
0040b0b4  80603f00             AND byte ptr [EAX + 0x3f],0x0
0040b0b8  e92f010000           JMP 0x0040b1ec
0040b0bd  803e00               CMP byte ptr [ESI],0x0
0040b0c0  0f8426010000         JZ 0x0040b1ec
0040b0c6  a134ff4000           MOV EAX,[0x0040ff34]
0040b0cb  3bc5                 CMP EAX,EBP
0040b0cd  7411                 JZ 0x0040b0e0
0040b0cf  50                   PUSH EAX
0040b0d0  56                   PUSH ESI
0040b0d1  e8faf5ffff           CALL 0x0040a6d0
0040b0d6  59                   POP ECX
0040b0d7  85c0                 TEST EAX,EAX
0040b0d9  59                   POP ECX
0040b0da  0f840c010000         JZ 0x0040b1ec
0040b0e0  ff3534ff4000         PUSH dword ptr [0x0040ff34]
0040b0e6  e8f4b1ffff           CALL 0x004062df
0040b0eb  56                   PUSH ESI
0040b0ec  e86ff1ffff           CALL 0x0040a260
0040b0f1  40                   INC EAX
0040b0f2  50                   PUSH EAX
0040b0f3  e8feb2ffff           CALL 0x004063f6
0040b0f8  83c40c               ADD ESP,0xc
0040b0fb  3bc5                 CMP EAX,EBP
0040b0fd  a334ff4000           MOV [0x0040ff34],EAX
0040b102  0f84e4000000         JZ 0x0040b1ec
0040b108  56                   PUSH ESI
0040b109  50                   PUSH EAX
0040b10a  e8b1e6ffff           CALL 0x004097c0
0040b10f  6a03                 PUSH 0x3
0040b111  56                   PUSH ESI
0040b112  ff351cfb4000         PUSH dword ptr [0x0040fb1c]
0040b118  e873080000           CALL 0x0040b990
0040b11d  a11cfb4000           MOV EAX,[0x0040fb1c]
0040b122  83c603               ADD ESI,0x3
0040b125  83c414               ADD ESP,0x14
0040b128  80600300             AND byte ptr [EAX + 0x3],0x0
0040b12c  803e2d               CMP byte ptr [ESI],0x2d
0040b12f  7504                 JNZ 0x0040b135
0040b131  6a01                 PUSH 0x1
0040b133  46                   INC ESI
0040b134  5f                   POP EDI
0040b135  56                   PUSH ESI
0040b136  e8ffaeffff           CALL 0x0040603a
0040b13b  59                   POP ECX
0040b13c  b330                 MOV BL,0x30
0040b13e  8bc8                 MOV ECX,EAX
0040b140  69c9100e0000         IMUL ECX,ECX,0xe10
0040b146  890d90fa4000         MOV dword ptr [0x0040fa90],ECX
0040b14c  8a06                 MOV AL,byte ptr [ESI]
0040b14e  3c2b                 CMP AL,0x2b
0040b150  7408                 JZ 0x0040b15a
0040b152  3ac3                 CMP AL,BL
0040b154  7c07                 JL 0x0040b15d
0040b156  3c39                 CMP AL,0x39
0040b158  7f03                 JG 0x0040b15d
0040b15a  46                   INC ESI
0040b15b  ebef                 JMP 0x0040b14c
0040b15d  803e3a               CMP byte ptr [ESI],0x3a
0040b160  754e                 JNZ 0x0040b1b0
0040b162  46                   INC ESI
0040b163  56                   PUSH ESI
0040b164  e8d1aeffff           CALL 0x0040603a
0040b169  6bc03c               IMUL EAX,EAX,0x3c
0040b16c  59                   POP ECX
0040b16d  8b0d90fa4000         MOV ECX,dword ptr [0x0040fa90]
0040b173  03c8                 ADD ECX,EAX
0040b175  890d90fa4000         MOV dword ptr [0x0040fa90],ECX
0040b17b  8a06                 MOV AL,byte ptr [ESI]
0040b17d  3ac3                 CMP AL,BL
0040b17f  7c07                 JL 0x0040b188
0040b181  3c39                 CMP AL,0x39
0040b183  7f03                 JG 0x0040b188
0040b185  46                   INC ESI
0040b186  ebf3                 JMP 0x0040b17b
0040b188  803e3a               CMP byte ptr [ESI],0x3a
0040b18b  7523                 JNZ 0x0040b1b0
0040b18d  46                   INC ESI
0040b18e  56                   PUSH ESI
0040b18f  e8a6aeffff           CALL 0x0040603a
0040b194  59                   POP ECX
0040b195  8b0d90fa4000         MOV ECX,dword ptr [0x0040fa90]
0040b19b  03c8                 ADD ECX,EAX
0040b19d  890d90fa4000         MOV dword ptr [0x0040fa90],ECX
0040b1a3  8a06                 MOV AL,byte ptr [ESI]
0040b1a5  3ac3                 CMP AL,BL
0040b1a7  7c07                 JL 0x0040b1b0
0040b1a9  3c39                 CMP AL,0x39
0040b1ab  7f03                 JG 0x0040b1b0
0040b1ad  46                   INC ESI
0040b1ae  ebf3                 JMP 0x0040b1a3
0040b1b0  3bfd                 CMP EDI,EBP
0040b1b2  7408                 JZ 0x0040b1bc
0040b1b4  f7d9                 NEG ECX
0040b1b6  890d90fa4000         MOV dword ptr [0x0040fa90],ECX
0040b1bc  0fbe06               MOVSX EAX,byte ptr [ESI]
0040b1bf  3bc5                 CMP EAX,EBP
0040b1c1  a394fa4000           MOV [0x0040fa94],EAX
0040b1c6  741c                 JZ 0x0040b1e4
0040b1c8  6a03                 PUSH 0x3
0040b1ca  56                   PUSH ESI
0040b1cb  ff3520fb4000         PUSH dword ptr [0x0040fb20]
0040b1d1  e8ba070000           CALL 0x0040b990
0040b1d6  a120fb4000           MOV EAX,[0x0040fb20]
0040b1db  83c40c               ADD ESP,0xc
0040b1de  80600300             AND byte ptr [EAX + 0x3],0x0
0040b1e2  eb08                 JMP 0x0040b1ec
0040b1e4  a120fb4000           MOV EAX,[0x0040fb20]
0040b1e9  802000               AND byte ptr [EAX],0x0
0040b1ec  5f                   POP EDI
0040b1ed  5e                   POP ESI
0040b1ee  5d                   POP EBP
0040b1ef  5b                   POP EBX
0040b1f0  59                   POP ECX
0040b1f1  c3                   RET

; ==== FUNCTION FUN_0040b1f2 entry=0040b1f2 sig=bool __cdecl FUN_0040b1f2(int * param_1)
0040b1f2  53                   PUSH EBX
0040b1f3  56                   PUSH ESI
0040b1f4  57                   PUSH EDI
0040b1f5  33ff                 XOR EDI,EDI
0040b1f7  393d94fa4000         CMP dword ptr [0x0040fa94],EDI
0040b1fd  7507                 JNZ 0x0040b206
0040b1ff  33c0                 XOR EAX,EAX
0040b201  e94c010000           JMP 0x0040b352
0040b206  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0040b20a  6a01                 PUSH 0x1
0040b20c  5b                   POP EBX
0040b20d  8b4614               MOV EAX,dword ptr [ESI + 0x14]
0040b210  3b0528fb4000         CMP EAX,dword ptr [0x0040fb28]
0040b216  750c                 JNZ 0x0040b224
0040b218  3b0538fb4000         CMP EAX,dword ptr [0x0040fb38]
0040b21e  0f8402010000         JZ 0x0040b326
0040b224  393d80fe4000         CMP dword ptr [0x0040fe80],EDI
0040b22a  0f84cc000000         JZ 0x0040b2fc
0040b230  0fb70d2eff4000       MOVZX ECX,word ptr [0x0040ff2e]
0040b237  51                   PUSH ECX
0040b238  66393d20ff4000       CMP word ptr [0x0040ff20],DI
0040b23f  0fb70d2cff4000       MOVZX ECX,word ptr [0x0040ff2c]
0040b246  51                   PUSH ECX
0040b247  0fb70d2aff4000       MOVZX ECX,word ptr [0x0040ff2a]
0040b24e  51                   PUSH ECX
0040b24f  0fb70d28ff4000       MOVZX ECX,word ptr [0x0040ff28]
0040b256  51                   PUSH ECX
0040b257  751d                 JNZ 0x0040b276
0040b259  0fb70d24ff4000       MOVZX ECX,word ptr [0x0040ff24]
0040b260  57                   PUSH EDI
0040b261  51                   PUSH ECX
0040b262  0fb70d26ff4000       MOVZX ECX,word ptr [0x0040ff26]
0040b269  51                   PUSH ECX
0040b26a  0fb70d22ff4000       MOVZX ECX,word ptr [0x0040ff22]
0040b271  51                   PUSH ECX
0040b272  50                   PUSH EAX
0040b273  53                   PUSH EBX
0040b274  eb14                 JMP 0x0040b28a
0040b276  0fb70d26ff4000       MOVZX ECX,word ptr [0x0040ff26]
0040b27d  51                   PUSH ECX
0040b27e  57                   PUSH EDI
0040b27f  0fb70d22ff4000       MOVZX ECX,word ptr [0x0040ff22]
0040b286  57                   PUSH EDI
0040b287  51                   PUSH ECX
0040b288  50                   PUSH EAX
0040b289  57                   PUSH EDI
0040b28a  53                   PUSH EBX
0040b28b  e80e010000           CALL 0x0040b39e
0040b290  0fb705dafe4000       MOVZX EAX,word ptr [0x0040feda]
0040b297  83c42c               ADD ESP,0x2c
0040b29a  66393dccfe4000       CMP word ptr [0x0040fecc],DI
0040b2a1  50                   PUSH EAX
0040b2a2  0fb705d8fe4000       MOVZX EAX,word ptr [0x0040fed8]
0040b2a9  50                   PUSH EAX
0040b2aa  0fb705d6fe4000       MOVZX EAX,word ptr [0x0040fed6]
0040b2b1  50                   PUSH EAX
0040b2b2  0fb705d4fe4000       MOVZX EAX,word ptr [0x0040fed4]
0040b2b9  50                   PUSH EAX
0040b2ba  7528                 JNZ 0x0040b2e4
0040b2bc  0fb705d0fe4000       MOVZX EAX,word ptr [0x0040fed0]
0040b2c3  57                   PUSH EDI
0040b2c4  50                   PUSH EAX
0040b2c5  0fb705d2fe4000       MOVZX EAX,word ptr [0x0040fed2]
0040b2cc  50                   PUSH EAX
0040b2cd  0fb705cefe4000       MOVZX EAX,word ptr [0x0040fece]
0040b2d4  50                   PUSH EAX
0040b2d5  ff7614               PUSH dword ptr [ESI + 0x14]
0040b2d8  53                   PUSH EBX
0040b2d9  57                   PUSH EDI
0040b2da  e8bf000000           CALL 0x0040b39e
0040b2df  83c42c               ADD ESP,0x2c
0040b2e2  eb42                 JMP 0x0040b326
0040b2e4  0fb705d2fe4000       MOVZX EAX,word ptr [0x0040fed2]
0040b2eb  50                   PUSH EAX
0040b2ec  57                   PUSH EDI
0040b2ed  0fb705cefe4000       MOVZX EAX,word ptr [0x0040fece]
0040b2f4  57                   PUSH EDI
0040b2f5  50                   PUSH EAX
0040b2f6  ff7614               PUSH dword ptr [ESI + 0x14]
0040b2f9  57                   PUSH EDI
0040b2fa  ebdd                 JMP 0x0040b2d9
0040b2fc  57                   PUSH EDI
0040b2fd  57                   PUSH EDI
0040b2fe  57                   PUSH EDI
0040b2ff  6a02                 PUSH 0x2
0040b301  57                   PUSH EDI
0040b302  57                   PUSH EDI
0040b303  53                   PUSH EBX
0040b304  6a04                 PUSH 0x4
0040b306  50                   PUSH EAX
0040b307  53                   PUSH EBX
0040b308  53                   PUSH EBX
0040b309  e890000000           CALL 0x0040b39e
0040b30e  57                   PUSH EDI
0040b30f  57                   PUSH EDI
0040b310  57                   PUSH EDI
0040b311  6a02                 PUSH 0x2
0040b313  57                   PUSH EDI
0040b314  57                   PUSH EDI
0040b315  6a05                 PUSH 0x5
0040b317  6a0a                 PUSH 0xa
0040b319  ff7614               PUSH dword ptr [ESI + 0x14]
0040b31c  53                   PUSH EBX
0040b31d  57                   PUSH EDI
0040b31e  e87b000000           CALL 0x0040b39e
0040b323  83c458               ADD ESP,0x58
0040b326  8b152cfb4000         MOV EDX,dword ptr [0x0040fb2c]
0040b32c  a13cfb4000           MOV EAX,[0x0040fb3c]
0040b331  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
0040b334  3bd0                 CMP EDX,EAX
0040b336  7d1e                 JGE 0x0040b356
0040b338  3bca                 CMP ECX,EDX
0040b33a  0f8cbffeffff         JL 0x0040b1ff
0040b340  3bc8                 CMP ECX,EAX
0040b342  0f8fb7feffff         JG 0x0040b1ff
0040b348  3bca                 CMP ECX,EDX
0040b34a  7e1e                 JLE 0x0040b36a
0040b34c  3bc8                 CMP ECX,EAX
0040b34e  7d1a                 JGE 0x0040b36a
0040b350  8bc3                 MOV EAX,EBX
0040b352  5f                   POP EDI
0040b353  5e                   POP ESI
0040b354  5b                   POP EBX
0040b355  c3                   RET
0040b356  3bc8                 CMP ECX,EAX
0040b358  7cf6                 JL 0x0040b350
0040b35a  3bca                 CMP ECX,EDX
0040b35c  7ff2                 JG 0x0040b350
0040b35e  3bc8                 CMP ECX,EAX
0040b360  7e08                 JLE 0x0040b36a
0040b362  3bca                 CMP ECX,EDX
0040b364  0f8c95feffff         JL 0x0040b1ff
0040b36a  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040b36d  6bc03c               IMUL EAX,EAX,0x3c
0040b370  034604               ADD EAX,dword ptr [ESI + 0x4]
0040b373  6bc03c               IMUL EAX,EAX,0x3c
0040b376  0306                 ADD EAX,dword ptr [ESI]
0040b378  69c0e8030000         IMUL EAX,EAX,0x3e8
0040b37e  3bca                 CMP ECX,EDX
0040b380  750f                 JNZ 0x0040b391
0040b382  33c9                 XOR ECX,ECX
0040b384  3b0530fb4000         CMP EAX,dword ptr [0x0040fb30]
0040b38a  0f9dc1               SETGE CL
0040b38d  8bc1                 MOV EAX,ECX
0040b38f  ebc1                 JMP 0x0040b352
0040b391  33c9                 XOR ECX,ECX
0040b393  3b0540fb4000         CMP EAX,dword ptr [0x0040fb40]
0040b399  0f9cc1               SETL CL
0040b39c  ebef                 JMP 0x0040b38d

; ==== FUNCTION FUN_0040b39e entry=0040b39e sig=undefined __cdecl FUN_0040b39e(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
0040b39e  55                   PUSH EBP
0040b39f  8bec                 MOV EBP,ESP
0040b3a1  837d0c01             CMP dword ptr [EBP + 0xc],0x1
0040b3a5  53                   PUSH EBX
0040b3a6  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
0040b3a9  56                   PUSH ESI
0040b3aa  0f8589000000         JNZ 0x0040b439
0040b3b0  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040b3b3  895d10               MOV dword ptr [EBP + 0x10],EBX
0040b3b6  83651003             AND dword ptr [EBP + 0x10],0x3
0040b3ba  8bf0                 MOV ESI,EAX
0040b3bc  750b                 JNZ 0x0040b3c9
0040b3be  c1e602               SHL ESI,0x2
0040b3c1  8b8640fb4000         MOV EAX,dword ptr [ESI + 0x40fb40]
0040b3c7  eb09                 JMP 0x0040b3d2
0040b3c9  c1e602               SHL ESI,0x2
0040b3cc  8b8674fb4000         MOV EAX,dword ptr [ESI + 0x40fb74]
0040b3d2  8bd3                 MOV EDX,EBX
0040b3d4  8d4801               LEA ECX,[EAX + 0x1]
0040b3d7  69d26d010000         IMUL EDX,EDX,0x16d
0040b3dd  8d43ff               LEA EAX,[EBX + -0x1]
0040b3e0  57                   PUSH EDI
0040b3e1  c1f802               SAR EAX,0x2
0040b3e4  8bf9                 MOV EDI,ECX
0040b3e6  6a07                 PUSH 0x7
0040b3e8  03f8                 ADD EDI,EAX
0040b3ea  8d843a259cffff       LEA EAX,[EDX + EDI*0x1 + 0xffff9c25]
0040b3f1  5f                   POP EDI
0040b3f2  99                   CDQ
0040b3f3  f7ff                 IDIV EDI
0040b3f5  8b4518               MOV EAX,dword ptr [EBP + 0x18]
0040b3f8  5f                   POP EDI
0040b3f9  3b551c               CMP EDX,dword ptr [EBP + 0x1c]
0040b3fc  7d0e                 JGE 0x0040b40c
0040b3fe  6bc007               IMUL EAX,EAX,0x7
0040b401  2bc2                 SUB EAX,EDX
0040b403  03451c               ADD EAX,dword ptr [EBP + 0x1c]
0040b406  8d4c01f9             LEA ECX,[ECX + EAX*0x1 + -0x7]
0040b40a  eb0a                 JMP 0x0040b416
0040b40c  6bc007               IMUL EAX,EAX,0x7
0040b40f  2bc2                 SUB EAX,EDX
0040b411  03451c               ADD EAX,dword ptr [EBP + 0x1c]
0040b414  03c8                 ADD ECX,EAX
0040b416  837d1805             CMP dword ptr [EBP + 0x18],0x5
0040b41a  7538                 JNZ 0x0040b454
0040b41c  837d1000             CMP dword ptr [EBP + 0x10],0x0
0040b420  7508                 JNZ 0x0040b42a
0040b422  8bb644fb4000         MOV ESI,dword ptr [ESI + 0x40fb44]
0040b428  eb06                 JMP 0x0040b430
0040b42a  8bb678fb4000         MOV ESI,dword ptr [ESI + 0x40fb78]
0040b430  3bce                 CMP ECX,ESI
0040b432  7e20                 JLE 0x0040b454
0040b434  83e907               SUB ECX,0x7
0040b437  eb1b                 JMP 0x0040b454
0040b439  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040b43c  f6c303               TEST BL,0x3
0040b43f  7509                 JNZ 0x0040b44a
0040b441  8b0c8540fb4000       MOV ECX,dword ptr [EAX*0x4 + 0x40fb40]
0040b448  eb07                 JMP 0x0040b451
0040b44a  8b0c8574fb4000       MOV ECX,dword ptr [EAX*0x4 + 0x40fb74]
0040b451  034d20               ADD ECX,dword ptr [EBP + 0x20]
0040b454  837d0801             CMP dword ptr [EBP + 0x8],0x1
0040b458  752b                 JNZ 0x0040b485
0040b45a  8b4524               MOV EAX,dword ptr [EBP + 0x24]
0040b45d  890d2cfb4000         MOV dword ptr [0x0040fb2c],ECX
0040b463  6bc03c               IMUL EAX,EAX,0x3c
0040b466  034528               ADD EAX,dword ptr [EBP + 0x28]
0040b469  891d28fb4000         MOV dword ptr [0x0040fb28],EBX
0040b46f  6bc03c               IMUL EAX,EAX,0x3c
0040b472  03452c               ADD EAX,dword ptr [EBP + 0x2c]
0040b475  69c0e8030000         IMUL EAX,EAX,0x3e8
0040b47b  034530               ADD EAX,dword ptr [EBP + 0x30]
0040b47e  a330fb4000           MOV [0x0040fb30],EAX
0040b483  eb55                 JMP 0x0040b4da
0040b485  8b4524               MOV EAX,dword ptr [EBP + 0x24]
0040b488  890d3cfb4000         MOV dword ptr [0x0040fb3c],ECX
0040b48e  6bc03c               IMUL EAX,EAX,0x3c
0040b491  034528               ADD EAX,dword ptr [EBP + 0x28]
0040b494  6bc03c               IMUL EAX,EAX,0x3c
0040b497  030598fa4000         ADD EAX,dword ptr [0x0040fa98]
0040b49d  03452c               ADD EAX,dword ptr [EBP + 0x2c]
0040b4a0  69c0e8030000         IMUL EAX,EAX,0x3e8
0040b4a6  034530               ADD EAX,dword ptr [EBP + 0x30]
0040b4a9  a340fb4000           MOV [0x0040fb40],EAX
0040b4ae  790d                 JNS 0x0040b4bd
0040b4b0  05005c2605           ADD EAX,0x5265c00
0040b4b5  49                   DEC ECX
0040b4b6  a340fb4000           MOV [0x0040fb40],EAX
0040b4bb  eb11                 JMP 0x0040b4ce
0040b4bd  ba005c2605           MOV EDX,0x5265c00
0040b4c2  3bc2                 CMP EAX,EDX
0040b4c4  7c0e                 JL 0x0040b4d4
0040b4c6  2bc2                 SUB EAX,EDX
0040b4c8  41                   INC ECX
0040b4c9  a340fb4000           MOV [0x0040fb40],EAX
0040b4ce  890d3cfb4000         MOV dword ptr [0x0040fb3c],ECX
0040b4d4  891d38fb4000         MOV dword ptr [0x0040fb38],EBX
0040b4da  5e                   POP ESI
0040b4db  5b                   POP EBX
0040b4dc  5d                   POP EBP
0040b4dd  c3                   RET

; ==== FUNCTION FUN_0040b4de entry=0040b4de sig=undefined __cdecl FUN_0040b4de(byte param_1)
0040b4de  6a04                 PUSH 0x4
0040b4e0  6a00                 PUSH 0x0
0040b4e2  ff74240c             PUSH dword ptr [ESP + 0xc]
0040b4e6  e804000000           CALL 0x0040b4ef
0040b4eb  83c40c               ADD ESP,0xc
0040b4ee  c3                   RET

; ==== FUNCTION FUN_0040b4ef entry=0040b4ef sig=undefined4 __cdecl FUN_0040b4ef(byte param_1, uint param_2, byte param_3)
0040b4ef  0fb6442404           MOVZX EAX,byte ptr [ESP + 0x4]
0040b4f4  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
0040b4f8  848881004100         TEST byte ptr [EAX + 0x410081],CL
0040b4fe  751c                 JNZ 0x0040b51c
0040b500  837c240800           CMP dword ptr [ESP + 0x8],0x0
0040b505  740e                 JZ 0x0040b515
0040b507  0fb70445aaf54000     MOVZX EAX,word ptr [EAX*0x2 + 0x40f5aa]
0040b50f  23442408             AND EAX,dword ptr [ESP + 0x8]
0040b513  eb02                 JMP 0x0040b517
0040b515  33c0                 XOR EAX,EAX
0040b517  85c0                 TEST EAX,EAX
0040b519  7501                 JNZ 0x0040b51c
0040b51b  c3                   RET
0040b51c  6a01                 PUSH 0x1
0040b51e  58                   POP EAX
0040b51f  c3                   RET

; ==== FUNCTION FUN_0040b520 entry=0040b520 sig=undefined4 __cdecl FUN_0040b520(int param_1)
0040b520  55                   PUSH EBP
0040b521  8bec                 MOV EBP,ESP
0040b523  83ec18               SUB ESP,0x18
0040b526  53                   PUSH EBX
0040b527  56                   PUSH ESI
0040b528  57                   PUSH EDI
0040b529  ff7508               PUSH dword ptr [EBP + 0x8]
0040b52c  e888010000           CALL 0x0040b6b9
0040b531  8bf0                 MOV ESI,EAX
0040b533  59                   POP ECX
0040b534  3b3568ff4000         CMP ESI,dword ptr [0x0040ff68]
0040b53a  897508               MOV dword ptr [EBP + 0x8],ESI
0040b53d  0f846a010000         JZ 0x0040b6ad
0040b543  33db                 XOR EBX,EBX
0040b545  3bf3                 CMP ESI,EBX
0040b547  0f8456010000         JZ 0x0040b6a3
0040b54d  33d2                 XOR EDX,EDX
0040b54f  b8b8fb4000           MOV EAX,0x40fbb8
0040b554  3930                 CMP dword ptr [EAX],ESI
0040b556  7472                 JZ 0x0040b5ca
0040b558  83c030               ADD EAX,0x30
0040b55b  42                   INC EDX
0040b55c  3da8fc4000           CMP EAX,0x40fca8
0040b561  7cf1                 JL 0x0040b554
0040b563  8d45e8               LEA EAX,[EBP + -0x18]
0040b566  50                   PUSH EAX
0040b567  56                   PUSH ESI
0040b568  ff1564d04000         CALL dword ptr [0x0040d064]
0040b56e  83f801               CMP EAX,0x1
0040b571  0f8524010000         JNZ 0x0040b69b
0040b577  6a40                 PUSH 0x40
0040b579  33c0                 XOR EAX,EAX
0040b57b  59                   POP ECX
0040b57c  bf80004100           MOV EDI,0x410080
0040b581  837de801             CMP dword ptr [EBP + -0x18],0x1
0040b585  893568ff4000         MOV dword ptr [0x0040ff68],ESI
0040b58b  f3ab                 STOSD.REP ES:EDI
0040b58d  aa                   STOSB ES:EDI
0040b58e  891d84014100         MOV dword ptr [0x00410184],EBX
0040b594  0f86ef000000         JBE 0x0040b689
0040b59a  807dee00             CMP byte ptr [EBP + -0x12],0x0
0040b59e  0f84bb000000         JZ 0x0040b65f
0040b5a4  8d4def               LEA ECX,[EBP + -0x11]
0040b5a7  8a11                 MOV DL,byte ptr [ECX]
0040b5a9  84d2                 TEST DL,DL
0040b5ab  0f84ae000000         JZ 0x0040b65f
0040b5b1  0fb641ff             MOVZX EAX,byte ptr [ECX + -0x1]
0040b5b5  0fb6d2               MOVZX EDX,DL
0040b5b8  3bc2                 CMP EAX,EDX
0040b5ba  0f8793000000         JA 0x0040b653
0040b5c0  80888100410004       OR byte ptr [EAX + 0x410081],0x4
0040b5c7  40                   INC EAX
0040b5c8  ebee                 JMP 0x0040b5b8
0040b5ca  6a40                 PUSH 0x40
0040b5cc  33c0                 XOR EAX,EAX
0040b5ce  59                   POP ECX
0040b5cf  bf80004100           MOV EDI,0x410080
0040b5d4  f3ab                 STOSD.REP ES:EDI
0040b5d6  8d3452               LEA ESI,[EDX + EDX*0x2]
0040b5d9  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040b5dc  c1e604               SHL ESI,0x4
0040b5df  aa                   STOSB ES:EDI
0040b5e0  8d9ec8fb4000         LEA EBX,[ESI + 0x40fbc8]
0040b5e6  803b00               CMP byte ptr [EBX],0x0
0040b5e9  8bcb                 MOV ECX,EBX
0040b5eb  742c                 JZ 0x0040b619
0040b5ed  8a5101               MOV DL,byte ptr [ECX + 0x1]
0040b5f0  84d2                 TEST DL,DL
0040b5f2  7425                 JZ 0x0040b619
0040b5f4  0fb601               MOVZX EAX,byte ptr [ECX]
0040b5f7  0fb6fa               MOVZX EDI,DL
0040b5fa  3bc7                 CMP EAX,EDI
0040b5fc  7714                 JA 0x0040b612
0040b5fe  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040b601  8a92b0fb4000         MOV DL,byte ptr [EDX + 0x40fbb0]
0040b607  089081004100         OR byte ptr [EAX + 0x410081],DL
0040b60d  40                   INC EAX
0040b60e  3bc7                 CMP EAX,EDI
0040b610  76f5                 JBE 0x0040b607
0040b612  41                   INC ECX
0040b613  41                   INC ECX
0040b614  803900               CMP byte ptr [ECX],0x0
0040b617  75d4                 JNZ 0x0040b5ed
0040b619  ff45fc               INC dword ptr [EBP + -0x4]
0040b61c  83c308               ADD EBX,0x8
0040b61f  837dfc04             CMP dword ptr [EBP + -0x4],0x4
0040b623  72c1                 JC 0x0040b5e6
0040b625  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b628  c7057cff400001000000 MOV dword ptr [0x0040ff7c],0x1
0040b632  50                   PUSH EAX
0040b633  a368ff4000           MOV [0x0040ff68],EAX
0040b638  e8c6000000           CALL 0x0040b703
0040b63d  8db6bcfb4000         LEA ESI,[ESI + 0x40fbbc]
0040b643  bf70ff4000           MOV EDI,0x40ff70
0040b648  a5                   MOVSD ES:EDI,ESI
0040b649  a5                   MOVSD ES:EDI,ESI
0040b64a  59                   POP ECX
0040b64b  a384014100           MOV [0x00410184],EAX
0040b650  a5                   MOVSD ES:EDI,ESI
0040b651  eb55                 JMP 0x0040b6a8
0040b653  41                   INC ECX
0040b654  41                   INC ECX
0040b655  8079ff00             CMP byte ptr [ECX + -0x1],0x0
0040b659  0f8548ffffff         JNZ 0x0040b5a7
0040b65f  6a01                 PUSH 0x1
0040b661  58                   POP EAX
0040b662  80888100410008       OR byte ptr [EAX + 0x410081],0x8
0040b669  40                   INC EAX
0040b66a  3dff000000           CMP EAX,0xff
0040b66f  72f1                 JC 0x0040b662
0040b671  56                   PUSH ESI
0040b672  e88c000000           CALL 0x0040b703
0040b677  59                   POP ECX
0040b678  a384014100           MOV [0x00410184],EAX
0040b67d  c7057cff400001000000 MOV dword ptr [0x0040ff7c],0x1
0040b687  eb06                 JMP 0x0040b68f
0040b689  891d7cff4000         MOV dword ptr [0x0040ff7c],EBX
0040b68f  33c0                 XOR EAX,EAX
0040b691  bf70ff4000           MOV EDI,0x40ff70
0040b696  ab                   STOSD ES:EDI
0040b697  ab                   STOSD ES:EDI
0040b698  ab                   STOSD ES:EDI
0040b699  eb0d                 JMP 0x0040b6a8
0040b69b  391d3cff4000         CMP dword ptr [0x0040ff3c],EBX
0040b6a1  740e                 JZ 0x0040b6b1
0040b6a3  e88e000000           CALL 0x0040b736
0040b6a8  e8b2000000           CALL 0x0040b75f
0040b6ad  33c0                 XOR EAX,EAX
0040b6af  eb03                 JMP 0x0040b6b4
0040b6b1  83c8ff               OR EAX,0xffffffff
0040b6b4  5f                   POP EDI
0040b6b5  5e                   POP ESI
0040b6b6  5b                   POP EBX
0040b6b7  c9                   LEAVE
0040b6b8  c3                   RET

; ==== FUNCTION FUN_0040b6b9 entry=0040b6b9 sig=int __cdecl FUN_0040b6b9(int param_1)
0040b6b9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b6bd  83253cff400000       AND dword ptr [0x0040ff3c],0x0
0040b6c4  83f8fe               CMP EAX,-0x2
0040b6c7  7510                 JNZ 0x0040b6d9
0040b6c9  c7053cff400001000000 MOV dword ptr [0x0040ff3c],0x1
0040b6d3  ff255cd04000         JMP dword ptr [0x0040d05c]
0040b6d9  83f8fd               CMP EAX,-0x3
0040b6dc  7510                 JNZ 0x0040b6ee
0040b6de  c7053cff400001000000 MOV dword ptr [0x0040ff3c],0x1
0040b6e8  ff2560d04000         JMP dword ptr [0x0040d060]
0040b6ee  83f8fc               CMP EAX,-0x4
0040b6f1  750f                 JNZ 0x0040b702
0040b6f3  a144fd4000           MOV EAX,[0x0040fd44]
0040b6f8  c7053cff400001000000 MOV dword ptr [0x0040ff3c],0x1
0040b702  c3                   RET

; ==== FUNCTION FUN_0040b703 entry=0040b703 sig=undefined4 __cdecl FUN_0040b703(int param_1)
0040b703  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b707  2da4030000           SUB EAX,0x3a4
0040b70c  7422                 JZ 0x0040b730
0040b70e  83e804               SUB EAX,0x4
0040b711  7417                 JZ 0x0040b72a
0040b713  83e80d               SUB EAX,0xd
0040b716  740c                 JZ 0x0040b724
0040b718  48                   DEC EAX
0040b719  7403                 JZ 0x0040b71e
0040b71b  33c0                 XOR EAX,EAX
0040b71d  c3                   RET
0040b71e  b804040000           MOV EAX,0x404
0040b723  c3                   RET
0040b724  b812040000           MOV EAX,0x412
0040b729  c3                   RET
0040b72a  b804080000           MOV EAX,0x804
0040b72f  c3                   RET
0040b730  b811040000           MOV EAX,0x411
0040b735  c3                   RET

; ==== FUNCTION FUN_0040b736 entry=0040b736 sig=undefined __stdcall FUN_0040b736(void)
0040b736  57                   PUSH EDI
0040b737  6a40                 PUSH 0x40
0040b739  59                   POP ECX
0040b73a  33c0                 XOR EAX,EAX
0040b73c  bf80004100           MOV EDI,0x410080
0040b741  f3ab                 STOSD.REP ES:EDI
0040b743  aa                   STOSB ES:EDI
0040b744  33c0                 XOR EAX,EAX
0040b746  bf70ff4000           MOV EDI,0x40ff70
0040b74b  a368ff4000           MOV [0x0040ff68],EAX
0040b750  a37cff4000           MOV [0x0040ff7c],EAX
0040b755  a384014100           MOV [0x00410184],EAX
0040b75a  ab                   STOSD ES:EDI
0040b75b  ab                   STOSD ES:EDI
0040b75c  ab                   STOSD ES:EDI
0040b75d  5f                   POP EDI
0040b75e  c3                   RET

; ==== FUNCTION FUN_0040b75f entry=0040b75f sig=undefined __stdcall FUN_0040b75f(void)
0040b75f  55                   PUSH EBP
0040b760  8bec                 MOV EBP,ESP
0040b762  81ec14050000         SUB ESP,0x514
0040b768  8d45ec               LEA EAX,[EBP + -0x14]
0040b76b  56                   PUSH ESI
0040b76c  50                   PUSH EAX
0040b76d  ff3568ff4000         PUSH dword ptr [0x0040ff68]
0040b773  ff1564d04000         CALL dword ptr [0x0040d064]
0040b779  83f801               CMP EAX,0x1
0040b77c  0f8516010000         JNZ 0x0040b898
0040b782  33c0                 XOR EAX,EAX
0040b784  be00010000           MOV ESI,0x100
0040b789  888405ecfeffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL
0040b790  40                   INC EAX
0040b791  3bc6                 CMP EAX,ESI
0040b793  72f4                 JC 0x0040b789
0040b795  8a45f2               MOV AL,byte ptr [EBP + -0xe]
0040b798  c685ecfeffff20       MOV byte ptr [EBP + 0xfffffeec],0x20
0040b79f  84c0                 TEST AL,AL
0040b7a1  7437                 JZ 0x0040b7da
0040b7a3  53                   PUSH EBX
0040b7a4  57                   PUSH EDI
0040b7a5  8d55f3               LEA EDX,[EBP + -0xd]
0040b7a8  0fb60a               MOVZX ECX,byte ptr [EDX]
0040b7ab  0fb6c0               MOVZX EAX,AL
0040b7ae  3bc1                 CMP EAX,ECX
0040b7b0  771d                 JA 0x0040b7cf
0040b7b2  2bc8                 SUB ECX,EAX
0040b7b4  8dbc05ecfeffff       LEA EDI,[EBP + EAX*0x1 + 0xfffffeec]
0040b7bb  41                   INC ECX
0040b7bc  b820202020           MOV EAX,0x20202020
0040b7c1  8bd9                 MOV EBX,ECX
0040b7c3  c1e902               SHR ECX,0x2
0040b7c6  f3ab                 STOSD.REP ES:EDI
0040b7c8  8bcb                 MOV ECX,EBX
0040b7ca  83e103               AND ECX,0x3
0040b7cd  f3aa                 STOSB.REP ES:EDI
0040b7cf  42                   INC EDX
0040b7d0  42                   INC EDX
0040b7d1  8a42ff               MOV AL,byte ptr [EDX + -0x1]
0040b7d4  84c0                 TEST AL,AL
0040b7d6  75d0                 JNZ 0x0040b7a8
0040b7d8  5f                   POP EDI
0040b7d9  5b                   POP EBX
0040b7da  6a00                 PUSH 0x0
0040b7dc  8d85ecfaffff         LEA EAX,[EBP + 0xfffffaec]
0040b7e2  ff3584014100         PUSH dword ptr [0x00410184]
0040b7e8  ff3568ff4000         PUSH dword ptr [0x0040ff68]
0040b7ee  50                   PUSH EAX
0040b7ef  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040b7f5  56                   PUSH ESI
0040b7f6  50                   PUSH EAX
0040b7f7  6a01                 PUSH 0x1
0040b7f9  e88fecffff           CALL 0x0040a48d
0040b7fe  6a00                 PUSH 0x0
0040b800  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
0040b806  ff3568ff4000         PUSH dword ptr [0x0040ff68]
0040b80c  56                   PUSH ESI
0040b80d  50                   PUSH EAX
0040b80e  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040b814  56                   PUSH ESI
0040b815  50                   PUSH EAX
0040b816  56                   PUSH ESI
0040b817  ff3584014100         PUSH dword ptr [0x00410184]
0040b81d  e8ebb9ffff           CALL 0x0040720d
0040b822  6a00                 PUSH 0x0
0040b824  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
0040b82a  ff3568ff4000         PUSH dword ptr [0x0040ff68]
0040b830  56                   PUSH ESI
0040b831  50                   PUSH EAX
0040b832  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
0040b838  56                   PUSH ESI
0040b839  50                   PUSH EAX
0040b83a  6800020000           PUSH 0x200
0040b83f  ff3584014100         PUSH dword ptr [0x00410184]
0040b845  e8c3b9ffff           CALL 0x0040720d
0040b84a  83c45c               ADD ESP,0x5c
0040b84d  33c0                 XOR EAX,EAX
0040b84f  8d8decfaffff         LEA ECX,[EBP + 0xfffffaec]
0040b855  668b11               MOV DX,word ptr [ECX]
0040b858  f6c201               TEST DL,0x1
0040b85b  7416                 JZ 0x0040b873
0040b85d  80888100410010       OR byte ptr [EAX + 0x410081],0x10
0040b864  8a9405ecfdffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec]
0040b86b  889080ff4000         MOV byte ptr [EAX + 0x40ff80],DL
0040b871  eb1c                 JMP 0x0040b88f
0040b873  f6c202               TEST DL,0x2
0040b876  7410                 JZ 0x0040b888
0040b878  80888100410020       OR byte ptr [EAX + 0x410081],0x20
0040b87f  8a9405ecfcffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec]
0040b886  ebe3                 JMP 0x0040b86b
0040b888  80a080ff400000       AND byte ptr [EAX + 0x40ff80],0x0
0040b88f  40                   INC EAX
0040b890  41                   INC ECX
0040b891  41                   INC ECX
0040b892  3bc6                 CMP EAX,ESI
0040b894  72bf                 JC 0x0040b855
0040b896  eb49                 JMP 0x0040b8e1
0040b898  33c0                 XOR EAX,EAX
0040b89a  be00010000           MOV ESI,0x100
0040b89f  83f841               CMP EAX,0x41
0040b8a2  7219                 JC 0x0040b8bd
0040b8a4  83f85a               CMP EAX,0x5a
0040b8a7  7714                 JA 0x0040b8bd
0040b8a9  80888100410010       OR byte ptr [EAX + 0x410081],0x10
0040b8b0  8ac8                 MOV CL,AL
0040b8b2  80c120               ADD CL,0x20
0040b8b5  888880ff4000         MOV byte ptr [EAX + 0x40ff80],CL
0040b8bb  eb1f                 JMP 0x0040b8dc
0040b8bd  83f861               CMP EAX,0x61
0040b8c0  7213                 JC 0x0040b8d5
0040b8c2  83f87a               CMP EAX,0x7a
0040b8c5  770e                 JA 0x0040b8d5
0040b8c7  80888100410020       OR byte ptr [EAX + 0x410081],0x20
0040b8ce  8ac8                 MOV CL,AL
0040b8d0  80e920               SUB CL,0x20
0040b8d3  ebe0                 JMP 0x0040b8b5
0040b8d5  80a080ff400000       AND byte ptr [EAX + 0x40ff80],0x0
0040b8dc  40                   INC EAX
0040b8dd  3bc6                 CMP EAX,ESI
0040b8df  72be                 JC 0x0040b89f
0040b8e1  5e                   POP ESI
0040b8e2  c9                   LEAVE
0040b8e3  c3                   RET

; ==== FUNCTION FUN_0040b8e4 entry=0040b8e4 sig=undefined __stdcall FUN_0040b8e4(void)
0040b8e4  833dec12410000       CMP dword ptr [0x004112ec],0x0
0040b8eb  7512                 JNZ 0x0040b8ff
0040b8ed  6afd                 PUSH -0x3
0040b8ef  e82cfcffff           CALL 0x0040b520
0040b8f4  59                   POP ECX
0040b8f5  c705ec12410001000000 MOV dword ptr [0x004112ec],0x1
0040b8ff  c3                   RET

; ==== FUNCTION FUN_0040b900 entry=0040b900 sig=int __cdecl FUN_0040b900(undefined4 param_1, undefined4 param_2, undefined4 param_3)
0040b900  53                   PUSH EBX
0040b901  33db                 XOR EBX,EBX
0040b903  391d40ff4000         CMP dword ptr [0x0040ff40],EBX
0040b909  56                   PUSH ESI
0040b90a  57                   PUSH EDI
0040b90b  7542                 JNZ 0x0040b94f
0040b90d  68b0d64000           PUSH 0x40d6b0
0040b912  ff1554d04000         CALL dword ptr [0x0040d054]
0040b918  8bf8                 MOV EDI,EAX
0040b91a  3bfb                 CMP EDI,EBX
0040b91c  7467                 JZ 0x0040b985
0040b91e  8b3558d04000         MOV ESI,dword ptr [0x0040d058]
0040b924  68a4d64000           PUSH 0x40d6a4
0040b929  57                   PUSH EDI
0040b92a  ffd6                 CALL ESI
0040b92c  85c0                 TEST EAX,EAX
0040b92e  a340ff4000           MOV [0x0040ff40],EAX
0040b933  7450                 JZ 0x0040b985
0040b935  6894d64000           PUSH 0x40d694
0040b93a  57                   PUSH EDI
0040b93b  ffd6                 CALL ESI
0040b93d  6880d64000           PUSH 0x40d680
0040b942  57                   PUSH EDI
0040b943  a344ff4000           MOV [0x0040ff44],EAX
0040b948  ffd6                 CALL ESI
0040b94a  a348ff4000           MOV [0x0040ff48],EAX
0040b94f  a144ff4000           MOV EAX,[0x0040ff44]
0040b954  85c0                 TEST EAX,EAX
0040b956  7416                 JZ 0x0040b96e
0040b958  ffd0                 CALL EAX
0040b95a  8bd8                 MOV EBX,EAX
0040b95c  85db                 TEST EBX,EBX
0040b95e  740e                 JZ 0x0040b96e
0040b960  a148ff4000           MOV EAX,[0x0040ff48]
0040b965  85c0                 TEST EAX,EAX
0040b967  7405                 JZ 0x0040b96e
0040b969  53                   PUSH EBX
0040b96a  ffd0                 CALL EAX
0040b96c  8bd8                 MOV EBX,EAX
0040b96e  ff742418             PUSH dword ptr [ESP + 0x18]
0040b972  ff742418             PUSH dword ptr [ESP + 0x18]
0040b976  ff742418             PUSH dword ptr [ESP + 0x18]
0040b97a  53                   PUSH EBX
0040b97b  ff1540ff4000         CALL dword ptr [0x0040ff40]
0040b981  5f                   POP EDI
0040b982  5e                   POP ESI
0040b983  5b                   POP EBX
0040b984  c3                   RET
0040b985  33c0                 XOR EAX,EAX
0040b987  ebf8                 JMP 0x0040b981
; undefined 7 bytes at 0040b989

; ==== FUNCTION _strncpy entry=0040b990 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
0040b990  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040b994  57                   PUSH EDI
0040b995  85c9                 TEST ECX,ECX
0040b997  747a                 JZ 0x0040ba13
0040b999  56                   PUSH ESI
0040b99a  53                   PUSH EBX
0040b99b  8bd9                 MOV EBX,ECX
0040b99d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0040b9a1  f7c603000000         TEST ESI,0x3
0040b9a7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040b9ab  7507                 JNZ 0x0040b9b4
0040b9ad  c1e902               SHR ECX,0x2
0040b9b0  756f                 JNZ 0x0040ba21
0040b9b2  eb21                 JMP 0x0040b9d5
0040b9b4  8a06                 MOV AL,byte ptr [ESI]
0040b9b6  46                   INC ESI
0040b9b7  8807                 MOV byte ptr [EDI],AL
0040b9b9  47                   INC EDI
0040b9ba  49                   DEC ECX
0040b9bb  7425                 JZ 0x0040b9e2
0040b9bd  84c0                 TEST AL,AL
0040b9bf  7429                 JZ 0x0040b9ea
0040b9c1  f7c603000000         TEST ESI,0x3
0040b9c7  75eb                 JNZ 0x0040b9b4
0040b9c9  8bd9                 MOV EBX,ECX
0040b9cb  c1e902               SHR ECX,0x2
0040b9ce  7551                 JNZ 0x0040ba21
0040b9d0  83e303               AND EBX,0x3
0040b9d3  740d                 JZ 0x0040b9e2
0040b9d5  8a06                 MOV AL,byte ptr [ESI]
0040b9d7  46                   INC ESI
0040b9d8  8807                 MOV byte ptr [EDI],AL
0040b9da  47                   INC EDI
0040b9db  84c0                 TEST AL,AL
0040b9dd  742f                 JZ 0x0040ba0e
0040b9df  4b                   DEC EBX
0040b9e0  75f3                 JNZ 0x0040b9d5
0040b9e2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040b9e6  5b                   POP EBX
0040b9e7  5e                   POP ESI
0040b9e8  5f                   POP EDI
0040b9e9  c3                   RET
0040b9ea  f7c703000000         TEST EDI,0x3
0040b9f0  7412                 JZ 0x0040ba04
0040b9f2  8807                 MOV byte ptr [EDI],AL
0040b9f4  47                   INC EDI
0040b9f5  49                   DEC ECX
0040b9f6  0f848a000000         JZ 0x0040ba86
0040b9fc  f7c703000000         TEST EDI,0x3
0040ba02  75ee                 JNZ 0x0040b9f2
0040ba04  8bd9                 MOV EBX,ECX
0040ba06  c1e902               SHR ECX,0x2
0040ba09  756c                 JNZ 0x0040ba77
0040ba0b  8807                 MOV byte ptr [EDI],AL
0040ba0d  47                   INC EDI
0040ba0e  4b                   DEC EBX
0040ba0f  75fa                 JNZ 0x0040ba0b
0040ba11  5b                   POP EBX
0040ba12  5e                   POP ESI
0040ba13  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040ba17  5f                   POP EDI
0040ba18  c3                   RET
0040ba19  8917                 MOV dword ptr [EDI],EDX
0040ba1b  83c704               ADD EDI,0x4
0040ba1e  49                   DEC ECX
0040ba1f  74af                 JZ 0x0040b9d0
0040ba21  bafffefe7e           MOV EDX,0x7efefeff
0040ba26  8b06                 MOV EAX,dword ptr [ESI]
0040ba28  03d0                 ADD EDX,EAX
0040ba2a  83f0ff               XOR EAX,0xffffffff
0040ba2d  33c2                 XOR EAX,EDX
0040ba2f  8b16                 MOV EDX,dword ptr [ESI]
0040ba31  83c604               ADD ESI,0x4
0040ba34  a900010181           TEST EAX,0x81010100
0040ba39  74de                 JZ 0x0040ba19
0040ba3b  84d2                 TEST DL,DL
0040ba3d  742c                 JZ 0x0040ba6b
0040ba3f  84f6                 TEST DH,DH
0040ba41  741e                 JZ 0x0040ba61
0040ba43  f7c20000ff00         TEST EDX,0xff0000
0040ba49  740c                 JZ 0x0040ba57
0040ba4b  f7c2000000ff         TEST EDX,0xff000000
0040ba51  75c6                 JNZ 0x0040ba19
0040ba53  8917                 MOV dword ptr [EDI],EDX
0040ba55  eb18                 JMP 0x0040ba6f
0040ba57  81e2ffff0000         AND EDX,0xffff
0040ba5d  8917                 MOV dword ptr [EDI],EDX
0040ba5f  eb0e                 JMP 0x0040ba6f
0040ba61  81e2ff000000         AND EDX,0xff
0040ba67  8917                 MOV dword ptr [EDI],EDX
0040ba69  eb04                 JMP 0x0040ba6f
0040ba6b  33d2                 XOR EDX,EDX
0040ba6d  8917                 MOV dword ptr [EDI],EDX
0040ba6f  83c704               ADD EDI,0x4
0040ba72  33c0                 XOR EAX,EAX
0040ba74  49                   DEC ECX
0040ba75  740a                 JZ 0x0040ba81
0040ba77  33c0                 XOR EAX,EAX
0040ba79  8907                 MOV dword ptr [EDI],EAX
0040ba7b  83c704               ADD EDI,0x4
0040ba7e  49                   DEC ECX
0040ba7f  75f8                 JNZ 0x0040ba79
0040ba81  83e303               AND EBX,0x3
0040ba84  7585                 JNZ 0x0040ba0b
0040ba86  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040ba8a  5b                   POP EBX
0040ba8b  5e                   POP ESI
0040ba8c  5f                   POP EDI
0040ba8d  c3                   RET

; ==== FUNCTION FUN_0040ba8e entry=0040ba8e sig=undefined __stdcall FUN_0040ba8e(void)
0040ba8e  6a02                 PUSH 0x2
0040ba90  e818acffff           CALL 0x004066ad
0040ba95  59                   POP ECX
0040ba96  c3                   RET

; ==== FUNCTION FUN_0040ba97 entry=0040ba97 sig=undefined4 __cdecl FUN_0040ba97(int param_1)
0040ba97  55                   PUSH EBP
0040ba98  8bec                 MOV EBP,ESP
0040ba9a  56                   PUSH ESI
0040ba9b  57                   PUSH EDI
0040ba9c  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040ba9f  8bc7                 MOV EAX,EDI
0040baa1  48                   DEC EAX
0040baa2  48                   DEC EAX
0040baa3  7459                 JZ 0x0040bafe
0040baa5  48                   DEC EAX
0040baa6  48                   DEC EAX
0040baa7  7446                 JZ 0x0040baef
0040baa9  83e804               SUB EAX,0x4
0040baac  7441                 JZ 0x0040baef
0040baae  83e803               SUB EAX,0x3
0040bab1  743c                 JZ 0x0040baef
0040bab3  83e804               SUB EAX,0x4
0040bab6  742a                 JZ 0x0040bae2
0040bab8  83e806               SUB EAX,0x6
0040babb  7418                 JZ 0x0040bad5
0040babd  48                   DEC EAX
0040babe  7408                 JZ 0x0040bac8
0040bac0  83c8ff               OR EAX,0xffffffff
0040bac3  e9f8000000           JMP 0x0040bbc0
0040bac8  8b3554ff4000         MOV ESI,dword ptr [0x0040ff54]
0040bace  b854ff4000           MOV EAX,0x40ff54
0040bad3  eb34                 JMP 0x0040bb09
0040bad5  8b3550ff4000         MOV ESI,dword ptr [0x0040ff50]
0040badb  b850ff4000           MOV EAX,0x40ff50
0040bae0  eb27                 JMP 0x0040bb09
0040bae2  8b3558ff4000         MOV ESI,dword ptr [0x0040ff58]
0040bae8  b858ff4000           MOV EAX,0x40ff58
0040baed  eb1a                 JMP 0x0040bb09
0040baef  57                   PUSH EDI
0040baf0  e8cf000000           CALL 0x0040bbc4
0040baf5  8b7008               MOV ESI,dword ptr [EAX + 0x8]
0040baf8  83c008               ADD EAX,0x8
0040bafb  59                   POP ECX
0040bafc  eb0b                 JMP 0x0040bb09
0040bafe  8b354cff4000         MOV ESI,dword ptr [0x0040ff4c]
0040bb04  b84cff4000           MOV EAX,0x40ff4c
0040bb09  83fe01               CMP ESI,0x1
0040bb0c  7507                 JNZ 0x0040bb15
0040bb0e  33c0                 XOR EAX,EAX
0040bb10  e9ab000000           JMP 0x0040bbc0
0040bb15  85f6                 TEST ESI,ESI
0040bb17  7507                 JNZ 0x0040bb20
0040bb19  6a03                 PUSH 0x3
0040bb1b  e87ca3ffff           CALL 0x00405e9c
0040bb20  53                   PUSH EBX
0040bb21  6a08                 PUSH 0x8
0040bb23  59                   POP ECX
0040bb24  3bf9                 CMP EDI,ECX
0040bb26  740a                 JZ 0x0040bb32
0040bb28  83ff0b               CMP EDI,0xb
0040bb2b  7405                 JZ 0x0040bb32
0040bb2d  83ff04               CMP EDI,0x4
0040bb30  7526                 JNZ 0x0040bb58
0040bb32  8b1d64fd4000         MOV EBX,dword ptr [0x0040fd64]
0040bb38  832564fd400000       AND dword ptr [0x0040fd64],0x0
0040bb3f  3bf9                 CMP EDI,ECX
0040bb41  7544                 JNZ 0x0040bb87
0040bb43  8b15d4f94000         MOV EDX,dword ptr [0x0040f9d4]
0040bb49  c705d4f940008c000000 MOV dword ptr [0x0040f9d4],0x8c
0040bb53  895508               MOV dword ptr [EBP + 0x8],EDX
0040bb56  eb03                 JMP 0x0040bb5b
0040bb58  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040bb5b  3bf9                 CMP EDI,ECX
0040bb5d  7528                 JNZ 0x0040bb87
0040bb5f  a1c8f94000           MOV EAX,[0x0040f9c8]
0040bb64  8b0dccf94000         MOV ECX,dword ptr [0x0040f9cc]
0040bb6a  03c8                 ADD ECX,EAX
0040bb6c  3bc1                 CMP EAX,ECX
0040bb6e  7d1e                 JGE 0x0040bb8e
0040bb70  8d1440               LEA EDX,[EAX + EAX*0x2]
0040bb73  2bc8                 SUB ECX,EAX
0040bb75  8d149558f94000       LEA EDX,[EDX*0x4 + 0x40f958]
0040bb7c  832200               AND dword ptr [EDX],0x0
0040bb7f  83c20c               ADD EDX,0xc
0040bb82  49                   DEC ECX
0040bb83  75f7                 JNZ 0x0040bb7c
0040bb85  eb07                 JMP 0x0040bb8e
0040bb87  832000               AND dword ptr [EAX],0x0
0040bb8a  3bf9                 CMP EDI,ECX
0040bb8c  750e                 JNZ 0x0040bb9c
0040bb8e  ff35d4f94000         PUSH dword ptr [0x0040f9d4]
0040bb94  6a08                 PUSH 0x8
0040bb96  ffd6                 CALL ESI
0040bb98  59                   POP ECX
0040bb99  59                   POP ECX
0040bb9a  eb0e                 JMP 0x0040bbaa
0040bb9c  57                   PUSH EDI
0040bb9d  ffd6                 CALL ESI
0040bb9f  83ff0b               CMP EDI,0xb
0040bba2  59                   POP ECX
0040bba3  7405                 JZ 0x0040bbaa
0040bba5  83ff04               CMP EDI,0x4
0040bba8  7513                 JNZ 0x0040bbbd
0040bbaa  83ff08               CMP EDI,0x8
0040bbad  891d64fd4000         MOV dword ptr [0x0040fd64],EBX
0040bbb3  7508                 JNZ 0x0040bbbd
0040bbb5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040bbb8  a3d4f94000           MOV [0x0040f9d4],EAX
0040bbbd  33c0                 XOR EAX,EAX
0040bbbf  5b                   POP EBX
0040bbc0  5f                   POP EDI
0040bbc1  5e                   POP ESI
0040bbc2  5d                   POP EBP
0040bbc3  c3                   RET

; ==== FUNCTION FUN_0040bbc4 entry=0040bbc4 sig=undefined4 * __cdecl FUN_0040bbc4(int param_1)
0040bbc4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040bbc8  8b0dd0f94000         MOV ECX,dword ptr [0x0040f9d0]
0040bbce  391554f94000         CMP dword ptr [0x0040f954],EDX
0040bbd4  56                   PUSH ESI
0040bbd5  b850f94000           MOV EAX,0x40f950
0040bbda  7416                 JZ 0x0040bbf2
0040bbdc  8d3449               LEA ESI,[ECX + ECX*0x2]
0040bbdf  8d34b550f94000       LEA ESI,[ESI*0x4 + 0x40f950]
0040bbe6  83c00c               ADD EAX,0xc
0040bbe9  3bc6                 CMP EAX,ESI
0040bbeb  7305                 JNC 0x0040bbf2
0040bbed  395004               CMP dword ptr [EAX + 0x4],EDX
0040bbf0  75f4                 JNZ 0x0040bbe6
0040bbf2  8d0c49               LEA ECX,[ECX + ECX*0x2]
0040bbf5  5e                   POP ESI
0040bbf6  8d0c8d50f94000       LEA ECX,[ECX*0x4 + 0x40f950]
0040bbfd  3bc1                 CMP EAX,ECX
0040bbff  7305                 JNC 0x0040bc06
0040bc01  395004               CMP dword ptr [EAX + 0x4],EDX
0040bc04  7402                 JZ 0x0040bc08
0040bc06  33c0                 XOR EAX,EAX
0040bc08  c3                   RET

; ==== FUNCTION FUN_0040bc09 entry=0040bc09 sig=int __cdecl FUN_0040bc09(uint param_1, int param_2)
0040bc09  55                   PUSH EBP
0040bc0a  8bec                 MOV EBP,ESP
0040bc0c  b800100000           MOV EAX,0x1000
0040bc11  e8cae9ffff           CALL 0x0040a5e0
0040bc16  53                   PUSH EBX
0040bc17  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040bc1a  56                   PUSH ESI
0040bc1b  33f6                 XOR ESI,ESI
0040bc1d  3b1da0024100         CMP EBX,dword ptr [0x004102a0]
0040bc23  0f8315010000         JNC 0x0040bd3e
0040bc29  8bc3                 MOV EAX,EBX
0040bc2b  8bcb                 MOV ECX,EBX
0040bc2d  c1f805               SAR EAX,0x5
0040bc30  83e11f               AND ECX,0x1f
0040bc33  8b0485a0014100       MOV EAX,dword ptr [EAX*0x4 + 0x4101a0]
0040bc3a  f644c80401           TEST byte ptr [EAX + ECX*0x8 + 0x4],0x1
0040bc3f  0f84f9000000         JZ 0x0040bd3e
0040bc45  6a01                 PUSH 0x1
0040bc47  56                   PUSH ESI
0040bc48  53                   PUSH EBX
0040bc49  e82dd9ffff           CALL 0x0040957b
0040bc4e  83c40c               ADD ESP,0xc
0040bc51  83f8ff               CMP EAX,-0x1
0040bc54  894508               MOV dword ptr [EBP + 0x8],EAX
0040bc57  0f84eb000000         JZ 0x0040bd48
0040bc5d  6a02                 PUSH 0x2
0040bc5f  56                   PUSH ESI
0040bc60  53                   PUSH EBX
0040bc61  e815d9ffff           CALL 0x0040957b
0040bc66  83c40c               ADD ESP,0xc
0040bc69  83f8ff               CMP EAX,-0x1
0040bc6c  0f84d6000000         JZ 0x0040bd48
0040bc72  57                   PUSH EDI
0040bc73  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040bc76  2bf8                 SUB EDI,EAX
0040bc78  85ff                 TEST EDI,EDI
0040bc7a  7e6f                 JLE 0x0040bceb
0040bc7c  6800100000           PUSH 0x1000
0040bc81  8d8500f0ffff         LEA EAX,[EBP + 0xfffff000]
0040bc87  56                   PUSH ESI
0040bc88  50                   PUSH EAX
0040bc89  e822c6ffff           CALL 0x004082b0
0040bc8e  6800800000           PUSH 0x8000
0040bc93  53                   PUSH EBX
0040bc94  e833010000           CALL 0x0040bdcc
0040bc99  83c414               ADD ESP,0x14
0040bc9c  89450c               MOV dword ptr [EBP + 0xc],EAX
0040bc9f  b800100000           MOV EAX,0x1000
0040bca4  3bf8                 CMP EDI,EAX
0040bca6  7d02                 JGE 0x0040bcaa
0040bca8  8bc7                 MOV EAX,EDI
0040bcaa  50                   PUSH EAX
0040bcab  8d8500f0ffff         LEA EAX,[EBP + 0xfffff000]
0040bcb1  50                   PUSH EAX
0040bcb2  53                   PUSH EBX
0040bcb3  e8e6d1ffff           CALL 0x00408e9e
0040bcb8  83c40c               ADD ESP,0xc
0040bcbb  83f8ff               CMP EAX,-0x1
0040bcbe  7408                 JZ 0x0040bcc8
0040bcc0  2bf8                 SUB EDI,EAX
0040bcc2  85ff                 TEST EDI,EDI
0040bcc4  7e18                 JLE 0x0040bcde
0040bcc6  ebd7                 JMP 0x0040bc9f
0040bcc8  833dc8fc400005       CMP dword ptr [0x0040fcc8],0x5
0040bccf  750a                 JNZ 0x0040bcdb
0040bcd1  c705c4fc40000d000000 MOV dword ptr [0x0040fcc4],0xd
0040bcdb  83ceff               OR ESI,0xffffffff
0040bcde  ff750c               PUSH dword ptr [EBP + 0xc]
0040bce1  53                   PUSH EBX
0040bce2  e8e5000000           CALL 0x0040bdcc
0040bce7  59                   POP ECX
0040bce8  59                   POP ECX
0040bce9  eb40                 JMP 0x0040bd2b
0040bceb  7d3e                 JGE 0x0040bd2b
0040bced  6a00                 PUSH 0x0
0040bcef  ff750c               PUSH dword ptr [EBP + 0xc]
0040bcf2  53                   PUSH EBX
0040bcf3  e883d8ffff           CALL 0x0040957b
0040bcf8  53                   PUSH EBX
0040bcf9  e834efffff           CALL 0x0040ac32
0040bcfe  83c410               ADD ESP,0x10
0040bd01  50                   PUSH EAX
0040bd02  ff1550d04000         CALL dword ptr [0x0040d050]
0040bd08  8bf0                 MOV ESI,EAX
0040bd0a  f7de                 NEG ESI
0040bd0c  1bf6                 SBB ESI,ESI
0040bd0e  f7de                 NEG ESI
0040bd10  4e                   DEC ESI
0040bd11  83feff               CMP ESI,-0x1
0040bd14  7515                 JNZ 0x0040bd2b
0040bd16  c705c4fc40000d000000 MOV dword ptr [0x0040fcc4],0xd
0040bd20  ff15b8d04000         CALL dword ptr [0x0040d0b8]
0040bd26  a3c8fc4000           MOV [0x0040fcc8],EAX
0040bd2b  6a00                 PUSH 0x0
0040bd2d  ff7508               PUSH dword ptr [EBP + 0x8]
0040bd30  53                   PUSH EBX
0040bd31  e845d8ffff           CALL 0x0040957b
0040bd36  83c40c               ADD ESP,0xc
0040bd39  8bc6                 MOV EAX,ESI
0040bd3b  5f                   POP EDI
0040bd3c  eb0d                 JMP 0x0040bd4b
0040bd3e  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
0040bd48  83c8ff               OR EAX,0xffffffff
0040bd4b  5e                   POP ESI
0040bd4c  5b                   POP EBX
0040bd4d  c9                   LEAVE
0040bd4e  c3                   RET

; ==== FUNCTION FUN_0040bd4f entry=0040bd4f sig=int __cdecl FUN_0040bd4f(uchar * param_1)
0040bd4f  833de812410000       CMP dword ptr [0x004112e8],0x0
0040bd56  53                   PUSH EBX
0040bd57  56                   PUSH ESI
0040bd58  8b35ecfc4000         MOV ESI,dword ptr [0x0040fcec]
0040bd5e  57                   PUSH EDI
0040bd5f  7465                 JZ 0x0040bdc6
0040bd61  85f6                 TEST ESI,ESI
0040bd63  751b                 JNZ 0x0040bd80
0040bd65  3935f4fc4000         CMP dword ptr [0x0040fcf4],ESI
0040bd6b  7459                 JZ 0x0040bdc6
0040bd6d  e80f010000           CALL 0x0040be81
0040bd72  85c0                 TEST EAX,EAX
0040bd74  7550                 JNZ 0x0040bdc6
0040bd76  8b35ecfc4000         MOV ESI,dword ptr [0x0040fcec]
0040bd7c  85f6                 TEST ESI,ESI
0040bd7e  7446                 JZ 0x0040bdc6
0040bd80  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040bd84  85db                 TEST EBX,EBX
0040bd86  743e                 JZ 0x0040bdc6
0040bd88  53                   PUSH EBX
0040bd89  e8d2e4ffff           CALL 0x0040a260
0040bd8e  59                   POP ECX
0040bd8f  8bf8                 MOV EDI,EAX
0040bd91  8b06                 MOV EAX,dword ptr [ESI]
0040bd93  85c0                 TEST EAX,EAX
0040bd95  742f                 JZ 0x0040bdc6
0040bd97  50                   PUSH EAX
0040bd98  e8c3e4ffff           CALL 0x0040a260
0040bd9d  3bc7                 CMP EAX,EDI
0040bd9f  59                   POP ECX
0040bda0  7617                 JBE 0x0040bdb9
0040bda2  8b06                 MOV EAX,dword ptr [ESI]
0040bda4  803c383d             CMP byte ptr [EAX + EDI*0x1],0x3d
0040bda8  750f                 JNZ 0x0040bdb9
0040bdaa  57                   PUSH EDI
0040bdab  53                   PUSH EBX
0040bdac  50                   PUSH EAX
0040bdad  e890000000           CALL 0x0040be42
0040bdb2  83c40c               ADD ESP,0xc
0040bdb5  85c0                 TEST EAX,EAX
0040bdb7  7405                 JZ 0x0040bdbe
0040bdb9  83c604               ADD ESI,0x4
0040bdbc  ebd3                 JMP 0x0040bd91
0040bdbe  8b06                 MOV EAX,dword ptr [ESI]
0040bdc0  8d443801             LEA EAX,[EAX + EDI*0x1 + 0x1]
0040bdc4  eb02                 JMP 0x0040bdc8
0040bdc6  33c0                 XOR EAX,EAX
0040bdc8  5f                   POP EDI
0040bdc9  5e                   POP ESI
0040bdca  5b                   POP EBX
0040bdcb  c3                   RET

; ==== FUNCTION FUN_0040bdcc entry=0040bdcc sig=int __cdecl FUN_0040bdcc(uint param_1, int param_2)
0040bdcc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040bdd0  56                   PUSH ESI
0040bdd1  3b05a0024100         CMP EAX,dword ptr [0x004102a0]
0040bdd7  735a                 JNC 0x0040be33
0040bdd9  8bc8                 MOV ECX,EAX
0040bddb  83e01f               AND EAX,0x1f
0040bdde  c1f905               SAR ECX,0x5
0040bde1  8b0c8da0014100       MOV ECX,dword ptr [ECX*0x4 + 0x4101a0]
0040bde8  8d54c104             LEA EDX,[ECX + EAX*0x8 + 0x4]
0040bdec  8a4cc104             MOV CL,byte ptr [ECX + EAX*0x8 + 0x4]
0040bdf0  f6c101               TEST CL,0x1
0040bdf3  743e                 JZ 0x0040be33
0040bdf5  8ac1                 MOV AL,CL
0040bdf7  be00800000           MOV ESI,0x8000
0040bdfc  2580000000           AND EAX,0x80
0040be01  3974240c             CMP dword ptr [ESP + 0xc],ESI
0040be05  7505                 JNZ 0x0040be0c
0040be07  80e17f               AND CL,0x7f
0040be0a  eb0d                 JMP 0x0040be19
0040be0c  817c240c00400000     CMP dword ptr [ESP + 0xc],0x4000
0040be14  7511                 JNZ 0x0040be27
0040be16  80c980               OR CL,0x80
0040be19  f7d8                 NEG EAX
0040be1b  1bc0                 SBB EAX,EAX
0040be1d  880a                 MOV byte ptr [EDX],CL
0040be1f  662500c0             AND AX,0xc000
0040be23  03c6                 ADD EAX,ESI
0040be25  5e                   POP ESI
0040be26  c3                   RET
0040be27  c705c4fc400016000000 MOV dword ptr [0x0040fcc4],0x16
0040be31  eb0a                 JMP 0x0040be3d
0040be33  c705c4fc400009000000 MOV dword ptr [0x0040fcc4],0x9
0040be3d  83c8ff               OR EAX,0xffffffff
0040be40  5e                   POP ESI
0040be41  c3                   RET

; ==== FUNCTION __mbsnbicoll entry=0040be42 sig=int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
0040be42  55                   PUSH EBP
0040be43  8bec                 MOV EBP,ESP
0040be45  837d1000             CMP dword ptr [EBP + 0x10],0x0
0040be49  7504                 JNZ 0x0040be4f
0040be4b  33c0                 XOR EAX,EAX
0040be4d  5d                   POP EBP
0040be4e  c3                   RET
0040be4f  ff3568ff4000         PUSH dword ptr [0x0040ff68]
0040be55  ff7510               PUSH dword ptr [EBP + 0x10]
0040be58  ff750c               PUSH dword ptr [EBP + 0xc]
0040be5b  ff7510               PUSH dword ptr [EBP + 0x10]
0040be5e  ff7508               PUSH dword ptr [EBP + 0x8]
0040be61  6a01                 PUSH 0x1
0040be63  ff3584014100         PUSH dword ptr [0x00410184]
0040be69  e881000000           CALL 0x0040beef
0040be6e  83c41c               ADD ESP,0x1c
0040be71  85c0                 TEST EAX,EAX
0040be73  7507                 JNZ 0x0040be7c
0040be75  b8ffffff7f           MOV EAX,0x7fffffff
0040be7a  5d                   POP EBP
0040be7b  c3                   RET
0040be7c  83c0fe               ADD EAX,-0x2
0040be7f  5d                   POP EBP
0040be80  c3                   RET

; ==== FUNCTION FUN_0040be81 entry=0040be81 sig=undefined4 __stdcall FUN_0040be81(void)
0040be81  51                   PUSH ECX
0040be82  53                   PUSH EBX
0040be83  55                   PUSH EBP
0040be84  56                   PUSH ESI
0040be85  8b35f4fc4000         MOV ESI,dword ptr [0x0040fcf4]
0040be8b  57                   PUSH EDI
0040be8c  33ff                 XOR EDI,EDI
0040be8e  8b06                 MOV EAX,dword ptr [ESI]
0040be90  3bc7                 CMP EAX,EDI
0040be92  744e                 JZ 0x0040bee2
0040be94  8b1d04d14000         MOV EBX,dword ptr [0x0040d104]
0040be9a  57                   PUSH EDI
0040be9b  57                   PUSH EDI
0040be9c  57                   PUSH EDI
0040be9d  57                   PUSH EDI
0040be9e  6aff                 PUSH -0x1
0040bea0  50                   PUSH EAX
0040bea1  57                   PUSH EDI
0040bea2  6a01                 PUSH 0x1
0040bea4  ffd3                 CALL EBX
0040bea6  8be8                 MOV EBP,EAX
0040bea8  3bef                 CMP EBP,EDI
0040beaa  743e                 JZ 0x0040beea
0040beac  55                   PUSH EBP
0040bead  e844a5ffff           CALL 0x004063f6
0040beb2  3bc7                 CMP EAX,EDI
0040beb4  59                   POP ECX
0040beb5  89442410             MOV dword ptr [ESP + 0x10],EAX
0040beb9  742f                 JZ 0x0040beea
0040bebb  57                   PUSH EDI
0040bebc  57                   PUSH EDI
0040bebd  55                   PUSH EBP
0040bebe  50                   PUSH EAX
0040bebf  6aff                 PUSH -0x1
0040bec1  ff36                 PUSH dword ptr [ESI]
0040bec3  57                   PUSH EDI
0040bec4  6a01                 PUSH 0x1
0040bec6  ffd3                 CALL EBX
0040bec8  85c0                 TEST EAX,EAX
0040beca  741e                 JZ 0x0040beea
0040becc  57                   PUSH EDI
0040becd  ff742414             PUSH dword ptr [ESP + 0x14]
0040bed1  e896020000           CALL 0x0040c16c
0040bed6  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040bed9  83c604               ADD ESI,0x4
0040bedc  59                   POP ECX
0040bedd  3bc7                 CMP EAX,EDI
0040bedf  59                   POP ECX
0040bee0  75b8                 JNZ 0x0040be9a
0040bee2  33c0                 XOR EAX,EAX
0040bee4  5f                   POP EDI
0040bee5  5e                   POP ESI
0040bee6  5d                   POP EBP
0040bee7  5b                   POP EBX
0040bee8  59                   POP ECX
0040bee9  c3                   RET
0040beea  83c8ff               OR EAX,0xffffffff
0040beed  ebf5                 JMP 0x0040bee4

; ==== FUNCTION FUN_0040beef entry=0040beef sig=int __cdecl FUN_0040beef(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
0040beef  55                   PUSH EBP
0040bef0  8bec                 MOV EBP,ESP
0040bef2  6aff                 PUSH -0x1
0040bef4  68c0d64000           PUSH 0x40d6c0
0040bef9  68909f4000           PUSH 0x409f90
0040befe  64a100000000         MOV EAX,FS:[0x0]
0040bf04  50                   PUSH EAX
0040bf05  64892500000000       MOV dword ptr FS:[0x0],ESP
0040bf0c  83ec30               SUB ESP,0x30
0040bf0f  53                   PUSH EBX
0040bf10  56                   PUSH ESI
0040bf11  57                   PUSH EDI
0040bf12  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040bf15  33db                 XOR EBX,EBX
0040bf17  391d64ff4000         CMP dword ptr [0x0040ff64],EBX
0040bf1d  6a01                 PUSH 0x1
0040bf1f  5f                   POP EDI
0040bf20  7540                 JNZ 0x0040bf62
0040bf22  57                   PUSH EDI
0040bf23  b8acd24000           MOV EAX,0x40d2ac
0040bf28  50                   PUSH EAX
0040bf29  57                   PUSH EDI
0040bf2a  50                   PUSH EAX
0040bf2b  53                   PUSH EBX
0040bf2c  53                   PUSH EBX
0040bf2d  ff15e0d04000         CALL dword ptr [0x0040d0e0]
0040bf33  85c0                 TEST EAX,EAX
0040bf35  7408                 JZ 0x0040bf3f
0040bf37  893d64ff4000         MOV dword ptr [0x0040ff64],EDI
0040bf3d  eb23                 JMP 0x0040bf62
0040bf3f  57                   PUSH EDI
0040bf40  b8a8d24000           MOV EAX,0x40d2a8
0040bf45  50                   PUSH EAX
0040bf46  57                   PUSH EDI
0040bf47  50                   PUSH EAX
0040bf48  53                   PUSH EBX
0040bf49  53                   PUSH EBX
0040bf4a  ff154cd04000         CALL dword ptr [0x0040d04c]
0040bf50  85c0                 TEST EAX,EAX
0040bf52  0f8400020000         JZ 0x0040c158
0040bf58  c70564ff400002000000 MOV dword ptr [0x0040ff64],0x2
0040bf62  8b7514               MOV ESI,dword ptr [EBP + 0x14]
0040bf65  3bf3                 CMP ESI,EBX
0040bf67  7e10                 JLE 0x0040bf79
0040bf69  56                   PUSH ESI
0040bf6a  ff7510               PUSH dword ptr [EBP + 0x10]
0040bf6d  e8bfb4ffff           CALL 0x00407431
0040bf72  59                   POP ECX
0040bf73  59                   POP ECX
0040bf74  8bf0                 MOV ESI,EAX
0040bf76  897514               MOV dword ptr [EBP + 0x14],ESI
0040bf79  395d1c               CMP dword ptr [EBP + 0x1c],EBX
0040bf7c  7e10                 JLE 0x0040bf8e
0040bf7e  ff751c               PUSH dword ptr [EBP + 0x1c]
0040bf81  ff7518               PUSH dword ptr [EBP + 0x18]
0040bf84  e8a8b4ffff           CALL 0x00407431
0040bf89  59                   POP ECX
0040bf8a  59                   POP ECX
0040bf8b  89451c               MOV dword ptr [EBP + 0x1c],EAX
0040bf8e  a164ff4000           MOV EAX,[0x0040ff64]
0040bf93  83f802               CMP EAX,0x2
0040bf96  751b                 JNZ 0x0040bfb3
0040bf98  ff751c               PUSH dword ptr [EBP + 0x1c]
0040bf9b  ff7518               PUSH dword ptr [EBP + 0x18]
0040bf9e  56                   PUSH ESI
0040bf9f  ff7510               PUSH dword ptr [EBP + 0x10]
0040bfa2  ff750c               PUSH dword ptr [EBP + 0xc]
0040bfa5  ff7508               PUSH dword ptr [EBP + 0x8]
0040bfa8  ff154cd04000         CALL dword ptr [0x0040d04c]
0040bfae  e9a7010000           JMP 0x0040c15a
0040bfb3  3bc7                 CMP EAX,EDI
0040bfb5  0f859d010000         JNZ 0x0040c158
0040bfbb  395d20               CMP dword ptr [EBP + 0x20],EBX
0040bfbe  7508                 JNZ 0x0040bfc8
0040bfc0  a144fd4000           MOV EAX,[0x0040fd44]
0040bfc5  894520               MOV dword ptr [EBP + 0x20],EAX
0040bfc8  3bf3                 CMP ESI,EBX
0040bfca  7409                 JZ 0x0040bfd5
0040bfcc  395d1c               CMP dword ptr [EBP + 0x1c],EBX
0040bfcf  0f8598000000         JNZ 0x0040c06d
0040bfd5  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
0040bfd8  7508                 JNZ 0x0040bfe2
0040bfda  6a02                 PUSH 0x2
0040bfdc  58                   POP EAX
0040bfdd  e978010000           JMP 0x0040c15a
0040bfe2  397d1c               CMP dword ptr [EBP + 0x1c],EDI
0040bfe5  7e07                 JLE 0x0040bfee
0040bfe7  8bc7                 MOV EAX,EDI
0040bfe9  e96c010000           JMP 0x0040c15a
0040bfee  3bf7                 CMP ESI,EDI
0040bff0  7f41                 JG 0x0040c033
0040bff2  8d45c4               LEA EAX,[EBP + -0x3c]
0040bff5  50                   PUSH EAX
0040bff6  ff7520               PUSH dword ptr [EBP + 0x20]
0040bff9  ff1564d04000         CALL dword ptr [0x0040d064]
0040bfff  85c0                 TEST EAX,EAX
0040c001  0f8451010000         JZ 0x0040c158
0040c007  3bf3                 CMP ESI,EBX
0040c009  7e2c                 JLE 0x0040c037
0040c00b  837dc402             CMP dword ptr [EBP + -0x3c],0x2
0040c00f  7222                 JC 0x0040c033
0040c011  8d45ca               LEA EAX,[EBP + -0x36]
0040c014  385dca               CMP byte ptr [EBP + -0x36],BL
0040c017  741a                 JZ 0x0040c033
0040c019  8a5001               MOV DL,byte ptr [EAX + 0x1]
0040c01c  3ad3                 CMP DL,BL
0040c01e  7413                 JZ 0x0040c033
0040c020  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040c023  8a09                 MOV CL,byte ptr [ECX]
0040c025  3a08                 CMP CL,byte ptr [EAX]
0040c027  7204                 JC 0x0040c02d
0040c029  3aca                 CMP CL,DL
0040c02b  76ad                 JBE 0x0040bfda
0040c02d  40                   INC EAX
0040c02e  40                   INC EAX
0040c02f  3818                 CMP byte ptr [EAX],BL
0040c031  75e6                 JNZ 0x0040c019
0040c033  6a03                 PUSH 0x3
0040c035  eba5                 JMP 0x0040bfdc
0040c037  395d1c               CMP dword ptr [EBP + 0x1c],EBX
0040c03a  7e31                 JLE 0x0040c06d
0040c03c  837dc402             CMP dword ptr [EBP + -0x3c],0x2
0040c040  72a5                 JC 0x0040bfe7
0040c042  8d45ca               LEA EAX,[EBP + -0x36]
0040c045  385dca               CMP byte ptr [EBP + -0x36],BL
0040c048  749d                 JZ 0x0040bfe7
0040c04a  8a5001               MOV DL,byte ptr [EAX + 0x1]
0040c04d  3ad3                 CMP DL,BL
0040c04f  7496                 JZ 0x0040bfe7
0040c051  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
0040c054  8a09                 MOV CL,byte ptr [ECX]
0040c056  3a08                 CMP CL,byte ptr [EAX]
0040c058  7208                 JC 0x0040c062
0040c05a  3aca                 CMP CL,DL
0040c05c  0f8678ffffff         JBE 0x0040bfda
0040c062  40                   INC EAX
0040c063  40                   INC EAX
0040c064  3818                 CMP byte ptr [EAX],BL
0040c066  75e2                 JNZ 0x0040c04a
0040c068  e97affffff           JMP 0x0040bfe7
0040c06d  53                   PUSH EBX
0040c06e  53                   PUSH EBX
0040c06f  56                   PUSH ESI
0040c070  ff7510               PUSH dword ptr [EBP + 0x10]
0040c073  6a09                 PUSH 0x9
0040c075  ff7520               PUSH dword ptr [EBP + 0x20]
0040c078  ff1500d14000         CALL dword ptr [0x0040d100]
0040c07e  8945e4               MOV dword ptr [EBP + -0x1c],EAX
0040c081  3bc3                 CMP EAX,EBX
0040c083  0f84cf000000         JZ 0x0040c158
0040c089  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040c08c  03c0                 ADD EAX,EAX
0040c08e  83c003               ADD EAX,0x3
0040c091  24fc                 AND AL,0xfc
0040c093  e848e5ffff           CALL 0x0040a5e0
0040c098  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040c09b  8bc4                 MOV EAX,ESP
0040c09d  8945dc               MOV dword ptr [EBP + -0x24],EAX
0040c0a0  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040c0a4  eb16                 JMP 0x0040c0bc

; ==== FUNCTION FUN_0040c0a6 entry=0040c0a6 sig=undefined4 __stdcall FUN_0040c0a6(void)
0040c0a6  6a01                 PUSH 0x1
0040c0a8  58                   POP EAX
0040c0a9  c3                   RET

; ==== FUNCTION FUN_0040c0aa entry=0040c0aa sig=int __stdcall FUN_0040c0aa(void)
0040c0aa  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040c0ad  33db                 XOR EBX,EBX
0040c0af  895ddc               MOV dword ptr [EBP + -0x24],EBX
0040c0b2  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040c0b6  8b7514               MOV ESI,dword ptr [EBP + 0x14]
0040c0b9  6a01                 PUSH 0x1
0040c0bb  5f                   POP EDI
0040c0bc  395ddc               CMP dword ptr [EBP + -0x24],EBX
0040c0bf  0f8493000000         JZ 0x0040c158
0040c0c5  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040c0c8  ff75dc               PUSH dword ptr [EBP + -0x24]
0040c0cb  56                   PUSH ESI
0040c0cc  ff7510               PUSH dword ptr [EBP + 0x10]
0040c0cf  57                   PUSH EDI
0040c0d0  ff7520               PUSH dword ptr [EBP + 0x20]
0040c0d3  8b3500d14000         MOV ESI,dword ptr [0x0040d100]
0040c0d9  ffd6                 CALL ESI
0040c0db  85c0                 TEST EAX,EAX
0040c0dd  7479                 JZ 0x0040c158
0040c0df  53                   PUSH EBX
0040c0e0  53                   PUSH EBX
0040c0e1  ff751c               PUSH dword ptr [EBP + 0x1c]
0040c0e4  ff7518               PUSH dword ptr [EBP + 0x18]
0040c0e7  6a09                 PUSH 0x9
0040c0e9  ff7520               PUSH dword ptr [EBP + 0x20]
0040c0ec  ffd6                 CALL ESI
0040c0ee  8bf0                 MOV ESI,EAX
0040c0f0  8975e0               MOV dword ptr [EBP + -0x20],ESI
0040c0f3  3bf3                 CMP ESI,EBX
0040c0f5  7461                 JZ 0x0040c158
0040c0f7  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040c0fa  8d0436               LEA EAX,[ESI + ESI*0x1]
0040c0fd  83c003               ADD EAX,0x3
0040c100  24fc                 AND AL,0xfc
0040c102  e8d9e4ffff           CALL 0x0040a5e0
0040c107  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040c10a  8bfc                 MOV EDI,ESP
0040c10c  897dd8               MOV dword ptr [EBP + -0x28],EDI
0040c10f  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040c113  eb12                 JMP 0x0040c127

; ==== FUNCTION FUN_0040c115 entry=0040c115 sig=undefined4 __stdcall FUN_0040c115(void)
0040c115  6a01                 PUSH 0x1
0040c117  58                   POP EAX
0040c118  c3                   RET

; ==== FUNCTION FUN_0040c119 entry=0040c119 sig=int __stdcall FUN_0040c119(void)
0040c119  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040c11c  33db                 XOR EBX,EBX
0040c11e  33ff                 XOR EDI,EDI
0040c120  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040c124  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
0040c127  3bfb                 CMP EDI,EBX
0040c129  742d                 JZ 0x0040c158
0040c12b  56                   PUSH ESI
0040c12c  57                   PUSH EDI
0040c12d  ff751c               PUSH dword ptr [EBP + 0x1c]
0040c130  ff7518               PUSH dword ptr [EBP + 0x18]
0040c133  6a01                 PUSH 0x1
0040c135  ff7520               PUSH dword ptr [EBP + 0x20]
0040c138  ff1500d14000         CALL dword ptr [0x0040d100]
0040c13e  85c0                 TEST EAX,EAX
0040c140  7416                 JZ 0x0040c158
0040c142  56                   PUSH ESI
0040c143  57                   PUSH EDI
0040c144  ff75e4               PUSH dword ptr [EBP + -0x1c]
0040c147  ff75dc               PUSH dword ptr [EBP + -0x24]
0040c14a  ff750c               PUSH dword ptr [EBP + 0xc]
0040c14d  ff7508               PUSH dword ptr [EBP + 0x8]
0040c150  ff15e0d04000         CALL dword ptr [0x0040d0e0]
0040c156  eb02                 JMP 0x0040c15a
0040c158  33c0                 XOR EAX,EAX
0040c15a  8d65b4               LEA ESP,[EBP + -0x4c]
0040c15d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c160  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040c167  5f                   POP EDI
0040c168  5e                   POP ESI
0040c169  5b                   POP EBX
0040c16a  c9                   LEAVE
0040c16b  c3                   RET

; ==== FUNCTION FUN_0040c16c entry=0040c16c sig=undefined4 __cdecl FUN_0040c16c(uint * param_1, int param_2)
0040c16c  55                   PUSH EBP
0040c16d  8bec                 MOV EBP,ESP
0040c16f  51                   PUSH ECX
0040c170  51                   PUSH ECX
0040c171  53                   PUSH EBX
0040c172  56                   PUSH ESI
0040c173  57                   PUSH EDI
0040c174  33ff                 XOR EDI,EDI
0040c176  397d08               CMP dword ptr [EBP + 0x8],EDI
0040c179  7455                 JZ 0x0040c1d0
0040c17b  6a3d                 PUSH 0x3d
0040c17d  ff7508               PUSH dword ptr [EBP + 0x8]
0040c180  e84d030000           CALL 0x0040c4d2
0040c185  8bf0                 MOV ESI,EAX
0040c187  59                   POP ECX
0040c188  3bf7                 CMP ESI,EDI
0040c18a  59                   POP ECX
0040c18b  8975f8               MOV dword ptr [EBP + -0x8],ESI
0040c18e  7440                 JZ 0x0040c1d0
0040c190  397508               CMP dword ptr [EBP + 0x8],ESI
0040c193  743b                 JZ 0x0040c1d0
0040c195  a1ecfc4000           MOV EAX,[0x0040fcec]
0040c19a  33db                 XOR EBX,EBX
0040c19c  385e01               CMP byte ptr [ESI + 0x1],BL
0040c19f  0f94c3               SETZ BL
0040c1a2  3b05f0fc4000         CMP EAX,dword ptr [0x0040fcf0]
0040c1a8  750c                 JNZ 0x0040c1b6
0040c1aa  50                   PUSH EAX
0040c1ab  e89b010000           CALL 0x0040c34b
0040c1b0  59                   POP ECX
0040c1b1  a3ecfc4000           MOV [0x0040fcec],EAX
0040c1b6  3bc7                 CMP EAX,EDI
0040c1b8  7554                 JNZ 0x0040c20e
0040c1ba  397d0c               CMP dword ptr [EBP + 0xc],EDI
0040c1bd  7419                 JZ 0x0040c1d8
0040c1bf  393df4fc4000         CMP dword ptr [0x0040fcf4],EDI
0040c1c5  7411                 JZ 0x0040c1d8
0040c1c7  e8b5fcffff           CALL 0x0040be81
0040c1cc  85c0                 TEST EAX,EAX
0040c1ce  743e                 JZ 0x0040c20e
0040c1d0  83c8ff               OR EAX,0xffffffff
0040c1d3  5f                   POP EDI
0040c1d4  5e                   POP ESI
0040c1d5  5b                   POP EBX
0040c1d6  c9                   LEAVE
0040c1d7  c3                   RET
0040c1d8  3bdf                 CMP EBX,EDI
0040c1da  0f850c010000         JNZ 0x0040c2ec
0040c1e0  6a04                 PUSH 0x4
0040c1e2  e80fa2ffff           CALL 0x004063f6
0040c1e7  3bc7                 CMP EAX,EDI
0040c1e9  59                   POP ECX
0040c1ea  a3ecfc4000           MOV [0x0040fcec],EAX
0040c1ef  74df                 JZ 0x0040c1d0
0040c1f1  8938                 MOV dword ptr [EAX],EDI
0040c1f3  393df4fc4000         CMP dword ptr [0x0040fcf4],EDI
0040c1f9  7513                 JNZ 0x0040c20e
0040c1fb  6a04                 PUSH 0x4
0040c1fd  e8f4a1ffff           CALL 0x004063f6
0040c202  3bc7                 CMP EAX,EDI
0040c204  59                   POP ECX
0040c205  a3f4fc4000           MOV [0x0040fcf4],EAX
0040c20a  74c4                 JZ 0x0040c1d0
0040c20c  8938                 MOV dword ptr [EAX],EDI
0040c20e  2b7508               SUB ESI,dword ptr [EBP + 0x8]
0040c211  8b3decfc4000         MOV EDI,dword ptr [0x0040fcec]
0040c217  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040c21a  56                   PUSH ESI
0040c21b  ff7508               PUSH dword ptr [EBP + 0x8]
0040c21e  e8d0000000           CALL 0x0040c2f3
0040c223  8bf0                 MOV ESI,EAX
0040c225  59                   POP ECX
0040c226  85f6                 TEST ESI,ESI
0040c228  59                   POP ECX
0040c229  7c43                 JL 0x0040c26e
0040c22b  833f00               CMP dword ptr [EDI],0x0
0040c22e  743e                 JZ 0x0040c26e
0040c230  85db                 TEST EBX,EBX
0040c232  7432                 JZ 0x0040c266
0040c234  ff34b7               PUSH dword ptr [EDI + ESI*0x4]
0040c237  8d3cb7               LEA EDI,[EDI + ESI*0x4]
0040c23a  e8a0a0ffff           CALL 0x004062df
0040c23f  59                   POP ECX
0040c240  833f00               CMP dword ptr [EDI],0x0
0040c243  740b                 JZ 0x0040c250
0040c245  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040c248  46                   INC ESI
0040c249  8907                 MOV dword ptr [EDI],EAX
0040c24b  83c704               ADD EDI,0x4
0040c24e  ebf0                 JMP 0x0040c240
0040c250  8bc6                 MOV EAX,ESI
0040c252  c1e002               SHL EAX,0x2
0040c255  50                   PUSH EAX
0040c256  ff75fc               PUSH dword ptr [EBP + -0x4]
0040c259  e854010000           CALL 0x0040c3b2
0040c25e  59                   POP ECX
0040c25f  85c0                 TEST EAX,EAX
0040c261  59                   POP ECX
0040c262  743c                 JZ 0x0040c2a0
0040c264  eb35                 JMP 0x0040c29b
0040c266  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040c269  8904b7               MOV dword ptr [EDI + ESI*0x4],EAX
0040c26c  eb32                 JMP 0x0040c2a0
0040c26e  85db                 TEST EBX,EBX
0040c270  757a                 JNZ 0x0040c2ec
0040c272  85f6                 TEST ESI,ESI
0040c274  7d02                 JGE 0x0040c278
0040c276  f7de                 NEG ESI
0040c278  8d04b508000000       LEA EAX,[ESI*0x4 + 0x8]
0040c27f  50                   PUSH EAX
0040c280  57                   PUSH EDI
0040c281  e82c010000           CALL 0x0040c3b2
0040c286  59                   POP ECX
0040c287  85c0                 TEST EAX,EAX
0040c289  59                   POP ECX
0040c28a  0f8440ffffff         JZ 0x0040c1d0
0040c290  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040c293  890cb0               MOV dword ptr [EAX + ESI*0x4],ECX
0040c296  8364b00400           AND dword ptr [EAX + ESI*0x4 + 0x4],0x0
0040c29b  a3ecfc4000           MOV [0x0040fcec],EAX
0040c2a0  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0040c2a4  7446                 JZ 0x0040c2ec
0040c2a6  ff7508               PUSH dword ptr [EBP + 0x8]
0040c2a9  e8b2dfffff           CALL 0x0040a260
0040c2ae  40                   INC EAX
0040c2af  40                   INC EAX
0040c2b0  50                   PUSH EAX
0040c2b1  e840a1ffff           CALL 0x004063f6
0040c2b6  8bf0                 MOV ESI,EAX
0040c2b8  59                   POP ECX
0040c2b9  85f6                 TEST ESI,ESI
0040c2bb  59                   POP ECX
0040c2bc  742e                 JZ 0x0040c2ec
0040c2be  ff7508               PUSH dword ptr [EBP + 0x8]
0040c2c1  56                   PUSH ESI
0040c2c2  e8f9d4ffff           CALL 0x004097c0
0040c2c7  8bc6                 MOV EAX,ESI
0040c2c9  59                   POP ECX
0040c2ca  2b4508               SUB EAX,dword ptr [EBP + 0x8]
0040c2cd  59                   POP ECX
0040c2ce  0345f8               ADD EAX,dword ptr [EBP + -0x8]
0040c2d1  802000               AND byte ptr [EAX],0x0
0040c2d4  40                   INC EAX
0040c2d5  f7db                 NEG EBX
0040c2d7  1bdb                 SBB EBX,EBX
0040c2d9  f7d3                 NOT EBX
0040c2db  23d8                 AND EBX,EAX
0040c2dd  53                   PUSH EBX
0040c2de  56                   PUSH ESI
0040c2df  ff15dcd04000         CALL dword ptr [0x0040d0dc]
0040c2e5  56                   PUSH ESI
0040c2e6  e8f49fffff           CALL 0x004062df
0040c2eb  59                   POP ECX
0040c2ec  33c0                 XOR EAX,EAX
0040c2ee  e9e0feffff           JMP 0x0040c1d3

; ==== FUNCTION FUN_0040c2f3 entry=0040c2f3 sig=int __cdecl FUN_0040c2f3(uchar * param_1, size_t param_2)
0040c2f3  56                   PUSH ESI
0040c2f4  8b35ecfc4000         MOV ESI,dword ptr [0x0040fcec]
0040c2fa  57                   PUSH EDI
0040c2fb  8b06                 MOV EAX,dword ptr [ESI]
0040c2fd  85c0                 TEST EAX,EAX
0040c2ff  742d                 JZ 0x0040c32e
0040c301  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040c305  57                   PUSH EDI
0040c306  50                   PUSH EAX
0040c307  ff742414             PUSH dword ptr [ESP + 0x14]
0040c30b  e832fbffff           CALL 0x0040be42
0040c310  83c40c               ADD ESP,0xc
0040c313  85c0                 TEST EAX,EAX
0040c315  750d                 JNZ 0x0040c324
0040c317  8b06                 MOV EAX,dword ptr [ESI]
0040c319  8a0438               MOV AL,byte ptr [EAX + EDI*0x1]
0040c31c  3c3d                 CMP AL,0x3d
0040c31e  741e                 JZ 0x0040c33e
0040c320  84c0                 TEST AL,AL
0040c322  741a                 JZ 0x0040c33e
0040c324  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040c327  83c604               ADD ESI,0x4
0040c32a  85c0                 TEST EAX,EAX
0040c32c  75d7                 JNZ 0x0040c305
0040c32e  8bc6                 MOV EAX,ESI
0040c330  2b05ecfc4000         SUB EAX,dword ptr [0x0040fcec]
0040c336  c1f802               SAR EAX,0x2
0040c339  f7d8                 NEG EAX
0040c33b  5f                   POP EDI
0040c33c  5e                   POP ESI
0040c33d  c3                   RET
0040c33e  8bc6                 MOV EAX,ESI
0040c340  2b05ecfc4000         SUB EAX,dword ptr [0x0040fcec]
0040c346  c1f802               SAR EAX,0x2
0040c349  ebf0                 JMP 0x0040c33b

; ==== FUNCTION FUN_0040c34b entry=0040c34b sig=undefined4 * __cdecl FUN_0040c34b(int * param_1)
0040c34b  57                   PUSH EDI
0040c34c  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
0040c350  33c9                 XOR ECX,ECX
0040c352  85ff                 TEST EDI,EDI
0040c354  7504                 JNZ 0x0040c35a
0040c356  33c0                 XOR EAX,EAX
0040c358  5f                   POP EDI
0040c359  c3                   RET
0040c35a  833f00               CMP dword ptr [EDI],0x0
0040c35d  8d4704               LEA EAX,[EDI + 0x4]
0040c360  740a                 JZ 0x0040c36c
0040c362  8b10                 MOV EDX,dword ptr [EAX]
0040c364  41                   INC ECX
0040c365  83c004               ADD EAX,0x4
0040c368  85d2                 TEST EDX,EDX
0040c36a  75f6                 JNZ 0x0040c362
0040c36c  53                   PUSH EBX
0040c36d  55                   PUSH EBP
0040c36e  8d048d04000000       LEA EAX,[ECX*0x4 + 0x4]
0040c375  56                   PUSH ESI
0040c376  50                   PUSH EAX
0040c377  e87aa0ffff           CALL 0x004063f6
0040c37c  8bf0                 MOV ESI,EAX
0040c37e  59                   POP ECX
0040c37f  85f6                 TEST ESI,ESI
0040c381  8bee                 MOV EBP,ESI
0040c383  7508                 JNZ 0x0040c38d
0040c385  6a09                 PUSH 0x9
0040c387  e821a3ffff           CALL 0x004066ad
0040c38c  59                   POP ECX
0040c38d  8b07                 MOV EAX,dword ptr [EDI]
0040c38f  8bdf                 MOV EBX,EDI
0040c391  85c0                 TEST EAX,EAX
0040c393  7413                 JZ 0x0040c3a8
0040c395  50                   PUSH EAX
0040c396  83c304               ADD EBX,0x4
0040c399  e8a7010000           CALL 0x0040c545
0040c39e  8906                 MOV dword ptr [ESI],EAX
0040c3a0  8b03                 MOV EAX,dword ptr [EBX]
0040c3a2  59                   POP ECX
0040c3a3  83c604               ADD ESI,0x4
0040c3a6  ebe9                 JMP 0x0040c391
0040c3a8  832600               AND dword ptr [ESI],0x0
0040c3ab  8bc5                 MOV EAX,EBP
0040c3ad  5e                   POP ESI
0040c3ae  5d                   POP EBP
0040c3af  5b                   POP EBX
0040c3b0  5f                   POP EDI
0040c3b1  c3                   RET

; ==== FUNCTION FUN_0040c3b2 entry=0040c3b2 sig=int * __cdecl FUN_0040c3b2(int * param_1, uint * param_2)
0040c3b2  53                   PUSH EBX
0040c3b3  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
0040c3b7  55                   PUSH EBP
0040c3b8  56                   PUSH ESI
0040c3b9  85db                 TEST EBX,EBX
0040c3bb  57                   PUSH EDI
0040c3bc  750f                 JNZ 0x0040c3cd
0040c3be  ff742418             PUSH dword ptr [ESP + 0x18]
0040c3c2  e82fa0ffff           CALL 0x004063f6
0040c3c7  59                   POP ECX
0040c3c8  e900010000           JMP 0x0040c4cd
0040c3cd  8b742418             MOV ESI,dword ptr [ESP + 0x18]
0040c3d1  85f6                 TEST ESI,ESI
0040c3d3  750e                 JNZ 0x0040c3e3
0040c3d5  53                   PUSH EBX
0040c3d6  e8049fffff           CALL 0x004062df
0040c3db  59                   POP ECX
0040c3dc  33c0                 XOR EAX,EAX
0040c3de  e9ea000000           JMP 0x0040c4cd
0040c3e3  33ff                 XOR EDI,EDI
0040c3e5  83fee0               CMP ESI,-0x20
0040c3e8  0f87c0000000         JA 0x0040c4ae
0040c3ee  53                   PUSH EBX
0040c3ef  e8a9bfffff           CALL 0x0040839d
0040c3f4  8be8                 MOV EBP,EAX
0040c3f6  59                   POP ECX
0040c3f7  85ed                 TEST EBP,EBP
0040c3f9  0f848c000000         JZ 0x0040c48b
0040c3ff  3b3534f94000         CMP ESI,dword ptr [0x0040f934]
0040c405  7744                 JA 0x0040c44b
0040c407  56                   PUSH ESI
0040c408  53                   PUSH EBX
0040c409  55                   PUSH EBP
0040c40a  e899c7ffff           CALL 0x00408ba8
0040c40f  83c40c               ADD ESP,0xc
0040c412  85c0                 TEST EAX,EAX
0040c414  7404                 JZ 0x0040c41a
0040c416  8bfb                 MOV EDI,EBX
0040c418  eb29                 JMP 0x0040c443
0040c41a  56                   PUSH ESI
0040c41b  e8d3c2ffff           CALL 0x004086f3
0040c420  8bf8                 MOV EDI,EAX
0040c422  59                   POP ECX
0040c423  85ff                 TEST EDI,EDI
0040c425  7424                 JZ 0x0040c44b
0040c427  8b43fc               MOV EAX,dword ptr [EBX + -0x4]
0040c42a  48                   DEC EAX
0040c42b  3bc6                 CMP EAX,ESI
0040c42d  7202                 JC 0x0040c431
0040c42f  8bc6                 MOV EAX,ESI
0040c431  50                   PUSH EAX
0040c432  53                   PUSH EBX
0040c433  57                   PUSH EDI
0040c434  e817ccffff           CALL 0x00409050
0040c439  53                   PUSH EBX
0040c43a  55                   PUSH EBP
0040c43b  e888bfffff           CALL 0x004083c8
0040c440  83c414               ADD ESP,0x14
0040c443  85ff                 TEST EDI,EDI
0040c445  0f8580000000         JNZ 0x0040c4cb
0040c44b  85f6                 TEST ESI,ESI
0040c44d  7503                 JNZ 0x0040c452
0040c44f  6a01                 PUSH 0x1
0040c451  5e                   POP ESI
0040c452  83c60f               ADD ESI,0xf
0040c455  83e6f0               AND ESI,0xfffffff0
0040c458  56                   PUSH ESI
0040c459  6a00                 PUSH 0x0
0040c45b  ff35bc024100         PUSH dword ptr [0x004102bc]
0040c461  ff1548d04000         CALL dword ptr [0x0040d048]
0040c467  8bf8                 MOV EDI,EAX
0040c469  85ff                 TEST EDI,EDI
0040c46b  7441                 JZ 0x0040c4ae
0040c46d  8b43fc               MOV EAX,dword ptr [EBX + -0x4]
0040c470  48                   DEC EAX
0040c471  3bc6                 CMP EAX,ESI
0040c473  7202                 JC 0x0040c477
0040c475  8bc6                 MOV EAX,ESI
0040c477  50                   PUSH EAX
0040c478  53                   PUSH EBX
0040c479  57                   PUSH EDI
0040c47a  e8d1cbffff           CALL 0x00409050
0040c47f  53                   PUSH EBX
0040c480  55                   PUSH EBP
0040c481  e842bfffff           CALL 0x004083c8
0040c486  83c414               ADD ESP,0x14
0040c489  eb1f                 JMP 0x0040c4aa
0040c48b  85f6                 TEST ESI,ESI
0040c48d  7503                 JNZ 0x0040c492
0040c48f  6a01                 PUSH 0x1
0040c491  5e                   POP ESI
0040c492  83c60f               ADD ESI,0xf
0040c495  83e6f0               AND ESI,0xfffffff0
0040c498  56                   PUSH ESI
0040c499  53                   PUSH EBX
0040c49a  6a00                 PUSH 0x0
0040c49c  ff35bc024100         PUSH dword ptr [0x004102bc]
0040c4a2  ff1548d14000         CALL dword ptr [0x0040d148]
0040c4a8  8bf8                 MOV EDI,EAX
0040c4aa  85ff                 TEST EDI,EDI
0040c4ac  751d                 JNZ 0x0040c4cb
0040c4ae  833d60fd400000       CMP dword ptr [0x0040fd60],0x0
0040c4b5  7414                 JZ 0x0040c4cb
0040c4b7  56                   PUSH ESI
0040c4b8  e84bbeffff           CALL 0x00408308
0040c4bd  85c0                 TEST EAX,EAX
0040c4bf  59                   POP ECX
0040c4c0  0f851dffffff         JNZ 0x0040c3e3
0040c4c6  e911ffffff           JMP 0x0040c3dc
0040c4cb  8bc7                 MOV EAX,EDI
0040c4cd  5f                   POP EDI
0040c4ce  5e                   POP ESI
0040c4cf  5d                   POP EBP
0040c4d0  5b                   POP EBX
0040c4d1  c3                   RET

; ==== FUNCTION FUN_0040c4d2 entry=0040c4d2 sig=byte * __cdecl FUN_0040c4d2(byte * param_1, uint param_2)
0040c4d2  55                   PUSH EBP
0040c4d3  8bec                 MOV EBP,ESP
0040c4d5  833d7cff400000       CMP dword ptr [0x0040ff7c],0x0
0040c4dc  750f                 JNZ 0x0040c4ed
0040c4de  ff750c               PUSH dword ptr [EBP + 0xc]
0040c4e1  ff7508               PUSH dword ptr [EBP + 0x8]
0040c4e4  e8f79bffff           CALL 0x004060e0
0040c4e9  59                   POP ECX
0040c4ea  59                   POP ECX
0040c4eb  5d                   POP EBP
0040c4ec  c3                   RET
0040c4ed  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040c4f0  660fb601             MOVZX AX,byte ptr [ECX]
0040c4f4  6685c0               TEST AX,AX
0040c4f7  743a                 JZ 0x0040c533
0040c4f9  0fb6d0               MOVZX EDX,AL
0040c4fc  f6828100410004       TEST byte ptr [EDX + 0x410081],0x4
0040c503  741a                 JZ 0x0040c51f
0040c505  8a5101               MOV DL,byte ptr [ECX + 0x1]
0040c508  41                   INC ECX
0040c509  84d2                 TEST DL,DL
0040c50b  741d                 JZ 0x0040c52a
0040c50d  0fb7c0               MOVZX EAX,AX
0040c510  0fb6d2               MOVZX EDX,DL
0040c513  c1e008               SHL EAX,0x8
0040c516  0bc2                 OR EAX,EDX
0040c518  39450c               CMP dword ptr [EBP + 0xc],EAX
0040c51b  7411                 JZ 0x0040c52e
0040c51d  eb08                 JMP 0x0040c527
0040c51f  0fb7d0               MOVZX EDX,AX
0040c522  39550c               CMP dword ptr [EBP + 0xc],EDX
0040c525  740c                 JZ 0x0040c533
0040c527  41                   INC ECX
0040c528  ebc6                 JMP 0x0040c4f0
0040c52a  33c0                 XOR EAX,EAX
0040c52c  5d                   POP EBP
0040c52d  c3                   RET
0040c52e  8d41ff               LEA EAX,[ECX + -0x1]
0040c531  5d                   POP EBP
0040c532  c3                   RET
0040c533  0fb7d0               MOVZX EDX,AX
0040c536  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040c539  2bc2                 SUB EAX,EDX
0040c53b  f7d8                 NEG EAX
0040c53d  1bc0                 SBB EAX,EAX
0040c53f  f7d0                 NOT EAX
0040c541  23c1                 AND EAX,ECX
0040c543  5d                   POP EBP
0040c544  c3                   RET

; ==== FUNCTION FUN_0040c545 entry=0040c545 sig=uint * __cdecl FUN_0040c545(uint * param_1)
0040c545  56                   PUSH ESI
0040c546  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040c54a  85f6                 TEST ESI,ESI
0040c54c  741e                 JZ 0x0040c56c
0040c54e  56                   PUSH ESI
0040c54f  e80cddffff           CALL 0x0040a260
0040c554  40                   INC EAX
0040c555  50                   PUSH EAX
0040c556  e89b9effff           CALL 0x004063f6
0040c55b  59                   POP ECX
0040c55c  85c0                 TEST EAX,EAX
0040c55e  59                   POP ECX
0040c55f  740b                 JZ 0x0040c56c
0040c561  56                   PUSH ESI
0040c562  50                   PUSH EAX
0040c563  e858d2ffff           CALL 0x004097c0
0040c568  59                   POP ECX
0040c569  59                   POP ECX
0040c56a  5e                   POP ESI
0040c56b  c3                   RET
0040c56c  33c0                 XOR EAX,EAX
0040c56e  5e                   POP ESI
0040c56f  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=0040c570 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
0040c570  ff25f0d04000         JMP dword ptr [0x0040d0f0]
; undefined 10 bytes at 0040c576

; ==== FUNCTION Unwind@0040c580 entry=0040c580 sig=undefined __stdcall Unwind@0040c580(void)
0040c580  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c583  e93893ffff           JMP 0x004058c0

; ==== FUNCTION Unwind@0040c588 entry=0040c588 sig=undefined __stdcall Unwind@0040c588(void)
0040c588  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c58b  81c1a8000000         ADD ECX,0xa8
0040c591  e9da7affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c596 entry=0040c596 sig=undefined __stdcall Unwind@0040c596(void)
0040c596  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c599  81c154010000         ADD ECX,0x154
0040c59f  e9cc7affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c5a4 entry=0040c5a4 sig=undefined __stdcall Unwind@0040c5a4(void)
0040c5a4  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c5a7  81c100020000         ADD ECX,0x200
0040c5ad  e9be7affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c5b2 entry=0040c5b2 sig=undefined __stdcall Unwind@0040c5b2(void)
0040c5b2  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c5b5  81c1ac020000         ADD ECX,0x2ac
0040c5bb  e9b07affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c5c0 entry=0040c5c0 sig=undefined __stdcall Unwind@0040c5c0(void)
0040c5c0  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c5c3  81c158030000         ADD ECX,0x358
0040c5c9  e9a27affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c5ce entry=0040c5ce sig=undefined __stdcall Unwind@0040c5ce(void)
0040c5ce  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c5d1  81c104040000         ADD ECX,0x404
0040c5d7  e9947affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c5dc entry=0040c5dc sig=undefined __stdcall Unwind@0040c5dc(void)
0040c5dc  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c5df  81c1b0040000         ADD ECX,0x4b0
0040c5e5  e9867affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c5ea entry=0040c5ea sig=undefined __stdcall Unwind@0040c5ea(void)
0040c5ea  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c5ed  81c15c050000         ADD ECX,0x55c
0040c5f3  e9787affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c5f8 entry=0040c5f8 sig=undefined __stdcall Unwind@0040c5f8(void)
0040c5f8  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c5fb  81c108060000         ADD ECX,0x608
0040c601  e96a7affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c606 entry=0040c606 sig=undefined __stdcall Unwind@0040c606(void)
0040c606  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c609  81c1b4060000         ADD ECX,0x6b4
0040c60f  e95c7affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c614 entry=0040c614 sig=undefined __stdcall Unwind@0040c614(void)
0040c614  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c617  81c160070000         ADD ECX,0x760
0040c61d  e94e7affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c622 entry=0040c622 sig=undefined __stdcall Unwind@0040c622(void)
0040c622  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c625  81c10c080000         ADD ECX,0x80c
0040c62b  e9407affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c630 entry=0040c630 sig=undefined __stdcall Unwind@0040c630(void)
0040c630  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c633  81c1b8080000         ADD ECX,0x8b8
0040c639  e9327affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c63e entry=0040c63e sig=undefined __stdcall Unwind@0040c63e(void)
0040c63e  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c641  81c164090000         ADD ECX,0x964
0040c647  e9247affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c64c entry=0040c64c sig=undefined __stdcall Unwind@0040c64c(void)
0040c64c  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c64f  81c1100a0000         ADD ECX,0xa10
0040c655  e9167affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c65a entry=0040c65a sig=undefined __stdcall Unwind@0040c65a(void)
0040c65a  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c65d  81c1bc0a0000         ADD ECX,0xabc
0040c663  e9087affff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c668 entry=0040c668 sig=undefined __stdcall Unwind@0040c668(void)
0040c668  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c66b  81c1680b0000         ADD ECX,0xb68
0040c671  e9fa79ffff           JMP 0x00404070

; ==== FUNCTION Unwind@0040c676 entry=0040c676 sig=undefined __stdcall Unwind@0040c676(void)
0040c676  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c679  83c104               ADD ECX,0x4
0040c67c  e92f4bffff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c681 entry=0040c681 sig=undefined __stdcall Unwind@0040c681(void)
0040c681  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c684  83c104               ADD ECX,0x4
0040c687  e9244bffff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c68c entry=0040c68c sig=undefined __stdcall Unwind@0040c68c(void)
0040c68c  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c68f  83c104               ADD ECX,0x4
0040c692  e9194bffff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c697 entry=0040c697 sig=undefined __stdcall Unwind@0040c697(void)
0040c697  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c69a  83c104               ADD ECX,0x4
0040c69d  e90e4bffff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c6a2 entry=0040c6a2 sig=undefined __stdcall Unwind@0040c6a2(void)
0040c6a2  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c6a5  83c104               ADD ECX,0x4
0040c6a8  e9034bffff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c6ad entry=0040c6ad sig=undefined __stdcall Unwind@0040c6ad(void)
0040c6ad  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c6b0  83c104               ADD ECX,0x4
0040c6b3  e9f84affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c6b8 entry=0040c6b8 sig=undefined __stdcall Unwind@0040c6b8(void)
0040c6b8  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c6bb  83c104               ADD ECX,0x4
0040c6be  e9ed4affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c6c3 entry=0040c6c3 sig=undefined __stdcall Unwind@0040c6c3(void)
0040c6c3  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c6c6  83c104               ADD ECX,0x4
0040c6c9  e9e24affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c6ce entry=0040c6ce sig=undefined __stdcall Unwind@0040c6ce(void)
0040c6ce  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c6d1  83c104               ADD ECX,0x4
0040c6d4  e9d74affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c6d9 entry=0040c6d9 sig=undefined __stdcall Unwind@0040c6d9(void)
0040c6d9  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c6dc  83c104               ADD ECX,0x4
0040c6df  e9cc4affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c6e4 entry=0040c6e4 sig=undefined __stdcall Unwind@0040c6e4(void)
0040c6e4  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c6e7  83c104               ADD ECX,0x4
0040c6ea  e9c14affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c6ef entry=0040c6ef sig=undefined __stdcall Unwind@0040c6ef(void)
0040c6ef  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c6f2  83c104               ADD ECX,0x4
0040c6f5  e9b64affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c6fa entry=0040c6fa sig=undefined __stdcall Unwind@0040c6fa(void)
0040c6fa  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c6fd  83c104               ADD ECX,0x4
0040c700  e9ab4affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c705 entry=0040c705 sig=undefined __stdcall Unwind@0040c705(void)
0040c705  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c708  83c104               ADD ECX,0x4
0040c70b  e9a04affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c710 entry=0040c710 sig=undefined __stdcall Unwind@0040c710(void)
0040c710  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c713  83c104               ADD ECX,0x4
0040c716  e9954affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c71b entry=0040c71b sig=undefined __stdcall Unwind@0040c71b(void)
0040c71b  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c71e  83c104               ADD ECX,0x4
0040c721  e98a4affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c726 entry=0040c726 sig=undefined __stdcall Unwind@0040c726(void)
0040c726  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c729  83c104               ADD ECX,0x4
0040c72c  e97f4affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c731 entry=0040c731 sig=undefined __stdcall Unwind@0040c731(void)
0040c731  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c734  83c14c               ADD ECX,0x4c
0040c737  e9744affff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c73c entry=0040c73c sig=undefined __stdcall Unwind@0040c73c(void)
0040c73c  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040c73f  81c190000000         ADD ECX,0x90
0040c745  e9664affff           JMP 0x004011b0

; ==== FUNCTION FUN_0040c74a entry=0040c74a sig=undefined __cdecl FUN_0040c74a(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
0040c74a  b8d8d64000           MOV EAX,0x40d6d8
0040c74f  e9c993ffff           JMP 0x00405b1d
; undefined 12 bytes at 0040c754

; ==== FUNCTION Unwind@0040c760 entry=0040c760 sig=undefined __stdcall Unwind@0040c760(void)
0040c760  8d4de8               LEA ECX,[EBP + -0x18]
0040c763  e9484affff           JMP 0x004011b0

; ==== FUNCTION FUN_0040c768 entry=0040c768 sig=undefined __cdecl FUN_0040c768(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
0040c768  b820d84000           MOV EAX,0x40d820
0040c76d  e9ab93ffff           JMP 0x00405b1d
; undefined 14 bytes at 0040c772

; ==== FUNCTION Unwind@0040c780 entry=0040c780 sig=undefined __stdcall Unwind@0040c780(void)
0040c780  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c783  83c104               ADD ECX,0x4
0040c786  e9254affff           JMP 0x004011b0

; ==== FUNCTION FUN_0040c78b entry=0040c78b sig=undefined __cdecl FUN_0040c78b(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
0040c78b  b848d84000           MOV EAX,0x40d848
0040c790  e98893ffff           JMP 0x00405b1d
; undefined 11 bytes at 0040c795

; ==== FUNCTION Unwind@0040c7a0 entry=0040c7a0 sig=undefined __stdcall Unwind@0040c7a0(void)
0040c7a0  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c7a3  83c104               ADD ECX,0x4
0040c7a6  e9054affff           JMP 0x004011b0

; ==== FUNCTION FUN_0040c7ab entry=0040c7ab sig=undefined __cdecl FUN_0040c7ab(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
0040c7ab  b870d84000           MOV EAX,0x40d870
0040c7b0  e96893ffff           JMP 0x00405b1d
; undefined 11 bytes at 0040c7b5

; ==== FUNCTION Unwind@0040c7c0 entry=0040c7c0 sig=undefined __stdcall Unwind@0040c7c0(void)
0040c7c0  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c7c3  83c14c               ADD ECX,0x4c
0040c7c6  e9e549ffff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c7cb entry=0040c7cb sig=undefined __stdcall Unwind@0040c7cb(void)
0040c7cb  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c7ce  81c190000000         ADD ECX,0x90
0040c7d4  e9d749ffff           JMP 0x004011b0

; ==== FUNCTION FUN_0040c7d9 entry=0040c7d9 sig=undefined __cdecl FUN_0040c7d9(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
0040c7d9  b898d84000           MOV EAX,0x40d898
0040c7de  e93a93ffff           JMP 0x00405b1d
; undefined 13 bytes at 0040c7e3

; ==== FUNCTION Unwind@0040c7f0 entry=0040c7f0 sig=undefined __stdcall Unwind@0040c7f0(void)
0040c7f0  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c7f3  83c14c               ADD ECX,0x4c
0040c7f6  e9b549ffff           JMP 0x004011b0

; ==== FUNCTION Unwind@0040c7fb entry=0040c7fb sig=undefined __stdcall Unwind@0040c7fb(void)
0040c7fb  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040c7fe  81c190000000         ADD ECX,0x90
0040c804  e9a749ffff           JMP 0x004011b0

; ==== FUNCTION FUN_0040c809 entry=0040c809 sig=undefined __cdecl FUN_0040c809(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
0040c809  b8c8d84000           MOV EAX,0x40d8c8
0040c80e  e90a93ffff           JMP 0x00405b1d
; undefined 2029 bytes at 0040c813
0040d000  addr 0000de8e
; undefined 4 bytes at 0040d004
0040d008  addr 0000de56
0040d00c  addr 0000de74
0040d010  addr 0000de62
0040d014  addr 0000ddec
0040d018  addr 0000de4a
0040d01c  addr 0000de34
0040d020  addr 0000de24
0040d024  addr 0000de16
0040d028  addr 0000de0a
0040d02c  addr 0000ddfc
; undefined 4 bytes at 0040d030
0040d034  addr 80000004
0040d038  addr 80000003
; undefined 4 bytes at 0040d03c
0040d040  addr 0000df14
0040d044  addr 0000df2e
0040d048  addr 0000df22
0040d04c  addr 0000e262
0040d050  addr 0000e252
0040d054  addr 0000e242
0040d058  addr 0000e230
0040d05c  addr 0000e224
0040d060  addr 0000e21a
0040d064  addr 0000e20e
0040d068  addr 0000e1f4
0040d06c  addr 0000e1e6
0040d070  addr 0000e1d2
0040d074  addr 0000e1c2
0040d078  addr 0000e1b2
0040d07c  addr 0000e1a2
0040d080  addr 0000e184
0040d084  addr 0000e172
0040d088  addr 0000e160
0040d08c  addr 0000e146
0040d090  addr 0000e12e
0040d094  addr 0000e114
0040d098  addr 0000e0fa
0040d09c  addr 0000e0e4
0040d0a0  addr 0000e0c8
0040d0a4  addr 0000e0ba
0040d0a8  addr 0000e0aa
0040d0ac  addr 0000dc0e
0040d0b0  addr 0000dc02
0040d0b4  addr 0000dbf2
0040d0b8  addr 0000dbe2
0040d0bc  addr 0000dbd0
0040d0c0  addr 0000dbc0
0040d0c4  addr 0000dbb0
0040d0c8  addr 0000dba0
0040d0cc  addr 0000db96
0040d0d0  addr 0000db8c
0040d0d4  addr 0000db82
0040d0d8  addr 0000db6c
0040d0dc  addr 0000e286
0040d0e0  addr 0000e274
0040d0e4  addr 0000db58
0040d0e8  addr 0000dfae
0040d0ec  addr 0000df9c
0040d0f0  addr 0000ded2
0040d0f4  addr 0000dede
0040d0f8  addr 0000deec
0040d0fc  addr 0000df00
0040d100  addr 0000dfd2
0040d104  addr 0000dfbc
0040d108  addr 0000e07a
0040d10c  addr 0000df3a
0040d110  addr 0000df4c
0040d114  addr 0000df58
0040d118  addr 0000df70
0040d11c  addr 0000df8a
0040d120  addr 0000e086
0040d124  addr 0000e098
0040d128  addr 0000e06e
0040d12c  addr 0000e024
0040d130  addr 0000dfe8
0040d134  addr 0000dff8
0040d138  addr 0000e008
0040d13c  addr 0000e016
0040d140  addr 0000e032
0040d144  addr 0000e040
0040d148  addr 0000e050
0040d14c  addr 0000e05e
; undefined 4 bytes at 0040d150
0040d154  addr 0000ddd0
0040d158  addr 0000dc24
0040d15c  addr 0000dc32
0040d160  addr 0000dc44
0040d164  addr 0000ddc0
0040d168  addr 0000ddb2
0040d16c  addr 0000dd9e
0040d170  addr 0000dd8a
0040d174  addr 0000dd7c
0040d178  addr 0000dd74
0040d17c  addr 0000dd68
0040d180  addr 0000dd5c
0040d184  addr 0000dd4e
0040d188  addr 0000dd3c
0040d18c  addr 0000dd2a
0040d190  addr 0000dd1a
0040d194  addr 0000dd06
0040d198  addr 0000dcf6
0040d19c  addr 0000dce6
0040d1a0  addr 0000dcd6
0040d1a4  addr 0000dcc8
0040d1a8  addr 0000dcb8
0040d1ac  addr 0000dcaa
0040d1b0  addr 0000dc9e
0040d1b4  addr 0000dc8c
0040d1b8  addr 0000dc7e
0040d1bc  addr 0000dc70
0040d1c0  addr 0000dc60
0040d1c4  addr 0000dc54
; undefined 4 bytes at 0040d1c8
0040d1cc  addr 0000deac
; undefined 8 bytes at 0040d1d0
0040d1d8  addr 004021e0
0040d1dc  addr 00401e90
0040d1e0  addr 00404120
0040d1e4  addr 00403110
0040d1e8  addr 00403630
0040d1ec  addr 00402c10
0040d1f0  addr 00403680
0040d1f4  addr 004041b0
0040d1f8  addr 00403900
0040d1fc  addr 00404120
0040d200  addr 00404140
0040d204  addr 00404120
0040d208  addr 00404120
0040d20c  addr 00404130
0040d210  addr 00404140
0040d214  addr 004041a0
0040d218  addr 004041b0
; undefined 4 bytes at 0040d21c
0040d220  addr 00404100
; undefined 108 bytes at 0040d224
0040d290  undefined2 0028h
0040d292  unicode u"null)"
; undefined 2 bytes at 0040d29e
0040d2a0  undefined1 28h
0040d2a1  ds "null)"
; undefined 153 bytes at 0040d2a7
0040d340  ds "runtime error "
; undefined 4 bytes at 0040d350
0040d354  ds "TLOSS error\r\n"
0040d364  ds "SING error\r\n"
0040d374  ds "DOMAIN error\r\n"
0040d384  ds "R6028\r\n- unable to initialize heap\r\n"
0040d3ac  ds "R6027\r\n- not enough space for lowio initialization\r\n"
0040d3e4  ds "R6026\r\n- not enough space for stdio initialization\r\n"
0040d41c  ds "R6025\r\n- pure virtual function call\r\n"
0040d444  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
0040d47c  ds "R6019\r\n- unable to open console device\r\n"
0040d4a8  ds "R6018\r\n- unexpected heap error\r\n"
0040d4cc  ds "R6017\r\n- unexpected multithread lock error\r\n"
0040d4fc  ds "R6016\r\n- not enough space for thread data\r\n"
0040d528  ds "\r\nabnormal program termination\r\n"
0040d54c  ds "R6009\r\n- not enough space for environment\r\n"
0040d578  ds "R6008\r\n- not enough space for arguments\r\n"
0040d5a4  ds "R6002\r\n- floating point not loaded\r\n"
0040d5cc  ds "Microsoft Visual C++ Runtime Library"
; undefined 7 bytes at 0040d5f1
0040d5f8  ds "Runtime Error!\n\nProgram: "
; undefined 6 bytes at 0040d612
0040d618  ds "<program name unknown>"
; undefined 13 bytes at 0040d62f
0040d63c  ds "SunMonTueWedThuFriSat"
0040d654  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
; undefined 4 bytes at 0040d67c
0040d680  ds "GetLastActivePopup"
; undefined 1 bytes at 0040d693
0040d694  ds "GetActiveWindow"
0040d6a4  ds "MessageBoxA"
0040d6b0  ds "user32.dll"
; undefined 29 bytes at 0040d6bb
0040d6d8  FuncInfo 
; undefined 4 bytes at 0040d6f4
0040d6f8  UnwindMapEntry[37] 
0040d820  FuncInfo 
; undefined 4 bytes at 0040d83c
0040d840  UnwindMapEntry 
0040d848  FuncInfo 
; undefined 4 bytes at 0040d864
0040d868  UnwindMapEntry 
0040d870  FuncInfo 
; undefined 4 bytes at 0040d88c
0040d890  UnwindMapEntry 
0040d898  FuncInfo 
; undefined 4 bytes at 0040d8b4
0040d8b8  UnwindMapEntry[2] 
0040d8c8  FuncInfo 
; undefined 4 bytes at 0040d8e4
0040d8e8  UnwindMapEntry[2] 
0040d8f8  ddw D9C4h
0040d8fc  ddw 0h
0040d900  ddw 0h
0040d904  ddw DC16h
0040d908  ddw D040h
0040d90c  ddw DAD8h
0040d910  ddw 0h
0040d914  ddw 0h
0040d918  ddw DDE0h
0040d91c  ddw D154h
0040d920  ddw D98Ch
0040d924  ddw 0h
0040d928  ddw 0h
0040d92c  ddw DE84h
0040d930  ddw D008h
0040d934  ddw D984h
0040d938  ddw 0h
0040d93c  ddw 0h
0040d940  ddw DEA2h
0040d944  ddw D000h
0040d948  ddw DB50h
0040d94c  ddw 0h
0040d950  ddw 0h
0040d954  ddw DEBAh
0040d958  ddw D1CCh
0040d95c  ddw D9B8h
0040d960  ddw 0h
0040d964  ddw 0h
0040d968  ddw DEC4h
0040d96c  ddw D034h
; undefined 20 bytes at 0040d970
0040d984  ddw DE8Eh
; undefined 4 bytes at 0040d988
0040d98c  ddw DE56h
0040d990  ddw DE74h
0040d994  ddw DE62h
0040d998  ddw DDECh
0040d99c  ddw DE4Ah
0040d9a0  ddw DE34h
0040d9a4  ddw DE24h
0040d9a8  ddw DE16h
0040d9ac  ddw DE0Ah
0040d9b0  ddw DDFCh
; undefined 4 bytes at 0040d9b4
0040d9b8  ddw 80000004h
0040d9bc  ddw 80000003h
; undefined 4 bytes at 0040d9c0
0040d9c4  ddw DF14h
0040d9c8  ddw DF2Eh
0040d9cc  ddw DF22h
0040d9d0  ddw E262h
0040d9d4  ddw E252h
0040d9d8  ddw E242h
0040d9dc  ddw E230h
0040d9e0  ddw E224h
0040d9e4  ddw E21Ah
0040d9e8  ddw E20Eh
0040d9ec  ddw E1F4h
0040d9f0  ddw E1E6h
0040d9f4  ddw E1D2h
0040d9f8  ddw E1C2h
0040d9fc  ddw E1B2h
0040da00  ddw E1A2h
0040da04  ddw E184h
0040da08  ddw E172h
0040da0c  ddw E160h
0040da10  ddw E146h
0040da14  ddw E12Eh
0040da18  ddw E114h
0040da1c  ddw E0FAh
0040da20  ddw E0E4h
0040da24  ddw E0C8h
0040da28  ddw E0BAh
0040da2c  ddw E0AAh
0040da30  ddw DC0Eh
0040da34  ddw DC02h
0040da38  ddw DBF2h
0040da3c  ddw DBE2h
0040da40  ddw DBD0h
0040da44  ddw DBC0h
0040da48  ddw DBB0h
0040da4c  ddw DBA0h
0040da50  ddw DB96h
0040da54  ddw DB8Ch
0040da58  ddw DB82h
0040da5c  ddw DB6Ch
0040da60  ddw E286h
0040da64  ddw E274h
0040da68  ddw DB58h
0040da6c  ddw DFAEh
0040da70  ddw DF9Ch
0040da74  ddw DED2h
0040da78  ddw DEDEh
0040da7c  ddw DEECh
0040da80  ddw DF00h
0040da84  ddw DFD2h
0040da88  ddw DFBCh
0040da8c  ddw E07Ah
0040da90  ddw DF3Ah
0040da94  ddw DF4Ch
0040da98  ddw DF58h
0040da9c  ddw DF70h
0040daa0  ddw DF8Ah
0040daa4  ddw E086h
0040daa8  ddw E098h
0040daac  ddw E06Eh
0040dab0  ddw E024h
0040dab4  ddw DFE8h
0040dab8  ddw DFF8h
0040dabc  ddw E008h
0040dac0  ddw E016h
0040dac4  ddw E032h
0040dac8  ddw E040h
0040dacc  ddw E050h
0040dad0  ddw E05Eh
; undefined 4 bytes at 0040dad4
0040dad8  ddw DDD0h
0040dadc  ddw DC24h
0040dae0  ddw DC32h
0040dae4  ddw DC44h
0040dae8  ddw DDC0h
0040daec  ddw DDB2h
0040daf0  ddw DD9Eh
0040daf4  ddw DD8Ah
0040daf8  ddw DD7Ch
0040dafc  ddw DD74h
0040db00  ddw DD68h
0040db04  ddw DD5Ch
0040db08  ddw DD4Eh
0040db0c  ddw DD3Ch
0040db10  ddw DD2Ah
0040db14  ddw DD1Ah
0040db18  ddw DD06h
0040db1c  ddw DCF6h
0040db20  ddw DCE6h
0040db24  ddw DCD6h
0040db28  ddw DCC8h
0040db2c  ddw DCB8h
0040db30  ddw DCAAh
0040db34  ddw DC9Eh
0040db38  ddw DC8Ch
0040db3c  ddw DC7Eh
0040db40  ddw DC70h
0040db44  ddw DC60h
0040db48  ddw DC54h
; undefined 4 bytes at 0040db4c
0040db50  ddw DEACh
; undefined 4 bytes at 0040db54
0040db58  dw 126h
0040db5a  ds "GetModuleHandleA"
; undefined 1 bytes at 0040db6b
0040db6c  dw 1F5h
0040db6e  ds "OutputDebugStringA"
; undefined 1 bytes at 0040db81
0040db82  dw 2F2h
0040db84  ds "_lclose"
0040db8c  dw 2F6h
0040db8e  ds "_lread"
; undefined 1 bytes at 0040db95
0040db96  dw 2F5h
0040db98  ds "_lopen"
; undefined 1 bytes at 0040db9f
0040dba0  dw 1D5h
0040dba2  ds "LockResource"
; undefined 1 bytes at 0040dbaf
0040dbb0  dw 1C7h
0040dbb2  ds "LoadResource"
; undefined 1 bytes at 0040dbbf
0040dbc0  dw A3h
0040dbc2  ds "FindResourceA"
0040dbd0  dw AFh
0040dbd2  ds "FormatMessageA"
; undefined 1 bytes at 0040dbe1
0040dbe2  dw 11Ah
0040dbe4  ds "GetLastError"
; undefined 1 bytes at 0040dbf1
0040dbf2  dw 16Dh
0040dbf4  ds "GetTickCount"
; undefined 1 bytes at 0040dc01
0040dc02  dw 28h
0040dc04  ds "CopyFileA"
0040dc0e  dw 296h
0040dc10  ds "Sleep"
0040dc16  ds "KERNEL32.dll"
; undefined 1 bytes at 0040dc23
0040dc24  dw 1A0h
0040dc26  ds "LoadImageA"
; undefined 1 bytes at 0040dc31
0040dc32  dw 84h
0040dc34  ds "DefWindowProcA"
; undefined 1 bytes at 0040dc43
0040dc44  dw 8Eh
0040dc46  ds "DestroyWindow"
0040dc54  dw 195h
0040dc56  ds "KillTimer"
0040dc60  dw 1F1h
0040dc62  ds "RedrawWindow"
; undefined 1 bytes at 0040dc6f
0040dc70  dw 26Ah
0040dc72  ds "ShowWindow"
; undefined 1 bytes at 0040dc7d
0040dc7e  dw 1C9h
0040dc80  ds "MoveWindow"
; undefined 1 bytes at 0040dc8b
0040dc8c  dw 1E0h
0040dc8e  ds "PostQuitMessage"
0040dc9e  dw 226h
0040dca0  ds "SetCursor"
0040dcaa  dw 1BEh
0040dcac  ds "MessageBoxA"
0040dcb8  dw 214h
0040dcba  ds "SendMessageA"
; undefined 1 bytes at 0040dcc7
0040dcc8  dw D5h
0040dcca  ds "FindWindowA"
0040dcd6  dw 228h
0040dcd8  ds "SetCursorPos"
; undefined 1 bytes at 0040dce5
0040dce6  dw 15Ch
0040dce8  ds "GetWindowRect"
0040dcf6  dw 25Bh
0040dcf8  ds "SetWindowPos"
; undefined 1 bytes at 0040dd05
0040dd06  dw 146h
0040dd08  ds "GetSystemMetrics"
; undefined 1 bytes at 0040dd19
0040dd1a  dw 291h
0040dd1c  ds "UpdateWindow"
; undefined 1 bytes at 0040dd29
0040dd2a  dw 59h
0040dd2c  ds "CreateWindowExA"
0040dd3c  dw 1F2h
0040dd3e  ds "RegisterClassA"
; undefined 1 bytes at 0040dd4d
0040dd4e  dw 19Ah
0040dd50  ds "LoadCursorA"
0040dd5c  dw 19Eh
0040dd5e  ds "LoadIconA"
0040dd68  dw 203h
0040dd6a  ds "ReleaseDC"
0040dd74  dw FDh
0040dd76  ds "GetDC"
0040dd7c  dw 2A5h
0040dd7e  ds "WaitMessage"
0040dd8a  dw 95h
0040dd8c  ds "DispatchMessageA"
; undefined 1 bytes at 0040dd9d
0040dd9e  dw 282h
0040dda0  ds "TranslateMessage"
; undefined 1 bytes at 0040ddb1
0040ddb2  dw 12Ah
0040ddb4  ds "GetMessageA"
0040ddc0  dw 1DCh
0040ddc2  ds "PeekMessageA"
; undefined 1 bytes at 0040ddcf
0040ddd0  dw FCh
0040ddd2  ds "GetCursorPos"
; undefined 1 bytes at 0040dddf
0040dde0  ds "USER32.dll"
; undefined 1 bytes at 0040ddeb
0040ddec  dw 53h
0040ddee  ds "DeleteObject"
; undefined 1 bytes at 0040ddfb
0040ddfc  dw 14Fh
0040ddfe  ds "GetObjectA"
; undefined 1 bytes at 0040de09
0040de0a  dw 50h
0040de0c  ds "DeleteDC"
; undefined 1 bytes at 0040de15
0040de16  dw 200h
0040de18  ds "StretchBlt"
; undefined 1 bytes at 0040de23
0040de24  dw 1C7h
0040de26  ds "SelectObject"
; undefined 1 bytes at 0040de33
0040de34  dw 2Ah
0040de36  ds "CreateCompatibleDC"
; undefined 1 bytes at 0040de49
0040de4a  dw 1E8h
0040de4c  ds "SetPixel"
; undefined 1 bytes at 0040de55
0040de56  dw 156h
0040de58  ds "GetPixel"
; undefined 1 bytes at 0040de61
0040de62  dw 15Fh
0040de64  ds "GetStockObject"
; undefined 1 bytes at 0040de73
0040de74  dw 125h
0040de76  ds "GetDeviceCaps"
0040de84  ds "GDI32.dll"
0040de8e  dw 7h
0040de90  ds "DirectDrawCreate"
; undefined 1 bytes at 0040dea1
0040dea2  ds "DDRAW.dll"
0040deac  dw Ch
0040deae  ds "PlaySoundA"
; undefined 1 bytes at 0040deb9
0040deba  ds "WINMM.dll"
0040dec4  ds "HORSEHOOK.dll"
0040ded2  dw 22Fh
0040ded4  ds "RtlUnwind"
0040dede  dw 7Dh
0040dee0  ds "ExitProcess"
0040deec  dw 29Eh
0040deee  ds "TerminateProcess"
; undefined 1 bytes at 0040deff
0040df00  dw F7h
0040df02  ds "GetCurrentProcess"
0040df14  dw 57h
0040df16  ds "DeleteFileA"
0040df22  dw 199h
0040df24  ds "HeapAlloc"
0040df2e  dw 19Fh
0040df30  ds "HeapFree"
; undefined 1 bytes at 0040df39
0040df3a  dw 94h
0040df3c  ds "FindFirstFileA"
; undefined 1 bytes at 0040df4b
0040df4c  dw 90h
0040df4e  ds "FindClose"
0040df58  dw 8Ah
0040df5a  ds "FileTimeToSystemTime"
; undefined 1 bytes at 0040df6f
0040df70  dw 89h
0040df72  ds "FileTimeToLocalFileTime"
0040df8a  dw 150h
0040df8c  ds "GetStartupInfoA"
0040df9c  dw CAh
0040df9e  ds "GetCommandLineA"
0040dfae  dw 174h
0040dfb0  ds "GetVersion"
; undefined 1 bytes at 0040dfbb
0040dfbc  dw 2D2h
0040dfbe  ds "WideCharToMultiByte"
0040dfd2  dw 1E4h
0040dfd4  ds "MultiByteToWideChar"
0040dfe8  dw 1BFh
0040dfea  ds "LCMapStringA"
; undefined 1 bytes at 0040dff7
0040dff8  dw 1C0h
0040dffa  ds "LCMapStringW"
; undefined 1 bytes at 0040e007
0040e008  dw 1Bh
0040e00a  ds "CloseHandle"
0040e016  dw 19Dh
0040e018  ds "HeapDestroy"
0040e024  dw 19Bh
0040e026  ds "HeapCreate"
; undefined 1 bytes at 0040e031
0040e032  dw 2BFh
0040e034  ds "VirtualFree"
0040e040  dw 2BBh
0040e042  ds "VirtualAlloc"
; undefined 1 bytes at 0040e04f
0040e050  dw 1A2h
0040e052  ds "HeapReAlloc"
0040e05e  dw 1B8h
0040e060  ds "IsBadWritePtr"
0040e06e  dw 2DFh
0040e070  ds "WriteFile"
0040e07a  dw 218h
0040e07c  ds "ReadFile"
; undefined 1 bytes at 0040e085
0040e086  dw 26Ah
0040e088  ds "SetFilePointer"
; undefined 1 bytes at 0040e097
0040e098  dw 26Dh
0040e09a  ds "SetHandleCount"
; undefined 1 bytes at 0040e0a9
0040e0aa  dw 152h
0040e0ac  ds "GetStdHandle"
; undefined 1 bytes at 0040e0b9
0040e0ba  dw 115h
0040e0bc  ds "GetFileType"
0040e0c8  dw 2ADh
0040e0ca  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040e0e3
0040e0e4  dw 124h
0040e0e6  ds "GetModuleFileNameA"
; undefined 1 bytes at 0040e0f9
0040e0fa  dw B2h
0040e0fc  ds "FreeEnvironmentStringsA"
0040e114  dw B3h
0040e116  ds "FreeEnvironmentStringsW"
0040e12e  dw 106h
0040e130  ds "GetEnvironmentStrings"
0040e146  dw 108h
0040e148  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 0040e15f
0040e160  dw 153h
0040e162  ds "GetStringTypeA"
; undefined 1 bytes at 0040e171
0040e172  dw 156h
0040e174  ds "GetStringTypeW"
; undefined 1 bytes at 0040e183
0040e184  dw 28Bh
0040e186  ds "SetUnhandledExceptionFilter"
0040e1a2  dw 1B5h
0040e1a4  ds "IsBadReadPtr"
; undefined 1 bytes at 0040e1b1
0040e1b2  dw 1B2h
0040e1b4  ds "IsBadCodePtr"
; undefined 1 bytes at 0040e1c1
0040e1c2  dw 27Ch
0040e1c4  ds "SetStdHandle"
; undefined 1 bytes at 0040e1d1
0040e1d2  dw AAh
0040e1d4  ds "FlushFileBuffers"
; undefined 1 bytes at 0040e1e5
0040e1e6  dw 34h
0040e1e8  ds "CreateFileA"
0040e1f4  dw 170h
0040e1f6  ds "GetTimeZoneInformation"
; undefined 1 bytes at 0040e20d
0040e20e  dw BFh
0040e210  ds "GetCPInfo"
0040e21a  dw B9h
0040e21c  ds "GetACP"
; undefined 1 bytes at 0040e223
0040e224  dw 131h
0040e226  ds "GetOEMCP"
; undefined 1 bytes at 0040e22f
0040e230  dw 13Eh
0040e232  ds "GetProcAddress"
; undefined 1 bytes at 0040e241
0040e242  dw 1C2h
0040e244  ds "LoadLibraryA"
; undefined 1 bytes at 0040e251
0040e252  dw 261h
0040e254  ds "SetEndOfFile"
; undefined 1 bytes at 0040e261
0040e262  dw 21h
0040e264  ds "CompareStringA"
; undefined 1 bytes at 0040e273
0040e274  dw 22h
0040e276  ds "CompareStringW"
; undefined 1 bytes at 0040e285
0040e286  dw 262h
0040e288  ds "SetEnvironmentVariableA"
; undefined 3436 bytes at 0040e2a0
0040f00c  addr 004070df
0040f010  addr 0040b8e4
0040f014  addr 0040a655
; undefined 40 bytes at 0040f018
0040f040  ds "createcompatible dc failed\n"
0040f05c  ds "lock resource failed\n"
; undefined 2 bytes at 0040f072
0040f074  ds "Desktop Horse"
; undefined 86 bytes at 0040f082
0040f0d8  ds "dark.bmp"
; undefined 3 bytes at 0040f0e1
0040f0e4  ds "wash.bmp"
; undefined 3 bytes at 0040f0ed
0040f0f0  ds "tack.bmp"
; undefined 3 bytes at 0040f0f9
0040f0fc  ds "sugar"
; undefined 2 bytes at 0040f102
0040f104  ds "strawberry"
; undefined 9 bytes at 0040f10f
0040f118  ds "main.bmp"
; undefined 3 bytes at 0040f121
0040f124  ds "tail.bmp"
; undefined 3 bytes at 0040f12d
0040f130  ds "combUp"
; undefined 1 bytes at 0040f137
0040f138  ds "combTack"
; undefined 3 bytes at 0040f141
0040f144  ds "carrot"
; undefined 1 bytes at 0040f14b
0040f14c  ds "brushBubble"
0040f158  ds "brushUp"
0040f160  ds "brushTack"
; undefined 2 bytes at 0040f16a
0040f16c  ds "apple"
; undefined 2 bytes at 0040f172
0040f174  ds "subtle1.bmp"
0040f180  ds "title.txt"
; undefined 10 bytes at 0040f18a
0040f194  ds "whinney"
0040f19c  ds "breath"
; undefined 5 bytes at 0040f1a3
0040f1a8  undefined1 77h
0040f1a9  undefined1 61h
; undefined 14 bytes at 0040f1aa
0040f1b8  ds "subtle%d.bmp"
; undefined 3 bytes at 0040f1c5
0040f1c8  ds "general%d.bmp"
; undefined 2 bytes at 0040f1d6
0040f1d8  ds "feed.bmp"
; undefined 3 bytes at 0040f1e1
0040f1e4  ds "stop.bmp"
; undefined 3 bytes at 0040f1ed
0040f1f0  ds "walk.bmp"
; undefined 3 bytes at 0040f1f9
0040f1fc  ds "start.bmp"
; undefined 18 bytes at 0040f206
0040f218  undefined1 74h
0040f219  undefined1 61h
; undefined 6 bytes at 0040f21a
0040f220  undefined1 62h
0040f221  undefined1 6Fh
; undefined 6 bytes at 0040f222
0040f228  ds "%s %d\n"
; undefined 1 bytes at 0040f22f
0040f230  ds "activity.out"
; undefined 7 bytes at 0040f23d
0040f244  ds "activity.txt"
; undefined 7 bytes at 0040f251
0040f258  ds "bubbles"
; undefined 8 bytes at 0040f260
0040f268  ds "select"
; undefined 1 bytes at 0040f26f
0040f270  ds "Animation resource failure: %s"
; undefined 1 bytes at 0040f28f
0040f290  ds "Horse"
; undefined 2 bytes at 0040f296
0040f298  ds "error.txt"
; undefined 2 bytes at 0040f2a2
0040f2a4  ds "To run your Desktop Horse you must set your screen resolution to 16-bit color."
; undefined 8 bytes at 0040f2f4
0040f2fc  undefined4 00000000h
0040f300  undefined4 00000000h
0040f304  undefined4 00000000h
0040f308  undefined4 00000001h
; undefined 4 bytes at 0040f30c
0040f310  addr 00405e9c
0040f314  undefined4 00000002h
0040f318  addr 0040d2a0
0040f31c  addr 0040d290
0040f320  addr 004102e0
; undefined 12 bytes at 0040f324
0040f330  undefined4 00000000h
; undefined 28 bytes at 0040f334
0040f350  undefined4 00000001h
; undefined 588 bytes at 0040f354
0040f5a0  addr 0040f5aa
; undefined 520 bytes at 0040f5a4
0040f7ac  undefined4 00000001h
; undefined 20 bytes at 0040f7b0
0040f7c4  addr 00407cac
0040f7c8  undefined4 00000001h
; undefined 4 bytes at 0040f7cc
0040f7d0  undefined4 00000002h
0040f7d4  undefined4 00000002h
; undefined 348 bytes at 0040f7d8
0040f934  undefined4 000003F8h
; undefined 12 bytes at 0040f938
0040f944  undefined1 00h
; undefined 11 bytes at 0040f945
0040f950  undefined4 C0000005h
0040f954  undefined4 0000000Bh
; undefined 4 bytes at 0040f958
0040f95c  undefined4 C000001Dh
0040f960  undefined4 00000004h
; undefined 4 bytes at 0040f964
0040f968  undefined4 C0000096h
0040f96c  undefined4 00000004h
; undefined 12 bytes at 0040f970
0040f97c  undefined4 00000000h
; undefined 8 bytes at 0040f980
0040f988  undefined4 00000000h
; undefined 60 bytes at 0040f98c
0040f9c8  undefined4 00000003h
0040f9cc  undefined4 00000007h
0040f9d0  undefined4 0000000Ah
0040f9d4  undefined4 0000008Ch
0040f9d8  undefined4 00000002h
; undefined 4 bytes at 0040f9dc
0040f9e0  undefined4 00000008h
; undefined 4 bytes at 0040f9e4
0040f9e8  undefined4 00000009h
0040f9ec  addr 0040d54c
; undefined 128 bytes at 0040f9f0
0040fa70  addr 0040ba8e
0040fa74  addr 0040ba8e
; undefined 4 bytes at 0040fa78
0040fa7c  addr 0040ba8e
0040fa80  addr 0040ba8e
0040fa84  addr 0040ba8e
; undefined 8 bytes at 0040fa88
0040fa90  undefined4 00007080h
0040fa94  undefined4 00000001h
; undefined 4 bytes at 0040fa98
0040fa9c  undefined1 50h
; undefined 2 bytes at 0040fa9d
0040fa9f  undefined1 00h
; undefined 59 bytes at 0040faa0
0040fadb  undefined1 00h
0040fadc  undefined1 50h
; undefined 2 bytes at 0040fadd
0040fadf  undefined1 00h
; undefined 59 bytes at 0040fae0
0040fb1b  undefined1 00h
0040fb1c  addr 0040fa9c
0040fb20  addr 0040fadc
; undefined 4 bytes at 0040fb24
0040fb28  undefined4 FFFFFFFFh
0040fb2c  undefined4 00000000h
0040fb30  undefined4 00000000h
; undefined 4 bytes at 0040fb34
0040fb38  undefined4 FFFFFFFFh
0040fb3c  undefined4 00000000h
0040fb40  undefined4 00000000h
; undefined 116 bytes at 0040fb44
0040fbb8  undefined4 000003A4h
; undefined 44 bytes at 0040fbbc
0040fbe8  undefined4 000003A8h
0040fbec  undefined4 A3DAA3C1h
0040fbf0  undefined4 00000020h
0040fbf4  undefined4 00000000h
0040fbf8  undefined1 00h
0040fbf9  undefined1 00h
0040fbfa  undefined1 00h
; undefined 5 bytes at 0040fbfb
0040fc00  undefined1 00h
0040fc01  undefined1 00h
0040fc02  undefined1 00h
0040fc03  undefined1 00h
; undefined 176 bytes at 0040fc04
0040fcb4  undefined4 00000000h
0040fcb8  undefined4 00000000h
0040fcbc  undefined1 00h
; undefined 3 bytes at 0040fcbd
0040fcc0  undefined4 00000000h
; undefined 4 bytes at 0040fcc4
0040fcc8  undefined4 00000000h
0040fccc  undefined4 00000000h
; undefined 28 bytes at 0040fcd0
0040fcec  undefined4 00000000h
0040fcf0  undefined4 00000000h
0040fcf4  undefined4 00000000h
; undefined 12 bytes at 0040fcf8
0040fd04  undefined1 00h
; undefined 7 bytes at 0040fd05
0040fd0c  undefined4 00000000h
0040fd10  undefined4 00000000h
; undefined 4 bytes at 0040fd14
0040fd18  undefined4 00000000h
0040fd1c  undefined4 00000000h
0040fd20  undefined4 00000000h
; undefined 4 bytes at 0040fd24
0040fd28  undefined4 00000000h
; undefined 8 bytes at 0040fd2c
0040fd34  undefined4 00000000h
; undefined 12 bytes at 0040fd38
0040fd44  undefined4 00000000h
; undefined 4 bytes at 0040fd48
0040fd4c  undefined4 00000000h
0040fd50  undefined4 00000000h
0040fd54  undefined4 00000000h
0040fd58  undefined4 00000000h
0040fd5c  undefined4 00000000h
0040fd60  undefined4 00000000h
0040fd64  undefined4 00000000h
; undefined 260 bytes at 0040fd68
0040fe6c  undefined4 00000000h
0040fe70  undefined4 00000000h
0040fe74  undefined4 00000000h
0040fe78  undefined4 00000000h
0040fe7c  undefined4 00000000h
0040fe80  undefined4 00000000h
; undefined 4 bytes at 0040fe84
0040fe88  undefined4 00000000h
; undefined 64 bytes at 0040fe8c
0040fecc  undefined2 0000h
0040fece  undefined2 0000h
0040fed0  undefined2 0000h
0040fed2  undefined2 0000h
0040fed4  undefined2 0000h
0040fed6  undefined2 0000h
0040fed8  undefined2 0000h
0040feda  undefined2 0000h
0040fedc  undefined4 00000000h
; undefined 64 bytes at 0040fee0
0040ff20  undefined2 0000h
0040ff22  undefined2 0000h
0040ff24  undefined2 0000h
0040ff26  undefined2 0000h
0040ff28  undefined2 0000h
0040ff2a  undefined2 0000h
0040ff2c  undefined2 0000h
0040ff2e  undefined2 0000h
0040ff30  undefined4 00000000h
0040ff34  undefined4 00000000h
0040ff38  undefined4 00000000h
0040ff3c  undefined4 00000000h
0040ff40  undefined4 00000000h
0040ff44  undefined4 00000000h
0040ff48  undefined4 00000000h
0040ff4c  undefined4 00000000h
0040ff50  undefined4 00000000h
0040ff54  undefined4 00000000h
0040ff58  undefined4 00000000h
; undefined 4 bytes at 0040ff5c
0040ff60  undefined4 00000000h
0040ff64  undefined4 00000000h
0040ff68  undefined4 00000000h
; undefined 4 bytes at 0040ff6c
0040ff70  undefined4 00000000h
0040ff74  undefined4 00000000h
0040ff78  undefined4 00000000h
0040ff7c  undefined4 00000000h
0040ff80  undefined1 00h
0040ff81  undefined1 00h
; undefined 254 bytes at 0040ff82
00410080  undefined4 00000000h
00410084  undefined1 00h
; undefined 255 bytes at 00410085
00410184  undefined4 00000000h
; undefined 24 bytes at 00410188
004101a0  undefined4 00000000h
004101a4  undefined4 00000000h
; undefined 248 bytes at 004101a8
004102a0  undefined4 00000000h
004102a4  undefined4 00000000h
004102a8  undefined4 00000000h
004102ac  undefined4 00000000h
004102b0  undefined4 00000000h
004102b4  undefined4 00000000h
004102b8  undefined4 00000000h
004102bc  undefined4 00000000h
004102c0  undefined4 00000000h
; undefined 4124 bytes at 004102c4
004112e0  undefined4 00000000h
004112e4  undefined4 00000000h
004112e8  undefined4 00000000h
004112ec  undefined4 00000000h
004112f0  undefined4 00000000h
004112f4  undefined4 00000000h
004112f8  undefined4 00000000h
00412000  IMAGE_RESOURCE_DIRECTORY 
00412010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412038  IMAGE_RESOURCE_DIRECTORY 
00412048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412090  IMAGE_RESOURCE_DIRECTORY 
004120a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004120f8  IMAGE_RESOURCE_DIRECTORY 
00412108  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412110  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412128  IMAGE_RESOURCE_DIRECTORY 
00412138  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412140  IMAGE_RESOURCE_DIRECTORY 
00412150  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412158  IMAGE_RESOURCE_DIRECTORY 
00412168  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412170  IMAGE_RESOURCE_DIRECTORY 
00412180  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412188  IMAGE_RESOURCE_DIRECTORY 
00412198  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004121a0  IMAGE_RESOURCE_DIRECTORY 
004121b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004121b8  IMAGE_RESOURCE_DIRECTORY 
004121c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004121d0  IMAGE_RESOURCE_DIRECTORY 
004121e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004121e8  IMAGE_RESOURCE_DIRECTORY 
004121f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412200  IMAGE_RESOURCE_DIRECTORY 
00412210  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412218  IMAGE_RESOURCE_DIRECTORY 
00412228  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412230  IMAGE_RESOURCE_DIRECTORY 
00412240  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412248  IMAGE_RESOURCE_DIRECTORY 
00412258  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412260  IMAGE_RESOURCE_DIRECTORY 
00412270  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412278  IMAGE_RESOURCE_DIRECTORY 
00412288  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412290  IMAGE_RESOURCE_DIRECTORY 
004122a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004122a8  IMAGE_RESOURCE_DIRECTORY 
004122b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004122c0  IMAGE_RESOURCE_DIRECTORY 
004122d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004122d8  IMAGE_RESOURCE_DIRECTORY 
004122e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004122f0  IMAGE_RESOURCE_DIRECTORY 
00412300  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412308  IMAGE_RESOURCE_DIRECTORY 
00412318  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412320  IMAGE_RESOURCE_DIRECTORY 
00412330  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412338  IMAGE_RESOURCE_DIRECTORY 
00412348  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412350  IMAGE_RESOURCE_DIRECTORY 
00412360  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412368  IMAGE_RESOURCE_DIRECTORY 
00412378  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412380  IMAGE_RESOURCE_DIRECTORY 
00412390  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00412398  IMAGE_RESOURCE_DIRECTORY 
004123a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004123b0  IMAGE_RESOURCE_DIRECTORY 
004123c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004123c8  IMAGE_RESOURCE_DATA_ENTRY 
004123d8  IMAGE_RESOURCE_DATA_ENTRY 
004123e8  IMAGE_RESOURCE_DATA_ENTRY 
004123f8  IMAGE_RESOURCE_DATA_ENTRY 
00412408  IMAGE_RESOURCE_DATA_ENTRY 
00412418  IMAGE_RESOURCE_DATA_ENTRY 
00412428  IMAGE_RESOURCE_DATA_ENTRY 
00412438  IMAGE_RESOURCE_DATA_ENTRY 
00412448  IMAGE_RESOURCE_DATA_ENTRY 
00412458  IMAGE_RESOURCE_DATA_ENTRY 
00412468  IMAGE_RESOURCE_DATA_ENTRY 
00412478  IMAGE_RESOURCE_DATA_ENTRY 
00412488  IMAGE_RESOURCE_DATA_ENTRY 
00412498  IMAGE_RESOURCE_DATA_ENTRY 
004124a8  IMAGE_RESOURCE_DATA_ENTRY 
004124b8  IMAGE_RESOURCE_DATA_ENTRY 
004124c8  IMAGE_RESOURCE_DATA_ENTRY 
004124d8  IMAGE_RESOURCE_DATA_ENTRY 
004124e8  IMAGE_RESOURCE_DATA_ENTRY 
004124f8  IMAGE_RESOURCE_DATA_ENTRY 
00412508  IMAGE_RESOURCE_DATA_ENTRY 
00412518  IMAGE_RESOURCE_DATA_ENTRY 
00412528  IMAGE_RESOURCE_DATA_ENTRY 
00412538  IMAGE_RESOURCE_DATA_ENTRY 
00412548  IMAGE_RESOURCE_DATA_ENTRY 
00412558  IMAGE_RESOURCE_DATA_ENTRY 
00412568  IMAGE_RESOURCE_DIR_STRING_U_10 
00412574  IMAGE_RESOURCE_DIR_STRING_U_8 
0041257e  IMAGE_RESOURCE_DIR_STRING_U_10 
0041258a  IMAGE_RESOURCE_DIR_STRING_U_18 
0041259e  IMAGE_RESOURCE_DIR_STRING_U_12 
004125ac  IMAGE_RESOURCE_DIR_STRING_U_16 
004125be  IMAGE_RESOURCE_DIR_STRING_U_20 
004125d4  IMAGE_RESOURCE_DIR_STRING_U_10 
004125e0  IMAGE_RESOURCE_DIR_STRING_U_16 
004125f2  IMAGE_RESOURCE_DIR_STRING_U_14 
00412602  IMAGE_RESOURCE_DIR_STRING_U_22 
0041261a  IMAGE_RESOURCE_DIR_STRING_U_12 
00412628  IMAGE_RESOURCE_DIR_STRING_U_8 
00412632  IMAGE_RESOURCE_DIR_STRING_U_12 
00412640  IMAGE_RESOURCE_DIR_STRING_U_14 
00412650  IMAGE_RESOURCE_DIR_STRING_U_8 
0041265a  IMAGE_RESOURCE_DIR_STRING_U_8 
00412664  IMAGE_RESOURCE_DIR_STRING_U_12 
00412672  IMAGE_RESOURCE_DIR_STRING_U_8 
0041267c  IMAGE_RESOURCE_DIR_STRING_U_14 
0041268c  IMAGE_RESOURCE_DIR_STRING_U_8 
00412696  IMAGE_RESOURCE_DIR_STRING_U_6 
; undefined 2 bytes at 0041269e
Rsrc_Icon_1_409:
004126a0  IconRes <Icon-Image>
Rsrc_Icon_2_409:
004127c8  IconRes <Icon-Image>
Rsrc_Icon_3_409:
00412d30  IconRes <Icon-Image>
Rsrc_Icon_4_409:
00413018  IconRes <Icon-Image>
Rsrc_GroupIcon_HORSE_409:
004138c0  GroupIconRes <GroupIcon-Resource>
; undefined 2 bytes at 004138fe
Rsrc_Version_1_409:
00413900  VS_VERSION_INFO 
0041395c  StringFileInfo 
00413962  unicode u"StringFileInfo"
00413980  StringTable 
00413986  unicode u"040904b0"
00413998  StringInfo 
0041399e  unicode u"Comments"
004139b0  StringInfo 
004139b6  unicode u"CompanyName"
; undefined 2 bytes at 004139ce
004139d0  unicode u"Gorilla Systems Corporation"
00413a08  StringInfo 
00413a0e  unicode u"FileDescription"
; undefined 2 bytes at 00413a2e
00413a30  unicode u"Horse"
00413a3c  StringInfo 
00413a42  unicode u"FileVersion"
; undefined 2 bytes at 00413a5a
00413a5c  unicode u"1, 0, 0, 1"
; undefined 2 bytes at 00413a72
00413a74  StringInfo 
00413a7a  unicode u"InternalName"
00413a94  unicode u"Horse"
00413aa0  StringInfo 
00413aa6  unicode u"LegalCopyright"
00413ac4  unicode u"Copyright © 1998"
; undefined 2 bytes at 00413ae6
00413ae8  StringInfo 
00413aee  unicode u"LegalTrademarks"
; undefined 2 bytes at 00413b0e
00413b10  StringInfo 
00413b16  unicode u"OriginalFilename"
00413b38  unicode u"Horse.exe"
00413b4c  StringInfo 
00413b52  unicode u"PrivateBuild"
00413b6c  StringInfo 
00413b72  unicode u"ProductName"
; undefined 2 bytes at 00413b8a
00413b8c  unicode u"Gorilla Systems Corporation Horse"
00413bd0  StringInfo 
00413bd6  unicode u"ProductVersion"
00413bf4  unicode u"1, 0, 0, 1"
; undefined 2 bytes at 00413c0a
00413c0c  StringInfo 
00413c12  unicode u"SpecialBuild"
00413c2c  VarFileInfo 
00413c32  unicode u"VarFileInfo"
; undefined 2 bytes at 00413c4a
00413c4c  Var 
00413c52  unicode u"Translation"
; undefined 2 bytes at 00413c6a
00413c6c  ddw 4B00409h
Rsrc_Bitmap_HAND_409:
00413c70  BitmapRes <Bitmap-Image>
Rsrc_Bitmap_SUGAR_409:
00414250  BitmapRes <Bitmap-Image>
; undefined 4 bytes at 00414334
Rsrc_Bitmap_BRUSHTACK_409:
00414338  BitmapRes <Bitmap-Image>
Rsrc_Bitmap_CARROT_409:
00414830  BitmapRes <Bitmap-Image>
; undefined 2 bytes at 00414d7e
Rsrc_Bitmap_COMBTACK_409:
00414d80  BitmapRes <Bitmap-Image>
; undefined 6 bytes at 004154da
Rsrc_Bitmap_STRAWBERRY_409:
004154e0  BitmapRes <Bitmap-Image>
; undefined 2 bytes at 004159fe
Rsrc_Bitmap_APPLE_409:
00415a00  BitmapRes <Bitmap-Image>
Rsrc_Bitmap_BRUSHWET_409:
00415fb0  BitmapRes <Bitmap-Image>
; undefined 6 bytes at 00416552
Rsrc_Bitmap_BRUSHUP_409:
00416558  BitmapRes <Bitmap-Image>
; undefined 6 bytes at 00416ac2
Rsrc_Bitmap_BRUSHBUBBLE_409:
00416ac8  BitmapRes <Bitmap-Image>
; undefined 4 bytes at 00417334
Rsrc_Bitmap_COMBUP_409:
00417338  BitmapRes <Bitmap-Image>
Rsrc_WAVE_SELECT_409:
00417a00  WAV <WAVE-Resource>
; undefined 4 bytes at 004186ac
Rsrc_WAVE_BUBBLES_409:
004186b0  WAV <WAVE-Resource>
; undefined 4 bytes at 00421edc
Rsrc_WAVE_COMB_409:
00421ee0  WAV <WAVE-Resource>
; undefined 4 bytes at 0042af8c
Rsrc_WAVE_BLOW_409:
0042af90  WAV <WAVE-Resource>
; undefined 4 bytes at 0042f0fc
Rsrc_WAVE_BREATH_409:
0042f100  WAV <WAVE-Resource>
; undefined 4 bytes at 0043112c
Rsrc_WAVE_WALK_409:
00431130  WAV <WAVE-Resource>
; undefined 4 bytes at 0043ddb4
Rsrc_WAVE_WHINNEY_409:
0043ddb8  WAV <WAVE-Resource>
; undefined 4 bytes at 004427e4
Rsrc_WAVE_CHEW_409:
004427e8  WAV <WAVE-Resource>
; undefined 4 bytes at 00449cd4
Rsrc_WAVE_HEY_409:
00449cd8  WAV <WAVE-Resource>
; undefined 284 bytes at 0044aee4
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
