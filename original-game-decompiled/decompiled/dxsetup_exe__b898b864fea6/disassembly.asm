; Ghidra listing for dxsetup.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_NT_HEADERS32 
00400178  IMAGE_SECTION_HEADER 
004001a0  IMAGE_SECTION_HEADER 
004001c8  IMAGE_SECTION_HEADER 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
00400240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 00400268

; ==== FUNCTION FUN_00401000 entry=00401000 sig=int __stdcall FUN_00401000(int param_1, UINT param_2, LPCSTR param_3)
00401000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401004  81ec80000000         SUB ESP,0x80
0040100a  85c0                 TEST EAX,EAX
0040100c  90                   NOP

; ==== FUNCTION FUN_0040100d entry=0040100d sig=int __stdcall FUN_0040100d(void)
0040100d  53                   PUSH EBX
0040100e  56                   PUSH ESI
0040100f  57                   PUSH EDI
00401010  55                   PUSH EBP
00401011  7444                 JZ 0x00401057
00401013  8bb4249c000000       MOV ESI,dword ptr [ESP + 0x9c]
0040101a  85f6                 TEST ESI,ESI
0040101c  7439                 JZ 0x00401057
0040101e  8bbc2498000000       MOV EDI,dword ptr [ESP + 0x98]
00401025  85ff                 TEST EDI,EDI
00401027  742e                 JZ 0x00401057
00401029  8d442410             LEA EAX,[ESP + 0x10]
0040102d  6880000000           PUSH 0x80
00401032  50                   PUSH EAX
00401033  6a64                 PUSH 0x64
00401035  6a00                 PUSH 0x0
00401037  ff158c924000         CALL dword ptr [0x0040928c]
0040103d  50                   PUSH EAX
0040103e  8b2d24934000         MOV EBP,dword ptr [0x00409324]
00401044  ffd5                 CALL EBP
00401046  8d442410             LEA EAX,[ESP + 0x10]
0040104a  57                   PUSH EDI
0040104b  50                   PUSH EAX
0040104c  56                   PUSH ESI
0040104d  6a00                 PUSH 0x0
0040104f  ff1520934000         CALL dword ptr [0x00409320]
00401055  eb02                 JMP 0x00401059
00401057  33c0                 XOR EAX,EAX
00401059  5d                   POP EBP
0040105a  5f                   POP EDI
0040105b  5e                   POP ESI
0040105c  5b                   POP EBX
0040105d  81c480000000         ADD ESP,0x80
00401063  c21400               RET 0x14
compiler_data_00401066:
00401066  db[10] 

; ==== FUNCTION FUN_00401070 entry=00401070 sig=undefined __cdecl FUN_00401070(HWND param_1, HWND param_2)
00401070  83ec30               SUB ESP,0x30
00401073  8d442420             LEA EAX,[ESP + 0x20]
00401077  53                   PUSH EBX
00401078  56                   PUSH ESI
00401079  57                   PUSH EDI
0040107a  8b7c2440             MOV EDI,dword ptr [ESP + 0x40]
0040107e  55                   PUSH EBP
0040107f  50                   PUSH EAX
00401080  8b3534934000         MOV ESI,dword ptr [0x00409334]
00401086  57                   PUSH EDI
00401087  ffd6                 CALL ESI
00401089  8b6c2438             MOV EBP,dword ptr [ESP + 0x38]
0040108d  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00401091  2be8                 SUB EBP,EAX
00401093  8b5c243c             MOV EBX,dword ptr [ESP + 0x3c]
00401097  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040109b  8d442420             LEA EAX,[ESP + 0x20]
0040109f  2bd9                 SUB EBX,ECX
004010a1  50                   PUSH EAX
004010a2  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
004010a6  51                   PUSH ECX
004010a7  ffd6                 CALL ESI
004010a9  8b742428             MOV ESI,dword ptr [ESP + 0x28]
004010ad  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004010b1  2bf0                 SUB ESI,EAX
004010b3  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004010b7  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
004010bb  57                   PUSH EDI
004010bc  2bc1                 SUB EAX,ECX
004010be  89442420             MOV dword ptr [ESP + 0x20],EAX
004010c2  ff1530934000         CALL dword ptr [0x00409330]
004010c8  89442410             MOV dword ptr [ESP + 0x10],EAX
004010cc  6a08                 PUSH 0x8
004010ce  50                   PUSH EAX
004010cf  ff153c924000         CALL dword ptr [0x0040923c]
004010d5  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004010d9  6a0a                 PUSH 0xa
004010db  89442418             MOV dword ptr [ESP + 0x18],EAX
004010df  51                   PUSH ECX
004010e0  2bf5                 SUB ESI,EBP
004010e2  ff153c924000         CALL dword ptr [0x0040923c]
004010e8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004010ec  89442418             MOV dword ptr [ESP + 0x18],EAX
004010f0  51                   PUSH ECX
004010f1  57                   PUSH EDI
004010f2  ff152c934000         CALL dword ptr [0x0040932c]
004010f8  8bc6                 MOV EAX,ESI
004010fa  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004010fe  99                   CDQ
004010ff  2bc2                 SUB EAX,EDX
00401101  d1f8                 SAR EAX,0x1
00401103  03c8                 ADD ECX,EAX
00401105  7904                 JNS 0x0040110b
00401107  33c9                 XOR ECX,ECX
00401109  eb10                 JMP 0x0040111b
0040110b  8d440d00             LEA EAX,[EBP + ECX*0x1]
0040110f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00401113  3bc2                 CMP EAX,EDX
00401115  7e04                 JLE 0x0040111b
00401117  8bca                 MOV ECX,EDX
00401119  2bcd                 SUB ECX,EBP
0040111b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040111f  2bc3                 SUB EAX,EBX
00401121  99                   CDQ
00401122  2bc2                 SUB EAX,EDX
00401124  d1f8                 SAR EAX,0x1
00401126  03442424             ADD EAX,dword ptr [ESP + 0x24]
0040112a  7904                 JNS 0x00401130
0040112c  33c0                 XOR EAX,EAX
0040112e  eb0f                 JMP 0x0040113f
00401130  8d1403               LEA EDX,[EBX + EAX*0x1]
00401133  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
00401137  3bd5                 CMP EDX,EBP
00401139  7e04                 JLE 0x0040113f
0040113b  8bc5                 MOV EAX,EBP
0040113d  2bc3                 SUB EAX,EBX
0040113f  6a05                 PUSH 0x5
00401141  6a00                 PUSH 0x0
00401143  6a00                 PUSH 0x0
00401145  50                   PUSH EAX
00401146  51                   PUSH ECX
00401147  6a00                 PUSH 0x0
00401149  57                   PUSH EDI
0040114a  ff1528934000         CALL dword ptr [0x00409328]
00401150  5d                   POP EBP
00401151  5f                   POP EDI
00401152  5e                   POP ESI
00401153  5b                   POP EBX
00401154  83c430               ADD ESP,0x30
00401157  c3                   RET
compiler_data_00401158:
00401158  db[8] 

; ==== FUNCTION FUN_00401160 entry=00401160 sig=undefined __cdecl FUN_00401160(UINT param_1)
00401160  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401164  81ec04050000         SUB ESP,0x504
0040116a  83e86a               SUB EAX,0x6a
0040116d  83f801               CMP EAX,0x1
00401170  53                   PUSH EBX
00401171  8d442404             LEA EAX,[ESP + 0x4]
00401175  56                   PUSH ESI
00401176  1bf6                 SBB ESI,ESI
00401178  57                   PUSH EDI
00401179  83e6d0               AND ESI,0xffffffd0
0040117c  6804010000           PUSH 0x104
00401181  83c640               ADD ESI,0x40
00401184  50                   PUSH EAX
00401185  6a64                 PUSH 0x64
00401187  8b3d8c924000         MOV EDI,dword ptr [0x0040928c]
0040118d  6a00                 PUSH 0x0
0040118f  ffd7                 CALL EDI
00401191  50                   PUSH EAX
00401192  8b1d24934000         MOV EBX,dword ptr [0x00409324]
00401198  ffd3                 CALL EBX
0040119a  8d842410010000       LEA EAX,[ESP + 0x110]
004011a1  6800020000           PUSH 0x200
004011a6  8b8c2418050000       MOV ECX,dword ptr [ESP + 0x518]
004011ad  50                   PUSH EAX
004011ae  51                   PUSH ECX
004011af  6a00                 PUSH 0x0
004011b1  ffd7                 CALL EDI
004011b3  50                   PUSH EAX
004011b4  ffd3                 CALL EBX
004011b6  8d8c2418050000       LEA ECX,[ESP + 0x518]
004011bd  8d942410010000       LEA EDX,[ESP + 0x110]
004011c4  8d842410030000       LEA EAX,[ESP + 0x310]
004011cb  51                   PUSH ECX
004011cc  52                   PUSH EDX
004011cd  50                   PUSH EAX
004011ce  ff151c934000         CALL dword ptr [0x0040931c]
004011d4  8d4c240c             LEA ECX,[ESP + 0xc]
004011d8  56                   PUSH ESI
004011d9  8d842414030000       LEA EAX,[ESP + 0x314]
004011e0  51                   PUSH ECX
004011e1  50                   PUSH EAX
004011e2  8b1530604000         MOV EDX,dword ptr [0x00406030]
004011e8  52                   PUSH EDX
004011e9  ff1520934000         CALL dword ptr [0x00409320]
004011ef  5f                   POP EDI
004011f0  5e                   POP ESI
004011f1  5b                   POP EBX
004011f2  81c404050000         ADD ESP,0x504
004011f8  c3                   RET
compiler_data_004011f9:
004011f9  db[7] 

; ==== FUNCTION FUN_00401200 entry=00401200 sig=undefined __cdecl FUN_00401200(HWND param_1, WPARAM param_2, undefined4 param_3, undefined4 param_4)
00401200  83ec20               SUB ESP,0x20
00401203  53                   PUSH EBX
00401204  56                   PUSH ESI
00401205  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
00401209  57                   PUSH EDI
0040120a  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
0040120e  8b1d40934000         MOV EBX,dword ptr [0x00409340]
00401214  85ff                 TEST EDI,EDI
00401216  7510                 JNZ 0x00401228
00401218  6a00                 PUSH 0x0
0040121a  6a00                 PUSH 0x0
0040121c  681c100000           PUSH 0x101c
00401221  56                   PUSH ESI
00401222  ffd3                 CALL EBX
00401224  85c0                 TEST EAX,EAX
00401226  75f0                 JNZ 0x00401218
00401228  33c9                 XOR ECX,ECX
0040122a  8b442438             MOV EAX,dword ptr [ESP + 0x38]
0040122e  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
00401232  894c2410             MOV dword ptr [ESP + 0x10],ECX
00401236  89442418             MOV dword ptr [ESP + 0x18],EAX
0040123a  894c241c             MOV dword ptr [ESP + 0x1c],ECX
0040123e  89542414             MOV dword ptr [ESP + 0x14],EDX
00401242  894c2420             MOV dword ptr [ESP + 0x20],ECX
00401246  c744240c07000000     MOV dword ptr [ESP + 0xc],0x7
0040124e  8d4c240c             LEA ECX,[ESP + 0xc]
00401252  51                   PUSH ECX
00401253  57                   PUSH EDI
00401254  681b100000           PUSH 0x101b
00401259  56                   PUSH ESI
0040125a  ffd3                 CALL EBX
0040125c  5f                   POP EDI
0040125d  5e                   POP ESI
0040125e  5b                   POP EBX
0040125f  83c420               ADD ESP,0x20
00401262  c3                   RET
compiler_data_00401263:
00401263  db[13] 

; ==== FUNCTION FUN_00401270 entry=00401270 sig=undefined __cdecl FUN_00401270(HWND param_1, int param_2, LPCSTR param_3)
00401270  8d442410             LEA EAX,[ESP + 0x10]
00401274  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401278  83ec78               SUB ESP,0x78
0040127b  8d542428             LEA EDX,[ESP + 0x28]
0040127f  53                   PUSH EBX
00401280  56                   PUSH ESI
00401281  57                   PUSH EDI
00401282  50                   PUSH EAX
00401283  51                   PUSH ECX
00401284  52                   PUSH EDX
00401285  ff151c934000         CALL dword ptr [0x0040931c]
0040128b  33c9                 XOR ECX,ECX
0040128d  8d542434             LEA EDX,[ESP + 0x34]
00401291  894c2414             MOV dword ptr [ESP + 0x14],ECX
00401295  894c2418             MOV dword ptr [ESP + 0x18],ECX
00401299  894c241c             MOV dword ptr [ESP + 0x1c],ECX
0040129d  89542420             MOV dword ptr [ESP + 0x20],EDX
004012a1  8bbc248c000000       MOV EDI,dword ptr [ESP + 0x8c]
004012a8  894c2424             MOV dword ptr [ESP + 0x24],ECX
004012ac  894c2428             MOV dword ptr [ESP + 0x28],ECX
004012b0  894c242c             MOV dword ptr [ESP + 0x2c],ECX
004012b4  c744240c01000000     MOV dword ptr [ESP + 0xc],0x1
004012bc  3bf9                 CMP EDI,ECX
004012be  7528                 JNZ 0x004012e8
004012c0  8d44240c             LEA EAX,[ESP + 0xc]
004012c4  8bb42488000000       MOV ESI,dword ptr [ESP + 0x88]
004012cb  c7442410ff7f0000     MOV dword ptr [ESP + 0x10],0x7fff
004012d3  50                   PUSH EAX
004012d4  51                   PUSH ECX
004012d5  6807100000           PUSH 0x1007
004012da  56                   PUSH ESI
004012db  ff1540934000         CALL dword ptr [0x00409340]
004012e1  5f                   POP EDI
004012e2  5e                   POP ESI
004012e3  5b                   POP EBX
004012e4  83c478               ADD ESP,0x78
004012e7  c3                   RET
004012e8  8bb42488000000       MOV ESI,dword ptr [ESP + 0x88]
004012ef  6a00                 PUSH 0x0
004012f1  6a00                 PUSH 0x0
004012f3  8b1d40934000         MOV EBX,dword ptr [0x00409340]
004012f9  6804100000           PUSH 0x1004
004012fe  56                   PUSH ESI
004012ff  ffd3                 CALL EBX
00401301  48                   DEC EAX
00401302  8d4c240c             LEA ECX,[ESP + 0xc]
00401306  89442410             MOV dword ptr [ESP + 0x10],EAX
0040130a  51                   PUSH ECX
0040130b  897c2418             MOV dword ptr [ESP + 0x18],EDI
0040130f  6a00                 PUSH 0x0
00401311  6806100000           PUSH 0x1006
00401316  56                   PUSH ESI
00401317  ffd3                 CALL EBX
00401319  5f                   POP EDI
0040131a  5e                   POP ESI
0040131b  5b                   POP EBX
0040131c  83c478               ADD ESP,0x78
0040131f  c3                   RET

; ==== FUNCTION FUN_00401320 entry=00401320 sig=undefined4 __cdecl FUN_00401320(undefined4 param_1, undefined4 * param_2)
00401320  83ec0c               SUB ESP,0xc
00401323  53                   PUSH EBX
00401324  56                   PUSH ESI
00401325  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
00401329  57                   PUSH EDI
0040132a  55                   PUSH EBP
0040132b  33ff                 XOR EDI,EDI
0040132d  6a08                 PUSH 0x8
0040132f  56                   PUSH ESI
FUN_00401320::override::prt_401330_bc7c0d45:
00401330  ff1580924000         CALL dword ptr [0x00409280]
00401336  8d442418             LEA EAX,[ESP + 0x18]
0040133a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040133e  50                   PUSH EAX
0040133f  51                   PUSH ECX
00401340  e8423c0000           CALL 0x00404f87
00401345  3bc7                 CMP EAX,EDI
00401347  8be8                 MOV EBP,EAX
00401349  745c                 JZ 0x004013a7
0040134b  55                   PUSH EBP
0040134c  6a40                 PUSH 0x40
0040134e  ff1578924000         CALL dword ptr [0x00409278]
00401354  3bc7                 CMP EAX,EDI
00401356  8bd8                 MOV EBX,EAX
00401358  744d                 JZ 0x004013a7
0040135a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040135e  53                   PUSH EBX
0040135f  55                   PUSH EBP
00401360  57                   PUSH EDI
00401361  50                   PUSH EAX
00401362  e81a3c0000           CALL 0x00404f81
00401367  85c0                 TEST EAX,EAX
00401369  7435                 JZ 0x004013a0
0040136b  8d442414             LEA EAX,[ESP + 0x14]
0040136f  8d4c2410             LEA ECX,[ESP + 0x10]
00401373  897c2410             MOV dword ptr [ESP + 0x10],EDI
00401377  50                   PUSH EAX
00401378  51                   PUSH ECX
00401379  6838604000           PUSH 0x406038
0040137e  53                   PUSH EBX
0040137f  e8f73b0000           CALL 0x00404f7b
00401384  85c0                 TEST EAX,EAX
00401386  7418                 JZ 0x004013a0
00401388  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040138c  3bc7                 CMP EAX,EDI
0040138e  7410                 JZ 0x004013a0
00401390  8b4808               MOV ECX,dword ptr [EAX + 0x8]
00401393  bf01000000           MOV EDI,0x1
00401398  894e04               MOV dword ptr [ESI + 0x4],ECX
0040139b  8b500c               MOV EDX,dword ptr [EAX + 0xc]
0040139e  8916                 MOV dword ptr [ESI],EDX
004013a0  53                   PUSH EBX
004013a1  ff15c8924000         CALL dword ptr [0x004092c8]
004013a7  8bc7                 MOV EAX,EDI
004013a9  5d                   POP EBP
004013aa  5f                   POP EDI
004013ab  5e                   POP ESI
004013ac  5b                   POP EBX
004013ad  83c40c               ADD ESP,0xc
004013b0  c3                   RET
compiler_data_004013b1:
004013b1  db[15] 

; ==== FUNCTION FUN_004013c0 entry=004013c0 sig=undefined4 __stdcall FUN_004013c0(uint param_1)
004013c0  81ec74020000         SUB ESP,0x274
004013c6  8d442400             LEA EAX,[ESP]
004013ca  53                   PUSH EBX
004013cb  8b8c247c020000       MOV ECX,dword ptr [ESP + 0x27c]
004013d2  56                   PUSH ESI
004013d3  55                   PUSH EBP
004013d4  6a00                 PUSH 0x0
004013d6  50                   PUSH EAX
004013d7  51                   PUSH ECX
FUN_004013c0::override::prt_4013d8_cc70d2dd:
004013d8  ff152c704000         CALL dword ptr [0x0040702c]
004013de  85c0                 TEST EAX,EAX
004013e0  0f8500010000         JNZ 0x004014e6
004013e6  8d442410             LEA EAX,[ESP + 0x10]
004013ea  686c010000           PUSH 0x16c
004013ef  50                   PUSH EAX
FUN_004013c0::override::prt_4013f0_bc7c0d45:
004013f0  ff1580924000         CALL dword ptr [0x00409280]
004013f6  8d4c2410             LEA ECX,[ESP + 0x10]
004013fa  6a00                 PUSH 0x0
004013fc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401400  51                   PUSH ECX
00401401  c7442418ac000000     MOV dword ptr [ESP + 0x18],0xac
00401409  50                   PUSH EAX
0040140a  8b18                 MOV EBX,dword ptr [EAX]
FUN_004013c0::override::prt_40140c_8b540441:
0040140c  ff532c               CALL dword ptr [EBX + 0x2c]
0040140f  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401413  51                   PUSH ECX
00401414  8b01                 MOV EAX,dword ptr [ECX]
FUN_004013c0::override::prt_401416_ea2b2db4:
00401416  ff5008               CALL dword ptr [EAX + 0x8]
00401419  8b8c2488020000       MOV ECX,dword ptr [ESP + 0x288]
00401420  8bb42490020000       MOV ESI,dword ptr [ESP + 0x290]
00401427  51                   PUSH ECX
00401428  6a00                 PUSH 0x0
0040142a  56                   PUSH ESI
0040142b  e840feffff           CALL 0x00401270
00401430  8b8424bc000000       MOV EAX,dword ptr [ESP + 0xbc]
00401437  83c40c               ADD ESP,0xc
0040143a  25ffff0000           AND EAX,0xffff
0040143f  50                   PUSH EAX
00401440  8b8424b4000000       MOV EAX,dword ptr [ESP + 0xb4]
00401447  c1e810               SHR EAX,0x10
0040144a  25ffff0000           AND EAX,0xffff
0040144f  50                   PUSH EAX
00401450  8b8424bc000000       MOV EAX,dword ptr [ESP + 0xbc]
00401457  25ffff0000           AND EAX,0xffff
0040145c  50                   PUSH EAX
0040145d  8b8424c0000000       MOV EAX,dword ptr [ESP + 0xc0]
00401464  c1e810               SHR EAX,0x10
00401467  25ffff0000           AND EAX,0xffff
0040146c  50                   PUSH EAX
0040146d  683c604000           PUSH 0x40603c
00401472  6a01                 PUSH 0x1
00401474  56                   PUSH ESI
00401475  e8f6fdffff           CALL 0x00401270
0040147a  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
0040147e  83c41c               ADD ESP,0x1c
00401481  f7c100000002         TEST ECX,0x2000000
00401487  7414                 JZ 0x0040149d
00401489  8d84247c010000       LEA EAX,[ESP + 0x17c]
00401490  6804010000           PUSH 0x104
00401495  50                   PUSH EAX
00401496  68cb000000           PUSH 0xcb
0040149b  eb25                 JMP 0x004014c2
0040149d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004014a1  a801                 TEST AL,0x1
004014a3  7441                 JZ 0x004014e6
004014a5  8b8424b4000000       MOV EAX,dword ptr [ESP + 0xb4]
004014ac  85c0                 TEST EAX,EAX
004014ae  7436                 JZ 0x004014e6
004014b0  8d84247c010000       LEA EAX,[ESP + 0x17c]
004014b7  6804010000           PUSH 0x104
004014bc  50                   PUSH EAX
004014bd  68c9000000           PUSH 0xc9
004014c2  6a00                 PUSH 0x0
004014c4  ff158c924000         CALL dword ptr [0x0040928c]
004014ca  50                   PUSH EAX
004014cb  8b2d24934000         MOV EBP,dword ptr [0x00409324]
004014d1  ffd5                 CALL EBP
004014d3  8d84247c010000       LEA EAX,[ESP + 0x17c]
004014da  50                   PUSH EAX
004014db  6a02                 PUSH 0x2
004014dd  56                   PUSH ESI
004014de  e88dfdffff           CALL 0x00401270
004014e3  83c40c               ADD ESP,0xc
004014e6  b801000000           MOV EAX,0x1
004014eb  5d                   POP EBP
004014ec  5e                   POP ESI
004014ed  5b                   POP EBX
004014ee  81c474020000         ADD ESP,0x274
004014f4  c21000               RET 0x10
compiler_data_004014f7:
004014f7  db[9] 

; ==== FUNCTION FUN_00401500 entry=00401500 sig=undefined4 __cdecl FUN_00401500(HWND param_1)
00401500  81ec18040000         SUB ESP,0x418
00401506  8d842414030000       LEA EAX,[ESP + 0x314]
0040150d  53                   PUSH EBX
0040150e  56                   PUSH ESI
0040150f  57                   PUSH EDI
00401510  55                   PUSH EBP
00401511  50                   PUSH EAX
00401512  6804010000           PUSH 0x104
00401517  ff1558924000         CALL dword ptr [0x00409258]
0040151d  8d8c2420020000       LEA ECX,[ESP + 0x220]
00401524  6804010000           PUSH 0x104
00401529  51                   PUSH ECX
0040152a  ff1554924000         CALL dword ptr [0x00409254]
00401530  8d8c2420020000       LEA ECX,[ESP + 0x220]
00401537  51                   PUSH ECX
00401538  ff157c924000         CALL dword ptr [0x0040927c]
0040153e  8d4c2418             LEA ECX,[ESP + 0x18]
00401542  6804010000           PUSH 0x104
00401547  51                   PUSH ECX
00401548  8b1d8c924000         MOV EBX,dword ptr [0x0040928c]
0040154e  68c8000000           PUSH 0xc8
00401553  6a00                 PUSH 0x0
00401555  ffd3                 CALL EBX
00401557  50                   PUSH EAX
00401558  ff1524934000         CALL dword ptr [0x00409324]
0040155e  8d4c2418             LEA ECX,[ESP + 0x18]
00401562  8bb4242c040000       MOV ESI,dword ptr [ESP + 0x42c]
00401569  51                   PUSH ECX
0040156a  6a00                 PUSH 0x0
0040156c  56                   PUSH ESI
0040156d  e8fefcffff           CALL 0x00401270
00401572  8d8c242c020000       LEA ECX,[ESP + 0x22c]
00401579  8d842428010000       LEA EAX,[ESP + 0x128]
00401580  83c40c               ADD ESP,0xc
00401583  8b2d64924000         MOV EBP,dword ptr [0x00409264]
00401589  51                   PUSH ECX
0040158a  50                   PUSH EAX
0040158b  ffd5                 CALL EBP
0040158d  8d8c241c010000       LEA ECX,[ESP + 0x11c]
00401594  687c604000           PUSH 0x40607c
00401599  51                   PUSH ECX
0040159a  ff1568924000         CALL dword ptr [0x00409268]
004015a0  8d8c241c010000       LEA ECX,[ESP + 0x11c]
004015a7  8b2d70924000         MOV EBP,dword ptr [0x00409270]
004015ad  51                   PUSH ECX
004015ae  ffd5                 CALL EBP
004015b0  8be8                 MOV EBP,EAX
004015b2  85ed                 TEST EBP,EBP
004015b4  0f84cf000000         JZ 0x00401689
004015ba  6868604000           PUSH 0x406068
004015bf  8b3d74924000         MOV EDI,dword ptr [0x00409274]
004015c5  55                   PUSH EBP
004015c6  ffd7                 CALL EDI
004015c8  a32c704000           MOV [0x0040702c],EAX
004015cd  85c0                 TEST EAX,EAX
004015cf  0f84b4000000         JZ 0x00401689
004015d5  6850604000           PUSH 0x406050
004015da  55                   PUSH EBP
004015db  ffd7                 CALL EDI
004015dd  a33c714000           MOV [0x0040713c],EAX
004015e2  85c0                 TEST EAX,EAX
004015e4  0f849f000000         JZ 0x00401689
004015ea  8d442410             LEA EAX,[ESP + 0x10]
004015ee  8d8c241c010000       LEA ECX,[ESP + 0x11c]
004015f5  50                   PUSH EAX
004015f6  51                   PUSH ECX
004015f7  e824fdffff           CALL 0x00401320
004015fc  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401600  83c408               ADD ESP,0x8
00401603  25ffff0000           AND EAX,0xffff
00401608  50                   PUSH EAX
00401609  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040160d  c1e810               SHR EAX,0x10
00401610  25ffff0000           AND EAX,0xffff
00401615  50                   PUSH EAX
00401616  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040161a  25ffff0000           AND EAX,0xffff
0040161f  bf01000000           MOV EDI,0x1
00401624  50                   PUSH EAX
00401625  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00401629  c1e810               SHR EAX,0x10
0040162c  25ffff0000           AND EAX,0xffff
00401631  50                   PUSH EAX
00401632  683c604000           PUSH 0x40603c
00401637  57                   PUSH EDI
00401638  56                   PUSH ESI
00401639  e832fcffff           CALL 0x00401270
0040163e  8d4c2434             LEA ECX,[ESP + 0x34]
00401642  83c41c               ADD ESP,0x1c
00401645  6804010000           PUSH 0x104
0040164a  51                   PUSH ECX
0040164b  68c9000000           PUSH 0xc9
00401650  6a00                 PUSH 0x0
00401652  ffd3                 CALL EBX
00401654  50                   PUSH EAX
00401655  ff1524934000         CALL dword ptr [0x00409324]
0040165b  8d442418             LEA EAX,[ESP + 0x18]
0040165f  50                   PUSH EAX
00401660  6a02                 PUSH 0x2
00401662  56                   PUSH ESI
00401663  e808fcffff           CALL 0x00401270
00401668  83c40c               ADD ESP,0xc
0040166b  893d48714000         MOV dword ptr [0x00407148],EDI
00401671  56                   PUSH ESI
00401672  68c0134000           PUSH 0x4013c0
00401677  ff153c714000         CALL dword ptr [0x0040713c]
0040167d  55                   PUSH EBP
0040167e  ff156c924000         CALL dword ptr [0x0040926c]
00401684  e9c8000000           JMP 0x00401751
00401689  8d442418             LEA EAX,[ESP + 0x18]
0040168d  6804010000           PUSH 0x104
00401692  50                   PUSH EAX
00401693  68cc000000           PUSH 0xcc
00401698  6a00                 PUSH 0x0
0040169a  ffd3                 CALL EBX
0040169c  50                   PUSH EAX
0040169d  ff1524934000         CALL dword ptr [0x00409324]
004016a3  8d442418             LEA EAX,[ESP + 0x18]
004016a7  50                   PUSH EAX
004016a8  6a02                 PUSH 0x2
004016aa  56                   PUSH ESI
004016ab  e8c0fbffff           CALL 0x00401270
004016b0  83c40c               ADD ESP,0xc
004016b3  8b2d30934000         MOV EBP,dword ptr [0x00409330]
004016b9  c7054871400000000000 MOV dword ptr [0x00407148],0x0
004016c3  c7442410030c0000     MOV dword ptr [ESP + 0x10],0xc03
004016cb  6a00                 PUSH 0x0
004016cd  ffd5                 CALL EBP
004016cf  8bf8                 MOV EDI,EAX
004016d1  6a00                 PUSH 0x0
004016d3  8d442414             LEA EAX,[ESP + 0x14]
004016d7  6a00                 PUSH 0x0
004016d9  50                   PUSH EAX
004016da  8b2d38924000         MOV EBP,dword ptr [0x00409238]
004016e0  6a04                 PUSH 0x4
004016e2  6a08                 PUSH 0x8
004016e4  57                   PUSH EDI
004016e5  ffd5                 CALL EBP
004016e7  89442410             MOV dword ptr [ESP + 0x10],EAX
004016eb  57                   PUSH EDI
004016ec  6a00                 PUSH 0x0
004016ee  ff152c934000         CALL dword ptr [0x0040932c]
004016f4  b8ff000000           MOV EAX,0xff
004016f9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004016fd  3bc8                 CMP ECX,EAX
004016ff  7224                 JC 0x00401725
00401701  81f9ff010000         CMP ECX,0x1ff
00401707  771c                 JA 0x00401725
00401709  3bc8                 CMP ECX,EAX
0040170b  7511                 JNZ 0x0040171e
0040170d  8d442418             LEA EAX,[ESP + 0x18]
00401711  6804010000           PUSH 0x104
00401716  50                   PUSH EAX
00401717  68c9000000           PUSH 0xc9
0040171c  eb16                 JMP 0x00401734
0040171e  c644241800           MOV byte ptr [ESP + 0x18],0x0
00401723  eb1a                 JMP 0x0040173f
00401725  8d442418             LEA EAX,[ESP + 0x18]
00401729  6804010000           PUSH 0x104
0040172e  50                   PUSH EAX
0040172f  68cb000000           PUSH 0xcb
00401734  6a00                 PUSH 0x0
00401736  ffd3                 CALL EBX
00401738  50                   PUSH EAX
00401739  ff1524934000         CALL dword ptr [0x00409324]
0040173f  8d442418             LEA EAX,[ESP + 0x18]
00401743  33ff                 XOR EDI,EDI
00401745  50                   PUSH EAX
00401746  6a02                 PUSH 0x2
00401748  56                   PUSH ESI
00401749  e822fbffff           CALL 0x00401270
0040174e  83c40c               ADD ESP,0xc
00401751  8d842424030000       LEA EAX,[ESP + 0x324]
00401758  50                   PUSH EAX
00401759  ff157c924000         CALL dword ptr [0x0040927c]
0040175f  8bc7                 MOV EAX,EDI
00401761  5d                   POP EBP
00401762  5f                   POP EDI
00401763  5e                   POP ESI
00401764  5b                   POP EBX
00401765  81c418040000         ADD ESP,0x418
0040176b  c3                   RET
compiler_data_0040176c:
0040176c  db[4] 

; ==== FUNCTION FUN_00401770 entry=00401770 sig=undefined4 __stdcall FUN_00401770(uint param_1)
00401770  81ec68010000         SUB ESP,0x168
00401776  8d442400             LEA EAX,[ESP]
0040177a  53                   PUSH EBX
0040177b  8b8c2470010000       MOV ECX,dword ptr [ESP + 0x170]
00401782  56                   PUSH ESI
00401783  55                   PUSH EBP
00401784  6a00                 PUSH 0x0
00401786  50                   PUSH EAX
00401787  51                   PUSH ECX
FUN_00401770::override::prt_401788_cc70d2dd:
00401788  ff1538714000         CALL dword ptr [0x00407138]
0040178e  85c0                 TEST EAX,EAX
00401790  0f85d9000000         JNZ 0x0040186f
00401796  8d442410             LEA EAX,[ESP + 0x10]
0040179a  6a60                 PUSH 0x60
0040179c  50                   PUSH EAX
FUN_00401770::override::prt_40179d_bc7c0d45:
0040179d  ff1580924000         CALL dword ptr [0x00409280]
004017a3  8d4c2410             LEA ECX,[ESP + 0x10]
004017a7  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004017ab  c744241060000000     MOV dword ptr [ESP + 0x10],0x60
004017b3  51                   PUSH ECX
004017b4  8b18                 MOV EBX,dword ptr [EAX]
004017b6  50                   PUSH EAX
FUN_00401770::override::prt_4017b7_5cf5ba6c:
004017b7  ff5310               CALL dword ptr [EBX + 0x10]
004017ba  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004017be  51                   PUSH ECX
004017bf  8b01                 MOV EAX,dword ptr [ECX]
FUN_00401770::override::prt_4017c1_ea2b2db4:
004017c1  ff5008               CALL dword ptr [EAX + 0x8]
004017c4  8b8c247c010000       MOV ECX,dword ptr [ESP + 0x17c]
004017cb  8bb42484010000       MOV ESI,dword ptr [ESP + 0x184]
004017d2  51                   PUSH ECX
004017d3  6a00                 PUSH 0x0
004017d5  56                   PUSH ESI
004017d6  e895faffff           CALL 0x00401270
004017db  8b442474             MOV EAX,dword ptr [ESP + 0x74]
004017df  83c40c               ADD ESP,0xc
004017e2  25ffff0000           AND EAX,0xffff
004017e7  50                   PUSH EAX
004017e8  8b44246c             MOV EAX,dword ptr [ESP + 0x6c]
004017ec  c1e810               SHR EAX,0x10
004017ef  25ffff0000           AND EAX,0xffff
004017f4  50                   PUSH EAX
004017f5  8b442474             MOV EAX,dword ptr [ESP + 0x74]
004017f9  25ffff0000           AND EAX,0xffff
004017fe  50                   PUSH EAX
004017ff  8b442478             MOV EAX,dword ptr [ESP + 0x78]
00401803  c1e810               SHR EAX,0x10
00401806  25ffff0000           AND EAX,0xffff
0040180b  50                   PUSH EAX
0040180c  683c604000           PUSH 0x40603c
00401811  6a01                 PUSH 0x1
00401813  56                   PUSH ESI
00401814  e857faffff           CALL 0x00401270
00401819  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
0040181d  83c41c               ADD ESP,0x1c
00401820  85c9                 TEST ECX,ECX
00401822  741b                 JZ 0x0040183f
00401824  f6c120               TEST CL,0x20
00401827  7516                 JNZ 0x0040183f
00401829  f6c140               TEST CL,0x40
0040182c  7441                 JZ 0x0040186f
0040182e  8d442470             LEA EAX,[ESP + 0x70]
00401832  6804010000           PUSH 0x104
00401837  50                   PUSH EAX
00401838  68c9000000           PUSH 0xc9
0040183d  eb0f                 JMP 0x0040184e
0040183f  8d442470             LEA EAX,[ESP + 0x70]
00401843  6804010000           PUSH 0x104
00401848  50                   PUSH EAX
00401849  68cb000000           PUSH 0xcb
0040184e  6a00                 PUSH 0x0
00401850  ff158c924000         CALL dword ptr [0x0040928c]
00401856  50                   PUSH EAX
00401857  8b2d24934000         MOV EBP,dword ptr [0x00409324]
0040185d  ffd5                 CALL EBP
0040185f  8d442470             LEA EAX,[ESP + 0x70]
00401863  50                   PUSH EAX
00401864  6a02                 PUSH 0x2
00401866  56                   PUSH ESI
00401867  e804faffff           CALL 0x00401270
0040186c  83c40c               ADD ESP,0xc
0040186f  b801000000           MOV EAX,0x1
00401874  5d                   POP EBP
00401875  5e                   POP ESI
00401876  5b                   POP EBX
00401877  81c468010000         ADD ESP,0x168
0040187d  c21000               RET 0x10

; ==== FUNCTION FUN_00401880 entry=00401880 sig=undefined4 __cdecl FUN_00401880(HWND param_1)
00401880  81ec18040000         SUB ESP,0x418
00401886  8d842414030000       LEA EAX,[ESP + 0x314]
0040188d  53                   PUSH EBX
0040188e  56                   PUSH ESI
0040188f  57                   PUSH EDI
00401890  55                   PUSH EBP
00401891  50                   PUSH EAX
00401892  6804010000           PUSH 0x104
00401897  ff1558924000         CALL dword ptr [0x00409258]
0040189d  8d8c2420020000       LEA ECX,[ESP + 0x220]
004018a4  6804010000           PUSH 0x104
004018a9  51                   PUSH ECX
004018aa  ff1554924000         CALL dword ptr [0x00409254]
004018b0  8d8c2420020000       LEA ECX,[ESP + 0x220]
004018b7  51                   PUSH ECX
004018b8  ff157c924000         CALL dword ptr [0x0040927c]
004018be  8d4c2418             LEA ECX,[ESP + 0x18]
004018c2  6804010000           PUSH 0x104
004018c7  51                   PUSH ECX
004018c8  8b358c924000         MOV ESI,dword ptr [0x0040928c]
004018ce  68cd000000           PUSH 0xcd
004018d3  6a00                 PUSH 0x0
004018d5  ffd6                 CALL ESI
004018d7  50                   PUSH EAX
004018d8  ff1524934000         CALL dword ptr [0x00409324]
004018de  8d4c2418             LEA ECX,[ESP + 0x18]
004018e2  8b9c242c040000       MOV EBX,dword ptr [ESP + 0x42c]
004018e9  51                   PUSH ECX
004018ea  6a00                 PUSH 0x0
004018ec  53                   PUSH EBX
004018ed  e87ef9ffff           CALL 0x00401270
004018f2  8d8c242c020000       LEA ECX,[ESP + 0x22c]
004018f9  8d842428010000       LEA EAX,[ESP + 0x128]
00401900  83c40c               ADD ESP,0xc
00401903  8b2d64924000         MOV EBP,dword ptr [0x00409264]
00401909  51                   PUSH ECX
0040190a  50                   PUSH EAX
0040190b  ffd5                 CALL EBP
0040190d  8d8c241c010000       LEA ECX,[ESP + 0x11c]
00401914  68b4604000           PUSH 0x4060b4
00401919  51                   PUSH ECX
0040191a  ff1568924000         CALL dword ptr [0x00409268]
00401920  8d8c241c010000       LEA ECX,[ESP + 0x11c]
00401927  8b2d70924000         MOV EBP,dword ptr [0x00409270]
0040192d  51                   PUSH ECX
0040192e  ffd5                 CALL EBP
00401930  8be8                 MOV EBP,EAX
00401932  85ed                 TEST EBP,EBP
00401934  0f84cc000000         JZ 0x00401a06
0040193a  68a0604000           PUSH 0x4060a0
0040193f  8b3d74924000         MOV EDI,dword ptr [0x00409274]
00401945  55                   PUSH EBP
00401946  ffd7                 CALL EDI
00401948  a338714000           MOV [0x00407138],EAX
0040194d  85c0                 TEST EAX,EAX
0040194f  0f84b1000000         JZ 0x00401a06
00401955  6888604000           PUSH 0x406088
0040195a  55                   PUSH EBP
0040195b  ffd7                 CALL EDI
0040195d  a340714000           MOV [0x00407140],EAX
00401962  85c0                 TEST EAX,EAX
00401964  0f849c000000         JZ 0x00401a06
0040196a  8d442410             LEA EAX,[ESP + 0x10]
0040196e  8d8c241c010000       LEA ECX,[ESP + 0x11c]
00401975  50                   PUSH EAX
00401976  51                   PUSH ECX
00401977  e8a4f9ffff           CALL 0x00401320
0040197c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401980  83c408               ADD ESP,0x8
00401983  25ffff0000           AND EAX,0xffff
00401988  50                   PUSH EAX
00401989  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040198d  c1e810               SHR EAX,0x10
00401990  25ffff0000           AND EAX,0xffff
00401995  50                   PUSH EAX
00401996  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040199a  25ffff0000           AND EAX,0xffff
0040199f  bf01000000           MOV EDI,0x1
004019a4  50                   PUSH EAX
004019a5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004019a9  c1e810               SHR EAX,0x10
004019ac  25ffff0000           AND EAX,0xffff
004019b1  50                   PUSH EAX
004019b2  683c604000           PUSH 0x40603c
004019b7  57                   PUSH EDI
004019b8  53                   PUSH EBX
004019b9  e8b2f8ffff           CALL 0x00401270
004019be  8d4c2434             LEA ECX,[ESP + 0x34]
004019c2  83c41c               ADD ESP,0x1c
004019c5  6804010000           PUSH 0x104
004019ca  51                   PUSH ECX
004019cb  68c9000000           PUSH 0xc9
004019d0  6a00                 PUSH 0x0
004019d2  ffd6                 CALL ESI
004019d4  50                   PUSH EAX
004019d5  ff1524934000         CALL dword ptr [0x00409324]
004019db  8d442418             LEA EAX,[ESP + 0x18]
004019df  50                   PUSH EAX
004019e0  6a02                 PUSH 0x2
004019e2  53                   PUSH EBX
004019e3  e888f8ffff           CALL 0x00401270
004019e8  83c40c               ADD ESP,0xc
004019eb  893d4c714000         MOV dword ptr [0x0040714c],EDI
004019f1  53                   PUSH EBX
004019f2  6870174000           PUSH 0x401770
004019f7  ff1540714000         CALL dword ptr [0x00407140]
004019fd  55                   PUSH EBP
004019fe  ff156c924000         CALL dword ptr [0x0040926c]
00401a04  eb31                 JMP 0x00401a37
00401a06  8d442418             LEA EAX,[ESP + 0x18]
00401a0a  6804010000           PUSH 0x104
00401a0f  50                   PUSH EAX
00401a10  33ff                 XOR EDI,EDI
00401a12  68cc000000           PUSH 0xcc
00401a17  57                   PUSH EDI
00401a18  ffd6                 CALL ESI
00401a1a  50                   PUSH EAX
00401a1b  ff1524934000         CALL dword ptr [0x00409324]
00401a21  8d4c2418             LEA ECX,[ESP + 0x18]
00401a25  51                   PUSH ECX
00401a26  6a02                 PUSH 0x2
00401a28  53                   PUSH EBX
00401a29  e842f8ffff           CALL 0x00401270
00401a2e  83c40c               ADD ESP,0xc
00401a31  893d4c714000         MOV dword ptr [0x0040714c],EDI
00401a37  8d842424030000       LEA EAX,[ESP + 0x324]
00401a3e  50                   PUSH EAX
00401a3f  ff157c924000         CALL dword ptr [0x0040927c]
00401a45  8bc7                 MOV EAX,EDI
00401a47  5d                   POP EBP
00401a48  5f                   POP EDI
00401a49  5e                   POP ESI
00401a4a  5b                   POP EBX
00401a4b  81c418040000         ADD ESP,0x418
00401a51  c3                   RET
compiler_data_00401a52:
00401a52  db[14] 

; ==== FUNCTION FUN_00401a60 entry=00401a60 sig=bool __cdecl FUN_00401a60(HWND param_1, LPCSTR param_2, UINT param_3)
00401a60  81ec18040000         SUB ESP,0x418
00401a66  8d842414030000       LEA EAX,[ESP + 0x314]
00401a6d  53                   PUSH EBX
00401a6e  56                   PUSH ESI
00401a6f  57                   PUSH EDI
00401a70  55                   PUSH EBP
00401a71  50                   PUSH EAX
00401a72  6804010000           PUSH 0x104
00401a77  ff1558924000         CALL dword ptr [0x00409258]
00401a7d  8d8c241c010000       LEA ECX,[ESP + 0x11c]
00401a84  6804010000           PUSH 0x104
00401a89  51                   PUSH ECX
00401a8a  ff1554924000         CALL dword ptr [0x00409254]
00401a90  8d8c241c010000       LEA ECX,[ESP + 0x11c]
00401a97  51                   PUSH ECX
00401a98  ff157c924000         CALL dword ptr [0x0040927c]
00401a9e  8d8c2420020000       LEA ECX,[ESP + 0x220]
00401aa5  6804010000           PUSH 0x104
00401aaa  8b942438040000       MOV EDX,dword ptr [ESP + 0x438]
00401ab1  51                   PUSH ECX
00401ab2  52                   PUSH EDX
00401ab3  8b358c924000         MOV ESI,dword ptr [0x0040928c]
00401ab9  6a00                 PUSH 0x0
00401abb  ffd6                 CALL ESI
00401abd  50                   PUSH EAX
00401abe  8b1d24934000         MOV EBX,dword ptr [0x00409324]
00401ac4  ffd3                 CALL EBX
00401ac6  8d842420020000       LEA EAX,[ESP + 0x220]
00401acd  8bbc242c040000       MOV EDI,dword ptr [ESP + 0x42c]
00401ad4  50                   PUSH EAX
00401ad5  6a00                 PUSH 0x0
00401ad7  57                   PUSH EDI
00401ad8  e893f7ffff           CALL 0x00401270
00401add  8d8c2428010000       LEA ECX,[ESP + 0x128]
00401ae4  8d442424             LEA EAX,[ESP + 0x24]
00401ae8  83c40c               ADD ESP,0xc
00401aeb  8b2d64924000         MOV EBP,dword ptr [0x00409264]
00401af1  51                   PUSH ECX
00401af2  50                   PUSH EAX
00401af3  ffd5                 CALL EBP
00401af5  8b8c2430040000       MOV ECX,dword ptr [ESP + 0x430]
00401afc  8d442418             LEA EAX,[ESP + 0x18]
00401b00  51                   PUSH ECX
00401b01  8b2d68924000         MOV EBP,dword ptr [0x00409268]
00401b07  50                   PUSH EAX
00401b08  ffd5                 CALL EBP
00401b0a  8d4c2418             LEA ECX,[ESP + 0x18]
00401b0e  51                   PUSH ECX
00401b0f  ff1570924000         CALL dword ptr [0x00409270]
00401b15  8be8                 MOV EBP,EAX
00401b17  85ed                 TEST EBP,EBP
00401b19  0f8486000000         JZ 0x00401ba5
00401b1f  8d442410             LEA EAX,[ESP + 0x10]
00401b23  8d4c2418             LEA ECX,[ESP + 0x18]
00401b27  50                   PUSH EAX
00401b28  51                   PUSH ECX
00401b29  e8f2f7ffff           CALL 0x00401320
00401b2e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401b32  83c408               ADD ESP,0x8
00401b35  25ffff0000           AND EAX,0xffff
00401b3a  50                   PUSH EAX
00401b3b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401b3f  c1e810               SHR EAX,0x10
00401b42  25ffff0000           AND EAX,0xffff
00401b47  50                   PUSH EAX
00401b48  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00401b4c  25ffff0000           AND EAX,0xffff
00401b51  50                   PUSH EAX
00401b52  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00401b56  c1e810               SHR EAX,0x10
00401b59  25ffff0000           AND EAX,0xffff
00401b5e  50                   PUSH EAX
00401b5f  683c604000           PUSH 0x40603c
00401b64  6a01                 PUSH 0x1
00401b66  57                   PUSH EDI
00401b67  e804f7ffff           CALL 0x00401270
00401b6c  83c41c               ADD ESP,0x1c
00401b6f  55                   PUSH EBP
00401b70  8b2d6c924000         MOV EBP,dword ptr [0x0040926c]
00401b76  ffd5                 CALL EBP
00401b78  8d4c2418             LEA ECX,[ESP + 0x18]
00401b7c  6804010000           PUSH 0x104
00401b81  51                   PUSH ECX
00401b82  68c9000000           PUSH 0xc9
00401b87  6a00                 PUSH 0x0
00401b89  ffd6                 CALL ESI
00401b8b  50                   PUSH EAX
00401b8c  ffd3                 CALL EBX
00401b8e  8d442418             LEA EAX,[ESP + 0x18]
00401b92  be01000000           MOV ESI,0x1
00401b97  50                   PUSH EAX
00401b98  6a02                 PUSH 0x2
00401b9a  57                   PUSH EDI
00401b9b  e8d0f6ffff           CALL 0x00401270
00401ba0  83c40c               ADD ESP,0xc
00401ba3  eb28                 JMP 0x00401bcd
00401ba5  8d442418             LEA EAX,[ESP + 0x18]
00401ba9  6804010000           PUSH 0x104
00401bae  50                   PUSH EAX
00401baf  68cc000000           PUSH 0xcc
00401bb4  6a00                 PUSH 0x0
00401bb6  ffd6                 CALL ESI
00401bb8  50                   PUSH EAX
00401bb9  ffd3                 CALL EBX
00401bbb  8d442418             LEA EAX,[ESP + 0x18]
00401bbf  33f6                 XOR ESI,ESI
00401bc1  50                   PUSH EAX
00401bc2  6a02                 PUSH 0x2
00401bc4  57                   PUSH EDI
00401bc5  e8a6f6ffff           CALL 0x00401270
00401bca  83c40c               ADD ESP,0xc
00401bcd  8d842424030000       LEA EAX,[ESP + 0x324]
00401bd4  50                   PUSH EAX
00401bd5  ff157c924000         CALL dword ptr [0x0040927c]
00401bdb  8bc6                 MOV EAX,ESI
00401bdd  5d                   POP EBP
00401bde  5f                   POP EDI
00401bdf  5e                   POP ESI
00401be0  5b                   POP EBX
00401be1  81c418040000         ADD ESP,0x418
00401be7  c3                   RET
compiler_data_00401be8:
00401be8  db[8] 

; ==== FUNCTION FUN_00401bf0 entry=00401bf0 sig=int __cdecl FUN_00401bf0(HWND param_1, undefined4 param_2)
00401bf0  53                   PUSH EBX
00401bf1  56                   PUSH ESI
00401bf2  57                   PUSH EDI
00401bf3  55                   PUSH EBP
00401bf4  68027f0000           PUSH 0x7f02
00401bf9  6a00                 PUSH 0x0
00401bfb  ff1538934000         CALL dword ptr [0x00409338]
00401c01  50                   PUSH EAX
00401c02  ff1570934000         CALL dword ptr [0x00409370]
00401c08  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00401c0c  85db                 TEST EBX,EBX
00401c0e  7409                 JZ 0x00401c19
00401c10  6a00                 PUSH 0x0
00401c12  53                   PUSH EBX
00401c13  ff154c934000         CALL dword ptr [0x0040934c]
00401c19  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401c1d  50                   PUSH EAX
00401c1e  6a00                 PUSH 0x0
00401c20  53                   PUSH EBX
00401c21  ff1544714000         CALL dword ptr [0x00407144]
00401c27  83f801               CMP EAX,0x1
00401c2a  8bf8                 MOV EDI,EAX
00401c2c  7433                 JZ 0x00401c61
00401c2e  85ff                 TEST EDI,EDI
00401c30  7522                 JNZ 0x00401c54
00401c32  85db                 TEST EBX,EBX
00401c34  7417                 JZ 0x00401c4d
00401c36  6a69                 PUSH 0x69
00401c38  e823f5ffff           CALL 0x00401160
00401c3d  83c404               ADD ESP,0x4
00401c40  85db                 TEST EBX,EBX
00401c42  7409                 JZ 0x00401c4d
00401c44  6a01                 PUSH 0x1
00401c46  53                   PUSH EBX
00401c47  ff154c934000         CALL dword ptr [0x0040934c]
00401c4d  8bc7                 MOV EAX,EDI
00401c4f  5d                   POP EBP
00401c50  5f                   POP EDI
00401c51  5e                   POP ESI
00401c52  5b                   POP EBX
00401c53  c3                   RET
00401c54  57                   PUSH EDI
00401c55  6a6a                 PUSH 0x6a
00401c57  e804f5ffff           CALL 0x00401160
00401c5c  83c408               ADD ESP,0x8
00401c5f  ebdf                 JMP 0x00401c40
00401c61  8b353c934000         MOV ESI,dword ptr [0x0040933c]
00401c67  8b2d44934000         MOV EBP,dword ptr [0x00409344]
00401c6d  6a68                 PUSH 0x68
00401c6f  e8ecf4ffff           CALL 0x00401160
00401c74  83c404               ADD ESP,0x4
00401c77  6a10                 PUSH 0x10
00401c79  ffd5                 CALL EBP
00401c7b  6685c0               TEST AX,AX
00401c7e  7cc0                 JL 0x00401c40
00401c80  6a00                 PUSH 0x0
00401c82  6a02                 PUSH 0x2
00401c84  ffd6                 CALL ESI
00401c86  ebe5                 JMP 0x00401c6d
compiler_data_00401c88:
00401c88  db[8] 

; ==== FUNCTION FUN_00401c90 entry=00401c90 sig=undefined4 __stdcall FUN_00401c90(HWND param_1, int param_2, short param_3)
00401c90  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401c94  81ec08020000         SUB ESP,0x208
00401c9a  53                   PUSH EBX
00401c9b  56                   PUSH ESI
00401c9c  57                   PUSH EDI
00401c9d  55                   PUSH EBP
00401c9e  33ff                 XOR EDI,EDI
00401ca0  83f820               CMP EAX,0x20
00401ca3  7417                 JZ 0x00401cbc
00401ca5  3d10010000           CMP EAX,0x110
00401caa  7444                 JZ 0x00401cf0
00401cac  3d11010000           CMP EAX,0x111
00401cb1  0f840b010000         JZ 0x00401dc2
00401cb7  e9c4020000           JMP 0x00401f80
00401cbc  8bb4241c020000       MOV ESI,dword ptr [ESP + 0x21c]
00401cc3  56                   PUSH ESI
00401cc4  ff155c934000         CALL dword ptr [0x0040935c]
00401cca  85c0                 TEST EAX,EAX
00401ccc  0f85ae020000         JNZ 0x00401f80
00401cd2  68027f0000           PUSH 0x7f02
00401cd7  6a00                 PUSH 0x0
00401cd9  ff1538934000         CALL dword ptr [0x00409338]
00401cdf  50                   PUSH EAX
00401ce0  ff1570934000         CALL dword ptr [0x00409370]
00401ce6  b801000000           MOV EAX,0x1
00401ceb  e992020000           JMP 0x00401f82
00401cf0  33ff                 XOR EDI,EDI
00401cf2  ff1560934000         CALL dword ptr [0x00409360]
00401cf8  8bb4241c020000       MOV ESI,dword ptr [ESP + 0x21c]
00401cff  50                   PUSH EAX
00401d00  56                   PUSH ESI
00401d01  e86af3ffff           CALL 0x00401070
00401d06  83c408               ADD ESP,0x8
00401d09  6a01                 PUSH 0x1
00401d0b  e880020000           CALL 0x00401f90
00401d10  83c404               ADD ESP,0x4
00401d13  85c0                 TEST EAX,EAX
00401d15  741d                 JZ 0x00401d34
00401d17  bf01000000           MOV EDI,0x1
00401d1c  6a00                 PUSH 0x0
00401d1e  57                   PUSH EDI
00401d1f  8b2d58934000         MOV EBP,dword ptr [0x00409358]
00401d25  68f1000000           PUSH 0xf1
00401d2a  68d1070000           PUSH 0x7d1
00401d2f  56                   PUSH ESI
00401d30  ffd5                 CALL EBP
00401d32  eb2c                 JMP 0x00401d60
00401d34  6a00                 PUSH 0x0
00401d36  8b2d58934000         MOV EBP,dword ptr [0x00409358]
00401d3c  6a00                 PUSH 0x0
00401d3e  68f1000000           PUSH 0xf1
00401d43  68d1070000           PUSH 0x7d1
00401d48  56                   PUSH ESI
00401d49  ffd5                 CALL EBP
00401d4b  6a00                 PUSH 0x0
00401d4d  68d1070000           PUSH 0x7d1
00401d52  56                   PUSH ESI
00401d53  ff156c934000         CALL dword ptr [0x0040936c]
00401d59  50                   PUSH EAX
00401d5a  ff154c934000         CALL dword ptr [0x0040934c]
00401d60  6a02                 PUSH 0x2
00401d62  e829020000           CALL 0x00401f90
00401d67  83c404               ADD ESP,0x4
00401d6a  85c0                 TEST EAX,EAX
00401d6c  7417                 JZ 0x00401d85
00401d6e  bf01000000           MOV EDI,0x1
00401d73  6a00                 PUSH 0x0
00401d75  57                   PUSH EDI
00401d76  68f1000000           PUSH 0xf1
00401d7b  68d2070000           PUSH 0x7d2
00401d80  56                   PUSH ESI
00401d81  ffd5                 CALL EBP
00401d83  eb26                 JMP 0x00401dab
00401d85  6a00                 PUSH 0x0
00401d87  6a00                 PUSH 0x0
00401d89  68f1000000           PUSH 0xf1
00401d8e  68d2070000           PUSH 0x7d2
00401d93  56                   PUSH ESI
00401d94  ffd5                 CALL EBP
00401d96  6a00                 PUSH 0x0
00401d98  68d2070000           PUSH 0x7d2
00401d9d  56                   PUSH ESI
00401d9e  ff156c934000         CALL dword ptr [0x0040936c]
00401da4  50                   PUSH EAX
00401da5  ff154c934000         CALL dword ptr [0x0040934c]
00401dab  85ff                 TEST EDI,EDI
00401dad  7509                 JNZ 0x00401db8
00401daf  6a00                 PUSH 0x0
00401db1  56                   PUSH ESI
00401db2  ff1564934000         CALL dword ptr [0x00409364]
00401db8  b801000000           MOV EAX,0x1
00401dbd  e9c0010000           JMP 0x00401f82
00401dc2  8b842424020000       MOV EAX,dword ptr [ESP + 0x224]
00401dc9  25ffff0000           AND EAX,0xffff
00401dce  3dd3070000           CMP EAX,0x7d3
00401dd3  7410                 JZ 0x00401de5
00401dd5  3dd4070000           CMP EAX,0x7d4
00401dda  0f8491010000         JZ 0x00401f71
00401de0  e99b010000           JMP 0x00401f80
00401de5  a134604000           MOV EAX,[0x00406034]
00401dea  85c0                 TEST EAX,EAX
00401dec  0f858e010000         JNZ 0x00401f80
00401df2  8bb4241c020000       MOV ESI,dword ptr [ESP + 0x21c]
00401df9  6a00                 PUSH 0x0
00401dfb  c7053460400001000000 MOV dword ptr [0x00406034],0x1
00401e05  68d3070000           PUSH 0x7d3
00401e0a  56                   PUSH ESI
00401e0b  ff156c934000         CALL dword ptr [0x0040936c]
00401e11  50                   PUSH EAX
00401e12  ff154c934000         CALL dword ptr [0x0040934c]
00401e18  6a00                 PUSH 0x0
00401e1a  68d4070000           PUSH 0x7d4
00401e1f  56                   PUSH ESI
00401e20  ff156c934000         CALL dword ptr [0x0040936c]
00401e26  50                   PUSH EAX
00401e27  ff154c934000         CALL dword ptr [0x0040934c]
00401e2d  6a00                 PUSH 0x0
00401e2f  8b2d58934000         MOV EBP,dword ptr [0x00409358]
00401e35  6a00                 PUSH 0x0
00401e37  68f0000000           PUSH 0xf0
00401e3c  68d1070000           PUSH 0x7d1
00401e41  56                   PUSH ESI
00401e42  ffd5                 CALL EBP
00401e44  8bd8                 MOV EBX,EAX
00401e46  6a00                 PUSH 0x0
00401e48  6a00                 PUSH 0x0
00401e4a  68f0000000           PUSH 0xf0
00401e4f  68d2070000           PUSH 0x7d2
00401e54  56                   PUSH ESI
00401e55  ffd5                 CALL EBP
00401e57  8be8                 MOV EBP,EAX
00401e59  85db                 TEST EBX,EBX
00401e5b  0f859b000000         JNZ 0x00401efc
00401e61  85ed                 TEST EBP,EBP
00401e63  0f858f000000         JNZ 0x00401ef8
00401e69  8d842414010000       LEA EAX,[ESP + 0x114]
00401e70  6804010000           PUSH 0x104
00401e75  50                   PUSH EAX
00401e76  8b0d28704000         MOV ECX,dword ptr [0x00407028]
00401e7c  68e6000000           PUSH 0xe6
00401e81  8b3d24934000         MOV EDI,dword ptr [0x00409324]
00401e87  51                   PUSH ECX
00401e88  ffd7                 CALL EDI
00401e8a  8d4c2410             LEA ECX,[ESP + 0x10]
00401e8e  6804010000           PUSH 0x104
00401e93  51                   PUSH ECX
00401e94  a128704000           MOV EAX,[0x00407028]
00401e99  68e7000000           PUSH 0xe7
00401e9e  50                   PUSH EAX
00401e9f  ffd7                 CALL EDI
00401ea1  6a30                 PUSH 0x30
00401ea3  ff1568934000         CALL dword ptr [0x00409368]
00401ea9  8d4c2410             LEA ECX,[ESP + 0x10]
00401ead  6a40                 PUSH 0x40
00401eaf  8d842418010000       LEA EAX,[ESP + 0x118]
00401eb6  51                   PUSH ECX
00401eb7  50                   PUSH EAX
00401eb8  56                   PUSH ESI
00401eb9  ff1520934000         CALL dword ptr [0x00409320]
00401ebf  6a01                 PUSH 0x1
00401ec1  68d3070000           PUSH 0x7d3
00401ec6  56                   PUSH ESI
00401ec7  ff156c934000         CALL dword ptr [0x0040936c]
00401ecd  50                   PUSH EAX
00401ece  ff154c934000         CALL dword ptr [0x0040934c]
00401ed4  6a01                 PUSH 0x1
00401ed6  68d4070000           PUSH 0x7d4
00401edb  56                   PUSH ESI
00401edc  ff156c934000         CALL dword ptr [0x0040936c]
00401ee2  50                   PUSH EAX
00401ee3  ff154c934000         CALL dword ptr [0x0040934c]
00401ee9  c7053460400000000000 MOV dword ptr [0x00406034],0x0
00401ef3  e988000000           JMP 0x00401f80
00401ef8  85db                 TEST EBX,EBX
00401efa  740d                 JZ 0x00401f09
00401efc  6a01                 PUSH 0x1
00401efe  56                   PUSH ESI
00401eff  e8fc010000           CALL 0x00402100
00401f04  83c408               ADD ESP,0x8
00401f07  8bf8                 MOV EDI,EAX
00401f09  85ed                 TEST EBP,EBP
00401f0b  740d                 JZ 0x00401f1a
00401f0d  6a02                 PUSH 0x2
00401f0f  56                   PUSH ESI
00401f10  e8eb010000           CALL 0x00402100
00401f15  83c408               ADD ESP,0x8
00401f18  0bf8                 OR EDI,EAX
00401f1a  85ff                 TEST EDI,EDI
00401f1c  7f2c                 JG 0x00401f4a
00401f1e  751d                 JNZ 0x00401f3d
00401f20  85f6                 TEST ESI,ESI
00401f22  7454                 JZ 0x00401f78
00401f24  6a69                 PUSH 0x69
00401f26  e835f2ffff           CALL 0x00401160
00401f2b  83c404               ADD ESP,0x4
00401f2e  85f6                 TEST ESI,ESI
00401f30  7446                 JZ 0x00401f78
00401f32  6a01                 PUSH 0x1
00401f34  56                   PUSH ESI
00401f35  ff154c934000         CALL dword ptr [0x0040934c]
00401f3b  eb3b                 JMP 0x00401f78
00401f3d  57                   PUSH EDI
00401f3e  6a6a                 PUSH 0x6a
00401f40  e81bf2ffff           CALL 0x00401160
00401f45  83c408               ADD ESP,0x8
00401f48  ebe4                 JMP 0x00401f2e
00401f4a  8b1d3c934000         MOV EBX,dword ptr [0x0040933c]
00401f50  8b2d44934000         MOV EBP,dword ptr [0x00409344]
00401f56  6a68                 PUSH 0x68
00401f58  e803f2ffff           CALL 0x00401160
00401f5d  83c404               ADD ESP,0x4
00401f60  6a10                 PUSH 0x10
00401f62  ffd5                 CALL EBP
00401f64  6685c0               TEST AX,AX
00401f67  7cc5                 JL 0x00401f2e
00401f69  6a00                 PUSH 0x0
00401f6b  6a02                 PUSH 0x2
00401f6d  ffd3                 CALL EBX
00401f6f  ebe5                 JMP 0x00401f56
00401f71  8bb4241c020000       MOV ESI,dword ptr [ESP + 0x21c]
00401f78  57                   PUSH EDI
00401f79  56                   PUSH ESI
00401f7a  ff1564934000         CALL dword ptr [0x00409364]
00401f80  33c0                 XOR EAX,EAX
00401f82  5d                   POP EBP
00401f83  5f                   POP EDI
00401f84  5e                   POP ESI
00401f85  5b                   POP EBX
00401f86  81c408020000         ADD ESP,0x208
00401f8c  c21000               RET 0x10
compiler_data_00401f8f:
00401f8f  db[1] 

; ==== FUNCTION FUN_00401f90 entry=00401f90 sig=uint __stdcall FUN_00401f90(int param_1)
00401f90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401f94  81ec10030000         SUB ESP,0x310
00401f9a  83f801               CMP EAX,0x1
00401f9d  90                   NOP

; ==== FUNCTION FUN_00401f9e entry=00401f9e sig=uint __stdcall FUN_00401f9e(void)
00401f9e  53                   PUSH EBX
00401f9f  56                   PUSH ESI
00401fa0  57                   PUSH EDI
00401fa1  7411                 JZ 0x00401fb4
00401fa3  83f802               CMP EAX,0x2
00401fa6  7413                 JZ 0x00401fbb
00401fa8  33c0                 XOR EAX,EAX
00401faa  5f                   POP EDI
00401fab  5e                   POP ESI
00401fac  5b                   POP EBX
00401fad  81c410030000         ADD ESP,0x310
00401fb3  c3                   RET
00401fb4  68c0604000           PUSH 0x4060c0
00401fb9  eb05                 JMP 0x00401fc0
00401fbb  68c8604000           PUSH 0x4060c8
00401fc0  8d842418010000       LEA EAX,[ESP + 0x118]
00401fc7  50                   PUSH EAX
00401fc8  ff1564924000         CALL dword ptr [0x00409264]
00401fce  8d442410             LEA EAX,[ESP + 0x10]
00401fd2  6804010000           PUSH 0x104
00401fd7  50                   PUSH EAX
00401fd8  8b0d28704000         MOV ECX,dword ptr [0x00407028]
00401fde  68d3000000           PUSH 0xd3
00401fe3  8b3524934000         MOV ESI,dword ptr [0x00409324]
00401fe9  51                   PUSH ECX
00401fea  ffd6                 CALL ESI
00401fec  85c0                 TEST EAX,EAX
00401fee  750c                 JNZ 0x00401ffc
00401ff0  33c0                 XOR EAX,EAX
00401ff2  5f                   POP EDI
00401ff3  5e                   POP ESI
00401ff4  5b                   POP EBX
00401ff5  81c410030000         ADD ESP,0x310
00401ffb  c3                   RET
00401ffc  8d44240c             LEA EAX,[ESP + 0xc]
00402000  8d4c2410             LEA ECX,[ESP + 0x10]
00402004  50                   PUSH EAX
00402005  51                   PUSH ECX
00402006  6802000080           PUSH 0x80000002
0040200b  ff1520924000         CALL dword ptr [0x00409220]
00402011  85c0                 TEST EAX,EAX
00402013  740c                 JZ 0x00402021
00402015  33c0                 XOR EAX,EAX
00402017  5f                   POP EDI
00402018  5e                   POP ESI
00402019  5b                   POP EBX
0040201a  81c410030000         ADD ESP,0x310
00402020  c3                   RET
00402021  8d442410             LEA EAX,[ESP + 0x10]
00402025  6804010000           PUSH 0x104
0040202a  50                   PUSH EAX
0040202b  ff1554924000         CALL dword ptr [0x00409254]
00402031  85c0                 TEST EAX,EAX
00402033  750c                 JNZ 0x00402041
00402035  33c0                 XOR EAX,EAX
00402037  5f                   POP EDI
00402038  5e                   POP ESI
00402039  5b                   POP EBX
0040203a  81c410030000         ADD ESP,0x310
00402040  c3                   RET
00402041  8d842418020000       LEA EAX,[ESP + 0x218]
00402048  6804010000           PUSH 0x104
0040204d  50                   PUSH EAX
0040204e  8b0d28704000         MOV ECX,dword ptr [0x00407028]
00402054  68d4000000           PUSH 0xd4
00402059  51                   PUSH ECX
0040205a  ffd6                 CALL ESI
0040205c  85c0                 TEST EAX,EAX
0040205e  750c                 JNZ 0x0040206c
00402060  33c0                 XOR EAX,EAX
00402062  5f                   POP EDI
00402063  5e                   POP ESI
00402064  5b                   POP EBX
00402065  81c410030000         ADD ESP,0x310
0040206b  c3                   RET
0040206c  8d842418020000       LEA EAX,[ESP + 0x218]
00402073  8d4c2410             LEA ECX,[ESP + 0x10]
00402077  50                   PUSH EAX
00402078  8b3568924000         MOV ESI,dword ptr [0x00409268]
0040207e  51                   PUSH ECX
0040207f  ffd6                 CALL ESI
00402081  8d4c2410             LEA ECX,[ESP + 0x10]
00402085  8b3d4c924000         MOV EDI,dword ptr [0x0040924c]
0040208b  51                   PUSH ECX
0040208c  ffd7                 CALL EDI
0040208e  83f8ff               CMP EAX,-0x1
00402091  7453                 JZ 0x004020e6
00402093  a810                 TEST AL,0x10
00402095  7443                 JZ 0x004020da
00402097  8d442410             LEA EAX,[ESP + 0x10]
0040209b  6838604000           PUSH 0x406038
004020a0  50                   PUSH EAX
004020a1  ffd6                 CALL ESI
004020a3  8d842414010000       LEA EAX,[ESP + 0x114]
004020aa  8d4c2410             LEA ECX,[ESP + 0x10]
004020ae  50                   PUSH EAX
004020af  51                   PUSH ECX
004020b0  ffd6                 CALL ESI
004020b2  8d4c2410             LEA ECX,[ESP + 0x10]
004020b6  51                   PUSH ECX
004020b7  ffd7                 CALL EDI
004020b9  83f8ff               CMP EAX,-0x1
004020bc  7410                 JZ 0x004020ce
004020be  83e010               AND EAX,0x10
004020c1  5f                   POP EDI
004020c2  c1e804               SHR EAX,0x4
004020c5  5e                   POP ESI
004020c6  5b                   POP EBX
004020c7  81c410030000         ADD ESP,0x310
004020cd  c3                   RET
004020ce  33c0                 XOR EAX,EAX
004020d0  5f                   POP EDI
004020d1  5e                   POP ESI
004020d2  5b                   POP EBX
004020d3  81c410030000         ADD ESP,0x310
004020d9  c3                   RET
004020da  33c0                 XOR EAX,EAX
004020dc  5f                   POP EDI
004020dd  5e                   POP ESI
004020de  5b                   POP EBX
004020df  81c410030000         ADD ESP,0x310
004020e5  c3                   RET
004020e6  33c0                 XOR EAX,EAX
004020e8  5f                   POP EDI
004020e9  5e                   POP ESI
004020ea  5b                   POP EBX
004020eb  81c410030000         ADD ESP,0x310
004020f1  c3                   RET
compiler_data_004020f2:
004020f2  db[14] 

; ==== FUNCTION FUN_00402100 entry=00402100 sig=undefined4 __cdecl FUN_00402100(HWND param_1, int param_2)
00402100  56                   PUSH ESI
00402101  57                   PUSH EDI
00402102  68027f0000           PUSH 0x7f02
00402107  6a00                 PUSH 0x0
00402109  ff1538934000         CALL dword ptr [0x00409338]
0040210f  50                   PUSH EAX
00402110  ff1570934000         CALL dword ptr [0x00409370]
00402116  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0040211a  85ff                 TEST EDI,EDI
0040211c  7409                 JZ 0x00402127
0040211e  6a00                 PUSH 0x0
00402120  57                   PUSH EDI
00402121  ff154c934000         CALL dword ptr [0x0040934c]
00402127  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0040212b  56                   PUSH ESI
0040212c  e85ffeffff           CALL 0x00401f90
00402131  83c404               ADD ESP,0x4
00402134  85c0                 TEST EAX,EAX
00402136  7511                 JNZ 0x00402149
00402138  6af7                 PUSH -0x9
0040213a  6a6a                 PUSH 0x6a
0040213c  e81ff0ffff           CALL 0x00401160
00402141  83c408               ADD ESP,0x8
00402144  33c0                 XOR EAX,EAX
00402146  5f                   POP EDI
00402147  5e                   POP ESI
00402148  c3                   RET
00402149  83fe01               CMP ESI,0x1
0040214c  740a                 JZ 0x00402158
0040214e  83fe02               CMP ESI,0x2
00402151  740c                 JZ 0x0040215f
00402153  33c0                 XOR EAX,EAX
00402155  5f                   POP EDI
00402156  5e                   POP ESI
00402157  c3                   RET
00402158  b810000020           MOV EAX,0x20000010
0040215d  eb05                 JMP 0x00402164
0040215f  b808000020           MOV EAX,0x20000008
00402164  50                   PUSH EAX
00402165  6a00                 PUSH 0x0
00402167  57                   PUSH EDI
00402168  ff1544714000         CALL dword ptr [0x00407144]
0040216e  5f                   POP EDI
0040216f  5e                   POP ESI
00402170  c3                   RET
compiler_data_00402171:
00402171  db[15] 

; ==== FUNCTION FUN_00402180 entry=00402180 sig=bool __stdcall FUN_00402180(void)
00402180  81ec04010000         SUB ESP,0x104
00402186  8d442400             LEA EAX,[ESP]
0040218a  56                   PUSH ESI
0040218b  57                   PUSH EDI
0040218c  8b3564924000         MOV ESI,dword ptr [0x00409264]
00402192  6830704000           PUSH 0x407030
00402197  50                   PUSH EAX
00402198  ffd6                 CALL ESI
0040219a  8d4c2408             LEA ECX,[ESP + 0x8]
0040219e  6800614000           PUSH 0x406100
004021a3  51                   PUSH ECX
004021a4  8b3d68924000         MOV EDI,dword ptr [0x00409268]
004021aa  ffd7                 CALL EDI
004021ac  8d4c2408             LEA ECX,[ESP + 0x8]
004021b0  6a00                 PUSH 0x0
004021b2  51                   PUSH ECX
004021b3  e8a8090000           CALL 0x00402b60
004021b8  83c408               ADD ESP,0x8
004021bb  83f8ff               CMP EAX,-0x1
004021be  750b                 JNZ 0x004021cb
004021c0  33c0                 XOR EAX,EAX
004021c2  5f                   POP EDI
004021c3  5e                   POP ESI
004021c4  81c404010000         ADD ESP,0x104
004021ca  c3                   RET
004021cb  8d442408             LEA EAX,[ESP + 0x8]
004021cf  6830704000           PUSH 0x407030
004021d4  50                   PUSH EAX
004021d5  ffd6                 CALL ESI
004021d7  8d442408             LEA EAX,[ESP + 0x8]
004021db  68f4604000           PUSH 0x4060f4
004021e0  50                   PUSH EAX
004021e1  ffd7                 CALL EDI
004021e3  8d442408             LEA EAX,[ESP + 0x8]
004021e7  6a00                 PUSH 0x0
004021e9  50                   PUSH EAX
004021ea  e871090000           CALL 0x00402b60
004021ef  83c408               ADD ESP,0x8
004021f2  83f8ff               CMP EAX,-0x1
004021f5  750b                 JNZ 0x00402202
004021f7  33c0                 XOR EAX,EAX
004021f9  5f                   POP EDI
004021fa  5e                   POP ESI
004021fb  81c404010000         ADD ESP,0x104
00402201  c3                   RET
00402202  8d442408             LEA EAX,[ESP + 0x8]
00402206  6830704000           PUSH 0x407030
0040220b  50                   PUSH EAX
0040220c  ffd6                 CALL ESI
0040220e  8d442408             LEA EAX,[ESP + 0x8]
00402212  68e8604000           PUSH 0x4060e8
00402217  50                   PUSH EAX
00402218  ffd7                 CALL EDI
0040221a  8d442408             LEA EAX,[ESP + 0x8]
0040221e  6a00                 PUSH 0x0
00402220  50                   PUSH EAX
00402221  e83a090000           CALL 0x00402b60
00402226  83c408               ADD ESP,0x8
00402229  83f8ff               CMP EAX,-0x1
0040222c  750b                 JNZ 0x00402239
0040222e  33c0                 XOR EAX,EAX
00402230  5f                   POP EDI
00402231  5e                   POP ESI
00402232  81c404010000         ADD ESP,0x104
00402238  c3                   RET
00402239  8d442408             LEA EAX,[ESP + 0x8]
0040223d  6830704000           PUSH 0x407030
00402242  50                   PUSH EAX
00402243  ffd6                 CALL ESI
00402245  8d442408             LEA EAX,[ESP + 0x8]
00402249  68dc604000           PUSH 0x4060dc
0040224e  50                   PUSH EAX
0040224f  ffd7                 CALL EDI
00402251  8d442408             LEA EAX,[ESP + 0x8]
00402255  6a00                 PUSH 0x0
00402257  50                   PUSH EAX
00402258  e803090000           CALL 0x00402b60
0040225d  83c408               ADD ESP,0x8
00402260  83f8ff               CMP EAX,-0x1
00402263  750b                 JNZ 0x00402270
00402265  33c0                 XOR EAX,EAX
00402267  5f                   POP EDI
00402268  5e                   POP ESI
00402269  81c404010000         ADD ESP,0x104
0040226f  c3                   RET
00402270  8d442408             LEA EAX,[ESP + 0x8]
00402274  6830704000           PUSH 0x407030
00402279  50                   PUSH EAX
0040227a  ffd6                 CALL ESI
0040227c  8d442408             LEA EAX,[ESP + 0x8]
00402280  68d0604000           PUSH 0x4060d0
00402285  50                   PUSH EAX
00402286  ffd7                 CALL EDI
00402288  8d442408             LEA EAX,[ESP + 0x8]
0040228c  6a00                 PUSH 0x0
0040228e  50                   PUSH EAX
0040228f  e8cc080000           CALL 0x00402b60
00402294  83c408               ADD ESP,0x8
00402297  33c9                 XOR ECX,ECX
00402299  83f8ff               CMP EAX,-0x1
0040229c  0f95c1               SETNZ CL
0040229f  8bc1                 MOV EAX,ECX
004022a1  5f                   POP EDI
004022a2  5e                   POP ESI
004022a3  81c404010000         ADD ESP,0x104
004022a9  c3                   RET
compiler_data_004022aa:
004022aa  db[6] 

; ==== FUNCTION FUN_004022b0 entry=004022b0 sig=undefined4 __cdecl FUN_004022b0(PHKEY param_1)
004022b0  81ec14020000         SUB ESP,0x214
004022b6  8d842410010000       LEA EAX,[ESP + 0x110]
004022bd  53                   PUSH EBX
004022be  56                   PUSH ESI
004022bf  8b0d28704000         MOV ECX,dword ptr [0x00407028]
004022c5  57                   PUSH EDI
004022c6  be01000000           MOV ESI,0x1
004022cb  6804010000           PUSH 0x104
004022d0  8b3d24934000         MOV EDI,dword ptr [0x00409324]
004022d6  50                   PUSH EAX
004022d7  68d5000000           PUSH 0xd5
004022dc  51                   PUSH ECX
004022dd  ffd7                 CALL EDI
004022df  85c0                 TEST EAX,EAX
004022e1  750c                 JNZ 0x004022ef
004022e3  8bc6                 MOV EAX,ESI
004022e5  5f                   POP EDI
004022e6  5e                   POP ESI
004022e7  5b                   POP EBX
004022e8  81c414020000         ADD ESP,0x214
004022ee  c3                   RET
004022ef  8d442418             LEA EAX,[ESP + 0x18]
004022f3  6804010000           PUSH 0x104
004022f8  50                   PUSH EAX
004022f9  8b0d28704000         MOV ECX,dword ptr [0x00407028]
004022ff  68d6000000           PUSH 0xd6
00402304  51                   PUSH ECX
00402305  ffd7                 CALL EDI
00402307  85c0                 TEST EAX,EAX
00402309  750f                 JNZ 0x0040231a
0040230b  b801000000           MOV EAX,0x1
00402310  5f                   POP EDI
00402311  5e                   POP ESI
00402312  5b                   POP EBX
00402313  81c414020000         ADD ESP,0x214
00402319  c3                   RET
0040231a  8bbc2424020000       MOV EDI,dword ptr [ESP + 0x224]
00402321  8d442418             LEA EAX,[ESP + 0x18]
00402325  57                   PUSH EDI
00402326  683f000f00           PUSH 0xf003f
0040232b  6a00                 PUSH 0x0
0040232d  50                   PUSH EAX
0040232e  6802000080           PUSH 0x80000002
00402333  ff151c924000         CALL dword ptr [0x0040921c]
00402339  85c0                 TEST EAX,EAX
0040233b  7565                 JNZ 0x004023a2
0040233d  8d442410             LEA EAX,[ESP + 0x10]
00402341  8d4c240f             LEA ECX,[ESP + 0xf]
00402345  8d542414             LEA EDX,[ESP + 0x14]
00402349  50                   PUSH EAX
0040234a  8d842420010000       LEA EAX,[ESP + 0x120]
00402351  51                   PUSH ECX
00402352  52                   PUSH EDX
00402353  8b0f                 MOV ECX,dword ptr [EDI]
00402355  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
0040235d  6a00                 PUSH 0x0
0040235f  50                   PUSH EAX
00402360  51                   PUSH ECX
00402361  ff1518924000         CALL dword ptr [0x00409218]
00402367  85c0                 TEST EAX,EAX
00402369  740f                 JZ 0x0040237a
0040236b  b801000000           MOV EAX,0x1
00402370  5f                   POP EDI
00402371  5e                   POP ESI
00402372  5b                   POP EBX
00402373  81c414020000         ADD ESP,0x214
00402379  c3                   RET
0040237a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040237e  83f803               CMP EAX,0x3
00402381  7513                 JNZ 0x00402396
00402383  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402387  83f801               CMP EAX,0x1
0040238a  750a                 JNZ 0x00402396
0040238c  8a44240f             MOV AL,byte ptr [ESP + 0xf]
00402390  3c01                 CMP AL,0x1
00402392  7502                 JNZ 0x00402396
00402394  33f6                 XOR ESI,ESI
00402396  8bc6                 MOV EAX,ESI
00402398  5f                   POP EDI
00402399  5e                   POP ESI
0040239a  5b                   POP EBX
0040239b  81c414020000         ADD ESP,0x214
004023a1  c3                   RET
004023a2  b801000000           MOV EAX,0x1
004023a7  5f                   POP EDI
004023a8  5e                   POP ESI
004023a9  5b                   POP EBX
004023aa  81c414020000         ADD ESP,0x214
004023b0  c3                   RET
compiler_data_004023b1:
004023b1  db[15] 

; ==== FUNCTION FUN_004023c0 entry=004023c0 sig=undefined4 __cdecl FUN_004023c0(HWND param_1)
004023c0  81ec10020000         SUB ESP,0x210
004023c6  8b0d28704000         MOV ECX,dword ptr [0x00407028]
004023cc  8d84240c010000       LEA EAX,[ESP + 0x10c]
004023d3  53                   PUSH EBX
004023d4  56                   PUSH ESI
004023d5  6804010000           PUSH 0x104
004023da  50                   PUSH EAX
004023db  8b3524934000         MOV ESI,dword ptr [0x00409324]
004023e1  68d6000000           PUSH 0xd6
004023e6  51                   PUSH ECX
004023e7  ffd6                 CALL ESI
004023e9  85c0                 TEST EAX,EAX
004023eb  750b                 JNZ 0x004023f8
004023ed  33c0                 XOR EAX,EAX
004023ef  5e                   POP ESI
004023f0  5b                   POP EBX
004023f1  81c410020000         ADD ESP,0x210
004023f7  c3                   RET
004023f8  8d44240c             LEA EAX,[ESP + 0xc]
004023fc  8d8c2414010000       LEA ECX,[ESP + 0x114]
00402403  50                   PUSH EAX
00402404  683f000f00           PUSH 0xf003f
00402409  6a00                 PUSH 0x0
0040240b  51                   PUSH ECX
0040240c  6802000080           PUSH 0x80000002
00402411  ff151c924000         CALL dword ptr [0x0040921c]
00402417  85c0                 TEST EAX,EAX
00402419  740b                 JZ 0x00402426
0040241b  33c0                 XOR EAX,EAX
0040241d  5e                   POP ESI
0040241e  5b                   POP EBX
0040241f  81c410020000         ADD ESP,0x210
00402425  c3                   RET
00402426  8d442410             LEA EAX,[ESP + 0x10]
0040242a  6804010000           PUSH 0x104
0040242f  50                   PUSH EAX
00402430  8b0d28704000         MOV ECX,dword ptr [0x00407028]
00402436  68d5000000           PUSH 0xd5
0040243b  51                   PUSH ECX
0040243c  ffd6                 CALL ESI
0040243e  85c0                 TEST EAX,EAX
00402440  743b                 JZ 0x0040247d
00402442  8b84241c020000       MOV EAX,dword ptr [ESP + 0x21c]
00402449  68ee030000           PUSH 0x3ee
0040244e  50                   PUSH EAX
0040244f  ff1554934000         CALL dword ptr [0x00409354]
00402455  85c0                 TEST EAX,EAX
00402457  753e                 JNZ 0x00402497
00402459  8d44240b             LEA EAX,[ESP + 0xb]
0040245d  6a01                 PUSH 0x1
0040245f  8d4c2414             LEA ECX,[ESP + 0x14]
00402463  50                   PUSH EAX
00402464  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00402468  6a03                 PUSH 0x3
0040246a  c644241701           MOV byte ptr [ESP + 0x17],0x1
0040246f  6a00                 PUSH 0x0
00402471  51                   PUSH ECX
00402472  52                   PUSH EDX
00402473  ff1514924000         CALL dword ptr [0x00409214]
00402479  85c0                 TEST EAX,EAX
0040247b  742a                 JZ 0x004024a7
0040247d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00402481  85c0                 TEST EAX,EAX
00402483  7407                 JZ 0x0040248c
00402485  50                   PUSH EAX
00402486  ff1528924000         CALL dword ptr [0x00409228]
0040248c  33c0                 XOR EAX,EAX
0040248e  5e                   POP ESI
0040248f  5b                   POP EBX
00402490  81c410020000         ADD ESP,0x210
00402496  c3                   RET
00402497  8d442410             LEA EAX,[ESP + 0x10]
0040249b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040249f  50                   PUSH EAX
004024a0  51                   PUSH ECX
004024a1  ff1524924000         CALL dword ptr [0x00409224]
004024a7  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004024ab  50                   PUSH EAX
004024ac  ff1528924000         CALL dword ptr [0x00409228]
004024b2  b801000000           MOV EAX,0x1
004024b7  5e                   POP ESI
004024b8  5b                   POP EBX
004024b9  81c410020000         ADD ESP,0x210
004024bf  c3                   RET

; ==== FUNCTION FUN_004024c0 entry=004024c0 sig=undefined4 __stdcall FUN_004024c0(HWND param_1, int param_2, uint param_3)
004024c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004024c4  81ec08010000         SUB ESP,0x108
004024ca  83f820               CMP EAX,0x20
004024cd  90                   NOP

; ==== FUNCTION FUN_004024ce entry=004024ce sig=undefined4 __stdcall FUN_004024ce(void)
004024ce  53                   PUSH EBX
004024cf  56                   PUSH ESI
004024d0  57                   PUSH EDI
004024d1  55                   PUSH EBP
004024d2  7417                 JZ 0x004024eb
004024d4  3d10010000           CMP EAX,0x110
004024d9  7444                 JZ 0x0040251f
004024db  3d11010000           CMP EAX,0x111
004024e0  0f84b5020000         JZ 0x0040279b
004024e6  e9b8030000           JMP 0x004028a3
004024eb  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
004024f2  56                   PUSH ESI
004024f3  ff155c934000         CALL dword ptr [0x0040935c]
004024f9  85c0                 TEST EAX,EAX
004024fb  0f85a2030000         JNZ 0x004028a3
00402501  68027f0000           PUSH 0x7f02
00402506  6a00                 PUSH 0x0
00402508  ff1538934000         CALL dword ptr [0x00409338]
0040250e  50                   PUSH EAX
0040250f  ff1570934000         CALL dword ptr [0x00409370]
00402515  b801000000           MOV EAX,0x1
0040251a  e986030000           JMP 0x004028a5
0040251f  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
00402526  68e9030000           PUSH 0x3e9
0040252b  56                   PUSH ESI
0040252c  8b3d6c934000         MOV EDI,dword ptr [0x0040936c]
00402532  ffd7                 CALL EDI
00402534  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040253c  8bd8                 MOV EBX,EAX
0040253e  ff1560934000         CALL dword ptr [0x00409360]
00402544  50                   PUSH EAX
00402545  56                   PUSH ESI
00402546  e825ebffff           CALL 0x00401070
0040254b  8d44241c             LEA EAX,[ESP + 0x1c]
0040254f  83c408               ADD ESP,0x8
00402552  8b2d8c924000         MOV EBP,dword ptr [0x0040928c]
00402558  893530604000         MOV dword ptr [0x00406030],ESI
0040255e  6804010000           PUSH 0x104
00402563  50                   PUSH EAX
00402564  682c010000           PUSH 0x12c
00402569  6a00                 PUSH 0x0
0040256b  ffd5                 CALL EBP
0040256d  50                   PUSH EAX
0040256e  ff1524934000         CALL dword ptr [0x00409324]
00402574  8d4c2414             LEA ECX,[ESP + 0x14]
00402578  6a64                 PUSH 0x64
0040257a  51                   PUSH ECX
0040257b  6a00                 PUSH 0x0
0040257d  53                   PUSH EBX
0040257e  e87decffff           CALL 0x00401200
00402583  8d442424             LEA EAX,[ESP + 0x24]
00402587  83c410               ADD ESP,0x10
0040258a  6804010000           PUSH 0x104
0040258f  50                   PUSH EAX
00402590  682d010000           PUSH 0x12d
00402595  6a00                 PUSH 0x0
00402597  ffd5                 CALL EBP
00402599  50                   PUSH EAX
0040259a  ff1524934000         CALL dword ptr [0x00409324]
004025a0  8d442414             LEA EAX,[ESP + 0x14]
004025a4  6a64                 PUSH 0x64
004025a6  50                   PUSH EAX
004025a7  6a01                 PUSH 0x1
004025a9  53                   PUSH EBX
004025aa  e851ecffff           CALL 0x00401200
004025af  8d442424             LEA EAX,[ESP + 0x24]
004025b3  83c410               ADD ESP,0x10
004025b6  6804010000           PUSH 0x104
004025bb  50                   PUSH EAX
004025bc  682e010000           PUSH 0x12e
004025c1  6a00                 PUSH 0x0
004025c3  ffd5                 CALL EBP
004025c5  50                   PUSH EAX
004025c6  ff1524934000         CALL dword ptr [0x00409324]
004025cc  8d442414             LEA EAX,[ESP + 0x14]
004025d0  6a78                 PUSH 0x78
004025d2  50                   PUSH EAX
004025d3  6a02                 PUSH 0x2
004025d5  53                   PUSH EBX
004025d6  e825ecffff           CALL 0x00401200
004025db  83c410               ADD ESP,0x10
004025de  6801800000           PUSH 0x8001
004025e3  ff1544924000         CALL dword ptr [0x00409244]
004025e9  8be8                 MOV EBP,EAX
004025eb  53                   PUSH EBX
004025ec  e80fefffff           CALL 0x00401500
004025f1  83c404               ADD ESP,0x4
004025f4  68d1000000           PUSH 0xd1
004025f9  6830614000           PUSH 0x406130
004025fe  53                   PUSH EBX
004025ff  e85cf4ffff           CALL 0x00401a60
00402604  83c40c               ADD ESP,0xc
00402607  53                   PUSH EBX
00402608  e873f2ffff           CALL 0x00401880
0040260d  83c404               ADD ESP,0x4
00402610  68cf000000           PUSH 0xcf
00402615  6824614000           PUSH 0x406124
0040261a  53                   PUSH EBX
0040261b  e840f4ffff           CALL 0x00401a60
00402620  83c40c               ADD ESP,0xc
00402623  68d7000000           PUSH 0xd7
00402628  6818614000           PUSH 0x406118
0040262d  53                   PUSH EBX
0040262e  e82df4ffff           CALL 0x00401a60
00402633  83c40c               ADD ESP,0xc
00402636  68d2000000           PUSH 0xd2
0040263b  680c614000           PUSH 0x40610c
00402640  53                   PUSH EBX
00402641  e81af4ffff           CALL 0x00401a60
00402646  83c40c               ADD ESP,0xc
00402649  55                   PUSH EBP
0040264a  ff1544924000         CALL dword ptr [0x00409244]
00402650  a148714000           MOV EAX,[0x00407148]
00402655  8b0d4c714000         MOV ECX,dword ptr [0x0040714c]
0040265b  85c0                 TEST EAX,EAX
0040265d  7531                 JNZ 0x00402690
0040265f  85c9                 TEST ECX,ECX
00402661  752d                 JNZ 0x00402690
00402663  6a05                 PUSH 0x5
00402665  68ea030000           PUSH 0x3ea
0040266a  56                   PUSH ESI
0040266b  ffd7                 CALL EDI
0040266d  50                   PUSH EAX
0040266e  8b1d50934000         MOV EBX,dword ptr [0x00409350]
00402674  ffd3                 CALL EBX
00402676  6a00                 PUSH 0x0
00402678  68eb030000           PUSH 0x3eb
0040267d  56                   PUSH ESI
0040267e  ffd7                 CALL EDI
00402680  50                   PUSH EAX
00402681  ffd3                 CALL EBX
00402683  a148714000           MOV EAX,[0x00407148]
00402688  8b0d4c714000         MOV ECX,dword ptr [0x0040714c]
0040268e  eb06                 JMP 0x00402696
00402690  8b1d50934000         MOV EBX,dword ptr [0x00409350]
00402696  85c0                 TEST EAX,EAX
00402698  7402                 JZ 0x0040269c
0040269a  85c9                 TEST ECX,ECX
0040269c  6a00                 PUSH 0x0
0040269e  68ea030000           PUSH 0x3ea
004026a3  56                   PUSH ESI
004026a4  ffd7                 CALL EDI
004026a6  50                   PUSH EAX
004026a7  ffd3                 CALL EBX
004026a9  6a05                 PUSH 0x5
004026ab  68eb030000           PUSH 0x3eb
004026b0  56                   PUSH ESI
004026b1  ffd7                 CALL EDI
004026b3  50                   PUSH EAX
004026b4  ffd3                 CALL EBX
004026b6  a144714000           MOV EAX,[0x00407144]
004026bb  85c0                 TEST EAX,EAX
004026bd  7522                 JNZ 0x004026e1
004026bf  6a00                 PUSH 0x0
004026c1  68ea030000           PUSH 0x3ea
004026c6  56                   PUSH ESI
004026c7  ffd7                 CALL EDI
004026c9  50                   PUSH EAX
004026ca  8b2d4c934000         MOV EBP,dword ptr [0x0040934c]
004026d0  ffd5                 CALL EBP
004026d2  6a00                 PUSH 0x0
004026d4  68eb030000           PUSH 0x3eb
004026d9  56                   PUSH ESI
004026da  ffd7                 CALL EDI
004026dc  50                   PUSH EAX
004026dd  ffd5                 CALL EBP
004026df  eb06                 JMP 0x004026e7
004026e1  8b2d4c934000         MOV EBP,dword ptr [0x0040934c]
004026e7  e894faffff           CALL 0x00402180
004026ec  85c0                 TEST EAX,EAX
004026ee  751a                 JNZ 0x0040270a
004026f0  6a00                 PUSH 0x0
004026f2  68ea030000           PUSH 0x3ea
004026f7  56                   PUSH ESI
004026f8  ffd7                 CALL EDI
004026fa  50                   PUSH EAX
004026fb  ffd3                 CALL EBX
004026fd  6a00                 PUSH 0x0
004026ff  68eb030000           PUSH 0x3eb
00402704  56                   PUSH ESI
00402705  ffd7                 CALL EDI
00402707  50                   PUSH EAX
00402708  ffd3                 CALL EBX
0040270a  a144714000           MOV EAX,[0x00407144]
0040270f  85c0                 TEST EAX,EAX
00402711  750f                 JNZ 0x00402722
00402713  6a00                 PUSH 0x0
00402715  68ec030000           PUSH 0x3ec
0040271a  56                   PUSH ESI
0040271b  ffd7                 CALL EDI
0040271d  50                   PUSH EAX
0040271e  ffd5                 CALL EBP
00402720  eb29                 JMP 0x0040274b
00402722  6a01                 PUSH 0x1
00402724  e867f8ffff           CALL 0x00401f90
00402729  83c404               ADD ESP,0x4
0040272c  85c0                 TEST EAX,EAX
0040272e  750d                 JNZ 0x0040273d
00402730  6a00                 PUSH 0x0
00402732  68ec030000           PUSH 0x3ec
00402737  56                   PUSH ESI
00402738  ffd7                 CALL EDI
0040273a  50                   PUSH EAX
0040273b  ffd5                 CALL EBP
0040273d  6a02                 PUSH 0x2
0040273f  e84cf8ffff           CALL 0x00401f90
00402744  83c404               ADD ESP,0x4
00402747  85c0                 TEST EAX,EAX
00402749  750d                 JNZ 0x00402758
0040274b  6a00                 PUSH 0x0
0040274d  68ed030000           PUSH 0x3ed
00402752  56                   PUSH ESI
00402753  ffd7                 CALL EDI
00402755  50                   PUSH EAX
00402756  ffd5                 CALL EBP
00402758  8d442410             LEA EAX,[ESP + 0x10]
0040275c  50                   PUSH EAX
0040275d  e84efbffff           CALL 0x004022b0
00402762  83c404               ADD ESP,0x4
00402765  85c0                 TEST EAX,EAX
00402767  6a00                 PUSH 0x0
00402769  7404                 JZ 0x0040276f
0040276b  6a01                 PUSH 0x1
0040276d  eb02                 JMP 0x00402771
0040276f  6a00                 PUSH 0x0
00402771  68f1000000           PUSH 0xf1
00402776  68ee030000           PUSH 0x3ee
0040277b  56                   PUSH ESI
0040277c  ff1558934000         CALL dword ptr [0x00409358]
00402782  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402786  85c0                 TEST EAX,EAX
00402788  7407                 JZ 0x00402791
0040278a  50                   PUSH EAX
0040278b  ff1528924000         CALL dword ptr [0x00409228]
00402791  b801000000           MOV EAX,0x1
00402796  e90a010000           JMP 0x004028a5
0040279b  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
004027a2  8bc1                 MOV EAX,ECX
004027a4  25ffff0000           AND EAX,0xffff
004027a9  3dea030000           CMP EAX,0x3ea
004027ae  7f10                 JG 0x004027c0
004027b0  7423                 JZ 0x004027d5
004027b2  83f802               CMP EAX,0x2
004027b5  0f84d8000000         JZ 0x00402893
004027bb  e9e3000000           JMP 0x004028a3
004027c0  2deb030000           SUB EAX,0x3eb
004027c5  83f805               CMP EAX,0x5
004027c8  0f87d5000000         JA 0x004028a3
switchD_004027ce::switchD:
004027ce  ff2485b4284000       JMP dword ptr [EAX*0x4 + 0x4028b4]
004027d5  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
004027dc  6818000100           PUSH 0x10018
004027e1  56                   PUSH ESI
004027e2  e809f4ffff           CALL 0x00401bf0
004027e7  83c408               ADD ESP,0x8
004027ea  e9b4000000           JMP 0x004028a3
switchD_004027ce::caseD_3eb:
004027ef  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
004027f6  6898000100           PUSH 0x10098
004027fb  56                   PUSH ESI
004027fc  e8eff3ffff           CALL 0x00401bf0
00402801  83c408               ADD ESP,0x8
00402804  e99a000000           JMP 0x004028a3
switchD_004027ce::caseD_3ec:
00402809  81e9ec030000         SUB ECX,0x3ec
0040280f  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
00402816  83f901               CMP ECX,0x1
00402819  1bc0                 SBB EAX,EAX
0040281b  83c002               ADD EAX,0x2
0040281e  50                   PUSH EAX
0040281f  56                   PUSH ESI
00402820  e8dbf8ffff           CALL 0x00402100
00402825  83c408               ADD ESP,0x8
00402828  85c0                 TEST EAX,EAX
0040282a  7f2e                 JG 0x0040285a
0040282c  751f                 JNZ 0x0040284d
0040282e  85f6                 TEST ESI,ESI
00402830  7471                 JZ 0x004028a3
00402832  6a69                 PUSH 0x69
00402834  e827e9ffff           CALL 0x00401160
00402839  83c404               ADD ESP,0x4
0040283c  85f6                 TEST ESI,ESI
0040283e  7463                 JZ 0x004028a3
00402840  6a01                 PUSH 0x1
00402842  8b2d4c934000         MOV EBP,dword ptr [0x0040934c]
00402848  56                   PUSH ESI
00402849  ffd5                 CALL EBP
0040284b  eb56                 JMP 0x004028a3
0040284d  50                   PUSH EAX
0040284e  6a6a                 PUSH 0x6a
00402850  e80be9ffff           CALL 0x00401160
00402855  83c408               ADD ESP,0x8
00402858  ebe2                 JMP 0x0040283c
0040285a  8b3d3c934000         MOV EDI,dword ptr [0x0040933c]
00402860  8b1d44934000         MOV EBX,dword ptr [0x00409344]
00402866  6a68                 PUSH 0x68
00402868  e8f3e8ffff           CALL 0x00401160
0040286d  83c404               ADD ESP,0x4
00402870  6a10                 PUSH 0x10
00402872  ffd3                 CALL EBX
00402874  6685c0               TEST AX,AX
00402877  7cc3                 JL 0x0040283c
00402879  6a00                 PUSH 0x0
0040287b  6a02                 PUSH 0x2
0040287d  ffd7                 CALL EDI
0040287f  ebe5                 JMP 0x00402866
switchD_004027ce::caseD_3ef:
00402881  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
00402888  56                   PUSH ESI
00402889  e832fbffff           CALL 0x004023c0
0040288e  83c404               ADD ESP,0x4
00402891  eb07                 JMP 0x0040289a
switchD_004027ce::caseD_3f0:
00402893  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
0040289a  6a00                 PUSH 0x0
0040289c  56                   PUSH ESI
0040289d  ff1564934000         CALL dword ptr [0x00409364]
switchD_004027ce::caseD_3ee:
004028a3  33c0                 XOR EAX,EAX
004028a5  5d                   POP EBP
004028a6  5f                   POP EDI
004028a7  5e                   POP ESI
004028a8  5b                   POP EBX
004028a9  81c408010000         ADD ESP,0x108
004028af  c21000               RET 0x10
compiler_data_004028b2:
004028b2  db[2] 
switchD_004027ce::switchdataD_004028b4:
004028b4  addr 004027ef
004028b8  addr 00402809
004028bc  addr 00402809
004028c0  addr 004028a3
004028c4  addr 00402881
004028c8  addr 00402893
compiler_data_004028cc:
004028cc  db[4] 

; ==== FUNCTION FUN_004028d0 entry=004028d0 sig=int __stdcall FUN_004028d0(HMODULE param_1, undefined4 param_2, LPCSTR param_3)
004028d0  81ec0c010000         SUB ESP,0x10c
004028d6  c744240000000000     MOV dword ptr [ESP],0x0
004028de  53                   PUSH EBX
004028df  56                   PUSH ESI
004028e0  57                   PUSH EDI
004028e1  55                   PUSH EBP
004028e2  68c0614000           PUSH 0x4061c0
004028e7  6a00                 PUSH 0x0
004028e9  6a00                 PUSH 0x0
004028eb  ff1560924000         CALL dword ptr [0x00409260]
004028f1  8bf8                 MOV EDI,EAX
004028f3  85ff                 TEST EDI,EDI
004028f5  0f8444020000         JZ 0x00402b3f
004028fb  ff155c924000         CALL dword ptr [0x0040925c]
00402901  3db7000000           CMP EAX,0xb7
00402906  0f8433020000         JZ 0x00402b3f
0040290c  8bb42420010000       MOV ESI,dword ptr [ESP + 0x120]
00402913  6804010000           PUSH 0x104
00402918  8d44241c             LEA EAX,[ESP + 0x1c]
0040291c  893528704000         MOV dword ptr [0x00407028],ESI
00402922  50                   PUSH EAX
00402923  56                   PUSH ESI
00402924  ff1550924000         CALL dword ptr [0x00409250]
0040292a  8d4c2418             LEA ECX,[ESP + 0x18]
0040292e  51                   PUSH ECX
0040292f  ff1588924000         CALL dword ptr [0x00409288]
00402935  8bd8                 MOV EBX,EAX
00402937  85db                 TEST EBX,EBX
00402939  7e12                 JLE 0x0040294d
0040293b  b85c000000           MOV EAX,0x5c
00402940  8a4c1c18             MOV CL,byte ptr [ESP + EBX*0x1 + 0x18]
00402944  3ac8                 CMP CL,AL
00402946  7405                 JZ 0x0040294d
00402948  4b                   DEC EBX
00402949  85db                 TEST EBX,EBX
0040294b  7ff3                 JG 0x00402940
0040294d  8d442418             LEA EAX,[ESP + 0x18]
00402951  50                   PUSH EAX
00402952  6830704000           PUSH 0x407030
00402957  ff1564924000         CALL dword ptr [0x00409264]
0040295d  6830704000           PUSH 0x407030
00402962  ff1588924000         CALL dword ptr [0x00409288]
00402968  8a882f704000         MOV CL,byte ptr [EAX + 0x40702f]
0040296e  80f95c               CMP CL,0x5c
00402971  7410                 JZ 0x00402983
00402973  b95c000000           MOV ECX,0x5c
00402978  8a902e704000         MOV DL,byte ptr [EAX + 0x40702e]
0040297e  48                   DEC EAX
0040297f  3ad1                 CMP DL,CL
00402981  75f5                 JNZ 0x00402978
00402983  c6803070400000       MOV byte ptr [EAX + 0x407030],0x0
0040298a  6801800000           PUSH 0x8001
0040298f  ff1544924000         CALL dword ptr [0x00409244]
00402995  89442414             MOV dword ptr [ESP + 0x14],EAX
00402999  68b4614000           PUSH 0x4061b4
0040299e  8d441c1c             LEA EAX,[ESP + EBX*0x1 + 0x1c]
004029a2  50                   PUSH EAX
004029a3  ff1564924000         CALL dword ptr [0x00409264]
004029a9  8d442418             LEA EAX,[ESP + 0x18]
004029ad  50                   PUSH EAX
004029ae  ff1570924000         CALL dword ptr [0x00409270]
004029b4  8be8                 MOV EBP,EAX
004029b6  85ed                 TEST EBP,EBP
004029b8  7574                 JNZ 0x00402a2e
004029ba  8d441c18             LEA EAX,[ESP + EBX*0x1 + 0x18]
004029be  68a8614000           PUSH 0x4061a8
004029c3  50                   PUSH EAX
004029c4  ff1564924000         CALL dword ptr [0x00409264]
004029ca  8d442418             LEA EAX,[ESP + 0x18]
004029ce  50                   PUSH EAX
004029cf  ff157c924000         CALL dword ptr [0x0040927c]
004029d5  8d441c18             LEA EAX,[ESP + EBX*0x1 + 0x18]
004029d9  6894614000           PUSH 0x406194
004029de  50                   PUSH EAX
004029df  ff1564924000         CALL dword ptr [0x00409264]
004029e5  8d442418             LEA EAX,[ESP + 0x18]
004029e9  50                   PUSH EAX
004029ea  ff1570924000         CALL dword ptr [0x00409270]
004029f0  8be8                 MOV EBP,EAX
004029f2  85ed                 TEST EBP,EBP
004029f4  7538                 JNZ 0x00402a2e
004029f6  8d441c18             LEA EAX,[ESP + EBX*0x1 + 0x18]
004029fa  6890614000           PUSH 0x406190
004029ff  50                   PUSH EAX
00402a00  ff1564924000         CALL dword ptr [0x00409264]
00402a06  8d442418             LEA EAX,[ESP + 0x18]
00402a0a  50                   PUSH EAX
00402a0b  ff157c924000         CALL dword ptr [0x0040927c]
00402a11  8d441c18             LEA EAX,[ESP + EBX*0x1 + 0x18]
00402a15  6880614000           PUSH 0x406180
00402a1a  50                   PUSH EAX
00402a1b  ff1564924000         CALL dword ptr [0x00409264]
00402a21  8d442418             LEA EAX,[ESP + 0x18]
00402a25  50                   PUSH EAX
00402a26  ff1570924000         CALL dword ptr [0x00409270]
00402a2c  8be8                 MOV EBP,EAX
00402a2e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402a32  50                   PUSH EAX
00402a33  ff1544924000         CALL dword ptr [0x00409244]
00402a39  85ed                 TEST EBP,EBP
00402a3b  742b                 JZ 0x00402a68
00402a3d  6870614000           PUSH 0x406170
00402a42  8b1d74924000         MOV EBX,dword ptr [0x00409274]
00402a48  55                   PUSH EBP
00402a49  ffd3                 CALL EBX
00402a4b  6858614000           PUSH 0x406158
00402a50  a344714000           MOV [0x00407144],EAX
00402a55  55                   PUSH EBP
00402a56  ffd3                 CALL EBX
00402a58  a334714000           MOV [0x00407134],EAX
00402a5d  85c0                 TEST EAX,EAX
00402a5f  7407                 JZ 0x00402a68
00402a61  6800104000           PUSH 0x401000
00402a66  ffd0                 CALL EAX
00402a68  8b9c2428010000       MOV EBX,dword ptr [ESP + 0x128]
00402a6f  85db                 TEST EBX,EBX
00402a71  0f8495000000         JZ 0x00402b0c
00402a77  8a03                 MOV AL,byte ptr [EBX]
00402a79  84c0                 TEST AL,AL
00402a7b  0f848b000000         JZ 0x00402b0c
00402a81  85ed                 TEST EBP,EBP
00402a83  744e                 JZ 0x00402ad3
00402a85  6850614000           PUSH 0x406150
00402a8a  53                   PUSH EBX
00402a8b  ff1584924000         CALL dword ptr [0x00409284]
00402a91  85c0                 TEST EAX,EAX
00402a93  7515                 JNZ 0x00402aaa
00402a95  6818000100           PUSH 0x10018
00402a9a  6a00                 PUSH 0x0
00402a9c  e84ff1ffff           CALL 0x00401bf0
00402aa1  89442418             MOV dword ptr [ESP + 0x18],EAX
00402aa5  83c408               ADD ESP,0x8
00402aa8  eb7d                 JMP 0x00402b27
00402aaa  85ed                 TEST EBP,EBP
00402aac  7454                 JZ 0x00402b02
00402aae  6844614000           PUSH 0x406144
00402ab3  53                   PUSH EBX
00402ab4  ff1584924000         CALL dword ptr [0x00409284]
00402aba  85c0                 TEST EAX,EAX
00402abc  7515                 JNZ 0x00402ad3
00402abe  6898000100           PUSH 0x10098
00402ac3  6a00                 PUSH 0x0
00402ac5  e826f1ffff           CALL 0x00401bf0
00402aca  89442418             MOV dword ptr [ESP + 0x18],EAX
00402ace  83c408               ADD ESP,0x8
00402ad1  eb54                 JMP 0x00402b27
00402ad3  85ed                 TEST EBP,EBP
00402ad5  742b                 JZ 0x00402b02
00402ad7  683c614000           PUSH 0x40613c
00402adc  53                   PUSH EBX
00402add  ff1584924000         CALL dword ptr [0x00409284]
00402ae3  85c0                 TEST EAX,EAX
00402ae5  751b                 JNZ 0x00402b02
00402ae7  6a00                 PUSH 0x0
00402ae9  68901c4000           PUSH 0x401c90
00402aee  6a00                 PUSH 0x0
00402af0  68d0070000           PUSH 0x7d0
00402af5  56                   PUSH ESI
00402af6  ff1548934000         CALL dword ptr [0x00409348]
00402afc  89442410             MOV dword ptr [ESP + 0x10],EAX
00402b00  eb25                 JMP 0x00402b27
00402b02  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
00402b0a  eb1b                 JMP 0x00402b27
00402b0c  ff1530924000         CALL dword ptr [0x00409230]
00402b12  6a00                 PUSH 0x0
00402b14  68c0244000           PUSH 0x4024c0
00402b19  6a00                 PUSH 0x0
00402b1b  68e8030000           PUSH 0x3e8
00402b20  56                   PUSH ESI
00402b21  ff1548934000         CALL dword ptr [0x00409348]
00402b27  85ed                 TEST EBP,EBP
00402b29  7407                 JZ 0x00402b32
00402b2b  55                   PUSH EBP
00402b2c  ff156c924000         CALL dword ptr [0x0040926c]
00402b32  57                   PUSH EDI
00402b33  ff1548924000         CALL dword ptr [0x00409248]
00402b39  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402b3d  eb0c                 JMP 0x00402b4b
00402b3f  57                   PUSH EDI
00402b40  ff1548924000         CALL dword ptr [0x00409248]
00402b46  b8ffffffff           MOV EAX,0xffffffff
00402b4b  5d                   POP EBP
00402b4c  5f                   POP EDI
00402b4d  5e                   POP ESI
00402b4e  5b                   POP EBX
00402b4f  81c40c010000         ADD ESP,0x10c
00402b55  c21000               RET 0x10
compiler_data_00402b58:
00402b58  db[8] 

; ==== FUNCTION FUN_00402b60 entry=00402b60 sig=undefined4 __cdecl FUN_00402b60(LPCSTR param_1, byte param_2)
00402b60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402b64  50                   PUSH EAX
00402b65  ff154c924000         CALL dword ptr [0x0040924c]
00402b6b  83f8ff               CMP EAX,-0x1
00402b6e  7515                 JNZ 0x00402b85
00402b70  ff155c924000         CALL dword ptr [0x0040925c]
00402b76  50                   PUSH EAX
00402b77  e804020000           CALL 0x00402d80
00402b7c  83c404               ADD ESP,0x4
00402b7f  b8ffffffff           MOV EAX,0xffffffff
00402b84  c3                   RET
00402b85  a801                 TEST AL,0x1
00402b87  7423                 JZ 0x00402bac
00402b89  f644240802           TEST byte ptr [ESP + 0x8],0x2
00402b8e  741c                 JZ 0x00402bac
00402b90  e86b020000           CALL 0x00402e00
00402b95  c7000d000000         MOV dword ptr [EAX],0xd
00402b9b  e870020000           CALL 0x00402e10
00402ba0  c70005000000         MOV dword ptr [EAX],0x5
00402ba6  b8ffffffff           MOV EAX,0xffffffff
00402bab  c3                   RET
00402bac  33c0                 XOR EAX,EAX
00402bae  c3                   RET
compiler_data_00402baf:
00402baf  db[1] 

; ==== FUNCTION entry entry=00402bb0 sig=undefined __stdcall entry(void)
00402bb0  64a100000000         MOV EAX,FS:[0x0]
00402bb6  55                   PUSH EBP
00402bb7  8bec                 MOV EBP,ESP
00402bb9  6aff                 PUSH -0x1
00402bbb  6800504000           PUSH 0x405000
00402bc0  68403d4000           PUSH 0x403d40
00402bc5  50                   PUSH EAX
00402bc6  64892500000000       MOV dword ptr FS:[0x0],ESP
00402bcd  83ec60               SUB ESP,0x60
00402bd0  53                   PUSH EBX
00402bd1  56                   PUSH ESI
00402bd2  57                   PUSH EDI
00402bd3  8965e8               MOV dword ptr [EBP + -0x18],ESP
00402bd6  ff15f8924000         CALL dword ptr [0x004092f8]
00402bdc  a354634000           MOV [0x00406354],EAX
00402be1  33c0                 XOR EAX,EAX
00402be3  a055634000           MOV AL,[0x00406355]
00402be8  a360634000           MOV [0x00406360],EAX
00402bed  a154634000           MOV EAX,[0x00406354]
00402bf2  c12d5463400010       SHR dword ptr [0x00406354],0x10
00402bf9  25ff000000           AND EAX,0xff
00402bfe  a35c634000           MOV [0x0040635c],EAX
00402c03  c1e008               SHL EAX,0x8
00402c06  030560634000         ADD EAX,dword ptr [0x00406360]
00402c0c  a358634000           MOV [0x00406358],EAX
00402c11  e80a110000           CALL 0x00403d20
00402c16  e815100000           CALL 0x00403c30
00402c1b  85c0                 TEST EAX,EAX
00402c1d  750a                 JNZ 0x00402c29
00402c1f  6a10                 PUSH 0x10
00402c21  e82a010000           CALL 0x00402d50
00402c26  83c404               ADD ESP,0x4
00402c29  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00402c30  e81b0e0000           CALL 0x00403a50
00402c35  e8060e0000           CALL 0x00403a40
00402c3a  ff15f4924000         CALL dword ptr [0x004092f4]
00402c40  a3ec834000           MOV [0x004083ec],EAX
00402c45  e846090000           CALL 0x00403590
00402c4a  a3d0614000           MOV [0x004061d0],EAX
00402c4f  85c0                 TEST EAX,EAX
00402c51  7409                 JZ 0x00402c5c
00402c53  833dec83400000       CMP dword ptr [0x004083ec],0x0
00402c5a  750a                 JNZ 0x00402c66
00402c5c  6aff                 PUSH -0x1
00402c5e  e8ed010000           CALL 0x00402e50
00402c63  83c404               ADD ESP,0x4
00402c66  e8a5060000           CALL 0x00403310
00402c6b  e8c0050000           CALL 0x00403230
00402c70  e8ab010000           CALL 0x00402e20
00402c75  8b35ec834000         MOV ESI,dword ptr [0x004083ec]
00402c7b  8a06                 MOV AL,byte ptr [ESI]
00402c7d  3c22                 CMP AL,0x22
00402c7f  740c                 JZ 0x00402c8d
00402c81  3c20                 CMP AL,0x20
00402c83  7635                 JBE 0x00402cba
00402c85  46                   INC ESI
00402c86  803e20               CMP byte ptr [ESI],0x20
00402c89  77fa                 JA 0x00402c85
00402c8b  eb2d                 JMP 0x00402cba
00402c8d  46                   INC ESI
00402c8e  803e22               CMP byte ptr [ESI],0x22
00402c91  7426                 JZ 0x00402cb9
00402c93  8a5dd8               MOV BL,byte ptr [EBP + -0x28]
00402c96  8a1e                 MOV BL,byte ptr [ESI]
00402c98  84db                 TEST BL,BL
00402c9a  7418                 JZ 0x00402cb4
00402c9c  33c0                 XOR EAX,EAX
00402c9e  8ac3                 MOV AL,BL
00402ca0  50                   PUSH EAX
00402ca1  e82a050000           CALL 0x004031d0
00402ca6  83c404               ADD ESP,0x4
00402ca9  85c0                 TEST EAX,EAX
00402cab  7401                 JZ 0x00402cae
00402cad  46                   INC ESI
00402cae  46                   INC ESI
00402caf  803e22               CMP byte ptr [ESI],0x22
00402cb2  75e2                 JNZ 0x00402c96
00402cb4  803e22               CMP byte ptr [ESI],0x22
00402cb7  7501                 JNZ 0x00402cba
00402cb9  46                   INC ESI
00402cba  803e00               CMP byte ptr [ESI],0x0
00402cbd  740b                 JZ 0x00402cca
00402cbf  803e20               CMP byte ptr [ESI],0x20
00402cc2  7706                 JA 0x00402cca
00402cc4  46                   INC ESI
00402cc5  803e00               CMP byte ptr [ESI],0x0
00402cc8  75f5                 JNZ 0x00402cbf
00402cca  c745bc00000000       MOV dword ptr [EBP + -0x44],0x0
00402cd1  8d4590               LEA EAX,[EBP + -0x70]
00402cd4  50                   PUSH EAX
00402cd5  ff15f0924000         CALL dword ptr [0x004092f0]
00402cdb  f645bc01             TEST byte ptr [EBP + -0x44],0x1
00402cdf  b80a000000           MOV EAX,0xa
00402ce4  7408                 JZ 0x00402cee
00402ce6  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
00402ce9  25ffff0000           AND EAX,0xffff
00402cee  50                   PUSH EAX
00402cef  56                   PUSH ESI
00402cf0  6a00                 PUSH 0x0
00402cf2  6a00                 PUSH 0x0
00402cf4  ff158c924000         CALL dword ptr [0x0040928c]
00402cfa  50                   PUSH EAX
00402cfb  e8d0fbffff           CALL 0x004028d0
00402d00  50                   PUSH EAX
00402d01  e84a010000           CALL 0x00402e50
00402d06  eb27                 JMP 0x00402d2f

; ==== FUNCTION FUN_00402d08 entry=00402d08 sig=undefined __stdcall FUN_00402d08(void)
00402d08  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00402d0b  8b00                 MOV EAX,dword ptr [EAX]
00402d0d  8b00                 MOV EAX,dword ptr [EAX]
00402d0f  8945e0               MOV dword ptr [EBP + -0x20],EAX
00402d12  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00402d15  50                   PUSH EAX
00402d16  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00402d19  50                   PUSH EAX
00402d1a  e831030000           CALL 0x00403050
00402d1f  83c408               ADD ESP,0x8
00402d22  c3                   RET

; ==== FUNCTION FUN_00402d23 entry=00402d23 sig=undefined __stdcall FUN_00402d23(void)
00402d23  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00402d26  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00402d29  50                   PUSH EAX
00402d2a  e841010000           CALL 0x00402e70
00402d2f  83c404               ADD ESP,0x4
00402d32  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00402d39  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00402d3c  5f                   POP EDI
00402d3d  64a300000000         MOV FS:[0x0],EAX
00402d43  5e                   POP ESI
00402d44  5b                   POP EBX
00402d45  8be5                 MOV ESP,EBP
00402d47  5d                   POP EBP
00402d48  c3                   RET
compiler_data_00402d49:
00402d49  db[7] 

; ==== FUNCTION __amsg_exit entry=00402d50 sig=void __cdecl __amsg_exit(int param_1)
00402d50  833ddc61400001       CMP dword ptr [0x004061dc],0x1
00402d57  7505                 JNZ 0x00402d5e
00402d59  e8c2100000           CALL 0x00403e20
00402d5e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402d62  50                   PUSH EAX
00402d63  e8f8100000           CALL 0x00403e60
00402d68  83c404               ADD ESP,0x4
00402d6b  68ff000000           PUSH 0xff
00402d70  ff15d8614000         CALL dword ptr [0x004061d8]
00402d76  83c404               ADD ESP,0x4
00402d79  c3                   RET
compiler_data_00402d7a:
00402d7a  db[6] 

; ==== FUNCTION __dosmaperr entry=00402d80 sig=void __cdecl __dosmaperr(ulong param_1)
00402d80  56                   PUSH ESI
00402d81  e88a000000           CALL 0x00402e10
00402d86  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402d8a  33f6                 XOR ESI,ESI
00402d8c  8908                 MOV dword ptr [EAX],ECX
00402d8e  b8e8614000           MOV EAX,0x4061e8
00402d93  3908                 CMP dword ptr [EAX],ECX
00402d95  7422                 JZ 0x00402db9
00402d97  83c008               ADD EAX,0x8
00402d9a  46                   INC ESI
00402d9b  3d50634000           CMP EAX,0x406350
00402da0  72f1                 JC 0x00402d93
00402da2  83f913               CMP ECX,0x13
00402da5  7222                 JC 0x00402dc9
00402da7  83f924               CMP ECX,0x24
00402daa  771d                 JA 0x00402dc9
00402dac  e84f000000           CALL 0x00402e00
00402db1  5e                   POP ESI
00402db2  c7000d000000         MOV dword ptr [EAX],0xd
00402db8  c3                   RET
00402db9  e842000000           CALL 0x00402e00
00402dbe  8b0cf5ec614000       MOV ECX,dword ptr [ESI*0x8 + 0x4061ec]
00402dc5  5e                   POP ESI
00402dc6  8908                 MOV dword ptr [EAX],ECX
00402dc8  c3                   RET
00402dc9  81f9bc000000         CMP ECX,0xbc
00402dcf  7215                 JC 0x00402de6
00402dd1  81f9ca000000         CMP ECX,0xca
00402dd7  770d                 JA 0x00402de6
00402dd9  e822000000           CALL 0x00402e00
00402dde  5e                   POP ESI
00402ddf  c70008000000         MOV dword ptr [EAX],0x8
00402de5  c3                   RET
00402de6  e815000000           CALL 0x00402e00
00402deb  5e                   POP ESI
00402dec  c70016000000         MOV dword ptr [EAX],0x16
00402df2  c3                   RET
compiler_data_00402df3:
00402df3  db[13] 

; ==== FUNCTION FUN_00402e00 entry=00402e00 sig=int * __stdcall FUN_00402e00(void)
00402e00  e8ab0e0000           CALL 0x00403cb0
00402e05  83c008               ADD EAX,0x8
00402e08  c3                   RET
compiler_data_00402e09:
00402e09  db[7] 

; ==== FUNCTION FUN_00402e10 entry=00402e10 sig=ulong * __stdcall FUN_00402e10(void)
00402e10  e89b0e0000           CALL 0x00403cb0
00402e15  83c00c               ADD EAX,0xc
00402e18  c3                   RET
compiler_data_00402e19:
00402e19  db[7] 

; ==== FUNCTION __cinit entry=00402e20 sig=int __cdecl __cinit(int param_1)
00402e20  a1e4834000           MOV EAX,[0x004083e4]
00402e25  85c0                 TEST EAX,EAX
00402e27  7402                 JZ 0x00402e2b
00402e29  ffd0                 CALL EAX
00402e2b  6810604000           PUSH 0x406010
00402e30  6808604000           PUSH 0x406008
00402e35  e806010000           CALL 0x00402f40
00402e3a  83c408               ADD ESP,0x8
00402e3d  6804604000           PUSH 0x406004
00402e42  6800604000           PUSH 0x406000
00402e47  e8f4000000           CALL 0x00402f40
00402e4c  83c408               ADD ESP,0x8
00402e4f  c3                   RET

; ==== FUNCTION FUN_00402e50 entry=00402e50 sig=undefined __cdecl FUN_00402e50(UINT param_1)
00402e50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402e54  6a00                 PUSH 0x0
00402e56  6a00                 PUSH 0x0
00402e58  50                   PUSH EAX
00402e59  e832000000           CALL 0x00402e90
00402e5e  83c40c               ADD ESP,0xc
00402e61  c3                   RET
compiler_data_00402e62:
00402e62  db[14] 

; ==== FUNCTION __exit entry=00402e70 sig=noreturn void __cdecl __exit(int _Code)
00402e70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402e74  6a00                 PUSH 0x0
00402e76  6a01                 PUSH 0x1
00402e78  50                   PUSH EAX
00402e79  e812000000           CALL 0x00402e90
00402e7e  83c40c               ADD ESP,0xc
00402e81  c3                   RET
compiler_data_00402e82:
00402e82  db[14] 

; ==== FUNCTION FUN_00402e90 entry=00402e90 sig=undefined __cdecl FUN_00402e90(UINT param_1, int param_2, int param_3)
00402e90  53                   PUSH EBX
00402e91  56                   PUSH ESI
00402e92  e889000000           CALL 0x00402f20
00402e97  c7058c63400001000000 MOV dword ptr [0x0040638c],0x1
00402ea1  837c241000           CMP dword ptr [ESP + 0x10],0x0
00402ea6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00402eaa  881d88634000         MOV byte ptr [0x00406388],BL
00402eb0  753f                 JNZ 0x00402ef1
00402eb2  833de883400000       CMP dword ptr [0x004083e8],0x0
00402eb9  7424                 JZ 0x00402edf
00402ebb  8b35e0834000         MOV ESI,dword ptr [0x004083e0]
00402ec1  83ee04               SUB ESI,0x4
00402ec4  3b35e8834000         CMP ESI,dword ptr [0x004083e8]
00402eca  7213                 JC 0x00402edf
00402ecc  8b06                 MOV EAX,dword ptr [ESI]
00402ece  85c0                 TEST EAX,EAX
00402ed0  7402                 JZ 0x00402ed4
00402ed2  ffd0                 CALL EAX
00402ed4  83ee04               SUB ESI,0x4
00402ed7  3b35e8834000         CMP ESI,dword ptr [0x004083e8]
00402edd  73ed                 JNC 0x00402ecc
00402edf  681c604000           PUSH 0x40601c
00402ee4  6814604000           PUSH 0x406014
00402ee9  e852000000           CALL 0x00402f40
00402eee  83c408               ADD ESP,0x8
00402ef1  6824604000           PUSH 0x406024
00402ef6  6820604000           PUSH 0x406020
00402efb  e840000000           CALL 0x00402f40
00402f00  83c408               ADD ESP,0x8
00402f03  85db                 TEST EBX,EBX
00402f05  7408                 JZ 0x00402f0f
00402f07  e824000000           CALL 0x00402f30
00402f0c  5e                   POP ESI
00402f0d  5b                   POP EBX
00402f0e  c3                   RET
00402f0f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00402f13  50                   PUSH EAX
00402f14  ff1594924000         CALL dword ptr [0x00409294]
00402f1a  5e                   POP ESI
00402f1b  5b                   POP EBX
00402f1c  c3                   RET
compiler_data_00402f1d:
00402f1d  db[3] 

; ==== FUNCTION FUN_00402f20 entry=00402f20 sig=undefined __stdcall FUN_00402f20(void)
00402f20  6a0d                 PUSH 0xd
00402f22  e859110000           CALL 0x00404080
00402f27  83c404               ADD ESP,0x4
00402f2a  c3                   RET
compiler_data_00402f2b:
00402f2b  db[5] 

; ==== FUNCTION FUN_00402f30 entry=00402f30 sig=undefined __stdcall FUN_00402f30(void)
00402f30  6a0d                 PUSH 0xd
00402f32  e8b9110000           CALL 0x004040f0
00402f37  83c404               ADD ESP,0x4
00402f3a  c3                   RET
compiler_data_00402f3b:
00402f3b  db[5] 

; ==== FUNCTION __initterm entry=00402f40 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
00402f40  56                   PUSH ESI
00402f41  57                   PUSH EDI
00402f42  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402f46  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00402f4a  3bfe                 CMP EDI,ESI
00402f4c  760f                 JBE 0x00402f5d
00402f4e  8b06                 MOV EAX,dword ptr [ESI]
00402f50  85c0                 TEST EAX,EAX
00402f52  7402                 JZ 0x00402f56
00402f54  ffd0                 CALL EAX
00402f56  83c604               ADD ESI,0x4
00402f59  3bfe                 CMP EDI,ESI
00402f5b  77f1                 JA 0x00402f4e
00402f5d  5f                   POP EDI
00402f5e  5e                   POP ESI
00402f5f  c3                   RET

; ==== FUNCTION __global_unwind2 entry=00402f60 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00402f60  55                   PUSH EBP
00402f61  8bec                 MOV EBP,ESP
00402f63  53                   PUSH EBX
00402f64  56                   PUSH ESI
00402f65  57                   PUSH EDI
00402f66  55                   PUSH EBP
00402f67  6a00                 PUSH 0x0
00402f69  6a00                 PUSH 0x0
00402f6b  68782f4000           PUSH 0x402f78
00402f70  ff7508               PUSH dword ptr [EBP + 0x8]
00402f73  e816200000           CALL 0x00404f8e
00402f78  5d                   POP EBP
00402f79  5f                   POP EDI
00402f7a  5e                   POP ESI
00402f7b  5b                   POP EBX
00402f7c  8be5                 MOV ESP,EBP
00402f7e  5d                   POP EBP
00402f7f  c3                   RET

; ==== FUNCTION FUN_00402f80 entry=00402f80 sig=undefined4 __cdecl FUN_00402f80(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00402f80  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402f84  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
00402f8b  b801000000           MOV EAX,0x1
00402f90  740f                 JZ 0x00402fa1
00402f92  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402f96  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402f9a  8902                 MOV dword ptr [EDX],EAX
00402f9c  b803000000           MOV EAX,0x3
00402fa1  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00402fa2 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00402fa2  53                   PUSH EBX
00402fa3  56                   PUSH ESI
00402fa4  57                   PUSH EDI
00402fa5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402fa9  50                   PUSH EAX
00402faa  6afe                 PUSH -0x2
00402fac  68802f4000           PUSH 0x402f80
00402fb1  64ff3500000000       PUSH dword ptr FS:[0x0]
00402fb8  64892500000000       MOV dword ptr FS:[0x0],ESP
00402fbf  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402fc3  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00402fc6  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00402fc9  83feff               CMP ESI,-0x1
00402fcc  742e                 JZ 0x00402ffc
00402fce  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00402fd2  7428                 JZ 0x00402ffc
00402fd4  8d3476               LEA ESI,[ESI + ESI*0x2]
00402fd7  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
00402fda  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402fde  89480c               MOV dword ptr [EAX + 0xc],ECX
00402fe1  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
00402fe6  7512                 JNZ 0x00402ffa
00402fe8  6801010000           PUSH 0x101
00402fed  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00402ff1  e840000000           CALL 0x00403036
00402ff6  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
00402ffa  ebc3                 JMP 0x00402fbf
00402ffc  648f0500000000       POP dword ptr FS:[0x0]
00403003  83c40c               ADD ESP,0xc
00403006  5f                   POP EDI
00403007  5e                   POP ESI
00403008  5b                   POP EBX
00403009  c3                   RET

; ==== FUNCTION FUN_0040300a entry=0040300a sig=undefined4 __stdcall FUN_0040300a(void)
0040300a  33c0                 XOR EAX,EAX
0040300c  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00403013  817904802f4000       CMP dword ptr [ECX + 0x4],0x402f80
0040301a  7510                 JNZ 0x0040302c
0040301c  8b510c               MOV EDX,dword ptr [ECX + 0xc]
0040301f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00403022  395108               CMP dword ptr [ECX + 0x8],EDX
00403025  7505                 JNZ 0x0040302c
00403027  b801000000           MOV EAX,0x1
0040302c  c3                   RET

; ==== FUNCTION FUN_0040302d entry=0040302d sig=undefined __fastcall FUN_0040302d(undefined4 param_1)
0040302d  53                   PUSH EBX
0040302e  51                   PUSH ECX
0040302f  bb90634000           MOV EBX,0x406390
00403034  eb0a                 JMP 0x00403040

; ==== FUNCTION FUN_00403036 entry=00403036 sig=undefined __stdcall FUN_00403036(void)
00403036  53                   PUSH EBX
00403037  51                   PUSH ECX
00403038  bb90634000           MOV EBX,0x406390
0040303d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403040  894b08               MOV dword ptr [EBX + 0x8],ECX
00403043  894304               MOV dword ptr [EBX + 0x4],EAX
00403046  896b0c               MOV dword ptr [EBX + 0xc],EBP
00403049  59                   POP ECX
0040304a  5b                   POP EBX
0040304b  c20400               RET 0x4
compiler_data_0040304e:
0040304e  db[2] 

; ==== FUNCTION __XcptFilter entry=00403050 sig=int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
00403050  53                   PUSH EBX
00403051  56                   PUSH ESI
00403052  57                   PUSH EDI
00403053  55                   PUSH EBP
00403054  e8570c0000           CALL 0x00403cb0
00403059  8bf0                 MOV ESI,EAX
0040305b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040305f  8b4650               MOV EAX,dword ptr [ESI + 0x50]
00403062  50                   PUSH EAX
00403063  51                   PUSH ECX
00403064  e837010000           CALL 0x004031a0
00403069  83c408               ADD ESP,0x8
0040306c  85c0                 TEST EAX,EAX
0040306e  0f841b010000         JZ 0x0040318f
00403074  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00403077  85d2                 TEST EDX,EDX
00403079  0f8410010000         JZ 0x0040318f
0040307f  83fa05               CMP EDX,0x5
00403082  7511                 JNZ 0x00403095
00403084  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040308b  b801000000           MOV EAX,0x1
00403090  5d                   POP EBP
00403091  5f                   POP EDI
00403092  5e                   POP ESI
00403093  5b                   POP EBX
00403094  c3                   RET
00403095  83fa01               CMP EDX,0x1
00403098  750a                 JNZ 0x004030a4
0040309a  b8ffffffff           MOV EAX,0xffffffff
0040309f  5d                   POP EBP
004030a0  5f                   POP EDI
004030a1  5e                   POP ESI
004030a2  5b                   POP EBX
004030a3  c3                   RET
004030a4  8b7e54               MOV EDI,dword ptr [ESI + 0x54]
004030a7  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004030ab  894e54               MOV dword ptr [ESI + 0x54],ECX
004030ae  83780408             CMP dword ptr [EAX + 0x4],0x8
004030b2  0f85ba000000         JNZ 0x00403172
004030b8  8b1d18644000         MOV EBX,dword ptr [0x00406418]
004030be  8b0d1c644000         MOV ECX,dword ptr [0x0040641c]
004030c4  03cb                 ADD ECX,EBX
004030c6  3bcb                 CMP ECX,EBX
004030c8  7e25                 JLE 0x004030ef
004030ca  8d0c5b               LEA ECX,[EBX + EBX*0x2]
004030cd  c1e102               SHL ECX,0x2
004030d0  8b6e50               MOV EBP,dword ptr [ESI + 0x50]
004030d3  83c10c               ADD ECX,0xc
004030d6  43                   INC EBX
004030d7  c7440dfc00000000     MOV dword ptr [EBP + ECX*0x1 + -0x4],0x0
004030df  8b2d1c644000         MOV EBP,dword ptr [0x0040641c]
004030e5  032d18644000         ADD EBP,dword ptr [0x00406418]
004030eb  3beb                 CMP EBP,EBX
004030ed  7fe1                 JG 0x004030d0
004030ef  8b5e58               MOV EBX,dword ptr [ESI + 0x58]
004030f2  8b00                 MOV EAX,dword ptr [EAX]
004030f4  3d8e0000c0           CMP EAX,0xc000008e
004030f9  7509                 JNZ 0x00403104
004030fb  c7465883000000       MOV dword ptr [ESI + 0x58],0x83
00403102  eb5e                 JMP 0x00403162
00403104  3d900000c0           CMP EAX,0xc0000090
00403109  7509                 JNZ 0x00403114
0040310b  c7465881000000       MOV dword ptr [ESI + 0x58],0x81
00403112  eb4e                 JMP 0x00403162
00403114  3d910000c0           CMP EAX,0xc0000091
00403119  7509                 JNZ 0x00403124
0040311b  c7465884000000       MOV dword ptr [ESI + 0x58],0x84
00403122  eb3e                 JMP 0x00403162
00403124  3d930000c0           CMP EAX,0xc0000093
00403129  7509                 JNZ 0x00403134
0040312b  c7465885000000       MOV dword ptr [ESI + 0x58],0x85
00403132  eb2e                 JMP 0x00403162
00403134  3d8d0000c0           CMP EAX,0xc000008d
00403139  7509                 JNZ 0x00403144
0040313b  c7465882000000       MOV dword ptr [ESI + 0x58],0x82
00403142  eb1e                 JMP 0x00403162
00403144  3d8f0000c0           CMP EAX,0xc000008f
00403149  7509                 JNZ 0x00403154
0040314b  c7465886000000       MOV dword ptr [ESI + 0x58],0x86
00403152  eb0e                 JMP 0x00403162
00403154  3d920000c0           CMP EAX,0xc0000092
00403159  7507                 JNZ 0x00403162
0040315b  c746588a000000       MOV dword ptr [ESI + 0x58],0x8a
00403162  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00403165  50                   PUSH EAX
00403166  6a08                 PUSH 0x8
00403168  ffd2                 CALL EDX
0040316a  83c408               ADD ESP,0x8
0040316d  895e58               MOV dword ptr [ESI + 0x58],EBX
00403170  eb10                 JMP 0x00403182
00403172  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
00403179  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040317c  50                   PUSH EAX
0040317d  ffd2                 CALL EDX
0040317f  83c404               ADD ESP,0x4
00403182  b8ffffffff           MOV EAX,0xffffffff
00403187  5d                   POP EBP
00403188  897e54               MOV dword ptr [ESI + 0x54],EDI
0040318b  5f                   POP EDI
0040318c  5e                   POP ESI
0040318d  5b                   POP EBX
0040318e  c3                   RET
0040318f  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00403193  51                   PUSH ECX
00403194  ff1590924000         CALL dword ptr [0x00409290]
0040319a  5d                   POP EBP
0040319b  5f                   POP EDI
0040319c  5e                   POP ESI
0040319d  5b                   POP EBX
0040319e  c3                   RET
compiler_data_0040319f:
0040319f  db[1] 

; ==== FUNCTION xcptlookup entry=004031a0 sig=uint __cdecl xcptlookup(int param_1, int * param_2)
004031a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004031a4  56                   PUSH ESI
004031a5  8bf0                 MOV ESI,EAX
004031a7  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004031ab  3916                 CMP dword ptr [ESI],EDX
004031ad  7413                 JZ 0x004031c2
004031af  83c60c               ADD ESI,0xc
004031b2  8b0d24644000         MOV ECX,dword ptr [0x00406424]
004031b8  8d0c49               LEA ECX,[ECX + ECX*0x2]
004031bb  8d0c88               LEA ECX,[EAX + ECX*0x4]
004031be  3bce                 CMP ECX,ESI
004031c0  77e9                 JA 0x004031ab
004031c2  8b06                 MOV EAX,dword ptr [ESI]
004031c4  2bc2                 SUB EAX,EDX
004031c6  83f801               CMP EAX,0x1
004031c9  1bc0                 SBB EAX,EAX
004031cb  23c6                 AND EAX,ESI
004031cd  5e                   POP ESI
004031ce  c3                   RET
compiler_data_004031cf:
004031cf  db[1] 

; ==== FUNCTION __ismbblead entry=004031d0 sig=int __cdecl __ismbblead(uint _C)
004031d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004031d4  6a04                 PUSH 0x4
004031d6  6a00                 PUSH 0x0
004031d8  50                   PUSH EAX
004031d9  e812000000           CALL 0x004031f0
004031de  83c40c               ADD ESP,0xc
004031e1  c3                   RET
compiler_data_004031e2:
004031e2  db[14] 

; ==== FUNCTION x_ismbbtype entry=004031f0 sig=undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
004031f0  33d2                 XOR EDX,EDX
004031f2  33c9                 XOR ECX,ECX
004031f4  8a542404             MOV DL,byte ptr [ESP + 0x4]
004031f8  8a8a31644000         MOV CL,byte ptr [EDX + 0x406431]
004031fe  854c240c             TEST dword ptr [ESP + 0xc],ECX
00403202  7520                 JNZ 0x00403224
00403204  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403208  b900000000           MOV ECX,0x0
0040320d  85c0                 TEST EAX,EAX
0040320f  740c                 JZ 0x0040321d
00403211  33c9                 XOR ECX,ECX
00403213  668b0c55926a4000     MOV CX,word ptr [EDX*0x2 + 0x406a92]
0040321b  23c8                 AND ECX,EAX
0040321d  85c9                 TEST ECX,ECX
0040321f  7503                 JNZ 0x00403224
00403221  33c0                 XOR EAX,EAX
00403223  c3                   RET
00403224  b801000000           MOV EAX,0x1
00403229  c3                   RET
compiler_data_0040322a:
0040322a  db[6] 

; ==== FUNCTION FUN_00403230 entry=00403230 sig=undefined __stdcall FUN_00403230(void)
00403230  83ec04               SUB ESP,0x4
00403233  8b15d0614000         MOV EDX,dword ptr [0x004061d0]
00403239  53                   PUSH EBX
0040323a  56                   PUSH ESI
0040323b  57                   PUSH EDI
0040323c  33f6                 XOR ESI,ESI
0040323e  55                   PUSH EBP
0040323f  803a00               CMP byte ptr [EDX],0x0
00403242  741a                 JZ 0x0040325e
00403244  803a3d               CMP byte ptr [EDX],0x3d
00403247  7401                 JZ 0x0040324a
00403249  46                   INC ESI
0040324a  8bfa                 MOV EDI,EDX
0040324c  b9ffffffff           MOV ECX,0xffffffff
00403251  2bc0                 SUB EAX,EAX
00403253  f2ae                 SCASB.REPNE ES:EDI
00403255  f7d1                 NOT ECX
00403257  03d1                 ADD EDX,ECX
00403259  803a00               CMP byte ptr [EDX],0x0
0040325c  75e6                 JNZ 0x00403244
0040325e  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
00403265  50                   PUSH EAX
00403266  e8a50f0000           CALL 0x00404210
0040326b  a370634000           MOV [0x00406370],EAX
00403270  83c404               ADD ESP,0x4
00403273  8bd8                 MOV EBX,EAX
00403275  85db                 TEST EBX,EBX
00403277  750a                 JNZ 0x00403283
00403279  6a09                 PUSH 0x9
0040327b  e8d0faffff           CALL 0x00402d50
00403280  83c404               ADD ESP,0x4
00403283  8b2dd0614000         MOV EBP,dword ptr [0x004061d0]
00403289  8bc5                 MOV EAX,EBP
0040328b  807d0000             CMP byte ptr [EBP],0x0
0040328f  745e                 JZ 0x004032ef
00403291  8bfd                 MOV EDI,EBP
00403293  b9ffffffff           MOV ECX,0xffffffff
00403298  2bc0                 SUB EAX,EAX
0040329a  f2ae                 SCASB.REPNE ES:EDI
0040329c  f7d1                 NOT ECX
0040329e  894c2410             MOV dword ptr [ESP + 0x10],ECX
004032a2  807d003d             CMP byte ptr [EBP],0x3d
004032a6  743d                 JZ 0x004032e5
004032a8  51                   PUSH ECX
004032a9  e8620f0000           CALL 0x00404210
004032ae  83c404               ADD ESP,0x4
004032b1  8903                 MOV dword ptr [EBX],EAX
004032b3  85c0                 TEST EAX,EAX
004032b5  750a                 JNZ 0x004032c1
004032b7  6a09                 PUSH 0x9
004032b9  e892faffff           CALL 0x00402d50
004032be  83c404               ADD ESP,0x4
004032c1  8bfd                 MOV EDI,EBP
004032c3  b9ffffffff           MOV ECX,0xffffffff
004032c8  2bc0                 SUB EAX,EAX
004032ca  f2ae                 SCASB.REPNE ES:EDI
004032cc  f7d1                 NOT ECX
004032ce  2bf9                 SUB EDI,ECX
004032d0  8bc1                 MOV EAX,ECX
004032d2  c1e902               SHR ECX,0x2
004032d5  8bf7                 MOV ESI,EDI
004032d7  8b3b                 MOV EDI,dword ptr [EBX]
004032d9  83c304               ADD EBX,0x4
004032dc  f3a5                 MOVSD.REP ES:EDI,ESI
004032de  8bc8                 MOV ECX,EAX
004032e0  83e103               AND ECX,0x3
004032e3  f3a4                 MOVSB.REP ES:EDI,ESI
004032e5  036c2410             ADD EBP,dword ptr [ESP + 0x10]
004032e9  807d0000             CMP byte ptr [EBP],0x0
004032ed  75a2                 JNZ 0x00403291
004032ef  a1d0614000           MOV EAX,[0x004061d0]
004032f4  50                   PUSH EAX
004032f5  e8f60e0000           CALL 0x004041f0
004032fa  83c404               ADD ESP,0x4
004032fd  c70300000000         MOV dword ptr [EBX],0x0
00403303  5d                   POP EBP
00403304  5f                   POP EDI
00403305  5e                   POP ESI
00403306  5b                   POP EBX
00403307  83c404               ADD ESP,0x4
0040330a  c3                   RET
compiler_data_0040330b:
0040330b  db[5] 

; ==== FUNCTION __setargv entry=00403310 sig=int __cdecl __setargv(void)
00403310  83ec08               SUB ESP,0x8
00403313  56                   PUSH ESI
00403314  57                   PUSH EDI
00403315  6804010000           PUSH 0x104
0040331a  be50714000           MOV ESI,0x407150
0040331f  56                   PUSH ESI
00403320  6a00                 PUSH 0x0
00403322  ff1550924000         CALL dword ptr [0x00409250]
00403328  a1ec834000           MOV EAX,[0x004083ec]
0040332d  893580634000         MOV dword ptr [0x00406380],ESI
00403333  803800               CMP byte ptr [EAX],0x0
00403336  7406                 JZ 0x0040333e
00403338  8b35ec834000         MOV ESI,dword ptr [0x004083ec]
0040333e  8d44240c             LEA EAX,[ESP + 0xc]
00403342  8d4c2408             LEA ECX,[ESP + 0x8]
00403346  50                   PUSH EAX
00403347  51                   PUSH ECX
00403348  6a00                 PUSH 0x0
0040334a  6a00                 PUSH 0x0
0040334c  56                   PUSH ESI
0040334d  e85e000000           CALL 0x004033b0
00403352  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00403356  83c414               ADD ESP,0x14
00403359  c1e002               SHL EAX,0x2
0040335c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
00403360  50                   PUSH EAX
00403361  e8aa0e0000           CALL 0x00404210
00403366  83c404               ADD ESP,0x4
00403369  8bf8                 MOV EDI,EAX
0040336b  85ff                 TEST EDI,EDI
0040336d  750a                 JNZ 0x00403379
0040336f  6a08                 PUSH 0x8
00403371  e8daf9ffff           CALL 0x00402d50
00403376  83c404               ADD ESP,0x4
00403379  8d44240c             LEA EAX,[ESP + 0xc]
0040337d  8d4c2408             LEA ECX,[ESP + 0x8]
00403381  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00403385  50                   PUSH EAX
00403386  51                   PUSH ECX
00403387  8d0497               LEA EAX,[EDI + EDX*0x4]
0040338a  50                   PUSH EAX
0040338b  57                   PUSH EDI
0040338c  56                   PUSH ESI
0040338d  e81e000000           CALL 0x004033b0
00403392  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00403396  83c414               ADD ESP,0x14
00403399  48                   DEC EAX
0040339a  893d68634000         MOV dword ptr [0x00406368],EDI
004033a0  5f                   POP EDI
004033a1  a364634000           MOV [0x00406364],EAX
004033a6  5e                   POP ESI
004033a7  83c408               ADD ESP,0x8
004033aa  c3                   RET
compiler_data_004033ab:
004033ab  db[5] 

; ==== FUNCTION parse_cmdline entry=004033b0 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
004033b0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004033b4  53                   PUSH EBX
004033b5  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004033b9  56                   PUSH ESI
004033ba  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004033be  57                   PUSH EDI
004033bf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004033c3  55                   PUSH EBP
004033c4  837c241800           CMP dword ptr [ESP + 0x18],0x0
004033c9  c70100000000         MOV dword ptr [ECX],0x0
004033cf  c70201000000         MOV dword ptr [EDX],0x1
004033d5  740b                 JZ 0x004033e2
004033d7  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004033db  8344241804           ADD dword ptr [ESP + 0x18],0x4
004033e0  8902                 MOV dword ptr [EDX],EAX
004033e2  803e22               CMP byte ptr [ESI],0x22
004033e5  7446                 JZ 0x0040342d
004033e7  ff01                 INC dword ptr [ECX]
004033e9  85c0                 TEST EAX,EAX
004033eb  7405                 JZ 0x004033f2
004033ed  8a16                 MOV DL,byte ptr [ESI]
004033ef  8810                 MOV byte ptr [EAX],DL
004033f1  40                   INC EAX
004033f2  8a16                 MOV DL,byte ptr [ESI]
004033f4  46                   INC ESI
004033f5  33db                 XOR EBX,EBX
004033f7  8ada                 MOV BL,DL
004033f9  f6833164400004       TEST byte ptr [EBX + 0x406431],0x4
00403400  740c                 JZ 0x0040340e
00403402  ff01                 INC dword ptr [ECX]
00403404  85c0                 TEST EAX,EAX
00403406  7405                 JZ 0x0040340d
00403408  8a1e                 MOV BL,byte ptr [ESI]
0040340a  8818                 MOV byte ptr [EAX],BL
0040340c  40                   INC EAX
0040340d  46                   INC ESI
0040340e  80fa20               CMP DL,0x20
00403411  7409                 JZ 0x0040341c
00403413  84d2                 TEST DL,DL
00403415  7409                 JZ 0x00403420
00403417  80fa09               CMP DL,0x9
0040341a  75cb                 JNZ 0x004033e7
0040341c  84d2                 TEST DL,DL
0040341e  7503                 JNZ 0x00403423
00403420  4e                   DEC ESI
00403421  eb50                 JMP 0x00403473
00403423  85c0                 TEST EAX,EAX
00403425  744c                 JZ 0x00403473
00403427  c640ff00             MOV byte ptr [EAX + -0x1],0x0
0040342b  eb46                 JMP 0x00403473
0040342d  46                   INC ESI
0040342e  803e22               CMP byte ptr [ESI],0x22
00403431  7430                 JZ 0x00403463
00403433  8a1e                 MOV BL,byte ptr [ESI]
00403435  84db                 TEST BL,BL
00403437  742a                 JZ 0x00403463
00403439  33d2                 XOR EDX,EDX
0040343b  8ad3                 MOV DL,BL
0040343d  f6823164400004       TEST byte ptr [EDX + 0x406431],0x4
00403444  740c                 JZ 0x00403452
00403446  ff01                 INC dword ptr [ECX]
00403448  85c0                 TEST EAX,EAX
0040344a  7406                 JZ 0x00403452
0040344c  8a16                 MOV DL,byte ptr [ESI]
0040344e  46                   INC ESI
0040344f  8810                 MOV byte ptr [EAX],DL
00403451  40                   INC EAX
00403452  ff01                 INC dword ptr [ECX]
00403454  85c0                 TEST EAX,EAX
00403456  7405                 JZ 0x0040345d
00403458  8a16                 MOV DL,byte ptr [ESI]
0040345a  8810                 MOV byte ptr [EAX],DL
0040345c  40                   INC EAX
0040345d  46                   INC ESI
0040345e  803e22               CMP byte ptr [ESI],0x22
00403461  75d0                 JNZ 0x00403433
00403463  ff01                 INC dword ptr [ECX]
00403465  85c0                 TEST EAX,EAX
00403467  7404                 JZ 0x0040346d
00403469  c60000               MOV byte ptr [EAX],0x0
0040346c  40                   INC EAX
0040346d  803e22               CMP byte ptr [ESI],0x22
00403470  7501                 JNZ 0x00403473
00403472  46                   INC ESI
00403473  33ff                 XOR EDI,EDI
00403475  803e00               CMP byte ptr [ESI],0x0
00403478  0f84e8000000         JZ 0x00403566
0040347e  8a16                 MOV DL,byte ptr [ESI]
00403480  80fa20               CMP DL,0x20
00403483  7405                 JZ 0x0040348a
00403485  80fa09               CMP DL,0x9
00403488  7503                 JNZ 0x0040348d
0040348a  46                   INC ESI
0040348b  ebf1                 JMP 0x0040347e
0040348d  803e00               CMP byte ptr [ESI],0x0
00403490  0f84d0000000         JZ 0x00403566
00403496  837c241800           CMP dword ptr [ESP + 0x18],0x0
0040349b  740b                 JZ 0x004034a8
0040349d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004034a1  8344241804           ADD dword ptr [ESP + 0x18],0x4
004034a6  8902                 MOV dword ptr [EDX],EAX
004034a8  8b542420             MOV EDX,dword ptr [ESP + 0x20]
004034ac  ff02                 INC dword ptr [EDX]
004034ae  bb01000000           MOV EBX,0x1
004034b3  33ed                 XOR EBP,EBP
004034b5  803e5c               CMP byte ptr [ESI],0x5c
004034b8  7507                 JNZ 0x004034c1
004034ba  46                   INC ESI
004034bb  45                   INC EBP
004034bc  803e5c               CMP byte ptr [ESI],0x5c
004034bf  74f9                 JZ 0x004034ba
004034c1  803e22               CMP byte ptr [ESI],0x22
004034c4  7524                 JNZ 0x004034ea
004034c6  f7c501000000         TEST EBP,0x1
004034cc  7519                 JNZ 0x004034e7
004034ce  85ff                 TEST EDI,EDI
004034d0  740c                 JZ 0x004034de
004034d2  8d5601               LEA EDX,[ESI + 0x1]
004034d5  803a22               CMP byte ptr [EDX],0x22
004034d8  7504                 JNZ 0x004034de
004034da  8bf2                 MOV ESI,EDX
004034dc  eb02                 JMP 0x004034e0
004034de  33db                 XOR EBX,EBX
004034e0  83ff01               CMP EDI,0x1
004034e3  1bff                 SBB EDI,EDI
004034e5  f7df                 NEG EDI
004034e7  c1ed01               SHR EBP,0x1
004034ea  8bd5                 MOV EDX,EBP
004034ec  4d                   DEC EBP
004034ed  85d2                 TEST EDX,EDX
004034ef  7411                 JZ 0x00403502
004034f1  85c0                 TEST EAX,EAX
004034f3  7404                 JZ 0x004034f9
004034f5  c6005c               MOV byte ptr [EAX],0x5c
004034f8  40                   INC EAX
004034f9  8bd5                 MOV EDX,EBP
004034fb  ff01                 INC dword ptr [ECX]
004034fd  4d                   DEC EBP
004034fe  85d2                 TEST EDX,EDX
00403500  75ef                 JNZ 0x004034f1
00403502  8a16                 MOV DL,byte ptr [ESI]
00403504  84d2                 TEST DL,DL
00403506  744f                 JZ 0x00403557
00403508  85ff                 TEST EDI,EDI
0040350a  750a                 JNZ 0x00403516
0040350c  80fa20               CMP DL,0x20
0040350f  7446                 JZ 0x00403557
00403511  80fa09               CMP DL,0x9
00403514  7441                 JZ 0x00403557
00403516  85db                 TEST EBX,EBX
00403518  7437                 JZ 0x00403551
0040351a  85c0                 TEST EAX,EAX
0040351c  7421                 JZ 0x0040353f
0040351e  33db                 XOR EBX,EBX
00403520  8ada                 MOV BL,DL
00403522  f6833164400004       TEST byte ptr [EBX + 0x406431],0x4
00403529  7406                 JZ 0x00403531
0040352b  8810                 MOV byte ptr [EAX],DL
0040352d  46                   INC ESI
0040352e  40                   INC EAX
0040352f  ff01                 INC dword ptr [ECX]
00403531  8a16                 MOV DL,byte ptr [ESI]
00403533  40                   INC EAX
00403534  46                   INC ESI
00403535  8850ff               MOV byte ptr [EAX + -0x1],DL
00403538  ff01                 INC dword ptr [ECX]
0040353a  e96fffffff           JMP 0x004034ae
0040353f  33db                 XOR EBX,EBX
00403541  8ada                 MOV BL,DL
00403543  f6833164400004       TEST byte ptr [EBX + 0x406431],0x4
0040354a  7403                 JZ 0x0040354f
0040354c  46                   INC ESI
0040354d  ff01                 INC dword ptr [ECX]
0040354f  ff01                 INC dword ptr [ECX]
00403551  46                   INC ESI
00403552  e957ffffff           JMP 0x004034ae
00403557  85c0                 TEST EAX,EAX
00403559  7404                 JZ 0x0040355f
0040355b  c60000               MOV byte ptr [EAX],0x0
0040355e  40                   INC EAX
0040355f  ff01                 INC dword ptr [ECX]
00403561  e90fffffff           JMP 0x00403475
00403566  837c241800           CMP dword ptr [ESP + 0x18],0x0
0040356b  740a                 JZ 0x00403577
0040356d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403571  c70200000000         MOV dword ptr [EDX],0x0
00403577  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040357b  5d                   POP EBP
0040357c  5f                   POP EDI
0040357d  5e                   POP ESI
0040357e  5b                   POP EBX
0040357f  ff02                 INC dword ptr [EDX]
00403581  c3                   RET
compiler_data_00403582:
00403582  db[14] 

; ==== FUNCTION FUN_00403590 entry=00403590 sig=LPSTR __stdcall FUN_00403590(void)
00403590  83ec04               SUB ESP,0x4
00403593  833d2c64400000       CMP dword ptr [0x0040642c],0x0
0040359a  53                   PUSH EBX
0040359b  56                   PUSH ESI
0040359c  57                   PUSH EDI
0040359d  55                   PUSH EBP
0040359e  7540                 JNZ 0x004035e0
004035a0  8b3510934000         MOV ESI,dword ptr [0x00409310]
004035a6  ffd6                 CALL ESI
004035a8  8bf8                 MOV EDI,EAX
004035aa  85ff                 TEST EDI,EDI
004035ac  7410                 JZ 0x004035be
004035ae  c7052c64400001000000 MOV dword ptr [0x0040642c],0x1
004035b8  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
004035bc  eb30                 JMP 0x004035ee
004035be  ff15fc924000         CALL dword ptr [0x004092fc]
004035c4  8bd8                 MOV EBX,EAX
004035c6  85db                 TEST EBX,EBX
004035c8  740c                 JZ 0x004035d6
004035ca  c7052c64400002000000 MOV dword ptr [0x0040642c],0x2
004035d4  eb18                 JMP 0x004035ee
004035d6  33c0                 XOR EAX,EAX
004035d8  5d                   POP EBP
004035d9  5f                   POP EDI
004035da  5e                   POP ESI
004035db  5b                   POP EBX
004035dc  83c404               ADD ESP,0x4
004035df  c3                   RET
004035e0  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004035e4  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
004035e8  8b3510934000         MOV ESI,dword ptr [0x00409310]
004035ee  833d2c64400001       CMP dword ptr [0x0040642c],0x1
004035f5  0f85a2000000         JNZ 0x0040369d
004035fb  85ff                 TEST EDI,EDI
004035fd  7512                 JNZ 0x00403611
004035ff  ffd6                 CALL ESI
00403601  8bf8                 MOV EDI,EAX
00403603  85ff                 TEST EDI,EDI
00403605  750a                 JNZ 0x00403611
00403607  33c0                 XOR EAX,EAX
00403609  5d                   POP EBP
0040360a  5f                   POP EDI
0040360b  5e                   POP ESI
0040360c  5b                   POP EBX
0040360d  83c404               ADD ESP,0x4
00403610  c3                   RET
00403611  66833f00             CMP word ptr [EDI],0x0
00403615  8bf7                 MOV ESI,EDI
00403617  7412                 JZ 0x0040362b
00403619  83c602               ADD ESI,0x2
0040361c  66833e00             CMP word ptr [ESI],0x0
00403620  75f7                 JNZ 0x00403619
00403622  83c602               ADD ESI,0x2
00403625  66833e00             CMP word ptr [ESI],0x0
00403629  75ee                 JNZ 0x00403619
0040362b  2bf7                 SUB ESI,EDI
0040362d  6a00                 PUSH 0x0
0040362f  c1fe01               SAR ESI,0x1
00403632  6a00                 PUSH 0x0
00403634  46                   INC ESI
00403635  6a00                 PUSH 0x0
00403637  6a00                 PUSH 0x0
00403639  56                   PUSH ESI
0040363a  57                   PUSH EDI
0040363b  6a00                 PUSH 0x0
0040363d  6a00                 PUSH 0x0
0040363f  ff1508934000         CALL dword ptr [0x00409308]
00403645  8be8                 MOV EBP,EAX
00403647  85ed                 TEST EBP,EBP
00403649  7441                 JZ 0x0040368c
0040364b  55                   PUSH EBP
0040364c  e8bf0b0000           CALL 0x00404210
00403651  83c404               ADD ESP,0x4
00403654  8bd8                 MOV EBX,EAX
00403656  85db                 TEST EBX,EBX
00403658  7432                 JZ 0x0040368c
0040365a  6a00                 PUSH 0x0
0040365c  6a00                 PUSH 0x0
0040365e  55                   PUSH EBP
0040365f  53                   PUSH EBX
00403660  56                   PUSH ESI
00403661  57                   PUSH EDI
00403662  6a00                 PUSH 0x0
00403664  6a00                 PUSH 0x0
00403666  ff1508934000         CALL dword ptr [0x00409308]
0040366c  85c0                 TEST EAX,EAX
0040366e  750b                 JNZ 0x0040367b
00403670  53                   PUSH EBX
00403671  e87a0b0000           CALL 0x004041f0
00403676  83c404               ADD ESP,0x4
00403679  33db                 XOR EBX,EBX
0040367b  57                   PUSH EDI
0040367c  ff150c934000         CALL dword ptr [0x0040930c]
00403682  8bc3                 MOV EAX,EBX
00403684  5d                   POP EBP
00403685  5f                   POP EDI
00403686  5e                   POP ESI
00403687  5b                   POP EBX
00403688  83c404               ADD ESP,0x4
0040368b  c3                   RET
0040368c  57                   PUSH EDI
0040368d  ff150c934000         CALL dword ptr [0x0040930c]
00403693  33c0                 XOR EAX,EAX
00403695  5d                   POP EBP
00403696  5f                   POP EDI
00403697  5e                   POP ESI
00403698  5b                   POP EBX
00403699  83c404               ADD ESP,0x4
0040369c  c3                   RET
0040369d  833d2c64400002       CMP dword ptr [0x0040642c],0x2
004036a4  757b                 JNZ 0x00403721
004036a6  85db                 TEST EBX,EBX
004036a8  7516                 JNZ 0x004036c0
004036aa  ff15fc924000         CALL dword ptr [0x004092fc]
004036b0  8bd8                 MOV EBX,EAX
004036b2  85db                 TEST EBX,EBX
004036b4  750a                 JNZ 0x004036c0
004036b6  33c0                 XOR EAX,EAX
004036b8  5d                   POP EBP
004036b9  5f                   POP EDI
004036ba  5e                   POP ESI
004036bb  5b                   POP EBX
004036bc  83c404               ADD ESP,0x4
004036bf  c3                   RET
004036c0  8beb                 MOV EBP,EBX
004036c2  803b00               CMP byte ptr [EBX],0x0
004036c5  740e                 JZ 0x004036d5
004036c7  45                   INC EBP
004036c8  807d0000             CMP byte ptr [EBP],0x0
004036cc  75f9                 JNZ 0x004036c7
004036ce  45                   INC EBP
004036cf  807d0000             CMP byte ptr [EBP],0x0
004036d3  75f2                 JNZ 0x004036c7
004036d5  2beb                 SUB EBP,EBX
004036d7  45                   INC EBP
004036d8  55                   PUSH EBP
004036d9  e8320b0000           CALL 0x00404210
004036de  89442414             MOV dword ptr [ESP + 0x14],EAX
004036e2  83c404               ADD ESP,0x4
004036e5  85c0                 TEST EAX,EAX
004036e7  7511                 JNZ 0x004036fa
004036e9  53                   PUSH EBX
004036ea  ff1504934000         CALL dword ptr [0x00409304]
004036f0  33c0                 XOR EAX,EAX
004036f2  5d                   POP EBP
004036f3  5f                   POP EDI
004036f4  5e                   POP ESI
004036f5  5b                   POP EBX
004036f6  83c404               ADD ESP,0x4
004036f9  c3                   RET
004036fa  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004036fe  8bf3                 MOV ESI,EBX
00403700  8bcd                 MOV ECX,EBP
00403702  c1e902               SHR ECX,0x2
00403705  f3a5                 MOVSD.REP ES:EDI,ESI
00403707  8bcd                 MOV ECX,EBP
00403709  53                   PUSH EBX
0040370a  83e103               AND ECX,0x3
0040370d  f3a4                 MOVSB.REP ES:EDI,ESI
0040370f  ff1504934000         CALL dword ptr [0x00409304]
00403715  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403719  5d                   POP EBP
0040371a  5f                   POP EDI
0040371b  5e                   POP ESI
0040371c  5b                   POP EBX
0040371d  83c404               ADD ESP,0x4
00403720  c3                   RET
00403721  33c0                 XOR EAX,EAX
00403723  5d                   POP EBP
00403724  5f                   POP EDI
00403725  5e                   POP ESI
00403726  5b                   POP EBX
00403727  83c404               ADD ESP,0x4
0040372a  c3                   RET
compiler_data_0040372b:
0040372b  db[5] 

; ==== FUNCTION FUN_00403730 entry=00403730 sig=undefined4 __cdecl FUN_00403730(int param_1)
00403730  83ec18               SUB ESP,0x18
00403733  53                   PUSH EBX
00403734  56                   PUSH ESI
00403735  57                   PUSH EDI
00403736  55                   PUSH EBP
00403737  6a19                 PUSH 0x19
00403739  e842090000           CALL 0x00404080
0040373e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00403742  83c404               ADD ESP,0x4
00403745  50                   PUSH EAX
00403746  e815020000           CALL 0x00403960
0040374b  83c404               ADD ESP,0x4
0040374e  8be8                 MOV EBP,EAX
00403750  3b2d34654000         CMP EBP,dword ptr [0x00406534]
00403756  7514                 JNZ 0x0040376c
00403758  6a19                 PUSH 0x19
0040375a  e891090000           CALL 0x004040f0
0040375f  83c404               ADD ESP,0x4
00403762  33c0                 XOR EAX,EAX
00403764  5d                   POP EBP
00403765  5f                   POP EDI
00403766  5e                   POP ESI
00403767  5b                   POP EBX
00403768  83c418               ADD ESP,0x18
0040376b  c3                   RET
0040376c  85ed                 TEST EBP,EBP
0040376e  7519                 JNZ 0x00403789
00403770  e89b020000           CALL 0x00403a10
00403775  6a19                 PUSH 0x19
00403777  e874090000           CALL 0x004040f0
0040377c  83c404               ADD ESP,0x4
0040377f  33c0                 XOR EAX,EAX
00403781  5d                   POP EBP
00403782  5f                   POP EDI
00403783  5e                   POP ESI
00403784  5b                   POP EBX
00403785  83c418               ADD ESP,0x18
00403788  c3                   RET
00403789  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00403791  b858654000           MOV EAX,0x406558
00403796  3928                 CMP dword ptr [EAX],EBP
00403798  0f849b000000         JZ 0x00403839
0040379e  83c030               ADD EAX,0x30
004037a1  ff442410             INC dword ptr [ESP + 0x10]
004037a5  3d48664000           CMP EAX,0x406648
004037aa  72ea                 JC 0x00403796
004037ac  8d442414             LEA EAX,[ESP + 0x14]
004037b0  50                   PUSH EAX
004037b1  55                   PUSH EBP
004037b2  ff1514934000         CALL dword ptr [0x00409314]
004037b8  83f801               CMP EAX,0x1
004037bb  0f8559010000         JNZ 0x0040391a
004037c1  bf30644000           MOV EDI,0x406430
004037c6  33c0                 XOR EAX,EAX
004037c8  b940000000           MOV ECX,0x40
004037cd  f3ab                 STOSD.REP ES:EDI
004037cf  aa                   STOSB ES:EDI
004037d0  837c241401           CMP dword ptr [ESP + 0x14],0x1
004037d5  0f8610010000         JBE 0x004038eb
004037db  8d74241a             LEA ESI,[ESP + 0x1a]
004037df  3844241a             CMP byte ptr [ESP + 0x1a],AL
004037e3  742c                 JZ 0x00403811
004037e5  8a4601               MOV AL,byte ptr [ESI + 0x1]
004037e8  84c0                 TEST AL,AL
004037ea  7425                 JZ 0x00403811
004037ec  33c9                 XOR ECX,ECX
004037ee  33d2                 XOR EDX,EDX
004037f0  8a0e                 MOV CL,byte ptr [ESI]
004037f2  8ad0                 MOV DL,AL
004037f4  3bd1                 CMP EDX,ECX
004037f6  7211                 JC 0x00403809
004037f8  80893164400004       OR byte ptr [ECX + 0x406431],0x4
004037ff  41                   INC ECX
00403800  33c0                 XOR EAX,EAX
00403802  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403805  3bc1                 CMP EAX,ECX
00403807  73ef                 JNC 0x004037f8
00403809  83c602               ADD ESI,0x2
0040380c  803e00               CMP byte ptr [ESI],0x0
0040380f  75d4                 JNZ 0x004037e5
00403811  b801000000           MOV EAX,0x1
00403816  80883164400008       OR byte ptr [EAX + 0x406431],0x8
0040381d  40                   INC EAX
0040381e  3dff000000           CMP EAX,0xff
00403823  72f1                 JC 0x00403816
00403825  55                   PUSH EBP
00403826  892d34654000         MOV dword ptr [0x00406534],EBP
0040382c  e87f010000           CALL 0x004039b0
00403831  83c404               ADD ESP,0x4
00403834  e9b9000000           JMP 0x004038f2
00403839  bf30644000           MOV EDI,0x406430
0040383e  33c0                 XOR EAX,EAX
00403840  b940000000           MOV ECX,0x40
00403845  f3ab                 STOSD.REP ES:EDI
00403847  aa                   STOSB ES:EDI
00403848  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040384c  8d1449               LEA EDX,[ECX + ECX*0x2]
0040384f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
00403856  8d0c07               LEA ECX,[EDI + EAX*0x1]
00403859  8d34cd68654000       LEA ESI,[ECX*0x8 + 0x406568]
00403860  803e00               CMP byte ptr [ESI],0x0
00403863  7431                 JZ 0x00403896
00403865  8a4e01               MOV CL,byte ptr [ESI + 0x1]
00403868  84c9                 TEST CL,CL
0040386a  742a                 JZ 0x00403896
0040386c  33d2                 XOR EDX,EDX
0040386e  33db                 XOR EBX,EBX
00403870  8a16                 MOV DL,byte ptr [ESI]
00403872  8ad9                 MOV BL,CL
00403874  3bda                 CMP EBX,EDX
00403876  7216                 JC 0x0040388e
00403878  8a8850654000         MOV CL,byte ptr [EAX + 0x406550]
0040387e  088a31644000         OR byte ptr [EDX + 0x406431],CL
00403884  42                   INC EDX
00403885  33db                 XOR EBX,EBX
00403887  8a5e01               MOV BL,byte ptr [ESI + 0x1]
0040388a  3bda                 CMP EBX,EDX
0040388c  73f0                 JNC 0x0040387e
0040388e  83c602               ADD ESI,0x2
00403891  803e00               CMP byte ptr [ESI],0x0
00403894  75cf                 JNZ 0x00403865
00403896  40                   INC EAX
00403897  83f804               CMP EAX,0x4
0040389a  72ba                 JC 0x00403856
0040389c  55                   PUSH EBP
0040389d  892d34654000         MOV dword ptr [0x00406534],EBP
004038a3  e808010000           CALL 0x004039b0
004038a8  83c404               ADD ESP,0x4
004038ab  ba40654000           MOV EDX,0x406540
004038b0  a338654000           MOV [0x00406538],EAX
004038b5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004038b9  c1e004               SHL EAX,0x4
004038bc  8b9c4060654000       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x406560]
004038c3  6a19                 PUSH 0x19
004038c5  8d8c405c654000       LEA ECX,[EAX + EAX*0x2 + 0x40655c]
004038cc  8b01                 MOV EAX,dword ptr [ECX]
004038ce  8b4908               MOV ECX,dword ptr [ECX + 0x8]
004038d1  8902                 MOV dword ptr [EDX],EAX
004038d3  895a04               MOV dword ptr [EDX + 0x4],EBX
004038d6  894a08               MOV dword ptr [EDX + 0x8],ECX
004038d9  e812080000           CALL 0x004040f0
004038de  83c404               ADD ESP,0x4
004038e1  33c0                 XOR EAX,EAX
004038e3  5d                   POP EBP
004038e4  5f                   POP EDI
004038e5  5e                   POP ESI
004038e6  5b                   POP EBX
004038e7  83c418               ADD ESP,0x18
004038ea  c3                   RET
004038eb  33c0                 XOR EAX,EAX
004038ed  a334654000           MOV [0x00406534],EAX
004038f2  b940654000           MOV ECX,0x406540
004038f7  6a19                 PUSH 0x19
004038f9  a338654000           MOV [0x00406538],EAX
004038fe  33c0                 XOR EAX,EAX
00403900  8901                 MOV dword ptr [ECX],EAX
00403902  894104               MOV dword ptr [ECX + 0x4],EAX
00403905  894108               MOV dword ptr [ECX + 0x8],EAX
00403908  e8e3070000           CALL 0x004040f0
0040390d  83c404               ADD ESP,0x4
00403910  33c0                 XOR EAX,EAX
00403912  5d                   POP EBP
00403913  5f                   POP EDI
00403914  5e                   POP ESI
00403915  5b                   POP EBX
00403916  83c418               ADD ESP,0x18
00403919  c3                   RET
0040391a  833d4c65400000       CMP dword ptr [0x0040654c],0x0
00403921  7419                 JZ 0x0040393c
00403923  e8e8000000           CALL 0x00403a10
00403928  6a19                 PUSH 0x19
0040392a  e8c1070000           CALL 0x004040f0
0040392f  83c404               ADD ESP,0x4
00403932  33c0                 XOR EAX,EAX
00403934  5d                   POP EBP
00403935  5f                   POP EDI
00403936  5e                   POP ESI
00403937  5b                   POP EBX
00403938  83c418               ADD ESP,0x18
0040393b  c3                   RET
0040393c  6a19                 PUSH 0x19
0040393e  e8ad070000           CALL 0x004040f0
00403943  83c404               ADD ESP,0x4
00403946  b8ffffffff           MOV EAX,0xffffffff
0040394b  5d                   POP EBP
0040394c  5f                   POP EDI
0040394d  5e                   POP ESI
0040394e  5b                   POP EBX
0040394f  83c418               ADD ESP,0x18
00403952  c3                   RET
compiler_data_00403953:
00403953  db[13] 

; ==== FUNCTION getSystemCP entry=00403960 sig=int __cdecl getSystemCP(int param_1)
00403960  c7054c65400000000000 MOV dword ptr [0x0040654c],0x0
0040396a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040396e  83f8fe               CMP EAX,-0x2
00403971  7510                 JNZ 0x00403983
00403973  c7054c65400001000000 MOV dword ptr [0x0040654c],0x1
0040397d  ff25e0924000         JMP dword ptr [0x004092e0]
00403983  83f8fd               CMP EAX,-0x3
00403986  7510                 JNZ 0x00403998
00403988  c7054c65400001000000 MOV dword ptr [0x0040654c],0x1
00403992  ff2500934000         JMP dword ptr [0x00409300]
00403998  83f8fc               CMP EAX,-0x4
0040399b  750f                 JNZ 0x004039ac
0040399d  c7054c65400001000000 MOV dword ptr [0x0040654c],0x1
004039a7  a1b06c4000           MOV EAX,[0x00406cb0]
004039ac  c3                   RET
compiler_data_004039ad:
004039ad  db[3] 

; ==== FUNCTION _CPtoLCID entry=004039b0 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
004039b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004039b4  2da4030000           SUB EAX,0x3a4
004039b9  83f812               CMP EAX,0x12
004039bc  770f                 JA 0x004039cd
004039be  33c9                 XOR ECX,ECX
004039c0  8a88fc394000         MOV CL,byte ptr [EAX + 0x4039fc]
switchD_004039c6::switchD:
004039c6  ff248de8394000       JMP dword ptr [ECX*0x4 + 0x4039e8]
switchD_004039c6::caseD_3a5:
004039cd  33c0                 XOR EAX,EAX
004039cf  c3                   RET
switchD_004039c6::caseD_3a4:
004039d0  b811040000           MOV EAX,0x411
004039d5  c3                   RET
switchD_004039c6::caseD_3a8:
004039d6  b804080000           MOV EAX,0x804
004039db  c3                   RET
switchD_004039c6::caseD_3b5:
004039dc  b812040000           MOV EAX,0x412
004039e1  c3                   RET
switchD_004039c6::caseD_3b6:
004039e2  b804040000           MOV EAX,0x404
004039e7  c3                   RET
compiler_data_004039e8:
004039e8  addr[5] 
compiler_data_004039fc:
004039fc  db[19] 
compiler_data_00403a0f:
00403a0f  db[1] 

; ==== FUNCTION setSBCS entry=00403a10 sig=undefined __cdecl setSBCS(void)
00403a10  57                   PUSH EDI
00403a11  33c0                 XOR EAX,EAX
00403a13  bf30644000           MOV EDI,0x406430
00403a18  b940000000           MOV ECX,0x40
00403a1d  f3ab                 STOSD.REP ES:EDI
00403a1f  aa                   STOSB ES:EDI
00403a20  a340654000           MOV [0x00406540],EAX
00403a25  b940654000           MOV ECX,0x406540
00403a2a  5f                   POP EDI
00403a2b  a334654000           MOV [0x00406534],EAX
00403a30  a338654000           MOV [0x00406538],EAX
00403a35  894104               MOV dword ptr [ECX + 0x4],EAX
00403a38  894108               MOV dword ptr [ECX + 0x8],EAX
00403a3b  c3                   RET
compiler_data_00403a3c:
00403a3c  db[4] 

; ==== FUNCTION FUN_00403a40 entry=00403a40 sig=undefined __stdcall FUN_00403a40(void)
00403a40  6afd                 PUSH -0x3
00403a42  e8e9fcffff           CALL 0x00403730
00403a47  83c404               ADD ESP,0x4
00403a4a  c3                   RET
compiler_data_00403a4b:
00403a4b  db[5] 

; ==== FUNCTION FUN_00403a50 entry=00403a50 sig=undefined __stdcall FUN_00403a50(void)
00403a50  83ec44               SUB ESP,0x44
00403a53  53                   PUSH EBX
00403a54  56                   PUSH ESI
00403a55  57                   PUSH EDI
00403a56  55                   PUSH EBP
00403a57  6880040000           PUSH 0x480
00403a5c  e8af070000           CALL 0x00404210
00403a61  83c404               ADD ESP,0x4
00403a64  8bf0                 MOV ESI,EAX
00403a66  85f6                 TEST ESI,ESI
00403a68  750a                 JNZ 0x00403a74
00403a6a  6a1b                 PUSH 0x1b
00403a6c  e8dff2ffff           CALL 0x00402d50
00403a71  83c404               ADD ESP,0x4
00403a74  8d8680040000         LEA EAX,[ESI + 0x480]
00403a7a  8935e0824000         MOV dword ptr [0x004082e0],ESI
00403a80  c705d482400020000000 MOV dword ptr [0x004082d4],0x20
00403a8a  3bc6                 CMP EAX,ESI
00403a8c  7628                 JBE 0x00403ab6
00403a8e  33c9                 XOR ECX,ECX
00403a90  ba0a000000           MOV EDX,0xa
00403a95  884e04               MOV byte ptr [ESI + 0x4],CL
00403a98  83c624               ADD ESI,0x24
00403a9b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
00403aa2  8856e1               MOV byte ptr [ESI + -0x1f],DL
00403aa5  894ee4               MOV dword ptr [ESI + -0x1c],ECX
00403aa8  a1e0824000           MOV EAX,[0x004082e0]
00403aad  0580040000           ADD EAX,0x480
00403ab2  3bc6                 CMP EAX,ESI
00403ab4  77df                 JA 0x00403a95
00403ab6  8d442410             LEA EAX,[ESP + 0x10]
00403aba  50                   PUSH EAX
00403abb  ff15f0924000         CALL dword ptr [0x004092f0]
00403ac1  66837c244200         CMP word ptr [ESP + 0x42],0x0
00403ac7  0f84d5000000         JZ 0x00403ba2
00403acd  837c244400           CMP dword ptr [ESP + 0x44],0x0
00403ad2  0f84ca000000         JZ 0x00403ba2
00403ad8  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00403adc  8b28                 MOV EBP,dword ptr [EAX]
00403ade  8d7804               LEA EDI,[EAX + 0x4]
00403ae1  81fd00080000         CMP EBP,0x800
00403ae7  8d5c3d00             LEA EBX,[EBP + EDI*0x1]
00403aeb  7c05                 JL 0x00403af2
00403aed  bd00080000           MOV EBP,0x800
00403af2  392dd4824000         CMP dword ptr [0x004082d4],EBP
00403af8  7d5e                 JGE 0x00403b58
00403afa  bee4824000           MOV ESI,0x4082e4
00403aff  6880040000           PUSH 0x480
00403b04  e807070000           CALL 0x00404210
00403b09  83c404               ADD ESP,0x4
00403b0c  85c0                 TEST EAX,EAX
00403b0e  7442                 JZ 0x00403b52
00403b10  8d8880040000         LEA ECX,[EAX + 0x480]
00403b16  8906                 MOV dword ptr [ESI],EAX
00403b18  8305d482400020       ADD dword ptr [0x004082d4],0x20
00403b1f  3bc8                 CMP ECX,EAX
00403b21  7622                 JBE 0x00403b45
00403b23  33c9                 XOR ECX,ECX
00403b25  884804               MOV byte ptr [EAX + 0x4],CL
00403b28  83c024               ADD EAX,0x24
00403b2b  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
00403b32  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
00403b36  8948e4               MOV dword ptr [EAX + -0x1c],ECX
00403b39  8b16                 MOV EDX,dword ptr [ESI]
00403b3b  81c280040000         ADD EDX,0x480
00403b41  3bd0                 CMP EDX,EAX
00403b43  77e0                 JA 0x00403b25
00403b45  83c604               ADD ESI,0x4
00403b48  392dd4824000         CMP dword ptr [0x004082d4],EBP
00403b4e  7caf                 JL 0x00403aff
00403b50  eb06                 JMP 0x00403b58
00403b52  8b2dd4824000         MOV EBP,dword ptr [0x004082d4]
00403b58  33f6                 XOR ESI,ESI
00403b5a  85ed                 TEST EBP,EBP
00403b5c  7e44                 JLE 0x00403ba2
00403b5e  8b03                 MOV EAX,dword ptr [EBX]
00403b60  83f8ff               CMP EAX,-0x1
00403b63  7434                 JZ 0x00403b99
00403b65  f60701               TEST byte ptr [EDI],0x1
00403b68  742f                 JZ 0x00403b99
00403b6a  50                   PUSH EAX
00403b6b  ff15d8924000         CALL dword ptr [0x004092d8]
00403b71  85c0                 TEST EAX,EAX
00403b73  7424                 JZ 0x00403b99
00403b75  8bc6                 MOV EAX,ESI
00403b77  8bce                 MOV ECX,ESI
00403b79  83e0e7               AND EAX,0xffffffe7
00403b7c  83e11f               AND ECX,0x1f
00403b7f  c1f803               SAR EAX,0x3
00403b82  c1e102               SHL ECX,0x2
00403b85  8b90e0824000         MOV EDX,dword ptr [EAX + 0x4082e0]
00403b8b  8b03                 MOV EAX,dword ptr [EBX]
00403b8d  8d0cc9               LEA ECX,[ECX + ECX*0x8]
00403b90  03ca                 ADD ECX,EDX
00403b92  8901                 MOV dword ptr [ECX],EAX
00403b94  8a17                 MOV DL,byte ptr [EDI]
00403b96  885104               MOV byte ptr [ECX + 0x4],DL
00403b99  46                   INC ESI
00403b9a  47                   INC EDI
00403b9b  83c304               ADD EBX,0x4
00403b9e  3bf5                 CMP ESI,EBP
00403ba0  7cbc                 JL 0x00403b5e
00403ba2  33f6                 XOR ESI,ESI
00403ba4  33ff                 XOR EDI,EDI
00403ba6  8b1de0824000         MOV EBX,dword ptr [0x004082e0]
00403bac  03de                 ADD EBX,ESI
00403bae  833bff               CMP dword ptr [EBX],-0x1
00403bb1  7557                 JNZ 0x00403c0a
00403bb3  b8f6ffffff           MOV EAX,0xfffffff6
00403bb8  85f6                 TEST ESI,ESI
00403bba  c6430481             MOV byte ptr [EBX + 0x4],0x81
00403bbe  740e                 JZ 0x00403bce
00403bc0  8d47ff               LEA EAX,[EDI + -0x1]
00403bc3  83f801               CMP EAX,0x1
00403bc6  b8f5ffffff           MOV EAX,0xfffffff5
00403bcb  83d0ff               ADC EAX,-0x1
00403bce  50                   PUSH EAX
00403bcf  ff15d4924000         CALL dword ptr [0x004092d4]
00403bd5  83f8ff               CMP EAX,-0x1
00403bd8  8be8                 MOV EBP,EAX
00403bda  7428                 JZ 0x00403c04
00403bdc  55                   PUSH EBP
00403bdd  ff15d8924000         CALL dword ptr [0x004092d8]
00403be3  85c0                 TEST EAX,EAX
00403be5  741d                 JZ 0x00403c04
00403be7  25ff000000           AND EAX,0xff
00403bec  892b                 MOV dword ptr [EBX],EBP
00403bee  83f802               CMP EAX,0x2
00403bf1  7506                 JNZ 0x00403bf9
00403bf3  804b0440             OR byte ptr [EBX + 0x4],0x40
00403bf7  eb15                 JMP 0x00403c0e
00403bf9  83f803               CMP EAX,0x3
00403bfc  7510                 JNZ 0x00403c0e
00403bfe  804b0408             OR byte ptr [EBX + 0x4],0x8
00403c02  eb0a                 JMP 0x00403c0e
00403c04  804b0440             OR byte ptr [EBX + 0x4],0x40
00403c08  eb04                 JMP 0x00403c0e
00403c0a  804b0480             OR byte ptr [EBX + 0x4],0x80
00403c0e  83c624               ADD ESI,0x24
00403c11  47                   INC EDI
00403c12  83fe6c               CMP ESI,0x6c
00403c15  7c8f                 JL 0x00403ba6
00403c17  a1d4824000           MOV EAX,[0x004082d4]
00403c1c  50                   PUSH EAX
00403c1d  ff15dc924000         CALL dword ptr [0x004092dc]
00403c23  5d                   POP EBP
00403c24  5f                   POP EDI
00403c25  5e                   POP ESI
00403c26  5b                   POP EBX
00403c27  83c444               ADD ESP,0x44
00403c2a  c3                   RET
compiler_data_00403c2b:
00403c2b  db[5] 

; ==== FUNCTION __mtinit entry=00403c30 sig=int __cdecl __mtinit(void)
00403c30  56                   PUSH ESI
00403c31  e81a040000           CALL 0x00404050
00403c36  ff15cc924000         CALL dword ptr [0x004092cc]
00403c3c  a36c664000           MOV [0x0040666c],EAX
00403c41  83f8ff               CMP EAX,-0x1
00403c44  7504                 JNZ 0x00403c4a
00403c46  33c0                 XOR EAX,EAX
00403c48  5e                   POP ESI
00403c49  c3                   RET
00403c4a  6a74                 PUSH 0x74
00403c4c  6a01                 PUSH 0x1
00403c4e  e83d060000           CALL 0x00404290
00403c53  83c408               ADD ESP,0x8
00403c56  8bf0                 MOV ESI,EAX
00403c58  85f6                 TEST ESI,ESI
00403c5a  7430                 JZ 0x00403c8c
00403c5c  56                   PUSH ESI
00403c5d  a16c664000           MOV EAX,[0x0040666c]
00403c62  50                   PUSH EAX
00403c63  ff15c0924000         CALL dword ptr [0x004092c0]
00403c69  85c0                 TEST EAX,EAX
00403c6b  741f                 JZ 0x00403c8c
00403c6d  56                   PUSH ESI
00403c6e  e81d000000           CALL 0x00403c90
00403c73  83c404               ADD ESP,0x4
00403c76  ff15c4924000         CALL dword ptr [0x004092c4]
00403c7c  8906                 MOV dword ptr [ESI],EAX
00403c7e  b801000000           MOV EAX,0x1
00403c83  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
00403c8a  5e                   POP ESI
00403c8b  c3                   RET
00403c8c  33c0                 XOR EAX,EAX
00403c8e  5e                   POP ESI
00403c8f  c3                   RET

; ==== FUNCTION __initptd entry=00403c90 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
00403c90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403c94  c74050a0634000       MOV dword ptr [EAX + 0x50],0x4063a0
00403c9b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
00403ca2  c3                   RET
compiler_data_00403ca3:
00403ca3  db[13] 

; ==== FUNCTION __getptd entry=00403cb0 sig=_ptiddata __cdecl __getptd(void)
00403cb0  56                   PUSH ESI
00403cb1  57                   PUSH EDI
00403cb2  ff155c924000         CALL dword ptr [0x0040925c]
00403cb8  8bf0                 MOV ESI,EAX
00403cba  a16c664000           MOV EAX,[0x0040666c]
00403cbf  50                   PUSH EAX
00403cc0  ff15bc924000         CALL dword ptr [0x004092bc]
00403cc6  8bf8                 MOV EDI,EAX
00403cc8  85ff                 TEST EDI,EDI
00403cca  7547                 JNZ 0x00403d13
00403ccc  6a74                 PUSH 0x74
00403cce  6a01                 PUSH 0x1
00403cd0  e8bb050000           CALL 0x00404290
00403cd5  83c408               ADD ESP,0x8
00403cd8  8bf8                 MOV EDI,EAX
00403cda  85ff                 TEST EDI,EDI
00403cdc  742b                 JZ 0x00403d09
00403cde  57                   PUSH EDI
00403cdf  a16c664000           MOV EAX,[0x0040666c]
00403ce4  50                   PUSH EAX
00403ce5  ff15c0924000         CALL dword ptr [0x004092c0]
00403ceb  85c0                 TEST EAX,EAX
00403ced  741a                 JZ 0x00403d09
00403cef  57                   PUSH EDI
00403cf0  e89bffffff           CALL 0x00403c90
00403cf5  83c404               ADD ESP,0x4
00403cf8  ff15c4924000         CALL dword ptr [0x004092c4]
00403cfe  8907                 MOV dword ptr [EDI],EAX
00403d00  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
00403d07  eb0a                 JMP 0x00403d13
00403d09  6a10                 PUSH 0x10
00403d0b  e840f0ffff           CALL 0x00402d50
00403d10  83c404               ADD ESP,0x4
00403d13  56                   PUSH ESI
00403d14  ff15b8924000         CALL dword ptr [0x004092b8]
00403d1a  8bc7                 MOV EAX,EDI
00403d1c  5f                   POP EDI
00403d1d  5e                   POP ESI
00403d1e  c3                   RET
compiler_data_00403d1f:
00403d1f  db[1] 

; ==== FUNCTION FUN_00403d20 entry=00403d20 sig=undefined __stdcall FUN_00403d20(void)
00403d20  6a00                 PUSH 0x0
00403d22  6800100000           PUSH 0x1000
00403d27  6a00                 PUSH 0x0
00403d29  ff15b4924000         CALL dword ptr [0x004092b4]
00403d2f  a3d0824000           MOV [0x004082d0],EAX
00403d34  c3                   RET
compiler_data_00403d35:
00403d35  db[11] 

; ==== FUNCTION FUN_00403d40 entry=00403d40 sig=undefined4 __cdecl FUN_00403d40(int param_1, PVOID param_2, undefined4 param_3)
00403d40  55                   PUSH EBP
00403d41  8bec                 MOV EBP,ESP
00403d43  83ec08               SUB ESP,0x8
00403d46  53                   PUSH EBX
00403d47  56                   PUSH ESI
00403d48  57                   PUSH EDI
00403d49  55                   PUSH EBP
00403d4a  fc                   CLD
00403d4b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00403d4e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403d51  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00403d58  0f8582000000         JNZ 0x00403de0
00403d5e  8945f8               MOV dword ptr [EBP + -0x8],EAX
00403d61  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403d64  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403d67  8d45f8               LEA EAX,[EBP + -0x8]
00403d6a  8943fc               MOV dword ptr [EBX + -0x4],EAX
00403d6d  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00403d70  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403d73  83feff               CMP ESI,-0x1
00403d76  7461                 JZ 0x00403dd9
00403d78  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403d7b  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00403d80  7445                 JZ 0x00403dc7
00403d82  56                   PUSH ESI
00403d83  55                   PUSH EBP
00403d84  8d6b10               LEA EBP,[EBX + 0x10]
00403d87  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00403d8b  5d                   POP EBP
00403d8c  5e                   POP ESI
00403d8d  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00403d90  0bc0                 OR EAX,EAX
00403d92  7433                 JZ 0x00403dc7
00403d94  783c                 JS 0x00403dd2
00403d96  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403d99  53                   PUSH EBX
00403d9a  e8c1f1ffff           CALL 0x00402f60
00403d9f  83c404               ADD ESP,0x4
00403da2  8d6b10               LEA EBP,[EBX + 0x10]
00403da5  56                   PUSH ESI
00403da6  53                   PUSH EBX
00403da7  e8f6f1ffff           CALL 0x00402fa2
00403dac  83c408               ADD ESP,0x8
00403daf  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403db2  6a01                 PUSH 0x1
00403db4  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
00403db8  e879f2ffff           CALL 0x00403036
00403dbd  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
00403dc0  89430c               MOV dword ptr [EBX + 0xc],EAX
00403dc3  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00403dc7  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403dca  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403dcd  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
00403dd0  eba1                 JMP 0x00403d73
00403dd2  b800000000           MOV EAX,0x0
00403dd7  eb1c                 JMP 0x00403df5
00403dd9  b801000000           MOV EAX,0x1
00403dde  eb15                 JMP 0x00403df5
00403de0  55                   PUSH EBP
00403de1  8d6b10               LEA EBP,[EBX + 0x10]
00403de4  6aff                 PUSH -0x1
00403de6  53                   PUSH EBX
00403de7  e8b6f1ffff           CALL 0x00402fa2
00403dec  83c408               ADD ESP,0x8
00403def  5d                   POP EBP
00403df0  b801000000           MOV EAX,0x1
00403df5  5d                   POP EBP
00403df6  5f                   POP EDI
00403df7  5e                   POP ESI
00403df8  5b                   POP EBX
00403df9  8be5                 MOV ESP,EBP
00403dfb  5d                   POP EBP
00403dfc  c3                   RET

; ==== FUNCTION FUN_00403dfd entry=00403dfd sig=undefined __stdcall FUN_00403dfd(int param_1)
00403dfd  55                   PUSH EBP
00403dfe  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403e02  8b29                 MOV EBP,dword ptr [ECX]
00403e04  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00403e07  50                   PUSH EAX
00403e08  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00403e0b  50                   PUSH EAX
00403e0c  e891f1ffff           CALL 0x00402fa2
00403e11  83c408               ADD ESP,0x8
00403e14  5d                   POP EBP
00403e15  c20400               RET 0x4
compiler_data_00403e18:
00403e18  db[8] 

; ==== FUNCTION __FF_MSGBANNER entry=00403e20 sig=void __cdecl __FF_MSGBANNER(void)
00403e20  a1dc614000           MOV EAX,[0x004061dc]
00403e25  83f801               CMP EAX,0x1
00403e28  740d                 JZ 0x00403e37
00403e2a  85c0                 TEST EAX,EAX
00403e2c  752e                 JNZ 0x00403e5c
00403e2e  833de061400001       CMP dword ptr [0x004061e0],0x1
00403e35  7525                 JNZ 0x00403e5c
00403e37  68fc000000           PUSH 0xfc
00403e3c  e81f000000           CALL 0x00403e60
00403e41  83c404               ADD ESP,0x4
00403e44  a160694000           MOV EAX,[0x00406960]
00403e49  85c0                 TEST EAX,EAX
00403e4b  7402                 JZ 0x00403e4f
00403e4d  ffd0                 CALL EAX
00403e4f  68ff000000           PUSH 0xff
00403e54  e807000000           CALL 0x00403e60
00403e59  83c404               ADD ESP,0x4
00403e5c  c3                   RET
compiler_data_00403e5d:
00403e5d  db[3] 

; ==== FUNCTION FUN_00403e60 entry=00403e60 sig=undefined __cdecl FUN_00403e60(int param_1)
00403e60  81eca8010000         SUB ESP,0x1a8
00403e66  33c0                 XOR EAX,EAX
00403e68  b9d8684000           MOV ECX,0x4068d8
00403e6d  53                   PUSH EBX
00403e6e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
00403e75  56                   PUSH ESI
00403e76  57                   PUSH EDI
00403e77  55                   PUSH EBP
00403e78  3911                 CMP dword ptr [ECX],EDX
00403e7a  740c                 JZ 0x00403e88
00403e7c  83c108               ADD ECX,0x8
00403e7f  40                   INC EAX
00403e80  81f960694000         CMP ECX,0x406960
00403e86  72f0                 JC 0x00403e78
00403e88  3914c5d8684000       CMP dword ptr [EAX*0x8 + 0x4068d8],EDX
00403e8f  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
00403e96  0f85a7010000         JNZ 0x00404043
00403e9c  833ddc61400001       CMP dword ptr [0x004061dc],0x1
00403ea3  0f845f010000         JZ 0x00404008
00403ea9  833ddc61400000       CMP dword ptr [0x004061dc],0x0
00403eb0  750d                 JNZ 0x00403ebf
00403eb2  833de061400001       CMP dword ptr [0x004061e0],0x1
00403eb9  0f8449010000         JZ 0x00404008
00403ebf  81fafc000000         CMP EDX,0xfc
00403ec5  0f8478010000         JZ 0x00404043
00403ecb  8d8424b4000000       LEA EAX,[ESP + 0xb4]
00403ed2  6804010000           PUSH 0x104
00403ed7  50                   PUSH EAX
00403ed8  8b2d50924000         MOV EBP,dword ptr [0x00409250]
00403ede  6a00                 PUSH 0x0
00403ee0  ffd5                 CALL EBP
00403ee2  85c0                 TEST EAX,EAX
00403ee4  7516                 JNZ 0x00403efc
00403ee6  beb0694000           MOV ESI,0x4069b0
00403eeb  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403ef2  b905000000           MOV ECX,0x5
00403ef7  f3a5                 MOVSD.REP ES:EDI,ESI
00403ef9  66a5                 MOVSW ES:EDI,ESI
00403efb  a4                   MOVSB ES:EDI,ESI
00403efc  8dac24b4000000       LEA EBP,[ESP + 0xb4]
00403f03  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403f0a  b9ffffffff           MOV ECX,0xffffffff
00403f0f  2bc0                 SUB EAX,EAX
00403f11  f2ae                 SCASB.REPNE ES:EDI
00403f13  f7d1                 NOT ECX
00403f15  83f93c               CMP ECX,0x3c
00403f18  7626                 JBE 0x00403f40
00403f1a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403f21  b9ffffffff           MOV ECX,0xffffffff
00403f26  2bc0                 SUB EAX,EAX
00403f28  6a03                 PUSH 0x3
00403f2a  f2ae                 SCASB.REPNE ES:EDI
00403f2c  f7d1                 NOT ECX
00403f2e  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
00403f32  68ac694000           PUSH 0x4069ac
00403f37  55                   PUSH EBP
00403f38  e853040000           CALL 0x00404390
00403f3d  83c40c               ADD ESP,0xc
00403f40  be90694000           MOV ESI,0x406990
00403f45  8d7c2414             LEA EDI,[ESP + 0x14]
00403f49  b906000000           MOV ECX,0x6
00403f4e  f3a5                 MOVSD.REP ES:EDI,ESI
00403f50  66a5                 MOVSW ES:EDI,ESI
00403f52  8bfd                 MOV EDI,EBP
00403f54  b9ffffffff           MOV ECX,0xffffffff
00403f59  2bc0                 SUB EAX,EAX
00403f5b  f2ae                 SCASB.REPNE ES:EDI
00403f5d  f7d1                 NOT ECX
00403f5f  2bf9                 SUB EDI,ECX
00403f61  8bd1                 MOV EDX,ECX
00403f63  8bf7                 MOV ESI,EDI
00403f65  b9ffffffff           MOV ECX,0xffffffff
00403f6a  8d7c2414             LEA EDI,[ESP + 0x14]
00403f6e  2bc0                 SUB EAX,EAX
00403f70  f2ae                 SCASB.REPNE ES:EDI
00403f72  4f                   DEC EDI
00403f73  8bca                 MOV ECX,EDX
00403f75  c1e902               SHR ECX,0x2
00403f78  f3a5                 MOVSD.REP ES:EDI,ESI
00403f7a  8bca                 MOV ECX,EDX
00403f7c  83e103               AND ECX,0x3
00403f7f  f3a4                 MOVSB.REP ES:EDI,ESI
00403f81  bf8c694000           MOV EDI,0x40698c
00403f86  b9ffffffff           MOV ECX,0xffffffff
00403f8b  2bc0                 SUB EAX,EAX
00403f8d  f2ae                 SCASB.REPNE ES:EDI
00403f8f  f7d1                 NOT ECX
00403f91  2bf9                 SUB EDI,ECX
00403f93  8bd1                 MOV EDX,ECX
00403f95  8bf7                 MOV ESI,EDI
00403f97  b9ffffffff           MOV ECX,0xffffffff
00403f9c  8d7c2414             LEA EDI,[ESP + 0x14]
00403fa0  2bc0                 SUB EAX,EAX
00403fa2  f2ae                 SCASB.REPNE ES:EDI
00403fa4  4f                   DEC EDI
00403fa5  8bca                 MOV ECX,EDX
00403fa7  c1e902               SHR ECX,0x2
00403faa  f3a5                 MOVSD.REP ES:EDI,ESI
00403fac  8bca                 MOV ECX,EDX
00403fae  83e103               AND ECX,0x3
00403fb1  f3a4                 MOVSB.REP ES:EDI,ESI
00403fb3  8bbbdc684000         MOV EDI,dword ptr [EBX + 0x4068dc]
00403fb9  b9ffffffff           MOV ECX,0xffffffff
00403fbe  2bc0                 SUB EAX,EAX
00403fc0  f2ae                 SCASB.REPNE ES:EDI
00403fc2  f7d1                 NOT ECX
00403fc4  2bf9                 SUB EDI,ECX
00403fc6  8bf7                 MOV ESI,EDI
00403fc8  8bd1                 MOV EDX,ECX
00403fca  8d7c2414             LEA EDI,[ESP + 0x14]
00403fce  b9ffffffff           MOV ECX,0xffffffff
00403fd3  2bc0                 SUB EAX,EAX
00403fd5  f2ae                 SCASB.REPNE ES:EDI
00403fd7  4f                   DEC EDI
00403fd8  8bca                 MOV ECX,EDX
00403fda  c1e902               SHR ECX,0x2
00403fdd  f3a5                 MOVSD.REP ES:EDI,ESI
00403fdf  8bca                 MOV ECX,EDX
00403fe1  6810200100           PUSH 0x12010
00403fe6  83e103               AND ECX,0x3
00403fe9  6864694000           PUSH 0x406964
00403fee  f3a4                 MOVSB.REP ES:EDI,ESI
00403ff0  8d44241c             LEA EAX,[ESP + 0x1c]
00403ff4  50                   PUSH EAX
00403ff5  e8f6020000           CALL 0x004042f0
00403ffa  83c40c               ADD ESP,0xc
00403ffd  5d                   POP EBP
00403ffe  5f                   POP EDI
00403fff  5e                   POP ESI
00404000  5b                   POP EBX
00404001  81c4a8010000         ADD ESP,0x1a8
00404007  c3                   RET
00404008  a1e0824000           MOV EAX,[0x004082e0]
0040400d  8b7048               MOV ESI,dword ptr [EAX + 0x48]
00404010  83feff               CMP ESI,-0x1
00404013  750a                 JNZ 0x0040401f
00404015  6af4                 PUSH -0xc
00404017  ff15d4924000         CALL dword ptr [0x004092d4]
0040401d  8bf0                 MOV ESI,EAX
0040401f  8b93dc684000         MOV EDX,dword ptr [EBX + 0x4068dc]
00404025  6a00                 PUSH 0x0
00404027  8d442414             LEA EAX,[ESP + 0x14]
0040402b  8bfa                 MOV EDI,EDX
0040402d  50                   PUSH EAX
0040402e  b9ffffffff           MOV ECX,0xffffffff
00404033  2bc0                 SUB EAX,EAX
00404035  f2ae                 SCASB.REPNE ES:EDI
00404037  f7d1                 NOT ECX
00404039  49                   DEC ECX
0040403a  51                   PUSH ECX
0040403b  52                   PUSH EDX
0040403c  56                   PUSH ESI
0040403d  ff15ac924000         CALL dword ptr [0x004092ac]
00404043  5d                   POP EBP
00404044  5f                   POP EDI
00404045  5e                   POP ESI
00404046  5b                   POP EBX
00404047  81c4a8010000         ADD ESP,0x1a8
0040404d  c3                   RET
compiler_data_0040404e:
0040404e  db[2] 

; ==== FUNCTION __mtinitlocks entry=00404050 sig=int __cdecl __mtinitlocks(void)
00404050  56                   PUSH ESI
00404051  a10c6a4000           MOV EAX,[0x00406a0c]
00404056  50                   PUSH EAX
00404057  8b35a8924000         MOV ESI,dword ptr [0x004092a8]
0040405d  ffd6                 CALL ESI
0040405f  8b0dfc694000         MOV ECX,dword ptr [0x004069fc]
00404065  51                   PUSH ECX
00404066  ffd6                 CALL ESI
00404068  a1ec694000           MOV EAX,[0x004069ec]
0040406d  50                   PUSH EAX
0040406e  ffd6                 CALL ESI
00404070  a1cc694000           MOV EAX,[0x004069cc]
00404075  50                   PUSH EAX
00404076  ffd6                 CALL ESI
00404078  5e                   POP ESI
00404079  c3                   RET
compiler_data_0040407a:
0040407a  db[6] 

; ==== FUNCTION __lock entry=00404080 sig=void __cdecl __lock(int _File)
00404080  55                   PUSH EBP
00404081  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404085  8bec                 MOV EBP,ESP
00404087  56                   PUSH ESI
00404088  57                   PUSH EDI
00404089  8d3c85c8694000       LEA EDI,[EAX*0x4 + 0x4069c8]
00404090  833f00               CMP dword ptr [EDI],0x0
00404093  7546                 JNZ 0x004040db
00404095  6a18                 PUSH 0x18
00404097  e874010000           CALL 0x00404210
0040409c  83c404               ADD ESP,0x4
0040409f  8bf0                 MOV ESI,EAX
004040a1  85f6                 TEST ESI,ESI
004040a3  750a                 JNZ 0x004040af
004040a5  6a11                 PUSH 0x11
004040a7  e8a4ecffff           CALL 0x00402d50
004040ac  83c404               ADD ESP,0x4
004040af  6a11                 PUSH 0x11
004040b1  e8caffffff           CALL 0x00404080
004040b6  83c404               ADD ESP,0x4
004040b9  833f00               CMP dword ptr [EDI],0x0
004040bc  56                   PUSH ESI
004040bd  750a                 JNZ 0x004040c9
004040bf  ff15a8924000         CALL dword ptr [0x004092a8]
004040c5  8937                 MOV dword ptr [EDI],ESI
004040c7  eb08                 JMP 0x004040d1
004040c9  e822010000           CALL 0x004041f0
004040ce  83c404               ADD ESP,0x4
004040d1  6a11                 PUSH 0x11
004040d3  e818000000           CALL 0x004040f0
004040d8  83c404               ADD ESP,0x4
004040db  8b07                 MOV EAX,dword ptr [EDI]
004040dd  50                   PUSH EAX
004040de  ff15b0924000         CALL dword ptr [0x004092b0]
004040e4  5f                   POP EDI
004040e5  5e                   POP ESI
004040e6  5d                   POP EBP
004040e7  c3                   RET
compiler_data_004040e8:
004040e8  db[8] 

; ==== FUNCTION FUN_004040f0 entry=004040f0 sig=undefined __cdecl FUN_004040f0(int param_1)
004040f0  55                   PUSH EBP
004040f1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004040f5  8bec                 MOV EBP,ESP
004040f7  8b0c85c8694000       MOV ECX,dword ptr [EAX*0x4 + 0x4069c8]
004040fe  51                   PUSH ECX
004040ff  ff15a0924000         CALL dword ptr [0x004092a0]
00404105  5d                   POP EBP
00404106  c3                   RET
compiler_data_00404107:
00404107  db[9] 

; ==== FUNCTION FID_conflict:__lock_file entry=00404110 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
00404110  55                   PUSH EBP
00404111  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404115  8bec                 MOV EBP,ESP
00404117  3d006d4000           CMP EAX,0x406d00
0040411c  721c                 JC 0x0040413a
0040411e  3d606f4000           CMP EAX,0x406f60
00404123  7715                 JA 0x0040413a
00404125  2d006d4000           SUB EAX,0x406d00
0040412a  c1f805               SAR EAX,0x5
0040412d  83c01c               ADD EAX,0x1c
00404130  50                   PUSH EAX
00404131  e84affffff           CALL 0x00404080
00404136  8be5                 MOV ESP,EBP
00404138  5d                   POP EBP
00404139  c3                   RET
0040413a  83c020               ADD EAX,0x20
0040413d  50                   PUSH EAX
0040413e  ff15b0924000         CALL dword ptr [0x004092b0]
00404144  5d                   POP EBP
00404145  c3                   RET
compiler_data_00404146:
00404146  db[10] 

; ==== FUNCTION FUN_00404150 entry=00404150 sig=undefined __cdecl FUN_00404150(int param_1, int param_2)
00404150  55                   PUSH EBP
00404151  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404155  8bec                 MOV EBP,ESP
00404157  83f814               CMP EAX,0x14
0040415a  7d0d                 JGE 0x00404169
0040415c  83c01c               ADD EAX,0x1c
0040415f  50                   PUSH EAX
00404160  e81bffffff           CALL 0x00404080
00404165  8be5                 MOV ESP,EBP
00404167  5d                   POP EBP
00404168  c3                   RET
00404169  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040416c  83c020               ADD EAX,0x20
0040416f  50                   PUSH EAX
00404170  ff15b0924000         CALL dword ptr [0x004092b0]
00404176  5d                   POP EBP
00404177  c3                   RET
compiler_data_00404178:
00404178  db[8] 

; ==== FUNCTION FID_conflict:__lock_file entry=00404180 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
00404180  55                   PUSH EBP
00404181  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404185  8bec                 MOV EBP,ESP
00404187  3d006d4000           CMP EAX,0x406d00
0040418c  721c                 JC 0x004041aa
0040418e  3d606f4000           CMP EAX,0x406f60
00404193  7715                 JA 0x004041aa
00404195  2d006d4000           SUB EAX,0x406d00
0040419a  c1f805               SAR EAX,0x5
0040419d  83c01c               ADD EAX,0x1c
004041a0  50                   PUSH EAX
004041a1  e84affffff           CALL 0x004040f0
004041a6  8be5                 MOV ESP,EBP
004041a8  5d                   POP EBP
004041a9  c3                   RET
004041aa  83c020               ADD EAX,0x20
004041ad  50                   PUSH EAX
004041ae  ff15a0924000         CALL dword ptr [0x004092a0]
004041b4  5d                   POP EBP
004041b5  c3                   RET
compiler_data_004041b6:
004041b6  db[10] 

; ==== FUNCTION FUN_004041c0 entry=004041c0 sig=undefined __cdecl FUN_004041c0(int param_1, int param_2)
004041c0  55                   PUSH EBP
004041c1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004041c5  8bec                 MOV EBP,ESP
004041c7  83f814               CMP EAX,0x14
004041ca  7d0d                 JGE 0x004041d9
004041cc  83c01c               ADD EAX,0x1c
004041cf  50                   PUSH EAX
004041d0  e81bffffff           CALL 0x004040f0
004041d5  8be5                 MOV ESP,EBP
004041d7  5d                   POP EBP
004041d8  c3                   RET
004041d9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004041dc  83c020               ADD EAX,0x20
004041df  50                   PUSH EAX
004041e0  ff15a0924000         CALL dword ptr [0x004092a0]
004041e6  5d                   POP EBP
004041e7  c3                   RET
compiler_data_004041e8:
004041e8  db[8] 

; ==== FUNCTION FUN_004041f0 entry=004041f0 sig=undefined __cdecl FUN_004041f0(LPVOID param_1)
004041f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004041f4  85c0                 TEST EAX,EAX
004041f6  740f                 JZ 0x00404207
004041f8  50                   PUSH EAX
004041f9  6a00                 PUSH 0x0
004041fb  a1d0824000           MOV EAX,[0x004082d0]
00404200  50                   PUSH EAX
00404201  ff15a4924000         CALL dword ptr [0x004092a4]
00404207  c3                   RET
compiler_data_00404208:
00404208  db[8] 

; ==== FUNCTION FUN_00404210 entry=00404210 sig=undefined __cdecl FUN_00404210(SIZE_T param_1)
00404210  a1846f4000           MOV EAX,[0x00406f84]
00404215  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404219  50                   PUSH EAX
0040421a  51                   PUSH ECX
0040421b  e810000000           CALL 0x00404230
00404220  83c408               ADD ESP,0x8
00404223  c3                   RET
compiler_data_00404224:
00404224  db[12] 

; ==== FUNCTION FUN_00404230 entry=00404230 sig=int __cdecl FUN_00404230(SIZE_T param_1, int param_2)
00404230  56                   PUSH ESI
00404231  57                   PUSH EDI
00404232  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00404236  83ffe0               CMP EDI,-0x20
00404239  7605                 JBE 0x00404240
0040423b  33c0                 XOR EAX,EAX
0040423d  5f                   POP EDI
0040423e  5e                   POP ESI
0040423f  c3                   RET
00404240  85ff                 TEST EDI,EDI
00404242  7505                 JNZ 0x00404249
00404244  bf01000000           MOV EDI,0x1
00404249  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0040424d  57                   PUSH EDI
0040424e  e81d000000           CALL 0x00404270
00404253  83c404               ADD ESP,0x4
00404256  85c0                 TEST EAX,EAX
00404258  7513                 JNZ 0x0040426d
0040425a  85f6                 TEST ESI,ESI
0040425c  740f                 JZ 0x0040426d
0040425e  57                   PUSH EDI
0040425f  e84c020000           CALL 0x004044b0
00404264  83c404               ADD ESP,0x4
00404267  85c0                 TEST EAX,EAX
00404269  75e2                 JNZ 0x0040424d
0040426b  33c0                 XOR EAX,EAX
0040426d  5f                   POP EDI
0040426e  5e                   POP ESI
0040426f  c3                   RET

; ==== FUNCTION FUN_00404270 entry=00404270 sig=undefined __cdecl FUN_00404270(SIZE_T param_1)
00404270  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404274  8b0dd0824000         MOV ECX,dword ptr [0x004082d0]
0040427a  50                   PUSH EAX
0040427b  6a00                 PUSH 0x0
0040427d  51                   PUSH ECX
0040427e  ff1598924000         CALL dword ptr [0x00409298]
00404284  c3                   RET
compiler_data_00404285:
00404285  db[11] 

; ==== FUNCTION FUN_00404290 entry=00404290 sig=LPVOID __cdecl FUN_00404290(int param_1, int param_2)
00404290  56                   PUSH ESI
00404291  57                   PUSH EDI
00404292  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404296  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
0040429b  85ff                 TEST EDI,EDI
0040429d  7505                 JNZ 0x004042a4
0040429f  bf01000000           MOV EDI,0x1
004042a4  8b3598924000         MOV ESI,dword ptr [0x00409298]
004042aa  a1d0824000           MOV EAX,[0x004082d0]
004042af  83ffe0               CMP EDI,-0x20
004042b2  7604                 JBE 0x004042b8
004042b4  33c0                 XOR EAX,EAX
004042b6  eb06                 JMP 0x004042be
004042b8  57                   PUSH EDI
004042b9  6a08                 PUSH 0x8
004042bb  50                   PUSH EAX
004042bc  ffd6                 CALL ESI
004042be  85c0                 TEST EAX,EAX
004042c0  751d                 JNZ 0x004042df
004042c2  833d846f400000       CMP dword ptr [0x00406f84],0x0
004042c9  7414                 JZ 0x004042df
004042cb  57                   PUSH EDI
004042cc  e8df010000           CALL 0x004044b0
004042d1  83c404               ADD ESP,0x4
004042d4  85c0                 TEST EAX,EAX
004042d6  a1d0824000           MOV EAX,[0x004082d0]
004042db  75d2                 JNZ 0x004042af
004042dd  33c0                 XOR EAX,EAX
004042df  5f                   POP EDI
004042e0  5e                   POP ESI
004042e1  c3                   RET
compiler_data_004042e2:
004042e2  db[14] 

; ==== FUNCTION ___crtMessageBoxA entry=004042f0 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
004042f0  53                   PUSH EBX
004042f1  56                   PUSH ESI
004042f2  57                   PUSH EDI
004042f3  33f6                 XOR ESI,ESI
004042f5  3935b46c4000         CMP dword ptr [0x00406cb4],ESI
004042fb  7542                 JNZ 0x0040433f
004042fd  68f06c4000           PUSH 0x406cf0
00404302  ff1570924000         CALL dword ptr [0x00409270]
00404308  8bf8                 MOV EDI,EAX
0040430a  85ff                 TEST EDI,EDI
0040430c  746e                 JZ 0x0040437c
0040430e  68e46c4000           PUSH 0x406ce4
00404313  8b1d74924000         MOV EBX,dword ptr [0x00409274]
00404319  57                   PUSH EDI
0040431a  ffd3                 CALL EBX
0040431c  a3b46c4000           MOV [0x00406cb4],EAX
00404321  85c0                 TEST EAX,EAX
00404323  7457                 JZ 0x0040437c
00404325  68d46c4000           PUSH 0x406cd4
0040432a  57                   PUSH EDI
0040432b  ffd3                 CALL EBX
0040432d  68c06c4000           PUSH 0x406cc0
00404332  a3b86c4000           MOV [0x00406cb8],EAX
00404337  57                   PUSH EDI
00404338  ffd3                 CALL EBX
0040433a  a3bc6c4000           MOV [0x00406cbc],EAX
0040433f  a1b86c4000           MOV EAX,[0x00406cb8]
00404344  85c0                 TEST EAX,EAX
00404346  7404                 JZ 0x0040434c
00404348  ffd0                 CALL EAX
0040434a  8bf0                 MOV ESI,EAX
0040434c  85f6                 TEST ESI,ESI
0040434e  7412                 JZ 0x00404362
00404350  833dbc6c400000       CMP dword ptr [0x00406cbc],0x0
00404357  7409                 JZ 0x00404362
00404359  56                   PUSH ESI
0040435a  ff15bc6c4000         CALL dword ptr [0x00406cbc]
00404360  8bf0                 MOV ESI,EAX
00404362  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404366  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040436a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040436e  50                   PUSH EAX
0040436f  51                   PUSH ECX
00404370  52                   PUSH EDX
00404371  56                   PUSH ESI
00404372  ff15b46c4000         CALL dword ptr [0x00406cb4]
00404378  5f                   POP EDI
00404379  5e                   POP ESI
0040437a  5b                   POP EBX
0040437b  c3                   RET
0040437c  33c0                 XOR EAX,EAX
0040437e  5f                   POP EDI
0040437f  5e                   POP ESI
00404380  5b                   POP EBX
00404381  c3                   RET
compiler_data_00404382:
00404382  db[14] 

; ==== FUNCTION FUN_00404390 entry=00404390 sig=char * __cdecl FUN_00404390(char * param_1, char * param_2, int param_3)
00404390  55                   PUSH EBP
00404391  8bec                 MOV EBP,ESP
00404393  57                   PUSH EDI
00404394  56                   PUSH ESI
00404395  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00404398  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040439b  8bd7                 MOV EDX,EDI
0040439d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
004043a0  e30c                 JECXZ 0x004043ae
004043a2  ac                   LODSB ESI
004043a3  0ac0                 OR AL,AL
004043a5  7403                 JZ 0x004043aa
004043a7  aa                   STOSB ES:EDI
004043a8  e2f8                 LOOP 0x004043a2
004043aa  32c0                 XOR AL,AL
004043ac  f3aa                 STOSB.REP ES:EDI
004043ae  8bc2                 MOV EAX,EDX
004043b0  5e                   POP ESI
004043b1  5f                   POP EDI
004043b2  c9                   LEAVE
004043b3  c3                   RET
compiler_data_004043b4:
004043b4  db[12] 

; ==== FUNCTION FUN_004043c0 entry=004043c0 sig=undefined __stdcall FUN_004043c0(void)
004043c0  833dbc72400000       CMP dword ptr [0x004072bc],0x0
004043c7  56                   PUSH ESI
004043c8  750c                 JNZ 0x004043d6
004043ca  c705bc72400000020000 MOV dword ptr [0x004072bc],0x200
004043d4  eb13                 JMP 0x004043e9
004043d6  833dbc72400014       CMP dword ptr [0x004072bc],0x14
004043dd  7d0a                 JGE 0x004043e9
004043df  c705bc72400014000000 MOV dword ptr [0x004072bc],0x14
004043e9  6a04                 PUSH 0x4
004043eb  a1bc724000           MOV EAX,[0x004072bc]
004043f0  50                   PUSH EAX
004043f1  e89afeffff           CALL 0x00404290
004043f6  83c408               ADD ESP,0x8
004043f9  a3c0724000           MOV [0x004072c0],EAX
004043fe  85c0                 TEST EAX,EAX
00404400  7529                 JNZ 0x0040442b
00404402  c705bc72400014000000 MOV dword ptr [0x004072bc],0x14
0040440c  6a04                 PUSH 0x4
0040440e  6a14                 PUSH 0x14
00404410  e87bfeffff           CALL 0x00404290
00404415  83c408               ADD ESP,0x8
00404418  a3c0724000           MOV [0x004072c0],EAX
0040441d  85c0                 TEST EAX,EAX
0040441f  750a                 JNZ 0x0040442b
00404421  6a1a                 PUSH 0x1a
00404423  e828e9ffff           CALL 0x00402d50
00404428  83c404               ADD ESP,0x4
0040442b  b9006d4000           MOV ECX,0x406d00
00404430  33c0                 XOR EAX,EAX
00404432  8b15c0724000         MOV EDX,dword ptr [0x004072c0]
00404438  83c004               ADD EAX,0x4
0040443b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
0040443f  83c120               ADD ECX,0x20
00404442  83f850               CMP EAX,0x50
00404445  7ceb                 JL 0x00404432
00404447  33d2                 XOR EDX,EDX
00404449  be106d4000           MOV ESI,0x406d10
0040444e  8bc2                 MOV EAX,EDX
00404450  8bca                 MOV ECX,EDX
00404452  83e0e7               AND EAX,0xffffffe7
00404455  83e11f               AND ECX,0x1f
00404458  c1f803               SAR EAX,0x3
0040445b  c1e102               SHL ECX,0x2
0040445e  8b80e0824000         MOV EAX,dword ptr [EAX + 0x4082e0]
00404464  8d0cc9               LEA ECX,[ECX + ECX*0x8]
00404467  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
0040446a  83f8ff               CMP EAX,-0x1
0040446d  7404                 JZ 0x00404473
0040446f  85c0                 TEST EAX,EAX
00404471  7506                 JNZ 0x00404479
00404473  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00404479  83c620               ADD ESI,0x20
0040447c  42                   INC EDX
0040447d  81fe706d4000         CMP ESI,0x406d70
00404483  72c9                 JC 0x0040444e
00404485  5e                   POP ESI
00404486  c3                   RET

; ==== FUNCTION __break entry=00404487 sig=noreturn undefined __stdcall __break(void)
00404487  cc                   INT3

; ==== FUNCTION __break entry=00404488 sig=noreturn undefined __stdcall __break(void)
00404488  cc                   INT3

; ==== FUNCTION __break entry=00404489 sig=noreturn undefined __stdcall __break(void)
00404489  cc                   INT3

; ==== FUNCTION __break entry=0040448a sig=noreturn undefined __stdcall __break(void)
0040448a  cc                   INT3

; ==== FUNCTION __break entry=0040448b sig=noreturn undefined __stdcall __break(void)
0040448b  cc                   INT3

; ==== FUNCTION __break entry=0040448c sig=noreturn undefined __stdcall __break(void)
0040448c  cc                   INT3

; ==== FUNCTION __break entry=0040448d sig=noreturn undefined __stdcall __break(void)
0040448d  cc                   INT3

; ==== FUNCTION __break entry=0040448e sig=noreturn undefined __stdcall __break(void)
0040448e  cc                   INT3

; ==== FUNCTION __break entry=0040448f sig=noreturn undefined __stdcall __break(void)
0040448f  cc                   INT3

; ==== FUNCTION FUN_00404490 entry=00404490 sig=undefined __stdcall FUN_00404490(void)
00404490  e8ab010000           CALL 0x00404640
00404495  803d8863400000       CMP byte ptr [0x00406388],0x0
0040449c  7405                 JZ 0x004044a3
0040449e  e94d000000           JMP 0x004044f0
004044a3  c3                   RET

; ==== FUNCTION __break entry=004044a4 sig=noreturn undefined __stdcall __break(void)
004044a4  cc                   INT3

; ==== FUNCTION __break entry=004044a5 sig=noreturn undefined __stdcall __break(void)
004044a5  cc                   INT3

; ==== FUNCTION __break entry=004044a6 sig=noreturn undefined __stdcall __break(void)
004044a6  cc                   INT3

; ==== FUNCTION __break entry=004044a7 sig=noreturn undefined __stdcall __break(void)
004044a7  cc                   INT3

; ==== FUNCTION __break entry=004044a8 sig=noreturn undefined __stdcall __break(void)
004044a8  cc                   INT3

; ==== FUNCTION __break entry=004044a9 sig=noreturn undefined __stdcall __break(void)
004044a9  cc                   INT3

; ==== FUNCTION __break entry=004044aa sig=noreturn undefined __stdcall __break(void)
004044aa  cc                   INT3

; ==== FUNCTION __break entry=004044ab sig=noreturn undefined __stdcall __break(void)
004044ab  cc                   INT3

; ==== FUNCTION __break entry=004044ac sig=noreturn undefined __stdcall __break(void)
004044ac  cc                   INT3

; ==== FUNCTION __break entry=004044ad sig=noreturn undefined __stdcall __break(void)
004044ad  cc                   INT3

; ==== FUNCTION __break entry=004044ae sig=noreturn undefined __stdcall __break(void)
004044ae  cc                   INT3

; ==== FUNCTION __break entry=004044af sig=noreturn undefined __stdcall __break(void)
004044af  cc                   INT3

; ==== FUNCTION __callnewh entry=004044b0 sig=int __cdecl __callnewh(size_t _Size)
004044b0  6a09                 PUSH 0x9
004044b2  e8c9fbffff           CALL 0x00404080
004044b7  83c404               ADD ESP,0x4
004044ba  a1b8724000           MOV EAX,[0x004072b8]
004044bf  85c0                 TEST EAX,EAX
004044c1  741e                 JZ 0x004044e1
004044c3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004044c7  51                   PUSH ECX
004044c8  ffd0                 CALL EAX
004044ca  83c404               ADD ESP,0x4
004044cd  85c0                 TEST EAX,EAX
004044cf  7410                 JZ 0x004044e1
004044d1  6a09                 PUSH 0x9
004044d3  e818fcffff           CALL 0x004040f0
004044d8  83c404               ADD ESP,0x4
004044db  b801000000           MOV EAX,0x1
004044e0  c3                   RET
004044e1  6a09                 PUSH 0x9
004044e3  e808fcffff           CALL 0x004040f0
004044e8  83c404               ADD ESP,0x4
004044eb  33c0                 XOR EAX,EAX
004044ed  c3                   RET
compiler_data_004044ee:
004044ee  db[2] 

; ==== FUNCTION FUN_004044f0 entry=004044f0 sig=int __stdcall FUN_004044f0(void)
004044f0  53                   PUSH EBX
004044f1  56                   PUSH ESI
004044f2  57                   PUSH EDI
004044f3  33f6                 XOR ESI,ESI
004044f5  55                   PUSH EBP
004044f6  bf03000000           MOV EDI,0x3
004044fb  6a02                 PUSH 0x2
004044fd  e87efbffff           CALL 0x00404080
00404502  83c404               ADD ESP,0x4
00404505  393dbc724000         CMP dword ptr [0x004072bc],EDI
0040450b  7e6a                 JLE 0x00404577
0040450d  bd0c000000           MOV EBP,0xc
00404512  8b1dd0924000         MOV EBX,dword ptr [0x004092d0]
00404518  a1c0724000           MOV EAX,[0x004072c0]
0040451d  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
00404520  85c0                 TEST EAX,EAX
00404522  7447                 JZ 0x0040456b
00404524  f6400c83             TEST byte ptr [EAX + 0xc],0x83
00404528  740f                 JZ 0x00404539
0040452a  50                   PUSH EAX
0040452b  e8e0010000           CALL 0x00404710
00404530  83c404               ADD ESP,0x4
00404533  83f8ff               CMP EAX,-0x1
00404536  7401                 JZ 0x00404539
00404538  46                   INC ESI
00404539  83fd50               CMP EBP,0x50
0040453c  7c2d                 JL 0x0040456b
0040453e  a1c0724000           MOV EAX,[0x004072c0]
00404543  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
00404546  83c020               ADD EAX,0x20
00404549  50                   PUSH EAX
0040454a  ffd3                 CALL EBX
0040454c  8b0dc0724000         MOV ECX,dword ptr [0x004072c0]
00404552  8b1429               MOV EDX,dword ptr [ECX + EBP*0x1]
00404555  52                   PUSH EDX
00404556  e895fcffff           CALL 0x004041f0
0040455b  83c404               ADD ESP,0x4
0040455e  8b0dc0724000         MOV ECX,dword ptr [0x004072c0]
00404564  c7042900000000       MOV dword ptr [ECX + EBP*0x1],0x0
0040456b  83c504               ADD EBP,0x4
0040456e  47                   INC EDI
0040456f  3b3dbc724000         CMP EDI,dword ptr [0x004072bc]
00404575  7ca1                 JL 0x00404518
00404577  6a02                 PUSH 0x2
00404579  e872fbffff           CALL 0x004040f0
0040457e  83c404               ADD ESP,0x4
00404581  8bc6                 MOV EAX,ESI
00404583  5d                   POP EBP
00404584  5f                   POP EDI
00404585  5e                   POP ESI
00404586  5b                   POP EBX
00404587  c3                   RET
compiler_data_00404588:
00404588  db[8] 

; ==== FUNCTION __fflush_lk entry=00404590 sig=int __cdecl __fflush_lk(FILE * param_1)
00404590  56                   PUSH ESI
00404591  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404595  56                   PUSH ESI
00404596  e835000000           CALL 0x004045d0
0040459b  83c404               ADD ESP,0x4
0040459e  85c0                 TEST EAX,EAX
004045a0  7407                 JZ 0x004045a9
004045a2  b8ffffffff           MOV EAX,0xffffffff
004045a7  5e                   POP ESI
004045a8  c3                   RET
004045a9  f6460d40             TEST byte ptr [ESI + 0xd],0x40
004045ad  7419                 JZ 0x004045c8
004045af  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004045b2  50                   PUSH EAX
004045b3  e8f8010000           CALL 0x004047b0
004045b8  83c404               ADD ESP,0x4
004045bb  83f801               CMP EAX,0x1
004045be  b800000000           MOV EAX,0x0
004045c3  5e                   POP ESI
004045c4  83d0ff               ADC EAX,-0x1
004045c7  c3                   RET
004045c8  33c0                 XOR EAX,EAX
004045ca  5e                   POP ESI
004045cb  c3                   RET
compiler_data_004045cc:
004045cc  db[4] 

; ==== FUNCTION __flush entry=004045d0 sig=int __cdecl __flush(FILE * _File)
004045d0  53                   PUSH EBX
004045d1  56                   PUSH ESI
004045d2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004045d6  57                   PUSH EDI
004045d7  33ff                 XOR EDI,EDI
004045d9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004045dc  8bc8                 MOV ECX,EAX
004045de  80e103               AND CL,0x3
004045e1  80f902               CMP CL,0x2
004045e4  753c                 JNZ 0x00404622
004045e6  a908010000           TEST EAX,0x108
004045eb  7435                 JZ 0x00404622
004045ed  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004045f0  8b1e                 MOV EBX,dword ptr [ESI]
004045f2  2bd8                 SUB EBX,EAX
004045f4  85db                 TEST EBX,EBX
004045f6  7e2a                 JLE 0x00404622
004045f8  53                   PUSH EBX
004045f9  50                   PUSH EAX
004045fa  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004045fd  50                   PUSH EAX
004045fe  e85d020000           CALL 0x00404860
00404603  83c40c               ADD ESP,0xc
00404606  3bc3                 CMP EAX,EBX
00404608  750f                 JNZ 0x00404619
0040460a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040460d  a880                 TEST AL,0x80
0040460f  7411                 JZ 0x00404622
00404611  83e0fd               AND EAX,0xfffffffd
00404614  89460c               MOV dword ptr [ESI + 0xc],EAX
00404617  eb09                 JMP 0x00404622
00404619  834e0c20             OR dword ptr [ESI + 0xc],0x20
0040461d  bfffffffff           MOV EDI,0xffffffff
00404622  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00404625  8906                 MOV dword ptr [ESI],EAX
00404627  8bc7                 MOV EAX,EDI
00404629  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00404630  5f                   POP EDI
00404631  5e                   POP ESI
00404632  5b                   POP EBX
00404633  c3                   RET
compiler_data_00404634:
00404634  db[12] 

; ==== FUNCTION FUN_00404640 entry=00404640 sig=undefined __stdcall FUN_00404640(void)
00404640  6a01                 PUSH 0x1

; ==== FUNCTION FUN_00404642 entry=00404642 sig=undefined __stdcall FUN_00404642(void)
00404642  e809000000           CALL 0x00404650
00404647  83c404               ADD ESP,0x4
0040464a  c3                   RET

; ==== FUNCTION __break entry=0040464b sig=noreturn undefined __stdcall __break(void)
0040464b  cc                   INT3

; ==== FUNCTION __break entry=0040464c sig=noreturn undefined __stdcall __break(void)
0040464c  cc                   INT3

; ==== FUNCTION __break entry=0040464d sig=noreturn undefined __stdcall __break(void)
0040464d  cc                   INT3

; ==== FUNCTION __break entry=0040464e sig=noreturn undefined __stdcall __break(void)
0040464e  cc                   INT3

; ==== FUNCTION __break entry=0040464f sig=noreturn undefined __stdcall __break(void)
0040464f  cc                   INT3

; ==== FUNCTION FUN_00404650 entry=00404650 sig=int __cdecl FUN_00404650(int param_1)
00404650  83ec04               SUB ESP,0x4
00404653  53                   PUSH EBX
00404654  56                   PUSH ESI
00404655  57                   PUSH EDI
00404656  55                   PUSH EBP
00404657  33ff                 XOR EDI,EDI
00404659  6a02                 PUSH 0x2
0040465b  33f6                 XOR ESI,ESI
0040465d  33db                 XOR EBX,EBX
0040465f  897c2414             MOV dword ptr [ESP + 0x14],EDI
00404663  e818faffff           CALL 0x00404080
00404668  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
0040466c  83c404               ADD ESP,0x4
0040466f  a1c0724000           MOV EAX,[0x004072c0]
00404674  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
00404677  85c0                 TEST EAX,EAX
00404679  7465                 JZ 0x004046e0
0040467b  f6400c83             TEST byte ptr [EAX + 0xc],0x83
0040467f  745f                 JZ 0x004046e0
00404681  50                   PUSH EAX
00404682  56                   PUSH ESI
00404683  e8c8faffff           CALL 0x00404150
00404688  83c408               ADD ESP,0x8
0040468b  a1c0724000           MOV EAX,[0x004072c0]
00404690  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
00404693  8b410c               MOV EAX,dword ptr [ECX + 0xc]
00404696  a883                 TEST AL,0x83
00404698  7434                 JZ 0x004046ce
0040469a  83fd01               CMP EBP,0x1
0040469d  7511                 JNZ 0x004046b0
0040469f  51                   PUSH ECX
004046a0  e8ebfeffff           CALL 0x00404590
004046a5  83c404               ADD ESP,0x4
004046a8  83f8ff               CMP EAX,-0x1
004046ab  7421                 JZ 0x004046ce
004046ad  47                   INC EDI
004046ae  eb1e                 JMP 0x004046ce
004046b0  85ed                 TEST EBP,EBP
004046b2  751a                 JNZ 0x004046ce
004046b4  a802                 TEST AL,0x2
004046b6  7416                 JZ 0x004046ce
004046b8  51                   PUSH ECX
004046b9  e8d2feffff           CALL 0x00404590
004046be  83c404               ADD ESP,0x4
004046c1  83f8ff               CMP EAX,-0x1
004046c4  7508                 JNZ 0x004046ce
004046c6  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
004046ce  a1c0724000           MOV EAX,[0x004072c0]
004046d3  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
004046d6  51                   PUSH ECX
004046d7  56                   PUSH ESI
004046d8  e8e3faffff           CALL 0x004041c0
004046dd  83c408               ADD ESP,0x8
004046e0  83c304               ADD EBX,0x4
004046e3  46                   INC ESI
004046e4  81fb00080000         CMP EBX,0x800
004046ea  7c83                 JL 0x0040466f
004046ec  6a02                 PUSH 0x2
004046ee  e8fdf9ffff           CALL 0x004040f0
004046f3  83c404               ADD ESP,0x4
004046f6  8bc7                 MOV EAX,EDI
004046f8  83fd01               CMP EBP,0x1
004046fb  7404                 JZ 0x00404701
004046fd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404701  5d                   POP EBP
00404702  5f                   POP EDI
00404703  5e                   POP ESI
00404704  5b                   POP EBX
00404705  83c404               ADD ESP,0x4
00404708  c3                   RET
compiler_data_00404709:
00404709  db[7] 

; ==== FUNCTION _fclose entry=00404710 sig=int __cdecl _fclose(FILE * _File)
00404710  56                   PUSH ESI
00404711  57                   PUSH EDI
00404712  bfffffffff           MOV EDI,0xffffffff
00404717  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040471b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
0040471f  740c                 JZ 0x0040472d
00404721  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00404728  8bc7                 MOV EAX,EDI
0040472a  5f                   POP EDI
0040472b  5e                   POP ESI
0040472c  c3                   RET
0040472d  56                   PUSH ESI
0040472e  e8ddf9ffff           CALL 0x00404110
00404733  83c404               ADD ESP,0x4
00404736  56                   PUSH ESI
00404737  e814000000           CALL 0x00404750
0040473c  83c404               ADD ESP,0x4
0040473f  8bf8                 MOV EDI,EAX
00404741  56                   PUSH ESI
00404742  e839faffff           CALL 0x00404180
00404747  83c404               ADD ESP,0x4
0040474a  8bc7                 MOV EAX,EDI
0040474c  5f                   POP EDI
0040474d  5e                   POP ESI
0040474e  c3                   RET
compiler_data_0040474f:
0040474f  db[1] 

; ==== FUNCTION __fclose_lk entry=00404750 sig=int __cdecl __fclose_lk(FILE * param_1)
00404750  56                   PUSH ESI
00404751  57                   PUSH EDI
00404752  bfffffffff           MOV EDI,0xffffffff
00404757  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040475b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
0040475f  7442                 JZ 0x004047a3
00404761  56                   PUSH ESI
00404762  e869feffff           CALL 0x004045d0
00404767  83c404               ADD ESP,0x4
0040476a  8bf8                 MOV EDI,EAX
0040476c  56                   PUSH ESI
0040476d  e8ae040000           CALL 0x00404c20
00404772  83c404               ADD ESP,0x4
00404775  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00404778  50                   PUSH EAX
00404779  e8a2030000           CALL 0x00404b20
0040477e  83c404               ADD ESP,0x4
00404781  85c0                 TEST EAX,EAX
00404783  7d07                 JGE 0x0040478c
00404785  bfffffffff           MOV EDI,0xffffffff
0040478a  eb17                 JMP 0x004047a3
0040478c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0040478f  85c0                 TEST EAX,EAX
00404791  7410                 JZ 0x004047a3
00404793  50                   PUSH EAX
00404794  e857faffff           CALL 0x004041f0
00404799  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
004047a0  83c404               ADD ESP,0x4
004047a3  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
004047aa  8bc7                 MOV EAX,EDI
004047ac  5f                   POP EDI
004047ad  5e                   POP ESI
004047ae  c3                   RET
compiler_data_004047af:
004047af  db[1] 

; ==== FUNCTION FUN_004047b0 entry=004047b0 sig=undefined4 __cdecl FUN_004047b0(uint param_1)
004047b0  53                   PUSH EBX
004047b1  56                   PUSH ESI
004047b2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004047b6  57                   PUSH EDI
004047b7  3935d4824000         CMP dword ptr [0x004082d4],ESI
004047bd  767f                 JBE 0x0040483e
004047bf  8bc6                 MOV EAX,ESI
004047c1  83e0e7               AND EAX,0xffffffe7
004047c4  c1f803               SAR EAX,0x3
004047c7  8d98e0824000         LEA EBX,[EAX + 0x4082e0]
004047cd  8bc6                 MOV EAX,ESI
004047cf  83e01f               AND EAX,0x1f
004047d2  8b0b                 MOV ECX,dword ptr [EBX]
004047d4  c1e002               SHL EAX,0x2
004047d7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
004047da  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
004047df  745d                 JZ 0x0040483e
004047e1  56                   PUSH ESI
004047e2  e869050000           CALL 0x00404d50
004047e7  83c404               ADD ESP,0x4
004047ea  8b03                 MOV EAX,dword ptr [EBX]
004047ec  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
004047f1  742c                 JZ 0x0040481f
004047f3  56                   PUSH ESI
004047f4  bf00000000           MOV EDI,0x0
004047f9  e802050000           CALL 0x00404d00
004047fe  83c404               ADD ESP,0x4
00404801  50                   PUSH EAX
00404802  ff15ec924000         CALL dword ptr [0x004092ec]
00404808  85c0                 TEST EAX,EAX
0040480a  7508                 JNZ 0x00404814
0040480c  ff155c924000         CALL dword ptr [0x0040925c]
00404812  8bf8                 MOV EDI,EAX
00404814  85ff                 TEST EDI,EDI
00404816  7417                 JZ 0x0040482f
00404818  e8f3e5ffff           CALL 0x00402e10
0040481d  8938                 MOV dword ptr [EAX],EDI
0040481f  bfffffffff           MOV EDI,0xffffffff
00404824  e8d7e5ffff           CALL 0x00402e00
00404829  c70009000000         MOV dword ptr [EAX],0x9
0040482f  56                   PUSH ESI
00404830  e88b050000           CALL 0x00404dc0
00404835  83c404               ADD ESP,0x4
00404838  8bc7                 MOV EAX,EDI
0040483a  5f                   POP EDI
0040483b  5e                   POP ESI
0040483c  5b                   POP EBX
0040483d  c3                   RET
0040483e  e8bde5ffff           CALL 0x00402e00
00404843  5f                   POP EDI
00404844  c70009000000         MOV dword ptr [EAX],0x9
0040484a  b8ffffffff           MOV EAX,0xffffffff
0040484f  5e                   POP ESI
00404850  5b                   POP EBX
00404851  c3                   RET
compiler_data_00404852:
00404852  db[14] 

; ==== FUNCTION __write entry=00404860 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
00404860  56                   PUSH ESI
00404861  57                   PUSH EDI
00404862  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00404866  3935d4824000         CMP dword ptr [0x004082d4],ESI
0040486c  764c                 JBE 0x004048ba
0040486e  8bc6                 MOV EAX,ESI
00404870  8bce                 MOV ECX,ESI
00404872  83e0e7               AND EAX,0xffffffe7
00404875  83e11f               AND ECX,0x1f
00404878  c1f803               SAR EAX,0x3
0040487b  c1e102               SHL ECX,0x2
0040487e  8b90e0824000         MOV EDX,dword ptr [EAX + 0x4082e0]
00404884  8d04c9               LEA EAX,[ECX + ECX*0x8]
00404887  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
0040488c  742c                 JZ 0x004048ba
0040488e  56                   PUSH ESI
0040488f  e8bc040000           CALL 0x00404d50
00404894  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404898  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040489c  83c404               ADD ESP,0x4
0040489f  50                   PUSH EAX
004048a0  51                   PUSH ECX
004048a1  56                   PUSH ESI
004048a2  e839000000           CALL 0x004048e0
004048a7  83c40c               ADD ESP,0xc
004048aa  8bf8                 MOV EDI,EAX
004048ac  56                   PUSH ESI
004048ad  e80e050000           CALL 0x00404dc0
004048b2  83c404               ADD ESP,0x4
004048b5  8bc7                 MOV EAX,EDI
004048b7  5f                   POP EDI
004048b8  5e                   POP ESI
004048b9  c3                   RET
004048ba  e841e5ffff           CALL 0x00402e00
004048bf  c70009000000         MOV dword ptr [EAX],0x9
004048c5  e846e5ffff           CALL 0x00402e10
004048ca  5f                   POP EDI
004048cb  c70000000000         MOV dword ptr [EAX],0x0
004048d1  b8ffffffff           MOV EAX,0xffffffff
004048d6  5e                   POP ESI
004048d7  c3                   RET
compiler_data_004048d8:
004048d8  db[8] 

; ==== FUNCTION __write_lk entry=004048e0 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
004048e0  81ec18040000         SUB ESP,0x418
004048e6  53                   PUSH EBX
004048e7  56                   PUSH ESI
004048e8  57                   PUSH EDI
004048e9  55                   PUSH EBP
004048ea  33ff                 XOR EDI,EDI
004048ec  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
004048f3  897c2420             MOV dword ptr [ESP + 0x20],EDI
004048f7  3bef                 CMP EBP,EDI
004048f9  750d                 JNZ 0x00404908
004048fb  33c0                 XOR EAX,EAX
004048fd  5d                   POP EBP
004048fe  5f                   POP EDI
004048ff  5e                   POP ESI
00404900  5b                   POP EBX
00404901  81c418040000         ADD ESP,0x418
00404907  c3                   RET
00404908  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
0040490f  8bc2                 MOV EAX,EDX
00404911  83e0e7               AND EAX,0xffffffe7
00404914  c1f803               SAR EAX,0x3
00404917  05e0824000           ADD EAX,0x4082e0
0040491c  89442418             MOV dword ptr [ESP + 0x18],EAX
00404920  8bc2                 MOV EAX,EDX
00404922  83e01f               AND EAX,0x1f
00404925  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00404929  c1e002               SHL EAX,0x2
0040492c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
0040492f  8b03                 MOV EAX,dword ptr [EBX]
00404931  894c241c             MOV dword ptr [ESP + 0x1c],ECX
00404935  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
0040493a  740d                 JZ 0x00404949
0040493c  6a02                 PUSH 0x2
0040493e  6a00                 PUSH 0x0
00404940  52                   PUSH EDX
00404941  e8aa040000           CALL 0x00404df0
00404946  83c40c               ADD ESP,0xc
00404949  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040494d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404951  0308                 ADD ECX,dword ptr [EAX]
00404953  f6410480             TEST byte ptr [ECX + 0x4],0x80
00404957  0f8488000000         JZ 0x004049e5
0040495d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00404965  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
0040496c  8bc3                 MOV EAX,EBX
0040496e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
00404975  3bc5                 CMP EAX,EBP
00404977  0f83a1000000         JNC 0x00404a1e
0040497d  8d742424             LEA ESI,[ESP + 0x24]
00404981  8bc3                 MOV EAX,EBX
00404983  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
0040498a  3bc5                 CMP EAX,EBP
0040498c  731e                 JNC 0x004049ac
0040498e  8a03                 MOV AL,byte ptr [EBX]
00404990  43                   INC EBX
00404991  3c0a                 CMP AL,0xa
00404993  7505                 JNZ 0x0040499a
00404995  c6060d               MOV byte ptr [ESI],0xd
00404998  47                   INC EDI
00404999  46                   INC ESI
0040499a  8806                 MOV byte ptr [ESI],AL
0040499c  46                   INC ESI
0040499d  8bc6                 MOV EAX,ESI
0040499f  8d4c2424             LEA ECX,[ESP + 0x24]
004049a3  2bc1                 SUB EAX,ECX
004049a5  3d00040000           CMP EAX,0x400
004049aa  7cd5                 JL 0x00404981
004049ac  8d442424             LEA EAX,[ESP + 0x24]
004049b0  6a00                 PUSH 0x0
004049b2  2bf0                 SUB ESI,EAX
004049b4  8d4c2428             LEA ECX,[ESP + 0x28]
004049b8  8d442418             LEA EAX,[ESP + 0x18]
004049bc  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004049c0  50                   PUSH EAX
004049c1  56                   PUSH ESI
004049c2  51                   PUSH ECX
004049c3  8b02                 MOV EAX,dword ptr [EDX]
004049c5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
004049c9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
004049cc  52                   PUSH EDX
004049cd  ff15ac924000         CALL dword ptr [0x004092ac]
004049d3  85c0                 TEST EAX,EAX
004049d5  743d                 JZ 0x00404a14
004049d7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004049db  01442420             ADD dword ptr [ESP + 0x20],EAX
004049df  3bc6                 CMP EAX,ESI
004049e1  7d89                 JGE 0x0040496c
004049e3  eb39                 JMP 0x00404a1e
004049e5  8d442414             LEA EAX,[ESP + 0x14]
004049e9  6a00                 PUSH 0x0
004049eb  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
004049f2  50                   PUSH EAX
004049f3  55                   PUSH EBP
004049f4  8b09                 MOV ECX,dword ptr [ECX]
004049f6  52                   PUSH EDX
004049f7  51                   PUSH ECX
004049f8  ff15ac924000         CALL dword ptr [0x004092ac]
004049fe  85c0                 TEST EAX,EAX
00404a00  7412                 JZ 0x00404a14
00404a02  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00404a0a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404a0e  89442420             MOV dword ptr [ESP + 0x20],EAX
00404a12  eb0a                 JMP 0x00404a1e
00404a14  ff155c924000         CALL dword ptr [0x0040925c]
00404a1a  89442410             MOV dword ptr [ESP + 0x10],EAX
00404a1e  837c242000           CMP dword ptr [ESP + 0x20],0x0
00404a23  0f85a1000000         JNZ 0x00404aca
00404a29  837c241000           CMP dword ptr [ESP + 0x10],0x0
00404a2e  744a                 JZ 0x00404a7a
00404a30  837c241005           CMP dword ptr [ESP + 0x10],0x5
00404a35  7526                 JNZ 0x00404a5d
00404a37  e8c4e3ffff           CALL 0x00402e00
00404a3c  c70009000000         MOV dword ptr [EAX],0x9
00404a42  e8c9e3ffff           CALL 0x00402e10
00404a47  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404a4b  5d                   POP EBP
00404a4c  5f                   POP EDI
00404a4d  8908                 MOV dword ptr [EAX],ECX
00404a4f  b8ffffffff           MOV EAX,0xffffffff
00404a54  5e                   POP ESI
00404a55  5b                   POP EBX
00404a56  81c418040000         ADD ESP,0x418
00404a5c  c3                   RET
00404a5d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404a61  51                   PUSH ECX
00404a62  e819e3ffff           CALL 0x00402d80
00404a67  83c404               ADD ESP,0x4
00404a6a  b8ffffffff           MOV EAX,0xffffffff
00404a6f  5d                   POP EBP
00404a70  5f                   POP EDI
00404a71  5e                   POP ESI
00404a72  5b                   POP EBX
00404a73  81c418040000         ADD ESP,0x418
00404a79  c3                   RET
00404a7a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404a7e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404a82  8b10                 MOV EDX,dword ptr [EAX]
00404a84  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
00404a89  7419                 JZ 0x00404aa4
00404a8b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
00404a92  80381a               CMP byte ptr [EAX],0x1a
00404a95  750d                 JNZ 0x00404aa4
00404a97  33c0                 XOR EAX,EAX
00404a99  5d                   POP EBP
00404a9a  5f                   POP EDI
00404a9b  5e                   POP ESI
00404a9c  5b                   POP EBX
00404a9d  81c418040000         ADD ESP,0x418
00404aa3  c3                   RET
00404aa4  e857e3ffff           CALL 0x00402e00
00404aa9  c7001c000000         MOV dword ptr [EAX],0x1c
00404aaf  e85ce3ffff           CALL 0x00402e10
00404ab4  5d                   POP EBP
00404ab5  c70000000000         MOV dword ptr [EAX],0x0
00404abb  b8ffffffff           MOV EAX,0xffffffff
00404ac0  5f                   POP EDI
00404ac1  5e                   POP ESI
00404ac2  5b                   POP EBX
00404ac3  81c418040000         ADD ESP,0x418
00404ac9  c3                   RET
00404aca  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00404ace  5d                   POP EBP
00404acf  2bc7                 SUB EAX,EDI
00404ad1  5f                   POP EDI
00404ad2  5e                   POP ESI
00404ad3  5b                   POP EBX
00404ad4  81c418040000         ADD ESP,0x418
00404ada  c3                   RET
compiler_data_00404adb:
00404adb  db[5] 

; ==== FUNCTION FUN_00404ae0 entry=00404ae0 sig=char * __cdecl FUN_00404ae0(char * param_1, char * param_2, int param_3)
00404ae0  55                   PUSH EBP
00404ae1  8bec                 MOV EBP,ESP
00404ae3  57                   PUSH EDI
00404ae4  56                   PUSH ESI
00404ae5  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00404ae8  8bd7                 MOV EDX,EDI
00404aea  33c0                 XOR EAX,EAX
00404aec  83c9ff               OR ECX,0xffffffff
00404aef  f2ae                 SCASB.REPNE ES:EDI
00404af1  4f                   DEC EDI
00404af2  8bf7                 MOV ESI,EDI
00404af4  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00404af7  57                   PUSH EDI
00404af8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00404afb  f2ae                 SCASB.REPNE ES:EDI
00404afd  7501                 JNZ 0x00404b00
00404aff  41                   INC ECX
00404b00  2b4d10               SUB ECX,dword ptr [EBP + 0x10]
00404b03  f7d9                 NEG ECX
00404b05  8bfe                 MOV EDI,ESI
00404b07  5e                   POP ESI
00404b08  f3a4                 MOVSB.REP ES:EDI,ESI
00404b0a  aa                   STOSB ES:EDI
00404b0b  8bc2                 MOV EAX,EDX
00404b0d  5e                   POP ESI
00404b0e  5f                   POP EDI
00404b0f  c9                   LEAVE
00404b10  c3                   RET
compiler_data_00404b11:
00404b11  db[15] 

; ==== FUNCTION __close entry=00404b20 sig=int __cdecl __close(int _FileHandle)
00404b20  56                   PUSH ESI
00404b21  57                   PUSH EDI
00404b22  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00404b26  3935d4824000         CMP dword ptr [0x004082d4],ESI
00404b2c  7642                 JBE 0x00404b70
00404b2e  8bc6                 MOV EAX,ESI
00404b30  8bce                 MOV ECX,ESI
00404b32  83e0e7               AND EAX,0xffffffe7
00404b35  83e11f               AND ECX,0x1f
00404b38  c1f803               SAR EAX,0x3
00404b3b  c1e102               SHL ECX,0x2
00404b3e  8b90e0824000         MOV EDX,dword ptr [EAX + 0x4082e0]
00404b44  8d04c9               LEA EAX,[ECX + ECX*0x8]
00404b47  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
00404b4c  7422                 JZ 0x00404b70
00404b4e  56                   PUSH ESI
00404b4f  e8fc010000           CALL 0x00404d50
00404b54  83c404               ADD ESP,0x4
00404b57  56                   PUSH ESI
00404b58  e833000000           CALL 0x00404b90
00404b5d  83c404               ADD ESP,0x4
00404b60  8bf8                 MOV EDI,EAX
00404b62  56                   PUSH ESI
00404b63  e858020000           CALL 0x00404dc0
00404b68  83c404               ADD ESP,0x4
00404b6b  8bc7                 MOV EAX,EDI
00404b6d  5f                   POP EDI
00404b6e  5e                   POP ESI
00404b6f  c3                   RET
00404b70  e88be2ffff           CALL 0x00402e00
00404b75  c70009000000         MOV dword ptr [EAX],0x9
00404b7b  e890e2ffff           CALL 0x00402e10
00404b80  5f                   POP EDI
00404b81  c70000000000         MOV dword ptr [EAX],0x0
00404b87  b8ffffffff           MOV EAX,0xffffffff
00404b8c  5e                   POP ESI
00404b8d  c3                   RET
compiler_data_00404b8e:
00404b8e  db[2] 

; ==== FUNCTION __close_lk entry=00404b90 sig=undefined4 __cdecl __close_lk(uint param_1)
00404b90  56                   PUSH ESI
00404b91  57                   PUSH EDI
00404b92  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00404b96  83fe01               CMP ESI,0x1
00404b99  7405                 JZ 0x00404ba0
00404b9b  83fe02               CMP ESI,0x2
00404b9e  751a                 JNZ 0x00404bba
00404ba0  6a02                 PUSH 0x2
00404ba2  e859010000           CALL 0x00404d00
00404ba7  83c404               ADD ESP,0x4
00404baa  8bf8                 MOV EDI,EAX
00404bac  6a01                 PUSH 0x1
00404bae  e84d010000           CALL 0x00404d00
00404bb3  83c404               ADD ESP,0x4
00404bb6  3bf8                 CMP EDI,EAX
00404bb8  741e                 JZ 0x00404bd8
00404bba  56                   PUSH ESI
00404bbb  e840010000           CALL 0x00404d00
00404bc0  83c404               ADD ESP,0x4
00404bc3  50                   PUSH EAX
00404bc4  ff1548924000         CALL dword ptr [0x00409248]
00404bca  85c0                 TEST EAX,EAX
00404bcc  750a                 JNZ 0x00404bd8
00404bce  ff155c924000         CALL dword ptr [0x0040925c]
00404bd4  8bf8                 MOV EDI,EAX
00404bd6  eb02                 JMP 0x00404bda
00404bd8  33ff                 XOR EDI,EDI
00404bda  56                   PUSH ESI
00404bdb  e880000000           CALL 0x00404c60
00404be0  83c404               ADD ESP,0x4
00404be3  85ff                 TEST EDI,EDI
00404be5  7411                 JZ 0x00404bf8
00404be7  57                   PUSH EDI
00404be8  e893e1ffff           CALL 0x00402d80
00404bed  83c404               ADD ESP,0x4
00404bf0  b8ffffffff           MOV EAX,0xffffffff
00404bf5  5f                   POP EDI
00404bf6  5e                   POP ESI
00404bf7  c3                   RET
00404bf8  8bc6                 MOV EAX,ESI
00404bfa  83e61f               AND ESI,0x1f
00404bfd  c1e602               SHL ESI,0x2
00404c00  83e0e7               AND EAX,0xffffffe7
00404c03  c1f803               SAR EAX,0x3
00404c06  5f                   POP EDI
00404c07  8b88e0824000         MOV ECX,dword ptr [EAX + 0x4082e0]
00404c0d  8d04f6               LEA EAX,[ESI + ESI*0x8]
00404c10  5e                   POP ESI
00404c11  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
00404c16  33c0                 XOR EAX,EAX
00404c18  c3                   RET
compiler_data_00404c19:
00404c19  db[7] 

; ==== FUNCTION __freebuf entry=00404c20 sig=void __cdecl __freebuf(FILE * _File)
00404c20  56                   PUSH ESI
00404c21  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404c25  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00404c28  a883                 TEST AL,0x83
00404c2a  742b                 JZ 0x00404c57
00404c2c  a808                 TEST AL,0x8
00404c2e  7427                 JZ 0x00404c57
00404c30  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00404c33  50                   PUSH EAX
00404c34  e8b7f5ffff           CALL 0x004041f0
00404c39  83c404               ADD ESP,0x4
00404c3c  c70600000000         MOV dword ptr [ESI],0x0
00404c42  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
00404c49  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
00404c50  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00404c57  5e                   POP ESI
00404c58  c3                   RET
compiler_data_00404c59:
00404c59  db[7] 

; ==== FUNCTION __free_osfhnd entry=00404c60 sig=int __cdecl __free_osfhnd(int param_1)
00404c60  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404c64  56                   PUSH ESI
00404c65  57                   PUSH EDI
00404c66  390dd4824000         CMP dword ptr [0x004082d4],ECX
00404c6c  7665                 JBE 0x00404cd3
00404c6e  8bc1                 MOV EAX,ECX
00404c70  83e0e7               AND EAX,0xffffffe7
00404c73  c1f803               SAR EAX,0x3
00404c76  8db8e0824000         LEA EDI,[EAX + 0x4082e0]
00404c7c  8bc1                 MOV EAX,ECX
00404c7e  83e01f               AND EAX,0x1f
00404c81  c1e002               SHL EAX,0x2
00404c84  8d34c0               LEA ESI,[EAX + EAX*0x8]
00404c87  8b07                 MOV EAX,dword ptr [EDI]
00404c89  03c6                 ADD EAX,ESI
00404c8b  f6400401             TEST byte ptr [EAX + 0x4],0x1
00404c8f  7442                 JZ 0x00404cd3
00404c91  8338ff               CMP dword ptr [EAX],-0x1
00404c94  743d                 JZ 0x00404cd3
00404c96  833de061400001       CMP dword ptr [0x004061e0],0x1
00404c9d  7526                 JNZ 0x00404cc5
00404c9f  85c9                 TEST ECX,ECX
00404ca1  740c                 JZ 0x00404caf
00404ca3  83f901               CMP ECX,0x1
00404ca6  740d                 JZ 0x00404cb5
00404ca8  83f902               CMP ECX,0x2
00404cab  740e                 JZ 0x00404cbb
00404cad  eb16                 JMP 0x00404cc5
00404caf  6a00                 PUSH 0x0
00404cb1  6af6                 PUSH -0xa
00404cb3  eb0a                 JMP 0x00404cbf
00404cb5  6a00                 PUSH 0x0
00404cb7  6af5                 PUSH -0xb
00404cb9  eb04                 JMP 0x00404cbf
00404cbb  6a00                 PUSH 0x0
00404cbd  6af4                 PUSH -0xc
00404cbf  ff15e8924000         CALL dword ptr [0x004092e8]
00404cc5  8b07                 MOV EAX,dword ptr [EDI]
00404cc7  5f                   POP EDI
00404cc8  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
00404ccf  33c0                 XOR EAX,EAX
00404cd1  5e                   POP ESI
00404cd2  c3                   RET
00404cd3  e828e1ffff           CALL 0x00402e00
00404cd8  c70009000000         MOV dword ptr [EAX],0x9
00404cde  e82de1ffff           CALL 0x00402e10
00404ce3  5f                   POP EDI
00404ce4  c70000000000         MOV dword ptr [EAX],0x0
00404cea  b8ffffffff           MOV EAX,0xffffffff
00404cef  5e                   POP ESI
00404cf0  c3                   RET
compiler_data_00404cf1:
00404cf1  db[15] 

; ==== FUNCTION FUN_00404d00 entry=00404d00 sig=undefined4 __cdecl FUN_00404d00(uint param_1)
00404d00  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404d04  390dd4824000         CMP dword ptr [0x004082d4],ECX
00404d0a  7622                 JBE 0x00404d2e
00404d0c  8bc1                 MOV EAX,ECX
00404d0e  83e11f               AND ECX,0x1f
00404d11  c1e102               SHL ECX,0x2
00404d14  83e0e7               AND EAX,0xffffffe7
00404d17  c1f803               SAR EAX,0x3
00404d1a  8d14c9               LEA EDX,[ECX + ECX*0x8]
00404d1d  8b80e0824000         MOV EAX,dword ptr [EAX + 0x4082e0]
00404d23  03c2                 ADD EAX,EDX
00404d25  f6400401             TEST byte ptr [EAX + 0x4],0x1
00404d29  7403                 JZ 0x00404d2e
00404d2b  8b00                 MOV EAX,dword ptr [EAX]
00404d2d  c3                   RET
00404d2e  e8cde0ffff           CALL 0x00402e00
00404d33  c70009000000         MOV dword ptr [EAX],0x9
00404d39  e8d2e0ffff           CALL 0x00402e10
00404d3e  c70000000000         MOV dword ptr [EAX],0x0
00404d44  b8ffffffff           MOV EAX,0xffffffff
00404d49  c3                   RET
compiler_data_00404d4a:
00404d4a  db[6] 

; ==== FUNCTION __lock_fhandle entry=00404d50 sig=int __cdecl __lock_fhandle(int _Filehandle)
00404d50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404d54  53                   PUSH EBX
00404d55  56                   PUSH ESI
00404d56  8bc8                 MOV ECX,EAX
00404d58  57                   PUSH EDI
00404d59  83e1e7               AND ECX,0xffffffe7
00404d5c  c1f903               SAR ECX,0x3
00404d5f  83e01f               AND EAX,0x1f
00404d62  c1e002               SHL EAX,0x2
00404d65  8db9e0824000         LEA EDI,[ECX + 0x4082e0]
00404d6b  8d34c0               LEA ESI,[EAX + EAX*0x8]
00404d6e  8b1f                 MOV EBX,dword ptr [EDI]
00404d70  03de                 ADD EBX,ESI
00404d72  837b0800             CMP dword ptr [EBX + 0x8],0x0
00404d76  7527                 JNZ 0x00404d9f
00404d78  6a11                 PUSH 0x11
00404d7a  e801f3ffff           CALL 0x00404080
00404d7f  83c404               ADD ESP,0x4
00404d82  837b0800             CMP dword ptr [EBX + 0x8],0x0
00404d86  750d                 JNZ 0x00404d95
00404d88  8d430c               LEA EAX,[EBX + 0xc]
00404d8b  50                   PUSH EAX
00404d8c  ff15a8924000         CALL dword ptr [0x004092a8]
00404d92  ff4308               INC dword ptr [EBX + 0x8]
00404d95  6a11                 PUSH 0x11
00404d97  e854f3ffff           CALL 0x004040f0
00404d9c  83c404               ADD ESP,0x4
00404d9f  8b07                 MOV EAX,dword ptr [EDI]
00404da1  03c6                 ADD EAX,ESI
00404da3  83c00c               ADD EAX,0xc
00404da6  50                   PUSH EAX
00404da7  ff15b0924000         CALL dword ptr [0x004092b0]
00404dad  5f                   POP EDI
00404dae  5e                   POP ESI
00404daf  5b                   POP EBX
00404db0  c3                   RET
compiler_data_00404db1:
00404db1  db[15] 

; ==== FUNCTION __unlock_fhandle entry=00404dc0 sig=void __cdecl __unlock_fhandle(int _Filehandle)
00404dc0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404dc4  8bc1                 MOV EAX,ECX
00404dc6  83e11f               AND ECX,0x1f
00404dc9  c1e102               SHL ECX,0x2
00404dcc  83e0e7               AND EAX,0xffffffe7
00404dcf  c1f803               SAR EAX,0x3
00404dd2  8d14c9               LEA EDX,[ECX + ECX*0x8]
00404dd5  8b80e0824000         MOV EAX,dword ptr [EAX + 0x4082e0]
00404ddb  03c2                 ADD EAX,EDX
00404ddd  83c00c               ADD EAX,0xc
00404de0  50                   PUSH EAX
00404de1  ff15a0924000         CALL dword ptr [0x004092a0]
00404de7  c3                   RET
compiler_data_00404de8:
00404de8  db[8] 

; ==== FUNCTION __lseek_lk entry=00404df0 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
00404df0  56                   PUSH ESI
00404df1  57                   PUSH EDI
00404df2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00404df6  56                   PUSH ESI
00404df7  e804ffffff           CALL 0x00404d00
00404dfc  83c404               ADD ESP,0x4
00404dff  83f8ff               CMP EAX,-0x1
00404e02  7513                 JNZ 0x00404e17
00404e04  e8f7dfffff           CALL 0x00402e00
00404e09  5f                   POP EDI
00404e0a  c70009000000         MOV dword ptr [EAX],0x9
00404e10  b8ffffffff           MOV EAX,0xffffffff
00404e15  5e                   POP ESI
00404e16  c3                   RET
00404e17  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404e1b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00404e1f  51                   PUSH ECX
00404e20  6a00                 PUSH 0x0
00404e22  52                   PUSH EDX
00404e23  50                   PUSH EAX
00404e24  ff15e4924000         CALL dword ptr [0x004092e4]
00404e2a  83f8ff               CMP EAX,-0x1
00404e2d  8bf8                 MOV EDI,EAX
00404e2f  b800000000           MOV EAX,0x0
00404e34  7506                 JNZ 0x00404e3c
00404e36  ff155c924000         CALL dword ptr [0x0040925c]
00404e3c  85c0                 TEST EAX,EAX
00404e3e  7411                 JZ 0x00404e51
00404e40  50                   PUSH EAX
00404e41  e83adfffff           CALL 0x00402d80
00404e46  83c404               ADD ESP,0x4
00404e49  b8ffffffff           MOV EAX,0xffffffff
00404e4e  5f                   POP EDI
00404e4f  5e                   POP ESI
00404e50  c3                   RET
00404e51  8bc6                 MOV EAX,ESI
00404e53  83e61f               AND ESI,0x1f
00404e56  c1e602               SHL ESI,0x2
00404e59  83e0e7               AND EAX,0xffffffe7
00404e5c  c1f803               SAR EAX,0x3
00404e5f  8b88e0824000         MOV ECX,dword ptr [EAX + 0x4082e0]
00404e65  8d04f6               LEA EAX,[ESI + ESI*0x8]
00404e68  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
00404e6d  8bc7                 MOV EAX,EDI
00404e6f  5f                   POP EDI
00404e70  5e                   POP ESI
00404e71  c3                   RET
compiler_data_00404e72:
00404e72  db[14] 

; ==== FUNCTION FUN_00404e80 entry=00404e80 sig=undefined8 __stdcall FUN_00404e80(uint param_1, uint param_2, uint param_3, uint param_4)
00404e80  53                   PUSH EBX
00404e81  56                   PUSH ESI
00404e82  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404e86  0bc0                 OR EAX,EAX
00404e88  7518                 JNZ 0x00404ea2
00404e8a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404e8e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404e92  33d2                 XOR EDX,EDX
00404e94  f7f1                 DIV ECX
00404e96  8bd8                 MOV EBX,EAX
00404e98  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404e9c  f7f1                 DIV ECX
00404e9e  8bd3                 MOV EDX,EBX
00404ea0  eb41                 JMP 0x00404ee3
00404ea2  8bc8                 MOV ECX,EAX
00404ea4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00404ea8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00404eac  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404eb0  d1e9                 SHR ECX,0x1
00404eb2  d1db                 RCR EBX,0x1
00404eb4  d1ea                 SHR EDX,0x1
00404eb6  d1d8                 RCR EAX,0x1
00404eb8  0bc9                 OR ECX,ECX
00404eba  75f4                 JNZ 0x00404eb0
00404ebc  f7f3                 DIV EBX
00404ebe  8bf0                 MOV ESI,EAX
00404ec0  f7642418             MUL dword ptr [ESP + 0x18]
00404ec4  8bc8                 MOV ECX,EAX
00404ec6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404eca  f7e6                 MUL ESI
00404ecc  03d1                 ADD EDX,ECX
00404ece  720e                 JC 0x00404ede
00404ed0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
00404ed4  7708                 JA 0x00404ede
00404ed6  7207                 JC 0x00404edf
00404ed8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
00404edc  7601                 JBE 0x00404edf
00404ede  4e                   DEC ESI
00404edf  33d2                 XOR EDX,EDX
00404ee1  8bc6                 MOV EAX,ESI
00404ee3  5e                   POP ESI
00404ee4  5b                   POP EBX
00404ee5  c21000               RET 0x10

; ==== FUNCTION __break entry=00404ee8 sig=noreturn undefined __stdcall __break(void)
00404ee8  cc                   INT3

; ==== FUNCTION __break entry=00404ee9 sig=noreturn undefined __stdcall __break(void)
00404ee9  cc                   INT3

; ==== FUNCTION __break entry=00404eea sig=noreturn undefined __stdcall __break(void)
00404eea  cc                   INT3

; ==== FUNCTION __break entry=00404eeb sig=noreturn undefined __stdcall __break(void)
00404eeb  cc                   INT3

; ==== FUNCTION __break entry=00404eec sig=noreturn undefined __stdcall __break(void)
00404eec  cc                   INT3

; ==== FUNCTION __break entry=00404eed sig=noreturn undefined __stdcall __break(void)
00404eed  cc                   INT3

; ==== FUNCTION __break entry=00404eee sig=noreturn undefined __stdcall __break(void)
00404eee  cc                   INT3

; ==== FUNCTION __break entry=00404eef sig=noreturn undefined __stdcall __break(void)
00404eef  cc                   INT3

; ==== FUNCTION FUN_00404ef0 entry=00404ef0 sig=undefined8 __stdcall FUN_00404ef0(uint param_1, uint param_2, uint param_3, uint param_4)
00404ef0  53                   PUSH EBX
00404ef1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404ef5  0bc0                 OR EAX,EAX
00404ef7  7518                 JNZ 0x00404f11
00404ef9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404efd  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404f01  33d2                 XOR EDX,EDX
00404f03  f7f1                 DIV ECX
00404f05  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404f09  f7f1                 DIV ECX
00404f0b  8bc2                 MOV EAX,EDX
00404f0d  33d2                 XOR EDX,EDX
00404f0f  eb50                 JMP 0x00404f61

; ==== FUNCTION FUN_00404f11 entry=00404f11 sig=undefined8 __stdcall FUN_00404f11(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
00404f11  8bc8                 MOV ECX,EAX
00404f13  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00404f17  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404f1b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404f1f  d1e9                 SHR ECX,0x1
00404f21  d1db                 RCR EBX,0x1
00404f23  d1ea                 SHR EDX,0x1
00404f25  d1d8                 RCR EAX,0x1
00404f27  0bc9                 OR ECX,ECX
00404f29  75f4                 JNZ 0x00404f1f
00404f2b  f7f3                 DIV EBX
00404f2d  8bc8                 MOV ECX,EAX
00404f2f  f7642414             MUL dword ptr [ESP + 0x14]
00404f33  91                   XCHG EAX,ECX
00404f34  f7642410             MUL dword ptr [ESP + 0x10]
00404f38  03d1                 ADD EDX,ECX
00404f3a  720e                 JC 0x00404f4a
00404f3c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00404f40  7708                 JA 0x00404f4a
00404f42  720e                 JC 0x00404f52
00404f44  3b442408             CMP EAX,dword ptr [ESP + 0x8]
00404f48  7608                 JBE 0x00404f52
00404f4a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
00404f4e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
00404f52  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00404f56  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
00404f5a  f7da                 NEG EDX
00404f5c  f7d8                 NEG EAX
00404f5e  83da00               SBB EDX,0x0
00404f61  5b                   POP EBX
00404f62  c21000               RET 0x10

; ==== FUNCTION __break entry=00404f65 sig=noreturn undefined __stdcall __break(void)
00404f65  cc                   INT3

; ==== FUNCTION __break entry=00404f66 sig=noreturn undefined __stdcall __break(void)
00404f66  cc                   INT3

; ==== FUNCTION __break entry=00404f67 sig=noreturn undefined __stdcall __break(void)
00404f67  cc                   INT3

; ==== FUNCTION __break entry=00404f68 sig=noreturn undefined __stdcall __break(void)
00404f68  cc                   INT3

; ==== FUNCTION __break entry=00404f69 sig=noreturn undefined __stdcall __break(void)
00404f69  cc                   INT3

; ==== FUNCTION __break entry=00404f6a sig=noreturn undefined __stdcall __break(void)
00404f6a  cc                   INT3

; ==== FUNCTION __break entry=00404f6b sig=noreturn undefined __stdcall __break(void)
00404f6b  cc                   INT3

; ==== FUNCTION __break entry=00404f6c sig=noreturn undefined __stdcall __break(void)
00404f6c  cc                   INT3

; ==== FUNCTION __break entry=00404f6d sig=noreturn undefined __stdcall __break(void)
00404f6d  cc                   INT3

; ==== FUNCTION __break entry=00404f6e sig=noreturn undefined __stdcall __break(void)
00404f6e  cc                   INT3

; ==== FUNCTION __break entry=00404f6f sig=noreturn undefined __stdcall __break(void)
00404f6f  cc                   INT3

; ==== FUNCTION FUN_00404f70 entry=00404f70 sig=undefined __stdcall FUN_00404f70(void)
00404f70  6a02                 PUSH 0x2
00404f72  e8d9ddffff           CALL 0x00402d50
00404f77  83c404               ADD ESP,0x4
00404f7a  c3                   RET

; ==== FUNCTION VERSION.DLL::VerQueryValueA entry=00404f7b sig=BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
00404f7b  ff2580934000         JMP dword ptr [0x00409380]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoA entry=00404f81 sig=BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
00404f81  ff257c934000         JMP dword ptr [0x0040937c]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoSizeA entry=00404f87 sig=DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
00404f87  ff2578934000         JMP dword ptr [0x00409378]
; undefined 1 bytes at 00404f8d

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00404f8e sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00404f8e  ff259c924000         JMP dword ptr [0x0040929c]
; undefined 112 bytes at 00404f94
00405004  addr 00402d08
00405008  addr 00402d23
; undefined 548 bytes at 0040500c
00406030  undefined4 00000000h
00406034  undefined4 00000000h
; undefined 4 bytes at 00406038
0040603c  ds "%d.%02d.%02d.%04d"
; undefined 2 bytes at 0040604e
00406050  ds "DirectDrawEnumerateA"
; undefined 3 bytes at 00406065
00406068  ds "DirectDrawCreate"
; undefined 3 bytes at 00406079
0040607c  ds "\\DDRAW.DLL"
; undefined 1 bytes at 00406087
00406088  ds "DirectSoundEnumerateA"
; undefined 2 bytes at 0040609e
004060a0  ds "DirectSoundCreate"
; undefined 2 bytes at 004060b2
004060b4  ds "\\DSOUND.DLL"
004060c0  ds "Media"
; undefined 2 bytes at 004060c6
004060c8  ds "Display"
004060d0  ds "D3DRM.DLL"
; undefined 2 bytes at 004060da
004060dc  ds "D3DIM.DLL"
; undefined 2 bytes at 004060e6
004060e8  ds "DSOUND.DLL"
; undefined 1 bytes at 004060f3
004060f4  ds "DIRECTX.INF"
00406100  ds "DDRAW.DLL"
; undefined 2 bytes at 0040610a
0040610c  ds "\\DINPUT.DLL"
00406118  ds "\\DPLAY.DLL"
; undefined 1 bytes at 00406123
00406124  ds "\\DPLAYX.DLL"
00406130  ds "\\D3DIM.DLL"
; undefined 1 bytes at 0040613b
0040613c  ds "restore"
00406144  ds "reinstall"
; undefined 2 bytes at 0040614e
00406150  ds "install"
00406158  ds "DirectXSetupSetCallback"
00406170  ds "DirectXSetupA"
; undefined 2 bytes at 0040617e
00406180  ds "\\..\\DSETUP.DLL"
; undefined 5 bytes at 0040618f
00406194  ds "\\DirectX\\DSETUP.DLL"
004061a8  ds "\\DirectX"
; undefined 3 bytes at 004061b1
004061b4  ds "\\DSETUP.DLL"
004061c0  ds "DirectX Setup"
; undefined 2 bytes at 004061ce
004061d0  undefined4 00000000h
; undefined 4 bytes at 004061d4
004061d8  addr 00402e70
004061dc  undefined4 00000000h
004061e0  undefined4 00000002h
; undefined 4 bytes at 004061e4
004061e8  undefined4 00000001h
; undefined 4 bytes at 004061ec
004061f0  undefined4 00000002h
004061f4  undefined4 00000002h
; undefined 348 bytes at 004061f8
00406354  undefined4 00000000h
; undefined 48 bytes at 00406358
00406388  undefined1 00h
; undefined 11 bytes at 00406389
00406394  undefined4 00000000h
00406398  undefined4 00000000h
0040639c  undefined4 00000000h
; undefined 120 bytes at 004063a0
00406418  undefined4 00000003h
0040641c  undefined4 00000007h
; undefined 4 bytes at 00406420
00406424  undefined4 0000000Ah
; undefined 4 bytes at 00406428
0040642c  undefined4 00000000h
00406430  undefined4 00000000h
00406434  undefined1 00h
; undefined 255 bytes at 00406435
00406534  undefined4 00000000h
; undefined 8 bytes at 00406538
00406540  undefined4 00000000h
00406544  undefined4 00000000h
00406548  undefined4 00000000h
0040654c  undefined4 00000000h
00406550  undefined1 01h
00406551  undefined1 02h
; undefined 6 bytes at 00406552
00406558  undefined4 000003A4h
; undefined 44 bytes at 0040655c
00406588  undefined4 000003A8h
; undefined 224 bytes at 0040658c
0040666c  undefined4 FFFFFFFFh
; undefined 4 bytes at 00406670
00406674  ds "runtime error "
; undefined 4 bytes at 00406684
00406688  ds "TLOSS error\r\n"
00406698  ds "SING error\r\n"
004066a8  ds "DOMAIN error\r\n"
004066b8  ds "R6027\r\n- not enough space for lowio initialization\r\n"
004066f0  ds "R6026\r\n- not enough space for stdio initialization\r\n"
00406728  ds "R6025\r\n- pure virtual function call\r\n"
00406750  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
00406788  ds "R6019\r\n- unable to open console device\r\n"
004067b4  ds "R6018\r\n- unexpected heap error\r\n"
004067d8  ds "R6017\r\n- unexpected multithread lock error\r\n"
00406808  ds "R6016\r\n- not enough space for thread data\r\n"
00406834  ds "\r\nabnormal program termination\r\n"
00406858  ds "R6009\r\n- not enough space for environment\r\n"
00406884  ds "R6008\r\n- not enough space for arguments\r\n"
004068b0  ds "R6002\r\n- floating point not loaded\r\n"
004068d8  undefined4 00000002h
; undefined 4 bytes at 004068dc
004068e0  undefined4 00000008h
; undefined 4 bytes at 004068e4
004068e8  undefined4 00000009h
004068ec  addr 00406858
; undefined 112 bytes at 004068f0
00406960  undefined4 00000000h
00406964  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 00406989
0040698c  undefined4 00000A0Ah
00406990  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 004069ac
004069b0  ds "<program name unknown>"
; undefined 4 bytes at 004069c8
004069cc  addr 00407270
; undefined 28 bytes at 004069d0
004069ec  addr 00407258
; undefined 12 bytes at 004069f0
004069fc  addr 00407288
; undefined 12 bytes at 00406a00
00406a0c  addr 004072a0
; undefined 120 bytes at 00406a10
00406a88  addr 00406a92
00406a8c  addr 00406a92
; undefined 544 bytes at 00406a90
00406cb0  undefined4 00000000h
00406cb4  undefined4 00000000h
00406cb8  undefined4 00000000h
00406cbc  undefined4 00000000h
00406cc0  ds "GetLastActivePopup"
; undefined 1 bytes at 00406cd3
00406cd4  ds "GetActiveWindow"
00406ce4  ds "MessageBoxA"
00406cf0  ds "user32.dll"
; undefined 5 bytes at 00406cfb
00406d00  addr 004072d0
; undefined 12 bytes at 00406d04
00406d10  undefined4 00000000h
; undefined 28 bytes at 00406d14
00406d30  undefined4 00000001h
; undefined 592 bytes at 00406d34
00406f84  undefined4 00000000h
; undefined 8 bytes at 00406f88
00406f90  ds "Assertion failed: %s, file %s, line %d\n"
00406fb8  addr 004069ac
00406fbc  addr 00406f88
00406fc0  addr 0040698c
; undefined 28 bytes at 00406fc4
00406fe0  unicode u"(null)"
; undefined 2 bytes at 00406fee
00406ff0  ds "(null)"
; undefined 1 bytes at 00406ff7
00406ff8  addr 00406ff0
00406ffc  addr 00406fe0
00407000  addr 00404f70
00407004  addr 00404f70
00407008  addr 00404f70
0040700c  addr 00404f70
00407010  addr 00404f70
00407014  addr 00404f70
; undefined 16 bytes at 00407018
00407028  undefined4 00000000h
0040702c  undefined4 00000000h
; undefined 264 bytes at 00407030
00407138  undefined4 00000000h
0040713c  undefined4 00000000h
00407140  undefined4 00000000h
00407144  undefined4 00000000h
00407148  undefined4 00000000h
0040714c  undefined4 00000000h
; undefined 360 bytes at 00407150
004072b8  undefined4 00000000h
004072bc  undefined4 00000000h
004072c0  undefined4 00000000h
; undefined 4108 bytes at 004072c4
004082d0  undefined4 00000000h
004082d4  undefined4 00000000h
; undefined 8 bytes at 004082d8
004082e0  undefined4 00000000h
004082e4  undefined4 00000000h
; undefined 248 bytes at 004082e8
004083e0  undefined4 00000000h
004083e4  undefined4 00000000h
004083e8  undefined4 00000000h
004083ec  undefined4 00000000h
00409000  ddw 90D0h
00409004  ddw 0h
00409008  ddw 0h
0040900c  ddw 94D6h
00409010  ddw 9244h
00409014  ddw 91A8h
00409018  ddw 0h
0040901c  ddw 0h
00409020  ddw 963Ah
00409024  ddw 931Ch
00409028  ddw 90A0h
0040902c  ddw 0h
00409030  ddw 0h
00409034  ddw 96AAh
00409038  ddw 9214h
0040903c  ddw 90C4h
00409040  ddw 0h
00409044  ddw 0h
00409048  ddw 96D4h
0040904c  ddw 9238h
00409050  ddw 90BCh
00409054  ddw 0h
00409058  ddw 0h
0040905c  ddw 96DEh
00409060  ddw 9230h
00409064  ddw 9204h
00409068  ddw 0h
0040906c  ddw 0h
00409070  ddw 972Eh
00409074  ddw 9378h
; undefined 40 bytes at 00409078
004090a0  ddw 9698h
004090a4  ddw 9654h
004090a8  ddw 9668h
004090ac  ddw 9646h
004090b0  ddw 9686h
004090b4  ddw 9678h
; undefined 4 bytes at 004090b8
004090bc  ddw 80000011h
; undefined 4 bytes at 004090c0
004090c4  ddw 96C8h
004090c8  ddw 96B8h
; undefined 4 bytes at 004090cc
004090d0  ddw 946Ah
004090d4  ddw 947Ah
004090d8  ddw 9454h
004090dc  ddw 94A0h
004090e0  ddw 9426h
004090e4  ddw 943Ch
004090e8  ddw 94B6h
004090ec  ddw 94C6h
004090f0  ddw 941Ah
004090f4  ddw 940Eh
004090f8  ddw 93DEh
004090fc  ddw 93FEh
00409100  ddw 93ECh
00409104  ddw 93A8h
00409108  ddw 93C6h
0040910c  ddw 93B6h
00409110  ddw 9488h
00409114  ddw 9494h
00409118  ddw 9388h
0040911c  ddw 9786h
00409120  ddw 976Ch
00409124  ddw 9948h
00409128  ddw 977Ah
0040912c  ddw 9924h
00409130  ddw 993Ch
00409134  ddw 98F0h
00409138  ddw 98E4h
0040913c  ddw 990Ch
00409140  ddw 98D6h
00409144  ddw 98B8h
00409148  ddw 98C8h
0040914c  ddw 989Eh
00409150  ddw 9888h
00409154  ddw 939Ch
00409158  ddw 98ACh
0040915c  ddw 9870h
00409160  ddw 9860h
00409164  ddw 9852h
00409168  ddw 9840h
0040916c  ddw 9834h
00409170  ddw 9978h
00409174  ddw 9968h
00409178  ddw 9954h
0040917c  ddw 973Ah
00409180  ddw 974Ch
00409184  ddw 975Eh
00409188  ddw 97BCh
0040918c  ddw 982Ah
00409190  ddw 97A2h
00409194  ddw 9808h
00409198  ddw 97D4h
0040919c  ddw 97EEh
004091a0  ddw 981Eh
; undefined 4 bytes at 004091a4
004091a8  ddw 9534h
004091ac  ddw 94E4h
004091b0  ddw 94F2h
004091b4  ddw 9500h
004091b8  ddw 9510h
004091bc  ddw 951Ch
004091c0  ddw 9524h
004091c4  ddw 9592h
004091c8  ddw 9566h
004091cc  ddw 9542h
004091d0  ddw 9552h
004091d4  ddw 9628h
004091d8  ddw 9576h
004091dc  ddw 961Ah
004091e0  ddw 9604h
004091e4  ddw 95C8h
004091e8  ddw 95F2h
004091ec  ddw 95DEh
004091f0  ddw 95A0h
004091f4  ddw 95BAh
004091f8  ddw 95ACh
004091fc  ddw 9586h
; undefined 4 bytes at 00409200
00409204  ddw 9714h
00409208  ddw 96FEh
0040920c  ddw 96ECh
; undefined 4 bytes at 00409210
00409214  addr 00009698
00409218  addr 00009654
0040921c  addr 00009668
00409220  addr 00009646
00409224  addr 00009686
00409228  addr 00009678
; undefined 4 bytes at 0040922c
00409230  addr 80000011
; undefined 4 bytes at 00409234
00409238  addr 000096c8
0040923c  addr 000096b8
; undefined 4 bytes at 00409240
00409244  addr 0000946a
00409248  addr 0000947a
0040924c  addr 00009454
00409250  addr 000094a0
00409254  addr 00009426
00409258  addr 0000943c
0040925c  addr 000094b6
00409260  addr 000094c6
00409264  addr 0000941a
00409268  addr 0000940e
0040926c  addr 000093de
00409270  addr 000093fe
00409274  addr 000093ec
00409278  addr 000093a8
0040927c  addr 000093c6
00409280  addr 000093b6
00409284  addr 00009488
00409288  addr 00009494
0040928c  addr 00009388
00409290  addr 00009786
00409294  addr 0000976c
00409298  addr 00009948
0040929c  addr 0000977a
004092a0  addr 00009924
004092a4  addr 0000993c
004092a8  addr 000098f0
004092ac  addr 000098e4
004092b0  addr 0000990c
004092b4  addr 000098d6
004092b8  addr 000098b8
004092bc  addr 000098c8
004092c0  addr 0000989e
004092c4  addr 00009888
004092c8  addr 0000939c
004092cc  addr 000098ac
004092d0  addr 00009870
004092d4  addr 00009860
004092d8  addr 00009852
004092dc  addr 00009840
004092e0  addr 00009834
004092e4  addr 00009978
004092e8  addr 00009968
004092ec  addr 00009954
004092f0  addr 0000973a
004092f4  addr 0000974c
004092f8  addr 0000975e
004092fc  addr 000097bc
00409300  addr 0000982a
00409304  addr 000097a2
00409308  addr 00009808
0040930c  addr 000097d4
00409310  addr 000097ee
00409314  addr 0000981e
; undefined 4 bytes at 00409318
0040931c  addr 00009534
00409320  addr 000094e4
00409324  addr 000094f2
00409328  addr 00009500
0040932c  addr 00009510
00409330  addr 0000951c
00409334  addr 00009524
00409338  addr 00009592
0040933c  addr 00009566
00409340  addr 00009542
00409344  addr 00009552
00409348  addr 00009628
0040934c  addr 00009576
00409350  addr 0000961a
00409354  addr 00009604
00409358  addr 000095c8
0040935c  addr 000095f2
00409360  addr 000095de
00409364  addr 000095a0
00409368  addr 000095ba
0040936c  addr 000095ac
00409370  addr 00009586
; undefined 4 bytes at 00409374
00409378  addr 00009714
0040937c  addr 000096fe
00409380  addr 000096ec
; undefined 4 bytes at 00409384
00409388  dw 10Dh
0040938a  ds "GetModuleHandleA"
; undefined 1 bytes at 0040939b
0040939c  dw 1ADh
0040939e  ds "LocalFree"
004093a8  dw 1A9h
004093aa  ds "LocalAlloc"
; undefined 1 bytes at 004093b5
004093b6  dw 209h
004093b8  ds "RtlZeroMemory"
004093c6  dw 235h
004093c8  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 004093dd
004093de  dw B5h
004093e0  ds "FreeLibrary"
004093ec  dw 123h
004093ee  ds "GetProcAddress"
; undefined 1 bytes at 004093fd
004093fe  dw 1A3h
00409400  ds "LoadLibraryA"
; undefined 1 bytes at 0040940d
0040940e  dw 2BAh
00409410  ds "lstrcatA"
; undefined 1 bytes at 00409419
0040941a  dw 2C3h
0040941c  ds "lstrcpyA"
; undefined 1 bytes at 00409425
00409426  dw 141h
00409428  ds "GetSystemDirectoryA"
0040943c  dw D8h
0040943e  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 00409453
00409454  dw F2h
00409456  ds "GetFileAttributesA"
; undefined 1 bytes at 00409469
0040946a  dw 23Dh
0040946c  ds "SetErrorMode"
; undefined 1 bytes at 00409479
0040947a  dw 26h
0040947c  ds "CloseHandle"
00409488  dw 2C0h
0040948a  ds "lstrcmpiA"
00409494  dw 2C9h
00409496  ds "lstrlenA"
; undefined 1 bytes at 0040949f
004094a0  dw 10Bh
004094a2  ds "GetModuleFileNameA"
; undefined 1 bytes at 004094b5
004094b6  dw 101h
004094b8  ds "GetLastError"
; undefined 1 bytes at 004094c5
004094c6  dw 45h
004094c8  ds "CreateMutexA"
; undefined 1 bytes at 004094d5
004094d6  ds "KERNEL32.dll"
; undefined 1 bytes at 004094e3
004094e4  dw 1A2h
004094e6  ds "MessageBoxA"
004094f2  dw 194h
004094f4  ds "LoadStringA"
00409500  dw 229h
00409502  ds "SetWindowPos"
; undefined 1 bytes at 0040950f
00409510  dw 1DBh
00409512  ds "ReleaseDC"
0040951c  dw F4h
0040951e  ds "GetDC"
00409524  dw 14Eh
00409526  ds "GetWindowRect"
00409534  dw 270h
00409536  ds "wvsprintfA"
; undefined 1 bytes at 00409541
00409542  dw 1E8h
00409544  ds "SendMessageA"
; undefined 1 bytes at 00409551
00409552  dw DBh
00409554  ds "GetAsyncKeyState"
; undefined 1 bytes at 00409565
00409566  dw CFh
00409568  ds "ExitWindowsEx"
00409576  dw B3h
00409578  ds "EnableWindow"
; undefined 1 bytes at 00409585
00409586  dw 1F9h
00409588  ds "SetCursor"
00409592  dw 186h
00409594  ds "LoadCursorA"
004095a0  dw B5h
004095a2  ds "EndDialog"
004095ac  dw F9h
004095ae  ds "GetDlgItem"
; undefined 1 bytes at 004095b9
004095ba  dw 1A1h
004095bc  ds "MessageBeep"
004095c8  dw 1E5h
004095ca  ds "SendDlgItemMessageA"
004095de  dw F6h
004095e0  ds "GetDesktopWindow"
; undefined 1 bytes at 004095f1
004095f2  dw 17Dh
004095f4  ds "IsWindowEnabled"
00409604  dw 177h
00409606  ds "IsDlgButtonChecked"
; undefined 1 bytes at 00409619
0040961a  dw 236h
0040961c  ds "ShowWindow"
; undefined 1 bytes at 00409627
00409628  dw 8Fh
0040962a  ds "DialogBoxParamA"
0040963a  ds "USER32.dll"
; undefined 1 bytes at 00409645
00409646  dw 94h
00409648  ds "RegOpenKeyA"
00409654  dw 9Dh
00409656  ds "RegQueryValueExA"
; undefined 1 bytes at 00409667
00409668  dw 95h
0040966a  ds "RegOpenKeyExA"
00409678  dw 7Eh
0040967a  ds "RegCloseKey"
00409686  dw 87h
00409688  ds "RegDeleteValueA"
00409698  dw A9h
0040969a  ds "RegSetValueExA"
; undefined 1 bytes at 004096a9
004096aa  ds "ADVAPI32.dll"
; undefined 1 bytes at 004096b7
004096b8  dw 90h
004096ba  ds "GetDeviceCaps"
004096c8  dw 61h
004096ca  ds "ExtEscape"
004096d4  ds "GDI32.dll"
004096de  ds "COMCTL32.dll"
; undefined 1 bytes at 004096eb
004096ec  dw Ah
004096ee  ds "VerQueryValueA"
; undefined 1 bytes at 004096fd
004096fe  dw 0h
00409700  ds "GetFileVersionInfoA"
00409714  dw 1h
00409716  ds "GetFileVersionInfoSizeA"
0040972e  ds "VERSION.dll"
0040973a  dw 138h
0040973c  ds "GetStartupInfoA"
0040974c  dw C9h
0040974e  ds "GetCommandLineA"
0040975e  dw 15Ah
00409760  ds "GetVersion"
; undefined 1 bytes at 0040976b
0040976c  dw 7Ch
0040976e  ds "ExitProcess"
0040977a  dw 208h
0040977c  ds "RtlUnwind"
00409786  dw 27Ch
00409788  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 004097a1
004097a2  dw B2h
004097a4  ds "FreeEnvironmentStringsA"
004097bc  dw EAh
004097be  ds "GetEnvironmentStrings"
004097d4  dw B3h
004097d6  ds "FreeEnvironmentStringsW"
004097ee  dw ECh
004097f0  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00409807
00409808  dw 295h
0040980a  ds "WideCharToMultiByte"
0040981e  dw C0h
00409820  ds "GetCPInfo"
0040982a  dw BAh
0040982c  ds "GetACP"
; undefined 1 bytes at 00409833
00409834  dw 116h
00409836  ds "GetOEMCP"
; undefined 1 bytes at 0040983f
00409840  dw 246h
00409842  ds "SetHandleCount"
; undefined 1 bytes at 00409851
00409852  dw F9h
00409854  ds "GetFileType"
00409860  dw 13Ah
00409862  ds "GetStdHandle"
; undefined 1 bytes at 0040986f
00409870  dw 5Ah
00409872  ds "DeleteCriticalSection"
00409888  dw DDh
0040988a  ds "GetCurrentThreadId"
; undefined 1 bytes at 0040989d
0040989e  dw 274h
004098a0  ds "TlsSetValue"
004098ac  dw 26Fh
004098ae  ds "TlsAlloc"
; undefined 1 bytes at 004098b7
004098b8  dw 248h
004098ba  ds "SetLastError"
; undefined 1 bytes at 004098c7
004098c8  dw 273h
004098ca  ds "TlsGetValue"
004098d6  dw 17Ch
004098d8  ds "HeapCreate"
; undefined 1 bytes at 004098e3
004098e4  dw 2A0h
004098e6  ds "WriteFile"
004098f0  dw 187h
004098f2  ds "InitializeCriticalSection"
0040990c  dw 65h
0040990e  ds "EnterCriticalSection"
; undefined 1 bytes at 00409923
00409924  dw 1A2h
00409926  ds "LeaveCriticalSection"
; undefined 1 bytes at 0040993b
0040993c  dw 17Eh
0040993e  ds "HeapFree"
; undefined 1 bytes at 00409947
00409948  dw 17Ah
0040994a  ds "HeapAlloc"
00409954  dw AAh
00409956  ds "FlushFileBuffers"
; undefined 1 bytes at 00409967
00409968  dw 251h
0040996a  ds "SetStdHandle"
; undefined 1 bytes at 00409977
00409978  dw 243h
0040997a  ds "SetFilePointer"
; undefined 119 bytes at 00409989
0040a000  IMAGE_RESOURCE_DIRECTORY 
0040a010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a038  IMAGE_RESOURCE_DIRECTORY 
0040a048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a050  IMAGE_RESOURCE_DIRECTORY 
0040a060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a070  IMAGE_RESOURCE_DIRECTORY 
0040a080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a0a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a0a8  IMAGE_RESOURCE_DIRECTORY 
0040a0b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a0c0  IMAGE_RESOURCE_DIRECTORY 
0040a0d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a0d8  IMAGE_RESOURCE_DIRECTORY 
0040a0e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a0f0  IMAGE_RESOURCE_DIRECTORY 
0040a100  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a108  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a110  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a138  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a140  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a150  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a158  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a160  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a168  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a170  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a178  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a180  IMAGE_RESOURCE_DIRECTORY 
0040a190  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a198  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a1f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a200  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a208  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a210  IMAGE_RESOURCE_DIRECTORY 
0040a220  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a228  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a230  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a238  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a240  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a248  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a250  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a258  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a260  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a268  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a270  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a278  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a280  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a288  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a290  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a298  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2a0  IMAGE_RESOURCE_DIRECTORY 
0040a2b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a2f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a300  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a308  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a310  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a318  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a320  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a328  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a330  IMAGE_RESOURCE_DIRECTORY 
0040a340  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a348  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a350  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a358  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a360  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a368  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a370  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a378  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a380  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a388  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a390  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a398  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3c0  IMAGE_RESOURCE_DIRECTORY 
0040a3d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a3f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a400  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a408  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a410  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a418  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a420  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a428  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a430  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a438  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a440  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a448  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a450  IMAGE_RESOURCE_DIRECTORY 
0040a460  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a468  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a470  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a478  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a480  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a488  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a490  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a498  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4e0  IMAGE_RESOURCE_DIRECTORY 
0040a4f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a4f8  IMAGE_RESOURCE_DIRECTORY 
0040a508  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a510  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a518  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a520  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a528  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a530  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a538  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a540  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a548  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a550  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a558  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a560  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a568  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a570  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a578  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a580  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a588  IMAGE_RESOURCE_DATA_ENTRY 
0040a598  IMAGE_RESOURCE_DATA_ENTRY 
0040a5a8  IMAGE_RESOURCE_DATA_ENTRY 
0040a5b8  IMAGE_RESOURCE_DATA_ENTRY 
0040a5c8  IMAGE_RESOURCE_DATA_ENTRY 
0040a5d8  IMAGE_RESOURCE_DATA_ENTRY 
0040a5e8  IMAGE_RESOURCE_DATA_ENTRY 
0040a5f8  IMAGE_RESOURCE_DATA_ENTRY 
0040a608  IMAGE_RESOURCE_DATA_ENTRY 
0040a618  IMAGE_RESOURCE_DATA_ENTRY 
0040a628  IMAGE_RESOURCE_DATA_ENTRY 
0040a638  IMAGE_RESOURCE_DATA_ENTRY 
0040a648  IMAGE_RESOURCE_DATA_ENTRY 
0040a658  IMAGE_RESOURCE_DATA_ENTRY 
0040a668  IMAGE_RESOURCE_DATA_ENTRY 
0040a678  IMAGE_RESOURCE_DATA_ENTRY 
0040a688  IMAGE_RESOURCE_DATA_ENTRY 
0040a698  IMAGE_RESOURCE_DATA_ENTRY 
0040a6a8  IMAGE_RESOURCE_DATA_ENTRY 
0040a6b8  IMAGE_RESOURCE_DATA_ENTRY 
0040a6c8  IMAGE_RESOURCE_DATA_ENTRY 
0040a6d8  IMAGE_RESOURCE_DATA_ENTRY 
0040a6e8  IMAGE_RESOURCE_DATA_ENTRY 
0040a6f8  IMAGE_RESOURCE_DATA_ENTRY 
0040a708  IMAGE_RESOURCE_DATA_ENTRY 
0040a718  IMAGE_RESOURCE_DATA_ENTRY 
0040a728  IMAGE_RESOURCE_DATA_ENTRY 
0040a738  IMAGE_RESOURCE_DATA_ENTRY 
0040a748  IMAGE_RESOURCE_DATA_ENTRY 
0040a758  IMAGE_RESOURCE_DATA_ENTRY 
0040a768  IMAGE_RESOURCE_DATA_ENTRY 
0040a778  IMAGE_RESOURCE_DATA_ENTRY 
0040a788  IMAGE_RESOURCE_DATA_ENTRY 
0040a798  IMAGE_RESOURCE_DATA_ENTRY 
0040a7a8  IMAGE_RESOURCE_DATA_ENTRY 
0040a7b8  IMAGE_RESOURCE_DATA_ENTRY 
0040a7c8  IMAGE_RESOURCE_DATA_ENTRY 
0040a7d8  IMAGE_RESOURCE_DATA_ENTRY 
0040a7e8  IMAGE_RESOURCE_DATA_ENTRY 
0040a7f8  IMAGE_RESOURCE_DATA_ENTRY 
0040a808  IMAGE_RESOURCE_DATA_ENTRY 
0040a818  IMAGE_RESOURCE_DATA_ENTRY 
0040a828  IMAGE_RESOURCE_DATA_ENTRY 
0040a838  IMAGE_RESOURCE_DATA_ENTRY 
0040a848  IMAGE_RESOURCE_DATA_ENTRY 
0040a858  IMAGE_RESOURCE_DATA_ENTRY 
0040a868  IMAGE_RESOURCE_DATA_ENTRY 
0040a878  IMAGE_RESOURCE_DATA_ENTRY 
0040a888  IMAGE_RESOURCE_DATA_ENTRY 
0040a898  IMAGE_RESOURCE_DATA_ENTRY 
0040a8a8  IMAGE_RESOURCE_DATA_ENTRY 
0040a8b8  IMAGE_RESOURCE_DATA_ENTRY 
0040a8c8  IMAGE_RESOURCE_DATA_ENTRY 
0040a8d8  IMAGE_RESOURCE_DATA_ENTRY 
0040a8e8  IMAGE_RESOURCE_DATA_ENTRY 
0040a8f8  IMAGE_RESOURCE_DATA_ENTRY 
0040a908  IMAGE_RESOURCE_DATA_ENTRY 
0040a918  IMAGE_RESOURCE_DATA_ENTRY 
0040a928  IMAGE_RESOURCE_DATA_ENTRY 
0040a938  IMAGE_RESOURCE_DATA_ENTRY 
0040a948  IMAGE_RESOURCE_DATA_ENTRY 
0040a958  IMAGE_RESOURCE_DATA_ENTRY 
0040a968  IMAGE_RESOURCE_DATA_ENTRY 
0040a978  IMAGE_RESOURCE_DATA_ENTRY 
0040a988  IMAGE_RESOURCE_DATA_ENTRY 
0040a998  IMAGE_RESOURCE_DATA_ENTRY 
0040a9a8  IMAGE_RESOURCE_DATA_ENTRY 
0040a9b8  IMAGE_RESOURCE_DATA_ENTRY 
0040a9c8  IMAGE_RESOURCE_DATA_ENTRY 
0040a9d8  IMAGE_RESOURCE_DATA_ENTRY 
0040a9e8  IMAGE_RESOURCE_DATA_ENTRY 
0040a9f8  IMAGE_RESOURCE_DATA_ENTRY 
0040aa08  IMAGE_RESOURCE_DATA_ENTRY 
0040aa18  IMAGE_RESOURCE_DATA_ENTRY 
0040aa28  IMAGE_RESOURCE_DATA_ENTRY 
0040aa38  IMAGE_RESOURCE_DATA_ENTRY 
0040aa48  IMAGE_RESOURCE_DATA_ENTRY 
0040aa58  IMAGE_RESOURCE_DATA_ENTRY 
0040aa68  IMAGE_RESOURCE_DATA_ENTRY 
0040aa78  IMAGE_RESOURCE_DATA_ENTRY 
0040aa88  IMAGE_RESOURCE_DATA_ENTRY 
0040aa98  IMAGE_RESOURCE_DATA_ENTRY 
0040aaa8  IMAGE_RESOURCE_DATA_ENTRY 
0040aab8  IMAGE_RESOURCE_DATA_ENTRY 
0040aac8  IMAGE_RESOURCE_DATA_ENTRY 
0040aad8  IMAGE_RESOURCE_DATA_ENTRY 
0040aae8  IMAGE_RESOURCE_DATA_ENTRY 
0040aaf8  IMAGE_RESOURCE_DATA_ENTRY 
0040ab08  IMAGE_RESOURCE_DATA_ENTRY 
0040ab18  IMAGE_RESOURCE_DATA_ENTRY 
0040ab28  IMAGE_RESOURCE_DATA_ENTRY 
0040ab38  IMAGE_RESOURCE_DATA_ENTRY 
0040ab48  IMAGE_RESOURCE_DATA_ENTRY 
0040ab58  IMAGE_RESOURCE_DATA_ENTRY 
0040ab68  IMAGE_RESOURCE_DATA_ENTRY 
0040ab78  IMAGE_RESOURCE_DATA_ENTRY 
0040ab88  IMAGE_RESOURCE_DATA_ENTRY 
0040ab98  IMAGE_RESOURCE_DATA_ENTRY 
0040aba8  IMAGE_RESOURCE_DATA_ENTRY 
0040abb8  IMAGE_RESOURCE_DATA_ENTRY 
0040abc8  IMAGE_RESOURCE_DATA_ENTRY 
0040abd8  IMAGE_RESOURCE_DATA_ENTRY 
0040abe8  IMAGE_RESOURCE_DATA_ENTRY 
0040abf8  IMAGE_RESOURCE_DATA_ENTRY 
0040ac08  IMAGE_RESOURCE_DATA_ENTRY 
0040ac18  IMAGE_RESOURCE_DATA_ENTRY 
0040ac28  IMAGE_RESOURCE_DATA_ENTRY 
0040ac38  IMAGE_RESOURCE_DATA_ENTRY 
0040ac48  IMAGE_RESOURCE_DATA_ENTRY 
0040ac58  IMAGE_RESOURCE_DATA_ENTRY 
0040ac68  IMAGE_RESOURCE_DATA_ENTRY 
0040ac78  IMAGE_RESOURCE_DATA_ENTRY 
0040ac88  IMAGE_RESOURCE_DATA_ENTRY 
0040ac98  IMAGE_RESOURCE_DATA_ENTRY 
0040aca8  IMAGE_RESOURCE_DATA_ENTRY 
0040acb8  IMAGE_RESOURCE_DATA_ENTRY 
0040acc8  IMAGE_RESOURCE_DATA_ENTRY 
0040acd8  IMAGE_RESOURCE_DATA_ENTRY 
0040ace8  IMAGE_RESOURCE_DATA_ENTRY 
0040acf8  IMAGE_RESOURCE_DATA_ENTRY 
0040ad08  IMAGE_RESOURCE_DATA_ENTRY 
0040ad18  IMAGE_RESOURCE_DATA_ENTRY 
0040ad28  IMAGE_RESOURCE_DATA_ENTRY 
0040ad38  IMAGE_RESOURCE_DATA_ENTRY 
0040ad48  IMAGE_RESOURCE_DATA_ENTRY 
0040ad58  IMAGE_RESOURCE_DATA_ENTRY 
0040ad68  IMAGE_RESOURCE_DATA_ENTRY 
0040ad78  IMAGE_RESOURCE_DATA_ENTRY 
0040ad88  IMAGE_RESOURCE_DATA_ENTRY 
0040ad98  IMAGE_RESOURCE_DATA_ENTRY 
0040ada8  IMAGE_RESOURCE_DIR_STRING_U_20 
; undefined 2 bytes at 0040adbe
Rsrc_Icon_1_409:
0040adc0  IconRes <Icon-Image>
Rsrc_Dialog_3e8_404:
0040b0a8  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_405:
0040b328  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_407:
0040b658  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040b9b2
Rsrc_Dialog_3e8_409:
0040b9b4  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_40c:
0040bcb0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040bff6
Rsrc_Dialog_3e8_410:
0040bff8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040c34a
Rsrc_Dialog_3e8_411:
0040c34c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040c632
Rsrc_Dialog_3e8_412:
0040c634  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_413:
0040c8c8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040cc2a
Rsrc_Dialog_3e8_415:
0040cc2c  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_416:
0040cf54  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_419:
0040d2bc  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_41d:
0040d5f4  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_804:
0040d96c  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_80a:
0040dbe8  DialogRes <Dialog-Resource>
Rsrc_Dialog_3e8_c0a:
0040df6c  DialogRes <Dialog-Resource>
Rsrc_Dialog_7d0_404:
0040e2f0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040e406
Rsrc_Dialog_7d0_405:
0040e408  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040e56a
Rsrc_Dialog_7d0_407:
0040e56c  DialogRes <Dialog-Resource>
Rsrc_Dialog_7d0_409:
0040e718  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040e882
Rsrc_Dialog_7d0_40c:
0040e884  DialogRes <Dialog-Resource>
Rsrc_Dialog_7d0_410:
0040ea18  DialogRes <Dialog-Resource>
Rsrc_Dialog_7d0_411:
0040ebb4  DialogRes <Dialog-Resource>
Rsrc_Dialog_7d0_412:
0040ed00  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040ee1e
Rsrc_Dialog_7d0_413:
0040ee20  DialogRes <Dialog-Resource>
Rsrc_Dialog_7d0_415:
0040efe8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040f17a
Rsrc_Dialog_7d0_416:
0040f17c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040f302
Rsrc_Dialog_7d0_419:
0040f304  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040f4a2
Rsrc_Dialog_7d0_41d:
0040f4a4  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040f64e
Rsrc_Dialog_7d0_804:
0040f650  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040f762
Rsrc_Dialog_7d0_80a:
0040f764  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040f91e
Rsrc_Dialog_7d0_c0a:
0040f920  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040fada
Rsrc_StringTable_7_404:
0040fadc  p_unicode u""
0040fade  p_unicode u""
0040fae0  p_unicode u""
0040fae2  p_unicode u""
0040fae4  p_unicode u"DirectX 安裝程式"
0040fafe  p_unicode u"DirectX 需要 Windows95"
0040fb28  p_unicode u"DirectX 需要 Windows95 的最後版本"
0040fb5e  p_unicode u"DirectX 目前不能在 WindowsNT 上執行"
0040fb96  p_unicode u"DirectX 安裝程式需要重新啟動您的電腦，按「確定」立即重新開機。"
0040fbde  p_unicode u"DirectX 安裝程式已經完成。"
0040fc02  p_unicode u"DirectX 安裝程式錯誤 %d"
0040fc26  p_unicode u""
0040fc28  p_unicode u""
0040fc2a  p_unicode u""
0040fc2c  p_unicode u""
0040fc2e  p_unicode u""
Rsrc_StringTable_7_405:
0040fc30  p_unicode u""
0040fc32  p_unicode u""
0040fc34  p_unicode u""
0040fc36  p_unicode u""
0040fc38  p_unicode u"Instalace DirectX"
0040fc5c  p_unicode u"DirectX vyžaduje systém Windows 95."
0040fca4  p_unicode u"DirectX vyžaduje konečnou verzi systému Windows 95."
0040fd0c  p_unicode u"DirectX v současnosti nepracuje s Windows NT"
0040fd66  p_unicode u"Instalátor DirectX musí restartovat počítač. Klepnutím na OK restartujete počítač."
0040fe0c  p_unicode u"Instalace DirectX byla úspěšně dokončena."
0040fe60  p_unicode u"Chyba instalace DirectX %d"
0040fe96  p_unicode u""
0040fe98  p_unicode u""
0040fe9a  p_unicode u""
0040fe9c  p_unicode u""
0040fe9e  p_unicode u""
Rsrc_StringTable_7_407:
0040fea0  p_unicode u""
0040fea2  p_unicode u""
0040fea4  p_unicode u""
0040fea6  p_unicode u""
0040fea8  p_unicode u"DirectX Setup"
0040fec4  p_unicode u"DirectX kann nur unter Windows 95 ausgeführt werden."
0040ff2e  p_unicode u"DirectX kann nur unter der aktuellsten Version von Windows 95 ausgeführt werden."
0040ffd0  p_unicode u"DirectX kann zur Zeit nicht unter Windows NT ausgeführt werden."
00410050  p_unicode u"Ihr Computer muss neu gestartet werden. Klicken Sie auf 'OK', um den Computer neu zu starten."
0041010c  p_unicode u"DirectX Setup wurde erfolgreich abgeschlossen."
0041016a  p_unicode u"DirectX Setup-Fehler %d"
0041019a  p_unicode u""
0041019c  p_unicode u""
0041019e  p_unicode u""
004101a0  p_unicode u""
004101a2  p_unicode u""
Rsrc_StringTable_7_409:
004101a4  p_unicode u""
004101a6  p_unicode u""
004101a8  p_unicode u""
004101aa  p_unicode u""
004101ac  p_unicode u"DirectX Setup"
004101c8  p_unicode u"DirectX requires Windows95"
004101fe  p_unicode u"DirectX requires the final version of Windows95"
0041025e  p_unicode u"DirectX currenly does not work on WindowsNT"
004102b6  p_unicode u"DirectX setup needs to restart your machine, press OK to restart now."
00410342  p_unicode u"DirectX setup has completed successfully."
00410396  p_unicode u"DirectX setup error %d"
004103c4  p_unicode u""
004103c6  p_unicode u""
004103c8  p_unicode u""
004103ca  p_unicode u""
004103cc  p_unicode u""
; undefined 2 bytes at 004103ce
Rsrc_StringTable_7_40c:
004103d0  p_unicode u""
004103d2  p_unicode u""
004103d4  p_unicode u""
004103d6  p_unicode u""
004103d8  p_unicode u"Installation de DirectX"
00410408  p_unicode u"DirectX nécessite Windows 95."
00410444  p_unicode u"DirectX requiert la dernière version de Windows 95."
004104ac  p_unicode u"DirectX ne fonctionne actuellement pas sur Windows NT."
0041051a  p_unicode u"Le programme d'installation de DirectX doit redémarrer votre ordinateur. Appuyez sur OK pour redémarrer maintenant."
00410602  p_unicode u"L'installation de DirectX s'est terminée correctement."
00410670  p_unicode u"Erreur d'installation de DirectX %d"
004106b8  p_unicode u""
004106ba  p_unicode u""
004106bc  p_unicode u""
004106be  p_unicode u""
004106c0  p_unicode u""
; undefined 2 bytes at 004106c2
Rsrc_StringTable_7_410:
004106c4  p_unicode u""
004106c6  p_unicode u""
004106c8  p_unicode u""
004106ca  p_unicode u""
004106cc  p_unicode u"Installazione di DirectX"
004106fe  p_unicode u"DirectX richiede Windows95"
00410734  p_unicode u"DirectX richiede la versione finale di Windows95"
00410796  p_unicode u"DirectX attualmente non funziona con WindowsNT"
004107f4  p_unicode u"È necessario riavviare il computer. Premere OK per riavviare adesso."
0041087e  p_unicode u"Installazione di DirectX completata."
004108c8  p_unicode u"Errore %d di installazione di DirectX"
00410914  p_unicode u""
00410916  p_unicode u""
00410918  p_unicode u""
0041091a  p_unicode u""
0041091c  p_unicode u""
; undefined 2 bytes at 0041091e
Rsrc_StringTable_7_411:
00410920  p_unicode u""
00410922  p_unicode u""
00410924  p_unicode u""
00410926  p_unicode u""
00410928  p_unicode u"DirectX ｾｯﾄｱｯﾌﾟ"
00410948  p_unicode u"DirectX には、Windows95 が必要です"
0041097e  p_unicode u"DirectX には、Windows95 の製品版が必要です"
004109bc  p_unicode u"DirectX は、現在の時点では Windows NT 上では動きません"
00410a08  p_unicode u"DirectX ｾｯﾄｱｯﾌﾟはｺﾝﾋﾟｭｰﾀを再起動する必要があります。[OK] を押すと再起動します。"
00410a74  p_unicode u"DirectX のｾｯﾄｱｯﾌﾟが正常に完了しました。"
00410aac  p_unicode u"DirectX ｾｯﾄｱｯﾌﾟ ｴﾗｰ %d"
00410ada  p_unicode u""
00410adc  p_unicode u""
00410ade  p_unicode u""
00410ae0  p_unicode u""
00410ae2  p_unicode u""
Rsrc_StringTable_7_412:
00410ae4  p_unicode u""
00410ae6  p_unicode u""
00410ae8  p_unicode u""
00410aea  p_unicode u""
00410aec  p_unicode u"DirectX 설치"
00410b02  p_unicode u"DirectX는 Windows95가 필요합니다."
00410b38  p_unicode u"DirectX는 최종 버전의 Windows95가 필요합니다."
00410b7c  p_unicode u"DirectX는 현재 WindowsNT에서 작동하지 않습니다."
00410bc2  p_unicode u"DirectX 설치 프로그램이 시스템을 다시 시작해야 합니다. 지금 시스템을 다시 시작하려면 [확인]을 누르십시오."
00410c44  p_unicode u"DirectX 설치가 잘 끝났습니다."
00410c6e  p_unicode u"DirectX 설치 오류 %d"
00410c90  p_unicode u""
00410c92  p_unicode u""
00410c94  p_unicode u""
00410c96  p_unicode u""
00410c98  p_unicode u""
; undefined 2 bytes at 00410c9a
Rsrc_StringTable_7_413:
00410c9c  p_unicode u""
00410c9e  p_unicode u""
00410ca0  p_unicode u""
00410ca2  p_unicode u""
00410ca4  p_unicode u"DirectX Setup"
00410cc0  p_unicode u"Voor DirectX is Windows95 vereist"
00410d04  p_unicode u"Voor DirectX is de uitgebrachte versie van Windows95 vereist"
00410d7e  p_unicode u"DirectX werkt op dit moment niet met WindowsNT"
00410ddc  p_unicode u"DirectX is pas juist geïnstalleerd nadat het systeem opnieuw is opgestart. Klik op OK om opnieuw op te starten."
00410ebc  p_unicode u"De installatie van DirectX is voltooid."
00410f0c  p_unicode u"DirectX-installatiefout %d"
00410f42  p_unicode u""
00410f44  p_unicode u""
00410f46  p_unicode u""
00410f48  p_unicode u""
00410f4a  p_unicode u""
Rsrc_StringTable_7_415:
00410f4c  p_unicode u""
00410f4e  p_unicode u""
00410f50  p_unicode u""
00410f52  p_unicode u""
00410f54  p_unicode u"Instalator DirectX"
00410f7a  p_unicode u"DirectX wymaga systemu Windows95"
00410fbc  p_unicode u"DirectX wymaga finalnej wersji systemu Windows95"
0041101e  p_unicode u"W chwili obecnej DirectX nie działa w systemie WindowsNT"
00411090  p_unicode u"Instalator DirectX musi zrestartować komputer. Aby zrestartować go teraz, naciśnij przycisk OK."
00411150  p_unicode u"Instalacja DirectX została zakończona pomyślnie."
004111b2  p_unicode u"Błąd %d instalatora DirectX"
004111ea  p_unicode u""
004111ec  p_unicode u""
004111ee  p_unicode u""
004111f0  p_unicode u""
004111f2  p_unicode u""
Rsrc_StringTable_7_416:
004111f4  p_unicode u""
004111f6  p_unicode u""
004111f8  p_unicode u""
004111fa  p_unicode u""
004111fc  p_unicode u"Programa de Instalação do DirectX"
00411240  p_unicode u"O DirectX requer o Windows95"
0041127a  p_unicode u"O DirectX requer a versão final do Windows95"
004112d4  p_unicode u"O DirectX não funciona atualmente com o WindowsNT"
00411338  p_unicode u"A instalação do DirectX precisa reiniciar seu computador. Clique em 'OK' para reiniciar agora."
004113f6  p_unicode u"A instalação do DirectX foi concluída com êxito."
00411458  p_unicode u"Erro na instalação do DirectX %d"
0041149a  p_unicode u""
0041149c  p_unicode u""
0041149e  p_unicode u""
004114a0  p_unicode u""
004114a2  p_unicode u""
Rsrc_StringTable_7_419:
004114a4  p_unicode u""
004114a6  p_unicode u""
004114a8  p_unicode u""
004114aa  p_unicode u""
004114ac  p_unicode u"Установка DirectX"
004114d0  p_unicode u"Для работы DirectX требуется Windows95"
0041151e  p_unicode u"Для работы DirectX требуется окончательная версия Windows95"
00411596  p_unicode u"В данное время DirectX не работает в среде WindowsNT"
00411600  p_unicode u"Для завершения установки DirectX необходимо перезапустить компьютер. Чтобы произвести перезагрузку прямо сейчас, нажмите кнопку \"ОК\"."
0041170c  p_unicode u"Установка DirectX успешно завершена."
00411756  p_unicode u"Ошибка %d программы установки DirectX"
004117a2  p_unicode u""
004117a4  p_unicode u""
004117a6  p_unicode u""
004117a8  p_unicode u""
004117aa  p_unicode u""
Rsrc_StringTable_7_41d:
004117ac  p_unicode u""
004117ae  p_unicode u""
004117b0  p_unicode u""
004117b2  p_unicode u""
004117b4  p_unicode u"Installationsprogram för DirectX"
004117f6  p_unicode u"DirectX kräver Windows95"
00411828  p_unicode u"DirectX kräver den slutgiltiga versionen av Windows95"
00411894  p_unicode u"DirectX fungerar för närvarande inte på WindowsNT"
004118f8  p_unicode u"Installationsprogrammet för DirectX måste starta om datorn. Klicka på OK för att starta om datorn nu."
004119c4  p_unicode u"Installationen av DirectX är färdig."
00411a0e  p_unicode u"DirectX-installationsfel %d"
00411a46  p_unicode u""
00411a48  p_unicode u""
00411a4a  p_unicode u""
00411a4c  p_unicode u""
00411a4e  p_unicode u""
Rsrc_StringTable_7_804:
00411a50  p_unicode u""
00411a52  p_unicode u""
00411a54  p_unicode u""
00411a56  p_unicode u""
00411a58  p_unicode u"DirectX 安装程序"
00411a72  p_unicode u"DirectX 要求 Windows 95"
00411a9e  p_unicode u"DirectX 要求 Windows 95 正式版本"
00411ad4  p_unicode u"DirectX 当前不能在 Windows NT 上工作"
00411b0e  p_unicode u"DirectX 安装程序需要重新启动您的机器。请按「确定」，立即重新启动。"
00411b5a  p_unicode u"已完成 DirectX 的安装。"
00411b7c  p_unicode u"DirectX 安装程序错误  %d"
00411ba2  p_unicode u""
00411ba4  p_unicode u""
00411ba6  p_unicode u""
00411ba8  p_unicode u""
00411baa  p_unicode u""
Rsrc_StringTable_7_80a:
00411bac  p_unicode u""
00411bae  p_unicode u""
00411bb0  p_unicode u""
00411bb2  p_unicode u""
00411bb4  p_unicode u"Instalación de DirectX"
00411be2  p_unicode u"DirectX requiere Windows 95"
00411c1a  p_unicode u"DirectX requiere la versión final de Windows 95"
00411c7a  p_unicode u"DirectX no funciona actualmente con Windows NT"
00411cd8  p_unicode u"La instalación de DirectX necesita reiniciar su máquina, haga clic en Aceptar para reiniciar ahora."
00411da0  p_unicode u"La instalación de DirectX ha sido completada con éxito."
00411e10  p_unicode u"Error %d de la instalación de DirectX"
00411e5c  p_unicode u""
00411e5e  p_unicode u""
00411e60  p_unicode u""
00411e62  p_unicode u""
00411e64  p_unicode u""
; undefined 2 bytes at 00411e66
Rsrc_StringTable_7_c0a:
00411e68  p_unicode u""
00411e6a  p_unicode u""
00411e6c  p_unicode u""
00411e6e  p_unicode u""
00411e70  p_unicode u"Instalación de DirectX"
00411e9e  p_unicode u"DirectX requiere Windows 95"
00411ed6  p_unicode u"DirectX requiere la versión final de Windows 95"
00411f36  p_unicode u"DirectX no funciona actualmente con Windows NT"
00411f94  p_unicode u"La instalación de DirectX necesita reiniciar su máquina, haga clic en Aceptar para reiniciar ahora."
0041205c  p_unicode u"La instalación de DirectX ha sido completada con éxito."
004120cc  p_unicode u"Error %d de la instalación de DirectX"
00412118  p_unicode u""
0041211a  p_unicode u""
0041211c  p_unicode u""
0041211e  p_unicode u""
00412120  p_unicode u""
; undefined 2 bytes at 00412122
Rsrc_StringTable_d_404:
00412124  p_unicode u""
00412126  p_unicode u""
00412128  p_unicode u""
0041212a  p_unicode u""
0041212c  p_unicode u""
0041212e  p_unicode u""
00412130  p_unicode u""
00412132  p_unicode u""
00412134  p_unicode u"DirectDraw (tm)"
00412154  p_unicode u"已認證"
0041215c  p_unicode u"顯示驅動程式"
0041216a  p_unicode u"沒有硬體支援"
00412178  p_unicode u"沒有安裝"
00412182  p_unicode u"DirectSound (tm)"
004121a4  p_unicode u"音效驅動程式"
004121b2  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 004121d2
Rsrc_StringTable_d_405:
004121d4  p_unicode u""
004121d6  p_unicode u""
004121d8  p_unicode u""
004121da  p_unicode u""
004121dc  p_unicode u""
004121de  p_unicode u""
004121e0  p_unicode u""
004121e2  p_unicode u""
004121e4  p_unicode u"DirectDraw (tm)"
00412204  p_unicode u"Ověřeno"
00412214  p_unicode u"Ovladač obrazovky"
00412238  p_unicode u"Hardware není podporován"
0041226a  p_unicode u"Není instalováno"
0041228c  p_unicode u"DirectSound (tm)"
004122ae  p_unicode u"Ovladač zvuku"
004122ca  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 004122ea
Rsrc_StringTable_d_407:
004122ec  p_unicode u""
004122ee  p_unicode u""
004122f0  p_unicode u""
004122f2  p_unicode u""
004122f4  p_unicode u""
004122f6  p_unicode u""
004122f8  p_unicode u""
004122fa  p_unicode u""
004122fc  p_unicode u"DirectDraw (tm)"
0041231c  p_unicode u"Authentisiert"
00412338  p_unicode u"Bildschirmtreiber"
0041235c  p_unicode u"Keine Hardware-Unterstützung"
00412396  p_unicode u"Nicht installiert"
004123ba  p_unicode u"DirectSound (tm)"
004123dc  p_unicode u"Audiotreiber"
004123f6  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 00412416
Rsrc_StringTable_d_409:
00412418  p_unicode u""
0041241a  p_unicode u""
0041241c  p_unicode u""
0041241e  p_unicode u""
00412420  p_unicode u""
00412422  p_unicode u""
00412424  p_unicode u""
00412426  p_unicode u""
00412428  p_unicode u"DirectDraw (tm)"
00412448  p_unicode u"Certified"
0041245c  p_unicode u"Display driver"
0041247a  p_unicode u"No hardware support"
004124a2  p_unicode u"Not installed"
004124be  p_unicode u"DirectSound (tm)"
004124e0  p_unicode u"Audio driver"
004124fa  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 0041251a
Rsrc_StringTable_d_40c:
0041251c  p_unicode u""
0041251e  p_unicode u""
00412520  p_unicode u""
00412522  p_unicode u""
00412524  p_unicode u""
00412526  p_unicode u""
00412528  p_unicode u""
0041252a  p_unicode u""
0041252c  p_unicode u"DirectDraw (tm)"
0041254c  p_unicode u"Certifié"
0041255e  p_unicode u"Pilote d'affichage"
00412584  p_unicode u"Pas de prise en charge matérielle"
004125c8  p_unicode u"Non installé"
004125e2  p_unicode u"DirectSound (tm)"
00412604  p_unicode u"Pilote audio"
0041261e  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 0041263e
Rsrc_StringTable_d_410:
00412640  p_unicode u""
00412642  p_unicode u""
00412644  p_unicode u""
00412646  p_unicode u""
00412648  p_unicode u""
0041264a  p_unicode u""
0041264c  p_unicode u""
0041264e  p_unicode u""
00412650  p_unicode u"DirectDraw (tm)"
00412670  p_unicode u"Certificato"
00412688  p_unicode u"Driver di visualizzazione"
004126bc  p_unicode u"Nessun supporto hardware"
004126ee  p_unicode u"Non installata"
0041270c  p_unicode u"DirectSound (tm)"
0041272e  p_unicode u"Driver audio"
00412748  p_unicode u"DirectPlay (tm)"
Rsrc_StringTable_d_411:
00412768  p_unicode u""
0041276a  p_unicode u""
0041276c  p_unicode u""
0041276e  p_unicode u""
00412770  p_unicode u""
00412772  p_unicode u""
00412774  p_unicode u""
00412776  p_unicode u""
00412778  p_unicode u"DirectDraw (TM)"
00412798  p_unicode u"ﾁｪｯｸ済"
004127a4  p_unicode u"ﾃﾞｨｽﾌﾟﾚｲ ﾄﾞﾗｲﾊﾞ"
004127c4  p_unicode u"ﾊｰﾄﾞｳｪｱのｻﾎﾟｰﾄがありません"
004127ec  p_unicode u"ｲﾝｽﾄｰﾙされていません"
00412808  p_unicode u"DirectSound (TM)"
0041282a  p_unicode u"ｵｰﾃﾞｨｵ ﾄﾞﾗｲﾊﾞ"
00412846  p_unicode u"DirectPlay (TM)"
; undefined 2 bytes at 00412866
Rsrc_StringTable_d_412:
00412868  p_unicode u""
0041286a  p_unicode u""
0041286c  p_unicode u""
0041286e  p_unicode u""
00412870  p_unicode u""
00412872  p_unicode u""
00412874  p_unicode u""
00412876  p_unicode u""
00412878  p_unicode u"DirectDraw (tm)"
00412898  p_unicode u"인증됨"
004128a0  p_unicode u"디스플레이 드라이버"
004128b6  p_unicode u"하드웨어 지원이 없습니다."
004128d4  p_unicode u"설치 되지 않았습니다."
004128ee  p_unicode u"DirectSound (tm)"
00412910  p_unicode u"오디오 드라이버"
00412922  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 00412942
Rsrc_StringTable_d_413:
00412944  p_unicode u""
00412946  p_unicode u""
00412948  p_unicode u""
0041294a  p_unicode u""
0041294c  p_unicode u""
0041294e  p_unicode u""
00412950  p_unicode u""
00412952  p_unicode u""
00412954  p_unicode u"DirectDraw (tm)"
00412974  p_unicode u"Gediplomeerd"
0041298e  p_unicode u"Schermstuurprogramma"
004129b8  p_unicode u"Geen hardwareondersteuning"
004129ee  p_unicode u"Niet geïnstalleerd"
00412a14  p_unicode u"DirectSound (tm)"
00412a36  p_unicode u"Geluidsstuurprogramma"
00412a62  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 00412a82
Rsrc_StringTable_d_415:
00412a84  p_unicode u""
00412a86  p_unicode u""
00412a88  p_unicode u""
00412a8a  p_unicode u""
00412a8c  p_unicode u""
00412a8e  p_unicode u""
00412a90  p_unicode u""
00412a92  p_unicode u""
00412a94  p_unicode u"DirectDraw (tm)"
00412ab4  p_unicode u"Poświadczona"
00412ace  p_unicode u"Sterownik ekranu"
00412af0  p_unicode u"Brak obsługi sprzętu"
00412b1a  p_unicode u"Nie zainstalowano"
00412b3e  p_unicode u"DirectSound (tm)"
00412b60  p_unicode u"Sterownik audio"
00412b80  p_unicode u"DirectPlay (tm)"
Rsrc_StringTable_d_416:
00412ba0  p_unicode u""
00412ba2  p_unicode u""
00412ba4  p_unicode u""
00412ba6  p_unicode u""
00412ba8  p_unicode u""
00412baa  p_unicode u""
00412bac  p_unicode u""
00412bae  p_unicode u""
00412bb0  p_unicode u"DirectDraw (tm)"
00412bd0  p_unicode u"Certificado"
00412be8  p_unicode u"Driver de vídeo"
00412c08  p_unicode u"Não há suporte a hardware"
00412c3c  p_unicode u"Não instalado"
00412c58  p_unicode u"DirectSound (tm)"
00412c7a  p_unicode u"Driver de áudio"
00412c9a  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 00412cba
Rsrc_StringTable_d_419:
00412cbc  p_unicode u""
00412cbe  p_unicode u""
00412cc0  p_unicode u""
00412cc2  p_unicode u""
00412cc4  p_unicode u""
00412cc6  p_unicode u""
00412cc8  p_unicode u""
00412cca  p_unicode u""
00412ccc  p_unicode u"DirectDraw (tm)"
00412cec  p_unicode u"Сертифицировано"
00412d0c  p_unicode u"Драйвер экрана"
00412d2a  p_unicode u"Аппаратная поддержка отсутствует"
00412d6c  p_unicode u"Не установлено"
00412d8a  p_unicode u"DirectSound (tm)"
00412dac  p_unicode u"Драйвер звука"
00412dc8  p_unicode u"DirectPlay (tm)"
Rsrc_StringTable_d_41d:
00412de8  p_unicode u""
00412dea  p_unicode u""
00412dec  p_unicode u""
00412dee  p_unicode u""
00412df0  p_unicode u""
00412df2  p_unicode u""
00412df4  p_unicode u""
00412df6  p_unicode u""
00412df8  p_unicode u"DirectDraw (tm)"
00412e18  p_unicode u"Certifierad"
00412e30  p_unicode u"Drivrutin för bildskärm"
00412e60  p_unicode u"Ingen maskinvarusupport"
00412e90  p_unicode u"Ej installerat"
00412eae  p_unicode u"DirectSound (tm)"
00412ed0  p_unicode u"Drivrutin för ljud"
00412ef6  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 00412f16
Rsrc_StringTable_d_804:
00412f18  p_unicode u""
00412f1a  p_unicode u""
00412f1c  p_unicode u""
00412f1e  p_unicode u""
00412f20  p_unicode u""
00412f22  p_unicode u""
00412f24  p_unicode u""
00412f26  p_unicode u""
00412f28  p_unicode u"DirectDraw (tm)"
00412f48  p_unicode u"公证了的"
00412f52  p_unicode u"显示驱动程序"
00412f60  p_unicode u"没有硬件支持"
00412f6e  p_unicode u"未安装"
00412f76  p_unicode u"DirectSound (tm)"
00412f98  p_unicode u"音频驱动程序"
00412fa6  p_unicode u"DirectPlay (tm)"
; undefined 2 bytes at 00412fc6
Rsrc_StringTable_d_80a:
00412fc8  p_unicode u""
00412fca  p_unicode u""
00412fcc  p_unicode u""
00412fce  p_unicode u""
00412fd0  p_unicode u""
00412fd2  p_unicode u""
00412fd4  p_unicode u""
00412fd6  p_unicode u""
00412fd8  p_unicode u"DirectDraw (tm)"
00412ff8  p_unicode u"Certificado"
00413010  p_unicode u"Controlador de pantalla"
00413040  p_unicode u"No hay compatibilidad de hardware"
00413084  p_unicode u"No instalado"
0041309e  p_unicode u"DirectSound (tm)"
004130c0  p_unicode u"Controlador de sonido"
004130ec  p_unicode u"DirectPlay (tm)"
Rsrc_StringTable_d_c0a:
0041310c  p_unicode u""
0041310e  p_unicode u""
00413110  p_unicode u""
00413112  p_unicode u""
00413114  p_unicode u""
00413116  p_unicode u""
00413118  p_unicode u""
0041311a  p_unicode u""
0041311c  p_unicode u"DirectDraw (tm)"
0041313c  p_unicode u"Certificado"
00413154  p_unicode u"Controlador de pantalla"
00413184  p_unicode u"No hay compatibilidad de hardware"
004131c8  p_unicode u"No instalado"
004131e2  p_unicode u"DirectSound (tm)"
00413204  p_unicode u"Controlador de sonido"
00413230  p_unicode u"DirectPlay (tm)"
Rsrc_StringTable_e_404:
00413250  p_unicode u""
00413252  p_unicode u"Direct3D (tm)"
0041326e  p_unicode u"DirectInput (tm)"
00413290  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
00413316  p_unicode u"\\DXBACKUP"
0041332a  p_unicode u"SoftwareOnly"
00413344  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
0041338c  p_unicode u"舊的 DirectPlay"
004133a8  p_unicode u""
004133aa  p_unicode u""
004133ac  p_unicode u""
004133ae  p_unicode u""
004133b0  p_unicode u""
004133b2  p_unicode u""
004133b4  p_unicode u""
004133b6  p_unicode u""
Rsrc_StringTable_e_405:
004133b8  p_unicode u""
004133ba  p_unicode u"Direct3D (tm)"
004133d6  p_unicode u"DirectInput (tm)"
004133f8  p_unicode u"SOFTWARE\\Microsoft\\Windows\\Současná Verze\\Odinstalovat\\Ovladače DirectX"
00413488  p_unicode u"\\DXBACKUP"
0041349c  p_unicode u"Pouze software"
004134ba  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Ovladače"
00413504  p_unicode u"Původní DirectPlay"
0041352a  p_unicode u""
0041352c  p_unicode u""
0041352e  p_unicode u""
00413530  p_unicode u""
00413532  p_unicode u""
00413534  p_unicode u""
00413536  p_unicode u""
00413538  p_unicode u""
; undefined 2 bytes at 0041353a
Rsrc_StringTable_e_407:
0041353c  p_unicode u""
0041353e  p_unicode u"Direct3D (tm)"
0041355a  p_unicode u"DirectInput (tm)"
0041357c  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
00413602  p_unicode u"\\DXBACKUP"
00413616  p_unicode u"SoftwareOnly"
00413630  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00413678  p_unicode u"Ältere Version von DirectPlay"
004136b4  p_unicode u""
004136b6  p_unicode u""
004136b8  p_unicode u""
004136ba  p_unicode u""
004136bc  p_unicode u""
004136be  p_unicode u""
004136c0  p_unicode u""
004136c2  p_unicode u""
Rsrc_StringTable_e_409:
004136c4  p_unicode u""
004136c6  p_unicode u"Direct3D (tm)"
004136e2  p_unicode u"DirectInput (tm)"
00413704  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
0041378a  p_unicode u"\\DXBACKUP"
0041379e  p_unicode u"SoftwareOnly"
004137b8  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00413800  p_unicode u"Old DirectPlay"
0041381e  p_unicode u""
00413820  p_unicode u""
00413822  p_unicode u""
00413824  p_unicode u""
00413826  p_unicode u""
00413828  p_unicode u""
0041382a  p_unicode u""
0041382c  p_unicode u""
; undefined 2 bytes at 0041382e
Rsrc_StringTable_e_40c:
00413830  p_unicode u""
00413832  p_unicode u"Direct3D (tm)"
0041384e  p_unicode u"DirectInput (tm)"
00413870  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
004138f6  p_unicode u"\\DXBACKUP"
0041390a  p_unicode u"SoftwareOnly"
00413924  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
0041396c  p_unicode u"Ancien DirectPlay"
00413990  p_unicode u""
00413992  p_unicode u""
00413994  p_unicode u""
00413996  p_unicode u""
00413998  p_unicode u""
0041399a  p_unicode u""
0041399c  p_unicode u""
0041399e  p_unicode u""
Rsrc_StringTable_e_410:
004139a0  p_unicode u""
004139a2  p_unicode u"Direct3D (tm)"
004139be  p_unicode u"DirectInput (tm)"
004139e0  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
00413a66  p_unicode u"\\DXBACKUP"
00413a7a  p_unicode u"SoftwareOnly"
00413a94  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00413adc  p_unicode u"DirectPlay precedente"
00413b08  p_unicode u""
00413b0a  p_unicode u""
00413b0c  p_unicode u""
00413b0e  p_unicode u""
00413b10  p_unicode u""
00413b12  p_unicode u""
00413b14  p_unicode u""
00413b16  p_unicode u""
Rsrc_StringTable_e_411:
00413b18  p_unicode u""
00413b1a  p_unicode u"Direct3D (TM)"
00413b36  p_unicode u"DirectInput (TM)"
00413b58  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
00413bde  p_unicode u"\\DXBACKUP"
00413bf2  p_unicode u"SoftwareOnly"
00413c0c  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00413c54  p_unicode u"旧版の DirectPlay"
00413c72  p_unicode u""
00413c74  p_unicode u""
00413c76  p_unicode u""
00413c78  p_unicode u""
00413c7a  p_unicode u""
00413c7c  p_unicode u""
00413c7e  p_unicode u""
00413c80  p_unicode u""
; undefined 2 bytes at 00413c82
Rsrc_StringTable_e_412:
00413c84  p_unicode u""
00413c86  p_unicode u"Direct3D (tm)"
00413ca2  p_unicode u"DirectInput (tm)"
00413cc4  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
00413d4a  p_unicode u"\\DXBACKUP"
00413d5e  p_unicode u"SoftwareOnly"
00413d78  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00413dc0  p_unicode u"이전 버전의 DirectPlay"
00413de4  p_unicode u""
00413de6  p_unicode u""
00413de8  p_unicode u""
00413dea  p_unicode u""
00413dec  p_unicode u""
00413dee  p_unicode u""
00413df0  p_unicode u""
00413df2  p_unicode u""
Rsrc_StringTable_e_413:
00413df4  p_unicode u""
00413df6  p_unicode u"Direct3D (tm)"
00413e12  p_unicode u"DirectInput (tm)"
00413e34  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
00413eba  p_unicode u"\\DXBACKUP"
00413ece  p_unicode u"SoftwareOnly"
00413ee8  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00413f30  p_unicode u"Oud DirectPlay"
00413f4e  p_unicode u""
00413f50  p_unicode u""
00413f52  p_unicode u""
00413f54  p_unicode u""
00413f56  p_unicode u""
00413f58  p_unicode u""
00413f5a  p_unicode u""
00413f5c  p_unicode u""
; undefined 2 bytes at 00413f5e
Rsrc_StringTable_e_415:
00413f60  p_unicode u""
00413f62  p_unicode u"Direct3D (tm)"
00413f7e  p_unicode u"DirectInput (tm)"
00413fa0  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
00414026  p_unicode u"\\DXBACKUP"
0041403a  p_unicode u"SoftwareOnly"
00414054  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
0041409c  p_unicode u"Poprzednia wersja DirectPlay"
004140d6  p_unicode u""
004140d8  p_unicode u""
004140da  p_unicode u""
004140dc  p_unicode u""
004140de  p_unicode u""
004140e0  p_unicode u""
004140e2  p_unicode u""
004140e4  p_unicode u""
; undefined 2 bytes at 004140e6
Rsrc_StringTable_e_416:
004140e8  p_unicode u""
004140ea  p_unicode u"Direct3D (tm)"
00414106  p_unicode u"DirectInput (tm)"
00414128  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
004141ae  p_unicode u"\\DXBACKUP"
004141c2  p_unicode u"SoftwareOnly"
004141dc  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00414224  p_unicode u"DirectPlay antigo"
00414248  p_unicode u""
0041424a  p_unicode u""
0041424c  p_unicode u""
0041424e  p_unicode u""
00414250  p_unicode u""
00414252  p_unicode u""
00414254  p_unicode u""
00414256  p_unicode u""
Rsrc_StringTable_e_419:
00414258  p_unicode u""
0041425a  p_unicode u"Direct3D (tm)"
00414276  p_unicode u"DirectInput (tm)"
00414298  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
0041431e  p_unicode u"\\DXBACKUP"
00414332  p_unicode u"SoftwareOnly"
0041434c  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00414394  p_unicode u"Old DirectPlay"
004143b2  p_unicode u""
004143b4  p_unicode u""
004143b6  p_unicode u""
004143b8  p_unicode u""
004143ba  p_unicode u""
004143bc  p_unicode u""
004143be  p_unicode u""
004143c0  p_unicode u""
; undefined 2 bytes at 004143c2
Rsrc_StringTable_e_41d:
004143c4  p_unicode u""
004143c6  p_unicode u"Direct3D (tm)"
004143e2  p_unicode u"DirectInput (tm)"
00414404  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
0041448a  p_unicode u"\\DXBACKUP"
0041449e  p_unicode u"SoftwareOnly"
004144b8  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00414500  p_unicode u"Gammal DirectPlay"
00414524  p_unicode u""
00414526  p_unicode u""
00414528  p_unicode u""
0041452a  p_unicode u""
0041452c  p_unicode u""
0041452e  p_unicode u""
00414530  p_unicode u""
00414532  p_unicode u""
Rsrc_StringTable_e_804:
00414534  p_unicode u""
00414536  p_unicode u"Direct3D (tm)"
00414552  p_unicode u"DirectInput (tm)"
00414574  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
004145fa  p_unicode u"\\DXBACKUP"
0041460e  p_unicode u"SoftwareOnly"
00414628  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00414670  p_unicode u"旧的 DirectPlay"
0041468c  p_unicode u""
0041468e  p_unicode u""
00414690  p_unicode u""
00414692  p_unicode u""
00414694  p_unicode u""
00414696  p_unicode u""
00414698  p_unicode u""
0041469a  p_unicode u""
Rsrc_StringTable_e_80a:
0041469c  p_unicode u""
0041469e  p_unicode u"Direct3D (tm)"
004146ba  p_unicode u"DirectInput (tm)"
004146dc  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
00414762  p_unicode u"\\DXBACKUP"
00414776  p_unicode u"SoftwareOnly"
00414790  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
004147d8  p_unicode u"DirectPlay antiguo"
004147fe  p_unicode u""
00414800  p_unicode u""
00414802  p_unicode u""
00414804  p_unicode u""
00414806  p_unicode u""
00414808  p_unicode u""
0041480a  p_unicode u""
0041480c  p_unicode u""
; undefined 2 bytes at 0041480e
Rsrc_StringTable_e_c0a:
00414810  p_unicode u""
00414812  p_unicode u"Direct3D (tm)"
0041482e  p_unicode u"DirectInput (tm)"
00414850  p_unicode u"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\DirectXDrivers"
004148d6  p_unicode u"\\DXBACKUP"
004148ea  p_unicode u"SoftwareOnly"
00414904  p_unicode u"SOFTWARE\\Microsoft\\Direct3D\\Drivers"
0041494c  p_unicode u"DirectPlay antiguo"
00414972  p_unicode u""
00414974  p_unicode u""
00414976  p_unicode u""
00414978  p_unicode u""
0041497a  p_unicode u""
0041497c  p_unicode u""
0041497e  p_unicode u""
00414980  p_unicode u""
; undefined 2 bytes at 00414982
Rsrc_StringTable_f_404:
00414984  p_unicode u""
00414986  p_unicode u""
00414988  p_unicode u""
0041498a  p_unicode u""
0041498c  p_unicode u""
0041498e  p_unicode u""
00414990  p_unicode u"未選取還原項目。\n請選取項目。"
004149b0  p_unicode u"選取項目錯誤"
004149be  p_unicode u""
004149c0  p_unicode u""
004149c2  p_unicode u""
004149c4  p_unicode u""
004149c6  p_unicode u""
004149c8  p_unicode u""
004149ca  p_unicode u""
004149cc  p_unicode u""
; undefined 2 bytes at 004149ce
Rsrc_StringTable_f_405:
004149d0  p_unicode u""
004149d2  p_unicode u""
004149d4  p_unicode u""
004149d6  p_unicode u""
004149d8  p_unicode u""
004149da  p_unicode u""
004149dc  p_unicode u"Není co obnovovat.\nZvolte položku, kterou chcete obnovit."
00414a50  p_unicode u"Chyba výběru"
00414a6a  p_unicode u""
00414a6c  p_unicode u""
00414a6e  p_unicode u""
00414a70  p_unicode u""
00414a72  p_unicode u""
00414a74  p_unicode u""
00414a76  p_unicode u""
00414a78  p_unicode u""
; undefined 2 bytes at 00414a7a
Rsrc_StringTable_f_407:
00414a7c  p_unicode u""
00414a7e  p_unicode u""
00414a80  p_unicode u""
00414a82  p_unicode u""
00414a84  p_unicode u""
00414a86  p_unicode u""
00414a88  p_unicode u"Sie haben nichts zum Wiederherstellen ausgewählt.\nWählen Sie etwas aus."
00414b18  p_unicode u"Fehler beim Auswählen"
00414b44  p_unicode u""
00414b46  p_unicode u""
00414b48  p_unicode u""
00414b4a  p_unicode u""
00414b4c  p_unicode u""
00414b4e  p_unicode u""
00414b50  p_unicode u""
00414b52  p_unicode u""
Rsrc_StringTable_f_409:
00414b54  p_unicode u""
00414b56  p_unicode u""
00414b58  p_unicode u""
00414b5a  p_unicode u""
00414b5c  p_unicode u""
00414b5e  p_unicode u""
00414b60  p_unicode u"There is nothing selected to restore.\nPlease select something."
00414bde  p_unicode u"Selection Error"
00414bfe  p_unicode u""
00414c00  p_unicode u""
00414c02  p_unicode u""
00414c04  p_unicode u""
00414c06  p_unicode u""
00414c08  p_unicode u""
00414c0a  p_unicode u""
00414c0c  p_unicode u""
; undefined 2 bytes at 00414c0e
Rsrc_StringTable_f_40c:
00414c10  p_unicode u""
00414c12  p_unicode u""
00414c14  p_unicode u""
00414c16  p_unicode u""
00414c18  p_unicode u""
00414c1a  p_unicode u""
00414c1c  p_unicode u"Aucune sélection en cours.\nVeuillez sélectionner un composant à restaurer."
00414cb2  p_unicode u"Erreur de sélection"
00414cda  p_unicode u""
00414cdc  p_unicode u""
00414cde  p_unicode u""
00414ce0  p_unicode u""
00414ce2  p_unicode u""
00414ce4  p_unicode u""
00414ce6  p_unicode u""
00414ce8  p_unicode u""
; undefined 2 bytes at 00414cea
Rsrc_StringTable_f_410:
00414cec  p_unicode u""
00414cee  p_unicode u""
00414cf0  p_unicode u""
00414cf2  p_unicode u""
00414cf4  p_unicode u""
00414cf6  p_unicode u""
00414cf8  p_unicode u"Nessun oggetto selezionato per il ripristino.\nSelezionare alcuni oggetti."
00414d8c  p_unicode u"Errore di selezione"
00414db4  p_unicode u""
00414db6  p_unicode u""
00414db8  p_unicode u""
00414dba  p_unicode u""
00414dbc  p_unicode u""
00414dbe  p_unicode u""
00414dc0  p_unicode u""
00414dc2  p_unicode u""
Rsrc_StringTable_f_411:
00414dc4  p_unicode u""
00414dc6  p_unicode u""
00414dc8  p_unicode u""
00414dca  p_unicode u""
00414dcc  p_unicode u""
00414dce  p_unicode u""
00414dd0  p_unicode u"復元するものが何も選択されていません。\nどれかを選択してください。"
00414e14  p_unicode u"選択ｴﾗｰ"
00414e20  p_unicode u""
00414e22  p_unicode u""
00414e24  p_unicode u""
00414e26  p_unicode u""
00414e28  p_unicode u""
00414e2a  p_unicode u""
00414e2c  p_unicode u""
00414e2e  p_unicode u""
Rsrc_StringTable_f_412:
00414e30  p_unicode u""
00414e32  p_unicode u""
00414e34  p_unicode u""
00414e36  p_unicode u""
00414e38  p_unicode u""
00414e3a  p_unicode u""
00414e3c  p_unicode u"복원하려고 선택된 것이 없습니다.\n복원할 것을 선택하십시오."
00414e80  p_unicode u"선택 오류"
00414e8c  p_unicode u""
00414e8e  p_unicode u""
00414e90  p_unicode u""
00414e92  p_unicode u""
00414e94  p_unicode u""
00414e96  p_unicode u""
00414e98  p_unicode u""
00414e9a  p_unicode u""
Rsrc_StringTable_f_413:
00414e9c  p_unicode u""
00414e9e  p_unicode u""
00414ea0  p_unicode u""
00414ea2  p_unicode u""
00414ea4  p_unicode u""
00414ea6  p_unicode u""
00414ea8  p_unicode u"Er is niets geselecteerd om terug te zetten.\nU moet iets selecteren."
00414f32  p_unicode u"Selectiefout"
00414f4c  p_unicode u""
00414f4e  p_unicode u""
00414f50  p_unicode u""
00414f52  p_unicode u""
00414f54  p_unicode u""
00414f56  p_unicode u""
00414f58  p_unicode u""
00414f5a  p_unicode u""
Rsrc_StringTable_f_415:
00414f5c  p_unicode u""
00414f5e  p_unicode u""
00414f60  p_unicode u""
00414f62  p_unicode u""
00414f64  p_unicode u""
00414f66  p_unicode u""
00414f68  p_unicode u"Nie zanaczono niczego do przywrócenia.\nZaznacz coś."
00414fd0  p_unicode u"Błąd wyboru"
00414fe8  p_unicode u""
00414fea  p_unicode u""
00414fec  p_unicode u""
00414fee  p_unicode u""
00414ff0  p_unicode u""
00414ff2  p_unicode u""
00414ff4  p_unicode u""
00414ff6  p_unicode u""
Rsrc_StringTable_f_416:
00414ff8  p_unicode u""
00414ffa  p_unicode u""
00414ffc  p_unicode u""
00414ffe  p_unicode u""
00415000  p_unicode u""
00415002  p_unicode u""
00415004  p_unicode u"Não há nada selecionado para ser restaurado.\nSelecione algo."
0041507e  p_unicode u"Erro de seleção"
0041509e  p_unicode u""
004150a0  p_unicode u""
004150a2  p_unicode u""
004150a4  p_unicode u""
004150a6  p_unicode u""
004150a8  p_unicode u""
004150aa  p_unicode u""
004150ac  p_unicode u""
; undefined 2 bytes at 004150ae
Rsrc_StringTable_f_419:
004150b0  p_unicode u""
004150b2  p_unicode u""
004150b4  p_unicode u""
004150b6  p_unicode u""
004150b8  p_unicode u""
004150ba  p_unicode u""
004150bc  p_unicode u"Не выбран ни один из драйверов.\nВыберите по крайней мере один драйвер для восстановления."
00415170  p_unicode u"Ошибка при выборе"
00415194  p_unicode u""
00415196  p_unicode u""
00415198  p_unicode u""
0041519a  p_unicode u""
0041519c  p_unicode u""
0041519e  p_unicode u""
004151a0  p_unicode u""
004151a2  p_unicode u""
Rsrc_StringTable_f_41d:
004151a4  p_unicode u""
004151a6  p_unicode u""
004151a8  p_unicode u""
004151aa  p_unicode u""
004151ac  p_unicode u""
004151ae  p_unicode u""
004151b0  p_unicode u"Det finns ingenting valt att återställa. Välj något först."
00415226  p_unicode u"Urvalsfel"
0041523a  p_unicode u""
0041523c  p_unicode u""
0041523e  p_unicode u""
00415240  p_unicode u""
00415242  p_unicode u""
00415244  p_unicode u""
00415246  p_unicode u""
00415248  p_unicode u""
; undefined 2 bytes at 0041524a
Rsrc_StringTable_f_804:
0041524c  p_unicode u""
0041524e  p_unicode u""
00415250  p_unicode u""
00415252  p_unicode u""
00415254  p_unicode u""
00415256  p_unicode u""
00415258  p_unicode u"没有选择任何项以还原  \n请选择还原项。"
00415282  p_unicode u"选项错误"
0041528c  p_unicode u""
0041528e  p_unicode u""
00415290  p_unicode u""
00415292  p_unicode u""
00415294  p_unicode u""
00415296  p_unicode u""
00415298  p_unicode u""
0041529a  p_unicode u""
Rsrc_StringTable_f_80a:
0041529c  p_unicode u""
0041529e  p_unicode u""
004152a0  p_unicode u""
004152a2  p_unicode u""
004152a4  p_unicode u""
004152a6  p_unicode u""
004152a8  p_unicode u"No ha seleccionado nada para restaurar.\nSeleccione algo."
0041531a  p_unicode u"Error de selección"
00415340  p_unicode u""
00415342  p_unicode u""
00415344  p_unicode u""
00415346  p_unicode u""
00415348  p_unicode u""
0041534a  p_unicode u""
0041534c  p_unicode u""
0041534e  p_unicode u""
Rsrc_StringTable_f_c0a:
00415350  p_unicode u""
00415352  p_unicode u""
00415354  p_unicode u""
00415356  p_unicode u""
00415358  p_unicode u""
0041535a  p_unicode u""
0041535c  p_unicode u"No ha seleccionado nada para restaurar.\nSeleccione algo."
004153ce  p_unicode u"Error de selección"
004153f4  p_unicode u""
004153f6  p_unicode u""
004153f8  p_unicode u""
004153fa  p_unicode u""
004153fc  p_unicode u""
004153fe  p_unicode u""
00415400  p_unicode u""
00415402  p_unicode u""
Rsrc_StringTable_13_404:
00415404  p_unicode u""
00415406  p_unicode u""
00415408  p_unicode u""
0041540a  p_unicode u""
0041540c  p_unicode u""
0041540e  p_unicode u""
00415410  p_unicode u""
00415412  p_unicode u""
00415414  p_unicode u""
00415416  p_unicode u""
00415418  p_unicode u""
0041541a  p_unicode u""
0041541c  p_unicode u"元件"
00415422  p_unicode u"Version"
00415432  p_unicode u""
00415434  p_unicode u""
; undefined 2 bytes at 00415436
Rsrc_StringTable_13_405:
00415438  p_unicode u""
0041543a  p_unicode u""
0041543c  p_unicode u""
0041543e  p_unicode u""
00415440  p_unicode u""
00415442  p_unicode u""
00415444  p_unicode u""
00415446  p_unicode u""
00415448  p_unicode u""
0041544a  p_unicode u""
0041544c  p_unicode u""
0041544e  p_unicode u""
00415450  p_unicode u"Součást"
00415460  p_unicode u"Verze"
0041546c  p_unicode u""
0041546e  p_unicode u""
Rsrc_StringTable_13_407:
00415470  p_unicode u""
00415472  p_unicode u""
00415474  p_unicode u""
00415476  p_unicode u""
00415478  p_unicode u""
0041547a  p_unicode u""
0041547c  p_unicode u""
0041547e  p_unicode u""
00415480  p_unicode u""
00415482  p_unicode u""
00415484  p_unicode u""
00415486  p_unicode u""
00415488  p_unicode u"Komponente"
0041549e  p_unicode u"Version"
004154ae  p_unicode u""
004154b0  p_unicode u""
; undefined 2 bytes at 004154b2
Rsrc_StringTable_13_409:
004154b4  p_unicode u""
004154b6  p_unicode u""
004154b8  p_unicode u""
004154ba  p_unicode u""
004154bc  p_unicode u""
004154be  p_unicode u""
004154c0  p_unicode u""
004154c2  p_unicode u""
004154c4  p_unicode u""
004154c6  p_unicode u""
004154c8  p_unicode u""
004154ca  p_unicode u""
004154cc  p_unicode u"Component"
004154e0  p_unicode u"Version"
004154f0  p_unicode u""
004154f2  p_unicode u""
Rsrc_StringTable_13_40c:
004154f4  p_unicode u""
004154f6  p_unicode u""
004154f8  p_unicode u""
004154fa  p_unicode u""
004154fc  p_unicode u""
004154fe  p_unicode u""
00415500  p_unicode u""
00415502  p_unicode u""
00415504  p_unicode u""
00415506  p_unicode u""
00415508  p_unicode u""
0041550a  p_unicode u""
0041550c  p_unicode u"Composant"
00415520  p_unicode u"Version"
00415530  p_unicode u""
00415532  p_unicode u""
Rsrc_StringTable_13_410:
00415534  p_unicode u""
00415536  p_unicode u""
00415538  p_unicode u""
0041553a  p_unicode u""
0041553c  p_unicode u""
0041553e  p_unicode u""
00415540  p_unicode u""
00415542  p_unicode u""
00415544  p_unicode u""
00415546  p_unicode u""
00415548  p_unicode u""
0041554a  p_unicode u""
0041554c  p_unicode u"Componenti"
00415562  p_unicode u"Versione"
00415574  p_unicode u""
00415576  p_unicode u""
Rsrc_StringTable_13_411:
00415578  p_unicode u""
0041557a  p_unicode u""
0041557c  p_unicode u""
0041557e  p_unicode u""
00415580  p_unicode u""
00415582  p_unicode u""
00415584  p_unicode u""
00415586  p_unicode u""
00415588  p_unicode u""
0041558a  p_unicode u""
0041558c  p_unicode u""
0041558e  p_unicode u""
00415590  p_unicode u"ｺﾝﾎﾟｰﾈﾝﾄ"
004155a2  p_unicode u"Version"
004155b2  p_unicode u""
004155b4  p_unicode u""
; undefined 2 bytes at 004155b6
Rsrc_StringTable_13_412:
004155b8  p_unicode u""
004155ba  p_unicode u""
004155bc  p_unicode u""
004155be  p_unicode u""
004155c0  p_unicode u""
004155c2  p_unicode u""
004155c4  p_unicode u""
004155c6  p_unicode u""
004155c8  p_unicode u""
004155ca  p_unicode u""
004155cc  p_unicode u""
004155ce  p_unicode u""
004155d0  p_unicode u"구성 요소"
004155dc  p_unicode u"버전"
004155e2  p_unicode u""
004155e4  p_unicode u""
; undefined 2 bytes at 004155e6
Rsrc_StringTable_13_413:
004155e8  p_unicode u""
004155ea  p_unicode u""
004155ec  p_unicode u""
004155ee  p_unicode u""
004155f0  p_unicode u""
004155f2  p_unicode u""
004155f4  p_unicode u""
004155f6  p_unicode u""
004155f8  p_unicode u""
004155fa  p_unicode u""
004155fc  p_unicode u""
004155fe  p_unicode u""
00415600  p_unicode u"Onderdeel"
00415614  p_unicode u"Versie"
00415622  p_unicode u""
00415624  p_unicode u""
; undefined 2 bytes at 00415626
Rsrc_StringTable_13_415:
00415628  p_unicode u""
0041562a  p_unicode u""
0041562c  p_unicode u""
0041562e  p_unicode u""
00415630  p_unicode u""
00415632  p_unicode u""
00415634  p_unicode u""
00415636  p_unicode u""
00415638  p_unicode u""
0041563a  p_unicode u""
0041563c  p_unicode u""
0041563e  p_unicode u""
00415640  p_unicode u"Składnik"
00415652  p_unicode u"Wersja"
00415660  p_unicode u""
00415662  p_unicode u""
Rsrc_StringTable_13_416:
00415664  p_unicode u""
00415666  p_unicode u""
00415668  p_unicode u""
0041566a  p_unicode u""
0041566c  p_unicode u""
0041566e  p_unicode u""
00415670  p_unicode u""
00415672  p_unicode u""
00415674  p_unicode u""
00415676  p_unicode u""
00415678  p_unicode u""
0041567a  p_unicode u""
0041567c  p_unicode u"Componente"
00415692  p_unicode u"Versão"
004156a0  p_unicode u""
004156a2  p_unicode u""
Rsrc_StringTable_13_419:
004156a4  p_unicode u""
004156a6  p_unicode u""
004156a8  p_unicode u""
004156aa  p_unicode u""
004156ac  p_unicode u""
004156ae  p_unicode u""
004156b0  p_unicode u""
004156b2  p_unicode u""
004156b4  p_unicode u""
004156b6  p_unicode u""
004156b8  p_unicode u""
004156ba  p_unicode u""
004156bc  p_unicode u"Компонент"
004156d0  p_unicode u"Версия"
004156de  p_unicode u""
004156e0  p_unicode u""
; undefined 2 bytes at 004156e2
Rsrc_StringTable_13_41d:
004156e4  p_unicode u""
004156e6  p_unicode u""
004156e8  p_unicode u""
004156ea  p_unicode u""
004156ec  p_unicode u""
004156ee  p_unicode u""
004156f0  p_unicode u""
004156f2  p_unicode u""
004156f4  p_unicode u""
004156f6  p_unicode u""
004156f8  p_unicode u""
004156fa  p_unicode u""
004156fc  p_unicode u"Komponent"
00415710  p_unicode u"Version"
00415720  p_unicode u""
00415722  p_unicode u""
Rsrc_StringTable_13_804:
00415724  p_unicode u""
00415726  p_unicode u""
00415728  p_unicode u""
0041572a  p_unicode u""
0041572c  p_unicode u""
0041572e  p_unicode u""
00415730  p_unicode u""
00415732  p_unicode u""
00415734  p_unicode u""
00415736  p_unicode u""
00415738  p_unicode u""
0041573a  p_unicode u""
0041573c  p_unicode u"组件"
00415742  p_unicode u"版本"
00415748  p_unicode u""
0041574a  p_unicode u""
Rsrc_StringTable_13_80a:
0041574c  p_unicode u""
0041574e  p_unicode u""
00415750  p_unicode u""
00415752  p_unicode u""
00415754  p_unicode u""
00415756  p_unicode u""
00415758  p_unicode u""
0041575a  p_unicode u""
0041575c  p_unicode u""
0041575e  p_unicode u""
00415760  p_unicode u""
00415762  p_unicode u""
00415764  p_unicode u"Componente"
0041577a  p_unicode u"Versión"
0041578a  p_unicode u""
0041578c  p_unicode u""
; undefined 2 bytes at 0041578e
Rsrc_StringTable_13_c0a:
00415790  p_unicode u""
00415792  p_unicode u""
00415794  p_unicode u""
00415796  p_unicode u""
00415798  p_unicode u""
0041579a  p_unicode u""
0041579c  p_unicode u""
0041579e  p_unicode u""
004157a0  p_unicode u""
004157a2  p_unicode u""
004157a4  p_unicode u""
004157a6  p_unicode u""
004157a8  p_unicode u"Componente"
004157be  p_unicode u"Versión"
004157ce  p_unicode u""
004157d0  p_unicode u""
; undefined 2 bytes at 004157d2
Rsrc_GroupIcon_SETUP_ICON_409:
004157d4  GroupIconRes <GroupIcon-Resource>
Rsrc_Version_1_404:
004157e8  VS_VERSION_INFO 
00415844  StringFileInfo 
0041584a  unicode u"StringFileInfo"
00415868  StringTable 
0041586e  unicode u"040404B0"
00415880  StringInfo 
00415886  unicode u"CompanyName"
; undefined 2 bytes at 0041589e
004158a0  unicode u"Microsoft Corporation"
004158cc  StringInfo 
004158d2  unicode u"FileDescription"
; undefined 2 bytes at 004158f2
004158f4  unicode u"Microsoft DirectX Setup"
00415924  StringInfo 
0041592a  unicode u"FileVersion"
; undefined 2 bytes at 00415942
00415944  unicode u"4.05.00.0155"
; undefined 2 bytes at 0041595e
00415960  StringInfo 
00415966  unicode u"InternalName"
00415980  unicode u"dxsetup.exe"
00415998  StringInfo 
0041599e  unicode u"LegalCopyright"
004159bc  unicode u"Copyright c Microsoft Corp. 1994-1997"
00415a08  StringInfo 
00415a0e  unicode u"OriginalFilename"
00415a30  unicode u"dxsetup.exe"
00415a48  StringInfo 
00415a4e  unicode u"ProductName"
; undefined 2 bytes at 00415a66
00415a68  unicode u"MicrosoftR DirectX for WindowsR  95"
00415ab0  StringInfo 
00415ab6  unicode u"ProductVersion"
00415ad4  unicode u"4.05.00.0155"
; undefined 2 bytes at 00415aee
00415af0  VarFileInfo 
00415af6  unicode u"VarFileInfo"
; undefined 2 bytes at 00415b0e
00415b10  Var 
00415b16  unicode u"Translation"
; undefined 2 bytes at 00415b2e
00415b30  ddw 4B00404h
; undefined 4 bytes at 00415b34
Rsrc_Version_1_405:
00415b38  VS_VERSION_INFO 
00415b94  StringFileInfo 
00415b9a  unicode u"StringFileInfo"
00415bb8  StringTable 
00415bbe  unicode u"040504B0"
00415bd0  StringInfo 
00415bd6  unicode u"CompanyName"
; undefined 2 bytes at 00415bee
00415bf0  unicode u"Microsoft Corporation"
00415c1c  StringInfo 
00415c22  unicode u"FileDescription"
; undefined 2 bytes at 00415c42
00415c44  unicode u"Instalace Microsoft DirectX"
00415c7c  StringInfo 
00415c82  unicode u"FileVersion"
; undefined 2 bytes at 00415c9a
00415c9c  unicode u"4.05.00.0155"
; undefined 2 bytes at 00415cb6
00415cb8  StringInfo 
00415cbe  unicode u"InternalName"
00415cd8  unicode u"dxsetup.exe"
00415cf0  StringInfo 
00415cf6  unicode u"LegalCopyright"
00415d14  unicode u"Copyright © Microsoft Corp. 1994-1997"
00415d60  StringInfo 
00415d66  unicode u"OriginalFilename"
00415d88  unicode u"dxsetup.exe"
00415da0  StringInfo 
00415da6  unicode u"ProductName"
; undefined 2 bytes at 00415dbe
00415dc0  unicode u"Microsoft® DirectX for Windows®  95"
00415e08  StringInfo 
00415e0e  unicode u"ProductVersion"
00415e2c  unicode u"4.05.00.0155"
; undefined 2 bytes at 00415e46
00415e48  VarFileInfo 
00415e4e  unicode u"VarFileInfo"
; undefined 2 bytes at 00415e66
00415e68  Var 
00415e6e  unicode u"Translation"
; undefined 2 bytes at 00415e86
00415e88  ddw 4B00405h
; undefined 12 bytes at 00415e8c
Rsrc_Version_1_407:
00415e98  VS_VERSION_INFO 
00415ef4  StringFileInfo 
00415efa  unicode u"StringFileInfo"
00415f18  StringTable 
00415f1e  unicode u"040704B0"
00415f30  StringInfo 
00415f36  unicode u"CompanyName"
; undefined 2 bytes at 00415f4e
00415f50  unicode u"Microsoft Corporation"
00415f7c  StringInfo 
00415f82  unicode u"FileDescription"
; undefined 2 bytes at 00415fa2
00415fa4  unicode u"Microsoft DirectX Setup"
00415fd4  StringInfo 
00415fda  unicode u"FileVersion"
; undefined 2 bytes at 00415ff2
00415ff4  unicode u"4.05.00.0155"
; undefined 2 bytes at 0041600e
00416010  StringInfo 
00416016  unicode u"InternalName"
00416030  unicode u"dxsetup.exe"
00416048  StringInfo 
0041604e  unicode u"LegalCopyright"
0041606c  unicode u"Copyright © Microsoft Corp. 1994-1997"
004160b8  StringInfo 
004160be  unicode u"OriginalFilename"
004160e0  unicode u"dxsetup.exe"
004160f8  StringInfo 
004160fe  unicode u"ProductName"
; undefined 2 bytes at 00416116
00416118  unicode u"Microsoft® DirectX für Windows®  95"
00416160  StringInfo 
00416166  unicode u"ProductVersion"
00416184  unicode u"4.05.00.0155"
; undefined 2 bytes at 0041619e
004161a0  VarFileInfo 
004161a6  unicode u"VarFileInfo"
; undefined 2 bytes at 004161be
004161c0  Var 
004161c6  unicode u"Translation"
; undefined 2 bytes at 004161de
004161e0  ddw 4B00407h
; undefined 4 bytes at 004161e4
Rsrc_Version_1_409:
004161e8  VS_VERSION_INFO 
00416244  StringFileInfo 
0041624a  unicode u"StringFileInfo"
00416268  StringTable 
0041626e  unicode u"040904E4"
00416280  StringInfo 
00416286  unicode u"CompanyName"
; undefined 2 bytes at 0041629e
004162a0  unicode u"Microsoft Corporation"
004162cc  StringInfo 
004162d2  unicode u"FileDescription"
; undefined 2 bytes at 004162f2
004162f4  unicode u"Microsoft DirectX Setup"
00416324  StringInfo 
0041632a  unicode u"FileVersion"
; undefined 2 bytes at 00416342
00416344  unicode u"4.05.00.0155"
; undefined 2 bytes at 0041635e
00416360  StringInfo 
00416366  unicode u"InternalName"
00416380  unicode u"dxsetup.exe"
00416398  StringInfo 
0041639e  unicode u"LegalCopyright"
004163bc  unicode u"Copyright © Microsoft Corp. 1994-1997"
00416408  StringInfo 
0041640e  unicode u"OriginalFilename"
00416430  unicode u"dxsetup.exe"
00416448  StringInfo 
0041644e  unicode u"ProductName"
; undefined 2 bytes at 00416466
00416468  unicode u"Microsoft® DirectX for Windows®  95"
004164b0  StringInfo 
004164b6  unicode u"ProductVersion"
004164d4  unicode u"4.05.00.0155"
; undefined 2 bytes at 004164ee
004164f0  VarFileInfo 
004164f6  unicode u"VarFileInfo"
; undefined 2 bytes at 0041650e
00416510  Var 
00416516  unicode u"Translation"
; undefined 2 bytes at 0041652e
00416530  ddw 4E40409h
Rsrc_Version_1_40c:
00416534  VS_VERSION_INFO 
00416590  StringFileInfo 
00416596  unicode u"StringFileInfo"
004165b4  StringTable 
004165ba  unicode u"040C04B0"
004165cc  StringInfo 
004165d2  unicode u"CompanyName"
; undefined 2 bytes at 004165ea
004165ec  unicode u"Microsoft Corporation"
00416618  StringInfo 
0041661e  unicode u"FileDescription"
; undefined 2 bytes at 0041663e
00416640  unicode u"Installation de Microsoft DirectX"
00416684  StringInfo 
0041668a  unicode u"FileVersion"
; undefined 2 bytes at 004166a2
004166a4  unicode u"4.05.00.0155"
; undefined 2 bytes at 004166be
004166c0  StringInfo 
004166c6  unicode u"InternalName"
004166e0  unicode u"dxsetup.exe"
004166f8  StringInfo 
004166fe  unicode u"LegalCopyright"
0041671c  unicode u"Copyright © Microsoft Corp. 1994-1997"
00416768  StringInfo 
0041676e  unicode u"OriginalFilename"
00416790  unicode u"dxsetup.exe"
004167a8  StringInfo 
004167ae  unicode u"ProductName"
; undefined 2 bytes at 004167c6
004167c8  unicode u"Microsoft® DirectX pour Windows® 95"
00416810  StringInfo 
00416816  unicode u"ProductVersion"
00416834  unicode u"4.05.00.0155"
; undefined 2 bytes at 0041684e
00416850  VarFileInfo 
00416856  unicode u"VarFileInfo"
; undefined 2 bytes at 0041686e
00416870  Var 
00416876  unicode u"Translation"
; undefined 2 bytes at 0041688e
00416890  ddw 4B0040Ch
Rsrc_Version_1_410:
00416894  VS_VERSION_INFO 
004168f0  StringFileInfo 
004168f6  unicode u"StringFileInfo"
00416914  StringTable 
0041691a  unicode u"041004B0"
0041692c  StringInfo 
00416932  unicode u"CompanyName"
; undefined 2 bytes at 0041694a
0041694c  unicode u"Microsoft Corporation"
00416978  StringInfo 
0041697e  unicode u"FileDescription"
; undefined 2 bytes at 0041699e
004169a0  unicode u"Installazione di Microsoft DirectX"
; undefined 2 bytes at 004169e6
004169e8  StringInfo 
004169ee  unicode u"FileVersion"
; undefined 2 bytes at 00416a06
00416a08  unicode u"4.05.00.0155"
; undefined 2 bytes at 00416a22
00416a24  StringInfo 
00416a2a  unicode u"InternalName"
00416a44  unicode u"dxsetup.exe"
00416a5c  StringInfo 
00416a62  unicode u"LegalCopyright"
00416a80  unicode u"Copyright © Microsoft Corp. 1994-1997"
00416acc  StringInfo 
00416ad2  unicode u"OriginalFilename"
00416af4  unicode u"dxsetup.exe"
00416b0c  StringInfo 
00416b12  unicode u"ProductName"
; undefined 2 bytes at 00416b2a
00416b2c  unicode u"Microsoft® DirectX per Windows® 95"
; undefined 2 bytes at 00416b72
00416b74  StringInfo 
00416b7a  unicode u"ProductVersion"
00416b98  unicode u"4.05.00.0155"
; undefined 2 bytes at 00416bb2
00416bb4  VarFileInfo 
00416bba  unicode u"VarFileInfo"
; undefined 2 bytes at 00416bd2
00416bd4  Var 
00416bda  unicode u"Translation"
; undefined 2 bytes at 00416bf2
00416bf4  ddw 4B00410h
; undefined 12 bytes at 00416bf8
Rsrc_Version_1_411:
00416c04  VS_VERSION_INFO 
00416c60  StringFileInfo 
00416c66  unicode u"StringFileInfo"
00416c84  StringTable 
00416c8a  unicode u"041104B0"
00416c9c  StringInfo 
00416ca2  unicode u"CompanyName"
; undefined 2 bytes at 00416cba
00416cbc  unicode u"Microsoft Corporation"
00416ce8  StringInfo 
00416cee  unicode u"FileDescription"
; undefined 2 bytes at 00416d0e
00416d10  unicode u"Microsoft DirectX Setup"
00416d40  StringInfo 
00416d46  unicode u"FileVersion"
; undefined 2 bytes at 00416d5e
00416d60  unicode u"4.05.00.0155"
; undefined 2 bytes at 00416d7a
00416d7c  StringInfo 
00416d82  unicode u"InternalName"
00416d9c  unicode u"dxsetup.exe"
00416db4  StringInfo 
00416dba  unicode u"LegalCopyright"
00416dd8  unicode u"Copyright (C) Microsoft Corp. 1994-1997"
00416e28  StringInfo 
00416e2e  unicode u"OriginalFilename"
00416e50  unicode u"dxsetup.exe"
00416e68  StringInfo 
00416e6e  unicode u"ProductName"
; undefined 2 bytes at 00416e86
00416e88  unicode u"Microsoft(R) DirectX for Windows(R) 95"
; undefined 2 bytes at 00416ed6
00416ed8  StringInfo 
00416ede  unicode u"ProductVersion"
00416efc  unicode u"4.05.00.0155"
; undefined 2 bytes at 00416f16
00416f18  VarFileInfo 
00416f1e  unicode u"VarFileInfo"
; undefined 2 bytes at 00416f36
00416f38  Var 
00416f3e  unicode u"Translation"
; undefined 2 bytes at 00416f56
00416f58  ddw 4B00411h
; undefined 8 bytes at 00416f5c
Rsrc_Version_1_412:
00416f64  VS_VERSION_INFO 
00416fc0  StringFileInfo 
00416fc6  unicode u"StringFileInfo"
00416fe4  StringTable 
00416fea  unicode u"041204B0"
00416ffc  StringInfo 
00417002  unicode u"CompanyName"
; undefined 2 bytes at 0041701a
0041701c  unicode u"Microsoft Corporation"
00417048  StringInfo 
0041704e  unicode u"FileDescription"
; undefined 2 bytes at 0041706e
00417070  unicode u"Microsoft DirectX Setup"
004170a0  StringInfo 
004170a6  unicode u"FileVersion"
; undefined 2 bytes at 004170be
004170c0  unicode u"4.05.00.0155"
; undefined 2 bytes at 004170da
004170dc  StringInfo 
004170e2  unicode u"InternalName"
004170fc  unicode u"dxsetup.exe"
00417114  StringInfo 
0041711a  unicode u"LegalCopyright"
00417138  unicode u"Copyright(c) Microsoft Corp. 1994-1997"
; undefined 2 bytes at 00417186
00417188  StringInfo 
0041718e  unicode u"OriginalFilename"
004171b0  unicode u"dxsetup.exe"
004171c8  StringInfo 
004171ce  unicode u"ProductName"
; undefined 2 bytes at 004171e6
004171e8  unicode u"Microsoft(R) DirectX for Windows(R)  95"
00417238  StringInfo 
0041723e  unicode u"ProductVersion"
0041725c  unicode u"4.05.00.0155"
; undefined 2 bytes at 00417276
00417278  VarFileInfo 
0041727e  unicode u"VarFileInfo"
; undefined 2 bytes at 00417296
00417298  Var 
0041729e  unicode u"Translation"
; undefined 2 bytes at 004172b6
004172b8  ddw 4B00412h
; undefined 8 bytes at 004172bc
Rsrc_Version_1_413:
004172c4  VS_VERSION_INFO 
00417320  StringFileInfo 
00417326  unicode u"StringFileInfo"
00417344  StringTable 
0041734a  unicode u"041304B0"
0041735c  StringInfo 
00417362  unicode u"CompanyName"
; undefined 2 bytes at 0041737a
0041737c  unicode u"Microsoft Corporation"
004173a8  StringInfo 
004173ae  unicode u"FileDescription"
; undefined 2 bytes at 004173ce
004173d0  unicode u"Microsoft DirectX Setup"
00417400  StringInfo 
00417406  unicode u"FileVersion"
; undefined 2 bytes at 0041741e
00417420  unicode u"4.05.00.0155"
; undefined 2 bytes at 0041743a
0041743c  StringInfo 
00417442  unicode u"InternalName"
0041745c  unicode u"dxsetup.exe"
00417474  StringInfo 
0041747a  unicode u"LegalCopyright"
00417498  unicode u"Copyright © Microsoft Corp. 1994-1997"
004174e4  StringInfo 
004174ea  unicode u"OriginalFilename"
0041750c  unicode u"dxsetup.exe"
00417524  StringInfo 
0041752a  unicode u"ProductName"
; undefined 2 bytes at 00417542
00417544  unicode u"Microsoft® DirectX voor Windows®  95"
; undefined 2 bytes at 0041758e
00417590  StringInfo 
00417596  unicode u"ProductVersion"
004175b4  unicode u"4.05.00.0155"
; undefined 2 bytes at 004175ce
004175d0  VarFileInfo 
004175d6  unicode u"VarFileInfo"
; undefined 2 bytes at 004175ee
004175f0  Var 
004175f6  unicode u"Translation"
; undefined 2 bytes at 0041760e
00417610  ddw 4B00413h
Rsrc_Version_1_415:
00417614  VS_VERSION_INFO 
00417670  StringFileInfo 
00417676  unicode u"StringFileInfo"
00417694  StringTable 
0041769a  unicode u"041504B0"
004176ac  StringInfo 
004176b2  unicode u"CompanyName"
; undefined 2 bytes at 004176ca
004176cc  unicode u"Microsoft Corporation"
004176f8  StringInfo 
004176fe  unicode u"FileDescription"
; undefined 2 bytes at 0041771e
00417720  unicode u"Instalator Microsoft DirectX"
; undefined 2 bytes at 0041775a
0041775c  StringInfo 
00417762  unicode u"FileVersion"
; undefined 2 bytes at 0041777a
0041777c  unicode u"4.05.00.0155"
; undefined 2 bytes at 00417796
00417798  StringInfo 
0041779e  unicode u"InternalName"
004177b8  unicode u"dxsetup.exe"
004177d0  StringInfo 
004177d6  unicode u"LegalCopyright"
004177f4  unicode u"Copyright © Microsoft Corp. 1994-1997"
00417840  StringInfo 
00417846  unicode u"OriginalFilename"
00417868  unicode u"dxsetup.exe"
00417880  StringInfo 
00417886  unicode u"ProductName"
; undefined 2 bytes at 0041789e
004178a0  unicode u"Microsoft® DirectX dla Windows®  95"
004178e8  StringInfo 
004178ee  unicode u"ProductVersion"
0041790c  unicode u"4.05.00.0155"
; undefined 2 bytes at 00417926
00417928  VarFileInfo 
0041792e  unicode u"VarFileInfo"
; undefined 2 bytes at 00417946
00417948  Var 
0041794e  unicode u"Translation"
; undefined 2 bytes at 00417966
00417968  ddw 4B00415h
; undefined 8 bytes at 0041796c
Rsrc_Version_1_416:
00417974  VS_VERSION_INFO 
004179d0  StringFileInfo 
004179d6  unicode u"StringFileInfo"
004179f4  StringTable 
004179fa  unicode u"041604B0"
00417a0c  StringInfo 
00417a12  unicode u"CompanyName"
; undefined 2 bytes at 00417a2a
00417a2c  unicode u"Microsoft Corporation"
00417a58  StringInfo 
00417a5e  unicode u"FileDescription"
; undefined 2 bytes at 00417a7e
00417a80  unicode u"Programa de Instalação do Microsoft DirectX"
00417ad8  StringInfo 
00417ade  unicode u"FileVersion"
; undefined 2 bytes at 00417af6
00417af8  unicode u"4.05.00.0155"
; undefined 2 bytes at 00417b12
00417b14  StringInfo 
00417b1a  unicode u"InternalName"
00417b34  unicode u"dxsetup.exe"
00417b4c  StringInfo 
00417b52  unicode u"LegalCopyright"
00417b70  unicode u"Copyright © 1994-1997 Microsoft Corp."
00417bbc  StringInfo 
00417bc2  unicode u"OriginalFilename"
00417be4  unicode u"dxsetup.exe"
00417bfc  StringInfo 
00417c02  unicode u"ProductName"
; undefined 2 bytes at 00417c1a
00417c1c  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 00417c66
00417c68  StringInfo 
00417c6e  unicode u"ProductVersion"
00417c8c  unicode u"4.05.00.0155"
; undefined 2 bytes at 00417ca6
00417ca8  VarFileInfo 
00417cae  unicode u"VarFileInfo"
; undefined 2 bytes at 00417cc6
00417cc8  Var 
00417cce  unicode u"Translation"
; undefined 2 bytes at 00417ce6
00417ce8  ddw 4B00416h
; undefined 8 bytes at 00417cec
Rsrc_Version_1_419:
00417cf4  VS_VERSION_INFO 
00417d50  StringFileInfo 
00417d56  unicode u"StringFileInfo"
00417d74  StringTable 
00417d7a  unicode u"041904B0"
00417d8c  StringInfo 
00417d92  unicode u"CompanyName"
; undefined 2 bytes at 00417daa
00417dac  unicode u"Корпорация Microsoft"
; undefined 2 bytes at 00417dd6
00417dd8  StringInfo 
00417dde  unicode u"FileDescription"
; undefined 2 bytes at 00417dfe
00417e00  unicode u"Установка Microsoft DirectX"
00417e38  StringInfo 
00417e3e  unicode u"FileVersion"
; undefined 2 bytes at 00417e56
00417e58  unicode u"4.05.00.0155"
; undefined 2 bytes at 00417e72
00417e74  StringInfo 
00417e7a  unicode u"InternalName"
00417e94  unicode u"dxsetup.exe"
00417eac  StringInfo 
00417eb2  unicode u"LegalCopyright"
00417ed0  unicode u"© Корпорация Microsoft, 1994-1997"
00417f14  StringInfo 
00417f1a  unicode u"OriginalFilename"
00417f3c  unicode u"dxsetup.exe"
00417f54  StringInfo 
00417f5a  unicode u"ProductName"
; undefined 2 bytes at 00417f72
00417f74  unicode u"Microsoft® DirectX для Windows®  95"
00417fbc  StringInfo 
00417fc2  unicode u"ProductVersion"
00417fe0  unicode u"4.05.00.0155"
; undefined 2 bytes at 00417ffa
00417ffc  VarFileInfo 
00418002  unicode u"VarFileInfo"
; undefined 2 bytes at 0041801a
0041801c  Var 
00418022  unicode u"Translation"
; undefined 2 bytes at 0041803a
0041803c  ddw 4B00419h
; undefined 4 bytes at 00418040
Rsrc_Version_1_41d:
00418044  VS_VERSION_INFO 
004180a0  StringFileInfo 
004180a6  unicode u"StringFileInfo"
004180c4  StringTable 
004180ca  unicode u"041D04B0"
004180dc  StringInfo 
004180e2  unicode u"CompanyName"
; undefined 2 bytes at 004180fa
004180fc  unicode u"Microsoft Corporation"
00418128  StringInfo 
0041812e  unicode u"FileDescription"
; undefined 2 bytes at 0041814e
00418150  unicode u"Installationsprogram för Microsoft DirectX"
; undefined 2 bytes at 004181a6
004181a8  StringInfo 
004181ae  unicode u"FileVersion"
; undefined 2 bytes at 004181c6
004181c8  unicode u"4.05.00.0155"
; undefined 2 bytes at 004181e2
004181e4  StringInfo 
004181ea  unicode u"InternalName"
00418204  unicode u"dxsetup.exe"
0041821c  StringInfo 
00418222  unicode u"LegalCopyright"
00418240  unicode u"Copyright © Microsoft Corp. 1994-1997"
0041828c  StringInfo 
00418292  unicode u"OriginalFilename"
004182b4  unicode u"dxsetup.exe"
004182cc  StringInfo 
004182d2  unicode u"ProductName"
; undefined 2 bytes at 004182ea
004182ec  unicode u"Microsoft® DirectX för Windows®  95"
00418334  StringInfo 
0041833a  unicode u"ProductVersion"
00418358  unicode u"4.05.00.0155"
; undefined 2 bytes at 00418372
00418374  VarFileInfo 
0041837a  unicode u"VarFileInfo"
; undefined 2 bytes at 00418392
00418394  Var 
0041839a  unicode u"Translation"
; undefined 2 bytes at 004183b2
004183b4  ddw 4B0041Dh
; undefined 12 bytes at 004183b8
Rsrc_Version_1_804:
004183c4  VS_VERSION_INFO 
00418420  StringFileInfo 
00418426  unicode u"StringFileInfo"
00418444  StringTable 
0041844a  unicode u"080404B0"
0041845c  StringInfo 
00418462  unicode u"CompanyName"
; undefined 2 bytes at 0041847a
0041847c  unicode u"Microsoft Corporation"
004184a8  StringInfo 
004184ae  unicode u"FileDescription"
; undefined 2 bytes at 004184ce
004184d0  unicode u"Microsoft DirectX Setup"
00418500  StringInfo 
00418506  unicode u"FileVersion"
; undefined 2 bytes at 0041851e
00418520  unicode u"4.05.00.0155"
; undefined 2 bytes at 0041853a
0041853c  StringInfo 
00418542  unicode u"InternalName"
0041855c  unicode u"dxsetup.exe"
00418574  StringInfo 
0041857a  unicode u"LegalCopyright"
00418598  unicode u"Copyright(C) Microsoft Corp. 1994-1997"
; undefined 2 bytes at 004185e6
004185e8  StringInfo 
004185ee  unicode u"OriginalFilename"
00418610  unicode u"dxsetup.exe"
00418628  StringInfo 
0041862e  unicode u"ProductName"
; undefined 2 bytes at 00418646
00418648  unicode u"Microsoft(R) DirectX for Windows(TM) 95"
00418698  StringInfo 
0041869e  unicode u"ProductVersion"
004186bc  unicode u"4.05.00.0155"
; undefined 2 bytes at 004186d6
004186d8  VarFileInfo 
004186de  unicode u"VarFileInfo"
; undefined 2 bytes at 004186f6
004186f8  Var 
004186fe  unicode u"Translation"
; undefined 2 bytes at 00418716
00418718  ddw 4B00804h
; undefined 8 bytes at 0041871c
Rsrc_Version_1_80a:
00418724  VS_VERSION_INFO 
00418780  StringFileInfo 
00418786  unicode u"StringFileInfo"
004187a4  StringTable 
004187aa  unicode u"080A04B0"
004187bc  StringInfo 
004187c2  unicode u"CompanyName"
; undefined 2 bytes at 004187da
004187dc  unicode u"Microsoft Corporation"
00418808  StringInfo 
0041880e  unicode u"FileDescription"
; undefined 2 bytes at 0041882e
00418830  unicode u"Programa de instalación de Microsoft DirectX"
; undefined 2 bytes at 0041888a
0041888c  StringInfo 
00418892  unicode u"FileVersion"
; undefined 2 bytes at 004188aa
004188ac  unicode u"4.05.00.0155"
; undefined 2 bytes at 004188c6
004188c8  StringInfo 
004188ce  unicode u"InternalName"
004188e8  unicode u"dxsetup.exe"
00418900  StringInfo 
00418906  unicode u"LegalCopyright"
00418924  unicode u"Copyright © Microsoft Corp. 1994-1997"
00418970  StringInfo 
00418976  unicode u"OriginalFilename"
00418998  unicode u"dxsetup.exe"
004189b0  StringInfo 
004189b6  unicode u"ProductName"
; undefined 2 bytes at 004189ce
004189d0  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 00418a1a
00418a1c  StringInfo 
00418a22  unicode u"ProductVersion"
00418a40  unicode u"4.05.00.0155"
; undefined 2 bytes at 00418a5a
00418a5c  VarFileInfo 
00418a62  unicode u"VarFileInfo"
; undefined 2 bytes at 00418a7a
00418a7c  Var 
00418a82  unicode u"Translation"
; undefined 2 bytes at 00418a9a
00418a9c  ddw 4B0080Ah
; undefined 4 bytes at 00418aa0
Rsrc_Version_1_c0a:
00418aa4  VS_VERSION_INFO 
00418b00  StringFileInfo 
00418b06  unicode u"StringFileInfo"
00418b24  StringTable 
00418b2a  unicode u"0C0A04B0"
00418b3c  StringInfo 
00418b42  unicode u"CompanyName"
; undefined 2 bytes at 00418b5a
00418b5c  unicode u"Microsoft Corporation"
00418b88  StringInfo 
00418b8e  unicode u"FileDescription"
; undefined 2 bytes at 00418bae
00418bb0  unicode u"Programa de instalación de Microsoft DirectX"
; undefined 2 bytes at 00418c0a
00418c0c  StringInfo 
00418c12  unicode u"FileVersion"
; undefined 2 bytes at 00418c2a
00418c2c  unicode u"4.05.00.0155"
; undefined 2 bytes at 00418c46
00418c48  StringInfo 
00418c4e  unicode u"InternalName"
00418c68  unicode u"dxsetup.exe"
00418c80  StringInfo 
00418c86  unicode u"LegalCopyright"
00418ca4  unicode u"Copyright © Microsoft Corp. 1994-1997"
00418cf0  StringInfo 
00418cf6  unicode u"OriginalFilename"
00418d18  unicode u"dxsetup.exe"
00418d30  StringInfo 
00418d36  unicode u"ProductName"
; undefined 2 bytes at 00418d4e
00418d50  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 00418d9a
00418d9c  StringInfo 
00418da2  unicode u"ProductVersion"
00418dc0  unicode u"4.05.00.0155"
; undefined 2 bytes at 00418dda
00418ddc  VarFileInfo 
00418de2  unicode u"VarFileInfo"
; undefined 2 bytes at 00418dfa
00418dfc  Var 
00418e02  unicode u"Translation"
; undefined 2 bytes at 00418e1a
00418e1c  ddw 4B00C0Ah
; undefined 480 bytes at 00418e20
00419000  IMAGE_BASE_RELOCATION 
00419008  dw 3039h
0041900a  dw 3040h
0041900c  dw 3051h
0041900e  dw 3082h
00419010  dw 30C4h
00419012  dw 30D1h
00419014  dw 30E4h
00419016  dw 30F4h
00419018  dw 314Ch
0041901a  dw 3189h
0041901c  dw 3194h
0041901e  dw 31D0h
00419020  dw 31E4h
00419022  dw 31EBh
00419024  dw 3210h
00419026  dw 3287h
00419028  dw 32DDh
0041902a  dw 32F5h
0041902c  dw 3332h
0041902e  dw 3350h
00419030  dw 337Ah
00419032  dw 33A3h
00419034  dw 33DAh
00419036  dw 33F2h
00419038  dw 346Eh
0041903a  dw 34C6h
0041903c  dw 34CDh
0041903e  dw 3519h
00419040  dw 352Ch
00419042  dw 353Ah
00419044  dw 354Ah
00419046  dw 355Ah
00419048  dw 3585h
0041904a  dw 3595h
0041904c  dw 359Ch
0041904e  dw 35A9h
00419050  dw 35BBh
00419052  dw 35C1h
00419054  dw 35C9h
00419056  dw 35D6h
00419058  dw 35DEh
0041905a  dw 3633h
0041905c  dw 3657h
0041905e  dw 366Dh
00419060  dw 3673h
00419062  dw 3679h
00419064  dw 3680h
00419066  dw 369Fh
00419068  dw 36B5h
0041906a  dw 36BBh
0041906c  dw 36DCh
0041906e  dw 36F0h
00419070  dw 373Bh
00419072  dw 375Bh
00419074  dw 378Ah
00419076  dw 379Fh
00419078  dw 380Dh
0041907a  dw 3852h
0041907c  dw 3859h
0041907e  dw 3899h
00419080  dw 38ACh
00419082  dw 38BAh
00419084  dw 38CAh
00419086  dw 38DAh
00419088  dw 3905h
0041908a  dw 3915h
0041908c  dw 391Ch
0041908e  dw 3929h
00419090  dw 393Bh
00419092  dw 3941h
00419094  dw 3949h
00419096  dw 3956h
00419098  dw 395Eh
0041909a  dw 39B3h
0041909c  dw 39D7h
0041909e  dw 39EDh
004190a0  dw 39F3h
004190a2  dw 39F9h
004190a4  dw 3A00h
004190a6  dw 3A1Dh
004190a8  dw 3A33h
004190aa  dw 3A41h
004190ac  dw 3A79h
004190ae  dw 3A8Ch
004190b0  dw 3A9Ah
004190b2  dw 3AB5h
004190b4  dw 3AC0h
004190b6  dw 3AEDh
004190b8  dw 3B03h
004190ba  dw 3B11h
004190bc  dw 3B60h
004190be  dw 3B72h
004190c0  dw 3BD7h
004190c2  dw 3BFDh
004190c4  dw 3C04h
004190c6  dw 3C15h
004190c8  dw 3C23h
004190ca  dw 3C49h
004190cc  dw 3C63h
004190ce  dw 3C69h
004190d0  dw 3CC6h
004190d2  dw 3CDBh
004190d4  dw 3CE2h
004190d6  dw 3CF4h
004190d8  dw 3D21h
004190da  dw 3D38h
004190dc  dw 3D55h
004190de  dw 3D5Ch
004190e0  dw 3DA0h
004190e2  dw 3DA7h
004190e4  dw 3DB4h
004190e6  dw 3DE6h
004190e8  dw 3DFDh
004190ea  dw 3E0Dh
004190ec  dw 3E14h
004190ee  dw 3E22h
004190f0  dw 3E29h
004190f2  dw 3E31h
004190f4  dw 3E78h
004190f6  dw 3E83h
004190f8  dw 3E95h
004190fa  dw 3EA5h
004190fc  dw 3EBBh
004190fe  dw 3EC9h
00419100  dw 3ED0h
00419102  dw 3EDEh
00419104  dw 3EE5h
00419106  dw 3EEBh
00419108  dw 3F37h
0041910a  dw 3F4Ch
0041910c  dw 3F52h
0041910e  dw 3F7Ch
00419110  dw 3FB5h
00419112  dw 3FBCh
00419114  dw 3FCAh
00419116  dw 3FDAh
00419118  dw 3FE5h
0041911a  dw 0h
0041911c  IMAGE_BASE_RELOCATION 
00419124  dw 300Dh
00419126  dw 302Dh
00419128  dw 3050h
0041912a  dw 307Ah
0041912c  dw 3087h
0041912e  dw 309Ch
00419130  dw 310Bh
00419132  dw 3112h
00419134  dw 3123h
00419136  dw 316Ah
00419138  dw 318Eh
0041913a  dw 3193h
0041913c  dw 319Fh
0041913e  dw 31A6h
00419140  dw 31D0h
00419142  dw 31DCh
00419144  dw 3207h
00419146  dw 3213h
00419148  dw 323Eh
0041914a  dw 324Ah
0041914c  dw 3275h
0041914e  dw 3281h
00419150  dw 32C1h
00419152  dw 32D2h
00419154  dw 32FBh
00419156  dw 3335h
00419158  dw 3363h
0041915a  dw 33C8h
0041915c  dw 33DDh
0041915e  dw 3413h
00419160  dw 3432h
00419162  dw 3451h
00419164  dw 3475h
00419166  dw 3488h
00419168  dw 34A3h
0041916a  dw 34AEh
0041916c  dw 34F5h
0041916e  dw 350Ah
00419170  dw 3511h
00419172  dw 352Eh
00419174  dw 3540h
00419176  dw 3554h
00419178  dw 355Ah
0041917a  dw 3570h
0041917c  dw 359Ch
0041917e  dw 35C8h
00419180  dw 35E5h
00419182  dw 35FAh
00419184  dw 3616h
00419186  dw 3629h
00419188  dw 363Ch
0041918a  dw 364Ch
0041918c  dw 3651h
0041918e  dw 3657h
00419190  dw 3670h
00419192  dw 3684h
00419194  dw 368Ah
00419196  dw 3692h
00419198  dw 36B7h
0041919a  dw 36CCh
0041919c  dw 36E3h
0041919e  dw 370Bh
004191a0  dw 377Eh
004191a2  dw 378Dh
004191a4  dw 37D1h
004191a6  dw 3844h
004191a8  dw 385Ch
004191aa  dw 3862h
004191ac  dw 389Fh
004191ae  dw 38B4h
004191b0  dw 38B8h
004191b2  dw 38BCh
004191b4  dw 38C0h
004191b6  dw 38C4h
004191b8  dw 38C8h
004191ba  dw 38E3h
004191bc  dw 38EDh
004191be  dw 38FDh
004191c0  dw 391Eh
004191c2  dw 3926h
004191c4  dw 3931h
004191c6  dw 3953h
004191c8  dw 3959h
004191ca  dw 395Eh
004191cc  dw 3964h
004191ce  dw 396Ah
004191d0  dw 397Ah
004191d2  dw 3985h
004191d4  dw 3991h
004191d6  dw 399Ah
004191d8  dw 39A5h
004191da  dw 39B0h
004191dc  dw 39BFh
004191de  dw 39C6h
004191e0  dw 39D1h
004191e2  dw 39DAh
004191e4  dw 39E1h
004191e6  dw 39ECh
004191e8  dw 39FBh
004191ea  dw 3A02h
004191ec  dw 3A0Dh
004191ee  dw 3A16h
004191f0  dw 3A1Dh
004191f2  dw 3A28h
004191f4  dw 3A35h
004191f6  dw 3A3Eh
004191f8  dw 3A44h
004191fa  dw 3A4Ch
004191fc  dw 3A51h
004191fe  dw 3A59h
00419200  dw 3A62h
00419202  dw 3A86h
00419204  dw 3A8Dh
00419206  dw 3AAFh
00419208  dw 3AB6h
0041920a  dw 3AD8h
0041920c  dw 3ADFh
0041920e  dw 3AEAh
00419210  dw 3AF8h
00419212  dw 3B0Eh
00419214  dw 3B15h
00419216  dw 3B23h
00419218  dw 3B2Eh
0041921a  dw 3B35h
0041921c  dw 3B42h
0041921e  dw 3B67h
00419220  dw 3B72h
00419222  dw 3BBCh
00419224  dw 3BC1h
00419226  dw 3BD8h
00419228  dw 3BDDh
0041922a  dw 3BE4h
0041922c  dw 3BE9h
0041922e  dw 3BEEh
00419230  dw 3BF4h
00419232  dw 3BFFh
00419234  dw 3C08h
00419236  dw 3C0Dh
00419238  dw 3C3Ch
0041923a  dw 3C41h
0041923c  dw 3C4Bh
0041923e  dw 3C55h
00419240  dw 3C77h
00419242  dw 3CD7h
00419244  dw 3CF6h
00419246  dw 3D52h
00419248  dw 3D72h
0041924a  dw 3D8Fh
0041924c  dw 3D9Ch
0041924e  dw 3DC1h
00419250  dw 3E21h
00419252  dw 3E2Ch
00419254  dw 3E31h
00419256  dw 3E3Eh
00419258  dw 3E43h
0041925a  dw 3E99h
0041925c  dw 3EACh
0041925e  dw 3EB4h
00419260  dw 3EBDh
00419262  dw 3EC6h
00419264  dw 3ED9h
00419266  dw 3EE0h
00419268  dw 3EE5h
0041926a  dw 3EF2h
0041926c  dw 3EF7h
0041926e  dw 3F16h
00419270  dw 3F6Ch
00419272  dw 3FADh
00419274  IMAGE_BASE_RELOCATION 
0041927c  dw 3016h
0041927e  dw 3030h
00419280  dw 3039h
00419282  dw 30BAh
00419284  dw 30C0h
00419286  dw 30E1h
00419288  dw 30E7h
0041928a  dw 3196h
0041928c  dw 31B4h
0041928e  dw 31FAh
00419290  dw 3217h
00419292  dw 3235h
00419294  dw 326Ch
00419296  dw 3285h
00419298  dw 32F0h
0041929a  dw 331Bh
0041929c  dw 3324h
0041929e  dw 3329h
004192a0  dw 332Fh
004192a2  dw 333Ah
004192a4  dw 339Ch
004192a6  dw 33A2h
004192a8  dw 33FBh
004192aa  dw 343Fh
004192ac  dw 3524h
004192ae  dw 3545h
004192b0  dw 3595h
004192b2  dw 35A2h
004192b4  dw 35B0h
004192b6  dw 35C0h
004192b8  dw 35CCh
004192ba  dw 35EAh
004192bc  dw 35F0h
004192be  dw 3641h
004192c0  dw 3668h
004192c2  dw 367Eh
004192c4  dw 368Fh
004192c6  dw 369Fh
004192c8  dw 36ACh
004192ca  dw 36ECh
004192cc  dw 3711h
004192ce  dw 3752h
004192d0  dw 3792h
004192d2  dw 37A6h
004192d4  dw 37B4h
004192d6  dw 37C2h
004192d8  dw 37FAh
004192da  dw 3818h
004192dc  dw 3828h
004192de  dw 383Ah
004192e0  dw 385Ch
004192e2  dw 387Ah
004192e4  dw 3880h
004192e6  dw 389Fh
004192e8  dw 38ACh
004192ea  dw 38B1h
004192ec  dw 38BFh
004192ee  dw 38C8h
004192f0  dw 38EEh
004192f2  dw 38F3h
004192f4  dw 38FAh
004192f6  dw 391Ch
004192f8  dw 3962h
004192fa  dw 3975h
004192fc  dw 397Fh
004192fe  dw 398Ah
00419300  dw 3994h
00419302  dw 399Fh
00419304  dw 39A8h
00419306  dw 39C2h
00419308  dw 39C9h
0041930a  dw 39E8h
0041930c  dw 39ECh
0041930e  dw 39F0h
00419310  dw 39F4h
00419312  dw 39F8h
00419314  dw 3A14h
00419316  dw 3A21h
00419318  dw 3A26h
0041931a  dw 3A2Ch
0041931c  dw 3A31h
0041931e  dw 3A7Ch
00419320  dw 3A82h
00419322  dw 3AA9h
00419324  dw 3ABDh
00419326  dw 3AF4h
00419328  dw 3AFBh
0041932a  dw 3B1Ah
0041932c  dw 3B4Ah
0041932e  dw 3B54h
00419330  dw 3B6Dh
00419332  dw 3B87h
00419334  dw 3BA8h
00419336  dw 3BD1h
00419338  dw 3BDFh
0041933a  dw 3C18h
0041933c  dw 3C1Fh
0041933e  dw 3C38h
00419340  dw 3C3Dh
00419342  dw 3C5Eh
00419344  dw 3C65h
00419346  dw 3C78h
00419348  dw 3C97h
0041934a  dw 3CB4h
0041934c  dw 3CBBh
0041934e  dw 3CC2h
00419350  dw 3CE0h
00419352  dw 3CE7h
00419354  dw 3CFAh
00419356  dw 3D16h
00419358  dw 3D2Bh
0041935a  dw 3D30h
0041935c  dw 3E21h
0041935e  dw 3E30h
00419360  dw 3E45h
00419362  dw 3E69h
00419364  dw 3E82h
00419366  dw 3E8Bh
00419368  dw 3E9Eh
0041936a  dw 3EABh
0041936c  dw 3EB4h
0041936e  dw 3EDAh
00419370  dw 3EE7h
00419372  dw 3F33h
00419374  dw 3F41h
00419376  dw 3F82h
00419378  dw 3FB5h
0041937a  dw 3FEAh
0041937c  IMAGE_BASE_RELOCATION 
00419384  dw 3009h
00419386  dw 3019h
00419388  dw 3021h
0041938a  dw 303Fh
0041938c  dw 3052h
0041938e  dw 3059h
00419390  dw 3061h
00419392  dw 3069h
00419394  dw 3071h
00419396  dw 308Ch
00419398  dw 30C1h
0041939a  dw 30E0h
0041939c  dw 30FAh
0041939e  dw 3101h
004193a0  dw 3118h
004193a2  dw 311Fh
004193a4  dw 3126h
004193a6  dw 3140h
004193a8  dw 3172h
004193aa  dw 3188h
004193ac  dw 318Fh
004193ae  dw 3196h
004193b0  dw 31B0h
004193b2  dw 31E2h
004193b4  dw 31FCh
004193b6  dw 3203h
004193b8  dw 3211h
004193ba  dw 3276h
004193bc  dw 3280h
004193be  dw 32A6h
004193c0  dw 32ABh
004193c2  dw 32C4h
004193c4  dw 32D7h
004193c6  dw 32F7h
004193c8  dw 32FEh
004193ca  dw 3304h
004193cc  dw 330Fh
004193ce  dw 3315h
004193d0  dw 331Dh
004193d2  dw 3326h
004193d4  dw 332Eh
004193d6  dw 3333h
004193d8  dw 333Bh
004193da  dw 3340h
004193dc  dw 3352h
004193de  dw 335Ch
004193e0  dw 3374h
004193e2  dw 33C2h
004193e4  dw 33CCh
004193e6  dw 33D8h
004193e8  dw 33E1h
004193ea  dw 33ECh
004193ec  dw 33FAh
004193ee  dw 3404h
004193f0  dw 3419h
004193f2  dw 342Ch
004193f4  dw 3434h
004193f6  dw 344Ah
004193f8  dw 3460h
004193fa  dw 347Fh
004193fc  dw 3497h
004193fe  dw 34BBh
00419400  dw 3507h
00419402  dw 3514h
00419404  dw 3519h
00419406  dw 353Fh
00419408  dw 354Eh
0041940a  dw 3560h
0041940c  dw 3571h
0041940e  dw 3670h
00419410  dw 368Ch
00419412  dw 36CFh
00419414  dw 37B9h
00419416  dw 37C9h
00419418  dw 3804h
0041941a  dw 380Eh
0041941c  dw 3868h
0041941e  dw 3880h
00419420  dw 3918h
00419422  dw 39CFh
00419424  dw 39FAh
00419426  dw 3A16h
00419428  dw 3B28h
0041942a  dw 3B40h
0041942c  dw 3BC6h
0041942e  dw 3BD0h
00419430  dw 3C09h
00419432  dw 3C68h
00419434  dw 3C78h
00419436  dw 3C98h
00419438  dw 3CC1h
0041943a  dw 3D06h
0041943c  dw 3D1Fh
0041943e  dw 3D67h
00419440  dw 3D8Eh
00419442  dw 3DA9h
00419444  dw 3DD7h
00419446  dw 3DE3h
00419448  dw 3E26h
0041944a  dw 3E38h
0041944c  dw 3E61h
0041944e  dw 3F7Dh
00419450  dw 3F83h
00419452  dw 3F89h
00419454  dw 3F90h
00419456  dw 0h
00419458  IMAGE_BASE_RELOCATION 
00419460  dw 3004h
00419462  dw 3008h
00419464  IMAGE_BASE_RELOCATION 
0041946c  dw 300Ch
0041946e  dw 3018h
00419470  dw 31D8h
00419472  dw 38DCh
00419474  dw 38E4h
00419476  dw 38ECh
00419478  dw 38F4h
0041947a  dw 38FCh
0041947c  dw 3904h
0041947e  dw 390Ch
00419480  dw 3914h
00419482  dw 391Ch
00419484  dw 3924h
00419486  dw 392Ch
00419488  dw 3934h
0041948a  dw 393Ch
0041948c  dw 3944h
0041948e  dw 394Ch
00419490  dw 3954h
00419492  dw 395Ch
00419494  dw 39CCh
00419496  dw 39ECh
00419498  dw 39FCh
0041949a  dw 3A0Ch
0041949c  dw 3A88h
0041949e  dw 3A8Ch
004194a0  dw 3D00h
004194a2  dw 3D08h
004194a4  dw 3FB8h
004194a6  dw 3FBCh
004194a8  dw 3FC0h
004194aa  dw 3FF8h
004194ac  dw 3FFCh
004194ae  dw 0h
004194b0  IMAGE_BASE_RELOCATION 
004194b8  dw 3000h
004194ba  dw 3004h
004194bc  dw 3008h
004194be  dw 300Ch
004194c0  dw 3010h
004194c2  dw 3014h
; undefined 828 bytes at 004194c4
