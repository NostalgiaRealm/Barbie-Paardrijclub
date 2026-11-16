; Ghidra listing for dxtool.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_NT_HEADERS32 
00400178  IMAGE_SECTION_HEADER 
004001a0  IMAGE_SECTION_HEADER 
004001c8  IMAGE_SECTION_HEADER 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
00400240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 00400268

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined __cdecl FUN_00401000(HWND param_1)
00401000  81ec40010000         SUB ESP,0x140
00401006  8d442408             LEA EAX,[ESP + 0x8]
0040100a  53                   PUSH EBX
0040100b  8b9c2448010000       MOV EBX,dword ptr [ESP + 0x148]
00401012  56                   PUSH ESI
00401013  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040101b  57                   PUSH EDI
0040101c  55                   PUSH EBP
0040101d  50                   PUSH EAX
0040101e  6a0c                 PUSH 0xc
00401020  53                   PUSH EBX
00401021  e8ba1d0000           CALL 0x00402de0
00401026  8d4c2420             LEA ECX,[ESP + 0x20]
0040102a  83c40c               ADD ESP,0xc
0040102d  51                   PUSH ECX
0040102e  684c704000           PUSH 0x40704c
00401033  6802000080           PUSH 0x80000002
00401038  ff15d0a14000         CALL dword ptr [0x0040a1d0]
0040103e  85c0                 TEST EAX,EAX
00401040  0f853b010000         JNZ 0x00401181
00401046  33f6                 XOR ESI,ESI
00401048  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
0040104c  8d7c2420             LEA EDI,[ESP + 0x20]
00401050  33c0                 XOR EAX,EAX
00401052  b90c000000           MOV ECX,0xc
00401057  68ff000000           PUSH 0xff
0040105c  f3ab                 STOSD.REP ES:EDI
0040105e  8d442454             LEA EAX,[ESP + 0x54]
00401062  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00401066  50                   PUSH EAX
00401067  8b3dc8a14000         MOV EDI,dword ptr [0x0040a1c8]
0040106d  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
00401075  56                   PUSH ESI
00401076  51                   PUSH ECX
00401077  ffd7                 CALL EDI
00401079  85c0                 TEST EAX,EAX
0040107b  0f85f5000000         JNZ 0x00401176
00401081  8d442410             LEA EAX,[ESP + 0x10]
00401085  8d4c2450             LEA ECX,[ESP + 0x50]
00401089  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040108d  50                   PUSH EAX
0040108e  51                   PUSH ECX
0040108f  52                   PUSH EDX
00401090  ff15d0a14000         CALL dword ptr [0x0040a1d0]
00401096  85c0                 TEST EAX,EAX
00401098  0f85bd000000         JNZ 0x0040115b
0040109e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004010a2  8d4c2450             LEA ECX,[ESP + 0x50]
004010a6  89442420             MOV dword ptr [ESP + 0x20],EAX
004010aa  896c2424             MOV dword ptr [ESP + 0x24],EBP
004010ae  8d442420             LEA EAX,[ESP + 0x20]
004010b2  894c2438             MOV dword ptr [ESP + 0x38],ECX
004010b6  50                   PUSH EAX
004010b7  6a00                 PUSH 0x0
004010b9  6800110000           PUSH 0x1100
004010be  68e8030000           PUSH 0x3e8
004010c3  53                   PUSH EBX
004010c4  ff15e8a24000         CALL dword ptr [0x0040a2e8]
004010ca  89442420             MOV dword ptr [ESP + 0x20],EAX
004010ce  8be8                 MOV EBP,EAX
004010d0  8d4c241c             LEA ECX,[ESP + 0x1c]
004010d4  6a02                 PUSH 0x2
004010d6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004010da  51                   PUSH ECX
004010db  8d542428             LEA EDX,[ESP + 0x28]
004010df  6a00                 PUSH 0x0
004010e1  c744242800000000     MOV dword ptr [ESP + 0x28],0x0
004010e9  6a00                 PUSH 0x0
004010eb  6844704000           PUSH 0x407044
004010f0  50                   PUSH EAX
004010f1  68e8030000           PUSH 0x3e8
004010f6  53                   PUSH EBX
004010f7  52                   PUSH EDX
004010f8  e8b3030000           CALL 0x004014b0
004010fd  8d4c2440             LEA ECX,[ESP + 0x40]
00401101  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00401105  8d442444             LEA EAX,[ESP + 0x44]
00401109  83c424               ADD ESP,0x24
0040110c  6a02                 PUSH 0x2
0040110e  51                   PUSH ECX
0040110f  6a00                 PUSH 0x0
00401111  6a00                 PUSH 0x0
00401113  6838704000           PUSH 0x407038
00401118  52                   PUSH EDX
00401119  68e8030000           PUSH 0x3e8
0040111e  53                   PUSH EBX
0040111f  50                   PUSH EAX
00401120  e88b030000           CALL 0x004014b0
00401125  8d4c2440             LEA ECX,[ESP + 0x40]
00401129  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040112d  8d442444             LEA EAX,[ESP + 0x44]
00401131  83c424               ADD ESP,0x24
00401134  6a04                 PUSH 0x4
00401136  51                   PUSH ECX
00401137  6a00                 PUSH 0x0
00401139  6a00                 PUSH 0x0
0040113b  6830704000           PUSH 0x407030
00401140  52                   PUSH EDX
00401141  68e8030000           PUSH 0x3e8
00401146  53                   PUSH EBX
00401147  50                   PUSH EAX
00401148  e863030000           CALL 0x004014b0
0040114d  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
00401151  83c424               ADD ESP,0x24
00401154  51                   PUSH ECX
00401155  ff15cca14000         CALL dword ptr [0x0040a1cc]
0040115b  46                   INC ESI
0040115c  68ff000000           PUSH 0xff
00401161  8d442454             LEA EAX,[ESP + 0x54]
00401165  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00401169  50                   PUSH EAX
0040116a  56                   PUSH ESI
0040116b  51                   PUSH ECX
0040116c  ffd7                 CALL EDI
0040116e  85c0                 TEST EAX,EAX
00401170  0f840bffffff         JZ 0x00401081
00401176  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040117a  50                   PUSH EAX
0040117b  ff15cca14000         CALL dword ptr [0x0040a1cc]
00401181  5d                   POP EBP
00401182  5f                   POP EDI
00401183  5e                   POP ESI
00401184  5b                   POP EBX
00401185  81c440010000         ADD ESP,0x140
0040118b  c3                   RET
compiler_data_0040118c:
0040118c  db[4] 

; ==== FUNCTION FUN_00401190 entry=00401190 sig=undefined4 __stdcall FUN_00401190(void)
00401190  83ec10               SUB ESP,0x10
00401193  8d442404             LEA EAX,[ESP + 0x4]
00401197  53                   PUSH EBX
00401198  55                   PUSH EBP
00401199  bb01000000           MOV EBX,0x1
0040119e  50                   PUSH EAX
0040119f  8b2dd0a14000         MOV EBP,dword ptr [0x0040a1d0]
004011a5  684c704000           PUSH 0x40704c
004011aa  6802000080           PUSH 0x80000002
004011af  ffd5                 CALL EBP
004011b1  85c0                 TEST EAX,EAX
004011b3  7542                 JNZ 0x004011f7
004011b5  8d442410             LEA EAX,[ESP + 0x10]
004011b9  8d4c240b             LEA ECX,[ESP + 0xb]
004011bd  8d542414             LEA EDX,[ESP + 0x14]
004011c1  50                   PUSH EAX
004011c2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004011c6  51                   PUSH ECX
004011c7  52                   PUSH EDX
004011c8  8b2dd4a14000         MOV EBP,dword ptr [0x0040a1d4]
004011ce  895c241c             MOV dword ptr [ESP + 0x1c],EBX
004011d2  6a00                 PUSH 0x0
004011d4  6870704000           PUSH 0x407070
004011d9  50                   PUSH EAX
004011da  ffd5                 CALL EBP
004011dc  85c0                 TEST EAX,EAX
004011de  750a                 JNZ 0x004011ea
004011e0  8a44240b             MOV AL,byte ptr [ESP + 0xb]
004011e4  3ac3                 CMP AL,BL
004011e6  7502                 JNZ 0x004011ea
004011e8  33db                 XOR EBX,EBX
004011ea  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004011ee  8b2dcca14000         MOV EBP,dword ptr [0x0040a1cc]
004011f4  50                   PUSH EAX
004011f5  ffd5                 CALL EBP
004011f7  8bc3                 MOV EAX,EBX
004011f9  5d                   POP EBP
004011fa  5b                   POP EBX
004011fb  83c410               ADD ESP,0x10
004011fe  c3                   RET
compiler_data_004011ff:
004011ff  db[1] 

; ==== FUNCTION FUN_00401200 entry=00401200 sig=undefined __cdecl FUN_00401200(int param_1)
00401200  83ec08               SUB ESP,0x8
00401203  8d442404             LEA EAX,[ESP + 0x4]
00401207  53                   PUSH EBX
00401208  50                   PUSH EAX
00401209  684c704000           PUSH 0x40704c
0040120e  6802000080           PUSH 0x80000002
00401213  ff15d0a14000         CALL dword ptr [0x0040a1d0]
00401219  85c0                 TEST EAX,EAX
0040121b  7533                 JNZ 0x00401250
0040121d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401221  6a01                 PUSH 0x1
00401223  85c0                 TEST EAX,EAX
00401225  0f94c1               SETZ CL
00401228  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040122c  884c240b             MOV byte ptr [ESP + 0xb],CL
00401230  8d4c240b             LEA ECX,[ESP + 0xb]
00401234  51                   PUSH ECX
00401235  6a03                 PUSH 0x3
00401237  6a00                 PUSH 0x0
00401239  6870704000           PUSH 0x407070
0040123e  50                   PUSH EAX
0040123f  ff15d8a14000         CALL dword ptr [0x0040a1d8]
00401245  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401249  51                   PUSH ECX
0040124a  ff15cca14000         CALL dword ptr [0x0040a1cc]
00401250  5b                   POP EBX
00401251  83c408               ADD ESP,0x8
00401254  c3                   RET
compiler_data_00401255:
00401255  db[11] 

; ==== FUNCTION FUN_00401260 entry=00401260 sig=undefined4 __stdcall FUN_00401260(void)
00401260  81ec0c040000         SUB ESP,0x40c
00401266  8d442400             LEA EAX,[ESP]
0040126a  53                   PUSH EBX
0040126b  56                   PUSH ESI
0040126c  57                   PUSH EDI
0040126d  55                   PUSH EBP
0040126e  33f6                 XOR ESI,ESI
00401270  8b9c242c040000       MOV EBX,dword ptr [ESP + 0x42c]
00401277  56                   PUSH ESI
00401278  50                   PUSH EAX
00401279  6a01                 PUSH 0x1
0040127b  ff5308               CALL dword ptr [EBX + 0x8]
0040127e  85c0                 TEST EAX,EAX
00401280  0f8c80010000         JL 0x00401406
00401286  8dbc2444010000       LEA EDI,[ESP + 0x144]
0040128d  33c0                 XOR EAX,EAX
0040128f  b95b000000           MOV ECX,0x5b
00401294  ba6c010000           MOV EDX,0x16c
00401299  f3ab                 STOSD.REP ES:EDI
0040129b  8dbc24b0020000       LEA EDI,[ESP + 0x2b0]
004012a2  b95b000000           MOV ECX,0x5b
004012a7  89942444010000       MOV dword ptr [ESP + 0x144],EDX
004012ae  f3ab                 STOSD.REP ES:EDI
004012b0  8d842444010000       LEA EAX,[ESP + 0x144]
004012b7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004012bb  899424b0020000       MOV dword ptr [ESP + 0x2b0],EDX
004012c2  8d9424b0020000       LEA EDX,[ESP + 0x2b0]
004012c9  52                   PUSH EDX
004012ca  50                   PUSH EAX
004012cb  51                   PUSH ECX
004012cc  8b01                 MOV EAX,dword ptr [ECX]
004012ce  ff502c               CALL dword ptr [EAX + 0x2c]
004012d1  85c0                 TEST EAX,EAX
004012d3  0f8c1e010000         JL 0x004013f7
004012d9  8b5304               MOV EDX,dword ptr [EBX + 0x4]
004012dc  8d7c2414             LEA EDI,[ESP + 0x14]
004012e0  33c0                 XOR EAX,EAX
004012e2  b90c000000           MOV ECX,0xc
004012e7  f3ab                 STOSD.REP ES:EDI
004012e9  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
004012f1  8b4304               MOV EAX,dword ptr [EBX + 0x4]
004012f4  8b8c2424040000       MOV ECX,dword ptr [ESP + 0x424]
004012fb  89442414             MOV dword ptr [ESP + 0x14],EAX
004012ff  89542418             MOV dword ptr [ESP + 0x18],EDX
00401303  8d442414             LEA EAX,[ESP + 0x14]
00401307  894c242c             MOV dword ptr [ESP + 0x2c],ECX
0040130b  50                   PUSH EAX
0040130c  8b13                 MOV EDX,dword ptr [EBX]
0040130e  56                   PUSH ESI
0040130f  8b3de8a24000         MOV EDI,dword ptr [0x0040a2e8]
00401315  6800110000           PUSH 0x1100
0040131a  68e8030000           PUSH 0x3e8
0040131f  52                   PUSH EDX
00401320  ffd7                 CALL EDI
00401322  89442414             MOV dword ptr [ESP + 0x14],EAX
00401326  8be8                 MOV EBP,EAX
00401328  8d442444             LEA EAX,[ESP + 0x44]
0040132c  68ff000000           PUSH 0xff
00401331  50                   PUSH EAX
00401332  8b0d70734000         MOV ECX,dword ptr [0x00407370]
00401338  6a22                 PUSH 0x22
0040133a  51                   PUSH ECX
0040133b  ff1594a24000         CALL dword ptr [0x0040a294]
00401341  85c0                 TEST EAX,EAX
00401343  744b                 JZ 0x00401390
00401345  8b842480010000       MOV EAX,dword ptr [ESP + 0x180]
0040134c  8d4c2444             LEA ECX,[ESP + 0x44]
00401350  c1e80a               SHR EAX,0xa
00401353  896c2414             MOV dword ptr [ESP + 0x14],EBP
00401357  89742418             MOV dword ptr [ESP + 0x18],ESI
0040135b  50                   PUSH EAX
0040135c  51                   PUSH ECX
0040135d  6880704000           PUSH 0x407080
00401362  8d4c2450             LEA ECX,[ESP + 0x50]
00401366  51                   PUSH ECX
00401367  ff15e4a24000         CALL dword ptr [0x0040a2e4]
0040136d  8d4c2454             LEA ECX,[ESP + 0x54]
00401371  8d542424             LEA EDX,[ESP + 0x24]
00401375  894c243c             MOV dword ptr [ESP + 0x3c],ECX
00401379  83c410               ADD ESP,0x10
0040137c  8b03                 MOV EAX,dword ptr [EBX]
0040137e  90                   NOP
0040137f  52                   PUSH EDX
00401380  56                   PUSH ESI
00401381  6800110000           PUSH 0x1100
00401386  68e8030000           PUSH 0x3e8
0040138b  50                   PUSH EAX
0040138c  ffd7                 CALL EDI
0040138e  8bf0                 MOV ESI,EAX
00401390  8d442444             LEA EAX,[ESP + 0x44]
00401394  68ff000000           PUSH 0xff
00401399  50                   PUSH EAX
0040139a  8b0d70734000         MOV ECX,dword ptr [0x00407370]
004013a0  6a24                 PUSH 0x24
004013a2  51                   PUSH ECX
004013a3  ff1594a24000         CALL dword ptr [0x0040a294]
004013a9  85c0                 TEST EAX,EAX
004013ab  744a                 JZ 0x004013f7
004013ad  8b842484010000       MOV EAX,dword ptr [ESP + 0x184]
004013b4  8d4c2444             LEA ECX,[ESP + 0x44]
004013b8  c1e80a               SHR EAX,0xa
004013bb  896c2414             MOV dword ptr [ESP + 0x14],EBP
004013bf  89742418             MOV dword ptr [ESP + 0x18],ESI
004013c3  50                   PUSH EAX
004013c4  51                   PUSH ECX
004013c5  6880704000           PUSH 0x407080
004013ca  8d4c2450             LEA ECX,[ESP + 0x50]
004013ce  51                   PUSH ECX
004013cf  ff15e4a24000         CALL dword ptr [0x0040a2e4]
004013d5  8d4c2454             LEA ECX,[ESP + 0x54]
004013d9  8d542424             LEA EDX,[ESP + 0x24]
004013dd  894c243c             MOV dword ptr [ESP + 0x3c],ECX
004013e1  83c410               ADD ESP,0x10
004013e4  8b03                 MOV EAX,dword ptr [EBX]
004013e6  90                   NOP
004013e7  52                   PUSH EDX
004013e8  6a00                 PUSH 0x0
004013ea  6800110000           PUSH 0x1100
004013ef  68e8030000           PUSH 0x3e8
004013f4  50                   PUSH EAX
004013f5  ffd7                 CALL EDI
004013f7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004013fb  be01000000           MOV ESI,0x1
00401400  50                   PUSH EAX
00401401  8b18                 MOV EBX,dword ptr [EAX]
00401403  ff5308               CALL dword ptr [EBX + 0x8]
00401406  8bc6                 MOV EAX,ESI
00401408  5d                   POP EBP
00401409  5f                   POP EDI
0040140a  5e                   POP ESI
0040140b  5b                   POP EBX
0040140c  81c40c040000         ADD ESP,0x40c
00401412  c21000               RET 0x10
compiler_data_00401415:
00401415  db[11] 

; ==== FUNCTION FUN_00401420 entry=00401420 sig=undefined __cdecl FUN_00401420(undefined4 param_1, undefined4 param_2)
00401420  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401424  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401428  81ec10010000         SUB ESP,0x110
0040142e  8d54240c             LEA EDX,[ESP + 0xc]
00401432  53                   PUSH EBX
00401433  89442404             MOV dword ptr [ESP + 0x4],EAX
00401437  56                   PUSH ESI
00401438  894c240c             MOV dword ptr [ESP + 0xc],ECX
0040143c  57                   PUSH EDI
0040143d  6804010000           PUSH 0x104
00401442  52                   PUSH EDX
00401443  ff1500a24000         CALL dword ptr [0x0040a200]
00401449  8d4c2418             LEA ECX,[ESP + 0x18]
0040144d  68b4704000           PUSH 0x4070b4
00401452  51                   PUSH ECX
00401453  ff1504a24000         CALL dword ptr [0x0040a204]
00401459  8d4c2418             LEA ECX,[ESP + 0x18]
0040145d  51                   PUSH ECX
0040145e  ff1508a24000         CALL dword ptr [0x0040a208]
00401464  8bf8                 MOV EDI,EAX
00401466  85ff                 TEST EDI,EDI
00401468  7437                 JZ 0x004014a1
0040146a  689c704000           PUSH 0x40709c
0040146f  8b355ca24000         MOV ESI,dword ptr [0x0040a25c]
00401475  57                   PUSH EDI
00401476  ffd6                 CALL ESI
00401478  8bd8                 MOV EBX,EAX
0040147a  85db                 TEST EBX,EBX
0040147c  741c                 JZ 0x0040149a
0040147e  6888704000           PUSH 0x407088
00401483  57                   PUSH EDI
00401484  ffd6                 CALL ESI
00401486  89442414             MOV dword ptr [ESP + 0x14],EAX
0040148a  85c0                 TEST EAX,EAX
0040148c  740c                 JZ 0x0040149a
0040148e  8d44240c             LEA EAX,[ESP + 0xc]
00401492  50                   PUSH EAX
00401493  6860124000           PUSH 0x401260
00401498  ffd3                 CALL EBX
0040149a  57                   PUSH EDI
0040149b  ff1514a24000         CALL dword ptr [0x0040a214]
004014a1  5f                   POP EDI
004014a2  5e                   POP ESI
004014a3  5b                   POP EBX
004014a4  81c410010000         ADD ESP,0x110
004014aa  c3                   RET
compiler_data_004014ab:
004014ab  db[5] 

; ==== FUNCTION FUN_004014b0 entry=004014b0 sig=undefined __cdecl FUN_004014b0(LRESULT * param_1, HWND param_2, int param_3, HKEY param_4, LPCSTR param_5, LPCSTR param_6, BYTE * param_7, LRESULT * param_8, undefined4 param_9)
004014b0  81ec20030000         SUB ESP,0x320
004014b6  53                   PUSH EBX
004014b7  56                   PUSH ESI
004014b8  8bb4242c030000       MOV ESI,dword ptr [ESP + 0x32c]
004014bf  57                   PUSH EDI
004014c0  8bbc244c030000       MOV EDI,dword ptr [ESP + 0x34c]
004014c7  55                   PUSH EBP
004014c8  8b9c2448030000       MOV EBX,dword ptr [ESP + 0x348]
004014cf  8b8c2444030000       MOV ECX,dword ptr [ESP + 0x344]
004014d6  8b07                 MOV EAX,dword ptr [EDI]
004014d8  85db                 TEST EBX,EBX
004014da  894604               MOV dword ptr [ESI + 0x4],EAX
004014dd  7502                 JNZ 0x004014e1
004014df  8bd9                 MOV EBX,ECX
004014e1  8b842454030000       MOV EAX,dword ptr [ESP + 0x354]
004014e8  48                   DEC EAX
004014e9  83f803               CMP EAX,0x3
004014ec  0f87fb020000         JA 0x004017ed
switchD_004014f2::switchD:
004014f2  ff2485f8174000       JMP dword ptr [EAX*0x4 + 0x4017f8]
switchD_004014f2::caseD_1:
004014f9  8d442410             LEA EAX,[ESP + 0x10]
004014fd  8d542428             LEA EDX,[ESP + 0x28]
00401501  8d6c2414             LEA EBP,[ESP + 0x14]
00401505  50                   PUSH EAX
00401506  8b842444030000       MOV EAX,dword ptr [ESP + 0x344]
0040150d  52                   PUSH EDX
0040150e  c744241804000000     MOV dword ptr [ESP + 0x18],0x4
00401516  55                   PUSH EBP
00401517  6a00                 PUSH 0x0
00401519  51                   PUSH ECX
0040151a  8b2dd4a14000         MOV EBP,dword ptr [0x0040a1d4]
00401520  50                   PUSH EAX
00401521  ffd5                 CALL EBP
00401523  85c0                 TEST EAX,EAX
00401525  0f85c2020000         JNZ 0x004017ed
0040152b  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040152f  8d4c2430             LEA ECX,[ESP + 0x30]
00401533  50                   PUSH EAX
00401534  53                   PUSH EBX
00401535  6818714000           PUSH 0x407118
0040153a  51                   PUSH ECX
0040153b  ff15e4a24000         CALL dword ptr [0x0040a2e4]
00401541  8d4c2440             LEA ECX,[ESP + 0x40]
00401545  8bac244c030000       MOV EBP,dword ptr [ESP + 0x34c]
0040154c  8b9c2448030000       MOV EBX,dword ptr [ESP + 0x348]
00401553  83c410               ADD ESP,0x10
00401556  894e18               MOV dword ptr [ESI + 0x18],ECX
00401559  90                   NOP
0040155a  56                   PUSH ESI
0040155b  6a00                 PUSH 0x0
0040155d  6800110000           PUSH 0x1100
00401562  55                   PUSH EBP
00401563  53                   PUSH EBX
00401564  ff15e8a24000         CALL dword ptr [0x0040a2e8]
0040156a  5d                   POP EBP
0040156b  8907                 MOV dword ptr [EDI],EAX
0040156d  5f                   POP EDI
0040156e  5e                   POP ESI
0040156f  5b                   POP EBX
00401570  81c420030000         ADD ESP,0x320
00401576  c3                   RET
switchD_004014f2::caseD_2:
00401577  8d442410             LEA EAX,[ESP + 0x10]
0040157b  8d942430010000       LEA EDX,[ESP + 0x130]
00401582  8d6c2414             LEA EBP,[ESP + 0x14]
00401586  50                   PUSH EAX
00401587  8b842444030000       MOV EAX,dword ptr [ESP + 0x344]
0040158e  52                   PUSH EDX
0040158f  c7442418ff000000     MOV dword ptr [ESP + 0x18],0xff
00401597  55                   PUSH EBP
00401598  6a00                 PUSH 0x0
0040159a  51                   PUSH ECX
0040159b  8b2dd4a14000         MOV EBP,dword ptr [0x0040a1d4]
004015a1  50                   PUSH EAX
004015a2  ffd5                 CALL EBP
004015a4  85c0                 TEST EAX,EAX
004015a6  0f8541020000         JNZ 0x004017ed
004015ac  8d842430010000       LEA EAX,[ESP + 0x130]
004015b3  8d4c2430             LEA ECX,[ESP + 0x30]
004015b7  50                   PUSH EAX
004015b8  53                   PUSH EBX
004015b9  68d4704000           PUSH 0x4070d4
004015be  51                   PUSH ECX
004015bf  ff15e4a24000         CALL dword ptr [0x0040a2e4]
004015c5  8d4c2440             LEA ECX,[ESP + 0x40]
004015c9  8bac244c030000       MOV EBP,dword ptr [ESP + 0x34c]
004015d0  8b9c2448030000       MOV EBX,dword ptr [ESP + 0x348]
004015d7  83c410               ADD ESP,0x10
004015da  894e18               MOV dword ptr [ESI + 0x18],ECX
004015dd  90                   NOP
004015de  56                   PUSH ESI
004015df  6a00                 PUSH 0x0
004015e1  6800110000           PUSH 0x1100
004015e6  55                   PUSH EBP
004015e7  53                   PUSH EBX
004015e8  ff15e8a24000         CALL dword ptr [0x0040a2e8]
004015ee  5d                   POP EBP
004015ef  8907                 MOV dword ptr [EDI],EAX
004015f1  5f                   POP EDI
004015f2  5e                   POP ESI
004015f3  5b                   POP EBX
004015f4  81c420030000         ADD ESP,0x320
004015fa  c3                   RET
switchD_004014f2::caseD_3:
004015fb  8d442410             LEA EAX,[ESP + 0x10]
004015ff  8d942430010000       LEA EDX,[ESP + 0x130]
00401606  8d6c2414             LEA EBP,[ESP + 0x14]
0040160a  50                   PUSH EAX
0040160b  8b842444030000       MOV EAX,dword ptr [ESP + 0x344]
00401612  52                   PUSH EDX
00401613  c7442418ff000000     MOV dword ptr [ESP + 0x18],0xff
0040161b  55                   PUSH EBP
0040161c  6a00                 PUSH 0x0
0040161e  51                   PUSH ECX
0040161f  8b2dd4a14000         MOV EBP,dword ptr [0x0040a1d4]
00401625  50                   PUSH EAX
00401626  ffd5                 CALL EBP
00401628  85c0                 TEST EAX,EAX
0040162a  0f85bd010000         JNZ 0x004017ed
00401630  8b84244c030000       MOV EAX,dword ptr [ESP + 0x34c]
00401637  85c0                 TEST EAX,EAX
00401639  7510                 JNZ 0x0040164b
0040163b  8d842430010000       LEA EAX,[ESP + 0x130]
00401642  8984244c030000       MOV dword ptr [ESP + 0x34c],EAX
00401649  eb2d                 JMP 0x00401678
0040164b  8d8c2430010000       LEA ECX,[ESP + 0x130]
00401652  51                   PUSH ECX
00401653  50                   PUSH EAX
00401654  8d842438020000       LEA EAX,[ESP + 0x238]
0040165b  68cc704000           PUSH 0x4070cc
00401660  50                   PUSH EAX
00401661  ff15e4a24000         CALL dword ptr [0x0040a2e4]
00401667  8d8c2440020000       LEA ECX,[ESP + 0x240]
0040166e  898c245c030000       MOV dword ptr [ESP + 0x35c],ECX
00401675  83c410               ADD ESP,0x10
00401678  8d842430010000       LEA EAX,[ESP + 0x130]
0040167f  8d4c2430             LEA ECX,[ESP + 0x30]
00401683  50                   PUSH EAX
00401684  53                   PUSH EBX
00401685  68d4704000           PUSH 0x4070d4
0040168a  51                   PUSH ECX
0040168b  ff15e4a24000         CALL dword ptr [0x0040a2e4]
00401691  8d542440             LEA EDX,[ESP + 0x40]
00401695  83c410               ADD ESP,0x10
00401698  8b0f                 MOV ECX,dword ptr [EDI]
0040169a  895618               MOV dword ptr [ESI + 0x18],EDX
0040169d  8bac243c030000       MOV EBP,dword ptr [ESP + 0x33c]
004016a4  56                   PUSH ESI
004016a5  8b9c243c030000       MOV EBX,dword ptr [ESP + 0x33c]
004016ac  6a00                 PUSH 0x0
004016ae  6800110000           PUSH 0x1100
004016b3  894e04               MOV dword ptr [ESI + 0x4],ECX
004016b6  55                   PUSH EBP
004016b7  53                   PUSH EBX
004016b8  ff15e8a24000         CALL dword ptr [0x0040a2e8]
004016be  8b8c244c030000       MOV ECX,dword ptr [ESP + 0x34c]
004016c5  6a00                 PUSH 0x0
004016c7  8907                 MOV dword ptr [EDI],EAX
004016c9  8d442434             LEA EAX,[ESP + 0x34]
004016cd  50                   PUSH EAX
004016ce  51                   PUSH ECX
004016cf  e86c190000           CALL 0x00403040
004016d4  8d4c243c             LEA ECX,[ESP + 0x3c]
004016d8  8d94243c010000       LEA EDX,[ESP + 0x13c]
004016df  83c40c               ADD ESP,0xc
004016e2  51                   PUSH ECX
004016e3  68c0704000           PUSH 0x4070c0
004016e8  52                   PUSH EDX
004016e9  ff15e4a24000         CALL dword ptr [0x0040a2e4]
004016ef  8d84243c010000       LEA EAX,[ESP + 0x13c]
004016f6  83c40c               ADD ESP,0xc
004016f9  8b0e                 MOV ECX,dword ptr [ESI]
004016fb  8b17                 MOV EDX,dword ptr [EDI]
004016fd  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00401701  56                   PUSH ESI
00401702  6a00                 PUSH 0x0
00401704  8916                 MOV dword ptr [ESI],EDX
00401706  6800110000           PUSH 0x1100
0040170b  894618               MOV dword ptr [ESI + 0x18],EAX
0040170e  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00401715  55                   PUSH EBP
00401716  53                   PUSH EBX
00401717  ff15e8a24000         CALL dword ptr [0x0040a2e8]
0040171d  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00401721  8907                 MOV dword ptr [EDI],EAX
00401723  5d                   POP EBP
00401724  890e                 MOV dword ptr [ESI],ECX
00401726  5f                   POP EDI
00401727  5e                   POP ESI
00401728  5b                   POP EBX
00401729  81c420030000         ADD ESP,0x320
0040172f  c3                   RET
switchD_004014f2::caseD_4:
00401730  8d442410             LEA EAX,[ESP + 0x10]
00401734  8d542418             LEA EDX,[ESP + 0x18]
00401738  8d6c2414             LEA EBP,[ESP + 0x14]
0040173c  50                   PUSH EAX
0040173d  8b842444030000       MOV EAX,dword ptr [ESP + 0x344]
00401744  52                   PUSH EDX
00401745  c744241810000000     MOV dword ptr [ESP + 0x18],0x10
0040174d  55                   PUSH EBP
0040174e  6a00                 PUSH 0x0
00401750  51                   PUSH ECX
00401751  8b2dd4a14000         MOV EBP,dword ptr [0x0040a1d4]
00401757  50                   PUSH EAX
00401758  ffd5                 CALL EBP
0040175a  85c0                 TEST EAX,EAX
0040175c  0f858b000000         JNZ 0x004017ed
00401762  33c0                 XOR EAX,EAX
00401764  8a442427             MOV AL,byte ptr [ESP + 0x27]
00401768  50                   PUSH EAX
00401769  33c0                 XOR EAX,EAX
0040176b  8a44242a             MOV AL,byte ptr [ESP + 0x2a]
0040176f  50                   PUSH EAX
00401770  33c0                 XOR EAX,EAX
00401772  8a44242d             MOV AL,byte ptr [ESP + 0x2d]
00401776  50                   PUSH EAX
00401777  33c0                 XOR EAX,EAX
00401779  8a442430             MOV AL,byte ptr [ESP + 0x30]
0040177d  50                   PUSH EAX
0040177e  33c0                 XOR EAX,EAX
00401780  8a442433             MOV AL,byte ptr [ESP + 0x33]
00401784  50                   PUSH EAX
00401785  33c0                 XOR EAX,EAX
00401787  8a442436             MOV AL,byte ptr [ESP + 0x36]
0040178b  50                   PUSH EAX
0040178c  33c0                 XOR EAX,EAX
0040178e  8a442439             MOV AL,byte ptr [ESP + 0x39]
00401792  50                   PUSH EAX
00401793  33c0                 XOR EAX,EAX
00401795  8a44243c             MOV AL,byte ptr [ESP + 0x3c]
00401799  50                   PUSH EAX
0040179a  33c0                 XOR EAX,EAX
0040179c  668b44243e           MOV AX,word ptr [ESP + 0x3e]
004017a1  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
004017a5  50                   PUSH EAX
004017a6  8b442440             MOV EAX,dword ptr [ESP + 0x40]
004017aa  8d542454             LEA EDX,[ESP + 0x54]
004017ae  25ffff0000           AND EAX,0xffff
004017b3  50                   PUSH EAX
004017b4  51                   PUSH ECX
004017b5  53                   PUSH EBX
004017b6  68dc704000           PUSH 0x4070dc
004017bb  52                   PUSH EDX
004017bc  ff15e4a24000         CALL dword ptr [0x0040a2e4]
004017c2  8d4c2468             LEA ECX,[ESP + 0x68]
004017c6  8bac2474030000       MOV EBP,dword ptr [ESP + 0x374]
004017cd  8b9c2470030000       MOV EBX,dword ptr [ESP + 0x370]
004017d4  83c438               ADD ESP,0x38
004017d7  894e18               MOV dword ptr [ESI + 0x18],ECX
004017da  90                   NOP
004017db  56                   PUSH ESI
004017dc  6a00                 PUSH 0x0
004017de  6800110000           PUSH 0x1100
004017e3  55                   PUSH EBP
004017e4  53                   PUSH EBX
004017e5  ff15e8a24000         CALL dword ptr [0x0040a2e8]
004017eb  8907                 MOV dword ptr [EDI],EAX
switchD_004014f2::default:
004017ed  5d                   POP EBP
004017ee  5f                   POP EDI
004017ef  5e                   POP ESI
004017f0  5b                   POP EBX
004017f1  81c420030000         ADD ESP,0x320
004017f7  c3                   RET
switchD_004014f2::switchdataD_004017f8:
004017f8  addr 004014f9
004017fc  addr 00401577
00401800  addr 004015fb
00401804  addr 00401730
compiler_data_00401808:
00401808  db[8] 

; ==== FUNCTION FUN_00401810 entry=00401810 sig=undefined __cdecl FUN_00401810(HWND param_1)
00401810  81ec50030000         SUB ESP,0x350
00401816  8d44244c             LEA EAX,[ESP + 0x4c]
0040181a  53                   PUSH EBX
0040181b  56                   PUSH ESI
0040181c  57                   PUSH EDI
0040181d  55                   PUSH EBP
0040181e  6804010000           PUSH 0x104
00401823  50                   PUSH EAX
00401824  ff1500a24000         CALL dword ptr [0x0040a200]
0040182a  85c0                 TEST EAX,EAX
0040182c  7526                 JNZ 0x00401854
0040182e  bfb8714000           MOV EDI,0x4071b8
00401833  b9ffffffff           MOV ECX,0xffffffff
00401838  2bc0                 SUB EAX,EAX
0040183a  f2ae                 SCASB.REPNE ES:EDI
0040183c  f7d1                 NOT ECX
0040183e  2bf9                 SUB EDI,ECX
00401840  8bc1                 MOV EAX,ECX
00401842  c1e902               SHR ECX,0x2
00401845  8bf7                 MOV ESI,EDI
00401847  8d7c245c             LEA EDI,[ESP + 0x5c]
0040184b  f3a5                 MOVSD.REP ES:EDI,ESI
0040184d  8bc8                 MOV ECX,EAX
0040184f  83e103               AND ECX,0x3
00401852  f3a4                 MOVSB.REP ES:EDI,ESI
00401854  8d442418             LEA EAX,[ESP + 0x18]
00401858  50                   PUSH EAX
00401859  6888714000           PUSH 0x407188
0040185e  6802000080           PUSH 0x80000002
00401863  ff15d0a14000         CALL dword ptr [0x0040a1d0]
00401869  85c0                 TEST EAX,EAX
0040186b  0f8554020000         JNZ 0x00401ac5
00401871  33f6                 XOR ESI,ESI
00401873  8d7c2428             LEA EDI,[ESP + 0x28]
00401877  33c0                 XOR EAX,EAX
00401879  b90c000000           MOV ECX,0xc
0040187e  f3ab                 STOSD.REP ES:EDI
00401880  8d442420             LEA EAX,[ESP + 0x20]
00401884  8bbc2464030000       MOV EDI,dword ptr [ESP + 0x364]
0040188b  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
00401893  50                   PUSH EAX
00401894  6a0b                 PUSH 0xb
00401896  57                   PUSH EDI
00401897  e844150000           CALL 0x00402de0
0040189c  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
004018a0  83c40c               ADD ESP,0xc
004018a3  51                   PUSH ECX
004018a4  57                   PUSH EDI
004018a5  e876fbffff           CALL 0x00401420
004018aa  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004018ae  89742434             MOV dword ptr [ESP + 0x34],ESI
004018b2  c744244874714000     MOV dword ptr [ESP + 0x48],0x407174
004018ba  89442430             MOV dword ptr [ESP + 0x30],EAX
004018be  8d442430             LEA EAX,[ESP + 0x30]
004018c2  83c408               ADD ESP,0x8
004018c5  50                   PUSH EAX
004018c6  56                   PUSH ESI
004018c7  6800110000           PUSH 0x1100
004018cc  68e8030000           PUSH 0x3e8
004018d1  57                   PUSH EDI
004018d2  ff15e8a24000         CALL dword ptr [0x0040a2e8]
004018d8  8bd8                 MOV EBX,EAX
004018da  89442428             MOV dword ptr [ESP + 0x28],EAX
004018de  8be8                 MOV EBP,EAX
004018e0  68ff000000           PUSH 0xff
004018e5  8d842464010000       LEA EAX,[ESP + 0x164]
004018ec  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
004018f0  89742414             MOV dword ptr [ESP + 0x14],ESI
004018f4  50                   PUSH EAX
004018f5  56                   PUSH ESI
004018f6  51                   PUSH ECX
004018f7  ff15c8a14000         CALL dword ptr [0x0040a1c8]
004018fd  85c0                 TEST EAX,EAX
004018ff  0f85b5010000         JNZ 0x00401aba
00401905  8d442414             LEA EAX,[ESP + 0x14]
00401909  8d8c2460010000       LEA ECX,[ESP + 0x160]
00401910  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00401914  50                   PUSH EAX
00401915  51                   PUSH ECX
00401916  52                   PUSH EDX
00401917  ff15d0a14000         CALL dword ptr [0x0040a1d0]
0040191d  85c0                 TEST EAX,EAX
0040191f  0f8573010000         JNZ 0x00401a98
00401925  8d442424             LEA EAX,[ESP + 0x24]
00401929  8d8c2460020000       LEA ECX,[ESP + 0x260]
00401930  8d542458             LEA EDX,[ESP + 0x58]
00401934  50                   PUSH EAX
00401935  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401939  51                   PUSH ECX
0040193a  c744242cff000000     MOV dword ptr [ESP + 0x2c],0xff
00401942  52                   PUSH EDX
00401943  6a00                 PUSH 0x0
00401945  6868714000           PUSH 0x407168
0040194a  50                   PUSH EAX
0040194b  ff15d4a14000         CALL dword ptr [0x0040a1d4]
00401951  85c0                 TEST EAX,EAX
00401953  0f853f010000         JNZ 0x00401a98
00401959  8d842460020000       LEA EAX,[ESP + 0x260]
00401960  8d4c2428             LEA ECX,[ESP + 0x28]
00401964  895c2428             MOV dword ptr [ESP + 0x28],EBX
00401968  51                   PUSH ECX
00401969  896c2430             MOV dword ptr [ESP + 0x30],EBP
0040196d  6a00                 PUSH 0x0
0040196f  89442448             MOV dword ptr [ESP + 0x48],EAX
00401973  6800110000           PUSH 0x1100
00401978  68e8030000           PUSH 0x3e8
0040197d  57                   PUSH EDI
0040197e  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00401984  89442428             MOV dword ptr [ESP + 0x28],EAX
00401988  8be8                 MOV EBP,EAX
0040198a  8d4c241c             LEA ECX,[ESP + 0x1c]
0040198e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401992  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040199a  51                   PUSH ECX
0040199b  6860714000           PUSH 0x407160
004019a0  50                   PUSH EAX
004019a1  ff15d0a14000         CALL dword ptr [0x0040a1d0]
004019a7  85c0                 TEST EAX,EAX
004019a9  756a                 JNZ 0x00401a15
004019ab  8d442410             LEA EAX,[ESP + 0x10]
004019af  6a03                 PUSH 0x3
004019b1  8d4c2460             LEA ECX,[ESP + 0x60]
004019b5  50                   PUSH EAX
004019b6  8b542424             MOV EDX,dword ptr [ESP + 0x24]
004019ba  51                   PUSH ECX
004019bb  8d442434             LEA EAX,[ESP + 0x34]
004019bf  6858714000           PUSH 0x407158
004019c4  6854714000           PUSH 0x407154
004019c9  52                   PUSH EDX
004019ca  68e8030000           PUSH 0x3e8
004019cf  57                   PUSH EDI
004019d0  50                   PUSH EAX
004019d1  e8dafaffff           CALL 0x004014b0
004019d6  8d4c2434             LEA ECX,[ESP + 0x34]
004019da  8d942480000000       LEA EDX,[ESP + 0x80]
004019e1  8b442440             MOV EAX,dword ptr [ESP + 0x40]
004019e5  83c424               ADD ESP,0x24
004019e8  6a03                 PUSH 0x3
004019ea  51                   PUSH ECX
004019eb  8d4c2430             LEA ECX,[ESP + 0x30]
004019ef  52                   PUSH EDX
004019f0  684c714000           PUSH 0x40714c
004019f5  6844714000           PUSH 0x407144
004019fa  50                   PUSH EAX
004019fb  68e8030000           PUSH 0x3e8
00401a00  57                   PUSH EDI
00401a01  51                   PUSH ECX
00401a02  e8a9faffff           CALL 0x004014b0
00401a07  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
00401a0b  83c424               ADD ESP,0x24
00401a0e  51                   PUSH ECX
00401a0f  ff15cca14000         CALL dword ptr [0x0040a1cc]
00401a15  8d442410             LEA EAX,[ESP + 0x10]
00401a19  6a02                 PUSH 0x2
00401a1b  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00401a1f  50                   PUSH EAX
00401a20  8d542430             LEA EDX,[ESP + 0x30]
00401a24  6a00                 PUSH 0x0
00401a26  6a00                 PUSH 0x0
00401a28  683c714000           PUSH 0x40713c
00401a2d  51                   PUSH ECX
00401a2e  68e8030000           PUSH 0x3e8
00401a33  57                   PUSH EDI
00401a34  52                   PUSH EDX
00401a35  e876faffff           CALL 0x004014b0
00401a3a  8d4c2434             LEA ECX,[ESP + 0x34]
00401a3e  8b542438             MOV EDX,dword ptr [ESP + 0x38]
00401a42  8d44244c             LEA EAX,[ESP + 0x4c]
00401a46  83c424               ADD ESP,0x24
00401a49  6a02                 PUSH 0x2
00401a4b  51                   PUSH ECX
00401a4c  6a00                 PUSH 0x0
00401a4e  6a00                 PUSH 0x0
00401a50  6830714000           PUSH 0x407130
00401a55  52                   PUSH EDX
00401a56  68e8030000           PUSH 0x3e8
00401a5b  57                   PUSH EDI
00401a5c  50                   PUSH EAX
00401a5d  e84efaffff           CALL 0x004014b0
00401a62  8d4c2434             LEA ECX,[ESP + 0x34]
00401a66  8b542438             MOV EDX,dword ptr [ESP + 0x38]
00401a6a  8d44244c             LEA EAX,[ESP + 0x4c]
00401a6e  83c424               ADD ESP,0x24
00401a71  6a02                 PUSH 0x2
00401a73  51                   PUSH ECX
00401a74  6a00                 PUSH 0x0
00401a76  6a00                 PUSH 0x0
00401a78  6824714000           PUSH 0x407124
00401a7d  52                   PUSH EDX
00401a7e  68e8030000           PUSH 0x3e8
00401a83  57                   PUSH EDI
00401a84  50                   PUSH EAX
00401a85  e826faffff           CALL 0x004014b0
00401a8a  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
00401a8e  83c424               ADD ESP,0x24
00401a91  51                   PUSH ECX
00401a92  ff15cca14000         CALL dword ptr [0x0040a1cc]
00401a98  46                   INC ESI
00401a99  68ff000000           PUSH 0xff
00401a9e  8d842464010000       LEA EAX,[ESP + 0x164]
00401aa5  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00401aa9  50                   PUSH EAX
00401aaa  56                   PUSH ESI
00401aab  51                   PUSH ECX
00401aac  ff15c8a14000         CALL dword ptr [0x0040a1c8]
00401ab2  85c0                 TEST EAX,EAX
00401ab4  0f844bfeffff         JZ 0x00401905
00401aba  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401abe  50                   PUSH EAX
00401abf  ff15cca14000         CALL dword ptr [0x0040a1cc]
00401ac5  5d                   POP EBP
00401ac6  5f                   POP EDI
00401ac7  5e                   POP ESI
00401ac8  5b                   POP EBX
00401ac9  81c450030000         ADD ESP,0x350
00401acf  c3                   RET

; ==== FUNCTION FUN_00401ad0 entry=00401ad0 sig=undefined4 __stdcall FUN_00401ad0(void)
00401ad0  83ec10               SUB ESP,0x10
00401ad3  8d442400             LEA EAX,[ESP]
00401ad7  53                   PUSH EBX
00401ad8  56                   PUSH ESI
00401ad9  50                   PUSH EAX
00401ada  be01000000           MOV ESI,0x1
00401adf  68dc714000           PUSH 0x4071dc
00401ae4  6802000080           PUSH 0x80000002
00401ae9  ff15d0a14000         CALL dword ptr [0x0040a1d0]
00401aef  85c0                 TEST EAX,EAX
00401af1  7542                 JNZ 0x00401b35
00401af3  8d44240c             LEA EAX,[ESP + 0xc]
00401af7  8d4c2410             LEA ECX,[ESP + 0x10]
00401afb  8d542414             LEA EDX,[ESP + 0x14]
00401aff  50                   PUSH EAX
00401b00  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401b04  51                   PUSH ECX
00401b05  c744241404000000     MOV dword ptr [ESP + 0x14],0x4
00401b0d  52                   PUSH EDX
00401b0e  6a00                 PUSH 0x0
00401b10  68cc714000           PUSH 0x4071cc
00401b15  50                   PUSH EAX
00401b16  ff15d4a14000         CALL dword ptr [0x0040a1d4]
00401b1c  85c0                 TEST EAX,EAX
00401b1e  750a                 JNZ 0x00401b2a
00401b20  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401b24  3bc6                 CMP EAX,ESI
00401b26  7502                 JNZ 0x00401b2a
00401b28  33f6                 XOR ESI,ESI
00401b2a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401b2e  50                   PUSH EAX
00401b2f  ff15cca14000         CALL dword ptr [0x0040a1cc]
00401b35  8bc6                 MOV EAX,ESI
00401b37  5e                   POP ESI
00401b38  5b                   POP EBX
00401b39  83c410               ADD ESP,0x10
00401b3c  c3                   RET
compiler_data_00401b3d:
00401b3d  db[3] 

; ==== FUNCTION FUN_00401b40 entry=00401b40 sig=undefined __cdecl FUN_00401b40(int param_1)
00401b40  83ec08               SUB ESP,0x8
00401b43  8d442400             LEA EAX,[ESP]
00401b47  53                   PUSH EBX
00401b48  50                   PUSH EAX
00401b49  68dc714000           PUSH 0x4071dc
00401b4e  6802000080           PUSH 0x80000002
00401b53  ff15d0a14000         CALL dword ptr [0x0040a1d0]
00401b59  85c0                 TEST EAX,EAX
00401b5b  7535                 JNZ 0x00401b92
00401b5d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401b61  6a04                 PUSH 0x4
00401b63  83f801               CMP EAX,0x1
00401b66  1bc0                 SBB EAX,EAX
00401b68  f7d8                 NEG EAX
00401b6a  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401b6e  8944240c             MOV dword ptr [ESP + 0xc],EAX
00401b72  8d44240c             LEA EAX,[ESP + 0xc]
00401b76  50                   PUSH EAX
00401b77  6a04                 PUSH 0x4
00401b79  6a00                 PUSH 0x0
00401b7b  68cc714000           PUSH 0x4071cc
00401b80  51                   PUSH ECX
00401b81  ff15d8a14000         CALL dword ptr [0x0040a1d8]
00401b87  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401b8b  51                   PUSH ECX
00401b8c  ff15cca14000         CALL dword ptr [0x0040a1cc]
00401b92  5b                   POP EBX
00401b93  83c408               ADD ESP,0x8
00401b96  c3                   RET
compiler_data_00401b97:
00401b97  db[9] 

; ==== FUNCTION FUN_00401ba0 entry=00401ba0 sig=undefined4 __stdcall FUN_00401ba0(int param_1, undefined4 * param_2)
00401ba0  81ec60010000         SUB ESP,0x160
00401ba6  53                   PUSH EBX
00401ba7  56                   PUSH ESI
00401ba8  8bb42470010000       MOV ESI,dword ptr [ESP + 0x170]
00401baf  57                   PUSH EDI
00401bb0  8d7c2410             LEA EDI,[ESP + 0x10]
00401bb4  55                   PUSH EBP
00401bb5  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00401bb8  33c0                 XOR EAX,EAX
00401bba  b90c000000           MOV ECX,0xc
00401bbf  f3ab                 STOSD.REP ES:EDI
00401bc1  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
00401bc9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00401bcc  8bbc2474010000       MOV EDI,dword ptr [ESP + 0x174]
00401bd3  89442414             MOV dword ptr [ESP + 0x14],EAX
00401bd7  89542418             MOV dword ptr [ESP + 0x18],EDX
00401bdb  8d4f28               LEA ECX,[EDI + 0x28]
00401bde  8d442414             LEA EAX,[ESP + 0x14]
00401be2  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00401be6  50                   PUSH EAX
00401be7  6a00                 PUSH 0x0
00401be9  8b16                 MOV EDX,dword ptr [ESI]
00401beb  6800110000           PUSH 0x1100
00401bf0  68e8030000           PUSH 0x3e8
00401bf5  52                   PUSH EDX
00401bf6  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00401bfc  8be8                 MOV EBP,EAX
00401bfe  8bd8                 MOV EBX,EAX
00401c00  8d442470             LEA EAX,[ESP + 0x70]
00401c04  68ff000000           PUSH 0xff
00401c09  50                   PUSH EAX
00401c0a  8b0d70734000         MOV ECX,dword ptr [0x00407370]
00401c10  6a1d                 PUSH 0x1d
00401c12  51                   PUSH ECX
00401c13  ff1594a24000         CALL dword ptr [0x0040a294]
00401c19  85c0                 TEST EAX,EAX
00401c1b  744f                 JZ 0x00401c6c
00401c1d  8d872c010000         LEA EAX,[EDI + 0x12c]
00401c23  8d4c2470             LEA ECX,[ESP + 0x70]
00401c27  895c2414             MOV dword ptr [ESP + 0x14],EBX
00401c2b  50                   PUSH EAX
00401c2c  895c241c             MOV dword ptr [ESP + 0x1c],EBX
00401c30  51                   PUSH ECX
00401c31  8d4c2478             LEA ECX,[ESP + 0x78]
00401c35  6808724000           PUSH 0x407208
00401c3a  51                   PUSH ECX
00401c3b  ff15e4a24000         CALL dword ptr [0x0040a2e4]
00401c41  8d8c2480000000       LEA ECX,[ESP + 0x80]
00401c48  8d542424             LEA EDX,[ESP + 0x24]
00401c4c  894c243c             MOV dword ptr [ESP + 0x3c],ECX
00401c50  83c410               ADD ESP,0x10
00401c53  8b06                 MOV EAX,dword ptr [ESI]
00401c55  90                   NOP
00401c56  52                   PUSH EDX
00401c57  6a00                 PUSH 0x0
00401c59  6800110000           PUSH 0x1100
00401c5e  68e8030000           PUSH 0x3e8
00401c63  50                   PUSH EAX
00401c64  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00401c6a  8be8                 MOV EBP,EAX
00401c6c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401c6f  6a00                 PUSH 0x0
00401c71  8d4c2414             LEA ECX,[ESP + 0x14]
00401c75  83c704               ADD EDI,0x4
00401c78  51                   PUSH ECX
00401c79  57                   PUSH EDI
00401c7a  50                   PUSH EAX
00401c7b  8b00                 MOV EAX,dword ptr [EAX]
00401c7d  ff500c               CALL dword ptr [EAX + 0xc]
00401c80  85c0                 TEST EAX,EAX
00401c82  0f8c72010000         JL 0x00401dfa
00401c88  8d7c2444             LEA EDI,[ESP + 0x44]
00401c8c  33c0                 XOR EAX,EAX
00401c8e  b90b000000           MOV ECX,0xb
00401c93  f3ab                 STOSD.REP ES:EDI
00401c95  8d442444             LEA EAX,[ESP + 0x44]
00401c99  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401c9d  c74424442c000000     MOV dword ptr [ESP + 0x44],0x2c
00401ca5  50                   PUSH EAX
00401ca6  51                   PUSH ECX
00401ca7  8b01                 MOV EAX,dword ptr [ECX]
00401ca9  ff500c               CALL dword ptr [EAX + 0xc]
00401cac  85c0                 TEST EAX,EAX
00401cae  0f8c3c010000         JL 0x00401df0
00401cb4  8d442470             LEA EAX,[ESP + 0x70]
00401cb8  68ff000000           PUSH 0xff
00401cbd  50                   PUSH EAX
00401cbe  8b0d70734000         MOV ECX,dword ptr [0x00407370]
00401cc4  6a1f                 PUSH 0x1f
00401cc6  51                   PUSH ECX
00401cc7  ff1594a24000         CALL dword ptr [0x0040a294]
00401ccd  85c0                 TEST EAX,EAX
00401ccf  744d                 JZ 0x00401d1e
00401cd1  8b442464             MOV EAX,dword ptr [ESP + 0x64]
00401cd5  8d4c2470             LEA ECX,[ESP + 0x70]
00401cd9  895c2414             MOV dword ptr [ESP + 0x14],EBX
00401cdd  50                   PUSH EAX
00401cde  896c241c             MOV dword ptr [ESP + 0x1c],EBP
00401ce2  51                   PUSH ECX
00401ce3  8d4c2478             LEA ECX,[ESP + 0x78]
00401ce7  68fc714000           PUSH 0x4071fc
00401cec  51                   PUSH ECX
00401ced  ff15e4a24000         CALL dword ptr [0x0040a2e4]
00401cf3  8d8c2480000000       LEA ECX,[ESP + 0x80]
00401cfa  8d542424             LEA EDX,[ESP + 0x24]
00401cfe  894c243c             MOV dword ptr [ESP + 0x3c],ECX
00401d02  83c410               ADD ESP,0x10
00401d05  8b06                 MOV EAX,dword ptr [ESI]
00401d07  90                   NOP
00401d08  52                   PUSH EDX
00401d09  6a00                 PUSH 0x0
00401d0b  6800110000           PUSH 0x1100
00401d10  68e8030000           PUSH 0x3e8
00401d15  50                   PUSH EAX
00401d16  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00401d1c  8be8                 MOV EBP,EAX
00401d1e  8d442470             LEA EAX,[ESP + 0x70]
00401d22  68ff000000           PUSH 0xff
00401d27  50                   PUSH EAX
00401d28  8b0d70734000         MOV ECX,dword ptr [0x00407370]
00401d2e  6a20                 PUSH 0x20
00401d30  51                   PUSH ECX
00401d31  ff1594a24000         CALL dword ptr [0x0040a294]
00401d37  85c0                 TEST EAX,EAX
00401d39  744d                 JZ 0x00401d88
00401d3b  8b442468             MOV EAX,dword ptr [ESP + 0x68]
00401d3f  8d4c2470             LEA ECX,[ESP + 0x70]
00401d43  895c2414             MOV dword ptr [ESP + 0x14],EBX
00401d47  50                   PUSH EAX
00401d48  896c241c             MOV dword ptr [ESP + 0x1c],EBP
00401d4c  51                   PUSH ECX
00401d4d  8d4c2478             LEA ECX,[ESP + 0x78]
00401d51  68fc714000           PUSH 0x4071fc
00401d56  51                   PUSH ECX
00401d57  ff15e4a24000         CALL dword ptr [0x0040a2e4]
00401d5d  8d8c2480000000       LEA ECX,[ESP + 0x80]
00401d64  8d542424             LEA EDX,[ESP + 0x24]
00401d68  894c243c             MOV dword ptr [ESP + 0x3c],ECX
00401d6c  83c410               ADD ESP,0x10
00401d6f  8b06                 MOV EAX,dword ptr [ESI]
00401d71  90                   NOP
00401d72  52                   PUSH EDX
00401d73  6a00                 PUSH 0x0
00401d75  6800110000           PUSH 0x1100
00401d7a  68e8030000           PUSH 0x3e8
00401d7f  50                   PUSH EAX
00401d80  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00401d86  8be8                 MOV EBP,EAX
00401d88  8d442470             LEA EAX,[ESP + 0x70]
00401d8c  68ff000000           PUSH 0xff
00401d91  50                   PUSH EAX
00401d92  8b0d70734000         MOV ECX,dword ptr [0x00407370]
00401d98  6a21                 PUSH 0x21
00401d9a  51                   PUSH ECX
00401d9b  ff1594a24000         CALL dword ptr [0x0040a294]
00401da1  85c0                 TEST EAX,EAX
00401da3  744b                 JZ 0x00401df0
00401da5  8b44246c             MOV EAX,dword ptr [ESP + 0x6c]
00401da9  8d4c2470             LEA ECX,[ESP + 0x70]
00401dad  895c2414             MOV dword ptr [ESP + 0x14],EBX
00401db1  50                   PUSH EAX
00401db2  896c241c             MOV dword ptr [ESP + 0x1c],EBP
00401db6  51                   PUSH ECX
00401db7  8d4c2478             LEA ECX,[ESP + 0x78]
00401dbb  68fc714000           PUSH 0x4071fc
00401dc0  51                   PUSH ECX
00401dc1  ff15e4a24000         CALL dword ptr [0x0040a2e4]
00401dc7  8d8c2480000000       LEA ECX,[ESP + 0x80]
00401dce  8d5c2424             LEA EBX,[ESP + 0x24]
00401dd2  894c243c             MOV dword ptr [ESP + 0x3c],ECX
00401dd6  83c410               ADD ESP,0x10
00401dd9  8b06                 MOV EAX,dword ptr [ESI]
00401ddb  90                   NOP
00401ddc  53                   PUSH EBX
00401ddd  6a00                 PUSH 0x0
00401ddf  6800110000           PUSH 0x1100
00401de4  68e8030000           PUSH 0x3e8
00401de9  50                   PUSH EAX
00401dea  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00401df0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401df4  50                   PUSH EAX
00401df5  8b18                 MOV EBX,dword ptr [EAX]
00401df7  ff5308               CALL dword ptr [EBX + 0x8]
00401dfa  b801000000           MOV EAX,0x1
00401dff  5d                   POP EBP
00401e00  5f                   POP EDI
00401e01  5e                   POP ESI
00401e02  5b                   POP EBX
00401e03  81c460010000         ADD ESP,0x160
00401e09  c20800               RET 0x8
compiler_data_00401e0c:
00401e0c  db[4] 

; ==== FUNCTION FUN_00401e10 entry=00401e10 sig=undefined __cdecl FUN_00401e10(HWND param_1)
00401e10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401e14  81ec14010000         SUB ESP,0x114
00401e1a  8d4c2408             LEA ECX,[ESP + 0x8]
00401e1e  53                   PUSH EBX
00401e1f  89442408             MOV dword ptr [ESP + 0x8],EAX
00401e23  56                   PUSH ESI
00401e24  51                   PUSH ECX
00401e25  6a0d                 PUSH 0xd
00401e27  50                   PUSH EAX
00401e28  e8b30f0000           CALL 0x00402de0
00401e2d  8d4c2424             LEA ECX,[ESP + 0x24]
00401e31  83c40c               ADD ESP,0xc
00401e34  6804010000           PUSH 0x104
00401e39  51                   PUSH ECX
00401e3a  ff1500a24000         CALL dword ptr [0x0040a200]
00401e40  8d4c2418             LEA ECX,[ESP + 0x18]
00401e44  6824724000           PUSH 0x407224
00401e49  51                   PUSH ECX
00401e4a  ff1504a24000         CALL dword ptr [0x0040a204]
00401e50  8d4c2418             LEA ECX,[ESP + 0x18]
00401e54  51                   PUSH ECX
00401e55  ff1508a24000         CALL dword ptr [0x0040a208]
00401e5b  8bf0                 MOV ESI,EAX
00401e5d  85f6                 TEST ESI,ESI
00401e5f  7456                 JZ 0x00401eb7
00401e61  6810724000           PUSH 0x407210
00401e66  56                   PUSH ESI
00401e67  ff155ca24000         CALL dword ptr [0x0040a25c]
00401e6d  85c0                 TEST EAX,EAX
00401e6f  743f                 JZ 0x00401eb0
00401e71  8d4c2408             LEA ECX,[ESP + 0x8]
00401e75  6a00                 PUSH 0x0
00401e77  51                   PUSH ECX
00401e78  8b1570734000         MOV EDX,dword ptr [0x00407370]
00401e7e  6800050000           PUSH 0x500
00401e83  52                   PUSH EDX
00401e84  ffd0                 CALL EAX
00401e86  85c0                 TEST EAX,EAX
00401e88  7c26                 JL 0x00401eb0
00401e8a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401e8e  6a00                 PUSH 0x0
00401e90  8d4c2410             LEA ECX,[ESP + 0x10]
00401e94  89442418             MOV dword ptr [ESP + 0x18],EAX
00401e98  51                   PUSH ECX
00401e99  8b18                 MOV EBX,dword ptr [EAX]
00401e9b  68a01b4000           PUSH 0x401ba0
00401ea0  6a00                 PUSH 0x0
00401ea2  50                   PUSH EAX
00401ea3  ff5310               CALL dword ptr [EBX + 0x10]
00401ea6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401eaa  51                   PUSH ECX
00401eab  8b01                 MOV EAX,dword ptr [ECX]
00401ead  ff5008               CALL dword ptr [EAX + 0x8]
00401eb0  56                   PUSH ESI
00401eb1  ff1514a24000         CALL dword ptr [0x0040a214]
00401eb7  5e                   POP ESI
00401eb8  5b                   POP EBX
00401eb9  81c414010000         ADD ESP,0x114
00401ebf  c3                   RET

; ==== FUNCTION FUN_00401ec0 entry=00401ec0 sig=undefined __cdecl FUN_00401ec0(HWND param_1)
00401ec0  81ec40030000         SUB ESP,0x340
00401ec6  8d44240c             LEA EAX,[ESP + 0xc]
00401eca  53                   PUSH EBX
00401ecb  56                   PUSH ESI
00401ecc  57                   PUSH EDI
00401ecd  8bb42450030000       MOV ESI,dword ptr [ESP + 0x350]
00401ed4  55                   PUSH EBP
00401ed5  50                   PUSH EAX
00401ed6  6a0e                 PUSH 0xe
00401ed8  56                   PUSH ESI
00401ed9  e8020f0000           CALL 0x00402de0
00401ede  8d7c242c             LEA EDI,[ESP + 0x2c]
00401ee2  83c40c               ADD ESP,0xc
00401ee5  33c0                 XOR EAX,EAX
00401ee7  b90c000000           MOV ECX,0xc
00401eec  f3ab                 STOSD.REP ES:EDI
00401eee  8d8c2450010000       LEA ECX,[ESP + 0x150]
00401ef5  688c724000           PUSH 0x40728c
00401efa  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
00401f02  51                   PUSH ECX
00401f03  ff15f0a14000         CALL dword ptr [0x0040a1f0]
00401f09  8d842450010000       LEA EAX,[ESP + 0x150]
00401f10  6888724000           PUSH 0x407288
00401f15  50                   PUSH EAX
00401f16  ff1504a24000         CALL dword ptr [0x0040a204]
00401f1c  8d842450010000       LEA EAX,[ESP + 0x150]
00401f23  6878724000           PUSH 0x407278
00401f28  50                   PUSH EAX
00401f29  ff1504a24000         CALL dword ptr [0x0040a204]
00401f2f  8d442414             LEA EAX,[ESP + 0x14]
00401f33  8d8c2450010000       LEA ECX,[ESP + 0x150]
00401f3a  50                   PUSH EAX
00401f3b  8b3dd0a14000         MOV EDI,dword ptr [0x0040a1d0]
00401f41  51                   PUSH ECX
00401f42  6802000080           PUSH 0x80000002
00401f47  ffd7                 CALL EDI
00401f49  85c0                 TEST EAX,EAX
00401f4b  0f8562010000         JNZ 0x004020b3
00401f51  33db                 XOR EBX,EBX
00401f53  68ff000000           PUSH 0xff
00401f58  8d842454020000       LEA EAX,[ESP + 0x254]
00401f5f  8b0d70734000         MOV ECX,dword ptr [0x00407370]
00401f65  50                   PUSH EAX
00401f66  6a18                 PUSH 0x18
00401f68  51                   PUSH ECX
00401f69  ff1594a24000         CALL dword ptr [0x0040a294]
00401f6f  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00401f73  8d942450020000       LEA EDX,[ESP + 0x250]
00401f7a  894c2420             MOV dword ptr [ESP + 0x20],ECX
00401f7e  89542438             MOV dword ptr [ESP + 0x38],EDX
00401f82  8d4c2420             LEA ECX,[ESP + 0x20]
00401f86  51                   PUSH ECX
00401f87  53                   PUSH EBX
00401f88  6800110000           PUSH 0x1100
00401f8d  68e8030000           PUSH 0x3e8
00401f92  56                   PUSH ESI
00401f93  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00401f99  8be8                 MOV EBP,EAX
00401f9b  68ff000000           PUSH 0xff
00401fa0  8d4c2454             LEA ECX,[ESP + 0x54]
00401fa4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401fa8  51                   PUSH ECX
00401fa9  53                   PUSH EBX
00401faa  50                   PUSH EAX
00401fab  ff15c8a14000         CALL dword ptr [0x0040a1c8]
00401fb1  85c0                 TEST EAX,EAX
00401fb3  0f85ef000000         JNZ 0x004020a8
00401fb9  8d442410             LEA EAX,[ESP + 0x10]
00401fbd  8d4c2450             LEA ECX,[ESP + 0x50]
00401fc1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00401fc5  50                   PUSH EAX
00401fc6  51                   PUSH ECX
00401fc7  52                   PUSH EDX
00401fc8  ffd7                 CALL EDI
00401fca  85c0                 TEST EAX,EAX
00401fcc  0f85b7000000         JNZ 0x00402089
00401fd2  8d442450             LEA EAX,[ESP + 0x50]
00401fd6  8d4c2420             LEA ECX,[ESP + 0x20]
00401fda  896c2420             MOV dword ptr [ESP + 0x20],EBP
00401fde  51                   PUSH ECX
00401fdf  896c2428             MOV dword ptr [ESP + 0x28],EBP
00401fe3  6a00                 PUSH 0x0
00401fe5  89442440             MOV dword ptr [ESP + 0x40],EAX
00401fe9  6800110000           PUSH 0x1100
00401fee  68e8030000           PUSH 0x3e8
00401ff3  56                   PUSH ESI
00401ff4  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00401ffa  8d4c2418             LEA ECX,[ESP + 0x18]
00401ffe  6a02                 PUSH 0x2
00402000  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00402004  51                   PUSH ECX
00402005  89442428             MOV dword ptr [ESP + 0x28],EAX
00402009  6a00                 PUSH 0x0
0040200b  8d44242c             LEA EAX,[ESP + 0x2c]
0040200f  6a00                 PUSH 0x0
00402011  c744242800000000     MOV dword ptr [ESP + 0x28],0x0
00402019  6870724000           PUSH 0x407270
0040201e  52                   PUSH EDX
0040201f  68e8030000           PUSH 0x3e8
00402024  56                   PUSH ESI
00402025  50                   PUSH EAX
00402026  e885f4ffff           CALL 0x004014b0
0040202b  8d4c243c             LEA ECX,[ESP + 0x3c]
0040202f  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00402033  8d442444             LEA EAX,[ESP + 0x44]
00402037  83c424               ADD ESP,0x24
0040203a  6a02                 PUSH 0x2
0040203c  51                   PUSH ECX
0040203d  6a00                 PUSH 0x0
0040203f  6a00                 PUSH 0x0
00402041  6864724000           PUSH 0x407264
00402046  52                   PUSH EDX
00402047  68e8030000           PUSH 0x3e8
0040204c  56                   PUSH ESI
0040204d  50                   PUSH EAX
0040204e  e85df4ffff           CALL 0x004014b0
00402053  8d4c243c             LEA ECX,[ESP + 0x3c]
00402057  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040205b  8d442444             LEA EAX,[ESP + 0x44]
0040205f  83c424               ADD ESP,0x24
00402062  6a02                 PUSH 0x2
00402064  51                   PUSH ECX
00402065  6a00                 PUSH 0x0
00402067  6a00                 PUSH 0x0
00402069  685c724000           PUSH 0x40725c
0040206e  52                   PUSH EDX
0040206f  68e8030000           PUSH 0x3e8
00402074  56                   PUSH ESI
00402075  50                   PUSH EAX
00402076  e835f4ffff           CALL 0x004014b0
0040207b  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040207f  83c424               ADD ESP,0x24
00402082  51                   PUSH ECX
00402083  ff15cca14000         CALL dword ptr [0x0040a1cc]
00402089  43                   INC EBX
0040208a  68ff000000           PUSH 0xff
0040208f  8d442454             LEA EAX,[ESP + 0x54]
00402093  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00402097  50                   PUSH EAX
00402098  53                   PUSH EBX
00402099  51                   PUSH ECX
0040209a  ff15c8a14000         CALL dword ptr [0x0040a1c8]
004020a0  85c0                 TEST EAX,EAX
004020a2  0f8411ffffff         JZ 0x00401fb9
004020a8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004020ac  50                   PUSH EAX
004020ad  ff15cca14000         CALL dword ptr [0x0040a1cc]
004020b3  8d842450010000       LEA EAX,[ESP + 0x150]
004020ba  688c724000           PUSH 0x40728c
004020bf  50                   PUSH EAX
004020c0  ff15f0a14000         CALL dword ptr [0x0040a1f0]
004020c6  8d842450010000       LEA EAX,[ESP + 0x150]
004020cd  6888724000           PUSH 0x407288
004020d2  50                   PUSH EAX
004020d3  ff1504a24000         CALL dword ptr [0x0040a204]
004020d9  8d842450010000       LEA EAX,[ESP + 0x150]
004020e0  6848724000           PUSH 0x407248
004020e5  50                   PUSH EAX
004020e6  ff1504a24000         CALL dword ptr [0x0040a204]
004020ec  8d442414             LEA EAX,[ESP + 0x14]
004020f0  8d8c2450010000       LEA ECX,[ESP + 0x150]
004020f7  50                   PUSH EAX
004020f8  51                   PUSH ECX
004020f9  6802000080           PUSH 0x80000002
004020fe  ffd7                 CALL EDI
00402100  85c0                 TEST EAX,EAX
00402102  0f8562010000         JNZ 0x0040226a
00402108  33db                 XOR EBX,EBX
0040210a  68ff000000           PUSH 0xff
0040210f  8d842454020000       LEA EAX,[ESP + 0x254]
00402116  8b0d70734000         MOV ECX,dword ptr [0x00407370]
0040211c  50                   PUSH EAX
0040211d  6a19                 PUSH 0x19
0040211f  51                   PUSH ECX
00402120  ff1594a24000         CALL dword ptr [0x0040a294]
00402126  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040212a  8d942450020000       LEA EDX,[ESP + 0x250]
00402131  894c2420             MOV dword ptr [ESP + 0x20],ECX
00402135  89542438             MOV dword ptr [ESP + 0x38],EDX
00402139  8d4c2420             LEA ECX,[ESP + 0x20]
0040213d  51                   PUSH ECX
0040213e  53                   PUSH EBX
0040213f  6800110000           PUSH 0x1100
00402144  68e8030000           PUSH 0x3e8
00402149  56                   PUSH ESI
0040214a  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00402150  8be8                 MOV EBP,EAX
00402152  68ff000000           PUSH 0xff
00402157  8d4c2454             LEA ECX,[ESP + 0x54]
0040215b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040215f  51                   PUSH ECX
00402160  53                   PUSH EBX
00402161  50                   PUSH EAX
00402162  ff15c8a14000         CALL dword ptr [0x0040a1c8]
00402168  85c0                 TEST EAX,EAX
0040216a  0f85ef000000         JNZ 0x0040225f
00402170  8d442410             LEA EAX,[ESP + 0x10]
00402174  8d4c2450             LEA ECX,[ESP + 0x50]
00402178  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040217c  50                   PUSH EAX
0040217d  51                   PUSH ECX
0040217e  52                   PUSH EDX
0040217f  ffd7                 CALL EDI
00402181  85c0                 TEST EAX,EAX
00402183  0f85b7000000         JNZ 0x00402240
00402189  8d442450             LEA EAX,[ESP + 0x50]
0040218d  8d4c2420             LEA ECX,[ESP + 0x20]
00402191  896c2420             MOV dword ptr [ESP + 0x20],EBP
00402195  51                   PUSH ECX
00402196  896c2428             MOV dword ptr [ESP + 0x28],EBP
0040219a  6a00                 PUSH 0x0
0040219c  89442440             MOV dword ptr [ESP + 0x40],EAX
004021a0  6800110000           PUSH 0x1100
004021a5  68e8030000           PUSH 0x3e8
004021aa  56                   PUSH ESI
004021ab  ff15e8a24000         CALL dword ptr [0x0040a2e8]
004021b1  8d4c2418             LEA ECX,[ESP + 0x18]
004021b5  6a03                 PUSH 0x3
004021b7  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004021bb  51                   PUSH ECX
004021bc  89442428             MOV dword ptr [ESP + 0x28],EAX
004021c0  6a00                 PUSH 0x0
004021c2  8d44242c             LEA EAX,[ESP + 0x2c]
004021c6  6a00                 PUSH 0x0
004021c8  c744242800000000     MOV dword ptr [ESP + 0x28],0x0
004021d0  685c724000           PUSH 0x40725c
004021d5  52                   PUSH EDX
004021d6  68e8030000           PUSH 0x3e8
004021db  56                   PUSH ESI
004021dc  50                   PUSH EAX
004021dd  e8cef2ffff           CALL 0x004014b0
004021e2  8d4c243c             LEA ECX,[ESP + 0x3c]
004021e6  8b542434             MOV EDX,dword ptr [ESP + 0x34]
004021ea  8d442444             LEA EAX,[ESP + 0x44]
004021ee  83c424               ADD ESP,0x24
004021f1  6a01                 PUSH 0x1
004021f3  51                   PUSH ECX
004021f4  6a00                 PUSH 0x0
004021f6  6a00                 PUSH 0x0
004021f8  683c724000           PUSH 0x40723c
004021fd  52                   PUSH EDX
004021fe  68e8030000           PUSH 0x3e8
00402203  56                   PUSH ESI
00402204  50                   PUSH EAX
00402205  e8a6f2ffff           CALL 0x004014b0
0040220a  8d4c243c             LEA ECX,[ESP + 0x3c]
0040220e  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00402212  8d442444             LEA EAX,[ESP + 0x44]
00402216  83c424               ADD ESP,0x24
00402219  6a01                 PUSH 0x1
0040221b  51                   PUSH ECX
0040221c  6a00                 PUSH 0x0
0040221e  6a00                 PUSH 0x0
00402220  6830724000           PUSH 0x407230
00402225  52                   PUSH EDX
00402226  68e8030000           PUSH 0x3e8
0040222b  56                   PUSH ESI
0040222c  50                   PUSH EAX
0040222d  e87ef2ffff           CALL 0x004014b0
00402232  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
00402236  83c424               ADD ESP,0x24
00402239  51                   PUSH ECX
0040223a  ff15cca14000         CALL dword ptr [0x0040a1cc]
00402240  43                   INC EBX
00402241  68ff000000           PUSH 0xff
00402246  8d442454             LEA EAX,[ESP + 0x54]
0040224a  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040224e  50                   PUSH EAX
0040224f  53                   PUSH EBX
00402250  51                   PUSH ECX
00402251  ff15c8a14000         CALL dword ptr [0x0040a1c8]
00402257  85c0                 TEST EAX,EAX
00402259  0f8411ffffff         JZ 0x00402170
0040225f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402263  50                   PUSH EAX
00402264  ff15cca14000         CALL dword ptr [0x0040a1cc]
0040226a  5d                   POP EBP
0040226b  5f                   POP EDI
0040226c  5e                   POP ESI
0040226d  5b                   POP EBX
0040226e  81c440030000         ADD ESP,0x340
00402274  c3                   RET
compiler_data_00402275:
00402275  db[11] 

; ==== FUNCTION FUN_00402280 entry=00402280 sig=undefined4 __stdcall FUN_00402280(undefined4 * param_1, char * param_2, char * param_3)
00402280  53                   PUSH EBX
00402281  56                   PUSH ESI
00402282  57                   PUSH EDI
00402283  33f6                 XOR ESI,ESI
00402285  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402289  55                   PUSH EBP
0040228a  3bfe                 CMP EDI,ESI
0040228c  0f84fb000000         JZ 0x0040238d
00402292  68b7010000           PUSH 0x1b7
00402297  6a40                 PUSH 0x40
00402299  ff15fca14000         CALL dword ptr [0x0040a1fc]
0040229f  50                   PUSH EAX
004022a0  ff15eca14000         CALL dword ptr [0x0040a1ec]
004022a6  8bd8                 MOV EBX,EAX
004022a8  85db                 TEST EBX,EBX
004022aa  0f84e2000000         JZ 0x00402392
004022b0  be01000000           MOV ESI,0x1
004022b5  8d4b08               LEA ECX,[EBX + 0x8]
004022b8  8b07                 MOV EAX,dword ptr [EDI]
004022ba  8b5704               MOV EDX,dword ptr [EDI + 0x4]
004022bd  8b6f08               MOV EBP,dword ptr [EDI + 0x8]
004022c0  c70300000000         MOV dword ptr [EBX],0x0
004022c6  897304               MOV dword ptr [EBX + 0x4],ESI
004022c9  8901                 MOV dword ptr [ECX],EAX
004022cb  8b470c               MOV EAX,dword ptr [EDI + 0xc]
004022ce  895104               MOV dword ptr [ECX + 0x4],EDX
004022d1  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004022d5  896908               MOV dword ptr [ECX + 0x8],EBP
004022d8  8dab17010000         LEA EBP,[EBX + 0x117]
004022de  89410c               MOV dword ptr [ECX + 0xc],EAX
004022e1  c6431800             MOV byte ptr [EBX + 0x18],0x0
004022e5  c6450000             MOV byte ptr [EBP],0x0
004022e9  85d2                 TEST EDX,EDX
004022eb  7437                 JZ 0x00402324
004022ed  8bfa                 MOV EDI,EDX
004022ef  b9ffffffff           MOV ECX,0xffffffff
004022f4  2bc0                 SUB EAX,EAX
004022f6  f2ae                 SCASB.REPNE ES:EDI
004022f8  f7d1                 NOT ECX
004022fa  49                   DEC ECX
004022fb  81f9ff000000         CMP ECX,0xff
00402301  b9ff000000           MOV ECX,0xff
00402306  770e                 JA 0x00402316
00402308  8bfa                 MOV EDI,EDX
0040230a  b9ffffffff           MOV ECX,0xffffffff
0040230f  2bc0                 SUB EAX,EAX
00402311  f2ae                 SCASB.REPNE ES:EDI
00402313  f7d1                 NOT ECX
00402315  49                   DEC ECX
00402316  51                   PUSH ECX
00402317  8d4318               LEA EAX,[EBX + 0x18]
0040231a  52                   PUSH EDX
0040231b  50                   PUSH EAX
0040231c  e8ff100000           CALL 0x00403420
00402321  83c40c               ADD ESP,0xc
00402324  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00402328  85d2                 TEST EDX,EDX
0040232a  7431                 JZ 0x0040235d
0040232c  8bfa                 MOV EDI,EDX
0040232e  b9ffffffff           MOV ECX,0xffffffff
00402333  2bc0                 SUB EAX,EAX
00402335  f2ae                 SCASB.REPNE ES:EDI
00402337  f7d1                 NOT ECX
00402339  49                   DEC ECX
0040233a  83f940               CMP ECX,0x40
0040233d  b940000000           MOV ECX,0x40
00402342  770e                 JA 0x00402352
00402344  8bfa                 MOV EDI,EDX
00402346  b9ffffffff           MOV ECX,0xffffffff
0040234b  2bc0                 SUB EAX,EAX
0040234d  f2ae                 SCASB.REPNE ES:EDI
0040234f  f7d1                 NOT ECX
00402351  49                   DEC ECX
00402352  51                   PUSH ECX
00402353  52                   PUSH EDX
00402354  55                   PUSH EBP
00402355  e8c6100000           CALL 0x00403420
0040235a  83c40c               ADD ESP,0xc
0040235d  a1ac724000           MOV EAX,[0x004072ac]
00402362  85c0                 TEST EAX,EAX
00402364  750f                 JNZ 0x00402375
00402366  8bc6                 MOV EAX,ESI
00402368  5d                   POP EBP
00402369  5f                   POP EDI
0040236a  891dac724000         MOV dword ptr [0x004072ac],EBX
00402370  5e                   POP ESI
00402371  5b                   POP EBX
00402372  c21000               RET 0x10
00402375  8b08                 MOV ECX,dword ptr [EAX]
00402377  85c9                 TEST ECX,ECX
00402379  7407                 JZ 0x00402382
0040237b  8b00                 MOV EAX,dword ptr [EAX]
0040237d  833800               CMP dword ptr [EAX],0x0
00402380  75f9                 JNZ 0x0040237b
00402382  5d                   POP EBP
00402383  8918                 MOV dword ptr [EAX],EBX
00402385  8bc6                 MOV EAX,ESI
00402387  5f                   POP EDI
00402388  5e                   POP ESI
00402389  5b                   POP EBX
0040238a  c21000               RET 0x10
0040238d  be01000000           MOV ESI,0x1
00402392  8bc6                 MOV EAX,ESI
00402394  5d                   POP EBP
00402395  5f                   POP EDI
00402396  5e                   POP ESI
00402397  5b                   POP EBX
00402398  c21000               RET 0x10
compiler_data_0040239b:
0040239b  db[5] 

; ==== FUNCTION FUN_004023a0 entry=004023a0 sig=undefined4 __stdcall FUN_004023a0(undefined4 * param_1, char * param_2, char * param_3)
004023a0  53                   PUSH EBX
004023a1  56                   PUSH ESI
004023a2  57                   PUSH EDI
004023a3  33f6                 XOR ESI,ESI
004023a5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004023a9  55                   PUSH EBP
004023aa  3bfe                 CMP EDI,ESI
004023ac  0f84fb000000         JZ 0x004024ad
004023b2  6867010000           PUSH 0x167
004023b7  6a40                 PUSH 0x40
004023b9  ff15fca14000         CALL dword ptr [0x0040a1fc]
004023bf  50                   PUSH EAX
004023c0  ff15eca14000         CALL dword ptr [0x0040a1ec]
004023c6  8bd8                 MOV EBX,EAX
004023c8  85db                 TEST EBX,EBX
004023ca  0f84e2000000         JZ 0x004024b2
004023d0  be01000000           MOV ESI,0x1
004023d5  8d4b08               LEA ECX,[EBX + 0x8]
004023d8  8b07                 MOV EAX,dword ptr [EDI]
004023da  8b5704               MOV EDX,dword ptr [EDI + 0x4]
004023dd  8b6f08               MOV EBP,dword ptr [EDI + 0x8]
004023e0  c70300000000         MOV dword ptr [EBX],0x0
004023e6  897304               MOV dword ptr [EBX + 0x4],ESI
004023e9  8901                 MOV dword ptr [ECX],EAX
004023eb  8b470c               MOV EAX,dword ptr [EDI + 0xc]
004023ee  895104               MOV dword ptr [ECX + 0x4],EDX
004023f1  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004023f5  896908               MOV dword ptr [ECX + 0x8],EBP
004023f8  8dab17010000         LEA EBP,[EBX + 0x117]
004023fe  89410c               MOV dword ptr [ECX + 0xc],EAX
00402401  c6431800             MOV byte ptr [EBX + 0x18],0x0
00402405  c6450000             MOV byte ptr [EBP],0x0
00402409  85d2                 TEST EDX,EDX
0040240b  7437                 JZ 0x00402444
0040240d  8bfa                 MOV EDI,EDX
0040240f  b9ffffffff           MOV ECX,0xffffffff
00402414  2bc0                 SUB EAX,EAX
00402416  f2ae                 SCASB.REPNE ES:EDI
00402418  f7d1                 NOT ECX
0040241a  49                   DEC ECX
0040241b  81f9ff000000         CMP ECX,0xff
00402421  b9ff000000           MOV ECX,0xff
00402426  770e                 JA 0x00402436
00402428  8bfa                 MOV EDI,EDX
0040242a  b9ffffffff           MOV ECX,0xffffffff
0040242f  2bc0                 SUB EAX,EAX
00402431  f2ae                 SCASB.REPNE ES:EDI
00402433  f7d1                 NOT ECX
00402435  49                   DEC ECX
00402436  51                   PUSH ECX
00402437  8d4318               LEA EAX,[EBX + 0x18]
0040243a  52                   PUSH EDX
0040243b  50                   PUSH EAX
0040243c  e8df0f0000           CALL 0x00403420
00402441  83c40c               ADD ESP,0xc
00402444  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00402448  85d2                 TEST EDX,EDX
0040244a  7431                 JZ 0x0040247d
0040244c  8bfa                 MOV EDI,EDX
0040244e  b9ffffffff           MOV ECX,0xffffffff
00402453  2bc0                 SUB EAX,EAX
00402455  f2ae                 SCASB.REPNE ES:EDI
00402457  f7d1                 NOT ECX
00402459  49                   DEC ECX
0040245a  83f940               CMP ECX,0x40
0040245d  b940000000           MOV ECX,0x40
00402462  770e                 JA 0x00402472
00402464  8bfa                 MOV EDI,EDX
00402466  b9ffffffff           MOV ECX,0xffffffff
0040246b  2bc0                 SUB EAX,EAX
0040246d  f2ae                 SCASB.REPNE ES:EDI
0040246f  f7d1                 NOT ECX
00402471  49                   DEC ECX
00402472  51                   PUSH ECX
00402473  52                   PUSH EDX
00402474  55                   PUSH EBP
00402475  e8a60f0000           CALL 0x00403420
0040247a  83c40c               ADD ESP,0xc
0040247d  a1b0724000           MOV EAX,[0x004072b0]
00402482  85c0                 TEST EAX,EAX
00402484  750f                 JNZ 0x00402495
00402486  8bc6                 MOV EAX,ESI
00402488  5d                   POP EBP
00402489  5f                   POP EDI
0040248a  891db0724000         MOV dword ptr [0x004072b0],EBX
00402490  5e                   POP ESI
00402491  5b                   POP EBX
00402492  c21000               RET 0x10
00402495  8b08                 MOV ECX,dword ptr [EAX]
00402497  85c9                 TEST ECX,ECX
00402499  7407                 JZ 0x004024a2
0040249b  8b00                 MOV EAX,dword ptr [EAX]
0040249d  833800               CMP dword ptr [EAX],0x0
004024a0  75f9                 JNZ 0x0040249b
004024a2  5d                   POP EBP
004024a3  8918                 MOV dword ptr [EAX],EBX
004024a5  8bc6                 MOV EAX,ESI
004024a7  5f                   POP EDI
004024a8  5e                   POP ESI
004024a9  5b                   POP EBX
004024aa  c21000               RET 0x10
004024ad  be01000000           MOV ESI,0x1
004024b2  8bc6                 MOV EAX,ESI
004024b4  5d                   POP EBP
004024b5  5f                   POP EDI
004024b6  5e                   POP ESI
004024b7  5b                   POP EBX
004024b8  c21000               RET 0x10
compiler_data_004024bb:
004024bb  db[5] 

; ==== FUNCTION FUN_004024c0 entry=004024c0 sig=undefined __stdcall FUN_004024c0(HWND param_1, int param_2, LRESULT param_3)
004024c0  81ec30010000         SUB ESP,0x130
004024c6  33c0                 XOR EAX,EAX
004024c8  b90c000000           MOV ECX,0xc
004024cd  90                   NOP

; ==== FUNCTION FUN_004024ce entry=004024ce sig=undefined __thiscall FUN_004024ce(void * this)
004024ce  53                   PUSH EBX
004024cf  56                   PUSH ESI
004024d0  57                   PUSH EDI
004024d1  55                   PUSH EBP
004024d2  8d7c2410             LEA EDI,[ESP + 0x10]
004024d6  f3ab                 STOSD.REP ES:EDI
004024d8  8b84244c010000       MOV EAX,dword ptr [ESP + 0x14c]
004024df  8bb42448010000       MOV ESI,dword ptr [ESP + 0x148]
004024e6  89442410             MOV dword ptr [ESP + 0x10],EAX
004024ea  89442414             MOV dword ptr [ESP + 0x14],EAX
004024ee  8d4e18               LEA ECX,[ESI + 0x18]
004024f1  8d442410             LEA EAX,[ESP + 0x10]
004024f5  8bac2444010000       MOV EBP,dword ptr [ESP + 0x144]
004024fc  50                   PUSH EAX
004024fd  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00402501  6a00                 PUSH 0x0
00402503  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
0040250b  6800110000           PUSH 0x1100
00402510  68e8030000           PUSH 0x3e8
00402515  55                   PUSH EBP
00402516  ff15e8a24000         CALL dword ptr [0x0040a2e8]
0040251c  8bd8                 MOV EBX,EAX
0040251e  8bf8                 MOV EDI,EAX
00402520  8d8617010000         LEA EAX,[ESI + 0x117]
00402526  bad0724000           MOV EDX,0x4072d0
0040252b  8bc8                 MOV ECX,EAX
0040252d  8a01                 MOV AL,byte ptr [ECX]
0040252f  3a02                 CMP AL,byte ptr [EDX]
00402531  751a                 JNZ 0x0040254d
00402533  0ac0                 OR AL,AL
00402535  7412                 JZ 0x00402549
00402537  8a4101               MOV AL,byte ptr [ECX + 0x1]
0040253a  3a4201               CMP AL,byte ptr [EDX + 0x1]
0040253d  750e                 JNZ 0x0040254d
0040253f  83c102               ADD ECX,0x2
00402542  83c202               ADD EDX,0x2
00402545  0ac0                 OR AL,AL
00402547  75e4                 JNZ 0x0040252d
00402549  33c0                 XOR EAX,EAX
0040254b  eb05                 JMP 0x00402552
0040254d  1bc0                 SBB EAX,EAX
0040254f  83d8ff               SBB EAX,-0x1
00402552  85c0                 TEST EAX,EAX
00402554  746b                 JZ 0x004025c1
00402556  8d442440             LEA EAX,[ESP + 0x40]
0040255a  68ff000000           PUSH 0xff
0040255f  50                   PUSH EAX
00402560  8b0d70734000         MOV ECX,dword ptr [0x00407370]
00402566  6a05                 PUSH 0x5
00402568  51                   PUSH ECX
00402569  ff1594a24000         CALL dword ptr [0x0040a294]
0040256f  85c0                 TEST EAX,EAX
00402571  a170734000           MOV EAX,[0x00407370]
00402576  744e                 JZ 0x004025c6
00402578  8d8617010000         LEA EAX,[ESI + 0x117]
0040257e  8d4c2440             LEA ECX,[ESP + 0x40]
00402582  897c2410             MOV dword ptr [ESP + 0x10],EDI
00402586  50                   PUSH EAX
00402587  897c2418             MOV dword ptr [ESP + 0x18],EDI
0040258b  51                   PUSH ECX
0040258c  8d4c2448             LEA ECX,[ESP + 0x48]
00402590  6808724000           PUSH 0x407208
00402595  51                   PUSH ECX
00402596  ff15e4a24000         CALL dword ptr [0x0040a2e4]
0040259c  8d4c2450             LEA ECX,[ESP + 0x50]
004025a0  8d542420             LEA EDX,[ESP + 0x20]
004025a4  894c2438             MOV dword ptr [ESP + 0x38],ECX
004025a8  83c410               ADD ESP,0x10
004025ab  52                   PUSH EDX
004025ac  6a00                 PUSH 0x0
004025ae  6800110000           PUSH 0x1100
004025b3  68e8030000           PUSH 0x3e8
004025b8  55                   PUSH EBP
004025b9  ff15e8a24000         CALL dword ptr [0x0040a2e8]
004025bf  8bd8                 MOV EBX,EAX
004025c1  a170734000           MOV EAX,[0x00407370]
004025c6  8d4c2440             LEA ECX,[ESP + 0x40]
004025ca  68ff000000           PUSH 0xff
004025cf  51                   PUSH ECX
004025d0  6a06                 PUSH 0x6
004025d2  50                   PUSH EAX
004025d3  ff1594a24000         CALL dword ptr [0x0040a294]
004025d9  85c0                 TEST EAX,EAX
004025db  7472                 JZ 0x0040264f
004025dd  8b86af010000         MOV EAX,dword ptr [ESI + 0x1af]
004025e3  8b96b3010000         MOV EDX,dword ptr [ESI + 0x1b3]
004025e9  8bc8                 MOV ECX,EAX
004025eb  897c2410             MOV dword ptr [ESP + 0x10],EDI
004025ef  c1e810               SHR EAX,0x10
004025f2  81e1ffff0000         AND ECX,0xffff
004025f8  51                   PUSH ECX
004025f9  25ffff0000           AND EAX,0xffff
004025fe  895c2418             MOV dword ptr [ESP + 0x18],EBX
00402602  50                   PUSH EAX
00402603  8bc2                 MOV EAX,EDX
00402605  c1ea10               SHR EDX,0x10
00402608  25ffff0000           AND EAX,0xffff
0040260d  50                   PUSH EAX
0040260e  81e2ffff0000         AND EDX,0xffff
00402614  8d44244c             LEA EAX,[ESP + 0x4c]
00402618  52                   PUSH EDX
00402619  50                   PUSH EAX
0040261a  68b8724000           PUSH 0x4072b8
0040261f  8d442458             LEA EAX,[ESP + 0x58]
00402623  50                   PUSH EAX
00402624  ff15e4a24000         CALL dword ptr [0x0040a2e4]
0040262a  8d4c245c             LEA ECX,[ESP + 0x5c]
0040262e  8d54242c             LEA EDX,[ESP + 0x2c]
00402632  894c2444             MOV dword ptr [ESP + 0x44],ECX
00402636  83c41c               ADD ESP,0x1c
00402639  52                   PUSH EDX
0040263a  6a00                 PUSH 0x0
0040263c  6800110000           PUSH 0x1100
00402641  68e8030000           PUSH 0x3e8
00402646  55                   PUSH EBP
00402647  ff15e8a24000         CALL dword ptr [0x0040a2e8]
0040264d  8bd8                 MOV EBX,EAX
0040264f  8b865b010000         MOV EAX,dword ptr [ESI + 0x15b]
00402655  a820                 TEST AL,0x20
00402657  7407                 JZ 0x00402660
00402659  b809000000           MOV EAX,0x9
0040265e  eb0e                 JMP 0x0040266e
00402660  83e040               AND EAX,0x40
00402663  83f801               CMP EAX,0x1
00402666  b808000000           MOV EAX,0x8
0040266b  83d0ff               ADC EAX,-0x1
0040266e  8d4c2440             LEA ECX,[ESP + 0x40]
00402672  68ff000000           PUSH 0xff
00402677  51                   PUSH ECX
00402678  50                   PUSH EAX
00402679  a170734000           MOV EAX,[0x00407370]
0040267e  50                   PUSH EAX
0040267f  ff1594a24000         CALL dword ptr [0x0040a294]
00402685  85c0                 TEST EAX,EAX
00402687  7428                 JZ 0x004026b1
00402689  8d442440             LEA EAX,[ESP + 0x40]
0040268d  897c2410             MOV dword ptr [ESP + 0x10],EDI
00402691  8d7c2410             LEA EDI,[ESP + 0x10]
00402695  895c2414             MOV dword ptr [ESP + 0x14],EBX
00402699  89442428             MOV dword ptr [ESP + 0x28],EAX
0040269d  57                   PUSH EDI
0040269e  6a00                 PUSH 0x0
004026a0  6800110000           PUSH 0x1100
004026a5  68e8030000           PUSH 0x3e8
004026aa  55                   PUSH EBP
004026ab  ff15e8a24000         CALL dword ptr [0x0040a2e8]
004026b1  5d                   POP EBP
004026b2  5f                   POP EDI
004026b3  5e                   POP ESI
004026b4  5b                   POP EBX
004026b5  81c430010000         ADD ESP,0x130
004026bb  c3                   RET
compiler_data_004026bc:
004026bc  db[4] 

; ==== FUNCTION FUN_004026c0 entry=004026c0 sig=undefined __stdcall FUN_004026c0(HWND param_1, int param_2, LRESULT param_3)
004026c0  81ec34010000         SUB ESP,0x134
004026c6  33c0                 XOR EAX,EAX
004026c8  b90c000000           MOV ECX,0xc
004026cd  90                   NOP

; ==== FUNCTION FUN_004026ce entry=004026ce sig=undefined __thiscall FUN_004026ce(void * this)
004026ce  53                   PUSH EBX
004026cf  56                   PUSH ESI
004026d0  57                   PUSH EDI
004026d1  55                   PUSH EBP
004026d2  8d7c2414             LEA EDI,[ESP + 0x14]
004026d6  f3ab                 STOSD.REP ES:EDI
004026d8  8b842450010000       MOV EAX,dword ptr [ESP + 0x150]
004026df  8bbc244c010000       MOV EDI,dword ptr [ESP + 0x14c]
004026e6  89442414             MOV dword ptr [ESP + 0x14],EAX
004026ea  89442418             MOV dword ptr [ESP + 0x18],EAX
004026ee  8d4f18               LEA ECX,[EDI + 0x18]
004026f1  8d442414             LEA EAX,[ESP + 0x14]
004026f5  8bac2448010000       MOV EBP,dword ptr [ESP + 0x148]
004026fc  50                   PUSH EAX
004026fd  894c2430             MOV dword ptr [ESP + 0x30],ECX
00402701  6a00                 PUSH 0x0
00402703  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
0040270b  6800110000           PUSH 0x1100
00402710  68e8030000           PUSH 0x3e8
00402715  55                   PUSH EBP
00402716  81c717010000         ADD EDI,0x117
0040271c  bbd0724000           MOV EBX,0x4072d0
00402721  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00402727  89442410             MOV dword ptr [ESP + 0x10],EAX
0040272b  8bf0                 MOV ESI,EAX
0040272d  b805000000           MOV EAX,0x5
00402732  8bd7                 MOV EDX,EDI
00402734  8a0a                 MOV CL,byte ptr [EDX]
00402736  3a0b                 CMP CL,byte ptr [EBX]
00402738  751a                 JNZ 0x00402754
0040273a  0ac9                 OR CL,CL
0040273c  7412                 JZ 0x00402750
0040273e  8a4a01               MOV CL,byte ptr [EDX + 0x1]
00402741  3a4b01               CMP CL,byte ptr [EBX + 0x1]
00402744  750e                 JNZ 0x00402754
00402746  83c202               ADD EDX,0x2
00402749  83c302               ADD EBX,0x2
0040274c  0ac9                 OR CL,CL
0040274e  75e4                 JNZ 0x00402734
00402750  33c9                 XOR ECX,ECX
00402752  eb05                 JMP 0x00402759
00402754  1bc9                 SBB ECX,ECX
00402756  83d9ff               SBB ECX,-0x1
00402759  85c9                 TEST ECX,ECX
0040275b  7505                 JNZ 0x00402762
0040275d  b80f000000           MOV EAX,0xf
00402762  8d4c2444             LEA ECX,[ESP + 0x44]
00402766  68ff000000           PUSH 0xff
0040276b  51                   PUSH ECX
0040276c  8b1d94a24000         MOV EBX,dword ptr [0x0040a294]
00402772  50                   PUSH EAX
00402773  a170734000           MOV EAX,[0x00407370]
00402778  50                   PUSH EAX
00402779  ffd3                 CALL EBX
0040277b  85c0                 TEST EAX,EAX
0040277d  7445                 JZ 0x004027c4
0040277f  8d442444             LEA EAX,[ESP + 0x44]
00402783  57                   PUSH EDI
00402784  89742418             MOV dword ptr [ESP + 0x18],ESI
00402788  50                   PUSH EAX
00402789  8d44244c             LEA EAX,[ESP + 0x4c]
0040278d  6808724000           PUSH 0x407208
00402792  89742424             MOV dword ptr [ESP + 0x24],ESI
00402796  50                   PUSH EAX
00402797  ff15e4a24000         CALL dword ptr [0x0040a2e4]
0040279d  8d4c2454             LEA ECX,[ESP + 0x54]
004027a1  8d442424             LEA EAX,[ESP + 0x24]
004027a5  894c243c             MOV dword ptr [ESP + 0x3c],ECX
004027a9  83c410               ADD ESP,0x10
004027ac  50                   PUSH EAX
004027ad  6a00                 PUSH 0x0
004027af  6800110000           PUSH 0x1100
004027b4  68e8030000           PUSH 0x3e8
004027b9  55                   PUSH EBP
004027ba  ff15e8a24000         CALL dword ptr [0x0040a2e8]
004027c0  89442410             MOV dword ptr [ESP + 0x10],EAX
004027c4  8d442444             LEA EAX,[ESP + 0x44]
004027c8  68ff000000           PUSH 0xff
004027cd  50                   PUSH EAX
004027ce  8b0d70734000         MOV ECX,dword ptr [0x00407370]
004027d4  6a09                 PUSH 0x9
004027d6  51                   PUSH ECX
004027d7  ffd3                 CALL EBX
004027d9  85c0                 TEST EAX,EAX
004027db  742c                 JZ 0x00402809
004027dd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004027e1  8d4c2444             LEA ECX,[ESP + 0x44]
004027e5  89742414             MOV dword ptr [ESP + 0x14],ESI
004027e9  89442418             MOV dword ptr [ESP + 0x18],EAX
004027ed  8d742414             LEA ESI,[ESP + 0x14]
004027f1  894c242c             MOV dword ptr [ESP + 0x2c],ECX
004027f5  56                   PUSH ESI
004027f6  6a00                 PUSH 0x0
004027f8  6800110000           PUSH 0x1100
004027fd  68e8030000           PUSH 0x3e8
00402802  55                   PUSH EBP
00402803  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00402809  5d                   POP EBP
0040280a  5f                   POP EDI
0040280b  5e                   POP ESI
0040280c  5b                   POP EBX
0040280d  81c434010000         ADD ESP,0x134
00402813  c3                   RET
compiler_data_00402814:
00402814  db[12] 

; ==== FUNCTION FUN_00402820 entry=00402820 sig=undefined __stdcall FUN_00402820(void)
00402820  81ec18010000         SUB ESP,0x118
00402826  8d442414             LEA EAX,[ESP + 0x14]
0040282a  53                   PUSH EBX
0040282b  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
00402833  56                   PUSH ESI
00402834  57                   PUSH EDI
00402835  55                   PUSH EBP
00402836  6804010000           PUSH 0x104
0040283b  50                   PUSH EAX
0040283c  ff1500a24000         CALL dword ptr [0x0040a200]
00402842  8d4c2424             LEA ECX,[ESP + 0x24]
00402846  683c734000           PUSH 0x40733c
0040284b  51                   PUSH ECX
0040284c  ff1504a24000         CALL dword ptr [0x0040a204]
00402852  8d4c2424             LEA ECX,[ESP + 0x24]
00402856  51                   PUSH ECX
00402857  ff1508a24000         CALL dword ptr [0x0040a208]
0040285d  8bf8                 MOV EDI,EAX
0040285f  85ff                 TEST EDI,EDI
00402861  0f8473010000         JZ 0x004029da
00402867  6824734000           PUSH 0x407324
0040286c  8b355ca24000         MOV ESI,dword ptr [0x0040a25c]
00402872  57                   PUSH EDI
00402873  ffd6                 CALL ESI
00402875  8bd8                 MOV EBX,EAX
00402877  85db                 TEST EBX,EBX
00402879  0f8454010000         JZ 0x004029d3
0040287f  6804734000           PUSH 0x407304
00402884  57                   PUSH EDI
00402885  ffd6                 CALL ESI
00402887  8944241c             MOV dword ptr [ESP + 0x1c],EAX
0040288b  85c0                 TEST EAX,EAX
0040288d  0f8440010000         JZ 0x004029d3
00402893  68f0724000           PUSH 0x4072f0
00402898  57                   PUSH EDI
00402899  ffd6                 CALL ESI
0040289b  89442410             MOV dword ptr [ESP + 0x10],EAX
0040289f  85c0                 TEST EAX,EAX
004028a1  0f842c010000         JZ 0x004029d3
004028a7  68d4724000           PUSH 0x4072d4
004028ac  57                   PUSH EDI
004028ad  ffd6                 CALL ESI
004028af  89442420             MOV dword ptr [ESP + 0x20],EAX
004028b3  85c0                 TEST EAX,EAX
004028b5  0f8418010000         JZ 0x004029d3
004028bb  6a00                 PUSH 0x0
004028bd  6880224000           PUSH 0x402280
004028c2  ffd3                 CALL EBX
004028c4  8b35ac724000         MOV ESI,dword ptr [0x004072ac]
004028ca  85f6                 TEST ESI,ESI
004028cc  7479                 JZ 0x00402947
004028ce  8d442418             LEA EAX,[ESP + 0x18]
004028d2  8b9c242c010000       MOV EBX,dword ptr [ESP + 0x12c]
004028d9  50                   PUSH EAX
004028da  6a04                 PUSH 0x4
004028dc  53                   PUSH EBX
004028dd  e8fe040000           CALL 0x00402de0
004028e2  83c40c               ADD ESP,0xc
004028e5  85f6                 TEST ESI,ESI
004028e7  7465                 JZ 0x0040294e
004028e9  33c0                 XOR EAX,EAX
004028eb  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
004028ee  3bc8                 CMP ECX,EAX
004028f0  7403                 JZ 0x004028f5
004028f2  8d4608               LEA EAX,[ESI + 0x8]
004028f5  8d4c2414             LEA ECX,[ESP + 0x14]
004028f9  6a00                 PUSH 0x0
004028fb  51                   PUSH ECX
004028fc  50                   PUSH EAX
004028fd  ff54241c             CALL dword ptr [ESP + 0x1c]
00402901  85c0                 TEST EAX,EAX
00402903  7c3a                 JL 0x0040293f
00402905  8dae57010000         LEA EBP,[ESI + 0x157]
0040290b  6a60                 PUSH 0x60
0040290d  55                   PUSH EBP
FUN_00402820::override::prt_40290e_bc7c0d45:
0040290e  ff150ca24000         CALL dword ptr [0x0040a20c]
00402914  55                   PUSH EBP
00402915  c7450060000000       MOV dword ptr [EBP],0x60
0040291c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402920  50                   PUSH EAX
00402921  8b28                 MOV EBP,dword ptr [EAX]
00402923  ff5510               CALL dword ptr [EBP + 0x10]
00402926  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040292a  51                   PUSH ECX
0040292b  56                   PUSH ESI
0040292c  53                   PUSH EBX
0040292d  e88efbffff           CALL 0x004024c0
00402932  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402936  83c40c               ADD ESP,0xc
00402939  50                   PUSH EAX
0040293a  8b28                 MOV EBP,dword ptr [EAX]
0040293c  ff5508               CALL dword ptr [EBP + 0x8]
0040293f  8b36                 MOV ESI,dword ptr [ESI]
00402941  85f6                 TEST ESI,ESI
00402943  75a4                 JNZ 0x004028e9
00402945  eb07                 JMP 0x0040294e
00402947  8b9c242c010000       MOV EBX,dword ptr [ESP + 0x12c]
0040294e  6a00                 PUSH 0x0
00402950  68a0234000           PUSH 0x4023a0
00402955  ff542424             CALL dword ptr [ESP + 0x24]
00402959  8b35b0724000         MOV ESI,dword ptr [0x004072b0]
0040295f  85f6                 TEST ESI,ESI
00402961  7470                 JZ 0x004029d3
00402963  8d442418             LEA EAX,[ESP + 0x18]
00402967  50                   PUSH EAX
00402968  6a0a                 PUSH 0xa
0040296a  53                   PUSH EBX
0040296b  e870040000           CALL 0x00402de0
00402970  83c40c               ADD ESP,0xc
00402973  85f6                 TEST ESI,ESI
00402975  745c                 JZ 0x004029d3
00402977  33c0                 XOR EAX,EAX
00402979  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
0040297c  3bc8                 CMP ECX,EAX
0040297e  7403                 JZ 0x00402983
00402980  8d4608               LEA EAX,[ESI + 0x8]
00402983  8d4c2410             LEA ECX,[ESP + 0x10]
00402987  6a00                 PUSH 0x0
00402989  51                   PUSH ECX
0040298a  50                   PUSH EAX
0040298b  ff54242c             CALL dword ptr [ESP + 0x2c]
0040298f  85c0                 TEST EAX,EAX
00402991  7c3a                 JL 0x004029cd
00402993  8dae57010000         LEA EBP,[ESI + 0x157]
00402999  6a10                 PUSH 0x10
0040299b  55                   PUSH EBP
FUN_00402820::override::prt_40299c_bc7c0d45:
0040299c  ff150ca24000         CALL dword ptr [0x0040a20c]
004029a2  55                   PUSH EBP
004029a3  c7450010000000       MOV dword ptr [EBP],0x10
004029aa  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004029ae  50                   PUSH EAX
004029af  8b28                 MOV EBP,dword ptr [EAX]
004029b1  ff5510               CALL dword ptr [EBP + 0x10]
004029b4  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004029b8  51                   PUSH ECX
004029b9  56                   PUSH ESI
004029ba  53                   PUSH EBX
004029bb  e800fdffff           CALL 0x004026c0
004029c0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004029c4  83c40c               ADD ESP,0xc
004029c7  50                   PUSH EAX
004029c8  8b28                 MOV EBP,dword ptr [EAX]
004029ca  ff5508               CALL dword ptr [EBP + 0x8]
004029cd  8b36                 MOV ESI,dword ptr [ESI]
004029cf  85f6                 TEST ESI,ESI
004029d1  75a4                 JNZ 0x00402977
004029d3  57                   PUSH EDI
004029d4  ff1514a24000         CALL dword ptr [0x0040a214]
004029da  8b1dac724000         MOV EBX,dword ptr [0x004072ac]
004029e0  8b2db0724000         MOV EBP,dword ptr [0x004072b0]
004029e6  85db                 TEST EBX,EBX
004029e8  7504                 JNZ 0x004029ee
004029ea  85ed                 TEST EBP,EBP
004029ec  745d                 JZ 0x00402a4b
004029ee  8b3510a24000         MOV ESI,dword ptr [0x0040a210]
004029f4  8b3de8a14000         MOV EDI,dword ptr [0x0040a1e8]
004029fa  85ed                 TEST EBP,EBP
004029fc  7428                 JZ 0x00402a26
004029fe  8b4500               MOV EAX,dword ptr [EBP]
00402a01  55                   PUSH EBP
00402a02  a3b0724000           MOV [0x004072b0],EAX
00402a07  ffd6                 CALL ESI
00402a09  50                   PUSH EAX
00402a0a  ffd7                 CALL EDI
00402a0c  55                   PUSH EBP
00402a0d  ffd6                 CALL ESI
00402a0f  50                   PUSH EAX
00402a10  ff15f8a14000         CALL dword ptr [0x0040a1f8]
00402a16  8b2db0724000         MOV EBP,dword ptr [0x004072b0]
00402a1c  8b1dac724000         MOV EBX,dword ptr [0x004072ac]
00402a22  85ed                 TEST EBP,EBP
00402a24  75d8                 JNZ 0x004029fe
00402a26  85db                 TEST EBX,EBX
00402a28  7421                 JZ 0x00402a4b
00402a2a  8b03                 MOV EAX,dword ptr [EBX]
00402a2c  53                   PUSH EBX
00402a2d  a3ac724000           MOV [0x004072ac],EAX
00402a32  ffd6                 CALL ESI
00402a34  50                   PUSH EAX
00402a35  ffd7                 CALL EDI
00402a37  53                   PUSH EBX
00402a38  ffd6                 CALL ESI
00402a3a  50                   PUSH EAX
00402a3b  ff15f8a14000         CALL dword ptr [0x0040a1f8]
00402a41  8b1dac724000         MOV EBX,dword ptr [0x004072ac]
00402a47  85db                 TEST EBX,EBX
00402a49  75df                 JNZ 0x00402a2a
00402a4b  5d                   POP EBP
00402a4c  5f                   POP EDI
00402a4d  5e                   POP ESI
00402a4e  5b                   POP EBX
00402a4f  81c418010000         ADD ESP,0x118
00402a55  c3                   RET
compiler_data_00402a56:
00402a56  db[10] 

; ==== FUNCTION AppWndProc entry=00402a60 sig=LRESULT __stdcall AppWndProc(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
00402a60  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402a64  53                   PUSH EBX
00402a65  83f906               CMP ECX,0x6
00402a68  7709                 JA 0x00402a73
00402a6a  7447                 JZ 0x00402ab3
00402a6c  83f902               CMP ECX,0x2
00402a6f  7429                 JZ 0x00402a9a
00402a71  eb0d                 JMP 0x00402a80
00402a73  83f910               CMP ECX,0x10
00402a76  7430                 JZ 0x00402aa8
00402a78  81f911010000         CMP ECX,0x111
00402a7e  7433                 JZ 0x00402ab3
00402a80  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402a84  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402a88  50                   PUSH EAX
00402a89  52                   PUSH EDX
00402a8a  51                   PUSH ECX
00402a8b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00402a8f  51                   PUSH ECX
00402a90  ff15a4a24000         CALL dword ptr [0x0040a2a4]
00402a96  5b                   POP EBX
00402a97  c21000               RET 0x10
00402a9a  6a00                 PUSH 0x0
00402a9c  ff15a0a24000         CALL dword ptr [0x0040a2a0]
00402aa2  33c0                 XOR EAX,EAX
00402aa4  5b                   POP EBX
00402aa5  c21000               RET 0x10
00402aa8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402aac  50                   PUSH EAX
00402aad  ff159ca24000         CALL dword ptr [0x0040a29c]
00402ab3  33c0                 XOR EAX,EAX
00402ab5  5b                   POP EBX
00402ab6  c21000               RET 0x10
compiler_data_00402ab9:
00402ab9  db[7] 

; ==== FUNCTION FUN_00402ac0 entry=00402ac0 sig=undefined4 __stdcall FUN_00402ac0(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
00402ac0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402ac4  83ec54               SUB ESP,0x54
00402ac7  85c0                 TEST EAX,EAX
00402ac9  90                   NOP
00402aca  53                   PUSH EBX
00402acb  56                   PUSH ESI
00402acc  57                   PUSH EDI
00402acd  55                   PUSH EBP
00402ace  740c                 JZ 0x00402adc
00402ad0  33c0                 XOR EAX,EAX
00402ad2  5d                   POP EBP
00402ad3  5f                   POP EDI
00402ad4  5e                   POP ESI
00402ad5  5b                   POP EBX
00402ad6  83c454               ADD ESP,0x54
00402ad9  c21000               RET 0x10
00402adc  33ff                 XOR EDI,EDI
00402ade  ff15e0a14000         CALL dword ptr [0x0040a1e0]
00402ae4  8b742468             MOV ESI,dword ptr [ESP + 0x68]
00402ae8  897c2420             MOV dword ptr [ESP + 0x20],EDI
00402aec  893570734000         MOV dword ptr [0x00407370],ESI
00402af2  897c2428             MOV dword ptr [ESP + 0x28],EDI
00402af6  897c242c             MOV dword ptr [ESP + 0x2c],EDI
00402afa  68f4010000           PUSH 0x1f4
00402aff  89742434             MOV dword ptr [ESP + 0x34],ESI
00402b03  56                   PUSH ESI
00402b04  c744242c602a4000     MOV dword ptr [ESP + 0x2c],0x402a60
00402b0c  ff15c4a24000         CALL dword ptr [0x0040a2c4]
00402b12  89442434             MOV dword ptr [ESP + 0x34],EAX
00402b16  68007f0000           PUSH 0x7f00
00402b1b  57                   PUSH EDI
00402b1c  ff15c8a24000         CALL dword ptr [0x0040a2c8]
00402b22  89442438             MOV dword ptr [ESP + 0x38],EAX
00402b26  897c243c             MOV dword ptr [ESP + 0x3c],EDI
00402b2a  8d442420             LEA EAX,[ESP + 0x20]
00402b2e  897c2440             MOV dword ptr [ESP + 0x40],EDI
00402b32  c744244448734000     MOV dword ptr [ESP + 0x44],0x407348
00402b3a  50                   PUSH EAX
00402b3b  ff15c0a24000         CALL dword ptr [0x0040a2c0]
00402b41  6685c0               TEST AX,AX
00402b44  750c                 JNZ 0x00402b52
00402b46  33c0                 XOR EAX,EAX
00402b48  5d                   POP EBP
00402b49  5f                   POP EDI
00402b4a  5e                   POP ESI
00402b4b  5b                   POP EBX
00402b4c  83c454               ADD ESP,0x54
00402b4f  c21000               RET 0x10
00402b52  6a00                 PUSH 0x0
00402b54  56                   PUSH ESI
00402b55  6a00                 PUSH 0x0
00402b57  6a00                 PUSH 0x0
00402b59  6a00                 PUSH 0x0
00402b5b  6a00                 PUSH 0x0
00402b5d  6800000080           PUSH 0x80000000
00402b62  6800000080           PUSH 0x80000000
00402b67  680000ca00           PUSH 0xca0000
00402b6c  6850734000           PUSH 0x407350
00402b71  6848734000           PUSH 0x407348
00402b76  6a00                 PUSH 0x0
00402b78  ff15d0a24000         CALL dword ptr [0x0040a2d0]
00402b7e  8bf0                 MOV ESI,EAX
00402b80  85f6                 TEST ESI,ESI
00402b82  0f84c3000000         JZ 0x00402c4b
00402b88  6a00                 PUSH 0x0
00402b8a  a170734000           MOV EAX,[0x00407370]
00402b8f  68602c4000           PUSH 0x402c60
00402b94  56                   PUSH ESI
00402b95  6a65                 PUSH 0x65
00402b97  50                   PUSH EAX
00402b98  ff15d4a24000         CALL dword ptr [0x0040a2d4]
00402b9e  8bf8                 MOV EDI,EAX
00402ba0  85ff                 TEST EDI,EDI
00402ba2  0f84a3000000         JZ 0x00402c4b
00402ba8  8d442410             LEA EAX,[ESP + 0x10]
00402bac  50                   PUSH EAX
00402bad  57                   PUSH EDI
00402bae  ff15cca24000         CALL dword ptr [0x0040a2cc]
00402bb4  8d4c2410             LEA ECX,[ESP + 0x10]
00402bb8  6a00                 PUSH 0x0
00402bba  680000ca00           PUSH 0xca0000
00402bbf  51                   PUSH ECX
00402bc0  ff15dca24000         CALL dword ptr [0x0040a2dc]
00402bc6  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402bca  6a42                 PUSH 0x42
00402bcc  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00402bd0  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00402bd4  2bc1                 SUB EAX,ECX
00402bd6  50                   PUSH EAX
00402bd7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402bdb  2bc2                 SUB EAX,EDX
00402bdd  50                   PUSH EAX
00402bde  6a00                 PUSH 0x0
00402be0  6a00                 PUSH 0x0
00402be2  6a00                 PUSH 0x0
00402be4  56                   PUSH ESI
00402be5  ff15e0a24000         CALL dword ptr [0x0040a2e0]
00402beb  8b6c2474             MOV EBP,dword ptr [ESP + 0x74]
00402bef  8b1dd8a24000         MOV EBX,dword ptr [0x0040a2d8]
00402bf5  55                   PUSH EBP
00402bf6  57                   PUSH EDI
00402bf7  ffd3                 CALL EBX
00402bf9  57                   PUSH EDI
00402bfa  8b3d90a24000         MOV EDI,dword ptr [0x0040a290]
00402c00  ffd7                 CALL EDI
00402c02  55                   PUSH EBP
00402c03  56                   PUSH ESI
00402c04  ffd3                 CALL EBX
00402c06  56                   PUSH ESI
00402c07  ffd7                 CALL EDI
00402c09  8d442448             LEA EAX,[ESP + 0x48]
00402c0d  6a00                 PUSH 0x0
00402c0f  6a00                 PUSH 0x0
00402c11  8b35eca24000         MOV ESI,dword ptr [0x0040a2ec]
00402c17  6a00                 PUSH 0x0
00402c19  50                   PUSH EAX
00402c1a  ffd6                 CALL ESI
00402c1c  85c0                 TEST EAX,EAX
00402c1e  742b                 JZ 0x00402c4b
00402c20  8b3da8a24000         MOV EDI,dword ptr [0x0040a2a8]
00402c26  8b1d98a24000         MOV EBX,dword ptr [0x0040a298]
00402c2c  8d442448             LEA EAX,[ESP + 0x48]
00402c30  50                   PUSH EAX
00402c31  ffd7                 CALL EDI
00402c33  8d442448             LEA EAX,[ESP + 0x48]
00402c37  50                   PUSH EAX
00402c38  ffd3                 CALL EBX
00402c3a  8d442448             LEA EAX,[ESP + 0x48]
00402c3e  6a00                 PUSH 0x0
00402c40  6a00                 PUSH 0x0
00402c42  6a00                 PUSH 0x0
00402c44  50                   PUSH EAX
00402c45  ffd6                 CALL ESI
00402c47  85c0                 TEST EAX,EAX
00402c49  75e1                 JNZ 0x00402c2c
00402c4b  8b442450             MOV EAX,dword ptr [ESP + 0x50]
00402c4f  5d                   POP EBP
00402c50  5f                   POP EDI
00402c51  5e                   POP ESI
00402c52  5b                   POP EBX
00402c53  83c454               ADD ESP,0x54
00402c56  c21000               RET 0x10
compiler_data_00402c59:
00402c59  db[7] 

; ==== FUNCTION FUN_00402c60 entry=00402c60 sig=undefined4 __stdcall FUN_00402c60(HWND param_1, int param_2, uint param_3)
00402c60  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402c64  53                   PUSH EBX
00402c65  56                   PUSH ESI
00402c66  3d10010000           CMP EAX,0x110
00402c6b  57                   PUSH EDI
00402c6c  be01000000           MOV ESI,0x1
00402c71  7411                 JZ 0x00402c84
00402c73  3d11010000           CMP EAX,0x111
00402c78  7424                 JZ 0x00402c9e
00402c7a  33f6                 XOR ESI,ESI
00402c7c  5f                   POP EDI
00402c7d  8bc6                 MOV EAX,ESI
00402c7f  5e                   POP ESI
00402c80  5b                   POP EBX
00402c81  c21000               RET 0x10
00402c84  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402c88  be01000000           MOV ESI,0x1
00402c8d  57                   PUSH EDI
00402c8e  e8dd010000           CALL 0x00402e70
00402c93  83c404               ADD ESP,0x4
00402c96  8bc6                 MOV EAX,ESI
00402c98  5f                   POP EDI
00402c99  5e                   POP ESI
00402c9a  5b                   POP EBX
00402c9b  c21000               RET 0x10
00402c9e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402ca2  3de9030000           CMP EAX,0x3e9
00402ca7  771f                 JA 0x00402cc8
00402ca9  0f8486000000         JZ 0x00402d35
00402caf  83f801               CMP EAX,0x1
00402cb2  7429                 JZ 0x00402cdd
00402cb4  83f802               CMP EAX,0x2
00402cb7  744a                 JZ 0x00402d03
00402cb9  83f803               CMP EAX,0x3
00402cbc  7462                 JZ 0x00402d20
00402cbe  33f6                 XOR ESI,ESI
00402cc0  5f                   POP EDI
00402cc1  8bc6                 MOV EAX,ESI
00402cc3  5e                   POP ESI
00402cc4  5b                   POP EBX
00402cc5  c21000               RET 0x10
00402cc8  3dea030000           CMP EAX,0x3ea
00402ccd  0f84b1000000         JZ 0x00402d84
00402cd3  33f6                 XOR ESI,ESI
00402cd5  5f                   POP EDI
00402cd6  8bc6                 MOV EAX,ESI
00402cd8  5e                   POP ESI
00402cd9  5b                   POP EBX
00402cda  c21000               RET 0x10
00402cdd  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402ce1  57                   PUSH EDI
00402ce2  e849020000           CALL 0x00402f30
00402ce7  83c404               ADD ESP,0x4
00402cea  6a01                 PUSH 0x1
00402cec  57                   PUSH EDI
00402ced  ff15aca24000         CALL dword ptr [0x0040a2ac]
00402cf3  6a00                 PUSH 0x0
00402cf5  ff15a0a24000         CALL dword ptr [0x0040a2a0]
00402cfb  8bc6                 MOV EAX,ESI
00402cfd  5f                   POP EDI
00402cfe  5e                   POP ESI
00402cff  5b                   POP EBX
00402d00  c21000               RET 0x10
00402d03  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402d07  6a01                 PUSH 0x1
00402d09  57                   PUSH EDI
00402d0a  ff15aca24000         CALL dword ptr [0x0040a2ac]
00402d10  6a00                 PUSH 0x0
00402d12  ff15a0a24000         CALL dword ptr [0x0040a2a0]
00402d18  8bc6                 MOV EAX,ESI
00402d1a  5f                   POP EDI
00402d1b  5e                   POP ESI
00402d1c  5b                   POP EBX
00402d1d  c21000               RET 0x10
00402d20  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402d24  57                   PUSH EDI
00402d25  e806020000           CALL 0x00402f30
00402d2a  83c404               ADD ESP,0x4
00402d2d  8bc6                 MOV EAX,ESI
00402d2f  5f                   POP EDI
00402d30  5e                   POP ESI
00402d31  5b                   POP EBX
00402d32  c21000               RET 0x10
00402d35  a1a0814000           MOV EAX,[0x004081a0]
00402d3a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402d3e  83f801               CMP EAX,0x1
00402d41  1bc0                 SBB EAX,EAX
00402d43  f7d8                 NEG EAX
00402d45  50                   PUSH EAX
00402d46  a3a0814000           MOV [0x004081a0],EAX
00402d4b  68e9030000           PUSH 0x3e9
00402d50  57                   PUSH EDI
00402d51  ff15b8a24000         CALL dword ptr [0x0040a2b8]
00402d57  a188734000           MOV EAX,[0x00407388]
00402d5c  85c0                 TEST EAX,EAX
00402d5e  756b                 JNZ 0x00402dcb
00402d60  c7058873400001000000 MOV dword ptr [0x00407388],0x1
00402d6a  6a01                 PUSH 0x1
00402d6c  6a03                 PUSH 0x3
00402d6e  57                   PUSH EDI
00402d6f  ff15bca24000         CALL dword ptr [0x0040a2bc]
00402d75  50                   PUSH EAX
00402d76  ff15b4a24000         CALL dword ptr [0x0040a2b4]
00402d7c  8bc6                 MOV EAX,ESI
00402d7e  5f                   POP EDI
00402d7f  5e                   POP ESI
00402d80  5b                   POP EBX
00402d81  c21000               RET 0x10
00402d84  a1a4814000           MOV EAX,[0x004081a4]
00402d89  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402d8d  83f801               CMP EAX,0x1
00402d90  1bc0                 SBB EAX,EAX
00402d92  f7d8                 NEG EAX
00402d94  50                   PUSH EAX
00402d95  a3a4814000           MOV [0x004081a4],EAX
00402d9a  68ea030000           PUSH 0x3ea
00402d9f  57                   PUSH EDI
00402da0  ff15b8a24000         CALL dword ptr [0x0040a2b8]
00402da6  a188734000           MOV EAX,[0x00407388]
00402dab  85c0                 TEST EAX,EAX
00402dad  751c                 JNZ 0x00402dcb
00402daf  c7058873400001000000 MOV dword ptr [0x00407388],0x1
00402db9  6a01                 PUSH 0x1
00402dbb  6a03                 PUSH 0x3
00402dbd  57                   PUSH EDI
00402dbe  ff15bca24000         CALL dword ptr [0x0040a2bc]
00402dc4  50                   PUSH EAX
00402dc5  ff15b4a24000         CALL dword ptr [0x0040a2b4]
00402dcb  8bc6                 MOV EAX,ESI
00402dcd  5f                   POP EDI
00402dce  5e                   POP ESI
00402dcf  5b                   POP EBX
00402dd0  c21000               RET 0x10
compiler_data_00402dd3:
00402dd3  db[13] 

; ==== FUNCTION FUN_00402de0 entry=00402de0 sig=undefined __cdecl FUN_00402de0(HWND param_1, UINT param_2, LRESULT * param_3)
00402de0  81ec30010000         SUB ESP,0x130
00402de6  8d442430             LEA EAX,[ESP + 0x30]
00402dea  53                   PUSH EBX
00402deb  8b8c243c010000       MOV ECX,dword ptr [ESP + 0x13c]
00402df2  56                   PUSH ESI
00402df3  57                   PUSH EDI
00402df4  8b1570734000         MOV EDX,dword ptr [0x00407370]
00402dfa  68ff000000           PUSH 0xff
00402dff  50                   PUSH EAX
00402e00  51                   PUSH ECX
00402e01  52                   PUSH EDX
00402e02  ff1594a24000         CALL dword ptr [0x0040a294]
00402e08  85c0                 TEST EAX,EAX
00402e0a  7459                 JZ 0x00402e65
00402e0c  8bb42448010000       MOV ESI,dword ptr [ESP + 0x148]
00402e13  85f6                 TEST ESI,ESI
00402e15  744e                 JZ 0x00402e65
00402e17  8d7c240c             LEA EDI,[ESP + 0xc]
00402e1b  33c0                 XOR EAX,EAX
00402e1d  b90c000000           MOV ECX,0xc
00402e22  c70600000000         MOV dword ptr [ESI],0x0
00402e28  f3ab                 STOSD.REP ES:EDI
00402e2a  8d4c243c             LEA ECX,[ESP + 0x3c]
00402e2e  8d54240c             LEA EDX,[ESP + 0xc]
00402e32  8944240c             MOV dword ptr [ESP + 0xc],EAX
00402e36  52                   PUSH EDX
00402e37  8b06                 MOV EAX,dword ptr [ESI]
00402e39  6a00                 PUSH 0x0
00402e3b  89442418             MOV dword ptr [ESP + 0x18],EAX
00402e3f  6800110000           PUSH 0x1100
00402e44  8b84244c010000       MOV EAX,dword ptr [ESP + 0x14c]
00402e4b  68e8030000           PUSH 0x3e8
00402e50  894c2434             MOV dword ptr [ESP + 0x34],ECX
00402e54  50                   PUSH EAX
00402e55  c744242801000000     MOV dword ptr [ESP + 0x28],0x1
00402e5d  ff15e8a24000         CALL dword ptr [0x0040a2e8]
00402e63  8906                 MOV dword ptr [ESI],EAX
00402e65  5f                   POP EDI
00402e66  5e                   POP ESI
00402e67  5b                   POP EBX
00402e68  81c430010000         ADD ESP,0x130
00402e6e  c3                   RET
compiler_data_00402e6f:
00402e6f  db[1] 

; ==== FUNCTION FUN_00402e70 entry=00402e70 sig=undefined __cdecl FUN_00402e70(HWND param_1)
00402e70  56                   PUSH ESI
00402e71  57                   PUSH EDI
00402e72  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00402e76  56                   PUSH ESI
00402e77  e854030000           CALL 0x004031d0
00402e7c  83c404               ADD ESP,0x4
00402e7f  a174734000           MOV EAX,[0x00407374]
00402e84  85c0                 TEST EAX,EAX
00402e86  7409                 JZ 0x00402e91
00402e88  56                   PUSH ESI
00402e89  e872e1ffff           CALL 0x00401000
00402e8e  83c404               ADD ESP,0x4
00402e91  a178734000           MOV EAX,[0x00407378]
00402e96  85c0                 TEST EAX,EAX
00402e98  7409                 JZ 0x00402ea3
00402e9a  56                   PUSH ESI
00402e9b  e870e9ffff           CALL 0x00401810
00402ea0  83c404               ADD ESP,0x4
00402ea3  a17c734000           MOV EAX,[0x0040737c]
00402ea8  85c0                 TEST EAX,EAX
00402eaa  7409                 JZ 0x00402eb5
00402eac  56                   PUSH ESI
00402ead  e85eefffff           CALL 0x00401e10
00402eb2  83c404               ADD ESP,0x4
00402eb5  a180734000           MOV EAX,[0x00407380]
00402eba  85c0                 TEST EAX,EAX
00402ebc  7409                 JZ 0x00402ec7
00402ebe  56                   PUSH ESI
00402ebf  e8fcefffff           CALL 0x00401ec0
00402ec4  83c404               ADD ESP,0x4
00402ec7  a184734000           MOV EAX,[0x00407384]
00402ecc  85c0                 TEST EAX,EAX
00402ece  7409                 JZ 0x00402ed9
00402ed0  56                   PUSH ESI
00402ed1  e84af9ffff           CALL 0x00402820
00402ed6  83c404               ADD ESP,0x4
00402ed9  c7058873400000000000 MOV dword ptr [0x00407388],0x0
00402ee3  e8a8e2ffff           CALL 0x00401190
00402ee8  a3a0814000           MOV [0x004081a0],EAX
00402eed  e8deebffff           CALL 0x00401ad0
00402ef2  8b3db8a24000         MOV EDI,dword ptr [0x0040a2b8]
00402ef8  a3a4814000           MOV [0x004081a4],EAX
00402efd  a1a0814000           MOV EAX,[0x004081a0]
00402f02  50                   PUSH EAX
00402f03  68e9030000           PUSH 0x3e9
00402f08  56                   PUSH ESI
00402f09  ffd7                 CALL EDI
00402f0b  8b0da4814000         MOV ECX,dword ptr [0x004081a4]
00402f11  51                   PUSH ECX
00402f12  68ea030000           PUSH 0x3ea
00402f17  56                   PUSH ESI
00402f18  ffd7                 CALL EDI
00402f1a  6a00                 PUSH 0x0
00402f1c  6a03                 PUSH 0x3
00402f1e  56                   PUSH ESI
00402f1f  ff15bca24000         CALL dword ptr [0x0040a2bc]
00402f25  50                   PUSH EAX
00402f26  ff15b4a24000         CALL dword ptr [0x0040a2b4]
00402f2c  5f                   POP EDI
00402f2d  5e                   POP ESI
00402f2e  c3                   RET
compiler_data_00402f2f:
00402f2f  db[1] 

; ==== FUNCTION FUN_00402f30 entry=00402f30 sig=undefined __cdecl FUN_00402f30(HWND param_1)
00402f30  53                   PUSH EBX
00402f31  a1a0814000           MOV EAX,[0x004081a0]
00402f36  55                   PUSH EBP
00402f37  50                   PUSH EAX
00402f38  e8c3e2ffff           CALL 0x00401200
00402f3d  83c404               ADD ESP,0x4
00402f40  a1a4814000           MOV EAX,[0x004081a4]
00402f45  50                   PUSH EAX
00402f46  e8f5ebffff           CALL 0x00401b40
00402f4b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402f4f  83c404               ADD ESP,0x4
00402f52  6a00                 PUSH 0x0
00402f54  6a03                 PUSH 0x3
00402f56  50                   PUSH EAX
00402f57  ff15bca24000         CALL dword ptr [0x0040a2bc]
00402f5d  50                   PUSH EAX
00402f5e  8b2db4a24000         MOV EBP,dword ptr [0x0040a2b4]
00402f64  ffd5                 CALL EBP
00402f66  c7058873400000000000 MOV dword ptr [0x00407388],0x0
00402f70  5d                   POP EBP
00402f71  5b                   POP EBX
00402f72  c3                   RET
compiler_data_00402f73:
00402f73  db[13] 

; ==== FUNCTION FUN_00402f80 entry=00402f80 sig=undefined4 __cdecl FUN_00402f80(undefined4 * param_1, undefined4 * param_2)
00402f80  83ec0c               SUB ESP,0xc
00402f83  53                   PUSH EBX
00402f84  56                   PUSH ESI
00402f85  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00402f89  57                   PUSH EDI
00402f8a  55                   PUSH EBP
00402f8b  33ff                 XOR EDI,EDI
00402f8d  6a08                 PUSH 0x8
00402f8f  53                   PUSH EBX
FUN_00402f80::override::prt_402f90_bc7c0d45:
00402f90  ff150ca24000         CALL dword ptr [0x0040a20c]
00402f96  8d442418             LEA EAX,[ESP + 0x18]
00402f9a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00402f9e  50                   PUSH EAX
00402f9f  51                   PUSH ECX
00402fa0  e872040000           CALL 0x00403417
00402fa5  3bc7                 CMP EAX,EDI
00402fa7  8be8                 MOV EBP,EAX
00402fa9  0f8483000000         JZ 0x00403032
00402faf  55                   PUSH EBP
00402fb0  6a40                 PUSH 0x40
00402fb2  ff15fca14000         CALL dword ptr [0x0040a1fc]
00402fb8  50                   PUSH EAX
00402fb9  ff15eca14000         CALL dword ptr [0x0040a1ec]
00402fbf  3bc7                 CMP EAX,EDI
00402fc1  8bf0                 MOV ESI,EAX
00402fc3  746d                 JZ 0x00403032
00402fc5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402fc9  56                   PUSH ESI
00402fca  55                   PUSH EBP
00402fcb  57                   PUSH EDI
00402fcc  50                   PUSH EAX
00402fcd  e83f040000           CALL 0x00403411
00402fd2  85c0                 TEST EAX,EAX
00402fd4  7442                 JZ 0x00403018
00402fd6  8d442414             LEA EAX,[ESP + 0x14]
00402fda  8d4c2410             LEA ECX,[ESP + 0x10]
00402fde  897c2410             MOV dword ptr [ESP + 0x10],EDI
00402fe2  50                   PUSH EAX
00402fe3  51                   PUSH ECX
00402fe4  6888724000           PUSH 0x407288
00402fe9  56                   PUSH ESI
00402fea  e81c040000           CALL 0x0040340b
00402fef  85c0                 TEST EAX,EAX
00402ff1  7425                 JZ 0x00403018
00402ff3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402ff7  3bc7                 CMP EAX,EDI
00402ff9  741d                 JZ 0x00403018
00402ffb  8b4808               MOV ECX,dword ptr [EAX + 0x8]
00402ffe  8b500c               MOV EDX,dword ptr [EAX + 0xc]
00403001  894b04               MOV dword ptr [EBX + 0x4],ECX
00403004  8913                 MOV dword ptr [EBX],EDX
00403006  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040300a  3bcf                 CMP ECX,EDI
0040300c  7405                 JZ 0x00403013
0040300e  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00403011  8911                 MOV dword ptr [ECX],EDX
00403013  bf01000000           MOV EDI,0x1
00403018  56                   PUSH ESI
00403019  8b1d10a24000         MOV EBX,dword ptr [0x0040a210]
0040301f  ffd3                 CALL EBX
00403021  50                   PUSH EAX
00403022  ff15e8a14000         CALL dword ptr [0x0040a1e8]
00403028  56                   PUSH ESI
00403029  ffd3                 CALL EBX
0040302b  50                   PUSH EAX
0040302c  ff15f8a14000         CALL dword ptr [0x0040a1f8]
00403032  8bc7                 MOV EAX,EDI
00403034  5d                   POP EBP
00403035  5f                   POP EDI
00403036  5e                   POP ESI
00403037  5b                   POP EBX
00403038  83c40c               ADD ESP,0xc
0040303b  c3                   RET
compiler_data_0040303c:
0040303c  db[4] 

; ==== FUNCTION FUN_00403040 entry=00403040 sig=uint __cdecl FUN_00403040(undefined4 * param_1, char * param_2, undefined4 * param_3)
00403040  81ec0c010000         SUB ESP,0x10c
00403046  53                   PUSH EBX
00403047  56                   PUSH ESI
00403048  8bb42420010000       MOV ESI,dword ptr [ESP + 0x120]
0040304f  57                   PUSH EDI
00403050  55                   PUSH EBP
00403051  85f6                 TEST ESI,ESI
00403053  7406                 JZ 0x0040305b
00403055  c70600000000         MOV dword ptr [ESI],0x0
0040305b  8d442418             LEA EAX,[ESP + 0x18]
0040305f  8d4c2410             LEA ECX,[ESP + 0x10]
00403063  8b942420010000       MOV EDX,dword ptr [ESP + 0x120]
0040306a  50                   PUSH EAX
0040306b  51                   PUSH ECX
0040306c  52                   PUSH EDX
0040306d  e80effffff           CALL 0x00402f80
00403072  83c40c               ADD ESP,0xc
00403075  85c0                 TEST EAX,EAX
00403077  0f8490000000         JZ 0x0040310d
0040307d  c644241c00           MOV byte ptr [ESP + 0x1c],0x0
00403082  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403086  a801                 TEST AL,0x1
00403088  7419                 JZ 0x004030a3
0040308a  8d44241c             LEA EAX,[ESP + 0x1c]
0040308e  68ff000000           PUSH 0xff
00403093  50                   PUSH EAX
00403094  8b0d70734000         MOV ECX,dword ptr [0x00407370]
0040309a  6a03                 PUSH 0x3
0040309c  51                   PUSH ECX
0040309d  ff1594a24000         CALL dword ptr [0x0040a294]
004030a3  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
004030a7  8d44241c             LEA EAX,[ESP + 0x1c]
004030ab  81e3ffff0000         AND EBX,0xffff
004030b1  50                   PUSH EAX
004030b2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004030b6  25ffff0000           AND EAX,0xffff
004030bb  50                   PUSH EAX
004030bc  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004030c0  c1e810               SHR EAX,0x10
004030c3  25ffff0000           AND EAX,0xffff
004030c8  50                   PUSH EAX
004030c9  53                   PUSH EBX
004030ca  8b442424             MOV EAX,dword ptr [ESP + 0x24]
004030ce  8bbc2434010000       MOV EDI,dword ptr [ESP + 0x134]
004030d5  c1e810               SHR EAX,0x10
004030d8  8b2de4a24000         MOV EBP,dword ptr [0x0040a2e4]
004030de  25ffff0000           AND EAX,0xffff
004030e3  50                   PUSH EAX
004030e4  6898734000           PUSH 0x407398
004030e9  57                   PUSH EDI
004030ea  ffd5                 CALL EBP
004030ec  83c41c               ADD ESP,0x1c
004030ef  8d43ff               LEA EAX,[EBX + -0x1]
004030f2  83f804               CMP EAX,0x4
004030f5  7c01                 JL 0x004030f8
004030f7  40                   INC EAX
004030f8  85f6                 TEST ESI,ESI
004030fa  743f                 JZ 0x0040313b
004030fc  5d                   POP EBP
004030fd  c70601000000         MOV dword ptr [ESI],0x1
00403103  5f                   POP EDI
00403104  5e                   POP ESI
00403105  5b                   POP EBX
00403106  81c40c010000         ADD ESP,0x10c
0040310c  c3                   RET
0040310d  bf8c734000           MOV EDI,0x40738c
00403112  b9ffffffff           MOV ECX,0xffffffff
00403117  2bc0                 SUB EAX,EAX
00403119  f2ae                 SCASB.REPNE ES:EDI
0040311b  f7d1                 NOT ECX
0040311d  2bf9                 SUB EDI,ECX
0040311f  8bc1                 MOV EAX,ECX
00403121  c1e902               SHR ECX,0x2
00403124  8bf7                 MOV ESI,EDI
00403126  8bbc2424010000       MOV EDI,dword ptr [ESP + 0x124]
0040312d  f3a5                 MOVSD.REP ES:EDI,ESI
0040312f  8bc8                 MOV ECX,EAX
00403131  83e103               AND ECX,0x3
00403134  f3a4                 MOVSB.REP ES:EDI,ESI
00403136  b8ffffffff           MOV EAX,0xffffffff
0040313b  5d                   POP EBP
0040313c  5f                   POP EDI
0040313d  5e                   POP ESI
0040313e  5b                   POP EBX
0040313f  81c40c010000         ADD ESP,0x10c
00403145  c3                   RET
compiler_data_00403146:
00403146  db[10] 

; ==== FUNCTION FUN_00403150 entry=00403150 sig=uint __cdecl FUN_00403150(HWND param_1, LPCSTR param_2, int param_3, undefined4 * param_4)
00403150  81ec04010000         SUB ESP,0x104
00403156  8d442400             LEA EAX,[ESP]
0040315a  53                   PUSH EBX
0040315b  56                   PUSH ESI
0040315c  6804010000           PUSH 0x104
00403161  50                   PUSH EAX
00403162  ff1500a24000         CALL dword ptr [0x0040a200]
00403168  8d4c2408             LEA ECX,[ESP + 0x8]
0040316c  6888724000           PUSH 0x407288
00403171  51                   PUSH ECX
00403172  8b3504a24000         MOV ESI,dword ptr [0x0040a204]
00403178  ffd6                 CALL ESI
0040317a  8b8c2414010000       MOV ECX,dword ptr [ESP + 0x114]
00403181  8d442408             LEA EAX,[ESP + 0x8]
00403185  51                   PUSH ECX
00403186  50                   PUSH EAX
00403187  ffd6                 CALL ESI
00403189  8b8c241c010000       MOV ECX,dword ptr [ESP + 0x11c]
00403190  8d542408             LEA EDX,[ESP + 0x8]
00403194  51                   PUSH ECX
00403195  52                   PUSH EDX
00403196  8d542410             LEA EDX,[ESP + 0x10]
0040319a  52                   PUSH EDX
0040319b  e8a0feffff           CALL 0x00403040
004031a0  8d4c2414             LEA ECX,[ESP + 0x14]
004031a4  8b94241c010000       MOV EDX,dword ptr [ESP + 0x11c]
004031ab  83c40c               ADD ESP,0xc
004031ae  8bf0                 MOV ESI,EAX
004031b0  8b842418010000       MOV EAX,dword ptr [ESP + 0x118]
004031b7  51                   PUSH ECX
004031b8  50                   PUSH EAX
004031b9  52                   PUSH EDX
004031ba  ff15b0a24000         CALL dword ptr [0x0040a2b0]
004031c0  8bc6                 MOV EAX,ESI
004031c2  5e                   POP ESI
004031c3  5b                   POP EBX
004031c4  81c404010000         ADD ESP,0x104
004031ca  c3                   RET
compiler_data_004031cb:
004031cb  db[5] 

; ==== FUNCTION FUN_004031d0 entry=004031d0 sig=undefined __cdecl FUN_004031d0(HWND param_1)
004031d0  81ec00020000         SUB ESP,0x200
004031d6  8d842400010000       LEA EAX,[ESP + 0x100]
004031dd  53                   PUSH EBX
004031de  56                   PUSH ESI
004031df  8b0d70734000         MOV ECX,dword ptr [0x00407370]
004031e5  57                   PUSH EDI
004031e6  55                   PUSH EBP
004031e7  68ff000000           PUSH 0xff
004031ec  50                   PUSH EAX
004031ed  6a02                 PUSH 0x2
004031ef  51                   PUSH ECX
004031f0  ff1594a24000         CALL dword ptr [0x0040a294]
004031f6  85c0                 TEST EAX,EAX
004031f8  750b                 JNZ 0x00403205
004031fa  68f4734000           PUSH 0x4073f4
004031ff  ff15f4a14000         CALL dword ptr [0x0040a1f4]
00403205  33c0                 XOR EAX,EAX
00403207  6874734000           PUSH 0x407374
0040320c  a374734000           MOV [0x00407374],EAX
00403211  a378734000           MOV [0x00407378],EAX
00403216  8bb42418020000       MOV ESI,dword ptr [ESP + 0x218]
0040321d  68ec030000           PUSH 0x3ec
00403222  68e8734000           PUSH 0x4073e8
00403227  a37c734000           MOV [0x0040737c],EAX
0040322c  56                   PUSH ESI
0040322d  a380734000           MOV [0x00407380],EAX
00403232  a384734000           MOV [0x00407384],EAX
00403237  e814ffffff           CALL 0x00403150
0040323c  83c410               ADD ESP,0x10
0040323f  8bd8                 MOV EBX,EAX
00403241  83fbff               CMP EBX,-0x1
00403244  742d                 JZ 0x00403273
00403246  8d842410010000       LEA EAX,[ESP + 0x110]
0040324d  53                   PUSH EBX
0040324e  8d4c2414             LEA ECX,[ESP + 0x14]
00403252  50                   PUSH EAX
00403253  51                   PUSH ECX
00403254  ff15e4a24000         CALL dword ptr [0x0040a2e4]
0040325a  8d4c241c             LEA ECX,[ESP + 0x1c]
0040325e  83c40c               ADD ESP,0xc
00403261  8b3db0a24000         MOV EDI,dword ptr [0x0040a2b0]
00403267  90                   NOP
00403268  51                   PUSH ECX
00403269  68f1030000           PUSH 0x3f1
0040326e  56                   PUSH ESI
0040326f  ffd7                 CALL EDI
00403271  eb06                 JMP 0x00403279
00403273  8b3db0a24000         MOV EDI,dword ptr [0x0040a2b0]
00403279  6878734000           PUSH 0x407378
0040327e  68ed030000           PUSH 0x3ed
00403283  68dc734000           PUSH 0x4073dc
00403288  56                   PUSH ESI
00403289  e8c2feffff           CALL 0x00403150
0040328e  83c410               ADD ESP,0x10
00403291  8be8                 MOV EBP,EAX
00403293  83fdff               CMP EBP,-0x1
00403296  7424                 JZ 0x004032bc
00403298  8d842410010000       LEA EAX,[ESP + 0x110]
0040329f  55                   PUSH EBP
004032a0  8d4c2414             LEA ECX,[ESP + 0x14]
004032a4  50                   PUSH EAX
004032a5  51                   PUSH ECX
004032a6  ff15e4a24000         CALL dword ptr [0x0040a2e4]
004032ac  8d4c241c             LEA ECX,[ESP + 0x1c]
004032b0  83c40c               ADD ESP,0xc
004032b3  51                   PUSH ECX
004032b4  68f2030000           PUSH 0x3f2
004032b9  56                   PUSH ESI
004032ba  ffd7                 CALL EDI
004032bc  3bdd                 CMP EBX,EBP
004032be  7d02                 JGE 0x004032c2
004032c0  8bdd                 MOV EBX,EBP
004032c2  687c734000           PUSH 0x40737c
004032c7  68ee030000           PUSH 0x3ee
004032cc  68d0734000           PUSH 0x4073d0
004032d1  56                   PUSH ESI
004032d2  e879feffff           CALL 0x00403150
004032d7  83c410               ADD ESP,0x10
004032da  8be8                 MOV EBP,EAX
004032dc  83fdff               CMP EBP,-0x1
004032df  7424                 JZ 0x00403305
004032e1  8d842410010000       LEA EAX,[ESP + 0x110]
004032e8  55                   PUSH EBP
004032e9  8d4c2414             LEA ECX,[ESP + 0x14]
004032ed  50                   PUSH EAX
004032ee  51                   PUSH ECX
004032ef  ff15e4a24000         CALL dword ptr [0x0040a2e4]
004032f5  8d4c241c             LEA ECX,[ESP + 0x1c]
004032f9  83c40c               ADD ESP,0xc
004032fc  51                   PUSH ECX
004032fd  68f3030000           PUSH 0x3f3
00403302  56                   PUSH ESI
00403303  ffd7                 CALL EDI
00403305  3bdd                 CMP EBX,EBP
00403307  7d02                 JGE 0x0040330b
00403309  8bdd                 MOV EBX,EBP
0040330b  6880734000           PUSH 0x407380
00403310  68ef030000           PUSH 0x3ef
00403315  68c4734000           PUSH 0x4073c4
0040331a  56                   PUSH ESI
0040331b  e830feffff           CALL 0x00403150
00403320  83c410               ADD ESP,0x10
00403323  8be8                 MOV EBP,EAX
00403325  83fdff               CMP EBP,-0x1
00403328  751f                 JNZ 0x00403349
0040332a  6880734000           PUSH 0x407380
0040332f  68ef030000           PUSH 0x3ef
00403334  68b8734000           PUSH 0x4073b8
00403339  56                   PUSH ESI
0040333a  e811feffff           CALL 0x00403150
0040333f  83c410               ADD ESP,0x10
00403342  8be8                 MOV EBP,EAX
00403344  83fdff               CMP EBP,-0x1
00403347  7424                 JZ 0x0040336d
00403349  8d842410010000       LEA EAX,[ESP + 0x110]
00403350  55                   PUSH EBP
00403351  8d4c2414             LEA ECX,[ESP + 0x14]
00403355  50                   PUSH EAX
00403356  51                   PUSH ECX
00403357  ff15e4a24000         CALL dword ptr [0x0040a2e4]
0040335d  8d4c241c             LEA ECX,[ESP + 0x1c]
00403361  83c40c               ADD ESP,0xc
00403364  51                   PUSH ECX
00403365  68f4030000           PUSH 0x3f4
0040336a  56                   PUSH ESI
0040336b  ffd7                 CALL EDI
0040336d  3bdd                 CMP EBX,EBP
0040336f  7d02                 JGE 0x00403373
00403371  8bdd                 MOV EBX,EBP
00403373  6884734000           PUSH 0x407384
00403378  68f0030000           PUSH 0x3f0
0040337d  68ac734000           PUSH 0x4073ac
00403382  56                   PUSH ESI
00403383  e8c8fdffff           CALL 0x00403150
00403388  83c410               ADD ESP,0x10
0040338b  8be8                 MOV EBP,EAX
0040338d  83fdff               CMP EBP,-0x1
00403390  7424                 JZ 0x004033b6
00403392  8d842410010000       LEA EAX,[ESP + 0x110]
00403399  55                   PUSH EBP
0040339a  8d4c2414             LEA ECX,[ESP + 0x14]
0040339e  50                   PUSH EAX
0040339f  51                   PUSH ECX
004033a0  ff15e4a24000         CALL dword ptr [0x0040a2e4]
004033a6  8d4c241c             LEA ECX,[ESP + 0x1c]
004033aa  83c40c               ADD ESP,0xc
004033ad  51                   PUSH ECX
004033ae  68f5030000           PUSH 0x3f5
004033b3  56                   PUSH ESI
004033b4  ffd7                 CALL EDI
004033b6  3bdd                 CMP EBX,EBP
004033b8  7d02                 JGE 0x004033bc
004033ba  8bdd                 MOV EBX,EBP
004033bc  8d842410010000       LEA EAX,[ESP + 0x110]
004033c3  68ff000000           PUSH 0xff
004033c8  50                   PUSH EAX
004033c9  8b0d70734000         MOV ECX,dword ptr [0x00407370]
004033cf  6a01                 PUSH 0x1
004033d1  51                   PUSH ECX
004033d2  ff1594a24000         CALL dword ptr [0x0040a294]
004033d8  85c0                 TEST EAX,EAX
004033da  7424                 JZ 0x00403400
004033dc  8d842410010000       LEA EAX,[ESP + 0x110]
004033e3  53                   PUSH EBX
004033e4  8d4c2414             LEA ECX,[ESP + 0x14]
004033e8  50                   PUSH EAX
004033e9  51                   PUSH ECX
004033ea  ff15e4a24000         CALL dword ptr [0x0040a2e4]
004033f0  8d4c241c             LEA ECX,[ESP + 0x1c]
004033f4  83c40c               ADD ESP,0xc
004033f7  51                   PUSH ECX
004033f8  68f6030000           PUSH 0x3f6
004033fd  56                   PUSH ESI
004033fe  ffd7                 CALL EDI
00403400  5d                   POP EBP
00403401  5f                   POP EDI
00403402  5e                   POP ESI
00403403  5b                   POP EBX
00403404  81c400020000         ADD ESP,0x200
0040340a  c3                   RET

; ==== FUNCTION VERSION.DLL::VerQueryValueA entry=0040340b sig=BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
0040340b  ff25fca24000         JMP dword ptr [0x0040a2fc]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoA entry=00403411 sig=BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
00403411  ff25f8a24000         JMP dword ptr [0x0040a2f8]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoSizeA entry=00403417 sig=DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
00403417  ff25f4a24000         JMP dword ptr [0x0040a2f4]
compiler_data_0040341d:
0040341d  db[3] 

; ==== FUNCTION FUN_00403420 entry=00403420 sig=char * __cdecl FUN_00403420(char * param_1, char * param_2, int param_3)
00403420  55                   PUSH EBP
00403421  8bec                 MOV EBP,ESP
00403423  57                   PUSH EDI
00403424  56                   PUSH ESI
00403425  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00403428  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040342b  8bd7                 MOV EDX,EDI
0040342d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00403430  e30c                 JECXZ 0x0040343e
00403432  ac                   LODSB ESI
00403433  0ac0                 OR AL,AL
00403435  7403                 JZ 0x0040343a
00403437  aa                   STOSB ES:EDI
00403438  e2f8                 LOOP 0x00403432
0040343a  32c0                 XOR AL,AL
0040343c  f3aa                 STOSB.REP ES:EDI
0040343e  8bc2                 MOV EAX,EDX
00403440  5e                   POP ESI
00403441  5f                   POP EDI
00403442  c9                   LEAVE
00403443  c3                   RET
compiler_data_00403444:
00403444  db[12] 

; ==== FUNCTION entry entry=00403450 sig=undefined __stdcall entry(void)
00403450  64a100000000         MOV EAX,FS:[0x0]
00403456  55                   PUSH EBP
00403457  8bec                 MOV EBP,ESP
00403459  6aff                 PUSH -0x1
0040345b  6800604000           PUSH 0x406000
00403460  68d0434000           PUSH 0x4043d0
00403465  50                   PUSH EAX
00403466  64892500000000       MOV dword ptr FS:[0x0],ESP
0040346d  83ec60               SUB ESP,0x60
00403470  53                   PUSH EBX
00403471  56                   PUSH ESI
00403472  57                   PUSH EDI
00403473  8965e8               MOV dword ptr [EBP + -0x18],ESP
00403476  ff1580a24000         CALL dword ptr [0x0040a280]
0040347c  a338744000           MOV [0x00407438],EAX
00403481  33c0                 XOR EAX,EAX
00403483  a039744000           MOV AL,[0x00407439]
00403488  a344744000           MOV [0x00407444],EAX
0040348d  a138744000           MOV EAX,[0x00407438]
00403492  c12d3874400010       SHR dword ptr [0x00407438],0x10
00403499  25ff000000           AND EAX,0xff
0040349e  a340744000           MOV [0x00407440],EAX
004034a3  c1e008               SHL EAX,0x8
004034a6  030544744000         ADD EAX,dword ptr [0x00407444]
004034ac  a33c744000           MOV [0x0040743c],EAX
004034b1  e8fa0e0000           CALL 0x004043b0
004034b6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
004034bd  e80e0d0000           CALL 0x004041d0
004034c2  e8f90c0000           CALL 0x004041c0
004034c7  ff1584a24000         CALL dword ptr [0x0040a284]
004034cd  a3dc934000           MOV [0x004093dc],EAX
004034d2  e889080000           CALL 0x00403d60
004034d7  a318744000           MOV [0x00407418],EAX
004034dc  85c0                 TEST EAX,EAX
004034de  7409                 JZ 0x004034e9
004034e0  833ddc93400000       CMP dword ptr [0x004093dc],0x0
004034e7  750a                 JNZ 0x004034f3
004034e9  6aff                 PUSH -0x1
004034eb  e850010000           CALL 0x00403640
004034f0  83c404               ADD ESP,0x4
004034f3  e8e8050000           CALL 0x00403ae0
004034f8  e803050000           CALL 0x00403a00
004034fd  e80e010000           CALL 0x00403610
00403502  8b35dc934000         MOV ESI,dword ptr [0x004093dc]
00403508  8a06                 MOV AL,byte ptr [ESI]
0040350a  3c22                 CMP AL,0x22
0040350c  740c                 JZ 0x0040351a
0040350e  3c20                 CMP AL,0x20
00403510  7635                 JBE 0x00403547
00403512  46                   INC ESI
00403513  803e20               CMP byte ptr [ESI],0x20
00403516  77fa                 JA 0x00403512
00403518  eb2d                 JMP 0x00403547
0040351a  46                   INC ESI
0040351b  803e22               CMP byte ptr [ESI],0x22
0040351e  7426                 JZ 0x00403546
00403520  8a5dd8               MOV BL,byte ptr [EBP + -0x28]
00403523  8a1e                 MOV BL,byte ptr [ESI]
00403525  84db                 TEST BL,BL
00403527  7418                 JZ 0x00403541
00403529  33c0                 XOR EAX,EAX
0040352b  8ac3                 MOV AL,BL
0040352d  50                   PUSH EAX
0040352e  e86d040000           CALL 0x004039a0
00403533  83c404               ADD ESP,0x4
00403536  85c0                 TEST EAX,EAX
00403538  7401                 JZ 0x0040353b
0040353a  46                   INC ESI
0040353b  46                   INC ESI
0040353c  803e22               CMP byte ptr [ESI],0x22
0040353f  75e2                 JNZ 0x00403523
00403541  803e22               CMP byte ptr [ESI],0x22
00403544  7501                 JNZ 0x00403547
00403546  46                   INC ESI
00403547  803e00               CMP byte ptr [ESI],0x0
0040354a  740b                 JZ 0x00403557
0040354c  803e20               CMP byte ptr [ESI],0x20
0040354f  7706                 JA 0x00403557
00403551  46                   INC ESI
00403552  803e00               CMP byte ptr [ESI],0x0
00403555  75f5                 JNZ 0x0040354c
00403557  c745bc00000000       MOV dword ptr [EBP + -0x44],0x0
0040355e  8d4590               LEA EAX,[EBP + -0x70]
00403561  50                   PUSH EAX
00403562  ff151ca24000         CALL dword ptr [0x0040a21c]
00403568  f645bc01             TEST byte ptr [EBP + -0x44],0x1
0040356c  b80a000000           MOV EAX,0xa
00403571  7408                 JZ 0x0040357b
00403573  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
00403576  25ffff0000           AND EAX,0xffff
0040357b  50                   PUSH EAX
0040357c  56                   PUSH ESI
0040357d  6a00                 PUSH 0x0
0040357f  6a00                 PUSH 0x0
00403581  ff1518a24000         CALL dword ptr [0x0040a218]
00403587  50                   PUSH EAX
00403588  e833f5ffff           CALL 0x00402ac0
0040358d  50                   PUSH EAX
0040358e  e8ad000000           CALL 0x00403640
00403593  eb27                 JMP 0x004035bc

; ==== FUNCTION FUN_00403595 entry=00403595 sig=undefined __stdcall FUN_00403595(void)
00403595  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403598  8b00                 MOV EAX,dword ptr [EAX]
0040359a  8b00                 MOV EAX,dword ptr [EAX]
0040359c  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040359f  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004035a2  50                   PUSH EAX
004035a3  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
004035a6  50                   PUSH EAX
004035a7  e864020000           CALL 0x00403810
004035ac  83c408               ADD ESP,0x8
004035af  c3                   RET

; ==== FUNCTION FUN_004035b0 entry=004035b0 sig=undefined __stdcall FUN_004035b0(void)
004035b0  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004035b3  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
004035b6  50                   PUSH EAX
004035b7  e8a4000000           CALL 0x00403660
004035bc  83c404               ADD ESP,0x4
004035bf  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
004035c6  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004035c9  5f                   POP EDI
004035ca  64a300000000         MOV FS:[0x0],EAX
004035d0  5e                   POP ESI
004035d1  5b                   POP EBX
004035d2  8be5                 MOV ESP,EBP
004035d4  5d                   POP EBP
004035d5  c3                   RET
compiler_data_004035d6:
004035d6  db[10] 

; ==== FUNCTION __amsg_exit entry=004035e0 sig=void __cdecl __amsg_exit(int param_1)
004035e0  833d2474400001       CMP dword ptr [0x00407424],0x1
004035e7  7505                 JNZ 0x004035ee
004035e9  e8c20e0000           CALL 0x004044b0
004035ee  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004035f2  50                   PUSH EAX
004035f3  e8f80e0000           CALL 0x004044f0
004035f8  83c404               ADD ESP,0x4
004035fb  68ff000000           PUSH 0xff
00403600  ff1520744000         CALL dword ptr [0x00407420]
00403606  83c404               ADD ESP,0x4
00403609  c3                   RET
compiler_data_0040360a:
0040360a  db[6] 

; ==== FUNCTION FUN_00403610 entry=00403610 sig=undefined __stdcall FUN_00403610(void)
00403610  a1d4934000           MOV EAX,[0x004093d4]
00403615  85c0                 TEST EAX,EAX
00403617  7402                 JZ 0x0040361b
00403619  ffd0                 CALL EAX
0040361b  6810704000           PUSH 0x407010
00403620  6808704000           PUSH 0x407008
00403625  e8d6000000           CALL 0x00403700
0040362a  83c408               ADD ESP,0x8
0040362d  6804704000           PUSH 0x407004
00403632  6800704000           PUSH 0x407000
00403637  e8c4000000           CALL 0x00403700
0040363c  83c408               ADD ESP,0x8
0040363f  c3                   RET

; ==== FUNCTION FUN_00403640 entry=00403640 sig=undefined __cdecl FUN_00403640(UINT param_1)
00403640  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403644  6a00                 PUSH 0x0
00403646  6a00                 PUSH 0x0
00403648  50                   PUSH EAX
00403649  e832000000           CALL 0x00403680
0040364e  83c40c               ADD ESP,0xc
00403651  c3                   RET
compiler_data_00403652:
00403652  db[14] 

; ==== FUNCTION __exit entry=00403660 sig=noreturn void __cdecl __exit(int _Code)
00403660  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403664  6a00                 PUSH 0x0
00403666  6a01                 PUSH 0x1
00403668  50                   PUSH EAX
00403669  e812000000           CALL 0x00403680
0040366e  83c40c               ADD ESP,0xc
00403671  c3                   RET
compiler_data_00403672:
00403672  db[14] 

; ==== FUNCTION FUN_00403680 entry=00403680 sig=undefined __cdecl FUN_00403680(UINT param_1, int param_2, int param_3)
00403680  c7057074400001000000 MOV dword ptr [0x00407470],0x1
0040368a  837c240800           CMP dword ptr [ESP + 0x8],0x0
0040368f  53                   PUSH EBX
00403690  56                   PUSH ESI
00403691  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00403695  881d6c744000         MOV byte ptr [0x0040746c],BL
0040369b  753f                 JNZ 0x004036dc
0040369d  833dd893400000       CMP dword ptr [0x004093d8],0x0
004036a4  7424                 JZ 0x004036ca
004036a6  8b35d0934000         MOV ESI,dword ptr [0x004093d0]
004036ac  83ee04               SUB ESI,0x4
004036af  3b35d8934000         CMP ESI,dword ptr [0x004093d8]
004036b5  7213                 JC 0x004036ca
004036b7  8b06                 MOV EAX,dword ptr [ESI]
004036b9  85c0                 TEST EAX,EAX
004036bb  7402                 JZ 0x004036bf
004036bd  ffd0                 CALL EAX
004036bf  83ee04               SUB ESI,0x4
004036c2  3b35d8934000         CMP ESI,dword ptr [0x004093d8]
004036c8  73ed                 JNC 0x004036b7
004036ca  681c704000           PUSH 0x40701c
004036cf  6814704000           PUSH 0x407014
004036d4  e827000000           CALL 0x00403700
004036d9  83c408               ADD ESP,0x8
004036dc  6824704000           PUSH 0x407024
004036e1  6820704000           PUSH 0x407020
004036e6  e815000000           CALL 0x00403700
004036eb  83c408               ADD ESP,0x8
004036ee  85db                 TEST EBX,EBX
004036f0  750b                 JNZ 0x004036fd
004036f2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004036f6  50                   PUSH EAX
004036f7  ff1588a24000         CALL dword ptr [0x0040a288]
004036fd  5e                   POP ESI
004036fe  5b                   POP EBX
004036ff  c3                   RET

; ==== FUNCTION FUN_00403700 entry=00403700 sig=undefined __cdecl FUN_00403700(undefined4 * param_1, undefined4 * param_2)
00403700  56                   PUSH ESI
00403701  57                   PUSH EDI
00403702  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00403706  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0040370a  3bf7                 CMP ESI,EDI
0040370c  760f                 JBE 0x0040371d
0040370e  8b07                 MOV EAX,dword ptr [EDI]
00403710  85c0                 TEST EAX,EAX
00403712  7402                 JZ 0x00403716
00403714  ffd0                 CALL EAX
00403716  83c704               ADD EDI,0x4
00403719  3bf7                 CMP ESI,EDI
0040371b  77f1                 JA 0x0040370e
0040371d  5f                   POP EDI
0040371e  5e                   POP ESI
0040371f  c3                   RET

; ==== FUNCTION __global_unwind2 entry=00403720 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00403720  55                   PUSH EBP
00403721  8bec                 MOV EBP,ESP
00403723  53                   PUSH EBX
00403724  56                   PUSH ESI
00403725  57                   PUSH EDI
00403726  55                   PUSH EBP
00403727  6a00                 PUSH 0x0
00403729  6a00                 PUSH 0x0
0040372b  6838374000           PUSH 0x403738
00403730  ff7508               PUSH dword ptr [EBP + 0x8]
00403733  e8941b0000           CALL 0x004052cc
00403738  5d                   POP EBP
00403739  5f                   POP EDI
0040373a  5e                   POP ESI
0040373b  5b                   POP EBX
0040373c  8be5                 MOV ESP,EBP
0040373e  5d                   POP EBP
0040373f  c3                   RET

; ==== FUNCTION FUN_00403740 entry=00403740 sig=undefined4 __cdecl FUN_00403740(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00403740  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403744  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
0040374b  b801000000           MOV EAX,0x1
00403750  740f                 JZ 0x00403761
00403752  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403756  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040375a  8902                 MOV dword ptr [EDX],EAX
0040375c  b803000000           MOV EAX,0x3
00403761  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00403762 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00403762  53                   PUSH EBX
00403763  56                   PUSH ESI
00403764  57                   PUSH EDI
00403765  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403769  50                   PUSH EAX
0040376a  6afe                 PUSH -0x2
0040376c  6840374000           PUSH 0x403740
00403771  64ff3500000000       PUSH dword ptr FS:[0x0]
00403778  64892500000000       MOV dword ptr FS:[0x0],ESP
0040377f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403783  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00403786  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00403789  83feff               CMP ESI,-0x1
0040378c  742e                 JZ 0x004037bc
0040378e  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00403792  7428                 JZ 0x004037bc
00403794  8d3476               LEA ESI,[ESI + ESI*0x2]
00403797  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
0040379a  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040379e  89480c               MOV dword ptr [EAX + 0xc],ECX
004037a1  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
004037a6  7512                 JNZ 0x004037ba
004037a8  6801010000           PUSH 0x101
004037ad  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
004037b1  e840000000           CALL 0x004037f6
004037b6  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
004037ba  ebc3                 JMP 0x0040377f
004037bc  648f0500000000       POP dword ptr FS:[0x0]
004037c3  83c40c               ADD ESP,0xc
004037c6  5f                   POP EDI
004037c7  5e                   POP ESI
004037c8  5b                   POP EBX
004037c9  c3                   RET

; ==== FUNCTION FUN_004037ca entry=004037ca sig=undefined4 __stdcall FUN_004037ca(void)
004037ca  33c0                 XOR EAX,EAX
004037cc  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
004037d3  81790440374000       CMP dword ptr [ECX + 0x4],0x403740
004037da  7510                 JNZ 0x004037ec
004037dc  8b510c               MOV EDX,dword ptr [ECX + 0xc]
004037df  8b520c               MOV EDX,dword ptr [EDX + 0xc]
004037e2  395108               CMP dword ptr [ECX + 0x8],EDX
004037e5  7505                 JNZ 0x004037ec
004037e7  b801000000           MOV EAX,0x1
004037ec  c3                   RET

; ==== FUNCTION FUN_004037ed entry=004037ed sig=undefined __fastcall FUN_004037ed(undefined4 param_1)
004037ed  53                   PUSH EBX
004037ee  51                   PUSH ECX
004037ef  bb74744000           MOV EBX,0x407474
004037f4  eb0a                 JMP 0x00403800

; ==== FUNCTION FUN_004037f6 entry=004037f6 sig=undefined __stdcall FUN_004037f6(void)
004037f6  53                   PUSH EBX
004037f7  51                   PUSH ECX
004037f8  bb74744000           MOV EBX,0x407474
004037fd  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403800  894b08               MOV dword ptr [EBX + 0x8],ECX
00403803  894304               MOV dword ptr [EBX + 0x4],EAX
00403806  896b0c               MOV dword ptr [EBX + 0xc],EBP
00403809  59                   POP ECX
0040380a  5b                   POP EBX
0040380b  c20400               RET 0x4
compiler_data_0040380e:
0040380e  db[2] 

; ==== FUNCTION FUN_00403810 entry=00403810 sig=LONG __cdecl FUN_00403810(int param_1, _EXCEPTION_POINTERS * param_2)
00403810  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403814  56                   PUSH ESI
00403815  57                   PUSH EDI
00403816  50                   PUSH EAX
00403817  e854010000           CALL 0x00403970
0040381c  83c404               ADD ESP,0x4
0040381f  85c0                 TEST EAX,EAX
00403821  0f843a010000         JZ 0x00403961
00403827  8b5008               MOV EDX,dword ptr [EAX + 0x8]
0040382a  85d2                 TEST EDX,EDX
0040382c  0f842f010000         JZ 0x00403961
00403832  83fa05               CMP EDX,0x5
00403835  750f                 JNZ 0x00403846
00403837  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040383e  b801000000           MOV EAX,0x1
00403843  5f                   POP EDI
00403844  5e                   POP ESI
00403845  c3                   RET
00403846  83fa01               CMP EDX,0x1
00403849  7508                 JNZ 0x00403853
0040384b  b8ffffffff           MOV EAX,0xffffffff
00403850  5f                   POP EDI
00403851  5e                   POP ESI
00403852  c3                   RET
00403853  8b3510754000         MOV ESI,dword ptr [0x00407510]
00403859  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040385d  890d10754000         MOV dword ptr [0x00407510],ECX
00403863  83780408             CMP dword ptr [EAX + 0x4],0x8
00403867  0f85d6000000         JNZ 0x00403943
0040386d  8b0d04754000         MOV ECX,dword ptr [0x00407504]
00403873  030d00754000         ADD ECX,dword ptr [0x00407500]
00403879  390d00754000         CMP dword ptr [0x00407500],ECX
0040387f  7d22                 JGE 0x004038a3
00403881  8b0d00754000         MOV ECX,dword ptr [0x00407500]
00403887  8d0c49               LEA ECX,[ECX + ECX*0x2]
0040388a  8d3c8d90744000       LEA EDI,[ECX*0x4 + 0x407490]
00403891  8b0d04754000         MOV ECX,dword ptr [0x00407504]
00403897  c70700000000         MOV dword ptr [EDI],0x0
0040389d  83c70c               ADD EDI,0xc
004038a0  49                   DEC ECX
004038a1  75f4                 JNZ 0x00403897
004038a3  8b3d0c754000         MOV EDI,dword ptr [0x0040750c]
004038a9  8b00                 MOV EAX,dword ptr [EAX]
004038ab  3d8e0000c0           CMP EAX,0xc000008e
004038b0  750c                 JNZ 0x004038be
004038b2  c7050c75400083000000 MOV dword ptr [0x0040750c],0x83
004038bc  eb70                 JMP 0x0040392e
004038be  3d900000c0           CMP EAX,0xc0000090
004038c3  750c                 JNZ 0x004038d1
004038c5  c7050c75400081000000 MOV dword ptr [0x0040750c],0x81
004038cf  eb5d                 JMP 0x0040392e
004038d1  3d910000c0           CMP EAX,0xc0000091
004038d6  750c                 JNZ 0x004038e4
004038d8  c7050c75400084000000 MOV dword ptr [0x0040750c],0x84
004038e2  eb4a                 JMP 0x0040392e
004038e4  3d930000c0           CMP EAX,0xc0000093
004038e9  750c                 JNZ 0x004038f7
004038eb  c7050c75400085000000 MOV dword ptr [0x0040750c],0x85
004038f5  eb37                 JMP 0x0040392e
004038f7  3d8d0000c0           CMP EAX,0xc000008d
004038fc  750c                 JNZ 0x0040390a
004038fe  c7050c75400082000000 MOV dword ptr [0x0040750c],0x82
00403908  eb24                 JMP 0x0040392e
0040390a  3d8f0000c0           CMP EAX,0xc000008f
0040390f  750c                 JNZ 0x0040391d
00403911  c7050c75400086000000 MOV dword ptr [0x0040750c],0x86
0040391b  eb11                 JMP 0x0040392e
0040391d  3d920000c0           CMP EAX,0xc0000092
00403922  750a                 JNZ 0x0040392e
00403924  c7050c7540008a000000 MOV dword ptr [0x0040750c],0x8a
0040392e  a10c754000           MOV EAX,[0x0040750c]
00403933  50                   PUSH EAX
00403934  6a08                 PUSH 0x8
00403936  ffd2                 CALL EDX
00403938  83c408               ADD ESP,0x8
0040393b  893d0c754000         MOV dword ptr [0x0040750c],EDI
00403941  eb10                 JMP 0x00403953
00403943  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040394a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040394d  50                   PUSH EAX
0040394e  ffd2                 CALL EDX
00403950  83c404               ADD ESP,0x4
00403953  b8ffffffff           MOV EAX,0xffffffff
00403958  5f                   POP EDI
00403959  893510754000         MOV dword ptr [0x00407510],ESI
0040395f  5e                   POP ESI
00403960  c3                   RET
00403961  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403965  51                   PUSH ECX
00403966  ff1568a24000         CALL dword ptr [0x0040a268]
0040396c  5f                   POP EDI
0040396d  5e                   POP ESI
0040396e  c3                   RET
compiler_data_0040396f:
0040396f  db[1] 

; ==== FUNCTION FUN_00403970 entry=00403970 sig=uint __cdecl FUN_00403970(int param_1)
00403970  ba88744000           MOV EDX,0x407488
00403975  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403979  390a                 CMP dword ptr [EDX],ECX
0040397b  7416                 JZ 0x00403993
0040397d  83c20c               ADD EDX,0xc
00403980  a108754000           MOV EAX,[0x00407508]
00403985  8d0440               LEA EAX,[EAX + EAX*0x2]
00403988  8d048588744000       LEA EAX,[EAX*0x4 + 0x407488]
0040398f  3bc2                 CMP EAX,EDX
00403991  77e6                 JA 0x00403979
00403993  8b02                 MOV EAX,dword ptr [EDX]
00403995  2bc1                 SUB EAX,ECX
00403997  83f801               CMP EAX,0x1
0040399a  1bc0                 SBB EAX,EAX
0040399c  23c2                 AND EAX,EDX
0040399e  c3                   RET
compiler_data_0040399f:
0040399f  db[1] 

; ==== FUNCTION __ismbblead entry=004039a0 sig=int __cdecl __ismbblead(uint _C)
004039a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004039a4  6a04                 PUSH 0x4
004039a6  6a00                 PUSH 0x0
004039a8  50                   PUSH EAX
004039a9  e812000000           CALL 0x004039c0
004039ae  83c40c               ADD ESP,0xc
004039b1  c3                   RET
compiler_data_004039b2:
004039b2  db[14] 

; ==== FUNCTION x_ismbbtype entry=004039c0 sig=undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
004039c0  33d2                 XOR EDX,EDX
004039c2  33c9                 XOR ECX,ECX
004039c4  8a542404             MOV DL,byte ptr [ESP + 0x4]
004039c8  8a8a21754000         MOV CL,byte ptr [EDX + 0x407521]
004039ce  854c240c             TEST dword ptr [ESP + 0xc],ECX
004039d2  7520                 JNZ 0x004039f4
004039d4  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004039d8  b900000000           MOV ECX,0x0
004039dd  85c0                 TEST EAX,EAX
004039df  740c                 JZ 0x004039ed
004039e1  33c9                 XOR ECX,ECX
004039e3  668b0c55a27a4000     MOV CX,word ptr [EDX*0x2 + 0x407aa2]
004039eb  23c8                 AND ECX,EAX
004039ed  85c9                 TEST ECX,ECX
004039ef  7503                 JNZ 0x004039f4
004039f1  33c0                 XOR EAX,EAX
004039f3  c3                   RET
004039f4  b801000000           MOV EAX,0x1
004039f9  c3                   RET
compiler_data_004039fa:
004039fa  db[6] 

; ==== FUNCTION FUN_00403a00 entry=00403a00 sig=undefined __stdcall FUN_00403a00(void)
00403a00  83ec04               SUB ESP,0x4
00403a03  8b1518744000         MOV EDX,dword ptr [0x00407418]
00403a09  53                   PUSH EBX
00403a0a  56                   PUSH ESI
00403a0b  57                   PUSH EDI
00403a0c  33f6                 XOR ESI,ESI
00403a0e  55                   PUSH EBP
00403a0f  803a00               CMP byte ptr [EDX],0x0
00403a12  741a                 JZ 0x00403a2e
00403a14  803a3d               CMP byte ptr [EDX],0x3d
00403a17  7401                 JZ 0x00403a1a
00403a19  46                   INC ESI
00403a1a  8bfa                 MOV EDI,EDX
00403a1c  b9ffffffff           MOV ECX,0xffffffff
00403a21  2bc0                 SUB EAX,EAX
00403a23  f2ae                 SCASB.REPNE ES:EDI
00403a25  f7d1                 NOT ECX
00403a27  03d1                 ADD EDX,ECX
00403a29  803a00               CMP byte ptr [EDX],0x0
00403a2c  75e6                 JNZ 0x00403a14
00403a2e  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
00403a35  50                   PUSH EAX
00403a36  e8c50c0000           CALL 0x00404700
00403a3b  a354744000           MOV [0x00407454],EAX
00403a40  83c404               ADD ESP,0x4
00403a43  8bd8                 MOV EBX,EAX
00403a45  85db                 TEST EBX,EBX
00403a47  750a                 JNZ 0x00403a53
00403a49  6a09                 PUSH 0x9
00403a4b  e890fbffff           CALL 0x004035e0
00403a50  83c404               ADD ESP,0x4
00403a53  8b2d18744000         MOV EBP,dword ptr [0x00407418]
00403a59  8bc5                 MOV EAX,EBP
00403a5b  807d0000             CMP byte ptr [EBP],0x0
00403a5f  745e                 JZ 0x00403abf
00403a61  8bfd                 MOV EDI,EBP
00403a63  b9ffffffff           MOV ECX,0xffffffff
00403a68  2bc0                 SUB EAX,EAX
00403a6a  f2ae                 SCASB.REPNE ES:EDI
00403a6c  f7d1                 NOT ECX
00403a6e  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403a72  807d003d             CMP byte ptr [EBP],0x3d
00403a76  743d                 JZ 0x00403ab5
00403a78  51                   PUSH ECX
00403a79  e8820c0000           CALL 0x00404700
00403a7e  83c404               ADD ESP,0x4
00403a81  8903                 MOV dword ptr [EBX],EAX
00403a83  85c0                 TEST EAX,EAX
00403a85  750a                 JNZ 0x00403a91
00403a87  6a09                 PUSH 0x9
00403a89  e852fbffff           CALL 0x004035e0
00403a8e  83c404               ADD ESP,0x4
00403a91  8bfd                 MOV EDI,EBP
00403a93  b9ffffffff           MOV ECX,0xffffffff
00403a98  2bc0                 SUB EAX,EAX
00403a9a  f2ae                 SCASB.REPNE ES:EDI
00403a9c  f7d1                 NOT ECX
00403a9e  2bf9                 SUB EDI,ECX
00403aa0  8bc1                 MOV EAX,ECX
00403aa2  c1e902               SHR ECX,0x2
00403aa5  8bf7                 MOV ESI,EDI
00403aa7  8b3b                 MOV EDI,dword ptr [EBX]
00403aa9  83c304               ADD EBX,0x4
00403aac  f3a5                 MOVSD.REP ES:EDI,ESI
00403aae  8bc8                 MOV ECX,EAX
00403ab0  83e103               AND ECX,0x3
00403ab3  f3a4                 MOVSB.REP ES:EDI,ESI
00403ab5  036c2410             ADD EBP,dword ptr [ESP + 0x10]
00403ab9  807d0000             CMP byte ptr [EBP],0x0
00403abd  75a2                 JNZ 0x00403a61
00403abf  a118744000           MOV EAX,[0x00407418]
00403ac4  50                   PUSH EAX
00403ac5  e8160c0000           CALL 0x004046e0
00403aca  83c404               ADD ESP,0x4
00403acd  c70300000000         MOV dword ptr [EBX],0x0
00403ad3  5d                   POP EBP
00403ad4  5f                   POP EDI
00403ad5  5e                   POP ESI
00403ad6  5b                   POP EBX
00403ad7  83c404               ADD ESP,0x4
00403ada  c3                   RET
compiler_data_00403adb:
00403adb  db[5] 

; ==== FUNCTION __setargv entry=00403ae0 sig=int __cdecl __setargv(void)
00403ae0  83ec08               SUB ESP,0x8
00403ae3  56                   PUSH ESI
00403ae4  57                   PUSH EDI
00403ae5  6804010000           PUSH 0x104
00403aea  bea8814000           MOV ESI,0x4081a8
00403aef  56                   PUSH ESI
00403af0  6a00                 PUSH 0x0
00403af2  ff1564a24000         CALL dword ptr [0x0040a264]
00403af8  a1dc934000           MOV EAX,[0x004093dc]
00403afd  893564744000         MOV dword ptr [0x00407464],ESI
00403b03  803800               CMP byte ptr [EAX],0x0
00403b06  7406                 JZ 0x00403b0e
00403b08  8b35dc934000         MOV ESI,dword ptr [0x004093dc]
00403b0e  8d44240c             LEA EAX,[ESP + 0xc]
00403b12  8d4c2408             LEA ECX,[ESP + 0x8]
00403b16  50                   PUSH EAX
00403b17  51                   PUSH ECX
00403b18  6a00                 PUSH 0x0
00403b1a  6a00                 PUSH 0x0
00403b1c  56                   PUSH ESI
00403b1d  e85e000000           CALL 0x00403b80
00403b22  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00403b26  83c414               ADD ESP,0x14
00403b29  c1e002               SHL EAX,0x2
00403b2c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
00403b30  50                   PUSH EAX
00403b31  e8ca0b0000           CALL 0x00404700
00403b36  83c404               ADD ESP,0x4
00403b39  8bf8                 MOV EDI,EAX
00403b3b  85ff                 TEST EDI,EDI
00403b3d  750a                 JNZ 0x00403b49
00403b3f  6a08                 PUSH 0x8
00403b41  e89afaffff           CALL 0x004035e0
00403b46  83c404               ADD ESP,0x4
00403b49  8d44240c             LEA EAX,[ESP + 0xc]
00403b4d  8d4c2408             LEA ECX,[ESP + 0x8]
00403b51  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00403b55  50                   PUSH EAX
00403b56  51                   PUSH ECX
00403b57  8d0497               LEA EAX,[EDI + EDX*0x4]
00403b5a  50                   PUSH EAX
00403b5b  57                   PUSH EDI
00403b5c  56                   PUSH ESI
00403b5d  e81e000000           CALL 0x00403b80
00403b62  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00403b66  83c414               ADD ESP,0x14
00403b69  48                   DEC EAX
00403b6a  893d4c744000         MOV dword ptr [0x0040744c],EDI
00403b70  5f                   POP EDI
00403b71  a348744000           MOV [0x00407448],EAX
00403b76  5e                   POP ESI
00403b77  83c408               ADD ESP,0x8
00403b7a  c3                   RET
compiler_data_00403b7b:
00403b7b  db[5] 

; ==== FUNCTION parse_cmdline entry=00403b80 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00403b80  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403b84  53                   PUSH EBX
00403b85  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00403b89  56                   PUSH ESI
00403b8a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403b8e  57                   PUSH EDI
00403b8f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403b93  55                   PUSH EBP
00403b94  837c241800           CMP dword ptr [ESP + 0x18],0x0
00403b99  c70100000000         MOV dword ptr [ECX],0x0
00403b9f  c70201000000         MOV dword ptr [EDX],0x1
00403ba5  740b                 JZ 0x00403bb2
00403ba7  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403bab  8344241804           ADD dword ptr [ESP + 0x18],0x4
00403bb0  8902                 MOV dword ptr [EDX],EAX
00403bb2  803e22               CMP byte ptr [ESI],0x22
00403bb5  7446                 JZ 0x00403bfd
00403bb7  ff01                 INC dword ptr [ECX]
00403bb9  85c0                 TEST EAX,EAX
00403bbb  7405                 JZ 0x00403bc2
00403bbd  8a16                 MOV DL,byte ptr [ESI]
00403bbf  8810                 MOV byte ptr [EAX],DL
00403bc1  40                   INC EAX
00403bc2  8a16                 MOV DL,byte ptr [ESI]
00403bc4  46                   INC ESI
00403bc5  33db                 XOR EBX,EBX
00403bc7  8ada                 MOV BL,DL
00403bc9  f6832175400004       TEST byte ptr [EBX + 0x407521],0x4
00403bd0  740c                 JZ 0x00403bde
00403bd2  ff01                 INC dword ptr [ECX]
00403bd4  85c0                 TEST EAX,EAX
00403bd6  7405                 JZ 0x00403bdd
00403bd8  8a1e                 MOV BL,byte ptr [ESI]
00403bda  8818                 MOV byte ptr [EAX],BL
00403bdc  40                   INC EAX
00403bdd  46                   INC ESI
00403bde  80fa20               CMP DL,0x20
00403be1  7409                 JZ 0x00403bec
00403be3  84d2                 TEST DL,DL
00403be5  7409                 JZ 0x00403bf0
00403be7  80fa09               CMP DL,0x9
00403bea  75cb                 JNZ 0x00403bb7
00403bec  84d2                 TEST DL,DL
00403bee  7503                 JNZ 0x00403bf3
00403bf0  4e                   DEC ESI
00403bf1  eb50                 JMP 0x00403c43
00403bf3  85c0                 TEST EAX,EAX
00403bf5  744c                 JZ 0x00403c43
00403bf7  c640ff00             MOV byte ptr [EAX + -0x1],0x0
00403bfb  eb46                 JMP 0x00403c43
00403bfd  46                   INC ESI
00403bfe  803e22               CMP byte ptr [ESI],0x22
00403c01  7430                 JZ 0x00403c33
00403c03  8a1e                 MOV BL,byte ptr [ESI]
00403c05  84db                 TEST BL,BL
00403c07  742a                 JZ 0x00403c33
00403c09  33d2                 XOR EDX,EDX
00403c0b  8ad3                 MOV DL,BL
00403c0d  f6822175400004       TEST byte ptr [EDX + 0x407521],0x4
00403c14  740c                 JZ 0x00403c22
00403c16  ff01                 INC dword ptr [ECX]
00403c18  85c0                 TEST EAX,EAX
00403c1a  7406                 JZ 0x00403c22
00403c1c  8a16                 MOV DL,byte ptr [ESI]
00403c1e  46                   INC ESI
00403c1f  8810                 MOV byte ptr [EAX],DL
00403c21  40                   INC EAX
00403c22  ff01                 INC dword ptr [ECX]
00403c24  85c0                 TEST EAX,EAX
00403c26  7405                 JZ 0x00403c2d
00403c28  8a16                 MOV DL,byte ptr [ESI]
00403c2a  8810                 MOV byte ptr [EAX],DL
00403c2c  40                   INC EAX
00403c2d  46                   INC ESI
00403c2e  803e22               CMP byte ptr [ESI],0x22
00403c31  75d0                 JNZ 0x00403c03
00403c33  ff01                 INC dword ptr [ECX]
00403c35  85c0                 TEST EAX,EAX
00403c37  7404                 JZ 0x00403c3d
00403c39  c60000               MOV byte ptr [EAX],0x0
00403c3c  40                   INC EAX
00403c3d  803e22               CMP byte ptr [ESI],0x22
00403c40  7501                 JNZ 0x00403c43
00403c42  46                   INC ESI
00403c43  33ff                 XOR EDI,EDI
00403c45  803e00               CMP byte ptr [ESI],0x0
00403c48  0f84e8000000         JZ 0x00403d36
00403c4e  8a16                 MOV DL,byte ptr [ESI]
00403c50  80fa20               CMP DL,0x20
00403c53  7405                 JZ 0x00403c5a
00403c55  80fa09               CMP DL,0x9
00403c58  7503                 JNZ 0x00403c5d
00403c5a  46                   INC ESI
00403c5b  ebf1                 JMP 0x00403c4e
00403c5d  803e00               CMP byte ptr [ESI],0x0
00403c60  0f84d0000000         JZ 0x00403d36
00403c66  837c241800           CMP dword ptr [ESP + 0x18],0x0
00403c6b  740b                 JZ 0x00403c78
00403c6d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403c71  8344241804           ADD dword ptr [ESP + 0x18],0x4
00403c76  8902                 MOV dword ptr [EDX],EAX
00403c78  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00403c7c  ff02                 INC dword ptr [EDX]
00403c7e  bb01000000           MOV EBX,0x1
00403c83  33ed                 XOR EBP,EBP
00403c85  803e5c               CMP byte ptr [ESI],0x5c
00403c88  7507                 JNZ 0x00403c91
00403c8a  46                   INC ESI
00403c8b  45                   INC EBP
00403c8c  803e5c               CMP byte ptr [ESI],0x5c
00403c8f  74f9                 JZ 0x00403c8a
00403c91  803e22               CMP byte ptr [ESI],0x22
00403c94  7524                 JNZ 0x00403cba
00403c96  f7c501000000         TEST EBP,0x1
00403c9c  7519                 JNZ 0x00403cb7
00403c9e  85ff                 TEST EDI,EDI
00403ca0  740c                 JZ 0x00403cae
00403ca2  8d5601               LEA EDX,[ESI + 0x1]
00403ca5  803a22               CMP byte ptr [EDX],0x22
00403ca8  7504                 JNZ 0x00403cae
00403caa  8bf2                 MOV ESI,EDX
00403cac  eb02                 JMP 0x00403cb0
00403cae  33db                 XOR EBX,EBX
00403cb0  83ff01               CMP EDI,0x1
00403cb3  1bff                 SBB EDI,EDI
00403cb5  f7df                 NEG EDI
00403cb7  c1ed01               SHR EBP,0x1
00403cba  8bd5                 MOV EDX,EBP
00403cbc  4d                   DEC EBP
00403cbd  85d2                 TEST EDX,EDX
00403cbf  7411                 JZ 0x00403cd2
00403cc1  85c0                 TEST EAX,EAX
00403cc3  7404                 JZ 0x00403cc9
00403cc5  c6005c               MOV byte ptr [EAX],0x5c
00403cc8  40                   INC EAX
00403cc9  8bd5                 MOV EDX,EBP
00403ccb  ff01                 INC dword ptr [ECX]
00403ccd  4d                   DEC EBP
00403cce  85d2                 TEST EDX,EDX
00403cd0  75ef                 JNZ 0x00403cc1
00403cd2  8a16                 MOV DL,byte ptr [ESI]
00403cd4  84d2                 TEST DL,DL
00403cd6  744f                 JZ 0x00403d27
00403cd8  85ff                 TEST EDI,EDI
00403cda  750a                 JNZ 0x00403ce6
00403cdc  80fa20               CMP DL,0x20
00403cdf  7446                 JZ 0x00403d27
00403ce1  80fa09               CMP DL,0x9
00403ce4  7441                 JZ 0x00403d27
00403ce6  85db                 TEST EBX,EBX
00403ce8  7437                 JZ 0x00403d21
00403cea  85c0                 TEST EAX,EAX
00403cec  7421                 JZ 0x00403d0f
00403cee  33db                 XOR EBX,EBX
00403cf0  8ada                 MOV BL,DL
00403cf2  f6832175400004       TEST byte ptr [EBX + 0x407521],0x4
00403cf9  7406                 JZ 0x00403d01
00403cfb  8810                 MOV byte ptr [EAX],DL
00403cfd  46                   INC ESI
00403cfe  40                   INC EAX
00403cff  ff01                 INC dword ptr [ECX]
00403d01  8a16                 MOV DL,byte ptr [ESI]
00403d03  40                   INC EAX
00403d04  46                   INC ESI
00403d05  8850ff               MOV byte ptr [EAX + -0x1],DL
00403d08  ff01                 INC dword ptr [ECX]
00403d0a  e96fffffff           JMP 0x00403c7e
00403d0f  33db                 XOR EBX,EBX
00403d11  8ada                 MOV BL,DL
00403d13  f6832175400004       TEST byte ptr [EBX + 0x407521],0x4
00403d1a  7403                 JZ 0x00403d1f
00403d1c  46                   INC ESI
00403d1d  ff01                 INC dword ptr [ECX]
00403d1f  ff01                 INC dword ptr [ECX]
00403d21  46                   INC ESI
00403d22  e957ffffff           JMP 0x00403c7e
00403d27  85c0                 TEST EAX,EAX
00403d29  7404                 JZ 0x00403d2f
00403d2b  c60000               MOV byte ptr [EAX],0x0
00403d2e  40                   INC EAX
00403d2f  ff01                 INC dword ptr [ECX]
00403d31  e90fffffff           JMP 0x00403c45
00403d36  837c241800           CMP dword ptr [ESP + 0x18],0x0
00403d3b  740a                 JZ 0x00403d47
00403d3d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403d41  c70200000000         MOV dword ptr [EDX],0x0
00403d47  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00403d4b  5d                   POP EBP
00403d4c  5f                   POP EDI
00403d4d  5e                   POP ESI
00403d4e  5b                   POP EBX
00403d4f  ff02                 INC dword ptr [EDX]
00403d51  c3                   RET
compiler_data_00403d52:
00403d52  db[14] 

; ==== FUNCTION FUN_00403d60 entry=00403d60 sig=LPSTR __stdcall FUN_00403d60(void)
00403d60  83ec04               SUB ESP,0x4
00403d63  833d1875400000       CMP dword ptr [0x00407518],0x0
00403d6a  53                   PUSH EBX
00403d6b  56                   PUSH ESI
00403d6c  57                   PUSH EDI
00403d6d  55                   PUSH EBP
00403d6e  7540                 JNZ 0x00403db0
00403d70  8b354ca24000         MOV ESI,dword ptr [0x0040a24c]
00403d76  ffd6                 CALL ESI
00403d78  8bf8                 MOV EDI,EAX
00403d7a  85ff                 TEST EDI,EDI
00403d7c  7410                 JZ 0x00403d8e
00403d7e  c7051875400001000000 MOV dword ptr [0x00407518],0x1
00403d88  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00403d8c  eb30                 JMP 0x00403dbe
00403d8e  ff1554a24000         CALL dword ptr [0x0040a254]
00403d94  8bd8                 MOV EBX,EAX
00403d96  85db                 TEST EBX,EBX
00403d98  740c                 JZ 0x00403da6
00403d9a  c7051875400002000000 MOV dword ptr [0x00407518],0x2
00403da4  eb18                 JMP 0x00403dbe
00403da6  33c0                 XOR EAX,EAX
00403da8  5d                   POP EBP
00403da9  5f                   POP EDI
00403daa  5e                   POP ESI
00403dab  5b                   POP EBX
00403dac  83c404               ADD ESP,0x4
00403daf  c3                   RET
00403db0  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00403db4  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00403db8  8b354ca24000         MOV ESI,dword ptr [0x0040a24c]
00403dbe  833d1875400001       CMP dword ptr [0x00407518],0x1
00403dc5  0f85a2000000         JNZ 0x00403e6d
00403dcb  85ff                 TEST EDI,EDI
00403dcd  7512                 JNZ 0x00403de1
00403dcf  ffd6                 CALL ESI
00403dd1  8bf8                 MOV EDI,EAX
00403dd3  85ff                 TEST EDI,EDI
00403dd5  750a                 JNZ 0x00403de1
00403dd7  33c0                 XOR EAX,EAX
00403dd9  5d                   POP EBP
00403dda  5f                   POP EDI
00403ddb  5e                   POP ESI
00403ddc  5b                   POP EBX
00403ddd  83c404               ADD ESP,0x4
00403de0  c3                   RET
00403de1  66833f00             CMP word ptr [EDI],0x0
00403de5  8bf7                 MOV ESI,EDI
00403de7  7412                 JZ 0x00403dfb
00403de9  83c602               ADD ESI,0x2
00403dec  66833e00             CMP word ptr [ESI],0x0
00403df0  75f7                 JNZ 0x00403de9
00403df2  83c602               ADD ESI,0x2
00403df5  66833e00             CMP word ptr [ESI],0x0
00403df9  75ee                 JNZ 0x00403de9
00403dfb  2bf7                 SUB ESI,EDI
00403dfd  6a00                 PUSH 0x0
00403dff  c1fe01               SAR ESI,0x1
00403e02  6a00                 PUSH 0x0
00403e04  46                   INC ESI
00403e05  6a00                 PUSH 0x0
00403e07  6a00                 PUSH 0x0
00403e09  56                   PUSH ESI
00403e0a  57                   PUSH EDI
00403e0b  6a00                 PUSH 0x0
00403e0d  6a00                 PUSH 0x0
00403e0f  ff1548a24000         CALL dword ptr [0x0040a248]
00403e15  8be8                 MOV EBP,EAX
00403e17  85ed                 TEST EBP,EBP
00403e19  7441                 JZ 0x00403e5c
00403e1b  55                   PUSH EBP
00403e1c  e8df080000           CALL 0x00404700
00403e21  83c404               ADD ESP,0x4
00403e24  8bd8                 MOV EBX,EAX
00403e26  85db                 TEST EBX,EBX
00403e28  7432                 JZ 0x00403e5c
00403e2a  6a00                 PUSH 0x0
00403e2c  6a00                 PUSH 0x0
00403e2e  55                   PUSH EBP
00403e2f  53                   PUSH EBX
00403e30  56                   PUSH ESI
00403e31  57                   PUSH EDI
00403e32  6a00                 PUSH 0x0
00403e34  6a00                 PUSH 0x0
00403e36  ff1548a24000         CALL dword ptr [0x0040a248]
00403e3c  85c0                 TEST EAX,EAX
00403e3e  750b                 JNZ 0x00403e4b
00403e40  53                   PUSH EBX
00403e41  e89a080000           CALL 0x004046e0
00403e46  83c404               ADD ESP,0x4
00403e49  33db                 XOR EBX,EBX
00403e4b  57                   PUSH EDI
00403e4c  ff1558a24000         CALL dword ptr [0x0040a258]
00403e52  8bc3                 MOV EAX,EBX
00403e54  5d                   POP EBP
00403e55  5f                   POP EDI
00403e56  5e                   POP ESI
00403e57  5b                   POP EBX
00403e58  83c404               ADD ESP,0x4
00403e5b  c3                   RET
00403e5c  57                   PUSH EDI
00403e5d  ff1558a24000         CALL dword ptr [0x0040a258]
00403e63  33c0                 XOR EAX,EAX
00403e65  5d                   POP EBP
00403e66  5f                   POP EDI
00403e67  5e                   POP ESI
00403e68  5b                   POP EBX
00403e69  83c404               ADD ESP,0x4
00403e6c  c3                   RET
00403e6d  833d1875400002       CMP dword ptr [0x00407518],0x2
00403e74  757b                 JNZ 0x00403ef1
00403e76  85db                 TEST EBX,EBX
00403e78  7516                 JNZ 0x00403e90
00403e7a  ff1554a24000         CALL dword ptr [0x0040a254]
00403e80  8bd8                 MOV EBX,EAX
00403e82  85db                 TEST EBX,EBX
00403e84  750a                 JNZ 0x00403e90
00403e86  33c0                 XOR EAX,EAX
00403e88  5d                   POP EBP
00403e89  5f                   POP EDI
00403e8a  5e                   POP ESI
00403e8b  5b                   POP EBX
00403e8c  83c404               ADD ESP,0x4
00403e8f  c3                   RET
00403e90  8beb                 MOV EBP,EBX
00403e92  803b00               CMP byte ptr [EBX],0x0
00403e95  740e                 JZ 0x00403ea5
00403e97  45                   INC EBP
00403e98  807d0000             CMP byte ptr [EBP],0x0
00403e9c  75f9                 JNZ 0x00403e97
00403e9e  45                   INC EBP
00403e9f  807d0000             CMP byte ptr [EBP],0x0
00403ea3  75f2                 JNZ 0x00403e97
00403ea5  2beb                 SUB EBP,EBX
00403ea7  45                   INC EBP
00403ea8  55                   PUSH EBP
00403ea9  e852080000           CALL 0x00404700
00403eae  89442414             MOV dword ptr [ESP + 0x14],EAX
00403eb2  83c404               ADD ESP,0x4
00403eb5  85c0                 TEST EAX,EAX
00403eb7  7511                 JNZ 0x00403eca
00403eb9  53                   PUSH EBX
00403eba  ff1560a24000         CALL dword ptr [0x0040a260]
00403ec0  33c0                 XOR EAX,EAX
00403ec2  5d                   POP EBP
00403ec3  5f                   POP EDI
00403ec4  5e                   POP ESI
00403ec5  5b                   POP EBX
00403ec6  83c404               ADD ESP,0x4
00403ec9  c3                   RET
00403eca  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00403ece  8bf3                 MOV ESI,EBX
00403ed0  8bcd                 MOV ECX,EBP
00403ed2  c1e902               SHR ECX,0x2
00403ed5  f3a5                 MOVSD.REP ES:EDI,ESI
00403ed7  8bcd                 MOV ECX,EBP
00403ed9  53                   PUSH EBX
00403eda  83e103               AND ECX,0x3
00403edd  f3a4                 MOVSB.REP ES:EDI,ESI
00403edf  ff1560a24000         CALL dword ptr [0x0040a260]
00403ee5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403ee9  5d                   POP EBP
00403eea  5f                   POP EDI
00403eeb  5e                   POP ESI
00403eec  5b                   POP EBX
00403eed  83c404               ADD ESP,0x4
00403ef0  c3                   RET
00403ef1  33c0                 XOR EAX,EAX
00403ef3  5d                   POP EBP
00403ef4  5f                   POP EDI
00403ef5  5e                   POP ESI
00403ef6  5b                   POP EBX
00403ef7  83c404               ADD ESP,0x4
00403efa  c3                   RET
compiler_data_00403efb:
00403efb  db[5] 

; ==== FUNCTION FUN_00403f00 entry=00403f00 sig=undefined4 __cdecl FUN_00403f00(int param_1)
00403f00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403f04  83ec18               SUB ESP,0x18
00403f07  53                   PUSH EBX
00403f08  56                   PUSH ESI
00403f09  57                   PUSH EDI
00403f0a  55                   PUSH EBP
00403f0b  50                   PUSH EAX
00403f0c  e8cf010000           CALL 0x004040e0
00403f11  83c404               ADD ESP,0x4
00403f14  8be8                 MOV EBP,EAX
00403f16  392d24764000         CMP dword ptr [0x00407624],EBP
00403f1c  750a                 JNZ 0x00403f28
00403f1e  33c0                 XOR EAX,EAX
00403f20  5d                   POP EBP
00403f21  5f                   POP EDI
00403f22  5e                   POP ESI
00403f23  5b                   POP EBX
00403f24  83c418               ADD ESP,0x18
00403f27  c3                   RET
00403f28  85ed                 TEST EBP,EBP
00403f2a  750f                 JNZ 0x00403f3b
00403f2c  e85f020000           CALL 0x00404190
00403f31  33c0                 XOR EAX,EAX
00403f33  5d                   POP EBP
00403f34  5f                   POP EDI
00403f35  5e                   POP ESI
00403f36  5b                   POP EBX
00403f37  83c418               ADD ESP,0x18
00403f3a  c3                   RET
00403f3b  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00403f43  b848764000           MOV EAX,0x407648
00403f48  3928                 CMP dword ptr [EAX],EBP
00403f4a  0f849b000000         JZ 0x00403feb
00403f50  83c030               ADD EAX,0x30
00403f53  ff442410             INC dword ptr [ESP + 0x10]
00403f57  3d38774000           CMP EAX,0x407738
00403f5c  72ea                 JC 0x00403f48
00403f5e  8d442414             LEA EAX,[ESP + 0x14]
00403f62  50                   PUSH EAX
00403f63  55                   PUSH EBP
00403f64  ff1550a24000         CALL dword ptr [0x0040a250]
00403f6a  83f801               CMP EAX,0x1
00403f6d  0f8543010000         JNZ 0x004040b6
00403f73  bf20754000           MOV EDI,0x407520
00403f78  33c0                 XOR EAX,EAX
00403f7a  b940000000           MOV ECX,0x40
00403f7f  f3ab                 STOSD.REP ES:EDI
00403f81  aa                   STOSB ES:EDI
00403f82  837c241401           CMP dword ptr [ESP + 0x14],0x1
00403f87  0f8606010000         JBE 0x00404093
00403f8d  8d74241a             LEA ESI,[ESP + 0x1a]
00403f91  3844241a             CMP byte ptr [ESP + 0x1a],AL
00403f95  742c                 JZ 0x00403fc3
00403f97  8a4e01               MOV CL,byte ptr [ESI + 0x1]
00403f9a  84c9                 TEST CL,CL
00403f9c  7425                 JZ 0x00403fc3
00403f9e  33c0                 XOR EAX,EAX
00403fa0  33d2                 XOR EDX,EDX
00403fa2  8a06                 MOV AL,byte ptr [ESI]
00403fa4  8ad1                 MOV DL,CL
00403fa6  3bd0                 CMP EDX,EAX
00403fa8  7211                 JC 0x00403fbb
00403faa  80882175400004       OR byte ptr [EAX + 0x407521],0x4
00403fb1  40                   INC EAX
00403fb2  33c9                 XOR ECX,ECX
00403fb4  8a4e01               MOV CL,byte ptr [ESI + 0x1]
00403fb7  3bc8                 CMP ECX,EAX
00403fb9  73ef                 JNC 0x00403faa
00403fbb  83c602               ADD ESI,0x2
00403fbe  803e00               CMP byte ptr [ESI],0x0
00403fc1  75d4                 JNZ 0x00403f97
00403fc3  b801000000           MOV EAX,0x1
00403fc8  80882175400008       OR byte ptr [EAX + 0x407521],0x8
00403fcf  40                   INC EAX
00403fd0  3dff000000           CMP EAX,0xff
00403fd5  72f1                 JC 0x00403fc8
00403fd7  55                   PUSH EBP
00403fd8  892d24764000         MOV dword ptr [0x00407624],EBP
00403fde  e84d010000           CALL 0x00404130
00403fe3  83c404               ADD ESP,0x4
00403fe6  e9af000000           JMP 0x0040409a
00403feb  bf20754000           MOV EDI,0x407520
00403ff0  33c0                 XOR EAX,EAX
00403ff2  b940000000           MOV ECX,0x40
00403ff7  f3ab                 STOSD.REP ES:EDI
00403ff9  aa                   STOSB ES:EDI
00403ffa  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403ffe  8d1449               LEA EDX,[ECX + ECX*0x2]
00404001  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
00404008  8d0c38               LEA ECX,[EAX + EDI*0x1]
0040400b  8d34cd58764000       LEA ESI,[ECX*0x8 + 0x407658]
00404012  803e00               CMP byte ptr [ESI],0x0
00404015  7431                 JZ 0x00404048
00404017  8a4e01               MOV CL,byte ptr [ESI + 0x1]
0040401a  84c9                 TEST CL,CL
0040401c  742a                 JZ 0x00404048
0040401e  33d2                 XOR EDX,EDX
00404020  33db                 XOR EBX,EBX
00404022  8a16                 MOV DL,byte ptr [ESI]
00404024  8ad9                 MOV BL,CL
00404026  3bda                 CMP EBX,EDX
00404028  7216                 JC 0x00404040
0040402a  8a8840764000         MOV CL,byte ptr [EAX + 0x407640]
00404030  088a21754000         OR byte ptr [EDX + 0x407521],CL
00404036  42                   INC EDX
00404037  33db                 XOR EBX,EBX
00404039  8a5e01               MOV BL,byte ptr [ESI + 0x1]
0040403c  3bda                 CMP EBX,EDX
0040403e  73f0                 JNC 0x00404030
00404040  83c602               ADD ESI,0x2
00404043  803e00               CMP byte ptr [ESI],0x0
00404046  75cf                 JNZ 0x00404017
00404048  40                   INC EAX
00404049  83f804               CMP EAX,0x4
0040404c  72ba                 JC 0x00404008
0040404e  55                   PUSH EBP
0040404f  892d24764000         MOV dword ptr [0x00407624],EBP
00404055  e8d6000000           CALL 0x00404130
0040405a  a328764000           MOV [0x00407628],EAX
0040405f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404063  c1e004               SHL EAX,0x4
00404066  8b9c4050764000       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x407650]
0040406d  83c404               ADD ESP,0x4
00404070  ba30764000           MOV EDX,0x407630
00404075  8d8c404c764000       LEA ECX,[EAX + EAX*0x2 + 0x40764c]
0040407c  5d                   POP EBP
0040407d  5f                   POP EDI
0040407e  5e                   POP ESI
0040407f  8b01                 MOV EAX,dword ptr [ECX]
00404081  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00404084  8902                 MOV dword ptr [EDX],EAX
00404086  33c0                 XOR EAX,EAX
00404088  895a04               MOV dword ptr [EDX + 0x4],EBX
0040408b  5b                   POP EBX
0040408c  894a08               MOV dword ptr [EDX + 0x8],ECX
0040408f  83c418               ADD ESP,0x18
00404092  c3                   RET
00404093  33c0                 XOR EAX,EAX
00404095  a324764000           MOV [0x00407624],EAX
0040409a  b930764000           MOV ECX,0x407630
0040409f  5d                   POP EBP
004040a0  5f                   POP EDI
004040a1  a328764000           MOV [0x00407628],EAX
004040a6  33c0                 XOR EAX,EAX
004040a8  5e                   POP ESI
004040a9  5b                   POP EBX
004040aa  8901                 MOV dword ptr [ECX],EAX
004040ac  894104               MOV dword ptr [ECX + 0x4],EAX
004040af  894108               MOV dword ptr [ECX + 0x8],EAX
004040b2  83c418               ADD ESP,0x18
004040b5  c3                   RET
004040b6  833d3c76400000       CMP dword ptr [0x0040763c],0x0
004040bd  740f                 JZ 0x004040ce
004040bf  e8cc000000           CALL 0x00404190
004040c4  33c0                 XOR EAX,EAX
004040c6  5d                   POP EBP
004040c7  5f                   POP EDI
004040c8  5e                   POP ESI
004040c9  5b                   POP EBX
004040ca  83c418               ADD ESP,0x18
004040cd  c3                   RET
004040ce  b8ffffffff           MOV EAX,0xffffffff
004040d3  5d                   POP EBP
004040d4  5f                   POP EDI
004040d5  5e                   POP ESI
004040d6  5b                   POP EBX
004040d7  83c418               ADD ESP,0x18
004040da  c3                   RET
compiler_data_004040db:
004040db  db[5] 

; ==== FUNCTION getSystemCP entry=004040e0 sig=int __cdecl getSystemCP(int param_1)
004040e0  c7053c76400000000000 MOV dword ptr [0x0040763c],0x0
004040ea  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004040ee  83f8fe               CMP EAX,-0x2
004040f1  7510                 JNZ 0x00404103
004040f3  c7053c76400001000000 MOV dword ptr [0x0040763c],0x1
004040fd  ff253ca24000         JMP dword ptr [0x0040a23c]
00404103  83f8fd               CMP EAX,-0x3
00404106  7510                 JNZ 0x00404118
00404108  c7053c76400001000000 MOV dword ptr [0x0040763c],0x1
00404112  ff2540a24000         JMP dword ptr [0x0040a240]
00404118  83f8fc               CMP EAX,-0x4
0040411b  750f                 JNZ 0x0040412c
0040411d  c7053c76400001000000 MOV dword ptr [0x0040763c],0x1
00404127  a1c07c4000           MOV EAX,[0x00407cc0]
0040412c  c3                   RET
compiler_data_0040412d:
0040412d  db[3] 

; ==== FUNCTION _CPtoLCID entry=00404130 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
00404130  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404134  2da4030000           SUB EAX,0x3a4
00404139  83f812               CMP EAX,0x12
0040413c  770f                 JA 0x0040414d
0040413e  33c9                 XOR ECX,ECX
00404140  8a887c414000         MOV CL,byte ptr [EAX + 0x40417c]
switchD_00404146::switchD:
00404146  ff248d68414000       JMP dword ptr [ECX*0x4 + 0x404168]
switchD_00404146::caseD_3a5:
0040414d  33c0                 XOR EAX,EAX
0040414f  c3                   RET
switchD_00404146::caseD_3a4:
00404150  b811040000           MOV EAX,0x411
00404155  c3                   RET
switchD_00404146::caseD_3a8:
00404156  b804080000           MOV EAX,0x804
0040415b  c3                   RET
switchD_00404146::caseD_3b5:
0040415c  b812040000           MOV EAX,0x412
00404161  c3                   RET
switchD_00404146::caseD_3b6:
00404162  b804040000           MOV EAX,0x404
00404167  c3                   RET
compiler_data_00404168:
00404168  addr[5] 
compiler_data_0040417c:
0040417c  db[19] 
compiler_data_0040418f:
0040418f  db[1] 

; ==== FUNCTION setSBCS entry=00404190 sig=undefined __cdecl setSBCS(void)
00404190  57                   PUSH EDI
00404191  33c0                 XOR EAX,EAX
00404193  bf20754000           MOV EDI,0x407520
00404198  b940000000           MOV ECX,0x40
0040419d  f3ab                 STOSD.REP ES:EDI
0040419f  aa                   STOSB ES:EDI
004041a0  a330764000           MOV [0x00407630],EAX
004041a5  b930764000           MOV ECX,0x407630
004041aa  5f                   POP EDI
004041ab  a324764000           MOV [0x00407624],EAX
004041b0  a328764000           MOV [0x00407628],EAX
004041b5  894104               MOV dword ptr [ECX + 0x4],EAX
004041b8  894108               MOV dword ptr [ECX + 0x8],EAX
004041bb  c3                   RET
compiler_data_004041bc:
004041bc  db[4] 

; ==== FUNCTION FUN_004041c0 entry=004041c0 sig=undefined __stdcall FUN_004041c0(void)
004041c0  6afd                 PUSH -0x3
004041c2  e839fdffff           CALL 0x00403f00
004041c7  83c404               ADD ESP,0x4
004041ca  c3                   RET
compiler_data_004041cb:
004041cb  db[5] 

; ==== FUNCTION FUN_004041d0 entry=004041d0 sig=undefined __stdcall FUN_004041d0(void)
004041d0  83ec44               SUB ESP,0x44
004041d3  53                   PUSH EBX
004041d4  56                   PUSH ESI
004041d5  57                   PUSH EDI
004041d6  55                   PUSH EBP
004041d7  6800010000           PUSH 0x100
004041dc  e81f050000           CALL 0x00404700
004041e1  83c404               ADD ESP,0x4
004041e4  8bf0                 MOV ESI,EAX
004041e6  85f6                 TEST ESI,ESI
004041e8  750a                 JNZ 0x004041f4
004041ea  6a1b                 PUSH 0x1b
004041ec  e8eff3ffff           CALL 0x004035e0
004041f1  83c404               ADD ESP,0x4
004041f4  8d8600010000         LEA EAX,[ESI + 0x100]
004041fa  8935d0924000         MOV dword ptr [0x004092d0],ESI
00404200  c705c492400020000000 MOV dword ptr [0x004092c4],0x20
0040420a  3bc6                 CMP EAX,ESI
0040420c  7625                 JBE 0x00404233
0040420e  33c9                 XOR ECX,ECX
00404210  ba0a000000           MOV EDX,0xa
00404215  884e04               MOV byte ptr [ESI + 0x4],CL
00404218  83c608               ADD ESI,0x8
0040421b  c746f8ffffffff       MOV dword ptr [ESI + -0x8],0xffffffff
00404222  8856fd               MOV byte ptr [ESI + -0x3],DL
00404225  a1d0924000           MOV EAX,[0x004092d0]
0040422a  0500010000           ADD EAX,0x100
0040422f  3bc6                 CMP EAX,ESI
00404231  77e2                 JA 0x00404215
00404233  8d442410             LEA EAX,[ESP + 0x10]
00404237  50                   PUSH EAX
00404238  ff151ca24000         CALL dword ptr [0x0040a21c]
0040423e  66837c244200         CMP word ptr [ESP + 0x42],0x0
00404244  0f84ce000000         JZ 0x00404318
0040424a  837c244400           CMP dword ptr [ESP + 0x44],0x0
0040424f  0f84c3000000         JZ 0x00404318
00404255  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00404259  8b38                 MOV EDI,dword ptr [EAX]
0040425b  8d5804               LEA EBX,[EAX + 0x4]
0040425e  81ff00080000         CMP EDI,0x800
00404264  8d341f               LEA ESI,[EDI + EBX*0x1]
00404267  7c05                 JL 0x0040426e
00404269  bf00080000           MOV EDI,0x800
0040426e  3b3dc4924000         CMP EDI,dword ptr [0x004092c4]
00404274  7e5d                 JLE 0x004042d3
00404276  bdd4924000           MOV EBP,0x4092d4
0040427b  6800010000           PUSH 0x100
00404280  e87b040000           CALL 0x00404700
00404285  83c404               ADD ESP,0x4
00404288  85c0                 TEST EAX,EAX
0040428a  7441                 JZ 0x004042cd
0040428c  8d8800010000         LEA ECX,[EAX + 0x100]
00404292  894500               MOV dword ptr [EBP],EAX
00404295  8305c492400020       ADD dword ptr [0x004092c4],0x20
0040429c  3bc8                 CMP ECX,EAX
0040429e  7620                 JBE 0x004042c0
004042a0  33c9                 XOR ECX,ECX
004042a2  884804               MOV byte ptr [EAX + 0x4],CL
004042a5  83c008               ADD EAX,0x8
004042a8  c740f8ffffffff       MOV dword ptr [EAX + -0x8],0xffffffff
004042af  c640fd0a             MOV byte ptr [EAX + -0x3],0xa
004042b3  8b5500               MOV EDX,dword ptr [EBP]
004042b6  81c200010000         ADD EDX,0x100
004042bc  3bd0                 CMP EDX,EAX
004042be  77e2                 JA 0x004042a2
004042c0  83c504               ADD EBP,0x4
004042c3  3b3dc4924000         CMP EDI,dword ptr [0x004092c4]
004042c9  7fb0                 JG 0x0040427b
004042cb  eb06                 JMP 0x004042d3
004042cd  8b3dc4924000         MOV EDI,dword ptr [0x004092c4]
004042d3  33ed                 XOR EBP,EBP
004042d5  85ff                 TEST EDI,EDI
004042d7  7e3f                 JLE 0x00404318
004042d9  8b06                 MOV EAX,dword ptr [ESI]
004042db  83f8ff               CMP EAX,-0x1
004042de  742f                 JZ 0x0040430f
004042e0  f60301               TEST byte ptr [EBX],0x1
004042e3  742a                 JZ 0x0040430f
004042e5  50                   PUSH EAX
004042e6  ff1534a24000         CALL dword ptr [0x0040a234]
004042ec  85c0                 TEST EAX,EAX
004042ee  741f                 JZ 0x0040430f
004042f0  8bc5                 MOV EAX,EBP
004042f2  8bcd                 MOV ECX,EBP
004042f4  83e0e7               AND EAX,0xffffffe7
004042f7  83e11f               AND ECX,0x1f
004042fa  c1f803               SAR EAX,0x3
004042fd  8b90d0924000         MOV EDX,dword ptr [EAX + 0x4092d0]
00404303  8b06                 MOV EAX,dword ptr [ESI]
00404305  8d0cca               LEA ECX,[EDX + ECX*0x8]
00404308  8901                 MOV dword ptr [ECX],EAX
0040430a  8a13                 MOV DL,byte ptr [EBX]
0040430c  885104               MOV byte ptr [ECX + 0x4],DL
0040430f  45                   INC EBP
00404310  43                   INC EBX
00404311  83c604               ADD ESI,0x4
00404314  3bef                 CMP EBP,EDI
00404316  7cc1                 JL 0x004042d9
00404318  33f6                 XOR ESI,ESI
0040431a  8b3d30a24000         MOV EDI,dword ptr [0x0040a230]
00404320  8d1cf500000000       LEA EBX,[ESI*0x8 + 0x0]
00404327  031dd0924000         ADD EBX,dword ptr [0x004092d0]
0040432d  833bff               CMP dword ptr [EBX],-0x1
00404330  7553                 JNZ 0x00404385
00404332  b8f6ffffff           MOV EAX,0xfffffff6
00404337  85f6                 TEST ESI,ESI
00404339  c6430481             MOV byte ptr [EBX + 0x4],0x81
0040433d  740e                 JZ 0x0040434d
0040433f  8d46ff               LEA EAX,[ESI + -0x1]
00404342  83f801               CMP EAX,0x1
00404345  b8f5ffffff           MOV EAX,0xfffffff5
0040434a  83d0ff               ADC EAX,-0x1
0040434d  50                   PUSH EAX
0040434e  ffd7                 CALL EDI
00404350  83f8ff               CMP EAX,-0x1
00404353  8be8                 MOV EBP,EAX
00404355  7428                 JZ 0x0040437f
00404357  55                   PUSH EBP
00404358  ff1534a24000         CALL dword ptr [0x0040a234]
0040435e  85c0                 TEST EAX,EAX
00404360  741d                 JZ 0x0040437f
00404362  25ff000000           AND EAX,0xff
00404367  892b                 MOV dword ptr [EBX],EBP
00404369  83f802               CMP EAX,0x2
0040436c  7506                 JNZ 0x00404374
0040436e  804b0440             OR byte ptr [EBX + 0x4],0x40
00404372  eb15                 JMP 0x00404389
00404374  83f803               CMP EAX,0x3
00404377  7510                 JNZ 0x00404389
00404379  804b0408             OR byte ptr [EBX + 0x4],0x8
0040437d  eb0a                 JMP 0x00404389
0040437f  804b0440             OR byte ptr [EBX + 0x4],0x40
00404383  eb04                 JMP 0x00404389
00404385  804b0480             OR byte ptr [EBX + 0x4],0x80
00404389  46                   INC ESI
0040438a  83fe03               CMP ESI,0x3
0040438d  7c91                 JL 0x00404320
0040438f  a1c4924000           MOV EAX,[0x004092c4]
00404394  50                   PUSH EAX
00404395  ff1544a24000         CALL dword ptr [0x0040a244]
0040439b  5d                   POP EBP
0040439c  5f                   POP EDI
0040439d  5e                   POP ESI
0040439e  5b                   POP EBX
0040439f  83c444               ADD ESP,0x44
004043a2  c3                   RET
compiler_data_004043a3:
004043a3  db[13] 

; ==== FUNCTION FUN_004043b0 entry=004043b0 sig=undefined __stdcall FUN_004043b0(void)
004043b0  6a00                 PUSH 0x0
004043b2  6800100000           PUSH 0x1000
004043b7  6a01                 PUSH 0x1
004043b9  ff1538a24000         CALL dword ptr [0x0040a238]
004043bf  a3c0924000           MOV [0x004092c0],EAX
004043c4  c3                   RET
compiler_data_004043c5:
004043c5  db[11] 

; ==== FUNCTION FUN_004043d0 entry=004043d0 sig=undefined4 __cdecl FUN_004043d0(int param_1, PVOID param_2, undefined4 param_3)
004043d0  55                   PUSH EBP
004043d1  8bec                 MOV EBP,ESP
004043d3  83ec08               SUB ESP,0x8
004043d6  53                   PUSH EBX
004043d7  56                   PUSH ESI
004043d8  57                   PUSH EDI
004043d9  55                   PUSH EBP
004043da  fc                   CLD
004043db  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004043de  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004043e1  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
004043e8  0f8582000000         JNZ 0x00404470
004043ee  8945f8               MOV dword ptr [EBP + -0x8],EAX
004043f1  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004043f4  8945fc               MOV dword ptr [EBP + -0x4],EAX
004043f7  8d45f8               LEA EAX,[EBP + -0x8]
004043fa  8943fc               MOV dword ptr [EBX + -0x4],EAX
004043fd  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00404400  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00404403  83feff               CMP ESI,-0x1
00404406  7461                 JZ 0x00404469
00404408  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040440b  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00404410  7445                 JZ 0x00404457
00404412  56                   PUSH ESI
00404413  55                   PUSH EBP
00404414  8d6b10               LEA EBP,[EBX + 0x10]
00404417  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
0040441b  5d                   POP EBP
0040441c  5e                   POP ESI
0040441d  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00404420  0bc0                 OR EAX,EAX
00404422  7433                 JZ 0x00404457
00404424  783c                 JS 0x00404462
00404426  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00404429  53                   PUSH EBX
0040442a  e8f1f2ffff           CALL 0x00403720
0040442f  83c404               ADD ESP,0x4
00404432  8d6b10               LEA EBP,[EBX + 0x10]
00404435  56                   PUSH ESI
00404436  53                   PUSH EBX
00404437  e826f3ffff           CALL 0x00403762
0040443c  83c408               ADD ESP,0x8
0040443f  8d0c76               LEA ECX,[ESI + ESI*0x2]
00404442  6a01                 PUSH 0x1
00404444  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
00404448  e8a9f3ffff           CALL 0x004037f6
0040444d  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
00404450  89430c               MOV dword ptr [EBX + 0xc],EAX
00404453  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00404457  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040445a  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040445d  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
00404460  eba1                 JMP 0x00404403
00404462  b800000000           MOV EAX,0x0
00404467  eb1c                 JMP 0x00404485
00404469  b801000000           MOV EAX,0x1
0040446e  eb15                 JMP 0x00404485
00404470  55                   PUSH EBP
00404471  8d6b10               LEA EBP,[EBX + 0x10]
00404474  6aff                 PUSH -0x1
00404476  53                   PUSH EBX
00404477  e8e6f2ffff           CALL 0x00403762
0040447c  83c408               ADD ESP,0x8
0040447f  5d                   POP EBP
00404480  b801000000           MOV EAX,0x1
00404485  5d                   POP EBP
00404486  5f                   POP EDI
00404487  5e                   POP ESI
00404488  5b                   POP EBX
00404489  8be5                 MOV ESP,EBP
0040448b  5d                   POP EBP
0040448c  c3                   RET

; ==== FUNCTION FUN_0040448d entry=0040448d sig=undefined __stdcall FUN_0040448d(int param_1)
0040448d  55                   PUSH EBP
0040448e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00404492  8b29                 MOV EBP,dword ptr [ECX]
00404494  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00404497  50                   PUSH EAX
00404498  8b4118               MOV EAX,dword ptr [ECX + 0x18]
0040449b  50                   PUSH EAX
0040449c  e8c1f2ffff           CALL 0x00403762
004044a1  83c408               ADD ESP,0x8
004044a4  5d                   POP EBP
004044a5  c20400               RET 0x4
compiler_data_004044a8:
004044a8  db[8] 

; ==== FUNCTION __FF_MSGBANNER entry=004044b0 sig=void __cdecl __FF_MSGBANNER(void)
004044b0  a124744000           MOV EAX,[0x00407424]
004044b5  83f801               CMP EAX,0x1
004044b8  740d                 JZ 0x004044c7
004044ba  85c0                 TEST EAX,EAX
004044bc  752e                 JNZ 0x004044ec
004044be  833d2874400001       CMP dword ptr [0x00407428],0x1
004044c5  7525                 JNZ 0x004044ec
004044c7  68fc000000           PUSH 0xfc
004044cc  e81f000000           CALL 0x004044f0
004044d1  83c404               ADD ESP,0x4
004044d4  a1307a4000           MOV EAX,[0x00407a30]
004044d9  85c0                 TEST EAX,EAX
004044db  7402                 JZ 0x004044df
004044dd  ffd0                 CALL EAX
004044df  68ff000000           PUSH 0xff
004044e4  e807000000           CALL 0x004044f0
004044e9  83c404               ADD ESP,0x4
004044ec  c3                   RET
compiler_data_004044ed:
004044ed  db[3] 

; ==== FUNCTION FUN_004044f0 entry=004044f0 sig=undefined __cdecl FUN_004044f0(int param_1)
004044f0  81eca8010000         SUB ESP,0x1a8
004044f6  33c0                 XOR EAX,EAX
004044f8  b9a8794000           MOV ECX,0x4079a8
004044fd  53                   PUSH EBX
004044fe  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
00404505  56                   PUSH ESI
00404506  57                   PUSH EDI
00404507  55                   PUSH EBP
00404508  3911                 CMP dword ptr [ECX],EDX
0040450a  740c                 JZ 0x00404518
0040450c  83c108               ADD ECX,0x8
0040450f  40                   INC EAX
00404510  81f9307a4000         CMP ECX,0x407a30
00404516  72f0                 JC 0x00404508
00404518  3914c5a8794000       CMP dword ptr [EAX*0x8 + 0x4079a8],EDX
0040451f  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
00404526  0f85a7010000         JNZ 0x004046d3
0040452c  833d2474400001       CMP dword ptr [0x00407424],0x1
00404533  0f845f010000         JZ 0x00404698
00404539  833d2474400000       CMP dword ptr [0x00407424],0x0
00404540  750d                 JNZ 0x0040454f
00404542  833d2874400001       CMP dword ptr [0x00407428],0x1
00404549  0f8449010000         JZ 0x00404698
0040454f  81fafc000000         CMP EDX,0xfc
00404555  0f8478010000         JZ 0x004046d3
0040455b  8d8424b4000000       LEA EAX,[ESP + 0xb4]
00404562  6804010000           PUSH 0x104
00404567  50                   PUSH EAX
00404568  8b2d64a24000         MOV EBP,dword ptr [0x0040a264]
0040456e  6a00                 PUSH 0x0
00404570  ffd5                 CALL EBP
00404572  85c0                 TEST EAX,EAX
00404574  7516                 JNZ 0x0040458c
00404576  be807a4000           MOV ESI,0x407a80
0040457b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00404582  b905000000           MOV ECX,0x5
00404587  f3a5                 MOVSD.REP ES:EDI,ESI
00404589  66a5                 MOVSW ES:EDI,ESI
0040458b  a4                   MOVSB ES:EDI,ESI
0040458c  8dac24b4000000       LEA EBP,[ESP + 0xb4]
00404593  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040459a  b9ffffffff           MOV ECX,0xffffffff
0040459f  2bc0                 SUB EAX,EAX
004045a1  f2ae                 SCASB.REPNE ES:EDI
004045a3  f7d1                 NOT ECX
004045a5  83f93c               CMP ECX,0x3c
004045a8  7626                 JBE 0x004045d0
004045aa  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
004045b1  b9ffffffff           MOV ECX,0xffffffff
004045b6  2bc0                 SUB EAX,EAX
004045b8  6a03                 PUSH 0x3
004045ba  f2ae                 SCASB.REPNE ES:EDI
004045bc  f7d1                 NOT ECX
004045be  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
004045c2  687c7a4000           PUSH 0x407a7c
004045c7  55                   PUSH EBP
004045c8  e853eeffff           CALL 0x00403420
004045cd  83c40c               ADD ESP,0xc
004045d0  be607a4000           MOV ESI,0x407a60
004045d5  8d7c2414             LEA EDI,[ESP + 0x14]
004045d9  b906000000           MOV ECX,0x6
004045de  f3a5                 MOVSD.REP ES:EDI,ESI
004045e0  66a5                 MOVSW ES:EDI,ESI
004045e2  8bfd                 MOV EDI,EBP
004045e4  b9ffffffff           MOV ECX,0xffffffff
004045e9  2bc0                 SUB EAX,EAX
004045eb  f2ae                 SCASB.REPNE ES:EDI
004045ed  f7d1                 NOT ECX
004045ef  2bf9                 SUB EDI,ECX
004045f1  8bd1                 MOV EDX,ECX
004045f3  8bf7                 MOV ESI,EDI
004045f5  b9ffffffff           MOV ECX,0xffffffff
004045fa  8d7c2414             LEA EDI,[ESP + 0x14]
004045fe  2bc0                 SUB EAX,EAX
00404600  f2ae                 SCASB.REPNE ES:EDI
00404602  4f                   DEC EDI
00404603  8bca                 MOV ECX,EDX
00404605  c1e902               SHR ECX,0x2
00404608  f3a5                 MOVSD.REP ES:EDI,ESI
0040460a  8bca                 MOV ECX,EDX
0040460c  83e103               AND ECX,0x3
0040460f  f3a4                 MOVSB.REP ES:EDI,ESI
00404611  bf5c7a4000           MOV EDI,0x407a5c
00404616  b9ffffffff           MOV ECX,0xffffffff
0040461b  2bc0                 SUB EAX,EAX
0040461d  f2ae                 SCASB.REPNE ES:EDI
0040461f  f7d1                 NOT ECX
00404621  2bf9                 SUB EDI,ECX
00404623  8bd1                 MOV EDX,ECX
00404625  8bf7                 MOV ESI,EDI
00404627  b9ffffffff           MOV ECX,0xffffffff
0040462c  8d7c2414             LEA EDI,[ESP + 0x14]
00404630  2bc0                 SUB EAX,EAX
00404632  f2ae                 SCASB.REPNE ES:EDI
00404634  4f                   DEC EDI
00404635  8bca                 MOV ECX,EDX
00404637  c1e902               SHR ECX,0x2
0040463a  f3a5                 MOVSD.REP ES:EDI,ESI
0040463c  8bca                 MOV ECX,EDX
0040463e  83e103               AND ECX,0x3
00404641  f3a4                 MOVSB.REP ES:EDI,ESI
00404643  8bbbac794000         MOV EDI,dword ptr [EBX + 0x4079ac]
00404649  b9ffffffff           MOV ECX,0xffffffff
0040464e  2bc0                 SUB EAX,EAX
00404650  f2ae                 SCASB.REPNE ES:EDI
00404652  f7d1                 NOT ECX
00404654  2bf9                 SUB EDI,ECX
00404656  8bf7                 MOV ESI,EDI
00404658  8bd1                 MOV EDX,ECX
0040465a  8d7c2414             LEA EDI,[ESP + 0x14]
0040465e  b9ffffffff           MOV ECX,0xffffffff
00404663  2bc0                 SUB EAX,EAX
00404665  f2ae                 SCASB.REPNE ES:EDI
00404667  4f                   DEC EDI
00404668  8bca                 MOV ECX,EDX
0040466a  c1e902               SHR ECX,0x2
0040466d  f3a5                 MOVSD.REP ES:EDI,ESI
0040466f  8bca                 MOV ECX,EDX
00404671  6810200100           PUSH 0x12010
00404676  83e103               AND ECX,0x3
00404679  68347a4000           PUSH 0x407a34
0040467e  f3a4                 MOVSB.REP ES:EDI,ESI
00404680  8d44241c             LEA EAX,[ESP + 0x1c]
00404684  50                   PUSH EAX
00404685  e8f6000000           CALL 0x00404780
0040468a  83c40c               ADD ESP,0xc
0040468d  5d                   POP EBP
0040468e  5f                   POP EDI
0040468f  5e                   POP ESI
00404690  5b                   POP EBX
00404691  81c4a8010000         ADD ESP,0x1a8
00404697  c3                   RET
00404698  a1d0924000           MOV EAX,[0x004092d0]
0040469d  8b7010               MOV ESI,dword ptr [EAX + 0x10]
004046a0  83feff               CMP ESI,-0x1
004046a3  750a                 JNZ 0x004046af
004046a5  6af4                 PUSH -0xc
004046a7  ff1530a24000         CALL dword ptr [0x0040a230]
004046ad  8bf0                 MOV ESI,EAX
004046af  8b93ac794000         MOV EDX,dword ptr [EBX + 0x4079ac]
004046b5  6a00                 PUSH 0x0
004046b7  8d442414             LEA EAX,[ESP + 0x14]
004046bb  8bfa                 MOV EDI,EDX
004046bd  50                   PUSH EAX
004046be  b9ffffffff           MOV ECX,0xffffffff
004046c3  2bc0                 SUB EAX,EAX
004046c5  f2ae                 SCASB.REPNE ES:EDI
004046c7  f7d1                 NOT ECX
004046c9  49                   DEC ECX
004046ca  51                   PUSH ECX
004046cb  52                   PUSH EDX
004046cc  56                   PUSH ESI
004046cd  ff1528a24000         CALL dword ptr [0x0040a228]
004046d3  5d                   POP EBP
004046d4  5f                   POP EDI
004046d5  5e                   POP ESI
004046d6  5b                   POP EBX
004046d7  81c4a8010000         ADD ESP,0x1a8
004046dd  c3                   RET
compiler_data_004046de:
004046de  db[2] 

; ==== FUNCTION FUN_004046e0 entry=004046e0 sig=undefined __cdecl FUN_004046e0(LPVOID param_1)
004046e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004046e4  85c0                 TEST EAX,EAX
004046e6  740f                 JZ 0x004046f7
004046e8  50                   PUSH EAX
004046e9  6a00                 PUSH 0x0
004046eb  a1c0924000           MOV EAX,[0x004092c0]
004046f0  50                   PUSH EAX
004046f1  ff152ca24000         CALL dword ptr [0x0040a22c]
004046f7  c3                   RET
compiler_data_004046f8:
004046f8  db[8] 

; ==== FUNCTION FUN_00404700 entry=00404700 sig=undefined __cdecl FUN_00404700(SIZE_T param_1)
00404700  a10c7d4000           MOV EAX,[0x00407d0c]
00404705  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404709  50                   PUSH EAX
0040470a  51                   PUSH ECX
0040470b  e810000000           CALL 0x00404720
00404710  83c408               ADD ESP,0x8
00404713  c3                   RET
compiler_data_00404714:
00404714  db[12] 

; ==== FUNCTION FUN_00404720 entry=00404720 sig=int __cdecl FUN_00404720(SIZE_T param_1, int param_2)
00404720  56                   PUSH ESI
00404721  57                   PUSH EDI
00404722  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00404726  83fee0               CMP ESI,-0x20
00404729  7605                 JBE 0x00404730
0040472b  33c0                 XOR EAX,EAX
0040472d  5f                   POP EDI
0040472e  5e                   POP ESI
0040472f  c3                   RET
00404730  85f6                 TEST ESI,ESI
00404732  7505                 JNZ 0x00404739
00404734  be01000000           MOV ESI,0x1
00404739  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040473d  56                   PUSH ESI
0040473e  e81d000000           CALL 0x00404760
00404743  83c404               ADD ESP,0x4
00404746  85c0                 TEST EAX,EAX
00404748  7513                 JNZ 0x0040475d
0040474a  85ff                 TEST EDI,EDI
0040474c  740f                 JZ 0x0040475d
0040474e  56                   PUSH ESI
0040474f  e8cc000000           CALL 0x00404820
00404754  83c404               ADD ESP,0x4
00404757  85c0                 TEST EAX,EAX
00404759  75e2                 JNZ 0x0040473d
0040475b  33c0                 XOR EAX,EAX
0040475d  5f                   POP EDI
0040475e  5e                   POP ESI
0040475f  c3                   RET

; ==== FUNCTION FUN_00404760 entry=00404760 sig=undefined __cdecl FUN_00404760(SIZE_T param_1)
00404760  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404764  8b0dc0924000         MOV ECX,dword ptr [0x004092c0]
0040476a  50                   PUSH EAX
0040476b  6a00                 PUSH 0x0
0040476d  51                   PUSH ECX
0040476e  ff1524a24000         CALL dword ptr [0x0040a224]
00404774  c3                   RET
compiler_data_00404775:
00404775  db[11] 

; ==== FUNCTION ___crtMessageBoxA entry=00404780 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
00404780  53                   PUSH EBX
00404781  56                   PUSH ESI
00404782  57                   PUSH EDI
00404783  33f6                 XOR ESI,ESI
00404785  3935c47c4000         CMP dword ptr [0x00407cc4],ESI
0040478b  7542                 JNZ 0x004047cf
0040478d  68007d4000           PUSH 0x407d00
00404792  ff1508a24000         CALL dword ptr [0x0040a208]
00404798  8bd8                 MOV EBX,EAX
0040479a  85db                 TEST EBX,EBX
0040479c  746e                 JZ 0x0040480c
0040479e  68f47c4000           PUSH 0x407cf4
004047a3  8b3d5ca24000         MOV EDI,dword ptr [0x0040a25c]
004047a9  53                   PUSH EBX
004047aa  ffd7                 CALL EDI
004047ac  a3c47c4000           MOV [0x00407cc4],EAX
004047b1  85c0                 TEST EAX,EAX
004047b3  7457                 JZ 0x0040480c
004047b5  68e47c4000           PUSH 0x407ce4
004047ba  53                   PUSH EBX
004047bb  ffd7                 CALL EDI
004047bd  68d07c4000           PUSH 0x407cd0
004047c2  a3c87c4000           MOV [0x00407cc8],EAX
004047c7  53                   PUSH EBX
004047c8  ffd7                 CALL EDI
004047ca  a3cc7c4000           MOV [0x00407ccc],EAX
004047cf  a1c87c4000           MOV EAX,[0x00407cc8]
004047d4  85c0                 TEST EAX,EAX
004047d6  7404                 JZ 0x004047dc
004047d8  ffd0                 CALL EAX
004047da  8bf0                 MOV ESI,EAX
004047dc  85f6                 TEST ESI,ESI
004047de  7412                 JZ 0x004047f2
004047e0  833dcc7c400000       CMP dword ptr [0x00407ccc],0x0
004047e7  7409                 JZ 0x004047f2
004047e9  56                   PUSH ESI
004047ea  ff15cc7c4000         CALL dword ptr [0x00407ccc]
004047f0  8bf0                 MOV ESI,EAX
004047f2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004047f6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004047fa  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004047fe  50                   PUSH EAX
004047ff  51                   PUSH ECX
00404800  52                   PUSH EDX
00404801  56                   PUSH ESI
00404802  ff15c47c4000         CALL dword ptr [0x00407cc4]
00404808  5f                   POP EDI
00404809  5e                   POP ESI
0040480a  5b                   POP EBX
0040480b  c3                   RET
0040480c  33c0                 XOR EAX,EAX
0040480e  5f                   POP EDI
0040480f  5e                   POP ESI
00404810  5b                   POP EBX
00404811  c3                   RET
compiler_data_00404812:
00404812  db[14] 

; ==== FUNCTION FUN_00404820 entry=00404820 sig=undefined4 __cdecl FUN_00404820(undefined4 param_1)
00404820  8b0dac824000         MOV ECX,dword ptr [0x004082ac]
00404826  85c9                 TEST ECX,ECX
00404828  7414                 JZ 0x0040483e
0040482a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040482e  50                   PUSH EAX
0040482f  ffd1                 CALL ECX
00404831  83c404               ADD ESP,0x4
00404834  85c0                 TEST EAX,EAX
00404836  7406                 JZ 0x0040483e
00404838  b801000000           MOV EAX,0x1
0040483d  c3                   RET
0040483e  33c0                 XOR EAX,EAX
00404840  c3                   RET
compiler_data_00404841:
00404841  db[15] 

; ==== FUNCTION _fflush entry=00404850 sig=int __cdecl _fflush(FILE * _File)
00404850  56                   PUSH ESI
00404851  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404855  85f6                 TEST ESI,ESI
00404857  750c                 JNZ 0x00404865
00404859  6a00                 PUSH 0x0
0040485b  e8c0000000           CALL 0x00404920
00404860  83c404               ADD ESP,0x4
00404863  5e                   POP ESI
00404864  c3                   RET
00404865  56                   PUSH ESI
00404866  e835000000           CALL 0x004048a0
0040486b  83c404               ADD ESP,0x4
0040486e  85c0                 TEST EAX,EAX
00404870  7407                 JZ 0x00404879
00404872  b8ffffffff           MOV EAX,0xffffffff
00404877  5e                   POP ESI
00404878  c3                   RET
00404879  f6460d40             TEST byte ptr [ESI + 0xd],0x40
0040487d  7419                 JZ 0x00404898
0040487f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00404882  50                   PUSH EAX
00404883  e838020000           CALL 0x00404ac0
00404888  83c404               ADD ESP,0x4
0040488b  83f801               CMP EAX,0x1
0040488e  b800000000           MOV EAX,0x0
00404893  5e                   POP ESI
00404894  83d0ff               ADC EAX,-0x1
00404897  c3                   RET
00404898  33c0                 XOR EAX,EAX
0040489a  5e                   POP ESI
0040489b  c3                   RET
compiler_data_0040489c:
0040489c  db[4] 

; ==== FUNCTION __flush entry=004048a0 sig=int __cdecl __flush(FILE * _File)
004048a0  53                   PUSH EBX
004048a1  56                   PUSH ESI
004048a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004048a6  57                   PUSH EDI
004048a7  33ff                 XOR EDI,EDI
004048a9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004048ac  8bc8                 MOV ECX,EAX
004048ae  80e103               AND CL,0x3
004048b1  80f902               CMP CL,0x2
004048b4  753c                 JNZ 0x004048f2
004048b6  a908010000           TEST EAX,0x108
004048bb  7435                 JZ 0x004048f2
004048bd  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004048c0  8b1e                 MOV EBX,dword ptr [ESI]
004048c2  2bd8                 SUB EBX,EAX
004048c4  85db                 TEST EBX,EBX
004048c6  7e2a                 JLE 0x004048f2
004048c8  53                   PUSH EBX
004048c9  50                   PUSH EAX
004048ca  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004048cd  50                   PUSH EAX
004048ce  e85d020000           CALL 0x00404b30
004048d3  83c40c               ADD ESP,0xc
004048d6  3bc3                 CMP EAX,EBX
004048d8  750f                 JNZ 0x004048e9
004048da  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004048dd  a880                 TEST AL,0x80
004048df  7411                 JZ 0x004048f2
004048e1  83e0fd               AND EAX,0xfffffffd
004048e4  89460c               MOV dword ptr [ESI + 0xc],EAX
004048e7  eb09                 JMP 0x004048f2
004048e9  834e0c20             OR dword ptr [ESI + 0xc],0x20
004048ed  bfffffffff           MOV EDI,0xffffffff
004048f2  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004048f5  8906                 MOV dword ptr [ESI],EAX
004048f7  8bc7                 MOV EAX,EDI
004048f9  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00404900  5f                   POP EDI
00404901  5e                   POP ESI
00404902  5b                   POP EBX
00404903  c3                   RET
compiler_data_00404904:
00404904  db[12] 

; ==== FUNCTION FUN_00404910 entry=00404910 sig=undefined __stdcall FUN_00404910(void)
00404910  6a01                 PUSH 0x1
00404912  e809000000           CALL 0x00404920
00404917  83c404               ADD ESP,0x4
0040491a  c3                   RET

; ==== FUNCTION __break entry=0040491b sig=noreturn undefined __stdcall __break(void)
0040491b  cc                   INT3

; ==== FUNCTION __break entry=0040491c sig=noreturn undefined __stdcall __break(void)
0040491c  cc                   INT3

; ==== FUNCTION __break entry=0040491d sig=noreturn undefined __stdcall __break(void)
0040491d  cc                   INT3

; ==== FUNCTION __break entry=0040491e sig=noreturn undefined __stdcall __break(void)
0040491e  cc                   INT3

; ==== FUNCTION __break entry=0040491f sig=noreturn undefined __stdcall __break(void)
0040491f  cc                   INT3

; ==== FUNCTION FUN_00404920 entry=00404920 sig=int __cdecl FUN_00404920(int param_1)
00404920  53                   PUSH EBX
00404921  56                   PUSH ESI
00404922  57                   PUSH EDI
00404923  33db                 XOR EBX,EBX
00404925  55                   PUSH EBP
00404926  33f6                 XOR ESI,ESI
00404928  33ed                 XOR EBP,EBP
0040492a  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040492e  a1b4824000           MOV EAX,[0x004082b4]
00404933  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00404936  85c9                 TEST ECX,ECX
00404938  7438                 JZ 0x00404972
0040493a  8b410c               MOV EAX,dword ptr [ECX + 0xc]
0040493d  a883                 TEST AL,0x83
0040493f  7431                 JZ 0x00404972
00404941  83ff01               CMP EDI,0x1
00404944  7511                 JNZ 0x00404957
00404946  51                   PUSH ECX
00404947  e804ffffff           CALL 0x00404850
0040494c  83c404               ADD ESP,0x4
0040494f  83f8ff               CMP EAX,-0x1
00404952  741e                 JZ 0x00404972
00404954  43                   INC EBX
00404955  eb1b                 JMP 0x00404972
00404957  85ff                 TEST EDI,EDI
00404959  7517                 JNZ 0x00404972
0040495b  a802                 TEST AL,0x2
0040495d  7413                 JZ 0x00404972
0040495f  51                   PUSH ECX
00404960  e8ebfeffff           CALL 0x00404850
00404965  83c404               ADD ESP,0x4
00404968  83f8ff               CMP EAX,-0x1
0040496b  7505                 JNZ 0x00404972
0040496d  bdffffffff           MOV EBP,0xffffffff
00404972  83c604               ADD ESI,0x4
00404975  81fe00080000         CMP ESI,0x800
0040497b  7cb1                 JL 0x0040492e
0040497d  8bc3                 MOV EAX,EBX
0040497f  83ff01               CMP EDI,0x1
00404982  7402                 JZ 0x00404986
00404984  8bc5                 MOV EAX,EBP
00404986  5d                   POP EBP
00404987  5f                   POP EDI
00404988  5e                   POP ESI
00404989  5b                   POP EBX
0040498a  c3                   RET
compiler_data_0040498b:
0040498b  db[5] 

; ==== FUNCTION FUN_00404990 entry=00404990 sig=undefined __stdcall FUN_00404990(void)
00404990  833db082400000       CMP dword ptr [0x004082b0],0x0
00404997  56                   PUSH ESI
00404998  750c                 JNZ 0x004049a6
0040499a  c705b082400000020000 MOV dword ptr [0x004082b0],0x200
004049a4  eb13                 JMP 0x004049b9
004049a6  833db082400014       CMP dword ptr [0x004082b0],0x14
004049ad  7d0a                 JGE 0x004049b9
004049af  c705b082400014000000 MOV dword ptr [0x004082b0],0x14
004049b9  6a04                 PUSH 0x4
004049bb  a1b0824000           MOV EAX,[0x004082b0]
004049c0  50                   PUSH EAX
004049c1  e89a030000           CALL 0x00404d60
004049c6  83c408               ADD ESP,0x8
004049c9  a3b4824000           MOV [0x004082b4],EAX
004049ce  85c0                 TEST EAX,EAX
004049d0  7529                 JNZ 0x004049fb
004049d2  c705b082400014000000 MOV dword ptr [0x004082b0],0x14
004049dc  6a04                 PUSH 0x4
004049de  6a14                 PUSH 0x14
004049e0  e87b030000           CALL 0x00404d60
004049e5  83c408               ADD ESP,0x8
004049e8  a3b4824000           MOV [0x004082b4],EAX
004049ed  85c0                 TEST EAX,EAX
004049ef  750a                 JNZ 0x004049fb
004049f1  6a1a                 PUSH 0x1a
004049f3  e8e8ebffff           CALL 0x004035e0
004049f8  83c404               ADD ESP,0x4
004049fb  b9507d4000           MOV ECX,0x407d50
00404a00  33c0                 XOR EAX,EAX
00404a02  8b15b4824000         MOV EDX,dword ptr [0x004082b4]
00404a08  83c004               ADD EAX,0x4
00404a0b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
00404a0f  83c120               ADD ECX,0x20
00404a12  83f850               CMP EAX,0x50
00404a15  7ceb                 JL 0x00404a02
00404a17  33f6                 XOR ESI,ESI
00404a19  ba607d4000           MOV EDX,0x407d60
00404a1e  8bc6                 MOV EAX,ESI
00404a20  8bce                 MOV ECX,ESI
00404a22  83e0e7               AND EAX,0xffffffe7
00404a25  83e11f               AND ECX,0x1f
00404a28  c1f803               SAR EAX,0x3
00404a2b  8b80d0924000         MOV EAX,dword ptr [EAX + 0x4092d0]
00404a31  8b04c8               MOV EAX,dword ptr [EAX + ECX*0x8]
00404a34  83f8ff               CMP EAX,-0x1
00404a37  7404                 JZ 0x00404a3d
00404a39  85c0                 TEST EAX,EAX
00404a3b  7506                 JNZ 0x00404a43
00404a3d  c702ffffffff         MOV dword ptr [EDX],0xffffffff
00404a43  83c220               ADD EDX,0x20
00404a46  46                   INC ESI
00404a47  81fac07d4000         CMP EDX,0x407dc0
00404a4d  72cf                 JC 0x00404a1e
00404a4f  5e                   POP ESI
00404a50  c3                   RET

; ==== FUNCTION __break entry=00404a51 sig=noreturn undefined __stdcall __break(void)
00404a51  cc                   INT3

; ==== FUNCTION __break entry=00404a52 sig=noreturn undefined __stdcall __break(void)
00404a52  cc                   INT3

; ==== FUNCTION __break entry=00404a53 sig=noreturn undefined __stdcall __break(void)
00404a53  cc                   INT3

; ==== FUNCTION __break entry=00404a54 sig=noreturn undefined __stdcall __break(void)
00404a54  cc                   INT3

; ==== FUNCTION __break entry=00404a55 sig=noreturn undefined __stdcall __break(void)
00404a55  cc                   INT3

; ==== FUNCTION __break entry=00404a56 sig=noreturn undefined __stdcall __break(void)
00404a56  cc                   INT3

; ==== FUNCTION __break entry=00404a57 sig=noreturn undefined __stdcall __break(void)
00404a57  cc                   INT3

; ==== FUNCTION __break entry=00404a58 sig=noreturn undefined __stdcall __break(void)
00404a58  cc                   INT3

; ==== FUNCTION __break entry=00404a59 sig=noreturn undefined __stdcall __break(void)
00404a59  cc                   INT3

; ==== FUNCTION __break entry=00404a5a sig=noreturn undefined __stdcall __break(void)
00404a5a  cc                   INT3

; ==== FUNCTION __break entry=00404a5b sig=noreturn undefined __stdcall __break(void)
00404a5b  cc                   INT3

; ==== FUNCTION __break entry=00404a5c sig=noreturn undefined __stdcall __break(void)
00404a5c  cc                   INT3

; ==== FUNCTION __break entry=00404a5d sig=noreturn undefined __stdcall __break(void)
00404a5d  cc                   INT3

; ==== FUNCTION __break entry=00404a5e sig=noreturn undefined __stdcall __break(void)
00404a5e  cc                   INT3

; ==== FUNCTION __break entry=00404a5f sig=noreturn undefined __stdcall __break(void)
00404a5f  cc                   INT3

; ==== FUNCTION FUN_00404a60 entry=00404a60 sig=undefined __stdcall FUN_00404a60(void)
00404a60  e8abfeffff           CALL 0x00404910
00404a65  803d6c74400000       CMP byte ptr [0x0040746c],0x0
00404a6c  7405                 JZ 0x00404a73
00404a6e  e94d030000           JMP 0x00404dc0
00404a73  c3                   RET

; ==== FUNCTION __break entry=00404a74 sig=noreturn undefined __stdcall __break(void)
00404a74  cc                   INT3

; ==== FUNCTION __break entry=00404a75 sig=noreturn undefined __stdcall __break(void)
00404a75  cc                   INT3

; ==== FUNCTION __break entry=00404a76 sig=noreturn undefined __stdcall __break(void)
00404a76  cc                   INT3

; ==== FUNCTION __break entry=00404a77 sig=noreturn undefined __stdcall __break(void)
00404a77  cc                   INT3

; ==== FUNCTION __break entry=00404a78 sig=noreturn undefined __stdcall __break(void)
00404a78  cc                   INT3

; ==== FUNCTION __break entry=00404a79 sig=noreturn undefined __stdcall __break(void)
00404a79  cc                   INT3

; ==== FUNCTION __break entry=00404a7a sig=noreturn undefined __stdcall __break(void)
00404a7a  cc                   INT3

; ==== FUNCTION __break entry=00404a7b sig=noreturn undefined __stdcall __break(void)
00404a7b  cc                   INT3

; ==== FUNCTION __break entry=00404a7c sig=noreturn undefined __stdcall __break(void)
00404a7c  cc                   INT3

; ==== FUNCTION __break entry=00404a7d sig=noreturn undefined __stdcall __break(void)
00404a7d  cc                   INT3

; ==== FUNCTION __break entry=00404a7e sig=noreturn undefined __stdcall __break(void)
00404a7e  cc                   INT3

; ==== FUNCTION __break entry=00404a7f sig=noreturn undefined __stdcall __break(void)
00404a7f  cc                   INT3

; ==== FUNCTION FUN_00404a80 entry=00404a80 sig=char * __cdecl FUN_00404a80(char * param_1, char * param_2, int param_3)
00404a80  55                   PUSH EBP
00404a81  8bec                 MOV EBP,ESP
00404a83  57                   PUSH EDI
00404a84  56                   PUSH ESI
00404a85  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00404a88  8bd7                 MOV EDX,EDI
00404a8a  33c0                 XOR EAX,EAX
00404a8c  83c9ff               OR ECX,0xffffffff
00404a8f  f2ae                 SCASB.REPNE ES:EDI
00404a91  4f                   DEC EDI
00404a92  8bf7                 MOV ESI,EDI
00404a94  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00404a97  57                   PUSH EDI
00404a98  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00404a9b  f2ae                 SCASB.REPNE ES:EDI
00404a9d  7501                 JNZ 0x00404aa0
00404a9f  41                   INC ECX
00404aa0  2b4d10               SUB ECX,dword ptr [EBP + 0x10]
00404aa3  f7d9                 NEG ECX
00404aa5  8bfe                 MOV EDI,ESI
00404aa7  5e                   POP ESI
00404aa8  f3a4                 MOVSB.REP ES:EDI,ESI
00404aaa  aa                   STOSB ES:EDI
00404aab  8bc2                 MOV EAX,EDX
00404aad  5e                   POP ESI
00404aae  5f                   POP EDI
00404aaf  c9                   LEAVE
00404ab0  c3                   RET
compiler_data_00404ab1:
00404ab1  db[15] 

; ==== FUNCTION FUN_00404ac0 entry=00404ac0 sig=undefined4 __cdecl FUN_00404ac0(uint param_1)
00404ac0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00404ac4  3b15c4924000         CMP EDX,dword ptr [0x004092c4]
00404aca  7353                 JNC 0x00404b1f
00404acc  8bc2                 MOV EAX,EDX
00404ace  8bca                 MOV ECX,EDX
00404ad0  83e0e7               AND EAX,0xffffffe7
00404ad3  83e11f               AND ECX,0x1f
00404ad6  c1f803               SAR EAX,0x3
00404ad9  8b80d0924000         MOV EAX,dword ptr [EAX + 0x4092d0]
00404adf  8a44c804             MOV AL,byte ptr [EAX + ECX*0x8 + 0x4]
00404ae3  2401                 AND AL,0x1
00404ae5  7438                 JZ 0x00404b1f
00404ae7  52                   PUSH EDX
00404ae8  e823040000           CALL 0x00404f10
00404aed  83c404               ADD ESP,0x4
00404af0  50                   PUSH EAX
00404af1  ff1578a24000         CALL dword ptr [0x0040a278]
00404af7  85c0                 TEST EAX,EAX
00404af9  b800000000           MOV EAX,0x0
00404afe  7506                 JNZ 0x00404b06
00404b00  ff1520a24000         CALL dword ptr [0x0040a220]
00404b06  85c0                 TEST EAX,EAX
00404b08  7424                 JZ 0x00404b2e
00404b0a  c7052c74400009000000 MOV dword ptr [0x0040742c],0x9
00404b14  a330744000           MOV [0x00407430],EAX
00404b19  b8ffffffff           MOV EAX,0xffffffff
00404b1e  c3                   RET
00404b1f  c7052c74400009000000 MOV dword ptr [0x0040742c],0x9
00404b29  b8ffffffff           MOV EAX,0xffffffff
00404b2e  c3                   RET
compiler_data_00404b2f:
00404b2f  db[1] 

; ==== FUNCTION FUN_00404b30 entry=00404b30 sig=int __cdecl FUN_00404b30(uint param_1, char * param_2, uint param_3)
00404b30  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00404b34  81ec18040000         SUB ESP,0x418
00404b3a  3915c4924000         CMP dword ptr [0x004092c4],EDX
00404b40  53                   PUSH EBX
00404b41  56                   PUSH ESI
00404b42  57                   PUSH EDI
00404b43  55                   PUSH EBP
00404b44  0f86ed010000         JBE 0x00404d37
00404b4a  8bc2                 MOV EAX,EDX
00404b4c  83e0e7               AND EAX,0xffffffe7
00404b4f  c1f803               SAR EAX,0x3
00404b52  05d0924000           ADD EAX,0x4092d0
00404b57  89442418             MOV dword ptr [ESP + 0x18],EAX
00404b5b  8bc2                 MOV EAX,EDX
00404b5d  83e01f               AND EAX,0x1f
00404b60  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00404b64  c1e003               SHL EAX,0x3
00404b67  8b19                 MOV EBX,dword ptr [ECX]
00404b69  8be8                 MOV EBP,EAX
00404b6b  8944241c             MOV dword ptr [ESP + 0x1c],EAX
00404b6f  8a442b04             MOV AL,byte ptr [EBX + EBP*0x1 + 0x4]
00404b73  a801                 TEST AL,0x1
00404b75  0f84bc010000         JZ 0x00404d37
00404b7b  33f6                 XOR ESI,ESI
00404b7d  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
00404b84  89742420             MOV dword ptr [ESP + 0x20],ESI
00404b88  3bee                 CMP EBP,ESI
00404b8a  750d                 JNZ 0x00404b99
00404b8c  33c0                 XOR EAX,EAX
00404b8e  5d                   POP EBP
00404b8f  5f                   POP EDI
00404b90  5e                   POP ESI
00404b91  5b                   POP EBX
00404b92  81c418040000         ADD ESP,0x418
00404b98  c3                   RET
00404b99  a820                 TEST AL,0x20
00404b9b  740d                 JZ 0x00404baa
00404b9d  6a02                 PUSH 0x2
00404b9f  6a00                 PUSH 0x0
00404ba1  52                   PUSH EDX
00404ba2  e829040000           CALL 0x00404fd0
00404ba7  83c40c               ADD ESP,0xc
00404baa  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404bae  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404bb2  0308                 ADD ECX,dword ptr [EAX]
00404bb4  f6410480             TEST byte ptr [ECX + 0x4],0x80
00404bb8  0f8488000000         JZ 0x00404c46
00404bbe  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00404bc6  8bbc2430040000       MOV EDI,dword ptr [ESP + 0x430]
00404bcd  8bc7                 MOV EAX,EDI
00404bcf  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
00404bd6  3bc5                 CMP EAX,EBP
00404bd8  0f83a1000000         JNC 0x00404c7f
00404bde  8d5c2424             LEA EBX,[ESP + 0x24]
00404be2  8bc7                 MOV EAX,EDI
00404be4  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
00404beb  3bc5                 CMP EAX,EBP
00404bed  731e                 JNC 0x00404c0d
00404bef  8a07                 MOV AL,byte ptr [EDI]
00404bf1  47                   INC EDI
00404bf2  3c0a                 CMP AL,0xa
00404bf4  7505                 JNZ 0x00404bfb
00404bf6  c6030d               MOV byte ptr [EBX],0xd
00404bf9  46                   INC ESI
00404bfa  43                   INC EBX
00404bfb  8803                 MOV byte ptr [EBX],AL
00404bfd  43                   INC EBX
00404bfe  8bc3                 MOV EAX,EBX
00404c00  8d4c2424             LEA ECX,[ESP + 0x24]
00404c04  2bc1                 SUB EAX,ECX
00404c06  3d00040000           CMP EAX,0x400
00404c0b  7cd5                 JL 0x00404be2
00404c0d  8d442424             LEA EAX,[ESP + 0x24]
00404c11  6a00                 PUSH 0x0
00404c13  2bd8                 SUB EBX,EAX
00404c15  8d4c2428             LEA ECX,[ESP + 0x28]
00404c19  8d442418             LEA EAX,[ESP + 0x18]
00404c1d  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00404c21  50                   PUSH EAX
00404c22  53                   PUSH EBX
00404c23  51                   PUSH ECX
00404c24  8b02                 MOV EAX,dword ptr [EDX]
00404c26  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00404c2a  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
00404c2d  52                   PUSH EDX
00404c2e  ff1528a24000         CALL dword ptr [0x0040a228]
00404c34  85c0                 TEST EAX,EAX
00404c36  743d                 JZ 0x00404c75
00404c38  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404c3c  01442420             ADD dword ptr [ESP + 0x20],EAX
00404c40  3bc3                 CMP EAX,EBX
00404c42  7d89                 JGE 0x00404bcd
00404c44  eb39                 JMP 0x00404c7f
00404c46  8d442414             LEA EAX,[ESP + 0x14]
00404c4a  6a00                 PUSH 0x0
00404c4c  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
00404c53  50                   PUSH EAX
00404c54  55                   PUSH EBP
00404c55  8b09                 MOV ECX,dword ptr [ECX]
00404c57  52                   PUSH EDX
00404c58  51                   PUSH ECX
00404c59  ff1528a24000         CALL dword ptr [0x0040a228]
00404c5f  85c0                 TEST EAX,EAX
00404c61  7412                 JZ 0x00404c75
00404c63  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00404c6b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404c6f  89442420             MOV dword ptr [ESP + 0x20],EAX
00404c73  eb0a                 JMP 0x00404c7f
00404c75  ff1520a24000         CALL dword ptr [0x0040a220]
00404c7b  89442410             MOV dword ptr [ESP + 0x10],EAX
00404c7f  837c242000           CMP dword ptr [ESP + 0x20],0x0
00404c84  0f859c000000         JNZ 0x00404d26
00404c8a  837c241000           CMP dword ptr [ESP + 0x10],0x0
00404c8f  7447                 JZ 0x00404cd8
00404c91  837c241005           CMP dword ptr [ESP + 0x10],0x5
00404c96  7523                 JNZ 0x00404cbb
00404c98  c7052c74400009000000 MOV dword ptr [0x0040742c],0x9
00404ca2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404ca6  5d                   POP EBP
00404ca7  5f                   POP EDI
00404ca8  a330744000           MOV [0x00407430],EAX
00404cad  b8ffffffff           MOV EAX,0xffffffff
00404cb2  5e                   POP ESI
00404cb3  5b                   POP EBX
00404cb4  81c418040000         ADD ESP,0x418
00404cba  c3                   RET
00404cbb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404cbf  50                   PUSH EAX
00404cc0  e89b020000           CALL 0x00404f60
00404cc5  83c404               ADD ESP,0x4
00404cc8  b8ffffffff           MOV EAX,0xffffffff
00404ccd  5d                   POP EBP
00404cce  5f                   POP EDI
00404ccf  5e                   POP ESI
00404cd0  5b                   POP EBX
00404cd1  81c418040000         ADD ESP,0x418
00404cd7  c3                   RET
00404cd8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404cdc  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404ce0  8b10                 MOV EDX,dword ptr [EAX]
00404ce2  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
00404ce7  7419                 JZ 0x00404d02
00404ce9  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
00404cf0  80381a               CMP byte ptr [EAX],0x1a
00404cf3  750d                 JNZ 0x00404d02
00404cf5  33c0                 XOR EAX,EAX
00404cf7  5d                   POP EBP
00404cf8  5f                   POP EDI
00404cf9  5e                   POP ESI
00404cfa  5b                   POP EBX
00404cfb  81c418040000         ADD ESP,0x418
00404d01  c3                   RET
00404d02  b8ffffffff           MOV EAX,0xffffffff
00404d07  5d                   POP EBP
00404d08  c7052c7440001c000000 MOV dword ptr [0x0040742c],0x1c
00404d12  c7053074400000000000 MOV dword ptr [0x00407430],0x0
00404d1c  5f                   POP EDI
00404d1d  5e                   POP ESI
00404d1e  5b                   POP EBX
00404d1f  81c418040000         ADD ESP,0x418
00404d25  c3                   RET
00404d26  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00404d2a  5d                   POP EBP
00404d2b  2bc6                 SUB EAX,ESI
00404d2d  5f                   POP EDI
00404d2e  5e                   POP ESI
00404d2f  5b                   POP EBX
00404d30  81c418040000         ADD ESP,0x418
00404d36  c3                   RET
00404d37  b8ffffffff           MOV EAX,0xffffffff
00404d3c  5d                   POP EBP
00404d3d  c7052c74400009000000 MOV dword ptr [0x0040742c],0x9
00404d47  c7053074400000000000 MOV dword ptr [0x00407430],0x0
00404d51  5f                   POP EDI
00404d52  5e                   POP ESI
00404d53  5b                   POP EBX
00404d54  81c418040000         ADD ESP,0x418
00404d5a  c3                   RET
compiler_data_00404d5b:
00404d5b  db[5] 

; ==== FUNCTION FUN_00404d60 entry=00404d60 sig=LPVOID __cdecl FUN_00404d60(int param_1, int param_2)
00404d60  56                   PUSH ESI
00404d61  57                   PUSH EDI
00404d62  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00404d66  0faf7c2410           IMUL EDI,dword ptr [ESP + 0x10]
00404d6b  85ff                 TEST EDI,EDI
00404d6d  7505                 JNZ 0x00404d74
00404d6f  bf01000000           MOV EDI,0x1
00404d74  8b3524a24000         MOV ESI,dword ptr [0x0040a224]
00404d7a  a1c0924000           MOV EAX,[0x004092c0]
00404d7f  83ffe0               CMP EDI,-0x20
00404d82  7604                 JBE 0x00404d88
00404d84  33c0                 XOR EAX,EAX
00404d86  eb06                 JMP 0x00404d8e
00404d88  57                   PUSH EDI
00404d89  6a08                 PUSH 0x8
00404d8b  50                   PUSH EAX
00404d8c  ffd6                 CALL ESI
00404d8e  85c0                 TEST EAX,EAX
00404d90  751d                 JNZ 0x00404daf
00404d92  833d0c7d400000       CMP dword ptr [0x00407d0c],0x0
00404d99  7414                 JZ 0x00404daf
00404d9b  57                   PUSH EDI
00404d9c  e87ffaffff           CALL 0x00404820
00404da1  83c404               ADD ESP,0x4
00404da4  85c0                 TEST EAX,EAX
00404da6  a1c0924000           MOV EAX,[0x004092c0]
00404dab  75d2                 JNZ 0x00404d7f
00404dad  33c0                 XOR EAX,EAX
00404daf  5f                   POP EDI
00404db0  5e                   POP ESI
00404db1  c3                   RET

; ==== FUNCTION __break entry=00404db2 sig=noreturn undefined __stdcall __break(void)
00404db2  cc                   INT3

; ==== FUNCTION __break entry=00404db3 sig=noreturn undefined __stdcall __break(void)
00404db3  cc                   INT3

; ==== FUNCTION __break entry=00404db4 sig=noreturn undefined __stdcall __break(void)
00404db4  cc                   INT3

; ==== FUNCTION __break entry=00404db5 sig=noreturn undefined __stdcall __break(void)
00404db5  cc                   INT3

; ==== FUNCTION __break entry=00404db6 sig=noreturn undefined __stdcall __break(void)
00404db6  cc                   INT3

; ==== FUNCTION __break entry=00404db7 sig=noreturn undefined __stdcall __break(void)
00404db7  cc                   INT3

; ==== FUNCTION __break entry=00404db8 sig=noreturn undefined __stdcall __break(void)
00404db8  cc                   INT3

; ==== FUNCTION __break entry=00404db9 sig=noreturn undefined __stdcall __break(void)
00404db9  cc                   INT3

; ==== FUNCTION __break entry=00404dba sig=noreturn undefined __stdcall __break(void)
00404dba  cc                   INT3

; ==== FUNCTION __break entry=00404dbb sig=noreturn undefined __stdcall __break(void)
00404dbb  cc                   INT3

; ==== FUNCTION __break entry=00404dbc sig=noreturn undefined __stdcall __break(void)
00404dbc  cc                   INT3

; ==== FUNCTION __break entry=00404dbd sig=noreturn undefined __stdcall __break(void)
00404dbd  cc                   INT3

; ==== FUNCTION __break entry=00404dbe sig=noreturn undefined __stdcall __break(void)
00404dbe  cc                   INT3

; ==== FUNCTION __break entry=00404dbf sig=noreturn undefined __stdcall __break(void)
00404dbf  cc                   INT3

; ==== FUNCTION FUN_00404dc0 entry=00404dc0 sig=int __stdcall FUN_00404dc0(void)
00404dc0  53                   PUSH EBX
00404dc1  56                   PUSH ESI
00404dc2  57                   PUSH EDI
00404dc3  33f6                 XOR ESI,ESI
00404dc5  55                   PUSH EBP
00404dc6  bf03000000           MOV EDI,0x3
00404dcb  393db0824000         CMP dword ptr [0x004082b0],EDI
00404dd1  7e59                 JLE 0x00404e2c
00404dd3  bb0c000000           MOV EBX,0xc
00404dd8  bd83000000           MOV EBP,0x83
00404ddd  a1b4824000           MOV EAX,[0x004082b4]
00404de2  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
00404de5  85c0                 TEST EAX,EAX
00404de7  7437                 JZ 0x00404e20
00404de9  85680c               TEST dword ptr [EAX + 0xc],EBP
00404dec  740f                 JZ 0x00404dfd
00404dee  50                   PUSH EAX
00404def  e89c020000           CALL 0x00405090
00404df4  83c404               ADD ESP,0x4
00404df7  83f8ff               CMP EAX,-0x1
00404dfa  7401                 JZ 0x00404dfd
00404dfc  46                   INC ESI
00404dfd  83fb50               CMP EBX,0x50
00404e00  7c1e                 JL 0x00404e20
00404e02  a1b4824000           MOV EAX,[0x004082b4]
00404e07  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
00404e0a  51                   PUSH ECX
00404e0b  e8d0f8ffff           CALL 0x004046e0
00404e10  83c404               ADD ESP,0x4
00404e13  8b0db4824000         MOV ECX,dword ptr [0x004082b4]
00404e19  c7041900000000       MOV dword ptr [ECX + EBX*0x1],0x0
00404e20  83c304               ADD EBX,0x4
00404e23  47                   INC EDI
00404e24  393db0824000         CMP dword ptr [0x004082b0],EDI
00404e2a  7fb1                 JG 0x00404ddd
00404e2c  8bc6                 MOV EAX,ESI
00404e2e  5d                   POP EBP
00404e2f  5f                   POP EDI
00404e30  5e                   POP ESI
00404e31  5b                   POP EBX
00404e32  c3                   RET
compiler_data_00404e33:
00404e33  db[13] 

; ==== FUNCTION __freebuf entry=00404e40 sig=void __cdecl __freebuf(FILE * _File)
00404e40  56                   PUSH ESI
00404e41  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404e45  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00404e48  a883                 TEST AL,0x83
00404e4a  742b                 JZ 0x00404e77
00404e4c  a808                 TEST AL,0x8
00404e4e  7427                 JZ 0x00404e77
00404e50  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00404e53  50                   PUSH EAX
00404e54  e887f8ffff           CALL 0x004046e0
00404e59  83c404               ADD ESP,0x4
00404e5c  c70600000000         MOV dword ptr [ESI],0x0
00404e62  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
00404e69  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
00404e70  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00404e77  5e                   POP ESI
00404e78  c3                   RET
compiler_data_00404e79:
00404e79  db[7] 

; ==== FUNCTION FUN_00404e80 entry=00404e80 sig=undefined4 __cdecl FUN_00404e80(uint param_1)
00404e80  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404e84  56                   PUSH ESI
00404e85  57                   PUSH EDI
00404e86  390dc4924000         CMP dword ptr [0x004092c4],ECX
00404e8c  7666                 JBE 0x00404ef4
00404e8e  8bc1                 MOV EAX,ECX
00404e90  83e0e7               AND EAX,0xffffffe7
00404e93  c1f803               SAR EAX,0x3
00404e96  8db8d0924000         LEA EDI,[EAX + 0x4092d0]
00404e9c  8bc1                 MOV EAX,ECX
00404e9e  83e01f               AND EAX,0x1f
00404ea1  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
00404ea8  8b07                 MOV EAX,dword ptr [EDI]
00404eaa  03c6                 ADD EAX,ESI
00404eac  f6400401             TEST byte ptr [EAX + 0x4],0x1
00404eb0  7442                 JZ 0x00404ef4
00404eb2  8338ff               CMP dword ptr [EAX],-0x1
00404eb5  743d                 JZ 0x00404ef4
00404eb7  833d2874400001       CMP dword ptr [0x00407428],0x1
00404ebe  7526                 JNZ 0x00404ee6
00404ec0  85c9                 TEST ECX,ECX
00404ec2  740c                 JZ 0x00404ed0
00404ec4  83f901               CMP ECX,0x1
00404ec7  740d                 JZ 0x00404ed6
00404ec9  83f902               CMP ECX,0x2
00404ecc  740e                 JZ 0x00404edc
00404ece  eb16                 JMP 0x00404ee6
00404ed0  6a00                 PUSH 0x0
00404ed2  6af6                 PUSH -0xa
00404ed4  eb0a                 JMP 0x00404ee0
00404ed6  6a00                 PUSH 0x0
00404ed8  6af5                 PUSH -0xb
00404eda  eb04                 JMP 0x00404ee0
00404edc  6a00                 PUSH 0x0
00404ede  6af4                 PUSH -0xc
00404ee0  ff1574a24000         CALL dword ptr [0x0040a274]
00404ee6  8b07                 MOV EAX,dword ptr [EDI]
00404ee8  5f                   POP EDI
00404ee9  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
00404ef0  33c0                 XOR EAX,EAX
00404ef2  5e                   POP ESI
00404ef3  c3                   RET
00404ef4  b8ffffffff           MOV EAX,0xffffffff
00404ef9  5f                   POP EDI
00404efa  c7052c74400009000000 MOV dword ptr [0x0040742c],0x9
00404f04  c7053074400000000000 MOV dword ptr [0x00407430],0x0
00404f0e  5e                   POP ESI
00404f0f  c3                   RET

; ==== FUNCTION FUN_00404f10 entry=00404f10 sig=undefined4 __cdecl FUN_00404f10(uint param_1)
00404f10  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404f14  390dc4924000         CMP dword ptr [0x004092c4],ECX
00404f1a  761d                 JBE 0x00404f39
00404f1c  8bc1                 MOV EAX,ECX
00404f1e  83e11f               AND ECX,0x1f
00404f21  83e0e7               AND EAX,0xffffffe7
00404f24  c1f803               SAR EAX,0x3
00404f27  8b90d0924000         MOV EDX,dword ptr [EAX + 0x4092d0]
00404f2d  8d04ca               LEA EAX,[EDX + ECX*0x8]
00404f30  f6400401             TEST byte ptr [EAX + 0x4],0x1
00404f34  7403                 JZ 0x00404f39
00404f36  8b00                 MOV EAX,dword ptr [EAX]
00404f38  c3                   RET
00404f39  c7052c74400009000000 MOV dword ptr [0x0040742c],0x9
00404f43  c7053074400000000000 MOV dword ptr [0x00407430],0x0
00404f4d  b8ffffffff           MOV EAX,0xffffffff
00404f52  c3                   RET
compiler_data_00404f53:
00404f53  db[13] 

; ==== FUNCTION FUN_00404f60 entry=00404f60 sig=undefined __cdecl FUN_00404f60(undefined * param_1)
00404f60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404f64  33c9                 XOR ECX,ECX
00404f66  ba10804000           MOV EDX,0x408010
00404f6b  a330744000           MOV [0x00407430],EAX
00404f70  3902                 CMP dword ptr [EDX],EAX
00404f72  7421                 JZ 0x00404f95
00404f74  83c208               ADD EDX,0x8
00404f77  41                   INC ECX
00404f78  81fa78814000         CMP EDX,0x408178
00404f7e  72f0                 JC 0x00404f70
00404f80  83f813               CMP EAX,0x13
00404f83  721d                 JC 0x00404fa2
00404f85  83f824               CMP EAX,0x24
00404f88  7718                 JA 0x00404fa2
00404f8a  c7052c7440000d000000 MOV dword ptr [0x0040742c],0xd
00404f94  c3                   RET
00404f95  8b04cd14804000       MOV EAX,dword ptr [ECX*0x8 + 0x408014]
00404f9c  a32c744000           MOV [0x0040742c],EAX
00404fa1  c3                   RET
00404fa2  3dbc000000           CMP EAX,0xbc
00404fa7  7212                 JC 0x00404fbb
00404fa9  3dca000000           CMP EAX,0xca
00404fae  770b                 JA 0x00404fbb
00404fb0  c7052c74400008000000 MOV dword ptr [0x0040742c],0x8
00404fba  c3                   RET
00404fbb  c7052c74400016000000 MOV dword ptr [0x0040742c],0x16
00404fc5  c3                   RET
compiler_data_00404fc6:
00404fc6  db[10] 

; ==== FUNCTION FUN_00404fd0 entry=00404fd0 sig=DWORD __cdecl FUN_00404fd0(uint param_1, LONG param_2, DWORD param_3)
00404fd0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404fd4  53                   PUSH EBX
00404fd5  56                   PUSH ESI
00404fd6  3b0dc4924000         CMP ECX,dword ptr [0x004092c4]
00404fdc  57                   PUSH EDI
00404fdd  0f838c000000         JNC 0x0040506f
00404fe3  8bc1                 MOV EAX,ECX
00404fe5  83e0e7               AND EAX,0xffffffe7
00404fe8  c1f803               SAR EAX,0x3
00404feb  8db8d0924000         LEA EDI,[EAX + 0x4092d0]
00404ff1  8bc1                 MOV EAX,ECX
00404ff3  83e01f               AND EAX,0x1f
00404ff6  8b17                 MOV EDX,dword ptr [EDI]
00404ff8  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
00404fff  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
00405004  7469                 JZ 0x0040506f
00405006  51                   PUSH ECX
00405007  e804ffffff           CALL 0x00404f10
0040500c  83c404               ADD ESP,0x4
0040500f  83f8ff               CMP EAX,-0x1
00405012  7513                 JNZ 0x00405027
00405014  b8ffffffff           MOV EAX,0xffffffff
00405019  5f                   POP EDI
0040501a  c7052c74400009000000 MOV dword ptr [0x0040742c],0x9
00405024  5e                   POP ESI
00405025  5b                   POP EBX
00405026  c3                   RET
00405027  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040502b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040502f  51                   PUSH ECX
00405030  6a00                 PUSH 0x0
00405032  52                   PUSH EDX
00405033  50                   PUSH EAX
00405034  ff1570a24000         CALL dword ptr [0x0040a270]
0040503a  83f8ff               CMP EAX,-0x1
0040503d  8bd8                 MOV EBX,EAX
0040503f  b800000000           MOV EAX,0x0
00405044  7506                 JNZ 0x0040504c
00405046  ff1520a24000         CALL dword ptr [0x0040a220]
0040504c  85c0                 TEST EAX,EAX
0040504e  7412                 JZ 0x00405062
00405050  50                   PUSH EAX
00405051  e80affffff           CALL 0x00404f60
00405056  83c404               ADD ESP,0x4
00405059  b8ffffffff           MOV EAX,0xffffffff
0040505e  5f                   POP EDI
0040505f  5e                   POP ESI
00405060  5b                   POP EBX
00405061  c3                   RET
00405062  8b07                 MOV EAX,dword ptr [EDI]
00405064  5f                   POP EDI
00405065  80643004fd           AND byte ptr [EAX + ESI*0x1 + 0x4],0xfd
0040506a  8bc3                 MOV EAX,EBX
0040506c  5e                   POP ESI
0040506d  5b                   POP EBX
0040506e  c3                   RET
0040506f  b8ffffffff           MOV EAX,0xffffffff
00405074  5f                   POP EDI
00405075  c7052c74400009000000 MOV dword ptr [0x0040742c],0x9
0040507f  c7053074400000000000 MOV dword ptr [0x00407430],0x0
00405089  5e                   POP ESI
0040508a  5b                   POP EBX
0040508b  c3                   RET
compiler_data_0040508c:
0040508c  db[4] 

; ==== FUNCTION _fclose entry=00405090 sig=int __cdecl _fclose(FILE * _File)
00405090  56                   PUSH ESI
00405091  57                   PUSH EDI
00405092  bfffffffff           MOV EDI,0xffffffff
00405097  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040509b  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040509e  a840                 TEST AL,0x40
004050a0  740c                 JZ 0x004050ae
004050a2  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
004050a9  8bc7                 MOV EAX,EDI
004050ab  5f                   POP EDI
004050ac  5e                   POP ESI
004050ad  c3                   RET
004050ae  a883                 TEST AL,0x83
004050b0  7442                 JZ 0x004050f4
004050b2  56                   PUSH ESI
004050b3  e8e8f7ffff           CALL 0x004048a0
004050b8  83c404               ADD ESP,0x4
004050bb  8bf8                 MOV EDI,EAX
004050bd  56                   PUSH ESI
004050be  e87dfdffff           CALL 0x00404e40
004050c3  83c404               ADD ESP,0x4
004050c6  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004050c9  50                   PUSH EAX
004050ca  e821010000           CALL 0x004051f0
004050cf  83c404               ADD ESP,0x4
004050d2  85c0                 TEST EAX,EAX
004050d4  7d07                 JGE 0x004050dd
004050d6  bfffffffff           MOV EDI,0xffffffff
004050db  eb17                 JMP 0x004050f4
004050dd  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
004050e0  85c0                 TEST EAX,EAX
004050e2  7410                 JZ 0x004050f4
004050e4  50                   PUSH EAX
004050e5  e8f6f5ffff           CALL 0x004046e0
004050ea  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
004050f1  83c404               ADD ESP,0x4
004050f4  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
004050fb  8bc7                 MOV EAX,EDI
004050fd  5f                   POP EDI
004050fe  5e                   POP ESI
004050ff  c3                   RET

; ==== FUNCTION FUN_00405100 entry=00405100 sig=undefined8 __stdcall FUN_00405100(uint param_1, uint param_2, uint param_3, uint param_4)
00405100  53                   PUSH EBX
00405101  56                   PUSH ESI
00405102  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00405106  0bc0                 OR EAX,EAX
00405108  7518                 JNZ 0x00405122
0040510a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040510e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00405112  33d2                 XOR EDX,EDX
00405114  f7f1                 DIV ECX
00405116  8bd8                 MOV EBX,EAX
00405118  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040511c  f7f1                 DIV ECX
0040511e  8bd3                 MOV EDX,EBX
00405120  eb41                 JMP 0x00405163
00405122  8bc8                 MOV ECX,EAX
00405124  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00405128  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040512c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00405130  d1e9                 SHR ECX,0x1
00405132  d1db                 RCR EBX,0x1
00405134  d1ea                 SHR EDX,0x1
00405136  d1d8                 RCR EAX,0x1
00405138  0bc9                 OR ECX,ECX
0040513a  75f4                 JNZ 0x00405130
0040513c  f7f3                 DIV EBX
0040513e  8bf0                 MOV ESI,EAX
00405140  f7642418             MUL dword ptr [ESP + 0x18]
00405144  8bc8                 MOV ECX,EAX
00405146  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040514a  f7e6                 MUL ESI
0040514c  03d1                 ADD EDX,ECX
0040514e  720e                 JC 0x0040515e
00405150  3b542410             CMP EDX,dword ptr [ESP + 0x10]
00405154  7708                 JA 0x0040515e
00405156  7207                 JC 0x0040515f
00405158  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
0040515c  7601                 JBE 0x0040515f
0040515e  4e                   DEC ESI
0040515f  33d2                 XOR EDX,EDX
00405161  8bc6                 MOV EAX,ESI
00405163  5e                   POP ESI
00405164  5b                   POP EBX
00405165  c21000               RET 0x10
compiler_data_00405168:
00405168  db[8] 

; ==== FUNCTION FUN_00405170 entry=00405170 sig=undefined8 __stdcall FUN_00405170(uint param_1, uint param_2, uint param_3, uint param_4)
00405170  53                   PUSH EBX
00405171  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00405175  0bc0                 OR EAX,EAX
00405177  7518                 JNZ 0x00405191
00405179  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040517d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00405181  33d2                 XOR EDX,EDX
00405183  f7f1                 DIV ECX
00405185  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405189  f7f1                 DIV ECX
0040518b  8bc2                 MOV EAX,EDX
0040518d  33d2                 XOR EDX,EDX
0040518f  eb50                 JMP 0x004051e1
00405191  8bc8                 MOV ECX,EAX
00405193  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00405197  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040519b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040519f  d1e9                 SHR ECX,0x1
004051a1  d1db                 RCR EBX,0x1
004051a3  d1ea                 SHR EDX,0x1
004051a5  d1d8                 RCR EAX,0x1
004051a7  0bc9                 OR ECX,ECX
004051a9  75f4                 JNZ 0x0040519f
004051ab  f7f3                 DIV EBX
004051ad  8bc8                 MOV ECX,EAX
004051af  f7642414             MUL dword ptr [ESP + 0x14]
004051b3  91                   XCHG EAX,ECX
004051b4  f7642410             MUL dword ptr [ESP + 0x10]
004051b8  03d1                 ADD EDX,ECX
004051ba  720e                 JC 0x004051ca
004051bc  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
004051c0  7708                 JA 0x004051ca
004051c2  720e                 JC 0x004051d2
004051c4  3b442408             CMP EAX,dword ptr [ESP + 0x8]
004051c8  7608                 JBE 0x004051d2
004051ca  2b442410             SUB EAX,dword ptr [ESP + 0x10]
004051ce  1b542414             SBB EDX,dword ptr [ESP + 0x14]
004051d2  2b442408             SUB EAX,dword ptr [ESP + 0x8]
004051d6  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
004051da  f7da                 NEG EDX
004051dc  f7d8                 NEG EAX
004051de  83da00               SBB EDX,0x0
004051e1  5b                   POP EBX
004051e2  c21000               RET 0x10

; ==== FUNCTION __break entry=004051e5 sig=noreturn undefined __stdcall __break(void)
004051e5  cc                   INT3

; ==== FUNCTION __break entry=004051e6 sig=noreturn undefined __stdcall __break(void)
004051e6  cc                   INT3

; ==== FUNCTION __break entry=004051e7 sig=noreturn undefined __stdcall __break(void)
004051e7  cc                   INT3

; ==== FUNCTION __break entry=004051e8 sig=noreturn undefined __stdcall __break(void)
004051e8  cc                   INT3

; ==== FUNCTION __break entry=004051e9 sig=noreturn undefined __stdcall __break(void)
004051e9  cc                   INT3

; ==== FUNCTION __break entry=004051ea sig=noreturn undefined __stdcall __break(void)
004051ea  cc                   INT3

; ==== FUNCTION __break entry=004051eb sig=noreturn undefined __stdcall __break(void)
004051eb  cc                   INT3

; ==== FUNCTION __break entry=004051ec sig=noreturn undefined __stdcall __break(void)
004051ec  cc                   INT3

; ==== FUNCTION __break entry=004051ed sig=noreturn undefined __stdcall __break(void)
004051ed  cc                   INT3

; ==== FUNCTION __break entry=004051ee sig=noreturn undefined __stdcall __break(void)
004051ee  cc                   INT3

; ==== FUNCTION __break entry=004051ef sig=noreturn undefined __stdcall __break(void)
004051ef  cc                   INT3

; ==== FUNCTION __close entry=004051f0 sig=int __cdecl __close(int _FileHandle)
004051f0  53                   PUSH EBX
004051f1  56                   PUSH ESI
004051f2  57                   PUSH EDI
004051f3  55                   PUSH EBP
004051f4  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
004051f8  393dc4924000         CMP dword ptr [0x004092c4],EDI
004051fe  0f8695000000         JBE 0x00405299
00405204  8bc7                 MOV EAX,EDI
00405206  83e0e7               AND EAX,0xffffffe7
00405209  c1f803               SAR EAX,0x3
0040520c  8d98d0924000         LEA EBX,[EAX + 0x4092d0]
00405212  8bc7                 MOV EAX,EDI
00405214  83e01f               AND EAX,0x1f
00405217  8b0b                 MOV ECX,dword ptr [EBX]
00405219  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
00405220  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
00405225  7472                 JZ 0x00405299
00405227  83ff01               CMP EDI,0x1
0040522a  7405                 JZ 0x00405231
0040522c  83ff02               CMP EDI,0x2
0040522f  751a                 JNZ 0x0040524b
00405231  6a01                 PUSH 0x1
00405233  e8d8fcffff           CALL 0x00404f10
00405238  83c404               ADD ESP,0x4
0040523b  8be8                 MOV EBP,EAX
0040523d  6a02                 PUSH 0x2
0040523f  e8ccfcffff           CALL 0x00404f10
00405244  83c404               ADD ESP,0x4
00405247  3be8                 CMP EBP,EAX
00405249  741e                 JZ 0x00405269
0040524b  57                   PUSH EDI
0040524c  e8bffcffff           CALL 0x00404f10
00405251  83c404               ADD ESP,0x4
00405254  50                   PUSH EAX
00405255  ff156ca24000         CALL dword ptr [0x0040a26c]
0040525b  85c0                 TEST EAX,EAX
0040525d  750a                 JNZ 0x00405269
0040525f  ff1520a24000         CALL dword ptr [0x0040a220]
00405265  8be8                 MOV EBP,EAX
00405267  eb02                 JMP 0x0040526b
00405269  33ed                 XOR EBP,EBP
0040526b  57                   PUSH EDI
0040526c  e80ffcffff           CALL 0x00404e80
00405271  83c404               ADD ESP,0x4
00405274  85ed                 TEST EBP,EBP
00405276  7413                 JZ 0x0040528b
00405278  55                   PUSH EBP
00405279  e8e2fcffff           CALL 0x00404f60
0040527e  83c404               ADD ESP,0x4
00405281  b8ffffffff           MOV EAX,0xffffffff
00405286  5d                   POP EBP
00405287  5f                   POP EDI
00405288  5e                   POP ESI
00405289  5b                   POP EBX
0040528a  c3                   RET
0040528b  8b03                 MOV EAX,dword ptr [EBX]
0040528d  5d                   POP EBP
0040528e  5f                   POP EDI
0040528f  c644300400           MOV byte ptr [EAX + ESI*0x1 + 0x4],0x0
00405294  33c0                 XOR EAX,EAX
00405296  5e                   POP ESI
00405297  5b                   POP EBX
00405298  c3                   RET
00405299  b8ffffffff           MOV EAX,0xffffffff
0040529e  5d                   POP EBP
0040529f  c7052c74400009000000 MOV dword ptr [0x0040742c],0x9
004052a9  c7053074400000000000 MOV dword ptr [0x00407430],0x0
004052b3  5f                   POP EDI
004052b4  5e                   POP ESI
004052b5  5b                   POP EBX
004052b6  c3                   RET
compiler_data_004052b7:
004052b7  db[9] 

; ==== FUNCTION FUN_004052c0 entry=004052c0 sig=undefined __stdcall FUN_004052c0(void)
004052c0  6a02                 PUSH 0x2
004052c2  e819e3ffff           CALL 0x004035e0
004052c7  83c404               ADD ESP,0x4
004052ca  c3                   RET
compiler_data_004052cb:
004052cb  db[1] 

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=004052cc sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
004052cc  ff257ca24000         JMP dword ptr [0x0040a27c]
; undefined 306 bytes at 004052d2
00406004  addr 00403595
00406008  addr 004035b0
; undefined 100 bytes at 0040600c
00406070  ds "DirectX Driver Tool"
; undefined 12 bytes at 00406084
00406090  IMAGE_DIRECTORY_ENTRY_EXPORT 
004060b8  ibo32 00402a60
004060bc  ibo32 004060cd
004060c0  dw 0h
004060c2  ds "dxtool.exe"
004060cd  ds "AppWndProc"
; undefined 352 bytes at 004060d8
00407038  ds "Description"
; undefined 8 bytes at 00407044
0040704c  ds "SOFTWARE\\Microsoft\\Direct3D\\Drivers"
00407070  ds "SoftwareOnly"
; undefined 3 bytes at 0040707d
00407080  ds "%s %dK"
; undefined 1 bytes at 00407087
00407088  ds "DirectDrawCreate"
; undefined 3 bytes at 00407099
0040709c  ds "DirectDrawEnumerateA"
; undefined 3 bytes at 004070b1
004070b4  ds "\\DDraw.DLL"
; undefined 1 bytes at 004070bf
004070c0  ds "Version: %s"
004070cc  ds "%s\\%s"
; undefined 2 bytes at 004070d2
004070d4  ds "%s: %s"
; undefined 1 bytes at 004070db
004070dc  ds "%s: 0x%08lx-%04x-%04x-%02x%02x%02x%02x%02x%0x02x%02x%02x"
; undefined 3 bytes at 00407115
00407118  ds "%s: 0x%08lx"
00407124  ds "DriverDate"
; undefined 1 bytes at 0040712f
00407130  ds "InfSection"
; undefined 1 bytes at 0040713b
0040713c  ds "InfPath"
00407144  ds "minivdd"
0040714c  ds "MiniVDD"
; undefined 4 bytes at 00407154
00407158  ds "Driver"
; undefined 1 bytes at 0040715f
00407160  ds "DEFAULT"
00407168  ds "DriverDesc"
; undefined 1 bytes at 00407173
00407174  ds "Display Adapters"
; undefined 3 bytes at 00407185
00407188  ds "System\\CurrentControlSet\\Services\\Class\\Display"
004071b8  ds "c:\\windows\\system"
004071cc  ds "EmulationOnly"
; undefined 2 bytes at 004071da
004071dc  ds "Software\\Microsoft\\DirectDraw"
; undefined 2 bytes at 004071fa
004071fc  ds "%s %08lx"
; undefined 3 bytes at 00407205
00407208  ds "%s %s"
; undefined 2 bytes at 0040720e
00407210  ds "DirectInputCreateA"
; undefined 1 bytes at 00407223
00407224  ds "\\DINPUT.DLL"
00407230  ds "dwReserved2"
0040723c  ds "dwReserved1"
00407248  ds "Service Providers"
; undefined 10 bytes at 0040725a
00407264  ds "CommandLine"
; undefined 8 bytes at 00407270
00407278  ds "Applications"
; undefined 7 bytes at 00407285
0040728c  ds "SOFTWARE\\Microsoft\\DirectPlay"
; undefined 2 bytes at 004072aa
004072ac  undefined4 00000000h
004072b0  undefined4 00000000h
; undefined 4 bytes at 004072b4
004072b8  ds "%s %d.%02d.%02d.%04d"
; undefined 3 bytes at 004072cd
004072d0  undefined1 00h
004072d1  undefined1 00h
004072d2  undefined1 00h
004072d3  undefined1 00h
004072d4  ds "DirectSoundCaptureCreate"
; undefined 3 bytes at 004072ed
004072f0  ds "DirectSoundCreate"
; undefined 2 bytes at 00407302
00407304  ds "DirectSoundCaptureEnumerateA"
; undefined 3 bytes at 00407321
00407324  ds "DirectSoundEnumerateA"
; undefined 2 bytes at 0040733a
0040733c  ds "\\DSOUND.DLL"
00407348  ds "DxTool"
; undefined 1 bytes at 0040734f
00407350  ds "DirectX Driver Tool"
; undefined 12 bytes at 00407364
00407370  undefined4 00000000h
00407374  undefined4 00000000h
00407378  undefined4 00000000h
0040737c  undefined4 00000000h
00407380  undefined4 00000000h
00407384  undefined4 00000000h
00407388  undefined4 00000000h
0040738c  ds "<not found>"
00407398  ds "%d.%02d.%02d.%04d%s"
004073ac  ds "DSOUND.DLL"
; undefined 1 bytes at 004073b7
004073b8  ds "DPLAY.DLL"
; undefined 2 bytes at 004073c2
004073c4  ds "DPLAYX.DLL"
; undefined 1 bytes at 004073cf
004073d0  ds "DINPUT.DLL"
; undefined 1 bytes at 004073db
004073dc  ds "DDRAW.DLL"
; undefined 2 bytes at 004073e6
004073e8  ds "D3DIM.DLL"
; undefined 2 bytes at 004073f2
004073f4  ds "Could not find string IDS_DXREL2!"
; undefined 2 bytes at 00407416
00407418  undefined4 00000000h
; undefined 4 bytes at 0040741c
00407420  addr 00403660
00407424  undefined4 00000000h
00407428  undefined4 00000002h
; undefined 12 bytes at 0040742c
00407438  undefined4 00000000h
; undefined 48 bytes at 0040743c
0040746c  undefined1 00h
; undefined 11 bytes at 0040746d
00407478  undefined4 00000000h
0040747c  undefined4 00000000h
00407480  undefined4 00000000h
; undefined 4 bytes at 00407484
00407488  undefined4 C0000005h
; undefined 8 bytes at 0040748c
00407494  undefined4 C000001Dh
; undefined 8 bytes at 00407498
004074a0  undefined4 C0000096h
; undefined 16 bytes at 004074a4
004074b4  undefined4 00000000h
; undefined 8 bytes at 004074b8
004074c0  undefined4 00000000h
; undefined 60 bytes at 004074c4
00407500  undefined4 00000003h
00407504  undefined4 00000007h
00407508  undefined4 0000000Ah
0040750c  undefined4 0000008Ch
00407510  undefined4 00000000h
; undefined 4 bytes at 00407514
00407518  undefined4 00000000h
; undefined 4 bytes at 0040751c
00407520  undefined4 00000000h
00407524  undefined1 00h
; undefined 255 bytes at 00407525
00407624  undefined4 00000000h
; undefined 8 bytes at 00407628
00407630  undefined4 00000000h
00407634  undefined4 00000000h
00407638  undefined4 00000000h
0040763c  undefined4 00000000h
00407640  undefined1 01h
00407641  undefined1 02h
; undefined 6 bytes at 00407642
00407648  undefined4 000003A4h
; undefined 44 bytes at 0040764c
00407678  undefined4 000003A8h
; undefined 200 bytes at 0040767c
00407744  ds "runtime error "
; undefined 4 bytes at 00407754
00407758  ds "TLOSS error\r\n"
00407768  ds "SING error\r\n"
00407778  ds "DOMAIN error\r\n"
00407788  ds "R6027\r\n- not enough space for lowio initialization\r\n"
004077c0  ds "R6026\r\n- not enough space for stdio initialization\r\n"
004077f8  ds "R6025\r\n- pure virtual function call\r\n"
00407820  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
00407858  ds "R6019\r\n- unable to open console device\r\n"
00407884  ds "R6018\r\n- unexpected heap error\r\n"
004078a8  ds "R6017\r\n- unexpected multithread lock error\r\n"
004078d8  ds "R6016\r\n- not enough space for thread data\r\n"
00407904  ds "\r\nabnormal program termination\r\n"
00407928  ds "R6009\r\n- not enough space for environment\r\n"
00407954  ds "R6008\r\n- not enough space for arguments\r\n"
00407980  ds "R6002\r\n- floating point not loaded\r\n"
004079a8  undefined4 00000002h
; undefined 4 bytes at 004079ac
004079b0  undefined4 00000008h
; undefined 4 bytes at 004079b4
004079b8  undefined4 00000009h
004079bc  addr 00407928
; undefined 112 bytes at 004079c0
00407a30  undefined4 00000000h
00407a34  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 00407a59
00407a5c  undefined4 00000A0Ah
00407a60  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 00407a7c
00407a80  ds "<program name unknown>"
00407a98  addr 00407aa2
00407a9c  addr 00407aa2
; undefined 544 bytes at 00407aa0
00407cc0  undefined4 00000000h
00407cc4  undefined4 00000000h
00407cc8  undefined4 00000000h
00407ccc  undefined4 00000000h
00407cd0  ds "GetLastActivePopup"
; undefined 1 bytes at 00407ce3
00407ce4  ds "GetActiveWindow"
00407cf4  ds "MessageBoxA"
00407d00  ds "user32.dll"
; undefined 1 bytes at 00407d0b
00407d0c  undefined4 00000000h
; undefined 8 bytes at 00407d10
00407d18  ds "Assertion failed: %s, file %s, line %d\n"
00407d40  addr 00407a7c
00407d44  addr 00407d10
00407d48  addr 00407a5c
; undefined 4 bytes at 00407d4c
00407d50  addr 004082c0
; undefined 12 bytes at 00407d54
00407d60  undefined4 00000000h
; undefined 28 bytes at 00407d64
00407d80  undefined4 00000001h
; undefined 620 bytes at 00407d84
00407ff0  unicode u"(null)"
; undefined 2 bytes at 00407ffe
00408000  ds "(null)"
; undefined 1 bytes at 00408007
00408008  addr 00408000
0040800c  addr 00407ff0
00408010  undefined4 00000001h
; undefined 4 bytes at 00408014
00408018  undefined4 00000002h
0040801c  undefined4 00000002h
; undefined 344 bytes at 00408020
00408178  addr 004052c0
0040817c  addr 004052c0
00408180  addr 004052c0
00408184  addr 004052c0
00408188  addr 004052c0
0040818c  addr 004052c0
; undefined 16 bytes at 00408190
004081a0  undefined4 00000000h
004081a4  undefined4 00000000h
; undefined 260 bytes at 004081a8
004082ac  undefined4 00000000h
004082b0  undefined4 00000000h
004082b4  undefined4 00000000h
; undefined 4104 bytes at 004082b8
004092c0  undefined4 00000000h
004092c4  undefined4 00000000h
; undefined 8 bytes at 004092c8
004092d0  undefined4 00000000h
004092d4  undefined4 00000000h
; undefined 248 bytes at 004092d8
004093d0  undefined4 00000000h
004093d4  undefined4 00000000h
004093d8  undefined4 00000000h
004093dc  undefined4 00000000h
0040a000  ddw A0ACh
0040a004  ddw 0h
0040a008  ddw 0h
0040a00c  ddw A3D2h
0040a010  ddw A1E8h
0040a014  ddw A154h
0040a018  ddw 0h
0040a01c  ddw 0h
0040a020  ddw A56Eh
0040a024  ddw A290h
0040a028  ddw A08Ch
0040a02c  ddw 0h
0040a030  ddw 0h
0040a034  ddw A5CAh
0040a038  ddw A1C8h
0040a03c  ddw A1B8h
0040a040  ddw 0h
0040a044  ddw 0h
0040a048  ddw A61Ah
0040a04c  ddw A2F4h
0040a050  ddw A0A4h
0040a054  ddw 0h
0040a058  ddw 0h
0040a05c  ddw A626h
0040a060  ddw A1E0h
; undefined 40 bytes at 0040a064
0040a08c  ddw A596h
0040a090  ddw A57Ah
0040a094  ddw A588h
0040a098  ddw A5A4h
0040a09c  ddw A5B8h
; undefined 4 bytes at 0040a0a0
0040a0a4  ddw 80000011h
; undefined 4 bytes at 0040a0a8
0040a0ac  ddw A38Ch
0040a0b0  ddw A362h
0040a0b4  ddw A356h
0040a0b8  ddw A3BCh
0040a0bc  ddw A37Eh
0040a0c0  ddw A370h
0040a0c4  ddw A340h
0040a0c8  ddw A334h
0040a0cc  ddw A324h
0040a0d0  ddw A3ACh
0040a0d4  ddw A39Ch
0040a0d8  ddw A304h
0040a0dc  ddw A634h
0040a0e0  ddw A648h
0040a0e4  ddw A7C6h
0040a0e8  ddw A7BAh
0040a0ec  ddw A7A2h
0040a0f0  ddw A7AEh
0040a0f4  ddw A784h
0040a0f8  ddw A776h
0040a0fc  ddw A794h
0040a100  ddw A758h
0040a104  ddw A74Eh
0040a108  ddw A764h
0040a10c  ddw A72Ch
0040a110  ddw A712h
0040a114  ddw A742h
0040a118  ddw A6E0h
0040a11c  ddw A6F8h
0040a120  ddw A312h
0040a124  ddw A6C6h
0040a128  ddw A6B0h
0040a12c  ddw A694h
0040a130  ddw A80Ch
0040a134  ddw A7FAh
0040a138  ddw A7EAh
0040a13c  ddw A7D6h
0040a140  ddw A688h
0040a144  ddw A66Ch
0040a148  ddw A65Ah
0040a14c  ddw A67Ah
; undefined 4 bytes at 0040a150
0040a154  ddw A47Ah
0040a158  ddw A402h
0040a15c  ddw A444h
0040a160  ddw A410h
0040a164  ddw A420h
0040a168  ddw A432h
0040a16c  ddw A458h
0040a170  ddw A550h
0040a174  ddw A55Ch
0040a178  ddw A520h
0040a17c  ddw A53Eh
0040a180  ddw A530h
0040a184  ddw A4F4h
0040a188  ddw A514h
0040a18c  ddw A506h
0040a190  ddw A4BCh
0040a194  ddw A4E2h
0040a198  ddw A4CCh
0040a19c  ddw A48Ah
0040a1a0  ddw A4A8h
0040a1a4  ddw A498h
0040a1a8  ddw A3F6h
0040a1ac  ddw A3E0h
0040a1b0  ddw A46Ch
; undefined 4 bytes at 0040a1b4
0040a1b8  ddw A600h
0040a1bc  ddw A5EAh
0040a1c0  ddw A5D8h
; undefined 4 bytes at 0040a1c4
0040a1c8  addr 0000a596
0040a1cc  addr 0000a57a
0040a1d0  addr 0000a588
0040a1d4  addr 0000a5a4
0040a1d8  addr 0000a5b8
; undefined 4 bytes at 0040a1dc
0040a1e0  addr 80000011
; undefined 4 bytes at 0040a1e4
0040a1e8  addr 0000a38c
0040a1ec  addr 0000a362
0040a1f0  addr 0000a356
0040a1f4  addr 0000a3bc
0040a1f8  addr 0000a37e
0040a1fc  addr 0000a370
0040a200  addr 0000a340
0040a204  addr 0000a334
0040a208  addr 0000a324
0040a20c  addr 0000a3ac
0040a210  addr 0000a39c
0040a214  addr 0000a304
0040a218  addr 0000a634
0040a21c  addr 0000a648
0040a220  addr 0000a7c6
0040a224  addr 0000a7ba
0040a228  addr 0000a7a2
0040a22c  addr 0000a7ae
0040a230  addr 0000a784
0040a234  addr 0000a776
0040a238  addr 0000a794
0040a23c  addr 0000a758
0040a240  addr 0000a74e
0040a244  addr 0000a764
0040a248  addr 0000a72c
0040a24c  addr 0000a712
0040a250  addr 0000a742
0040a254  addr 0000a6e0
0040a258  addr 0000a6f8
0040a25c  addr 0000a312
0040a260  addr 0000a6c6
0040a264  addr 0000a6b0
0040a268  addr 0000a694
0040a26c  addr 0000a80c
0040a270  addr 0000a7fa
0040a274  addr 0000a7ea
0040a278  addr 0000a7d6
0040a27c  addr 0000a688
0040a280  addr 0000a66c
0040a284  addr 0000a65a
0040a288  addr 0000a67a
; undefined 4 bytes at 0040a28c
0040a290  addr 0000a47a
0040a294  addr 0000a402
0040a298  addr 0000a444
0040a29c  addr 0000a410
0040a2a0  addr 0000a420
0040a2a4  addr 0000a432
0040a2a8  addr 0000a458
0040a2ac  addr 0000a550
0040a2b0  addr 0000a55c
0040a2b4  addr 0000a520
0040a2b8  addr 0000a53e
0040a2bc  addr 0000a530
0040a2c0  addr 0000a4f4
0040a2c4  addr 0000a514
0040a2c8  addr 0000a506
0040a2cc  addr 0000a4bc
0040a2d0  addr 0000a4e2
0040a2d4  addr 0000a4cc
0040a2d8  addr 0000a48a
0040a2dc  addr 0000a4a8
0040a2e0  addr 0000a498
0040a2e4  addr 0000a3f6
0040a2e8  addr 0000a3e0
0040a2ec  addr 0000a46c
; undefined 4 bytes at 0040a2f0
0040a2f4  addr 0000a600
0040a2f8  addr 0000a5ea
0040a2fc  addr 0000a5d8
; undefined 4 bytes at 0040a300
0040a304  dw B5h
0040a306  ds "FreeLibrary"
0040a312  dw 123h
0040a314  ds "GetProcAddress"
; undefined 1 bytes at 0040a323
0040a324  dw 1A3h
0040a326  ds "LoadLibraryA"
; undefined 1 bytes at 0040a333
0040a334  dw 2BAh
0040a336  ds "lstrcatA"
; undefined 1 bytes at 0040a33f
0040a340  dw 141h
0040a342  ds "GetSystemDirectoryA"
0040a356  dw 2C3h
0040a358  ds "lstrcpyA"
; undefined 1 bytes at 0040a361
0040a362  dw 16Eh
0040a364  ds "GlobalLock"
; undefined 1 bytes at 0040a36f
0040a370  dw 163h
0040a372  ds "GlobalAlloc"
0040a37e  dw 16Ah
0040a380  ds "GlobalFree"
; undefined 1 bytes at 0040a38b
0040a38c  dw 174h
0040a38e  ds "GlobalUnlock"
; undefined 1 bytes at 0040a39b
0040a39c  dw 16Dh
0040a39e  ds "GlobalHandle"
; undefined 1 bytes at 0040a3ab
0040a3ac  dw 209h
0040a3ae  ds "RtlZeroMemory"
0040a3bc  dw 1DAh
0040a3be  ds "OutputDebugStringA"
; undefined 1 bytes at 0040a3d1
0040a3d2  ds "KERNEL32.dll"
; undefined 1 bytes at 0040a3df
0040a3e0  dw 1E5h
0040a3e2  ds "SendDlgItemMessageA"
0040a3f6  dw 26Eh
0040a3f8  ds "wsprintfA"
0040a402  dw 194h
0040a404  ds "LoadStringA"
0040a410  dw 8Ch
0040a412  ds "DestroyWindow"
0040a420  dw 1C6h
0040a422  ds "PostQuitMessage"
0040a432  dw 83h
0040a434  ds "DefWindowProcA"
; undefined 1 bytes at 0040a443
0040a444  dw 91h
0040a446  ds "DispatchMessageA"
; undefined 1 bytes at 0040a457
0040a458  dw 24Dh
0040a45a  ds "TranslateMessage"
; undefined 1 bytes at 0040a46b
0040a46c  dw 11Fh
0040a46e  ds "GetMessageA"
0040a47a  dw 258h
0040a47c  ds "UpdateWindow"
; undefined 1 bytes at 0040a489
0040a48a  dw 236h
0040a48c  ds "ShowWindow"
; undefined 1 bytes at 0040a497
0040a498  dw 229h
0040a49a  ds "SetWindowPos"
; undefined 1 bytes at 0040a4a7
0040a4a8  dw 1h
0040a4aa  ds "AdjustWindowRect"
; undefined 1 bytes at 0040a4bb
0040a4bc  dw 14Eh
0040a4be  ds "GetWindowRect"
0040a4cc  dw 4Fh
0040a4ce  ds "CreateDialogParamA"
; undefined 1 bytes at 0040a4e1
0040a4e2  dw 59h
0040a4e4  ds "CreateWindowExA"
0040a4f4  dw 1CDh
0040a4f6  ds "RegisterClassA"
; undefined 1 bytes at 0040a505
0040a506  dw 186h
0040a508  ds "LoadCursorA"
0040a514  dw 18Ah
0040a516  ds "LoadIconA"
0040a520  dw B3h
0040a522  ds "EnableWindow"
; undefined 1 bytes at 0040a52f
0040a530  dw F9h
0040a532  ds "GetDlgItem"
; undefined 1 bytes at 0040a53d
0040a53e  dw 34h
0040a540  ds "CheckDlgButton"
; undefined 1 bytes at 0040a54f
0040a550  dw B5h
0040a552  ds "EndDialog"
0040a55c  dw 1FFh
0040a55e  ds "SetDlgItemTextA"
0040a56e  ds "USER32.dll"
; undefined 1 bytes at 0040a579
0040a57a  dw 7Eh
0040a57c  ds "RegCloseKey"
0040a588  dw 94h
0040a58a  ds "RegOpenKeyA"
0040a596  dw 89h
0040a598  ds "RegEnumKeyA"
0040a5a4  dw 9Dh
0040a5a6  ds "RegQueryValueExA"
; undefined 1 bytes at 0040a5b7
0040a5b8  dw A9h
0040a5ba  ds "RegSetValueExA"
; undefined 1 bytes at 0040a5c9
0040a5ca  ds "ADVAPI32.dll"
; undefined 1 bytes at 0040a5d7
0040a5d8  dw Ah
0040a5da  ds "VerQueryValueA"
; undefined 1 bytes at 0040a5e9
0040a5ea  dw 0h
0040a5ec  ds "GetFileVersionInfoA"
0040a600  dw 1h
0040a602  ds "GetFileVersionInfoSizeA"
0040a61a  ds "VERSION.dll"
0040a626  ds "COMCTL32.dll"
; undefined 1 bytes at 0040a633
0040a634  dw 10Dh
0040a636  ds "GetModuleHandleA"
; undefined 1 bytes at 0040a647
0040a648  dw 138h
0040a64a  ds "GetStartupInfoA"
0040a65a  dw C9h
0040a65c  ds "GetCommandLineA"
0040a66c  dw 15Ah
0040a66e  ds "GetVersion"
; undefined 1 bytes at 0040a679
0040a67a  dw 7Ch
0040a67c  ds "ExitProcess"
0040a688  dw 208h
0040a68a  ds "RtlUnwind"
0040a694  dw 27Ch
0040a696  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040a6af
0040a6b0  dw 10Bh
0040a6b2  ds "GetModuleFileNameA"
; undefined 1 bytes at 0040a6c5
0040a6c6  dw B2h
0040a6c8  ds "FreeEnvironmentStringsA"
0040a6e0  dw EAh
0040a6e2  ds "GetEnvironmentStrings"
0040a6f8  dw B3h
0040a6fa  ds "FreeEnvironmentStringsW"
0040a712  dw ECh
0040a714  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 0040a72b
0040a72c  dw 295h
0040a72e  ds "WideCharToMultiByte"
0040a742  dw C0h
0040a744  ds "GetCPInfo"
0040a74e  dw BAh
0040a750  ds "GetACP"
; undefined 1 bytes at 0040a757
0040a758  dw 116h
0040a75a  ds "GetOEMCP"
; undefined 1 bytes at 0040a763
0040a764  dw 246h
0040a766  ds "SetHandleCount"
; undefined 1 bytes at 0040a775
0040a776  dw F9h
0040a778  ds "GetFileType"
0040a784  dw 13Ah
0040a786  ds "GetStdHandle"
; undefined 1 bytes at 0040a793
0040a794  dw 17Ch
0040a796  ds "HeapCreate"
; undefined 1 bytes at 0040a7a1
0040a7a2  dw 2A0h
0040a7a4  ds "WriteFile"
0040a7ae  dw 17Eh
0040a7b0  ds "HeapFree"
; undefined 1 bytes at 0040a7b9
0040a7ba  dw 17Ah
0040a7bc  ds "HeapAlloc"
0040a7c6  dw 101h
0040a7c8  ds "GetLastError"
; undefined 1 bytes at 0040a7d5
0040a7d6  dw AAh
0040a7d8  ds "FlushFileBuffers"
; undefined 1 bytes at 0040a7e9
0040a7ea  dw 251h
0040a7ec  ds "SetStdHandle"
; undefined 1 bytes at 0040a7f9
0040a7fa  dw 243h
0040a7fc  ds "SetFilePointer"
; undefined 1 bytes at 0040a80b
0040a80c  dw 26h
0040a80e  ds "CloseHandle"
; undefined 486 bytes at 0040a81a
0040b000  IMAGE_RESOURCE_DIRECTORY 
0040b010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b038  IMAGE_RESOURCE_DIRECTORY 
0040b048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b050  IMAGE_RESOURCE_DIRECTORY 
0040b060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b068  IMAGE_RESOURCE_DIRECTORY 
0040b078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b090  IMAGE_RESOURCE_DIRECTORY 
0040b0a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b0a8  IMAGE_RESOURCE_DIRECTORY 
0040b0b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b0c0  IMAGE_RESOURCE_DIRECTORY 
0040b0d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b0d8  IMAGE_RESOURCE_DIRECTORY 
0040b0e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b0f0  IMAGE_RESOURCE_DIRECTORY 
0040b100  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b108  IMAGE_RESOURCE_DIRECTORY 
0040b118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b120  IMAGE_RESOURCE_DIRECTORY 
0040b130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b138  IMAGE_RESOURCE_DIRECTORY 
0040b148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b150  IMAGE_RESOURCE_DIRECTORY 
0040b160  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040b168  IMAGE_RESOURCE_DATA_ENTRY 
0040b178  IMAGE_RESOURCE_DATA_ENTRY 
0040b188  IMAGE_RESOURCE_DATA_ENTRY 
0040b198  IMAGE_RESOURCE_DATA_ENTRY 
0040b1a8  IMAGE_RESOURCE_DATA_ENTRY 
0040b1b8  IMAGE_RESOURCE_DATA_ENTRY 
0040b1c8  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 0040b1d8
Rsrc_Version_1_409:
0040b1e0  VS_VERSION_INFO 
0040b23c  StringFileInfo 
0040b242  unicode u"StringFileInfo"
0040b260  StringTable 
0040b266  unicode u"040904E4"
0040b278  StringInfo 
0040b27e  unicode u"CompanyName"
; undefined 2 bytes at 0040b296
0040b298  unicode u"Microsoft Corporation"
0040b2c4  StringInfo 
0040b2ca  unicode u"FileDescription"
; undefined 2 bytes at 0040b2ea
0040b2ec  unicode u"Microsoft DXTOOL"
; undefined 2 bytes at 0040b30e
0040b310  StringInfo 
0040b316  unicode u"FileVersion"
; undefined 2 bytes at 0040b32e
0040b330  unicode u"4.05.00.0155"
; undefined 2 bytes at 0040b34a
0040b34c  StringInfo 
0040b352  unicode u"InternalName"
0040b36c  unicode u"dxtool.exe"
; undefined 2 bytes at 0040b382
0040b384  StringInfo 
0040b38a  unicode u"LegalCopyright"
0040b3a8  unicode u"Copyright © Microsoft Corp. 1994-1997"
0040b3f4  StringInfo 
0040b3fa  unicode u"OriginalFilename"
0040b41c  unicode u"dxtool.exe"
; undefined 2 bytes at 0040b432
0040b434  StringInfo 
0040b43a  unicode u"ProductName"
; undefined 2 bytes at 0040b452
0040b454  unicode u"Microsoft® DirectX for Windows®  95"
0040b49c  StringInfo 
0040b4a2  unicode u"ProductVersion"
0040b4c0  unicode u"4.05.00.0155"
; undefined 2 bytes at 0040b4da
0040b4dc  VarFileInfo 
0040b4e2  unicode u"VarFileInfo"
; undefined 2 bytes at 0040b4fa
0040b4fc  Var 
0040b502  unicode u"Translation"
; undefined 2 bytes at 0040b51a
0040b51c  ddw 4E40409h
Rsrc_Icon_1_409:
0040b520  IconRes <Icon-Image>
Rsrc_GroupIcon_1f4_409:
0040b808  GroupIconRes <GroupIcon-Resource>
Rsrc_Dialog_65_409:
0040b81c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 0040bde2
Rsrc_StringTable_1_409:
0040bde4  p_unicode u""
0040bde6  p_unicode u"DirectX %d is installed"
0040be16  p_unicode u"DirectX %d"
0040be2c  p_unicode u"d"
0040be30  p_unicode u"DirectSound"
0040be48  p_unicode u"Module:"
0040be58  p_unicode u"Version:"
0040be6a  p_unicode u"Driver is certified"
0040be92  p_unicode u"Driver is not certified"
0040bec2  p_unicode u"Emulation Mode"
0040bee0  p_unicode u"DirectSoundCapture"
0040bf06  p_unicode u"DirectDraw"
0040bf1c  p_unicode u"Direct3D"
0040bf2e  p_unicode u"DirectInput"
0040bf46  p_unicode u"DirectPlay"
0040bf5c  p_unicode u"Not available"
Rsrc_StringTable_2_409:
0040bf78  p_unicode u"Send Bytes / Second          = %d"
0040bfbc  p_unicode u"Send Packets / Second     = %d"
0040bffa  p_unicode u"Receive Bytes / Second     = %d"
0040c03a  p_unicode u"Receive Packets / Second = %d"
0040c076  p_unicode u"Process ID                          = %u"
0040c0c8  p_unicode u"Session Host"
0040c0e2  p_unicode u"Session Client"
0040c100  p_unicode u"Running Applications"
0040c12a  p_unicode u"Registered Applications"
0040c15a  p_unicode u"Registered Service Providers"
0040c194  p_unicode u"Executable                          = %s"
0040c1e6  p_unicode u"Service Provider                  = %s"
0040c234  p_unicode u"Number of Players                = %d"
0040c280  p_unicode u"Product Name:"
0040c29c  p_unicode u"Module:"
0040c2ac  p_unicode u"Firmware Revision:"
; undefined 2 bytes at 0040c2d2
Rsrc_StringTable_3_409:
0040c2d4  p_unicode u"Hardware Revision:"
0040c2fa  p_unicode u"Driver Version:"
0040c31a  p_unicode u"Total Video Memory:"
0040c342  p_unicode u""
0040c344  p_unicode u"Free Video Memory:"
0040c36a  p_unicode u""
0040c36c  p_unicode u""
0040c36e  p_unicode u""
0040c370  p_unicode u""
0040c372  p_unicode u""
0040c374  p_unicode u""
0040c376  p_unicode u""
0040c378  p_unicode u""
0040c37a  p_unicode u""
0040c37c  p_unicode u""
0040c37e  p_unicode u""
; undefined 128 bytes at 0040c380
0040d000  IMAGE_BASE_RELOCATION 
0040d008  dw 302Fh
0040d00a  dw 303Ah
0040d00c  dw 3069h
0040d00e  dw 3092h
0040d010  dw 30C6h
0040d012  dw 30ECh
0040d014  dw 3114h
0040d016  dw 313Ch
0040d018  dw 3157h
0040d01a  dw 317Dh
0040d01c  dw 31A1h
0040d01e  dw 31A6h
0040d020  dw 31CAh
0040d022  dw 31D5h
0040d024  dw 31F0h
0040d026  dw 320Ah
0040d028  dw 3215h
0040d02a  dw 323Ah
0040d02c  dw 3241h
0040d02e  dw 324Ch
0040d030  dw 3311h
0040d032  dw 3334h
0040d034  dw 333Dh
0040d036  dw 335Eh
0040d038  dw 3369h
0040d03a  dw 339Ch
0040d03c  dw 33A5h
0040d03e  dw 33C6h
0040d040  dw 33D1h
0040d042  dw 3445h
0040d044  dw 344Eh
0040d046  dw 3455h
0040d048  dw 3460h
0040d04a  dw 346Bh
0040d04c  dw 3471h
0040d04e  dw 347Fh
0040d050  dw 3494h
0040d052  dw 349Dh
0040d054  dw 34F5h
0040d056  dw 351Ch
0040d058  dw 3536h
0040d05a  dw 353Dh
0040d05c  dw 3566h
0040d05e  dw 359Dh
0040d060  dw 35BAh
0040d062  dw 35C1h
0040d064  dw 35EAh
0040d066  dw 3621h
0040d068  dw 365Ch
0040d06a  dw 3663h
0040d06c  dw 3686h
0040d06e  dw 368Dh
0040d070  dw 36BAh
0040d072  dw 36E4h
0040d074  dw 36EBh
0040d076  dw 3719h
0040d078  dw 3753h
0040d07a  dw 37B7h
0040d07c  dw 37BEh
0040d07e  dw 37E7h
0040d080  dw 37F8h
0040d082  dw 37FCh
0040d084  dw 3800h
0040d086  dw 3804h
0040d088  dw 3826h
0040d08a  dw 382Fh
0040d08c  dw 385Ah
0040d08e  dw 3865h
0040d090  dw 38B6h
0040d092  dw 38D4h
0040d094  dw 38F9h
0040d096  dw 3919h
0040d098  dw 3946h
0040d09a  dw 394Dh
0040d09c  dw 3980h
0040d09e  dw 399Ch
0040d0a0  dw 39A3h
0040d0a2  dw 39C0h
0040d0a4  dw 39C5h
0040d0a6  dw 39F1h
0040d0a8  dw 39F6h
0040d0aa  dw 3A11h
0040d0ac  dw 3A29h
0040d0ae  dw 3A51h
0040d0b0  dw 3A79h
0040d0b2  dw 3A94h
0040d0b4  dw 3AAEh
0040d0b6  dw 3AC1h
0040d0b8  dw 3AE0h
0040d0ba  dw 3AEBh
0040d0bc  dw 3B11h
0040d0be  dw 3B18h
0040d0c0  dw 3B31h
0040d0c2  dw 3B4Ah
0040d0c4  dw 3B55h
0040d0c6  dw 3B7Ch
0040d0c8  dw 3B83h
0040d0ca  dw 3B8Eh
0040d0cc  dw 3BF8h
0040d0ce  dw 3C0Ch
0040d0d0  dw 3C15h
0040d0d2  dw 3C36h
0040d0d4  dw 3C3Dh
0040d0d6  dw 3C66h
0040d0d8  dw 3CC0h
0040d0da  dw 3CC9h
0040d0dc  dw 3CE8h
0040d0de  dw 3CEFh
0040d0e0  dw 3D18h
0040d0e2  dw 3D2Ah
0040d0e4  dw 3D33h
0040d0e6  dw 3D52h
0040d0e8  dw 3D59h
0040d0ea  dw 3D82h
0040d0ec  dw 3D94h
0040d0ee  dw 3D9Dh
0040d0f0  dw 3DBCh
0040d0f2  dw 3DC3h
0040d0f4  dw 3DECh
0040d0f6  dw 3E3Ch
0040d0f8  dw 3E45h
0040d0fa  dw 3E4Ch
0040d0fc  dw 3E57h
0040d0fe  dw 3E62h
0040d100  dw 3E69h
0040d102  dw 3E7Ah
0040d104  dw 3E9Ch
0040d106  dw 3EB3h
0040d108  dw 3EF6h
0040d10a  dw 3F05h
0040d10c  dw 3F11h
0040d10e  dw 3F18h
0040d110  dw 3F24h
0040d112  dw 3F2Bh
0040d114  dw 3F3Dh
0040d116  dw 3F61h
0040d118  dw 3F6Bh
0040d11a  dw 3F95h
0040d11c  dw 3FADh
0040d11e  dw 3FF6h
0040d120  IMAGE_BASE_RELOCATION 
0040d128  dw 301Ah
0040d12a  dw 3042h
0040d12c  dw 306Ah
0040d12e  dw 3085h
0040d130  dw 309Ch
0040d132  dw 30AFh
0040d134  dw 30BBh
0040d136  dw 30C2h
0040d138  dw 30CEh
0040d13a  dw 30D5h
0040d13c  dw 30E1h
0040d13e  dw 30E8h
0040d140  dw 3118h
0040d142  dw 3122h
0040d144  dw 314Ch
0040d146  dw 3164h
0040d148  dw 31ADh
0040d14a  dw 31D1h
0040d14c  dw 31F9h
0040d14e  dw 3221h
0040d150  dw 323Ch
0040d152  dw 3253h
0040d154  dw 3266h
0040d156  dw 329Bh
0040d158  dw 32A2h
0040d15a  dw 335Eh
0040d15c  dw 336Ch
0040d15e  dw 33BBh
0040d160  dw 33C2h
0040d162  dw 347Eh
0040d164  dw 348Ch
0040d166  dw 3518h
0040d168  dw 3527h
0040d16a  dw 3562h
0040d16c  dw 356Bh
0040d16e  dw 3572h
0040d170  dw 3591h
0040d172  dw 3598h
0040d174  dw 35BBh
0040d176  dw 35C2h
0040d178  dw 35D5h
0040d17a  dw 361Bh
0040d17c  dw 3626h
0040d17e  dw 3649h
0040d180  dw 367Ah
0040d182  dw 3681h
0040d184  dw 36ADh
0040d186  dw 371Dh
0040d188  dw 3723h
0040d18a  dw 376Eh
0040d18c  dw 3774h
0040d18e  dw 378Eh
0040d190  dw 3799h
0040d192  dw 37BCh
0040d194  dw 37D0h
0040d196  dw 3805h
0040d198  dw 383Eh
0040d19a  dw 3847h
0040d19c  dw 384Eh
0040d19e  dw 3859h
0040d1a0  dw 3868h
0040d1a2  dw 386Eh
0040d1a4  dw 3880h
0040d1a6  dw 3894h
0040d1a8  dw 38A8h
0040d1aa  dw 38BEh
0040d1ac  dw 38C6h
0040d1ae  dw 3910h
0040d1b0  dw 3951h
0040d1b2  dw 395Bh
0040d1b4  dw 399Eh
0040d1b6  dw 39D6h
0040d1b8  dw 39DCh
0040d1ba  dw 39E2h
0040d1bc  dw 39F0h
0040d1be  dw 39F6h
0040d1c0  dw 3A03h
0040d1c2  dw 3A12h
0040d1c4  dw 3A18h
0040d1c6  dw 3A1Eh
0040d1c8  dw 3A2Eh
0040d1ca  dw 3A3Dh
0040d1cc  dw 3A43h
0040d1ce  dw 3A92h
0040d1d0  dw 3A9Eh
0040d1d2  dw 3AAFh
0040d1d4  dw 3AE0h
0040d1d6  dw 3AEEh
0040d1d8  dw 3B08h
0040d1da  dw 3B0Eh
0040d1dc  dw 3B1Eh
0040d1de  dw 3B36h
0040d1e0  dw 3B3Dh
0040d1e2  dw 3B6Dh
0040d1e4  dw 3B72h
0040d1e6  dw 3B7Ah
0040d1e8  dw 3B8Bh
0040d1ea  dw 3B90h
0040d1ec  dw 3B9Ah
0040d1ee  dw 3BB0h
0040d1f0  dw 3BC2h
0040d1f2  dw 3BE7h
0040d1f4  dw 3BF1h
0040d1f6  dw 3BFCh
0040d1f8  dw 3C13h
0040d1fa  dw 3C22h
0040d1fc  dw 3C28h
0040d1fe  dw 3CEFh
0040d200  dw 3CF7h
0040d202  dw 3D0Ch
0040d204  dw 3D14h
0040d206  dw 3D36h
0040d208  dw 3D47h
0040d20a  dw 3D53h
0040d20c  dw 3D58h
0040d20e  dw 3D62h
0040d210  dw 3D71h
0040d212  dw 3D78h
0040d214  dw 3D85h
0040d216  dw 3D96h
0040d218  dw 3DA2h
0040d21a  dw 3DA7h
0040d21c  dw 3DB1h
0040d21e  dw 3DC0h
0040d220  dw 3DC7h
0040d222  dw 3DF6h
0040d224  dw 3E04h
0040d226  dw 3E5Fh
0040d228  dw 3E80h
0040d22a  dw 3E92h
0040d22c  dw 3EA4h
0040d22e  dw 3EB6h
0040d230  dw 3EC8h
0040d232  dw 3EDBh
0040d234  dw 3EE9h
0040d236  dw 3EF4h
0040d238  dw 3EF9h
0040d23a  dw 3EFEh
0040d23c  dw 3F0Dh
0040d23e  dw 3F21h
0040d240  dw 3F28h
0040d242  dw 3F32h
0040d244  dw 3F41h
0040d246  dw 3F59h
0040d248  dw 3F60h
0040d24a  dw 3F68h
0040d24c  dw 3F92h
0040d24e  dw 3FB4h
0040d250  dw 3FBBh
0040d252  dw 3FE5h
0040d254  IMAGE_BASE_RELOCATION 
0040d25c  dw 301Bh
0040d25e  dw 3024h
0040d260  dw 302Eh
0040d262  dw 3096h
0040d264  dw 309Fh
0040d266  dw 30DAh
0040d268  dw 30E5h
0040d26a  dw 310Eh
0040d26c  dw 3164h
0040d26e  dw 316Dh
0040d270  dw 3174h
0040d272  dw 31BCh
0040d274  dw 31E1h
0040d276  dw 31F2h
0040d278  dw 31FBh
0040d27a  dw 3201h
0040d27c  dw 3208h
0040d27e  dw 320Dh
0040d280  dw 3212h
0040d282  dw 3223h
0040d284  dw 3228h
0040d286  dw 322Eh
0040d288  dw 3233h
0040d28a  dw 3256h
0040d28c  dw 3263h
0040d28e  dw 3275h
0040d290  dw 327Ah
0040d292  dw 3284h
0040d294  dw 32A8h
0040d296  dw 32C3h
0040d298  dw 32CDh
0040d29a  dw 32F1h
0040d29c  dw 330Ch
0040d29e  dw 3316h
0040d2a0  dw 332Bh
0040d2a2  dw 3335h
0040d2a4  dw 3359h
0040d2a6  dw 3374h
0040d2a8  dw 337Eh
0040d2aa  dw 33A2h
0040d2ac  dw 33CBh
0040d2ae  dw 33D4h
0040d2b0  dw 33ECh
0040d2b2  dw 340Dh
0040d2b4  dw 3413h
0040d2b6  dw 3419h
0040d2b8  dw 345Ch
0040d2ba  dw 3461h
0040d2bc  dw 3478h
0040d2be  dw 347Dh
0040d2c0  dw 3484h
0040d2c2  dw 3489h
0040d2c4  dw 348Eh
0040d2c6  dw 3494h
0040d2c8  dw 349Fh
0040d2ca  dw 34A8h
0040d2cc  dw 34ADh
0040d2ce  dw 34C9h
0040d2d0  dw 34CEh
0040d2d2  dw 34D8h
0040d2d4  dw 34E2h
0040d2d6  dw 3504h
0040d2d8  dw 3564h
0040d2da  dw 3583h
0040d2dc  dw 35E2h
0040d2de  dw 3602h
0040d2e0  dw 3611h
0040d2e2  dw 361Ch
0040d2e4  dw 3621h
0040d2e6  dw 362Eh
0040d2e8  dw 3633h
0040d2ea  dw 3682h
0040d2ec  dw 3697h
0040d2ee  dw 369Fh
0040d2f0  dw 36A8h
0040d2f2  dw 36B1h
0040d2f4  dw 36C4h
0040d2f6  dw 36CBh
0040d2f8  dw 36D0h
0040d2fa  dw 36DDh
0040d2fc  dw 36E2h
0040d2fe  dw 36F9h
0040d300  dw 372Ch
0040d302  dw 376Dh
0040d304  dw 37D6h
0040d306  dw 37F0h
0040d308  dw 37F9h
0040d30a  dw 3855h
0040d30c  dw 385Fh
0040d30e  dw 386Fh
0040d310  dw 3875h
0040d312  dw 387Bh
0040d314  dw 3883h
0040d316  dw 388Dh
0040d318  dw 3893h
0040d31a  dw 38A5h
0040d31c  dw 38B4h
0040d31e  dw 38C7h
0040d320  dw 38DAh
0040d322  dw 38EDh
0040d324  dw 3900h
0040d326  dw 3913h
0040d328  dw 3926h
0040d32a  dw 392Fh
0040d32c  dw 393Dh
0040d32e  dw 395Bh
0040d330  dw 3968h
0040d332  dw 3971h
0040d334  dw 3981h
0040d336  dw 398Bh
0040d338  dw 39CAh
0040d33a  dw 39E7h
0040d33c  dw 3A05h
0040d33e  dw 3A3Ch
0040d340  dw 3A55h
0040d342  dw 3AC0h
0040d344  dw 3AEBh
0040d346  dw 3AF4h
0040d348  dw 3AF9h
0040d34a  dw 3AFFh
0040d34c  dw 3B0Ah
0040d34e  dw 3B6Ch
0040d350  dw 3B72h
0040d352  dw 3BCBh
0040d354  dw 3C0Fh
0040d356  dw 3CF4h
0040d358  dw 3D15h
0040d35a  dw 3D65h
0040d35c  dw 3D72h
0040d35e  dw 3D80h
0040d360  dw 3D90h
0040d362  dw 3D9Ch
0040d364  dw 3DBAh
0040d366  dw 3DC0h
0040d368  dw 3E11h
0040d36a  dw 3E38h
0040d36c  dw 3E4Eh
0040d36e  dw 3E5Fh
0040d370  dw 3E6Fh
0040d372  dw 3E7Ch
0040d374  dw 3EBCh
0040d376  dw 3EE1h
0040d378  dw 3F18h
0040d37a  dw 3F44h
0040d37c  dw 3F58h
0040d37e  dw 3F66h
0040d380  dw 3F74h
0040d382  dw 3FACh
0040d384  dw 3FCAh
0040d386  dw 3FDAh
0040d388  dw 3FECh
0040d38a  dw 0h
0040d38c  IMAGE_BASE_RELOCATION 
0040d394  dw 300Eh
0040d396  dw 302Ch
0040d398  dw 3032h
0040d39a  dw 3051h
0040d39c  dw 305Bh
0040d39e  dw 3069h
0040d3a0  dw 3071h
0040d3a2  dw 3078h
0040d3a4  dw 3096h
0040d3a6  dw 309Bh
0040d3a8  dw 30A2h
0040d3aa  dw 30B8h
0040d3ac  dw 30E2h
0040d3ae  dw 30F5h
0040d3b0  dw 30FFh
0040d3b2  dw 310Ah
0040d3b4  dw 3114h
0040d3b6  dw 311Fh
0040d3b8  dw 3128h
0040d3ba  dw 3142h
0040d3bc  dw 3149h
0040d3be  dw 3168h
0040d3c0  dw 316Ch
0040d3c2  dw 3170h
0040d3c4  dw 3174h
0040d3c6  dw 3178h
0040d3c8  dw 3194h
0040d3ca  dw 31A1h
0040d3cc  dw 31A6h
0040d3ce  dw 31ACh
0040d3d0  dw 31B1h
0040d3d2  dw 31FCh
0040d3d4  dw 3202h
0040d3d6  dw 3226h
0040d3d8  dw 323Ah
0040d3da  dw 3270h
0040d3dc  dw 3277h
0040d3de  dw 3297h
0040d3e0  dw 32C5h
0040d3e2  dw 32CFh
0040d3e4  dw 32E8h
0040d3e6  dw 32FFh
0040d3e8  dw 331Ch
0040d3ea  dw 3329h
0040d3ec  dw 335Ah
0040d3ee  dw 3390h
0040d3f0  dw 3397h
0040d3f2  dw 33BBh
0040d3f4  dw 33C0h
0040d3f6  dw 34B1h
0040d3f8  dw 34C0h
0040d3fa  dw 34D5h
0040d3fc  dw 34F9h
0040d3fe  dw 3512h
0040d400  dw 351Bh
0040d402  dw 352Eh
0040d404  dw 353Bh
0040d406  dw 3544h
0040d408  dw 356Ah
0040d40a  dw 3577h
0040d40c  dw 35C3h
0040d40e  dw 35D1h
0040d410  dw 3612h
0040d412  dw 3645h
0040d414  dw 367Ah
0040d416  dw 3699h
0040d418  dw 36A9h
0040d41a  dw 36B1h
0040d41c  dw 36CFh
0040d41e  dw 36ECh
0040d420  dw 36F3h
0040d422  dw 3701h
0040d424  dw 3766h
0040d426  dw 3770h
0040d428  dw 3787h
0040d42a  dw 378Eh
0040d42c  dw 3794h
0040d42e  dw 379Fh
0040d430  dw 37A5h
0040d432  dw 37ADh
0040d434  dw 37B6h
0040d436  dw 37BEh
0040d438  dw 37C3h
0040d43a  dw 37CBh
0040d43c  dw 37D0h
0040d43e  dw 37E2h
0040d440  dw 37ECh
0040d442  dw 3804h
0040d444  dw 3822h
0040d446  dw 392Fh
0040d448  dw 3992h
0040d44a  dw 399Ch
0040d44c  dw 39A8h
0040d44e  dw 39B1h
0040d450  dw 39BCh
0040d452  dw 39CAh
0040d454  dw 39D4h
0040d456  dw 39E9h
0040d458  dw 39FCh
0040d45a  dw 3A04h
0040d45c  dw 3A1Ah
0040d45e  dw 3A2Dh
0040d460  dw 3A49h
0040d462  dw 3A67h
0040d464  dw 3AC6h
0040d466  dw 3ADBh
0040d468  dw 3AF3h
0040d46a  dw 3B02h
0040d46c  dw 3B0Ch
0040d46e  dw 3B15h
0040d470  dw 3B21h
0040d472  dw 3B3Ch
0040d474  dw 3B53h
0040d476  dw 3C30h
0040d478  dw 3C5Bh
0040d47a  dw 3C77h
0040d47c  dw 3C9Ah
0040d47e  dw 3CA9h
0040d480  dw 3D0Ah
0040d482  dw 3D14h
0040d484  dw 3D3Fh
0040d486  dw 3D49h
0040d488  dw 3D76h
0040d48a  dw 3D7Bh
0040d48c  dw 3D94h
0040d48e  dw 3DA7h
0040d490  dw 3DCDh
0040d492  dw 3DDEh
0040d494  dw 3E03h
0040d496  dw 3E15h
0040d498  dw 3E26h
0040d49a  dw 3E88h
0040d49c  dw 3E98h
0040d49e  dw 3EB9h
0040d4a0  dw 3EE2h
0040d4a2  dw 3EFCh
0040d4a4  dw 3F06h
0040d4a6  dw 3F16h
0040d4a8  dw 3F29h
0040d4aa  dw 3F3Bh
0040d4ac  dw 3F45h
0040d4ae  dw 3F67h
0040d4b0  dw 3F6Ch
0040d4b2  dw 3F7Ah
0040d4b4  dw 3F8Ch
0040d4b6  dw 3F98h
0040d4b8  dw 3F9Dh
0040d4ba  dw 3FB2h
0040d4bc  dw 3FBDh
0040d4be  dw 3FD8h
0040d4c0  dw 3FEDh
0040d4c2  dw 0h
0040d4c4  IMAGE_BASE_RELOCATION 
0040d4cc  dw 301Ch
0040d4ce  dw 3036h
0040d4d0  dw 3048h
0040d4d2  dw 3077h
0040d4d4  dw 3081h
0040d4d6  dw 31FAh
0040d4d8  dw 320Eh
0040d4da  dw 3257h
0040d4dc  dw 3261h
0040d4de  dw 32A1h
0040d4e0  dw 32ABh
0040d4e2  dw 32CEh
0040d4e4  IMAGE_BASE_RELOCATION 
0040d4ec  dw 3004h
0040d4ee  dw 3008h
0040d4f0  IMAGE_BASE_RELOCATION 
0040d4f8  dw 300Ch
0040d4fa  dw 3018h
0040d4fc  dw 3420h
0040d4fe  dw 39ACh
0040d500  dw 39B4h
0040d502  dw 39BCh
0040d504  dw 39C4h
0040d506  dw 39CCh
0040d508  dw 39D4h
0040d50a  dw 39DCh
0040d50c  dw 39E4h
0040d50e  dw 39ECh
0040d510  dw 39F4h
0040d512  dw 39FCh
0040d514  dw 3A04h
0040d516  dw 3A0Ch
0040d518  dw 3A14h
0040d51a  dw 3A1Ch
0040d51c  dw 3A24h
0040d51e  dw 3A2Ch
0040d520  dw 3A98h
0040d522  dw 3A9Ch
0040d524  dw 3D40h
0040d526  dw 3D44h
0040d528  dw 3D48h
0040d52a  dw 3D50h
0040d52c  dw 3D58h
0040d52e  dw 0h
0040d530  IMAGE_BASE_RELOCATION 
0040d538  dw 3008h
0040d53a  dw 300Ch
0040d53c  dw 3178h
0040d53e  dw 317Ch
0040d540  dw 3180h
0040d542  dw 3184h
0040d544  dw 3188h
0040d546  dw 318Ch
; undefined 696 bytes at 0040d548
