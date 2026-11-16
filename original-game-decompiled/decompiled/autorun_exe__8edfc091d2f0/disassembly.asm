; Ghidra listing for Autorun.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 24 bytes at 004000d8
004000f0  IMAGE_NT_HEADERS32 
004001e8  IMAGE_SECTION_HEADER 
00400210  IMAGE_SECTION_HEADER 
00400238  IMAGE_SECTION_HEADER 
00400260  IMAGE_SECTION_HEADER 
00400288  IMAGE_SECTION_HEADER 
; undefined 3408 bytes at 004002b0

; ==== FUNCTION FUN_00401000 entry=00401000 sig=BOOL __cdecl FUN_00401000(LPCSTR param_1, FILETIME * param_2, FILETIME * param_3, FILETIME * param_4)
00401000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401004  56                   PUSH ESI
00401005  57                   PUSH EDI
00401006  6a01                 PUSH 0x1
00401008  50                   PUSH EAX
00401009  33ff                 XOR EDI,EDI
0040100b  ff1510d04000         CALL dword ptr [0x0040d010]
00401011  8bf0                 MOV ESI,EAX
00401013  83feff               CMP ESI,-0x1
00401016  741f                 JZ 0x00401037
00401018  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040101c  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00401020  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401024  51                   PUSH ECX
00401025  52                   PUSH EDX
00401026  50                   PUSH EAX
00401027  56                   PUSH ESI
00401028  ff1570d04000         CALL dword ptr [0x0040d070]
0040102e  56                   PUSH ESI
0040102f  8bf8                 MOV EDI,EAX
00401031  ff15a0d04000         CALL dword ptr [0x0040d0a0]
00401037  8bc7                 MOV EAX,EDI
00401039  5f                   POP EDI
0040103a  5e                   POP ESI
0040103b  c3                   RET
compiler_data_0040103c:
0040103c  db[4] 

; ==== FUNCTION FUN_00401040 entry=00401040 sig=undefined __cdecl FUN_00401040(HFILE param_1)
00401040  81ec04010000         SUB ESP,0x104
00401046  56                   PUSH ESI
00401047  8bb4240c010000       MOV ESI,dword ptr [ESP + 0x10c]
0040104e  57                   PUSH EDI
0040104f  8b3d3cd04000         MOV EDI,dword ptr [0x0040d03c]
00401055  8d442408             LEA EAX,[ESP + 0x8]
00401059  6a01                 PUSH 0x1
0040105b  50                   PUSH EAX
0040105c  56                   PUSH ESI
0040105d  ffd7                 CALL EDI
0040105f  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401063  8d54240c             LEA EDX,[ESP + 0xc]
00401067  81e1ff000000         AND ECX,0xff
0040106d  51                   PUSH ECX
0040106e  52                   PUSH EDX
0040106f  56                   PUSH ESI
00401070  ffd7                 CALL EDI
00401072  8d442408             LEA EAX,[ESP + 0x8]
00401076  6a01                 PUSH 0x1
00401078  50                   PUSH EAX
00401079  56                   PUSH ESI
0040107a  ffd7                 CALL EDI
0040107c  8a4c2408             MOV CL,byte ptr [ESP + 0x8]
00401080  8d54240c             LEA EDX,[ESP + 0xc]
00401084  80e13f               AND CL,0x3f
00401087  884c2408             MOV byte ptr [ESP + 0x8],CL
0040108b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040108f  81e1ff000000         AND ECX,0xff
00401095  51                   PUSH ECX
00401096  52                   PUSH EDX
00401097  56                   PUSH ESI
00401098  ffd7                 CALL EDI
0040109a  8d442408             LEA EAX,[ESP + 0x8]
0040109e  6a01                 PUSH 0x1
004010a0  50                   PUSH EAX
004010a1  56                   PUSH ESI
004010a2  ffd7                 CALL EDI
004010a4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004010a8  8d54240c             LEA EDX,[ESP + 0xc]
004010ac  81e1ff000000         AND ECX,0xff
004010b2  51                   PUSH ECX
004010b3  52                   PUSH EDX
004010b4  56                   PUSH ESI
004010b5  ffd7                 CALL EDI
004010b7  5f                   POP EDI
004010b8  5e                   POP ESI
004010b9  81c404010000         ADD ESP,0x104
004010bf  c3                   RET

; ==== FUNCTION FUN_004010c0 entry=004010c0 sig=undefined4 __cdecl FUN_004010c0(LPCSTR param_1)
004010c0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004010c4  81ec40010000         SUB ESP,0x140
004010ca  8d442400             LEA EAX,[ESP]
004010ce  56                   PUSH ESI
004010cf  50                   PUSH EAX
004010d0  51                   PUSH ECX
004010d1  33f6                 XOR ESI,ESI
004010d3  ff1514d04000         CALL dword ptr [0x0040d014]
004010d9  83f8ff               CMP EAX,-0x1
004010dc  7414                 JZ 0x004010f2
004010de  50                   PUSH EAX
004010df  ff1540d04000         CALL dword ptr [0x0040d040]
004010e5  b801000000           MOV EAX,0x1
004010ea  5e                   POP ESI
004010eb  81c440010000         ADD ESP,0x140
004010f1  c3                   RET
004010f2  8bc6                 MOV EAX,ESI
004010f4  5e                   POP ESI
004010f5  81c440010000         ADD ESP,0x140
004010fb  c3                   RET
compiler_data_004010fc:
004010fc  db[4] 

; ==== FUNCTION FUN_00401100 entry=00401100 sig=undefined4 __cdecl FUN_00401100(LPCSTR param_1)
00401100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401104  81ec44020000         SUB ESP,0x244
0040110a  8d4c2400             LEA ECX,[ESP]
0040110e  56                   PUSH ESI
0040110f  57                   PUSH EDI
00401110  50                   PUSH EAX
00401111  51                   PUSH ECX
00401112  33ff                 XOR EDI,EDI
00401114  ff151cd04000         CALL dword ptr [0x0040d01c]
0040111a  8b3518d04000         MOV ESI,dword ptr [0x0040d018]
00401120  8d542408             LEA EDX,[ESP + 0x8]
00401124  52                   PUSH EDX
00401125  ffd6                 CALL ESI
00401127  807c04075c           CMP byte ptr [ESP + EAX*0x1 + 0x7],0x5c
0040112c  750c                 JNZ 0x0040113a
0040112e  8d442408             LEA EAX,[ESP + 0x8]
00401132  50                   PUSH EAX
00401133  ffd6                 CALL ESI
00401135  c644040700           MOV byte ptr [ESP + EAX*0x1 + 0x7],0x0
0040113a  8d8c240c010000       LEA ECX,[ESP + 0x10c]
00401141  8d542408             LEA EDX,[ESP + 0x8]
00401145  51                   PUSH ECX
00401146  52                   PUSH EDX
00401147  ff1514d04000         CALL dword ptr [0x0040d014]
0040114d  83f8ff               CMP EAX,-0x1
00401150  7416                 JZ 0x00401168
00401152  50                   PUSH EAX
00401153  ff1540d04000         CALL dword ptr [0x0040d040]
00401159  f684240c01000010     TEST byte ptr [ESP + 0x10c],0x10
00401161  b801000000           MOV EAX,0x1
00401166  7502                 JNZ 0x0040116a
00401168  8bc7                 MOV EAX,EDI
0040116a  5f                   POP EDI
0040116b  5e                   POP ESI
0040116c  81c444020000         ADD ESP,0x244
00401172  c3                   RET
compiler_data_00401173:
00401173  db[13] 

; ==== FUNCTION FUN_00401180 entry=00401180 sig=bool __cdecl FUN_00401180(LPCSTR param_1)
00401180  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401184  81ec04010000         SUB ESP,0x104
0040118a  8d4c2400             LEA ECX,[ESP]
0040118e  56                   PUSH ESI
0040118f  50                   PUSH EAX
00401190  51                   PUSH ECX
00401191  ff151cd04000         CALL dword ptr [0x0040d01c]
00401197  8b3518d04000         MOV ESI,dword ptr [0x0040d018]
0040119d  8d542404             LEA EDX,[ESP + 0x4]
004011a1  52                   PUSH EDX
004011a2  ffd6                 CALL ESI
004011a4  807c04035c           CMP byte ptr [ESP + EAX*0x1 + 0x3],0x5c
004011a9  750c                 JNZ 0x004011b7
004011ab  8d442404             LEA EAX,[ESP + 0x4]
004011af  50                   PUSH EAX
004011b0  ffd6                 CALL ESI
004011b2  c644040300           MOV byte ptr [ESP + EAX*0x1 + 0x3],0x0
004011b7  8d4c2404             LEA ECX,[ESP + 0x4]
004011bb  51                   PUSH ECX
004011bc  e8bf570000           CALL 0x00406980
004011c1  83c404               ADD ESP,0x4
004011c4  f7d8                 NEG EAX
004011c6  1bc0                 SBB EAX,EAX
004011c8  5e                   POP ESI
004011c9  40                   INC EAX
004011ca  81c404010000         ADD ESP,0x104
004011d0  c3                   RET
compiler_data_004011d1:
004011d1  db[15] 

; ==== FUNCTION FUN_004011e0 entry=004011e0 sig=undefined __cdecl FUN_004011e0(byte * param_1)
004011e0  81ec08010000         SUB ESP,0x108
004011e6  6840e04000           PUSH 0x40e040
004011eb  e894590000           CALL 0x00406b84
004011f0  83c404               ADD ESP,0x4
004011f3  85c0                 TEST EAX,EAX
004011f5  755b                 JNZ 0x00401252
004011f7  6838e04000           PUSH 0x40e038
004011fc  e883590000           CALL 0x00406b84
00401201  83c404               ADD ESP,0x4
00401204  85c0                 TEST EAX,EAX
00401206  754a                 JNZ 0x00401252
00401208  8d442404             LEA EAX,[ESP + 0x4]
0040120c  6804010000           PUSH 0x104
00401211  50                   PUSH EAX
00401212  ff1520d04000         CALL dword ptr [0x0040d020]
00401218  6a00                 PUSH 0x0
0040121a  6a00                 PUSH 0x0
0040121c  8d4c2408             LEA ECX,[ESP + 0x8]
00401220  6a00                 PUSH 0x0
00401222  8d542410             LEA EDX,[ESP + 0x10]
00401226  51                   PUSH ECX
00401227  52                   PUSH EDX
00401228  e810580000           CALL 0x00406a3d
0040122d  8b8c2420010000       MOV ECX,dword ptr [ESP + 0x120]
00401234  6a00                 PUSH 0x0
00401236  6a00                 PUSH 0x0
00401238  8d44241c             LEA EAX,[ESP + 0x1c]
0040123c  6830e04000           PUSH 0x40e030
00401241  50                   PUSH EAX
00401242  51                   PUSH ECX
00401243  e864570000           CALL 0x004069ac
00401248  83c428               ADD ESP,0x28
0040124b  81c408010000         ADD ESP,0x108
00401251  c3                   RET
00401252  8b94240c010000       MOV EDX,dword ptr [ESP + 0x10c]
00401259  50                   PUSH EAX
0040125a  52                   PUSH EDX
0040125b  ff151cd04000         CALL dword ptr [0x0040d01c]
00401261  81c408010000         ADD ESP,0x108
00401267  c3                   RET
compiler_data_00401268:
00401268  db[8] 

; ==== FUNCTION FUN_00401270 entry=00401270 sig=undefined __cdecl FUN_00401270(LPSTR param_1)
00401270  81ec28020000         SUB ESP,0x228
00401276  53                   PUSH EBX
00401277  55                   PUSH EBP
00401278  56                   PUSH ESI
00401279  57                   PUSH EDI
0040127a  68acef4000           PUSH 0x40efac
0040127f  e85cffffff           CALL 0x004011e0
00401284  8b2d1cd04000         MOV EBP,dword ptr [0x0040d01c]
0040128a  83c404               ADD ESP,0x4
0040128d  8d442430             LEA EAX,[ESP + 0x30]
00401291  68acef4000           PUSH 0x40efac
00401296  50                   PUSH EAX
00401297  ffd5                 CALL EBP
00401299  8b1d18d04000         MOV EBX,dword ptr [0x0040d018]
0040129f  8d4c2430             LEA ECX,[ESP + 0x30]
004012a3  51                   PUSH ECX
004012a4  ffd3                 CALL EBX
004012a6  807c042f5c           CMP byte ptr [ESP + EAX*0x1 + 0x2f],0x5c
004012ab  7410                 JZ 0x004012bd
004012ad  8d542430             LEA EDX,[ESP + 0x30]
004012b1  6880e04000           PUSH 0x40e080
004012b6  52                   PUSH EDX
004012b7  ff1524d04000         CALL dword ptr [0x0040d024]
004012bd  68acef4000           PUSH 0x40efac
004012c2  e839feffff           CALL 0x00401100
004012c7  83c404               ADD ESP,0x4
004012ca  85c0                 TEST EAX,EAX
004012cc  740e                 JZ 0x004012dc
004012ce  68b8f14000           PUSH 0x40f1b8
004012d3  68acef4000           PUSH 0x40efac
004012d8  ffd5                 CALL EBP
004012da  eb0d                 JMP 0x004012e9
004012dc  68acef4000           PUSH 0x40efac
004012e1  e89afeffff           CALL 0x00401180
004012e6  83c404               ADD ESP,0x4
004012e9  8b3d40d14000         MOV EDI,dword ptr [0x0040d140]
004012ef  33f6                 XOR ESI,ESI
004012f1  8d4c2410             LEA ECX,[ESP + 0x10]
004012f5  8bc6                 MOV EAX,ESI
004012f7  6a0a                 PUSH 0xa
004012f9  51                   PUSH ECX
004012fa  50                   PUSH EAX
004012fb  46                   INC ESI
004012fc  e84fbb0000           CALL 0x0040ce50
00401301  83c40c               ADD ESP,0xc
00401304  8d542410             LEA EDX,[ESP + 0x10]
00401308  52                   PUSH EDX
00401309  ffd3                 CALL EBX
0040130b  83f801               CMP EAX,0x1
0040130e  7511                 JNZ 0x00401321
00401310  8d442410             LEA EAX,[ESP + 0x10]
00401314  8d4c2430             LEA ECX,[ESP + 0x30]
00401318  50                   PUSH EAX
00401319  51                   PUSH ECX
0040131a  6874e04000           PUSH 0x40e074
0040131f  eb40                 JMP 0x00401361
00401321  83f802               CMP EAX,0x2
00401324  7511                 JNZ 0x00401337
00401326  8d442410             LEA EAX,[ESP + 0x10]
0040132a  8d4c2430             LEA ECX,[ESP + 0x30]
0040132e  50                   PUSH EAX
0040132f  51                   PUSH ECX
00401330  6868e04000           PUSH 0x40e068
00401335  eb2a                 JMP 0x00401361
00401337  83f803               CMP EAX,0x3
0040133a  7511                 JNZ 0x0040134d
0040133c  8d442410             LEA EAX,[ESP + 0x10]
00401340  8d4c2430             LEA ECX,[ESP + 0x30]
00401344  50                   PUSH EAX
00401345  51                   PUSH ECX
00401346  685ce04000           PUSH 0x40e05c
0040134b  eb14                 JMP 0x00401361
0040134d  83f804               CMP EAX,0x4
00401350  7536                 JNZ 0x00401388
00401352  8d442410             LEA EAX,[ESP + 0x10]
00401356  8d4c2430             LEA ECX,[ESP + 0x30]
0040135a  50                   PUSH EAX
0040135b  51                   PUSH ECX
0040135c  6850e04000           PUSH 0x40e050
00401361  8d942440010000       LEA EDX,[ESP + 0x140]
00401368  52                   PUSH EDX
00401369  ffd7                 CALL EDI
0040136b  83c410               ADD ESP,0x10
0040136e  8d842434010000       LEA EAX,[ESP + 0x134]
00401375  50                   PUSH EAX
00401376  e845fdffff           CALL 0x004010c0
0040137b  83c404               ADD ESP,0x4
0040137e  85c0                 TEST EAX,EAX
00401380  0f856bffffff         JNZ 0x004012f1
00401386  eb17                 JMP 0x0040139f
00401388  8d4c2430             LEA ECX,[ESP + 0x30]
0040138c  8d942434010000       LEA EDX,[ESP + 0x134]
00401393  51                   PUSH ECX
00401394  6844e04000           PUSH 0x40e044
00401399  52                   PUSH EDX
0040139a  ffd7                 CALL EDI
0040139c  83c40c               ADD ESP,0xc
0040139f  8b8c243c020000       MOV ECX,dword ptr [ESP + 0x23c]
004013a6  8d842434010000       LEA EAX,[ESP + 0x134]
004013ad  50                   PUSH EAX
004013ae  51                   PUSH ECX
004013af  ffd5                 CALL EBP
004013b1  5f                   POP EDI
004013b2  5e                   POP ESI
004013b3  5d                   POP EBP
004013b4  5b                   POP EBX
004013b5  81c428020000         ADD ESP,0x228
004013bb  c3                   RET
compiler_data_004013bc:
004013bc  db[4] 

; ==== FUNCTION FUN_004013c0 entry=004013c0 sig=undefined __cdecl FUN_004013c0(LPCSTR param_1)
004013c0  81ec48020000         SUB ESP,0x248
004013c6  55                   PUSH EBP
004013c7  8b2d1cd04000         MOV EBP,dword ptr [0x0040d01c]
004013cd  56                   PUSH ESI
004013ce  57                   PUSH EDI
004013cf  8bbc2458020000       MOV EDI,dword ptr [ESP + 0x258]
004013d6  8d442410             LEA EAX,[ESP + 0x10]
004013da  57                   PUSH EDI
004013db  50                   PUSH EAX
004013dc  ffd5                 CALL EBP
004013de  8b3524d04000         MOV ESI,dword ptr [0x0040d024]
004013e4  8d4c2410             LEA ECX,[ESP + 0x10]
004013e8  688ce04000           PUSH 0x40e08c
004013ed  51                   PUSH ECX
004013ee  ffd6                 CALL ESI
004013f0  8d942414010000       LEA EDX,[ESP + 0x114]
004013f7  8d442410             LEA EAX,[ESP + 0x10]
004013fb  52                   PUSH EDX
004013fc  50                   PUSH EAX
004013fd  ff1514d04000         CALL dword ptr [0x0040d014]
00401403  83f8ff               CMP EAX,-0x1
00401406  8944240c             MOV dword ptr [ESP + 0xc],EAX
0040140a  0f84d6000000         JZ 0x004014e6
00401410  53                   PUSH EBX
00401411  8b1d38d04000         MOV EBX,dword ptr [0x0040d038]
00401417  8d8c2444010000       LEA ECX,[ESP + 0x144]
0040141e  6888e04000           PUSH 0x40e088
00401423  51                   PUSH ECX
00401424  ff1534d04000         CALL dword ptr [0x0040d034]
0040142a  85c0                 TEST EAX,EAX
0040142c  0f848d000000         JZ 0x004014bf
00401432  8d942444010000       LEA EDX,[ESP + 0x144]
00401439  6884e04000           PUSH 0x40e084
0040143e  52                   PUSH EDX
0040143f  ff1534d04000         CALL dword ptr [0x0040d034]
00401445  85c0                 TEST EAX,EAX
00401447  7476                 JZ 0x004014bf
00401449  8a842418010000       MOV AL,byte ptr [ESP + 0x118]
00401450  57                   PUSH EDI
00401451  a810                 TEST AL,0x10
00401453  7431                 JZ 0x00401486
00401455  8d442418             LEA EAX,[ESP + 0x18]
00401459  50                   PUSH EAX
0040145a  ffd5                 CALL EBP
0040145c  8d4c2414             LEA ECX,[ESP + 0x14]
00401460  6880e04000           PUSH 0x40e080
00401465  51                   PUSH ECX
00401466  ffd6                 CALL ESI
00401468  8d942444010000       LEA EDX,[ESP + 0x144]
0040146f  8d442414             LEA EAX,[ESP + 0x14]
00401473  52                   PUSH EDX
00401474  50                   PUSH EAX
00401475  ffd6                 CALL ESI
00401477  8d4c2414             LEA ECX,[ESP + 0x14]
0040147b  51                   PUSH ECX
0040147c  e83fffffff           CALL 0x004013c0
00401481  83c404               ADD ESP,0x4
00401484  eb39                 JMP 0x004014bf
00401486  8d542418             LEA EDX,[ESP + 0x18]
0040148a  52                   PUSH EDX
0040148b  ffd5                 CALL EBP
0040148d  8d442414             LEA EAX,[ESP + 0x14]
00401491  6880e04000           PUSH 0x40e080
00401496  50                   PUSH EAX
00401497  ffd6                 CALL ESI
00401499  8d8c2444010000       LEA ECX,[ESP + 0x144]
004014a0  8d542414             LEA EDX,[ESP + 0x14]
004014a4  51                   PUSH ECX
004014a5  52                   PUSH EDX
004014a6  ffd6                 CALL ESI
004014a8  8d442414             LEA EAX,[ESP + 0x14]
004014ac  6880000000           PUSH 0x80
004014b1  50                   PUSH EAX
004014b2  ffd3                 CALL EBX
004014b4  8d4c2414             LEA ECX,[ESP + 0x14]
004014b8  51                   PUSH ECX
004014b9  ff1530d04000         CALL dword ptr [0x0040d030]
004014bf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004014c3  8d942418010000       LEA EDX,[ESP + 0x118]
004014ca  52                   PUSH EDX
004014cb  50                   PUSH EAX
004014cc  ff152cd04000         CALL dword ptr [0x0040d02c]
004014d2  85c0                 TEST EAX,EAX
004014d4  0f853dffffff         JNZ 0x00401417
004014da  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004014de  51                   PUSH ECX
004014df  ff1540d04000         CALL dword ptr [0x0040d040]
004014e5  5b                   POP EBX
004014e6  57                   PUSH EDI
004014e7  ff1528d04000         CALL dword ptr [0x0040d028]
004014ed  5f                   POP EDI
004014ee  5e                   POP ESI
004014ef  5d                   POP EBP
004014f0  81c448020000         ADD ESP,0x248
004014f6  c3                   RET
compiler_data_004014f7:
004014f7  db[9] 

; ==== FUNCTION FUN_00401500 entry=00401500 sig=undefined4 __cdecl FUN_00401500(byte * param_1)
00401500  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401504  83ec24               SUB ESP,0x24
00401507  8d442400             LEA EAX,[ESP]
0040150b  56                   PUSH ESI
0040150c  50                   PUSH EAX
0040150d  51                   PUSH ECX
0040150e  33f6                 XOR ESI,ESI
00401510  e891580000           CALL 0x00406da6
00401515  83c408               ADD ESP,0x8
00401518  85c0                 TEST EAX,EAX
0040151a  7529                 JNZ 0x00401545
0040151c  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00401520  52                   PUSH EDX
00401521  50                   PUSH EAX
00401522  e8eb560000           CALL 0x00406c12
00401527  83c404               ADD ESP,0x4
0040152a  50                   PUSH EAX
0040152b  e8d1560000           CALL 0x00406c01
00401530  dc1d50d14000         FCOMP double ptr [0x0040d150]
00401536  83c408               ADD ESP,0x8
00401539  dfe0                 FNSTSW AX
0040153b  f6c441               TEST AH,0x41
0040153e  b801000000           MOV EAX,0x1
00401543  7402                 JZ 0x00401547
00401545  8bc6                 MOV EAX,ESI
00401547  5e                   POP ESI
00401548  83c424               ADD ESP,0x24
0040154b  c3                   RET
compiler_data_0040154c:
0040154c  db[4] 

; ==== FUNCTION FUN_00401550 entry=00401550 sig=undefined __stdcall FUN_00401550(void)
00401550  81ec4c040000         SUB ESP,0x44c
00401556  8d442400             LEA EAX,[ESP]
0040155a  50                   PUSH EAX
0040155b  e880fcffff           CALL 0x004011e0
00401560  83c404               ADD ESP,0x4
00401563  8d4c2400             LEA ECX,[ESP]
00401567  51                   PUSH ECX
00401568  ff1518d04000         CALL dword ptr [0x0040d018]
0040156e  807c04ff5c           CMP byte ptr [ESP + EAX*0x1 + -0x1],0x5c
00401573  7410                 JZ 0x00401585
00401575  8d542400             LEA EDX,[ESP]
00401579  6880e04000           PUSH 0x40e080
0040157e  52                   PUSH EDX
0040157f  ff1524d04000         CALL dword ptr [0x0040d024]
00401585  56                   PUSH ESI
00401586  8d442404             LEA EAX,[ESP + 0x4]
0040158a  57                   PUSH EDI
0040158b  8b3d40d14000         MOV EDI,dword ptr [0x0040d140]
00401591  50                   PUSH EAX
00401592  8d8c2454030000       LEA ECX,[ESP + 0x354]
00401599  689ce04000           PUSH 0x40e09c
0040159e  51                   PUSH ECX
0040159f  ffd7                 CALL EDI
004015a1  83c40c               ADD ESP,0xc
004015a4  8d94240c010000       LEA EDX,[ESP + 0x10c]
004015ab  8d842450030000       LEA EAX,[ESP + 0x350]
004015b2  52                   PUSH EDX
004015b3  50                   PUSH EAX
004015b4  ff1514d04000         CALL dword ptr [0x0040d014]
004015ba  8bf0                 MOV ESI,EAX
004015bc  83feff               CMP ESI,-0x1
004015bf  7468                 JZ 0x00401629
004015c1  55                   PUSH EBP
004015c2  8b2d2cd04000         MOV EBP,dword ptr [0x0040d02c]
004015c8  f684241001000010     TEST byte ptr [ESP + 0x110],0x10
004015d0  7440                 JZ 0x00401612
004015d2  8d8c243c010000       LEA ECX,[ESP + 0x13c]
004015d9  8d54240c             LEA EDX,[ESP + 0xc]
004015dd  51                   PUSH ECX
004015de  52                   PUSH EDX
004015df  8d842458020000       LEA EAX,[ESP + 0x258]
004015e6  6894e04000           PUSH 0x40e094
004015eb  50                   PUSH EAX
004015ec  ffd7                 CALL EDI
004015ee  8d8c2460020000       LEA ECX,[ESP + 0x260]
004015f5  51                   PUSH ECX
004015f6  e805ffffff           CALL 0x00401500
004015fb  83c414               ADD ESP,0x14
004015fe  85c0                 TEST EAX,EAX
00401600  7410                 JZ 0x00401612
00401602  8d942450020000       LEA EDX,[ESP + 0x250]
00401609  52                   PUSH EDX
0040160a  e8b1fdffff           CALL 0x004013c0
0040160f  83c404               ADD ESP,0x4
00401612  8d842410010000       LEA EAX,[ESP + 0x110]
00401619  50                   PUSH EAX
0040161a  56                   PUSH ESI
0040161b  ffd5                 CALL EBP
0040161d  85c0                 TEST EAX,EAX
0040161f  75a7                 JNZ 0x004015c8
00401621  56                   PUSH ESI
00401622  ff1540d04000         CALL dword ptr [0x0040d040]
00401628  5d                   POP EBP
00401629  5f                   POP EDI
0040162a  5e                   POP ESI
0040162b  81c44c040000         ADD ESP,0x44c
00401631  c3                   RET
compiler_data_00401632:
00401632  db[14] 

; ==== FUNCTION FUN_00401640 entry=00401640 sig=undefined __stdcall FUN_00401640(void)
00401640  68a4ee4000           PUSH 0x40eea4
00401645  e826fcffff           CALL 0x00401270
0040164a  68a4ee4000           PUSH 0x40eea4
0040164f  e82cfbffff           CALL 0x00401180
00401654  83c408               ADD ESP,0x8
00401657  c3                   RET
compiler_data_00401658:
00401658  db[8] 

; ==== FUNCTION FUN_00401660 entry=00401660 sig=undefined __stdcall FUN_00401660(void)
00401660  68a4ee4000           PUSH 0x40eea4
00401665  e896faffff           CALL 0x00401100
0040166a  83c404               ADD ESP,0x4
0040166d  85c0                 TEST EAX,EAX
0040166f  740d                 JZ 0x0040167e
00401671  68a4ee4000           PUSH 0x40eea4
00401676  e845fdffff           CALL 0x004013c0
0040167b  83c404               ADD ESP,0x4
0040167e  68acef4000           PUSH 0x40efac
00401683  ff1518d04000         CALL dword ptr [0x0040d018]
00401689  85c0                 TEST EAX,EAX
0040168b  7e0b                 JLE 0x00401698
0040168d  68acef4000           PUSH 0x40efac
00401692  ff1528d04000         CALL dword ptr [0x0040d028]
00401698  c3                   RET
compiler_data_00401699:
00401699  db[7] 

; ==== FUNCTION FUN_004016a0 entry=004016a0 sig=undefined4 __cdecl FUN_004016a0(HFILE param_1)
004016a0  81ec70020000         SUB ESP,0x270
004016a6  b801000000           MOV EAX,0x1
004016ab  6a00                 PUSH 0x0
004016ad  89442408             MOV dword ptr [ESP + 0x8],EAX
004016b1  89442420             MOV dword ptr [ESP + 0x20],EAX
004016b5  8d442420             LEA EAX,[ESP + 0x20]
004016b9  c744243c02000000     MOV dword ptr [ESP + 0x3c],0x2
004016c1  50                   PUSH EAX
004016c2  e819080000           CALL 0x00401ee0
004016c7  83c408               ADD ESP,0x8
004016ca  6685c0               TEST AX,AX
004016cd  7409                 JZ 0x004016d8
004016cf  33c0                 XOR EAX,EAX
004016d1  81c470020000         ADD ESP,0x270
004016d7  c3                   RET
004016d8  53                   PUSH EBX
004016d9  55                   PUSH EBP
004016da  56                   PUSH ESI
004016db  8bb42480020000       MOV ESI,dword ptr [ESP + 0x280]
004016e2  57                   PUSH EDI
004016e3  8b3d3cd04000         MOV EDI,dword ptr [0x0040d03c]
004016e9  8d4c2412             LEA ECX,[ESP + 0x12]
004016ed  6a02                 PUSH 0x2
004016ef  51                   PUSH ECX
004016f0  56                   PUSH ESI
004016f1  ffd7                 CALL EDI
004016f3  66837c241200         CMP word ptr [ESP + 0x12],0x0
004016f9  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
00401701  0f8e91010000         JLE 0x00401898
00401707  8b1d24d04000         MOV EBX,dword ptr [0x0040d024]
0040170d  8d542418             LEA EDX,[ESP + 0x18]
00401711  6a01                 PUSH 0x1
00401713  52                   PUSH EDX
00401714  56                   PUSH ESI
00401715  ffd7                 CALL EDI
00401717  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040171b  8d8c2480010000       LEA ECX,[ESP + 0x180]
00401722  25ff000000           AND EAX,0xff
00401727  50                   PUSH EAX
00401728  51                   PUSH ECX
00401729  56                   PUSH ESI
0040172a  ffd7                 CALL EDI
0040172c  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00401730  8d442420             LEA EAX,[ESP + 0x20]
00401734  81e2ff000000         AND EDX,0xff
0040173a  6a02                 PUSH 0x2
0040173c  50                   PUSH EAX
0040173d  56                   PUSH ESI
0040173e  c684148c01000000     MOV byte ptr [ESP + EDX*0x1 + 0x18c],0x0
00401746  ffd7                 CALL EDI
00401748  8d4c2428             LEA ECX,[ESP + 0x28]
0040174c  6a02                 PUSH 0x2
0040174e  51                   PUSH ECX
0040174f  56                   PUSH ESI
00401750  ffd7                 CALL EDI
00401752  8d542470             LEA EDX,[ESP + 0x70]
00401756  6a04                 PUSH 0x4
00401758  52                   PUSH EDX
00401759  56                   PUSH ESI
0040175a  ffd7                 CALL EDI
0040175c  8d44246c             LEA EAX,[ESP + 0x6c]
00401760  6a04                 PUSH 0x4
00401762  50                   PUSH EAX
00401763  56                   PUSH ESI
00401764  ffd7                 CALL EDI
00401766  8d4c247c             LEA ECX,[ESP + 0x7c]
0040176a  68a4ee4000           PUSH 0x40eea4
0040176f  51                   PUSH ECX
00401770  ff151cd04000         CALL dword ptr [0x0040d01c]
00401776  8d54247c             LEA EDX,[ESP + 0x7c]
0040177a  6880e04000           PUSH 0x40e080
0040177f  52                   PUSH EDX
00401780  ffd3                 CALL EBX
00401782  8d842480010000       LEA EAX,[ESP + 0x180]
00401789  8d4c247c             LEA ECX,[ESP + 0x7c]
0040178d  50                   PUSH EAX
0040178e  51                   PUSH ECX
0040178f  ffd3                 CALL EBX
00401791  8d542424             LEA EDX,[ESP + 0x24]
00401795  6a04                 PUSH 0x4
00401797  52                   PUSH EDX
00401798  56                   PUSH ESI
00401799  ffd7                 CALL EDI
0040179b  8d44247c             LEA EAX,[ESP + 0x7c]
0040179f  6a00                 PUSH 0x0
004017a1  50                   PUSH EAX
004017a2  ff1544d04000         CALL dword ptr [0x0040d044]
004017a8  8be8                 MOV EBP,EAX
004017aa  83fdff               CMP EBP,-0x1
004017ad  0f84dd000000         JZ 0x00401890
004017b3  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004017b7  33c0                 XOR EAX,EAX
004017b9  8d54242c             LEA EDX,[ESP + 0x2c]
004017bd  50                   PUSH EAX
004017be  52                   PUSH EDX
004017bf  c744243403000000     MOV dword ptr [ESP + 0x34],0x3
004017c7  89442438             MOV dword ptr [ESP + 0x38],EAX
004017cb  8944243c             MOV dword ptr [ESP + 0x3c],EAX
004017cf  894c2440             MOV dword ptr [ESP + 0x40],ECX
004017d3  6689742448           MOV word ptr [ESP + 0x48],SI
004017d8  66896c244a           MOV word ptr [ESP + 0x4a],BP
004017dd  c744244c09000000     MOV dword ptr [ESP + 0x4c],0x9
004017e5  89442450             MOV dword ptr [ESP + 0x50],EAX
004017e9  89442454             MOV dword ptr [ESP + 0x54],EAX
004017ed  c744245800000100     MOV dword ptr [ESP + 0x58],0x10000
004017f5  8944245c             MOV dword ptr [ESP + 0x5c],EAX
004017f9  89442460             MOV dword ptr [ESP + 0x60],EAX
004017fd  e8de060000           CALL 0x00401ee0
00401802  83c408               ADD ESP,0x8
00401805  6685c0               TEST AX,AX
00401808  7575                 JNZ 0x0040187f
0040180a  55                   PUSH EBP
0040180b  ff15a0d04000         CALL dword ptr [0x0040d0a0]
00401811  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
00401815  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00401819  8d442464             LEA EAX,[ESP + 0x64]
0040181d  50                   PUSH EAX
0040181e  51                   PUSH ECX
0040181f  52                   PUSH EDX
00401820  ff1574d04000         CALL dword ptr [0x0040d074]
00401826  8d442474             LEA EAX,[ESP + 0x74]
0040182a  8d4c2464             LEA ECX,[ESP + 0x64]
0040182e  50                   PUSH EAX
0040182f  51                   PUSH ECX
00401830  ff1578d04000         CALL dword ptr [0x0040d078]
00401836  6a00                 PUSH 0x0
00401838  8d542478             LEA EDX,[ESP + 0x78]
0040183c  6a00                 PUSH 0x0
0040183e  52                   PUSH EDX
0040183f  6a00                 PUSH 0x0
00401841  8d84248c000000       LEA EAX,[ESP + 0x8c]
00401848  6a00                 PUSH 0x0
0040184a  50                   PUSH EAX
0040184b  e8b0f7ffff           CALL 0x00401000
00401850  8b6c2434             MOV EBP,dword ptr [ESP + 0x34]
00401854  83c418               ADD ESP,0x18
00401857  85ed                 TEST EBP,EBP
00401859  7510                 JNZ 0x0040186b
0040185b  8d4c247c             LEA ECX,[ESP + 0x7c]
0040185f  51                   PUSH ECX
00401860  68b0f04000           PUSH 0x40f0b0
00401865  ff151cd04000         CALL dword ptr [0x0040d01c]
0040186b  0fbf542412           MOVSX EDX,word ptr [ESP + 0x12]
00401870  45                   INC EBP
00401871  3bea                 CMP EBP,EDX
00401873  896c241c             MOV dword ptr [ESP + 0x1c],EBP
00401877  0f8c90feffff         JL 0x0040170d
0040187d  eb19                 JMP 0x00401898
0040187f  55                   PUSH EBP
00401880  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
00401888  ff15a0d04000         CALL dword ptr [0x0040d0a0]
0040188e  eb08                 JMP 0x00401898
00401890  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
00401898  8d44242c             LEA EAX,[ESP + 0x2c]
0040189c  6a00                 PUSH 0x0
0040189e  50                   PUSH EAX
0040189f  c744243404000000     MOV dword ptr [ESP + 0x34],0x4
004018a7  e834060000           CALL 0x00401ee0
004018ac  83c408               ADD ESP,0x8
004018af  6685c0               TEST AX,AX
004018b2  5f                   POP EDI
004018b3  5e                   POP ESI
004018b4  5d                   POP EBP
004018b5  5b                   POP EBX
004018b6  7408                 JZ 0x004018c0
004018b8  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
004018c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004018c4  81c470020000         ADD ESP,0x270
004018ca  c3                   RET
compiler_data_004018cb:
004018cb  db[5] 

; ==== FUNCTION FUN_004018d0 entry=004018d0 sig=undefined __stdcall FUN_004018d0(void)
004018d0  68b0f04000           PUSH 0x40f0b0
004018d5  ff1548d04000         CALL dword ptr [0x0040d048]
004018db  a3a8ef4000           MOV [0x0040efa8],EAX
004018e0  c3                   RET
compiler_data_004018e1:
004018e1  db[15] 

; ==== FUNCTION FUN_004018f0 entry=004018f0 sig=undefined __cdecl FUN_004018f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
004018f0  a1a8ef4000           MOV EAX,[0x0040efa8]
004018f5  56                   PUSH ESI
004018f6  68a4e04000           PUSH 0x40e0a4
004018fb  50                   PUSH EAX
004018fc  ff154cd04000         CALL dword ptr [0x0040d04c]
00401902  8b0db4f14000         MOV ECX,dword ptr [0x0040f1b4]
00401908  8b15a0ee4000         MOV EDX,dword ptr [0x0040eea0]
0040190e  51                   PUSH ECX
0040190f  6a66                 PUSH 0x66
00401911  52                   PUSH EDX
00401912  8bf0                 MOV ESI,EAX
00401914  ff153cd14000         CALL dword ptr [0x0040d13c]
0040191a  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040191e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00401922  50                   PUSH EAX
00401923  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00401927  50                   PUSH EAX
00401928  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040192c  51                   PUSH ECX
0040192d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00401931  52                   PUSH EDX
00401932  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00401936  50                   PUSH EAX
00401937  51                   PUSH ECX
00401938  52                   PUSH EDX
00401939  ffd6                 CALL ESI
0040193b  5e                   POP ESI
0040193c  c3                   RET
compiler_data_0040193d:
0040193d  db[3] 

; ==== FUNCTION FUN_00401940 entry=00401940 sig=undefined __stdcall FUN_00401940(void)
00401940  a1a8ef4000           MOV EAX,[0x0040efa8]
00401945  85c0                 TEST EAX,EAX
00401947  7407                 JZ 0x00401950
00401949  50                   PUSH EAX
0040194a  ff1550d04000         CALL dword ptr [0x0040d050]
00401950  c3                   RET
compiler_data_00401951:
00401951  db[15] 

; ==== FUNCTION FUN_00401960 entry=00401960 sig=bool __stdcall FUN_00401960(void)
00401960  81ec94000000         SUB ESP,0x94
00401966  8d442400             LEA EAX,[ESP]
0040196a  56                   PUSH ESI
0040196b  50                   PUSH EAX
0040196c  33f6                 XOR ESI,ESI
0040196e  c744240894000000     MOV dword ptr [ESP + 0x8],0x94
00401976  ff1554d04000         CALL dword ptr [0x0040d054]
0040197c  85c0                 TEST EAX,EAX
0040197e  7414                 JZ 0x00401994
00401980  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401984  33c0                 XOR EAX,EAX
00401986  83f902               CMP ECX,0x2
00401989  5e                   POP ESI
0040198a  0f94c0               SETZ AL
0040198d  81c494000000         ADD ESP,0x94
00401993  c3                   RET
00401994  8bc6                 MOV EAX,ESI
00401996  5e                   POP ESI
00401997  81c494000000         ADD ESP,0x94
0040199d  c3                   RET
compiler_data_0040199e:
0040199e  db[2] 

; ==== FUNCTION FUN_004019a0 entry=004019a0 sig=BOOL __stdcall FUN_004019a0(void)
004019a0  83ec14               SUB ESP,0x14
004019a3  56                   PUSH ESI
004019a4  33f6                 XOR ESI,ESI
004019a6  e8b5ffffff           CALL 0x00401960
004019ab  85c0                 TEST EAX,EAX
004019ad  745b                 JZ 0x00401a0a
004019af  8d442404             LEA EAX,[ESP + 0x4]
004019b3  50                   PUSH EAX
004019b4  6a28                 PUSH 0x28
004019b6  ff155cd04000         CALL dword ptr [0x0040d05c]
004019bc  50                   PUSH EAX
004019bd  ff1508d04000         CALL dword ptr [0x0040d008]
004019c3  85c0                 TEST EAX,EAX
004019c5  7452                 JZ 0x00401a19
004019c7  8d4c240c             LEA ECX,[ESP + 0xc]
004019cb  51                   PUSH ECX
004019cc  68b0e04000           PUSH 0x40e0b0
004019d1  56                   PUSH ESI
004019d2  ff1504d04000         CALL dword ptr [0x0040d004]
004019d8  85c0                 TEST EAX,EAX
004019da  743d                 JZ 0x00401a19
004019dc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004019e0  56                   PUSH ESI
004019e1  56                   PUSH ESI
004019e2  8d542410             LEA EDX,[ESP + 0x10]
004019e6  56                   PUSH ESI
004019e7  52                   PUSH EDX
004019e8  56                   PUSH ESI
004019e9  50                   PUSH EAX
004019ea  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
004019f2  c744242c02000000     MOV dword ptr [ESP + 0x2c],0x2
004019fa  ff1500d04000         CALL dword ptr [0x0040d000]
00401a00  ff1558d04000         CALL dword ptr [0x0040d058]
00401a06  85c0                 TEST EAX,EAX
00401a08  750f                 JNZ 0x00401a19
00401a0a  6a00                 PUSH 0x0
00401a0c  6a02                 PUSH 0x2
00401a0e  ff1544d14000         CALL dword ptr [0x0040d144]
00401a14  5e                   POP ESI
00401a15  83c414               ADD ESP,0x14
00401a18  c3                   RET
00401a19  8bc6                 MOV EAX,ESI
00401a1b  5e                   POP ESI
00401a1c  83c414               ADD ESP,0x14
00401a1f  c3                   RET

; ==== FUNCTION FUN_00401a20 entry=00401a20 sig=undefined4 __cdecl FUN_00401a20(undefined4 param_1)
00401a20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401a24  3c45                 CMP AL,0x45
00401a26  7519                 JNZ 0x00401a41
00401a28  80fc53               CMP AH,0x53
00401a2b  7514                 JNZ 0x00401a41
00401a2d  668b442406           MOV AX,word ptr [ESP + 0x6]
00401a32  3c49                 CMP AL,0x49
00401a34  750b                 JNZ 0x00401a41
00401a36  80fc56               CMP AH,0x56
00401a39  7506                 JNZ 0x00401a41
00401a3b  b801000000           MOV EAX,0x1
00401a40  c3                   RET
00401a41  33c0                 XOR EAX,EAX
00401a43  c3                   RET
compiler_data_00401a44:
00401a44  db[12] 

; ==== FUNCTION FUN_00401a50 entry=00401a50 sig=HFILE __cdecl FUN_00401a50(HFILE param_1)
00401a50  56                   PUSH ESI
00401a51  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401a55  57                   PUSH EDI
00401a56  33ff                 XOR EDI,EDI
00401a58  57                   PUSH EDI
00401a59  57                   PUSH EDI
00401a5a  56                   PUSH ESI
00401a5b  ff1560d04000         CALL dword ptr [0x0040d060]
00401a61  8d44240c             LEA EAX,[ESP + 0xc]
00401a65  50                   PUSH EAX
00401a66  56                   PUSH ESI
00401a67  e834030000           CALL 0x00401da0
00401a6c  83c408               ADD ESP,0x8
00401a6f  85c0                 TEST EAX,EAX
00401a71  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401a75  7402                 JZ 0x00401a79
00401a77  8bc7                 MOV EAX,EDI
00401a79  5f                   POP EDI
00401a7a  5e                   POP ESI
00401a7b  c3                   RET
compiler_data_00401a7c:
00401a7c  db[4] 

; ==== FUNCTION FUN_00401a80 entry=00401a80 sig=undefined4 __stdcall FUN_00401a80(HMODULE param_1, undefined4 param_2, uint * param_3)
00401a80  81ec14030000         SUB ESP,0x314
00401a86  53                   PUSH EBX
00401a87  55                   PUSH EBP
00401a88  56                   PUSH ESI
00401a89  57                   PUSH EDI
00401a8a  8b3d1cd04000         MOV EDI,dword ptr [0x0040d01c]
00401a90  8d84241c010000       LEA EAX,[ESP + 0x11c]
00401a97  33db                 XOR EBX,EBX
00401a99  68b8f14000           PUSH 0x40f1b8
00401a9e  50                   PUSH EAX
00401a9f  895c2418             MOV dword ptr [ESP + 0x18],EBX
00401aa3  ffd7                 CALL EDI
00401aa5  8d4c2418             LEA ECX,[ESP + 0x18]
00401aa9  68b8f14000           PUSH 0x40f1b8
00401aae  51                   PUSH ECX
00401aaf  ffd7                 CALL EDI
00401ab1  68f0e04000           PUSH 0x40e0f0
00401ab6  8bb42434030000       MOV ESI,dword ptr [ESP + 0x334]
00401abd  56                   PUSH ESI
00401abe  e85d560000           CALL 0x00407120
00401ac3  83c408               ADD ESP,0x8
00401ac6  85c0                 TEST EAX,EAX
00401ac8  7536                 JNZ 0x00401b00
00401aca  68ece04000           PUSH 0x40e0ec
00401acf  56                   PUSH ESI
00401ad0  e84b560000           CALL 0x00407120
00401ad5  83c408               ADD ESP,0x8
00401ad8  85c0                 TEST EAX,EAX
00401ada  7524                 JNZ 0x00401b00
00401adc  68e8e04000           PUSH 0x40e0e8
00401ae1  56                   PUSH ESI
00401ae2  e839560000           CALL 0x00407120
00401ae7  83c408               ADD ESP,0x8
00401aea  85c0                 TEST EAX,EAX
00401aec  7512                 JNZ 0x00401b00
00401aee  68e4e04000           PUSH 0x40e0e4
00401af3  56                   PUSH ESI
00401af4  e827560000           CALL 0x00407120
00401af9  83c408               ADD ESP,0x8
00401afc  85c0                 TEST EAX,EAX
00401afe  7408                 JZ 0x00401b08
00401b00  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
00401b08  68e0e04000           PUSH 0x40e0e0
00401b0d  56                   PUSH ESI
00401b0e  e80d560000           CALL 0x00407120
00401b13  8b2d18d04000         MOV EBP,dword ptr [0x0040d018]
00401b19  83c408               ADD ESP,0x8
00401b1c  3bc3                 CMP EAX,EBX
00401b1e  7536                 JNZ 0x00401b56
00401b20  68dce04000           PUSH 0x40e0dc
00401b25  56                   PUSH ESI
00401b26  e8f5550000           CALL 0x00407120
00401b2b  83c408               ADD ESP,0x8
00401b2e  3bc3                 CMP EAX,EBX
00401b30  7524                 JNZ 0x00401b56
00401b32  68d8e04000           PUSH 0x40e0d8
00401b37  56                   PUSH ESI
00401b38  e8e3550000           CALL 0x00407120
00401b3d  83c408               ADD ESP,0x8
00401b40  3bc3                 CMP EAX,EBX
00401b42  7512                 JNZ 0x00401b56
00401b44  68d4e04000           PUSH 0x40e0d4
00401b49  56                   PUSH ESI
00401b4a  e8d1550000           CALL 0x00407120
00401b4f  83c408               ADD ESP,0x8
00401b52  3bc3                 CMP EAX,EBX
00401b54  7457                 JZ 0x00401bad
00401b56  8a4803               MOV CL,byte ptr [EAX + 0x3]
00401b59  83c003               ADD EAX,0x3
00401b5c  80f922               CMP CL,0x22
00401b5f  7501                 JNZ 0x00401b62
00401b61  40                   INC EAX
00401b62  8d94241c010000       LEA EDX,[ESP + 0x11c]
00401b69  50                   PUSH EAX
00401b6a  52                   PUSH EDX
00401b6b  ffd7                 CALL EDI
00401b6d  8d84241c010000       LEA EAX,[ESP + 0x11c]
00401b74  50                   PUSH EAX
00401b75  ffd5                 CALL EBP
00401b77  33c9                 XOR ECX,ECX
00401b79  3bc3                 CMP EAX,EBX
00401b7b  7e30                 JLE 0x00401bad
00401b7d  8a940c1c010000       MOV DL,byte ptr [ESP + ECX*0x1 + 0x11c]
00401b84  80fa22               CMP DL,0x22
00401b87  741d                 JZ 0x00401ba6
00401b89  80fa20               CMP DL,0x20
00401b8c  7511                 JNZ 0x00401b9f
00401b8e  8a940c1d010000       MOV DL,byte ptr [ESP + ECX*0x1 + 0x11d]
00401b95  80fa2d               CMP DL,0x2d
00401b98  740c                 JZ 0x00401ba6
00401b9a  80fa5c               CMP DL,0x5c
00401b9d  7407                 JZ 0x00401ba6
00401b9f  41                   INC ECX
00401ba0  3bc8                 CMP ECX,EAX
00401ba2  7cd9                 JL 0x00401b7d
00401ba4  eb07                 JMP 0x00401bad
00401ba6  889c0c1c010000       MOV byte ptr [ESP + ECX*0x1 + 0x11c],BL
00401bad  68d0e04000           PUSH 0x40e0d0
00401bb2  56                   PUSH ESI
00401bb3  e868550000           CALL 0x00407120
00401bb8  83c408               ADD ESP,0x8
00401bbb  3bc3                 CMP EAX,EBX
00401bbd  7536                 JNZ 0x00401bf5
00401bbf  68cce04000           PUSH 0x40e0cc
00401bc4  56                   PUSH ESI
00401bc5  e856550000           CALL 0x00407120
00401bca  83c408               ADD ESP,0x8
00401bcd  3bc3                 CMP EAX,EBX
00401bcf  7524                 JNZ 0x00401bf5
00401bd1  68c8e04000           PUSH 0x40e0c8
00401bd6  56                   PUSH ESI
00401bd7  e844550000           CALL 0x00407120
00401bdc  83c408               ADD ESP,0x8
00401bdf  3bc3                 CMP EAX,EBX
00401be1  7512                 JNZ 0x00401bf5
00401be3  68c4e04000           PUSH 0x40e0c4
00401be8  56                   PUSH ESI
00401be9  e832550000           CALL 0x00407120
00401bee  83c408               ADD ESP,0x8
00401bf1  3bc3                 CMP EAX,EBX
00401bf3  7448                 JZ 0x00401c3d
00401bf5  8a4803               MOV CL,byte ptr [EAX + 0x3]
00401bf8  83c003               ADD EAX,0x3
00401bfb  80f922               CMP CL,0x22
00401bfe  7501                 JNZ 0x00401c01
00401c00  40                   INC EAX
00401c01  8d4c2418             LEA ECX,[ESP + 0x18]
00401c05  50                   PUSH EAX
00401c06  51                   PUSH ECX
00401c07  ffd7                 CALL EDI
00401c09  8d542418             LEA EDX,[ESP + 0x18]
00401c0d  52                   PUSH EDX
00401c0e  ffd5                 CALL EBP
00401c10  33c9                 XOR ECX,ECX
00401c12  3bc3                 CMP EAX,EBX
00401c14  7e27                 JLE 0x00401c3d
00401c16  8a540c18             MOV DL,byte ptr [ESP + ECX*0x1 + 0x18]
00401c1a  80fa22               CMP DL,0x22
00401c1d  741a                 JZ 0x00401c39
00401c1f  80fa20               CMP DL,0x20
00401c22  750e                 JNZ 0x00401c32
00401c24  8a540c19             MOV DL,byte ptr [ESP + ECX*0x1 + 0x19]
00401c28  80fa2d               CMP DL,0x2d
00401c2b  740c                 JZ 0x00401c39
00401c2d  80fa5c               CMP DL,0x5c
00401c30  7407                 JZ 0x00401c39
00401c32  41                   INC ECX
00401c33  3bc8                 CMP ECX,EAX
00401c35  7cdf                 JL 0x00401c16
00401c37  eb04                 JMP 0x00401c3d
00401c39  885c0c18             MOV byte ptr [ESP + ECX*0x1 + 0x18],BL
00401c3d  8b842428030000       MOV EAX,dword ptr [ESP + 0x328]
00401c44  8d8c2420020000       LEA ECX,[ESP + 0x220]
00401c4b  6804010000           PUSH 0x104
00401c50  51                   PUSH ECX
00401c51  50                   PUSH EAX
00401c52  a3a0ee4000           MOV [0x0040eea0],EAX
00401c57  ff1564d04000         CALL dword ptr [0x0040d064]
00401c5d  8d942420020000       LEA EDX,[ESP + 0x220]
00401c64  53                   PUSH EBX
00401c65  52                   PUSH EDX
00401c66  ff1510d04000         CALL dword ptr [0x0040d010]
00401c6c  8bf0                 MOV ESI,EAX
00401c6e  83feff               CMP ESI,-0x1
00401c71  0f840b010000         JZ 0x00401d82
00401c77  8b3d60d04000         MOV EDI,dword ptr [0x0040d060]
00401c7d  6a02                 PUSH 0x2
00401c7f  6af8                 PUSH -0x8
00401c81  56                   PUSH ESI
00401c82  ffd7                 CALL EDI
00401c84  8b2d3cd04000         MOV EBP,dword ptr [0x0040d03c]
00401c8a  8d442414             LEA EAX,[ESP + 0x14]
00401c8e  6a04                 PUSH 0x4
00401c90  50                   PUSH EAX
00401c91  56                   PUSH ESI
00401c92  ffd5                 CALL EBP
00401c94  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401c98  51                   PUSH ECX
00401c99  e882fdffff           CALL 0x00401a20
00401c9e  83c404               ADD ESP,0x4
00401ca1  85c0                 TEST EAX,EAX
00401ca3  0f8495000000         JZ 0x00401d3e
00401ca9  6a04                 PUSH 0x4
00401cab  68b4f14000           PUSH 0x40f1b4
00401cb0  56                   PUSH ESI
00401cb1  ffd5                 CALL EBP
00401cb3  8b15b4f14000         MOV EDX,dword ptr [0x0040f1b4]
00401cb9  53                   PUSH EBX
00401cba  52                   PUSH EDX
00401cbb  56                   PUSH ESI
00401cbc  ffd7                 CALL EDI
00401cbe  e88df8ffff           CALL 0x00401550
00401cc3  e878f9ffff           CALL 0x00401640
00401cc8  6a01                 PUSH 0x1
00401cca  6a04                 PUSH 0x4
00401ccc  56                   PUSH ESI
00401ccd  ffd7                 CALL EDI
00401ccf  6a01                 PUSH 0x1
00401cd1  6a04                 PUSH 0x4
00401cd3  56                   PUSH ESI
00401cd4  ffd7                 CALL EDI
00401cd6  6a01                 PUSH 0x1
00401cd8  6a04                 PUSH 0x4
00401cda  56                   PUSH ESI
00401cdb  ffd7                 CALL EDI
00401cdd  6a01                 PUSH 0x1
00401cdf  6a04                 PUSH 0x4
00401ce1  56                   PUSH ESI
00401ce2  ffd7                 CALL EDI
00401ce4  56                   PUSH ESI
00401ce5  e856f3ffff           CALL 0x00401040
00401cea  56                   PUSH ESI
00401ceb  33ed                 XOR EBP,EBP
00401ced  e8aef9ffff           CALL 0x004016a0
00401cf2  83c408               ADD ESP,0x8
00401cf5  85c0                 TEST EAX,EAX
00401cf7  7474                 JZ 0x00401d6d
00401cf9  6a01                 PUSH 0x1
00401cfb  53                   PUSH EBX
00401cfc  56                   PUSH ESI
00401cfd  ffd7                 CALL EDI
00401cff  56                   PUSH ESI
00401d00  8bf8                 MOV EDI,EAX
00401d02  ff15a0d04000         CALL dword ptr [0x0040d0a0]
00401d08  e8c3fbffff           CALL 0x004018d0
00401d0d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00401d11  8d442418             LEA EAX,[ESP + 0x18]
00401d15  8d8c241c010000       LEA ECX,[ESP + 0x11c]
00401d1c  50                   PUSH EAX
00401d1d  51                   PUSH ECX
00401d1e  52                   PUSH EDX
00401d1f  68a4ee4000           PUSH 0x40eea4
00401d24  8d842430020000       LEA EAX,[ESP + 0x230]
00401d2b  57                   PUSH EDI
00401d2c  50                   PUSH EAX
00401d2d  e8befbffff           CALL 0x004018f0
00401d32  83c418               ADD ESP,0x18
00401d35  8be8                 MOV EBP,EAX
00401d37  e804fcffff           CALL 0x00401940
00401d3c  eb36                 JMP 0x00401d74
00401d3e  56                   PUSH ESI
00401d3f  e80cfdffff           CALL 0x00401a50
00401d44  83c404               ADD ESP,0x4
00401d47  3bc3                 CMP EAX,EBX
00401d49  a3b4f14000           MOV [0x0040f1b4],EAX
00401d4e  7407                 JZ 0x00401d57
00401d50  53                   PUSH EBX
00401d51  50                   PUSH EAX
00401d52  e964ffffff           JMP 0x00401cbb
00401d57  56                   PUSH ESI
00401d58  ff15a0d04000         CALL dword ptr [0x0040d0a0]
00401d5e  5f                   POP EDI
00401d5f  5e                   POP ESI
00401d60  5d                   POP EBP
00401d61  33c0                 XOR EAX,EAX
00401d63  5b                   POP EBX
00401d64  81c414030000         ADD ESP,0x314
00401d6a  c21000               RET 0x10
00401d6d  56                   PUSH ESI
00401d6e  ff15a0d04000         CALL dword ptr [0x0040d0a0]
00401d74  e8e7f8ffff           CALL 0x00401660
00401d79  3beb                 CMP EBP,EBX
00401d7b  7405                 JZ 0x00401d82
00401d7d  e81efcffff           CALL 0x004019a0
00401d82  5f                   POP EDI
00401d83  5e                   POP ESI
00401d84  5d                   POP EBP
00401d85  33c0                 XOR EAX,EAX
00401d87  5b                   POP EBX
00401d88  81c414030000         ADD ESP,0x314
00401d8e  c21000               RET 0x10
compiler_data_00401d91:
00401d91  db[15] 

; ==== FUNCTION FUN_00401da0 entry=00401da0 sig=undefined4 __cdecl FUN_00401da0(HFILE param_1, int * param_2)
00401da0  81ecfc000000         SUB ESP,0xfc
00401da6  6800000400           PUSH 0x40000
00401dab  6a00                 PUSH 0x0
00401dad  ff156cd04000         CALL dword ptr [0x0040d06c]
00401db3  85c0                 TEST EAX,EAX
00401db5  89442400             MOV dword ptr [ESP],EAX
00401db9  750c                 JNZ 0x00401dc7
00401dbb  b801000000           MOV EAX,0x1
00401dc0  81c4fc000000         ADD ESP,0xfc
00401dc6  c3                   RET
00401dc7  53                   PUSH EBX
00401dc8  8b1d3cd04000         MOV EBX,dword ptr [0x0040d03c]
00401dce  55                   PUSH EBP
00401dcf  8bac2408010000       MOV EBP,dword ptr [ESP + 0x108]
00401dd6  56                   PUSH ESI
00401dd7  57                   PUSH EDI
00401dd8  8d442414             LEA EAX,[ESP + 0x14]
00401ddc  6a40                 PUSH 0x40
00401dde  50                   PUSH EAX
00401ddf  55                   PUSH EBP
00401de0  ffd3                 CALL EBX
00401de2  83f840               CMP EAX,0x40
00401de5  740a                 JZ 0x00401df1
00401de7  be03000000           MOV ESI,0x3
00401dec  e9ca000000           JMP 0x00401ebb
00401df1  8b542450             MOV EDX,dword ptr [ESP + 0x50]
00401df5  33c9                 XOR ECX,ECX
00401df7  66817c24144d5a       CMP word ptr [ESP + 0x14],0x5a4d
00401dfe  8b3d60d04000         MOV EDI,dword ptr [0x0040d060]
00401e04  6a00                 PUSH 0x0
00401e06  0f95c1               SETNZ CL
00401e09  49                   DEC ECX
00401e0a  23ca                 AND ECX,EDX
00401e0c  8bf1                 MOV ESI,ECX
00401e0e  56                   PUSH ESI
00401e0f  55                   PUSH EBP
00401e10  ffd7                 CALL EDI
00401e12  8d542414             LEA EDX,[ESP + 0x14]
00401e16  68f8000000           PUSH 0xf8
00401e1b  52                   PUSH EDX
00401e1c  55                   PUSH EBP
00401e1d  ffd3                 CALL EBX
00401e1f  3df8000000           CMP EAX,0xf8
00401e24  740a                 JZ 0x00401e30
00401e26  be03000000           MOV ESI,0x3
00401e2b  e98b000000           JMP 0x00401ebb
00401e30  817c241450450000     CMP dword ptr [ESP + 0x14],0x4550
00401e38  7407                 JZ 0x00401e41
00401e3a  be05000000           MOV ESI,0x5
00401e3f  eb7a                 JMP 0x00401ebb
00401e41  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00401e45  8b5c241a             MOV EBX,dword ptr [ESP + 0x1a]
00401e49  25ffff0000           AND EAX,0xffff
00401e4e  6a00                 PUSH 0x0
00401e50  81e3ffff0000         AND EBX,0xffff
00401e56  8d4c3018             LEA ECX,[EAX + ESI*0x1 + 0x18]
00401e5a  51                   PUSH ECX
00401e5b  55                   PUSH EBP
00401e5c  ffd7                 CALL EDI
00401e5e  8bd3                 MOV EDX,EBX
00401e60  4b                   DEC EBX
00401e61  85d2                 TEST EDX,EDX
00401e63  7441                 JZ 0x00401ea6
00401e65  8d442414             LEA EAX,[ESP + 0x14]
00401e69  6a28                 PUSH 0x28
00401e6b  50                   PUSH EAX
00401e6c  55                   PUSH EBP
00401e6d  ff153cd04000         CALL dword ptr [0x0040d03c]
00401e73  83f828               CMP EAX,0x28
00401e76  0f856bffffff         JNZ 0x00401de7
00401e7c  b902000000           MOV ECX,0x2
00401e81  bfe8e14000           MOV EDI,0x40e1e8
00401e86  8d742414             LEA ESI,[ESP + 0x14]
00401e8a  33d2                 XOR EDX,EDX
00401e8c  f3a7                 CMPSD.REPE ES:EDI,ESI
00401e8e  740e                 JZ 0x00401e9e
00401e90  8bc3                 MOV EAX,EBX
00401e92  4b                   DEC EBX
00401e93  85c0                 TEST EAX,EAX
00401e95  75ce                 JNZ 0x00401e65
00401e97  be06000000           MOV ESI,0x6
00401e9c  eb1d                 JMP 0x00401ebb
00401e9e  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00401ea2  85c0                 TEST EAX,EAX
00401ea4  7507                 JNZ 0x00401ead
00401ea6  be06000000           MOV ESI,0x6
00401eab  eb0e                 JMP 0x00401ebb
00401ead  8b8c2414010000       MOV ECX,dword ptr [ESP + 0x114]
00401eb4  83c008               ADD EAX,0x8
00401eb7  33f6                 XOR ESI,ESI
00401eb9  8901                 MOV dword ptr [ECX],EAX
00401ebb  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00401ebf  52                   PUSH EDX
00401ec0  ff1568d04000         CALL dword ptr [0x0040d068]
00401ec6  8bc6                 MOV EAX,ESI
00401ec8  5f                   POP EDI
00401ec9  5e                   POP ESI
00401eca  5d                   POP EBP
00401ecb  5b                   POP EBX
00401ecc  81c4fc000000         ADD ESP,0xfc
00401ed2  c3                   RET
compiler_data_00401ed3:
00401ed3  db[13] 

; ==== FUNCTION FUN_00401ee0 entry=00401ee0 sig=int __cdecl FUN_00401ee0(int * param_1)
00401ee0  55                   PUSH EBP
00401ee1  8bec                 MOV EBP,ESP
00401ee3  83ec10               SUB ESP,0x10
00401ee6  891c24               MOV dword ptr [ESP],EBX
00401ee9  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00401eec  33c0                 XOR EAX,EAX
00401eee  891dccf54000         MOV dword ptr [0x0040f5cc],EBX
00401ef4  66a320f64000         MOV [0x0040f620],AX
00401efa  b8e0f54000           MOV EAX,0x40f5e0
00401eff  6a00                 PUSH 0x0
00401f01  50                   PUSH EAX
00401f02  e8d9530000           CALL 0x004072e0
00401f07  83c408               ADD ESP,0x8
00401f0a  0fbf0520f64000       MOVSX EAX,word ptr [0x0040f620]
00401f11  85c0                 TEST EAX,EAX
00401f13  7404                 JZ 0x00401f19
00401f15  8bd0                 MOV EDX,EAX
00401f17  eb3d                 JMP 0x00401f56
00401f19  83c4f8               ADD ESP,-0x8
00401f1c  891c24               MOV dword ptr [ESP],EBX
00401f1f  e84c000000           CALL 0x00401f70
00401f24  83c408               ADD ESP,0x8
00401f27  8b03                 MOV EAX,dword ptr [EBX]
00401f29  83f801               CMP EAX,0x1
00401f2c  7431                 JZ 0x00401f5f
00401f2e  83f802               CMP EAX,0x2
00401f31  741c                 JZ 0x00401f4f
00401f33  83f803               CMP EAX,0x3
00401f36  740e                 JZ 0x00401f46
00401f38  83f804               CMP EAX,0x4
00401f3b  7519                 JNZ 0x00401f56
00401f3d  e80e040000           CALL 0x00402350
00401f42  8bd0                 MOV EDX,EAX
00401f44  eb10                 JMP 0x00401f56
00401f46  e845030000           CALL 0x00402290
00401f4b  8bd0                 MOV EDX,EAX
00401f4d  eb07                 JMP 0x00401f56
00401f4f  e85c020000           CALL 0x004021b0
00401f54  8bd0                 MOV EDX,EAX
00401f56  8bc2                 MOV EAX,EDX
00401f58  8b1c24               MOV EBX,dword ptr [ESP]
00401f5b  8be5                 MOV ESP,EBP
00401f5d  5d                   POP EBP
00401f5e  c3                   RET
00401f5f  e83c000000           CALL 0x00401fa0
00401f64  8bd0                 MOV EDX,EAX
00401f66  ebee                 JMP 0x00401f56
compiler_data_00401f68:
00401f68  db[8] 

; ==== FUNCTION FUN_00401f70 entry=00401f70 sig=undefined __cdecl FUN_00401f70(int param_1)
00401f70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401f74  8b15c4f14000         MOV EDX,dword ptr [0x0040f1c4]
00401f7a  8bca                 MOV ECX,EDX
00401f7c  8b502c               MOV EDX,dword ptr [EAX + 0x2c]
00401f7f  3bd1                 CMP EDX,ECX
00401f81  740e                 JZ 0x00401f91
00401f83  8915c8f54000         MOV dword ptr [0x0040f5c8],EDX
00401f89  8b402c               MOV EAX,dword ptr [EAX + 0x2c]
00401f8c  a3c4f14000           MOV [0x0040f1c4],EAX
00401f91  c3                   RET
compiler_data_00401f92:
00401f92  db[14] 

; ==== FUNCTION FUN_00401fa0 entry=00401fa0 sig=undefined4 __stdcall FUN_00401fa0(void)
00401fa0  83ec0c               SUB ESP,0xc
00401fa3  33c0                 XOR EAX,EAX
00401fa5  a380f54000           MOV [0x0040f580],EAX
00401faa  a3a8f54000           MOV [0x0040f5a8],EAX
00401faf  a3b0f54000           MOV [0x0040f5b0],EAX
00401fb4  a3acf54000           MOV [0x0040f5ac],EAX
00401fb9  a3b4f54000           MOV [0x0040f5b4],EAX
00401fbe  a3b8f54000           MOV [0x0040f5b8],EAX
00401fc3  a384f54000           MOV [0x0040f584],EAX
00401fc8  a3a4f54000           MOV [0x0040f5a4],EAX
00401fcd  a378f54000           MOV [0x0040f578],EAX
00401fd2  a37cf54000           MOV [0x0040f57c],EAX
00401fd7  a3c0f54000           MOV [0x0040f5c0],EAX
00401fdc  a3c4f54000           MOV [0x0040f5c4],EAX
00401fe1  a1ccf54000           MOV EAX,[0x0040f5cc]
00401fe6  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
00401fe9  a801                 TEST AL,0x1
00401feb  0f8471010000         JZ 0x00402162
00401ff1  c7042400800000       MOV dword ptr [ESP],0x8000
00401ff8  e8c3040000           CALL 0x004024c0
00401ffd  a380f54000           MOV [0x0040f580],EAX
00402002  85c0                 TEST EAX,EAX
00402004  0f848c010000         JZ 0x00402196
0040200a  c70424f4080000       MOV dword ptr [ESP],0x8f4
00402011  e8aa040000           CALL 0x004024c0
00402016  a3a8f54000           MOV [0x0040f5a8],EAX
0040201b  85c0                 TEST EAX,EAX
0040201d  0f8473010000         JZ 0x00402196
00402023  c70424f4000000       MOV dword ptr [ESP],0xf4
0040202a  e891040000           CALL 0x004024c0
0040202f  a3b0f54000           MOV [0x0040f5b0],EAX
00402034  85c0                 TEST EAX,EAX
00402036  0f845a010000         JZ 0x00402196
0040203c  c70424f4080000       MOV dword ptr [ESP],0x8f4
00402043  e878040000           CALL 0x004024c0
00402048  a3acf54000           MOV [0x0040f5ac],EAX
0040204d  85c0                 TEST EAX,EAX
0040204f  0f8441010000         JZ 0x00402196
00402055  c70424f4000000       MOV dword ptr [ESP],0xf4
0040205c  e85f040000           CALL 0x004024c0
00402061  a3b4f54000           MOV [0x0040f5b4],EAX
00402066  85c0                 TEST EAX,EAX
00402068  0f8428010000         JZ 0x00402196
0040206e  c7042434010000       MOV dword ptr [ESP],0x134
00402075  e846040000           CALL 0x004024c0
0040207a  a3b8f54000           MOV [0x0040f5b8],EAX
0040207f  85c0                 TEST EAX,EAX
00402081  0f840f010000         JZ 0x00402196
00402087  c7042400000100       MOV dword ptr [ESP],0x10000
0040208e  e82d040000           CALL 0x004024c0
00402093  a384f54000           MOV [0x0040f584],EAX
00402098  85c0                 TEST EAX,EAX
0040209a  0f84f6000000         JZ 0x00402196
004020a0  c7042400100000       MOV dword ptr [ESP],0x1000
004020a7  e814040000           CALL 0x004024c0
004020ac  a3a4f54000           MOV [0x0040f5a4],EAX
004020b1  85c0                 TEST EAX,EAX
004020b3  0f84dd000000         JZ 0x00402196
004020b9  c7042400000100       MOV dword ptr [ESP],0x10000
004020c0  e8fb030000           CALL 0x004024c0
004020c5  a378f54000           MOV [0x0040f578],EAX
004020ca  85c0                 TEST EAX,EAX
004020cc  0f84c4000000         JZ 0x00402196
004020d2  c7042400000100       MOV dword ptr [ESP],0x10000
004020d9  e8e2030000           CALL 0x004024c0
004020de  a37cf54000           MOV [0x0040f57c],EAX
004020e3  85c0                 TEST EAX,EAX
004020e5  0f84ab000000         JZ 0x00402196
004020eb  c704246b0a0000       MOV dword ptr [ESP],0xa6b
004020f2  e8c9030000           CALL 0x004024c0
004020f7  a3bcf54000           MOV [0x0040f5bc],EAX
004020fc  85c0                 TEST EAX,EAX
004020fe  0f8492000000         JZ 0x00402196
00402104  8d904b0a0000         LEA EDX,[EAX + 0xa4b]
0040210a  8d88110a0000         LEA ECX,[EAX + 0xa11]
00402110  897c2408             MOV dword ptr [ESP + 0x8],EDI
00402114  8db8d5090000         LEA EDI,[EAX + 0x9d5]
0040211a  8915a0f54000         MOV dword ptr [0x0040f5a0],EDX
00402120  8d90b7080000         LEA EDX,[EAX + 0x8b7]
00402126  890d9cf54000         MOV dword ptr [0x0040f59c],ECX
0040212c  8d88b7060000         LEA ECX,[EAX + 0x6b7]
00402132  893d98f54000         MOV dword ptr [0x0040f598],EDI
00402138  8db87a040000         LEA EDI,[EAX + 0x47a]
0040213e  891594f54000         MOV dword ptr [0x0040f594],EDX
00402144  8b15ccf54000         MOV EDX,dword ptr [0x0040f5cc]
0040214a  890d90f54000         MOV dword ptr [0x0040f590],ECX
00402150  a388f54000           MOV [0x0040f588],EAX
00402155  893d8cf54000         MOV dword ptr [0x0040f58c],EDI
0040215b  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
0040215e  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00402162  a803                 TEST AL,0x3
00402164  742a                 JZ 0x00402190
00402166  c7042400000100       MOV dword ptr [ESP],0x10000
0040216d  e84e030000           CALL 0x004024c0
00402172  a3c0f54000           MOV [0x0040f5c0],EAX
00402177  85c0                 TEST EAX,EAX
00402179  741b                 JZ 0x00402196
0040217b  c7042400000100       MOV dword ptr [ESP],0x10000
00402182  e839030000           CALL 0x004024c0
00402187  a3c4f54000           MOV [0x0040f5c4],EAX
0040218c  85c0                 TEST EAX,EAX
0040218e  7406                 JZ 0x00402196
00402190  83c40c               ADD ESP,0xc
00402193  33c0                 XOR EAX,EAX
00402195  c3                   RET
00402196  e8b5010000           CALL 0x00402350
0040219b  83c40c               ADD ESP,0xc
0040219e  b8feffffff           MOV EAX,0xfffffffe
004021a3  c3                   RET
compiler_data_004021a4:
004021a4  db[12] 

; ==== FUNCTION FUN_004021b0 entry=004021b0 sig=undefined4 __stdcall FUN_004021b0(void)
004021b0  56                   PUSH ESI
004021b1  a180f54000           MOV EAX,[0x0040f580]
004021b6  85c0                 TEST EAX,EAX
004021b8  7509                 JNZ 0x004021c3
004021ba  83c404               ADD ESP,0x4
004021bd  b8fdffffff           MOV EAX,0xfffffffd
004021c2  c3                   RET
004021c3  33d2                 XOR EDX,EDX
004021c5  b900000100           MOV ECX,0x10000
004021ca  891548f54000         MOV dword ptr [0x0040f548],EDX
004021d0  891560f54000         MOV dword ptr [0x0040f560],EDX
004021d6  891570f54000         MOV dword ptr [0x0040f570],EDX
004021dc  891568f54000         MOV dword ptr [0x0040f568],EDX
004021e2  89154cf54000         MOV dword ptr [0x0040f54c],EDX
004021e8  890d6cf54000         MOV dword ptr [0x0040f56c],ECX
004021ee  890d74f54000         MOV dword ptr [0x0040f574],ECX
004021f4  8b15ccf54000         MOV EDX,dword ptr [0x0040f5cc]
004021fa  8b520c               MOV EDX,dword ptr [EDX + 0xc]
004021fd  891564f54000         MOV dword ptr [0x0040f564],EDX
00402203  e848030000           CALL 0x00402550
00402208  e893080000           CALL 0x00402aa0
0040220d  e89e0a0000           CALL 0x00402cb0
00402212  e8a9080000           CALL 0x00402ac0
00402217  a1ccf54000           MOV EAX,[0x0040f5cc]
0040221c  8b5018               MOV EDX,dword ptr [EAX + 0x18]
0040221f  0fbf14d5a4e24000     MOVSX EDX,word ptr [EDX*0x8 + 0x40e2a4]
00402227  66891550f54000       MOV word ptr [0x0040f550],DX
0040222e  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00402231  0fbf14d5a6e24000     MOVSX EDX,word ptr [EDX*0x8 + 0x40e2a6]
00402239  66891554f54000       MOV word ptr [0x0040f554],DX
00402240  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00402243  0fbf14d5a8e24000     MOVSX EDX,word ptr [EDX*0x8 + 0x40e2a8]
0040224b  66891558f54000       MOV word ptr [0x0040f558],DX
00402252  8b4018               MOV EAX,dword ptr [EAX + 0x18]
00402255  0fbf04c5aae24000     MOVSX EAX,word ptr [EAX*0x8 + 0x40e2aa]
0040225d  66a35cf54000         MOV [0x0040f55c],AX
00402263  e858110000           CALL 0x004033c0
00402268  0fbfd0               MOVSX EDX,AX
0040226b  85d2                 TEST EDX,EDX
0040226d  7404                 JZ 0x00402273
0040226f  83c404               ADD ESP,0x4
00402272  c3                   RET
00402273  e8380e0000           CALL 0x004030b0
00402278  a1ccf54000           MOV EAX,[0x0040f5cc]
0040227d  8b1560f54000         MOV EDX,dword ptr [0x0040f560]
00402283  895010               MOV dword ptr [EAX + 0x10],EDX
00402286  83c404               ADD ESP,0x4
00402289  33c0                 XOR EAX,EAX
0040228b  c3                   RET

; ==== FUNCTION FUN_0040228c entry=0040228c sig=int __stdcall FUN_0040228c(void)
0040228c  8d742600             LEA ESI,[ESI]

; ==== FUNCTION FUN_00402290 entry=00402290 sig=int __stdcall FUN_00402290(void)
00402290  83ec0c               SUB ESP,0xc
00402293  a1ccf54000           MOV EAX,[0x0040f5cc]
00402298  8b5020               MOV EDX,dword ptr [EAX + 0x20]
0040229b  85d2                 TEST EDX,EDX
0040229d  0f8494000000         JZ 0x00402337
004022a3  8b4824               MOV ECX,dword ptr [EAX + 0x24]
004022a6  81f900000200         CMP ECX,0x20000
004022ac  7c60                 JL 0x0040230e
004022ae  8915c0f54000         MOV dword ptr [0x0040f5c0],EDX
004022b4  8b5020               MOV EDX,dword ptr [EAX + 0x20]
004022b7  81c200000100         ADD EDX,0x10000
004022bd  8915c4f54000         MOV dword ptr [0x0040f5c4],EDX
004022c3  33d2                 XOR EDX,EDX
004022c5  c70574f5400000000100 MOV dword ptr [0x0040f574],0x10000
004022cf  c7056cf5400000800000 MOV dword ptr [0x0040f56c],0x8000
004022d9  891570f54000         MOV dword ptr [0x0040f570],EDX
004022df  891568f54000         MOV dword ptr [0x0040f568],EDX
004022e5  8b400c               MOV EAX,dword ptr [EAX + 0xc]
004022e8  891548f54000         MOV dword ptr [0x0040f548],EDX
004022ee  a364f54000           MOV [0x0040f564],EAX
004022f3  891560f54000         MOV dword ptr [0x0040f560],EDX
004022f9  e8020a0000           CALL 0x00402d00
004022fe  e83d2b0000           CALL 0x00404e40
00402303  0fbfd0               MOVSX EDX,AX
00402306  85d2                 TEST EDX,EDX
00402308  740d                 JZ 0x00402317
0040230a  83c40c               ADD ESP,0xc
0040230d  c3                   RET
0040230e  83c40c               ADD ESP,0xc
00402311  b8feffffff           MOV EAX,0xfffffffe
00402316  c3                   RET
00402317  c7042401000000       MOV dword ptr [ESP],0x1
0040231e  e8cd0d0000           CALL 0x004030f0
00402323  a1ccf54000           MOV EAX,[0x0040f5cc]
00402328  8b1560f54000         MOV EDX,dword ptr [0x0040f560]
0040232e  895010               MOV dword ptr [EAX + 0x10],EDX
00402331  83c40c               ADD ESP,0xc
00402334  33c0                 XOR EAX,EAX
00402336  c3                   RET
00402337  8b15c4f54000         MOV EDX,dword ptr [0x0040f5c4]
0040233d  85d2                 TEST EDX,EDX
0040233f  7582                 JNZ 0x004022c3
00402341  83c40c               ADD ESP,0xc
00402344  b8fdffffff           MOV EAX,0xfffffffd
00402349  c3                   RET
compiler_data_0040234a:
0040234a  db[6] 

; ==== FUNCTION FUN_00402350 entry=00402350 sig=undefined4 __stdcall FUN_00402350(void)
00402350  83ec0c               SUB ESP,0xc
00402353  a180f54000           MOV EAX,[0x0040f580]
00402358  85c0                 TEST EAX,EAX
0040235a  7408                 JZ 0x00402364
0040235c  890424               MOV dword ptr [ESP],EAX
0040235f  e87c010000           CALL 0x004024e0
00402364  a1a8f54000           MOV EAX,[0x0040f5a8]
00402369  85c0                 TEST EAX,EAX
0040236b  7408                 JZ 0x00402375
0040236d  890424               MOV dword ptr [ESP],EAX
00402370  e86b010000           CALL 0x004024e0
00402375  a1b0f54000           MOV EAX,[0x0040f5b0]
0040237a  85c0                 TEST EAX,EAX
0040237c  7408                 JZ 0x00402386
0040237e  890424               MOV dword ptr [ESP],EAX
00402381  e85a010000           CALL 0x004024e0
00402386  a1acf54000           MOV EAX,[0x0040f5ac]
0040238b  85c0                 TEST EAX,EAX
0040238d  7408                 JZ 0x00402397
0040238f  890424               MOV dword ptr [ESP],EAX
00402392  e849010000           CALL 0x004024e0
00402397  a1b4f54000           MOV EAX,[0x0040f5b4]
0040239c  85c0                 TEST EAX,EAX
0040239e  7408                 JZ 0x004023a8
004023a0  890424               MOV dword ptr [ESP],EAX
004023a3  e838010000           CALL 0x004024e0
004023a8  a1b8f54000           MOV EAX,[0x0040f5b8]
004023ad  85c0                 TEST EAX,EAX
004023af  7408                 JZ 0x004023b9
004023b1  890424               MOV dword ptr [ESP],EAX
004023b4  e827010000           CALL 0x004024e0
004023b9  a184f54000           MOV EAX,[0x0040f584]
004023be  85c0                 TEST EAX,EAX
004023c0  7408                 JZ 0x004023ca
004023c2  890424               MOV dword ptr [ESP],EAX
004023c5  e816010000           CALL 0x004024e0
004023ca  a1a4f54000           MOV EAX,[0x0040f5a4]
004023cf  85c0                 TEST EAX,EAX
004023d1  7408                 JZ 0x004023db
004023d3  890424               MOV dword ptr [ESP],EAX
004023d6  e805010000           CALL 0x004024e0
004023db  a178f54000           MOV EAX,[0x0040f578]
004023e0  85c0                 TEST EAX,EAX
004023e2  7408                 JZ 0x004023ec
004023e4  890424               MOV dword ptr [ESP],EAX
004023e7  e8f4000000           CALL 0x004024e0
004023ec  a17cf54000           MOV EAX,[0x0040f57c]
004023f1  85c0                 TEST EAX,EAX
004023f3  7408                 JZ 0x004023fd
004023f5  890424               MOV dword ptr [ESP],EAX
004023f8  e8e3000000           CALL 0x004024e0
004023fd  a1bcf54000           MOV EAX,[0x0040f5bc]
00402402  85c0                 TEST EAX,EAX
00402404  7408                 JZ 0x0040240e
00402406  890424               MOV dword ptr [ESP],EAX
00402409  e8d2000000           CALL 0x004024e0
0040240e  a1c0f54000           MOV EAX,[0x0040f5c0]
00402413  85c0                 TEST EAX,EAX
00402415  7408                 JZ 0x0040241f
00402417  890424               MOV dword ptr [ESP],EAX
0040241a  e8c1000000           CALL 0x004024e0
0040241f  a1c4f54000           MOV EAX,[0x0040f5c4]
00402424  85c0                 TEST EAX,EAX
00402426  7408                 JZ 0x00402430
00402428  890424               MOV dword ptr [ESP],EAX
0040242b  e8b0000000           CALL 0x004024e0
00402430  83c40c               ADD ESP,0xc
00402433  33c0                 XOR EAX,EAX
00402435  c3                   RET
compiler_data_00402436:
00402436  db[10] 

; ==== FUNCTION FUN_00402440 entry=00402440 sig=undefined4 __stdcall FUN_00402440(void)
00402440  83ec0c               SUB ESP,0xc
00402443  a1ccf54000           MOV EAX,[0x0040f5cc]
00402448  8b502c               MOV EDX,dword ptr [EAX + 0x2c]
0040244b  85d2                 TEST EDX,EDX
0040244d  742c                 JZ 0x0040247b
0040244f  8b500c               MOV EDX,dword ptr [EAX + 0xc]
00402452  8b0d64f54000         MOV ECX,dword ptr [0x0040f564]
00402458  897c2408             MOV dword ptr [ESP + 0x8],EDI
0040245c  8b3d44f54000         MOV EDI,dword ptr [0x0040f544]
00402462  2bd1                 SUB EDX,ECX
00402464  890424               MOV dword ptr [ESP],EAX
00402467  2bd7                 SUB EDX,EDI
00402469  89542404             MOV dword ptr [ESP + 0x4],EDX
0040246d  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00402471  ff15c8f54000         CALL dword ptr [0x0040f5c8]
00402477  83c40c               ADD ESP,0xc
0040247a  c3                   RET
0040247b  83c40c               ADD ESP,0xc
0040247e  33c0                 XOR EAX,EAX
00402480  c3                   RET
compiler_data_00402481:
00402481  db[15] 

; ==== FUNCTION FUN_00402490 entry=00402490 sig=undefined4 __stdcall FUN_00402490(void)
00402490  83ec08               SUB ESP,0x8
00402493  8b15ccf54000         MOV EDX,dword ptr [0x0040f5cc]
00402499  8b422c               MOV EAX,dword ptr [EDX + 0x2c]
0040249c  85c0                 TEST EAX,EAX
0040249e  7413                 JZ 0x004024b3
004024a0  8b0d60f54000         MOV ECX,dword ptr [0x0040f560]
004024a6  891424               MOV dword ptr [ESP],EDX
004024a9  894c2404             MOV dword ptr [ESP + 0x4],ECX
004024ad  ffd0                 CALL EAX
004024af  83c408               ADD ESP,0x8
004024b2  c3                   RET
004024b3  83c408               ADD ESP,0x8
004024b6  33c0                 XOR EAX,EAX
004024b8  c3                   RET
compiler_data_004024b9:
004024b9  db[7] 

; ==== FUNCTION FUN_004024c0 entry=004024c0 sig=undefined __cdecl FUN_004024c0(uint param_1)
004024c0  83ec0c               SUB ESP,0xc
004024c3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004024c7  890424               MOV dword ptr [ESP],EAX
004024ca  e88c4e0000           CALL 0x0040735b
004024cf  83c40c               ADD ESP,0xc
004024d2  c3                   RET
compiler_data_004024d3:
004024d3  db[13] 

; ==== FUNCTION FUN_004024e0 entry=004024e0 sig=undefined __cdecl FUN_004024e0(LPVOID param_1)
004024e0  83ec0c               SUB ESP,0xc
004024e3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004024e7  890424               MOV dword ptr [ESP],EAX
004024ea  e811000000           CALL 0x00402500
004024ef  83c40c               ADD ESP,0xc
004024f2  c3                   RET
compiler_data_004024f3:
004024f3  db[13] 

; ==== FUNCTION FUN_00402500 entry=00402500 sig=undefined __cdecl FUN_00402500(LPVOID param_1)
00402500  83ec0c               SUB ESP,0xc
00402503  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402507  890424               MOV dword ptr [ESP],EAX
0040250a  e85a4e0000           CALL 0x00407369
0040250f  83c40c               ADD ESP,0xc
00402512  c3                   RET
compiler_data_00402513:
00402513  db[13] 

; ==== FUNCTION FUN_00402520 entry=00402520 sig=undefined __cdecl FUN_00402520(undefined4 * param_1, undefined4 * param_2, uint param_3)
00402520  83ec14               SUB ESP,0x14
00402523  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402527  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040252b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040252f  89542404             MOV dword ptr [ESP + 0x4],EDX
00402533  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402537  890424               MOV dword ptr [ESP],EAX
0040253a  e8414e0000           CALL 0x00407380
0040253f  83c414               ADD ESP,0x14
00402542  c3                   RET
compiler_data_00402543:
00402543  db[13] 

; ==== FUNCTION FUN_00402550 entry=00402550 sig=undefined __stdcall FUN_00402550(void)
00402550  57                   PUSH EDI
00402551  56                   PUSH ESI
00402552  55                   PUSH EBP
00402553  53                   PUSH EBX
00402554  81ec8c000000         SUB ESP,0x8c
0040255a  be3c004100           MOV ESI,0x41003c
0040255f  8d442408             LEA EAX,[ESP + 0x8]
00402563  8bf8                 MOV EDI,EAX
00402565  b90e000000           MOV ECX,0xe
0040256a  f3a5                 MOVSD.REP ES:EDI,ESI
0040256c  a4                   MOVSB ES:EDI,ESI
0040256d  a4                   MOVSB ES:EDI,ESI
0040256e  8d7c2444             LEA EDI,[ESP + 0x44]
00402572  be00004100           MOV ESI,0x410000
00402577  b90f000000           MOV ECX,0xf
0040257c  f3a5                 MOVSD.REP ES:EDI,ESI
0040257e  33c0                 XOR EAX,EAX
00402580  a3c8f44000           MOV [0x0040f4c8],EAX
00402585  a3c4f44000           MOV [0x0040f4c4],EAX
0040258a  a340f54000           MOV [0x0040f540],EAX
0040258f  33db                 XOR EBX,EBX
00402591  33d2                 XOR EDX,EDX
00402593  a19cf54000           MOV EAX,[0x0040f59c]
00402598  b901000000           MOV ECX,0x1
0040259d  66891458             MOV word ptr [EAX + EBX*0x2],DX
004025a1  0fbf445c08           MOVSX EAX,word ptr [ESP + EBX*0x2 + 0x8]
004025a6  8be9                 MOV EBP,ECX
004025a8  8bc8                 MOV ECX,EAX
004025aa  33c0                 XOR EAX,EAX
004025ac  d3e5                 SHL EBP,CL
004025ae  85ed                 TEST EBP,EBP
004025b0  7e3b                 JLE 0x004025ed
004025b2  899c2480000000       MOV dword ptr [ESP + 0x80],EBX
004025b9  8bd8                 MOV EBX,EAX
004025bb  90                   NOP
004025bc  8d742600             LEA ESI,[ESI]
004025c0  a194f54000           MOV EAX,[0x0040f594]
004025c5  8b8c2480000000       MOV ECX,dword ptr [ESP + 0x80]
004025cc  bd01000000           MOV EBP,0x1
004025d1  880c02               MOV byte ptr [EDX + EAX*0x1],CL
004025d4  0fbf4c4c08           MOVSX ECX,word ptr [ESP + ECX*0x2 + 0x8]
004025d9  43                   INC EBX
004025da  42                   INC EDX
004025db  8bc3                 MOV EAX,EBX
004025dd  0fb7c0               MOVZX EAX,AX
004025e0  d3e5                 SHL EBP,CL
004025e2  3bc5                 CMP EAX,EBP
004025e4  7cda                 JL 0x004025c0
004025e6  8b9c2480000000       MOV EBX,dword ptr [ESP + 0x80]
004025ed  43                   INC EBX
004025ee  83fb1c               CMP EBX,0x1c
004025f1  7ca0                 JL 0x00402593
004025f3  a194f54000           MOV EAX,[0x0040f594]
004025f8  33c9                 XOR ECX,ECX
004025fa  885c10ff             MOV byte ptr [EAX + EDX*0x1 + -0x1],BL
004025fe  33db                 XOR EBX,EBX
00402600  8bd1                 MOV EDX,ECX
00402602  a198f54000           MOV EAX,[0x0040f598]
00402607  b901000000           MOV ECX,0x1
0040260c  66891458             MOV word ptr [EAX + EBX*0x2],DX
00402610  0fbf445c44           MOVSX EAX,word ptr [ESP + EBX*0x2 + 0x44]
00402615  8be9                 MOV EBP,ECX
00402617  8bc8                 MOV ECX,EAX
00402619  33c0                 XOR EAX,EAX
0040261b  d3e5                 SHL EBP,CL
0040261d  85ed                 TEST EBP,EBP
0040261f  7e3c                 JLE 0x0040265d
00402621  899c2484000000       MOV dword ptr [ESP + 0x84],EBX
00402628  8bd8                 MOV EBX,EAX
0040262a  8db600000000         LEA ESI,[ESI]
00402630  a190f54000           MOV EAX,[0x0040f590]
00402635  8b8c2484000000       MOV ECX,dword ptr [ESP + 0x84]
0040263c  bd01000000           MOV EBP,0x1
00402641  880c02               MOV byte ptr [EDX + EAX*0x1],CL
00402644  0fbf4c4c44           MOVSX ECX,word ptr [ESP + ECX*0x2 + 0x44]
00402649  43                   INC EBX
0040264a  42                   INC EDX
0040264b  8bc3                 MOV EAX,EBX
0040264d  0fb7c0               MOVZX EAX,AX
00402650  d3e5                 SHL EBP,CL
00402652  3bc5                 CMP EAX,EBP
00402654  7cda                 JL 0x00402630
00402656  8b9c2484000000       MOV EBX,dword ptr [ESP + 0x84]
0040265d  43                   INC EBX
0040265e  83fb10               CMP EBX,0x10
00402661  7c9f                 JL 0x00402602
00402663  8bca                 MOV ECX,EDX
00402665  8bc3                 MOV EAX,EBX
00402667  0fb7d1               MOVZX EDX,CX
0040266a  c1ea07               SHR EDX,0x7
0040266d  83fb1e               CMP EBX,0x1e
00402670  0f8d6a000000         JGE 0x004026e0
00402676  0fb7ca               MOVZX ECX,DX
00402679  8b2d98f54000         MOV EBP,dword ptr [0x0040f598]
0040267f  c1e107               SHL ECX,0x7
00402682  be01000000           MOV ESI,0x1
00402687  66894c5d00           MOV word ptr [EBP + EBX*0x2],CX
0040268c  0fbf4c5c44           MOVSX ECX,word ptr [ESP + EBX*0x2 + 0x44]
00402691  33ed                 XOR EBP,EBP
00402693  83c1f9               ADD ECX,-0x7
00402696  d3e6                 SHL ESI,CL
00402698  85f6                 TEST ESI,ESI
0040269a  7e3b                 JLE 0x004026d7
0040269c  89842480000000       MOV dword ptr [ESP + 0x80],EAX
004026a3  a190f54000           MOV EAX,[0x0040f590]
004026a8  8b8c2480000000       MOV ECX,dword ptr [ESP + 0x80]
004026af  be01000000           MOV ESI,0x1
004026b4  888c0200010000       MOV byte ptr [EDX + EAX*0x1 + 0x100],CL
004026bb  0fbf4c5c44           MOVSX ECX,word ptr [ESP + EBX*0x2 + 0x44]
004026c0  45                   INC EBP
004026c1  42                   INC EDX
004026c2  8bc5                 MOV EAX,EBP
004026c4  0fb7c0               MOVZX EAX,AX
004026c7  83c1f9               ADD ECX,-0x7
004026ca  d3e6                 SHL ESI,CL
004026cc  3bc6                 CMP EAX,ESI
004026ce  7cd3                 JL 0x004026a3
004026d0  8b842480000000       MOV EAX,dword ptr [ESP + 0x80]
004026d7  40                   INC EAX
004026d8  0fbfd8               MOVSX EBX,AX
004026db  83fb1e               CMP EBX,0x1e
004026de  7c96                 JL 0x00402676
004026e0  b8f0ffffff           MOV EAX,0xfffffff0
004026e5  33c9                 XOR ECX,ECX
004026e7  8bf6                 MOV ESI,ESI
004026e9  8dbc2700000000       LEA EDI,[EDI]
004026f0  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
004026f6  66894c4220           MOV word ptr [EDX + EAX*0x2 + 0x20],CX
004026fb  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00402701  66894c4222           MOV word ptr [EDX + EAX*0x2 + 0x22],CX
00402706  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
0040270c  66894c4224           MOV word ptr [EDX + EAX*0x2 + 0x24],CX
00402711  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00402717  66894c4226           MOV word ptr [EDX + EAX*0x2 + 0x26],CX
0040271c  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00402722  66894c4228           MOV word ptr [EDX + EAX*0x2 + 0x28],CX
00402727  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
0040272d  66894c422a           MOV word ptr [EDX + EAX*0x2 + 0x2a],CX
00402732  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00402738  66894c422c           MOV word ptr [EDX + EAX*0x2 + 0x2c],CX
0040273d  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00402743  66894c422e           MOV word ptr [EDX + EAX*0x2 + 0x2e],CX
00402748  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
0040274e  66894c4230           MOV word ptr [EDX + EAX*0x2 + 0x30],CX
00402753  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00402759  66894c4232           MOV word ptr [EDX + EAX*0x2 + 0x32],CX
0040275e  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00402764  66894c4234           MOV word ptr [EDX + EAX*0x2 + 0x34],CX
00402769  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
0040276f  66894c4236           MOV word ptr [EDX + EAX*0x2 + 0x36],CX
00402774  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
0040277a  66894c4238           MOV word ptr [EDX + EAX*0x2 + 0x38],CX
0040277f  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00402785  66894c423a           MOV word ptr [EDX + EAX*0x2 + 0x3a],CX
0040278a  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00402790  66894c423c           MOV word ptr [EDX + EAX*0x2 + 0x3c],CX
00402795  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
0040279b  66894c423e           MOV word ptr [EDX + EAX*0x2 + 0x3e],CX
004027a0  83c010               ADD EAX,0x10
004027a3  33d2                 XOR EDX,EDX
004027a5  bb08000000           MOV EBX,0x8
004027aa  8db600000000         LEA ESI,[ESI]
004027b0  a1acf54000           MOV EAX,[0x0040f5ac]
004027b5  66895c9002           MOV word ptr [EAX + EDX*0x4 + 0x2],BX
004027ba  a1a0f54000           MOV EAX,[0x0040f5a0]
004027bf  0fb74810             MOVZX ECX,word ptr [EAX + 0x10]
004027c3  41                   INC ECX
004027c4  66894810             MOV word ptr [EAX + 0x10],CX
004027c8  a1acf54000           MOV EAX,[0x0040f5ac]
004027cd  66895c9006           MOV word ptr [EAX + EDX*0x4 + 0x6],BX
004027d2  a1a0f54000           MOV EAX,[0x0040f5a0]
004027d7  83c202               ADD EDX,0x2
004027da  0fb74810             MOVZX ECX,word ptr [EAX + 0x10]
004027de  41                   INC ECX
004027df  81fa8f000000         CMP EDX,0x8f
004027e5  66894810             MOV word ptr [EAX + 0x10],CX
004027e9  7ec5                 JLE 0x004027b0
004027eb  81faff000000         CMP EDX,0xff
004027f1  7f30                 JG 0x00402823
004027f3  bb09000000           MOV EBX,0x9
004027f8  90                   NOP
004027f9  8db42600000000       LEA ESI,[ESI]
00402800  a1acf54000           MOV EAX,[0x0040f5ac]
00402805  66895c9002           MOV word ptr [EAX + EDX*0x4 + 0x2],BX
0040280a  a1a0f54000           MOV EAX,[0x0040f5a0]
0040280f  42                   INC EDX
00402810  0fb74812             MOVZX ECX,word ptr [EAX + 0x12]
00402814  41                   INC ECX
00402815  66894812             MOV word ptr [EAX + 0x12],CX
00402819  0fb7c2               MOVZX EAX,DX
0040281c  3dff000000           CMP EAX,0xff
00402821  7edd                 JLE 0x00402800
00402823  0fb7c2               MOVZX EAX,DX
00402826  3d17010000           CMP EAX,0x117
0040282b  7f28                 JG 0x00402855
0040282d  bb07000000           MOV EBX,0x7
00402832  a1acf54000           MOV EAX,[0x0040f5ac]
00402837  66895c9002           MOV word ptr [EAX + EDX*0x4 + 0x2],BX
0040283c  a1a0f54000           MOV EAX,[0x0040f5a0]
00402841  42                   INC EDX
00402842  0fb7480e             MOVZX ECX,word ptr [EAX + 0xe]
00402846  41                   INC ECX
00402847  6689480e             MOV word ptr [EAX + 0xe],CX
0040284b  0fb7c2               MOVZX EAX,DX
0040284e  3d17010000           CMP EAX,0x117
00402853  7edd                 JLE 0x00402832
00402855  0fb7c2               MOVZX EAX,DX
00402858  3d1f010000           CMP EAX,0x11f
0040285d  7f34                 JG 0x00402893
0040285f  bb08000000           MOV EBX,0x8
00402864  8db600000000         LEA ESI,[ESI]
0040286a  8dbf00000000         LEA EDI,[EDI]
00402870  a1acf54000           MOV EAX,[0x0040f5ac]
00402875  66895c9002           MOV word ptr [EAX + EDX*0x4 + 0x2],BX
0040287a  a1a0f54000           MOV EAX,[0x0040f5a0]
0040287f  42                   INC EDX
00402880  0fb74810             MOVZX ECX,word ptr [EAX + 0x10]
00402884  41                   INC ECX
00402885  66894810             MOV word ptr [EAX + 0x10],CX
00402889  0fb7c2               MOVZX EAX,DX
0040288c  3d1f010000           CMP EAX,0x11f
00402891  7edd                 JLE 0x00402870
00402893  a1acf54000           MOV EAX,[0x0040f5ac]
00402898  ba1f010000           MOV EDX,0x11f
0040289d  890424               MOV dword ptr [ESP],EAX
004028a0  6689542404           MOV word ptr [ESP + 0x4],DX
004028a5  e826330000           CALL 0x00405bd0
004028aa  33db                 XOR EBX,EBX
004028ac  bd05000000           MOV EBP,0x5
004028b1  a1b4f54000           MOV EAX,[0x0040f5b4]
004028b6  66891c24             MOV word ptr [ESP],BX
004028ba  66896c9802           MOV word ptr [EAX + EBX*0x4 + 0x2],BP
004028bf  66896c2404           MOV word ptr [ESP + 0x4],BP
004028c4  e8b7320000           CALL 0x00405b80
004028c9  8b15b4f54000         MOV EDX,dword ptr [0x0040f5b4]
004028cf  6689049a             MOV word ptr [EDX + EBX*0x4],AX
004028d3  43                   INC EBX
004028d4  83fb1e               CMP EBX,0x1e
004028d7  7cd8                 JL 0x004028b1
004028d9  b80080ffff           MOV EAX,0xffff8000
004028de  33c9                 XOR ECX,ECX
004028e0  8b157cf54000         MOV EDX,dword ptr [0x0040f57c]
004028e6  66898c4200000100     MOV word ptr [EDX + EAX*0x2 + 0x10000],CX
004028ee  8b157cf54000         MOV EDX,dword ptr [0x0040f57c]
004028f4  66898c4202000100     MOV word ptr [EDX + EAX*0x2 + 0x10002],CX
004028fc  83c002               ADD EAX,0x2
004028ff  75df                 JNZ 0x004028e0
00402901  b80080ffff           MOV EAX,0xffff8000
00402906  33c9                 XOR ECX,ECX
00402908  90                   NOP
00402909  8db42600000000       LEA ESI,[ESI]
00402910  8b1578f54000         MOV EDX,dword ptr [0x0040f578]
00402916  66898c4200000100     MOV word ptr [EDX + EAX*0x2 + 0x10000],CX
0040291e  8b1578f54000         MOV EDX,dword ptr [0x0040f578]
00402924  66898c4202000100     MOV word ptr [EDX + EAX*0x2 + 0x10002],CX
0040292c  83c002               ADD EAX,0x2
0040292f  75df                 JNZ 0x00402910
00402931  b8c3fdffff           MOV EAX,0xfffffdc3
00402936  33c9                 XOR ECX,ECX
00402938  90                   NOP
00402939  8db42600000000       LEA ESI,[ESI]
00402940  8b1588f54000         MOV EDX,dword ptr [0x0040f588]
00402946  66898c427a040000     MOV word ptr [EDX + EAX*0x2 + 0x47a],CX
0040294e  8b1588f54000         MOV EDX,dword ptr [0x0040f588]
00402954  66898c427c040000     MOV word ptr [EDX + EAX*0x2 + 0x47c],CX
0040295c  8b1588f54000         MOV EDX,dword ptr [0x0040f588]
00402962  66898c427e040000     MOV word ptr [EDX + EAX*0x2 + 0x47e],CX
0040296a  83c003               ADD EAX,0x3
0040296d  75d1                 JNZ 0x00402940
0040296f  bac3fdffff           MOV EDX,0xfffffdc3
00402974  32c0                 XOR AL,AL
00402976  8d7600               LEA ESI,[ESI]
00402979  8dbc2700000000       LEA EDI,[EDI]
00402980  8b0d8cf54000         MOV ECX,dword ptr [0x0040f58c]
00402986  88840a3d020000       MOV byte ptr [EDX + ECX*0x1 + 0x23d],AL
0040298d  8b0d8cf54000         MOV ECX,dword ptr [0x0040f58c]
00402993  88840a3e020000       MOV byte ptr [EDX + ECX*0x1 + 0x23e],AL
0040299a  8b0d8cf54000         MOV ECX,dword ptr [0x0040f58c]
004029a0  88840a3f020000       MOV byte ptr [EDX + ECX*0x1 + 0x23f],AL
004029a7  83c203               ADD EDX,0x3
004029aa  75d4                 JNZ 0x00402980
004029ac  33c0                 XOR EAX,EAX
004029ae  8b15a8f54000         MOV EDX,dword ptr [0x0040f5a8]
004029b4  a340f54000           MOV [0x0040f540],EAX
004029b9  66a332f54000         MOV [0x0040f532],AX
004029bf  66a32cf54000         MOV [0x0040f52c],AX
004029c5  a324f54000           MOV [0x0040f524],EAX
004029ca  66a312f54000         MOV [0x0040f512],AX
004029d0  66a30cf54000         MOV [0x0040f50c],AX
004029d6  66a3f2f44000         MOV [0x0040f4f2],AX
004029dc  a3d4f44000           MOV [0x0040f4d4],EAX
004029e1  a2d0f44000           MOV [0x0040f4d0],AL
004029e6  a1acf54000           MOV EAX,[0x0040f5ac]
004029eb  b901010000           MOV ECX,0x101
004029f0  8915e0f44000         MOV dword ptr [0x0040f4e0],EDX
004029f6  ba1e010000           MOV EDX,0x11e
004029fb  a3e4f44000           MOV [0x0040f4e4],EAX
00402a00  b80f000000           MOV EAX,0xf
00402a05  66890decf44000       MOV word ptr [0x0040f4ec],CX
00402a0c  668915eef44000       MOV word ptr [0x0040f4ee],DX
00402a13  8b15b0f54000         MOV EDX,dword ptr [0x0040f5b0]
00402a19  66a310f54000         MOV [0x0040f510],AX
00402a1f  66a3f0f44000         MOV [0x0040f4f0],AX
00402a25  a1b4f54000           MOV EAX,[0x0040f5b4]
00402a2a  891500f54000         MOV dword ptr [0x0040f500],EDX
00402a30  ba1e000000           MOV EDX,0x1e
00402a35  a304f54000           MOV [0x0040f504],EAX
00402a3a  a1b8f54000           MOV EAX,[0x0040f5b8]
00402a3f  6689150ef54000       MOV word ptr [0x0040f50e],DX
00402a46  ba13000000           MOV EDX,0x13
00402a4b  a320f54000           MOV [0x0040f520],EAX
00402a50  b807000000           MOV EAX,0x7
00402a55  6689152ef54000       MOV word ptr [0x0040f52e],DX
00402a5c  c605ccf4400001       MOV byte ptr [0x0040f4cc],0x1
00402a63  66a330f54000         MOV [0x0040f530],AX
00402a69  c705e8f44000f0e14000 MOV dword ptr [0x0040f4e8],0x40e1f0
00402a73  81c48c000000         ADD ESP,0x8c
00402a79  c70508f540002ce24000 MOV dword ptr [0x0040f508],0x40e22c
00402a83  c70528f5400068e24000 MOV dword ptr [0x0040f528],0x40e268
00402a8d  5b                   POP EBX
00402a8e  5d                   POP EBP
00402a8f  5e                   POP ESI
00402a90  5f                   POP EDI
00402a91  c3                   RET
compiler_data_00402a92:
00402a92  db[14] 

; ==== FUNCTION FUN_00402aa0 entry=00402aa0 sig=undefined __stdcall FUN_00402aa0(void)
00402aa0  33c0                 XOR EAX,EAX
00402aa2  c705bcf4400020000000 MOV dword ptr [0x0040f4bc],0x20
00402aac  a3b8f44000           MOV [0x0040f4b8],EAX
00402ab1  a3c0f44000           MOV [0x0040f4c0],EAX
00402ab6  c3                   RET

; ==== FUNCTION FUN_00402ab7 entry=00402ab7 sig=undefined __stdcall FUN_00402ab7(void)
00402ab7  8bf6                 MOV ESI,ESI
00402ab9  8dbc2700000000       LEA EDI,[EDI]

; ==== FUNCTION FUN_00402ac0 entry=00402ac0 sig=undefined __stdcall FUN_00402ac0(void)
00402ac0  53                   PUSH EBX
00402ac1  33c0                 XOR EAX,EAX
00402ac3  a33cf54000           MOV [0x0040f53c],EAX
00402ac8  a3a8f44000           MOV [0x0040f4a8],EAX
00402acd  66a3b4f44000         MOV [0x0040f4b4],AX
00402ad3  8b1dc0f54000         MOV EBX,dword ptr [0x0040f5c0]
00402ad9  bafeffffff           MOV EDX,0xfffffffe
00402ade  8bf6                 MOV ESI,ESI
00402ae0  0fb705b4f44000       MOVZX EAX,word ptr [0x0040f4b4]
00402ae7  0fb64c1a02           MOVZX ECX,byte ptr [EDX + EBX*0x1 + 0x2]
00402aec  c1e005               SHL EAX,0x5
00402aef  33c1                 XOR EAX,ECX
00402af1  25ff7f0000           AND EAX,0x7fff
00402af6  42                   INC EDX
00402af7  66a3b4f44000         MOV [0x0040f4b4],AX
00402afd  75e1                 JNZ 0x00402ae0
00402aff  e80c260000           CALL 0x00405110
00402b04  5b                   POP EBX
00402b05  c3                   RET
compiler_data_00402b06:
00402b06  db[10] 

; ==== FUNCTION FUN_00402b10 entry=00402b10 sig=undefined4 __cdecl FUN_00402b10(undefined1 * param_1, uint param_2)
00402b10  55                   PUSH EBP
00402b11  53                   PUSH EBX
00402b12  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00402b16  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
00402b1a  83ec14               SUB ESP,0x14
00402b1d  e8de3a0000           CALL 0x00406600
00402b22  0fbfd0               MOVSX EDX,AX
00402b25  85d2                 TEST EDX,EDX
00402b27  0f8528010000         JNZ 0x00402c55
00402b2d  a170f54000           MOV EAX,[0x0040f570]
00402b32  8bd3                 MOV EDX,EBX
00402b34  0fb7d2               MOVZX EDX,DX
00402b37  b901000000           MOV ECX,0x1
00402b3c  03c8                 ADD ECX,EAX
00402b3e  c1fa08               SAR EDX,0x8
00402b41  890d70f54000         MOV dword ptr [0x0040f570],ECX
00402b47  8b0dc4f54000         MOV ECX,dword ptr [0x0040f5c4]
00402b4d  881401               MOV byte ptr [ECX + EAX*0x1],DL
00402b50  a170f54000           MOV EAX,[0x0040f570]
00402b55  3d00000100           CMP EAX,0x10000
00402b5a  0f8446010000         JZ 0x00402ca6
00402b60  a170f54000           MOV EAX,[0x0040f570]
00402b65  8b15c4f54000         MOV EDX,dword ptr [0x0040f5c4]
00402b6b  b901000000           MOV ECX,0x1
00402b70  03c8                 ADD ECX,EAX
00402b72  890d70f54000         MOV dword ptr [0x0040f570],ECX
00402b78  881c02               MOV byte ptr [EDX + EAX*0x1],BL
00402b7b  a170f54000           MOV EAX,[0x0040f570]
00402b80  3d00000100           CMP EAX,0x10000
00402b85  0f8411010000         JZ 0x00402c9c
00402b8b  8bd3                 MOV EDX,EBX
00402b8d  83f2ff               XOR EDX,0xffffffff
00402b90  a170f54000           MOV EAX,[0x0040f570]
00402b95  0fb7ca               MOVZX ECX,DX
00402b98  c1f908               SAR ECX,0x8
00402b9b  40                   INC EAX
00402b9c  a370f54000           MOV [0x0040f570],EAX
00402ba1  897c240c             MOV dword ptr [ESP + 0xc],EDI
00402ba5  8b3dc4f54000         MOV EDI,dword ptr [0x0040f5c4]
00402bab  884c07ff             MOV byte ptr [EDI + EAX*0x1 + -0x1],CL
00402baf  a170f54000           MOV EAX,[0x0040f570]
00402bb4  3d00000100           CMP EAX,0x10000
00402bb9  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00402bbd  0f84c7000000         JZ 0x00402c8a
00402bc3  a170f54000           MOV EAX,[0x0040f570]
00402bc8  8b0dc4f54000         MOV ECX,dword ptr [0x0040f5c4]
00402bce  40                   INC EAX
00402bcf  a370f54000           MOV [0x0040f570],EAX
00402bd4  885401ff             MOV byte ptr [ECX + EAX*0x1 + -0x1],DL
00402bd8  a170f54000           MOV EAX,[0x0040f570]
00402bdd  3d00000100           CMP EAX,0x10000
00402be2  0f8498000000         JZ 0x00402c80
00402be8  895c2404             MOV dword ptr [ESP + 0x4],EBX
00402bec  8d742600             LEA ESI,[ESI]
00402bf0  a170f54000           MOV EAX,[0x0040f570]
00402bf5  8a7d00               MOV BH,byte ptr [EBP]
00402bf8  ba01000000           MOV EDX,0x1
00402bfd  03d0                 ADD EDX,EAX
00402bff  8a4d01               MOV CL,byte ptr [EBP + 0x1]
00402c02  891570f54000         MOV dword ptr [0x0040f570],EDX
00402c08  8b15c4f54000         MOV EDX,dword ptr [0x0040f5c4]
00402c0e  83c502               ADD EBP,0x2
00402c11  880c02               MOV byte ptr [EDX + EAX*0x1],CL
00402c14  a170f54000           MOV EAX,[0x0040f570]
00402c19  3d00000100           CMP EAX,0x10000
00402c1e  7450                 JZ 0x00402c70
00402c20  8d5001               LEA EDX,[EAX + 0x1]
00402c23  8b0dc4f54000         MOV ECX,dword ptr [0x0040f5c4]
00402c29  891570f54000         MOV dword ptr [0x0040f570],EDX
00402c2f  883c01               MOV byte ptr [ECX + EAX*0x1],BH
00402c32  a170f54000           MOV EAX,[0x0040f570]
00402c37  3d00000100           CMP EAX,0x10000
00402c3c  741d                 JZ 0x00402c5b
00402c3e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402c42  83c0fe               ADD EAX,-0x2
00402c45  89442404             MOV dword ptr [ESP + 0x4],EAX
00402c49  85c0                 TEST EAX,EAX
00402c4b  7fa3                 JG 0x00402bf0
00402c4d  83c414               ADD ESP,0x14
00402c50  33c0                 XOR EAX,EAX
00402c52  5b                   POP EBX
00402c53  5d                   POP EBP
00402c54  c3                   RET
00402c55  83c414               ADD ESP,0x14
00402c58  5b                   POP EBX
00402c59  5d                   POP EBP
00402c5a  c3                   RET
00402c5b  e850040000           CALL 0x004030b0
00402c60  ebdc                 JMP 0x00402c3e
compiler_data_00402c62:
00402c62  db[14] 
00402c70  e83b040000           CALL 0x004030b0
00402c75  a170f54000           MOV EAX,[0x0040f570]
00402c7a  eba4                 JMP 0x00402c20

; ==== FUNCTION FUN_00402c7c entry=00402c7c sig=undefined4 __stdcall FUN_00402c7c(void)
00402c7c  8d742600             LEA ESI,[ESI]
00402c80  e82b040000           CALL 0x004030b0
00402c85  e95effffff           JMP 0x00402be8
00402c8a  89542408             MOV dword ptr [ESP + 0x8],EDX
00402c8e  e81d040000           CALL 0x004030b0
00402c93  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00402c97  e927ffffff           JMP 0x00402bc3
00402c9c  e80f040000           CALL 0x004030b0
00402ca1  e9e5feffff           JMP 0x00402b8b
00402ca6  e805040000           CALL 0x004030b0
00402cab  e9b0feffff           JMP 0x00402b60

; ==== FUNCTION FUN_00402cb0 entry=00402cb0 sig=undefined __stdcall FUN_00402cb0(void)
00402cb0  83ec14               SUB ESP,0x14
00402cb3  a16cf54000           MOV EAX,[0x0040f56c]
00402cb8  8b15ccf54000         MOV EDX,dword ptr [0x0040f5cc]
00402cbe  89442410             MOV dword ptr [ESP + 0x10],EAX
00402cc2  0fbf5214             MOVSX EDX,word ptr [EDX + 0x14]
00402cc6  a1c0f54000           MOV EAX,[0x0040f5c0]
00402ccb  89442404             MOV dword ptr [ESP + 0x4],EAX
00402ccf  8d442410             LEA EAX,[ESP + 0x10]
00402cd3  89442408             MOV dword ptr [ESP + 0x8],EAX
00402cd7  66891424             MOV word ptr [ESP],DX
00402cdb  e850020000           CALL 0x00402f30
00402ce0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402ce4  c70568f5400000000000 MOV dword ptr [0x0040f568],0x0
00402cee  83c414               ADD ESP,0x14
00402cf1  a344f54000           MOV [0x0040f544],EAX
00402cf6  a36cf54000           MOV [0x0040f56c],EAX
00402cfb  c3                   RET

; ==== FUNCTION FUN_00402cfc entry=00402cfc sig=undefined __stdcall FUN_00402cfc(void)
00402cfc  8d742600             LEA ESI,[ESI]

; ==== FUNCTION FUN_00402d00 entry=00402d00 sig=undefined __stdcall FUN_00402d00(void)
00402d00  83ec14               SUB ESP,0x14
00402d03  a16cf54000           MOV EAX,[0x0040f56c]
00402d08  03c0                 ADD EAX,EAX
00402d0a  8b15ccf54000         MOV EDX,dword ptr [0x0040f5cc]
00402d10  89442410             MOV dword ptr [ESP + 0x10],EAX
00402d14  0fbf5214             MOVSX EDX,word ptr [EDX + 0x14]
00402d18  a1c0f54000           MOV EAX,[0x0040f5c0]
00402d1d  8d4c2410             LEA ECX,[ESP + 0x10]
00402d21  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402d25  89442404             MOV dword ptr [ESP + 0x4],EAX
00402d29  66891424             MOV word ptr [ESP],DX
00402d2d  e8fe010000           CALL 0x00402f30
00402d32  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402d36  c70568f5400000000000 MOV dword ptr [0x0040f568],0x0
00402d40  a344f54000           MOV [0x0040f544],EAX
00402d45  d1f8                 SAR EAX,0x1
00402d47  83c414               ADD ESP,0x14
00402d4a  a36cf54000           MOV [0x0040f56c],EAX
00402d4f  c3                   RET

; ==== FUNCTION FUN_00402d50 entry=00402d50 sig=undefined __stdcall FUN_00402d50(void)
00402d50  53                   PUSH EBX
00402d51  83ec20               SUB ESP,0x20
00402d54  a148f54000           MOV EAX,[0x0040f548]
00402d59  85c0                 TEST EAX,EAX
00402d5b  7405                 JZ 0x00402d62
00402d5d  83c420               ADD ESP,0x20
00402d60  5b                   POP EBX
00402d61  c3                   RET
00402d62  81054cf540000080ffff ADD dword ptr [0x0040f54c],0xffff8000
00402d6c  b80080ffff           MOV EAX,0xffff8000
00402d71  8b157cf54000         MOV EDX,dword ptr [0x0040f57c]
00402d77  0fb78c4200000100     MOVZX ECX,word ptr [EDX + EAX*0x2 + 0x10000]
00402d7f  81f900800000         CMP ECX,0x8000
00402d85  7c09                 JL 0x00402d90
00402d87  81c10080ffff         ADD ECX,0xffff8000
00402d8d  eb03                 JMP 0x00402d92
compiler_data_00402d8f:
00402d8f  db[1] 
00402d90  33c9                 XOR ECX,ECX
00402d92  66898c4200000100     MOV word ptr [EDX + EAX*0x2 + 0x10000],CX
00402d9a  40                   INC EAX
00402d9b  75d4                 JNZ 0x00402d71
00402d9d  b80080ffff           MOV EAX,0xffff8000
00402da2  8b1578f54000         MOV EDX,dword ptr [0x0040f578]
00402da8  0fb78c4200000100     MOVZX ECX,word ptr [EDX + EAX*0x2 + 0x10000]
00402db0  81f900800000         CMP ECX,0x8000
00402db6  7c08                 JL 0x00402dc0
00402db8  81c10080ffff         ADD ECX,0xffff8000
00402dbe  eb02                 JMP 0x00402dc2
00402dc0  33c9                 XOR ECX,ECX
00402dc2  66898c4200000100     MOV word ptr [EDX + EAX*0x2 + 0x10000],CX
00402dca  40                   INC EAX
00402dcb  75d5                 JNZ 0x00402da2
00402dcd  a1c0f54000           MOV EAX,[0x0040f5c0]
00402dd2  8b1d6cf54000         MOV EBX,dword ptr [0x0040f56c]
00402dd8  ba00800000           MOV EDX,0x8000
00402ddd  03d0                 ADD EDX,EAX
00402ddf  b90080ffff           MOV ECX,0xffff8000
00402de4  03cb                 ADD ECX,EBX
00402de6  891424               MOV dword ptr [ESP],EDX
00402de9  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402ded  89442404             MOV dword ptr [ESP + 0x4],EAX
00402df1  e82af7ffff           CALL 0x00402520
00402df6  a1ccf54000           MOV EAX,[0x0040f5cc]
00402dfb  8b15c0f54000         MOV EDX,dword ptr [0x0040f5c0]
00402e01  c744241000800000     MOV dword ptr [ESP + 0x10],0x8000
00402e09  0fbf4014             MOVSX EAX,word ptr [EAX + 0x14]
00402e0d  8d941a0080ffff       LEA EDX,[EDX + EBX*0x1 + 0xffff8000]
00402e14  66890424             MOV word ptr [ESP],AX
00402e18  8d442410             LEA EAX,[ESP + 0x10]
00402e1c  89542404             MOV dword ptr [ESP + 0x4],EDX
00402e20  89442408             MOV dword ptr [ESP + 0x8],EAX
00402e24  e807010000           CALL 0x00402f30
00402e29  0fb705acf44000       MOVZX EAX,word ptr [0x0040f4ac]
00402e30  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402e34  8b0d44f54000         MOV ECX,dword ptr [0x0040f544]
00402e3a  897c2418             MOV dword ptr [ESP + 0x18],EDI
00402e3e  8dbc1a0080ffff       LEA EDI,[EDX + EBX*0x1 + 0xffff8000]
00402e45  03d1                 ADD EDX,ECX
00402e47  050080ffff           ADD EAX,0xffff8000
00402e4c  8b0da8f44000         MOV ECX,dword ptr [0x0040f4a8]
00402e52  66a3acf44000         MOV [0x0040f4ac],AX
00402e58  81c10080ffff         ADD ECX,0xffff8000
00402e5e  891544f54000         MOV dword ptr [0x0040f544],EDX
00402e64  893d6cf54000         MOV dword ptr [0x0040f56c],EDI
00402e6a  c70568f5400000000000 MOV dword ptr [0x0040f568],0x0
00402e74  890da8f44000         MOV dword ptr [0x0040f4a8],ECX
00402e7a  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00402e7e  83c420               ADD ESP,0x20
00402e81  5b                   POP EBX
00402e82  c3                   RET
compiler_data_00402e83:
00402e83  db[13] 

; ==== FUNCTION FUN_00402e90 entry=00402e90 sig=undefined2 __stdcall FUN_00402e90(void)
00402e90  55                   PUSH EBP
00402e91  53                   PUSH EBX
00402e92  83ec14               SUB ESP,0x14
00402e95  a148f54000           MOV EAX,[0x0040f548]
00402e9a  85c0                 TEST EAX,EAX
00402e9c  7408                 JZ 0x00402ea6
00402e9e  83c414               ADD ESP,0x14
00402ea1  33c0                 XOR EAX,EAX
00402ea3  5b                   POP EBX
00402ea4  5d                   POP EBP
00402ea5  c3                   RET
00402ea6  8b1d6cf54000         MOV EBX,dword ptr [0x0040f56c]
00402eac  8b2d68f54000         MOV EBP,dword ptr [0x0040f568]
00402eb2  a1c0f54000           MOV EAX,[0x0040f5c0]
00402eb7  2bdd                 SUB EBX,EBP
00402eb9  8d1468               LEA EDX,[EAX + EBP*0x2]
00402ebc  8d0c1b               LEA ECX,[EBX + EBX*0x1]
00402ebf  03ed                 ADD EBP,EBP
00402ec1  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402ec5  89442404             MOV dword ptr [ESP + 0x4],EAX
00402ec9  891424               MOV dword ptr [ESP],EDX
00402ecc  e84ff6ffff           CALL 0x00402520
00402ed1  a1ccf54000           MOV EAX,[0x0040f5cc]
00402ed6  896c2410             MOV dword ptr [ESP + 0x10],EBP
00402eda  0fbf4014             MOVSX EAX,word ptr [EAX + 0x14]
00402ede  8b15c0f54000         MOV EDX,dword ptr [0x0040f5c0]
00402ee4  8d4c2410             LEA ECX,[ESP + 0x10]
00402ee8  8d145a               LEA EDX,[EDX + EBX*0x2]
00402eeb  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402eef  89542404             MOV dword ptr [ESP + 0x4],EDX
00402ef3  66890424             MOV word ptr [ESP],AX
00402ef7  e834000000           CALL 0x00402f30
00402efc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402f00  8b15c0f54000         MOV EDX,dword ptr [0x0040f5c0]
00402f06  8d0458               LEA EAX,[EAX + EBX*0x2]
00402f09  c70568f5400001000000 MOV dword ptr [0x0040f568],0x1
00402f13  0500000080           ADD EAX,0x80000000
00402f18  1500000080           ADC EAX,0x80000000
00402f1d  83c414               ADD ESP,0x14
00402f20  d1f8                 SAR EAX,0x1
00402f22  a36cf54000           MOV [0x0040f56c],EAX
00402f27  0fb702               MOVZX EAX,word ptr [EDX]
00402f2a  5b                   POP EBX
00402f2b  5d                   POP EBP
00402f2c  c3                   RET

; ==== FUNCTION FUN_00402f2d entry=00402f2d sig=undefined __stdcall FUN_00402f2d(short param_1, LPVOID param_2, int * param_3)
00402f2d  8d7600               LEA ESI,[ESI]

; ==== FUNCTION FUN_00402f30 entry=00402f30 sig=undefined __cdecl FUN_00402f30(short param_1, LPVOID param_2, int * param_3)
00402f30  55                   PUSH EBP
00402f31  8bec                 MOV EBP,ESP
00402f33  83ec20               SUB ESP,0x20
00402f36  89742404             MOV dword ptr [ESP + 0x4],ESI
00402f3a  891c24               MOV dword ptr [ESP],EBX
00402f3d  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
00402f40  33d2                 XOR EDX,EDX
00402f42  8b03                 MOV EAX,dword ptr [EBX]
00402f44  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402f47  8bc8                 MOV ECX,EAX
00402f49  a164f54000           MOV EAX,[0x0040f564]
00402f4e  3bc8                 CMP ECX,EAX
00402f50  7c0d                 JL 0x00402f5f
00402f52  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402f55  c70548f5400001000000 MOV dword ptr [0x0040f548],0x1
00402f5f  0fbf7508             MOVSX ESI,word ptr [EBP + 0x8]
00402f63  a1ccf54000           MOV EAX,[0x0040f5cc]
00402f68  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00402f6b  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00402f6e  85c0                 TEST EAX,EAX
00402f70  745c                 JZ 0x00402fce
00402f72  83c4f0               ADD ESP,-0x10
00402f75  8d55f8               LEA EDX,[EBP + -0x8]
00402f78  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402f7c  89542404             MOV dword ptr [ESP + 0x4],EDX
00402f80  66893424             MOV word ptr [ESP],SI
00402f84  ffd0                 CALL EAX
00402f86  8bd0                 MOV EDX,EAX
00402f88  83c410               ADD ESP,0x10
00402f8b  0fbfc2               MOVSX EAX,DX
00402f8e  85c0                 TEST EAX,EAX
00402f90  751c                 JNZ 0x00402fae
00402f92  a164f54000           MOV EAX,[0x0040f564]
00402f97  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
00402f9a  2bc2                 SUB EAX,EDX
00402f9c  a364f54000           MOV [0x0040f564],EAX
00402fa1  8913                 MOV dword ptr [EBX],EDX
00402fa3  8b1c24               MOV EBX,dword ptr [ESP]
00402fa6  8b742404             MOV ESI,dword ptr [ESP + 0x4]
00402faa  8be5                 MOV ESP,EBP
00402fac  5d                   POP EBP
00402fad  c3                   RET
00402fae  83c4f8               ADD ESP,-0x8
00402fb1  66891520f64000       MOV word ptr [0x0040f620],DX
00402fb8  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
00402fc0  c70424e0f54000       MOV dword ptr [ESP],0x40f5e0
00402fc7  e8ec460000           CALL 0x004076b8

; ==== FUNCTION thunk_FUN_00403000 entry=00402fcc sig=undefined __cdecl thunk_FUN_00403000(short param_1, LPCCH param_2, int param_3)
00402fcc  eb32                 JMP 0x00403000
00402fce  83c4f4               ADD ESP,-0xc
00402fd1  8955fc               MOV dword ptr [EBP + -0x4],EDX
00402fd4  894c2404             MOV dword ptr [ESP + 0x4],ECX
00402fd8  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00402fdb  893424               MOV dword ptr [ESP],ESI
00402fde  89442408             MOV dword ptr [ESP + 0x8],EAX
00402fe2  ff158cd04000         CALL dword ptr [0x0040d08c]
00402fe8  83f8ff               CMP EAX,-0x1
00402feb  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00402fee  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402ff1  7598                 JNZ 0x00402f8b
00402ff3  baffffffff           MOV EDX,0xffffffff
00402ff8  eb91                 JMP 0x00402f8b
compiler_data_00402ffa:
00402ffa  db[6] 

; ==== FUNCTION FUN_00403000 entry=00403000 sig=undefined __cdecl FUN_00403000(short param_1, LPCCH param_2, int param_3)
00403000  55                   PUSH EBP
00403001  8bec                 MOV EBP,ESP
00403003  83ec20               SUB ESP,0x20
00403006  89742404             MOV dword ptr [ESP + 0x4],ESI
0040300a  891c24               MOV dword ptr [ESP],EBX
0040300d  0fbf7508             MOVSX ESI,word ptr [EBP + 0x8]
00403011  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00403014  a160f54000           MOV EAX,[0x0040f560]
00403019  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040301c  03c1                 ADD EAX,ECX
0040301e  894df8               MOV dword ptr [EBP + -0x8],ECX
00403021  8b15ccf54000         MOV EDX,dword ptr [0x0040f5cc]
00403027  a360f54000           MOV [0x0040f560],EAX
0040302c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
0040302f  33d2                 XOR EDX,EDX
00403031  85c0                 TEST EAX,EAX
00403033  744b                 JZ 0x00403080
00403035  83c4f0               ADD ESP,-0x10
00403038  8d55f8               LEA EDX,[EBP + -0x8]
0040303b  895c2408             MOV dword ptr [ESP + 0x8],EBX
0040303f  89542404             MOV dword ptr [ESP + 0x4],EDX
00403043  66893424             MOV word ptr [ESP],SI
00403047  ffd0                 CALL EAX
00403049  8bd0                 MOV EDX,EAX
0040304b  83c410               ADD ESP,0x10
0040304e  0fbfc2               MOVSX EAX,DX
00403051  85c0                 TEST EAX,EAX
00403053  750b                 JNZ 0x00403060
00403055  8b1c24               MOV EBX,dword ptr [ESP]
00403058  8b742404             MOV ESI,dword ptr [ESP + 0x4]
0040305c  8be5                 MOV ESP,EBP
0040305e  5d                   POP EBP
0040305f  c3                   RET
00403060  83c4f8               ADD ESP,-0x8
00403063  66891520f64000       MOV word ptr [0x0040f620],DX
0040306a  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
00403072  c70424e0f54000       MOV dword ptr [ESP],0x40f5e0
00403079  e83a460000           CALL 0x004076b8

; ==== FUNCTION thunk_FUN_004030b0 entry=0040307e sig=undefined __stdcall thunk_FUN_004030b0(void)
0040307e  eb30                 JMP 0x004030b0
00403080  83c4f4               ADD ESP,-0xc
00403083  8955fc               MOV dword ptr [EBP + -0x4],EDX
00403086  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040308a  895c2404             MOV dword ptr [ESP + 0x4],EBX
0040308e  893424               MOV dword ptr [ESP],ESI
00403091  ff1590d04000         CALL dword ptr [0x0040d090]
00403097  3b45f8               CMP EAX,dword ptr [EBP + -0x8]
0040309a  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040309d  7405                 JZ 0x004030a4
0040309f  baffffffff           MOV EDX,0xffffffff
004030a4  8945f8               MOV dword ptr [EBP + -0x8],EAX
004030a7  eba5                 JMP 0x0040304e
compiler_data_004030a9:
004030a9  db[7] 

; ==== FUNCTION FUN_004030b0 entry=004030b0 sig=undefined __stdcall FUN_004030b0(void)
004030b0  83ec14               SUB ESP,0x14
004030b3  a170f54000           MOV EAX,[0x0040f570]
004030b8  85c0                 TEST EAX,EAX
004030ba  742b                 JZ 0x004030e7
004030bc  8b15ccf54000         MOV EDX,dword ptr [0x0040f5cc]
004030c2  8b0dc4f54000         MOV ECX,dword ptr [0x0040f5c4]
004030c8  0fbf5216             MOVSX EDX,word ptr [EDX + 0x16]
004030cc  894c2404             MOV dword ptr [ESP + 0x4],ECX
004030d0  89442408             MOV dword ptr [ESP + 0x8],EAX
004030d4  66891424             MOV word ptr [ESP],DX
004030d8  e823ffffff           CALL 0x00403000
004030dd  c70570f5400000000000 MOV dword ptr [0x0040f570],0x0
004030e7  83c414               ADD ESP,0x14
004030ea  c3                   RET
compiler_data_004030eb:
004030eb  db[1] 

; ==== FUNCTION FUN_004030ec entry=004030ec sig=undefined __stdcall FUN_004030ec(int param_1)
004030ec  8d742600             LEA ESI,[ESI]

; ==== FUNCTION FUN_004030f0 entry=004030f0 sig=undefined __cdecl FUN_004030f0(int param_1)
004030f0  55                   PUSH EBP
004030f1  8bec                 MOV EBP,ESP
004030f3  83ec18               SUB ESP,0x18
004030f6  891c24               MOV dword ptr [ESP],EBX
004030f9  e892f3ffff           CALL 0x00402490
004030fe  85c0                 TEST EAX,EAX
00403100  0f858c000000         JNZ 0x00403192
00403106  a170f54000           MOV EAX,[0x0040f570]
0040310b  85c0                 TEST EAX,EAX
0040310d  0f8478000000         JZ 0x0040318b
00403113  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00403116  85db                 TEST EBX,EBX
00403118  0f8498000000         JZ 0x004031b6
0040311e  a1ccf54000           MOV EAX,[0x0040f5cc]
00403123  83c4f0               ADD ESP,-0x10
00403126  0fbf4016             MOVSX EAX,word ptr [EAX + 0x16]
0040312a  8b15c4f54000         MOV EDX,dword ptr [0x0040f5c4]
00403130  89542404             MOV dword ptr [ESP + 0x4],EDX
00403134  8b1570f54000         MOV EDX,dword ptr [0x0040f570]
0040313a  89542408             MOV dword ptr [ESP + 0x8],EDX
0040313e  66890424             MOV word ptr [ESP],AX
00403142  e8b9feffff           CALL 0x00403000
00403147  83c410               ADD ESP,0x10
0040314a  85db                 TEST EBX,EBX
0040314c  740c                 JZ 0x0040315a
0040314e  c70570f5400000000000 MOV dword ptr [0x0040f570],0x0
00403158  eb31                 JMP 0x0040318b
0040315a  a170f54000           MOV EAX,[0x0040f570]
0040315f  8b15c4f54000         MOV EDX,dword ptr [0x0040f5c4]
00403165  83c4f0               ADD ESP,-0x10
00403168  03c2                 ADD EAX,EDX
0040316a  c744240800800000     MOV dword ptr [ESP + 0x8],0x8000
00403172  890424               MOV dword ptr [ESP],EAX
00403175  89542404             MOV dword ptr [ESP + 0x4],EDX
00403179  e8a2f3ffff           CALL 0x00402520
0040317e  83c410               ADD ESP,0x10
00403181  c70570f5400000800000 MOV dword ptr [0x0040f570],0x8000
0040318b  8b1c24               MOV EBX,dword ptr [ESP]
0040318e  8be5                 MOV ESP,EBP
00403190  5d                   POP EBP
00403191  c3                   RET
00403192  b8f5ffffff           MOV EAX,0xfffffff5
00403197  83c4f8               ADD ESP,-0x8
0040319a  66a320f64000         MOV [0x0040f620],AX
004031a0  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
004031a8  c70424e0f54000       MOV dword ptr [ESP],0x40f5e0
004031af  e804450000           CALL 0x004076b8

; ==== FUNCTION thunk_FUN_004031d0 entry=004031b4 sig=uint __cdecl thunk_FUN_004031d0(ushort param_1)
004031b4  eb1a                 JMP 0x004031d0
004031b6  050080ffff           ADD EAX,0xffff8000
004031bb  a370f54000           MOV [0x0040f570],EAX
004031c0  e959ffffff           JMP 0x0040311e

; ==== FUNCTION FUN_004031c5 entry=004031c5 sig=uint __stdcall FUN_004031c5(ushort param_1)
004031c5  8d742600             LEA ESI,[ESI]
004031c9  8dbc2700000000       LEA EDI,[EDI]

; ==== FUNCTION FUN_004031d0 entry=004031d0 sig=uint __cdecl FUN_004031d0(ushort param_1)
004031d0  57                   PUSH EDI
004031d1  56                   PUSH ESI
004031d2  55                   PUSH EBP
004031d3  53                   PUSH EBX
004031d4  0fb77c2414           MOVZX EDI,word ptr [ESP + 0x14]
004031d9  83ec20               SUB ESP,0x20
004031dc  0fb705b0f44000       MOVZX EAX,word ptr [0x0040f4b0]
004031e3  8b2dc0f54000         MOV EBP,dword ptr [0x0040f5c0]
004031e9  8b15a8f44000         MOV EDX,dword ptr [0x0040f4a8]
004031ef  0fbf355cf54000       MOVSX ESI,word ptr [0x0040f55c]
004031f6  89442418             MOV dword ptr [ESP + 0x18],EAX
004031fa  8d4c1500             LEA ECX,[EBP + EDX*0x1]
004031fe  81fafa7e0000         CMP EDX,0x7efa
00403204  0f8ea1010000         JLE 0x004033ab
0040320a  8d9a0681ffff         LEA EBX,[EDX + 0xffff8106]
00403210  895c2410             MOV dword ptr [ESP + 0x10],EBX
00403214  0fbf1d50f54000       MOVSX EBX,word ptr [0x0040f550]
0040321b  8d942a02010000       LEA EDX,[EDX + EBP*0x1 + 0x102]
00403222  89542404             MOV dword ptr [ESP + 0x4],EDX
00403226  8d50ff               LEA EDX,[EAX + -0x1]
00403229  89542408             MOV dword ptr [ESP + 0x8],EDX
0040322d  3bc3                 CMP EAX,EBX
0040322f  8a7c01ff             MOV BH,byte ptr [ECX + EAX*0x1 + -0x1]
00403233  8a0401               MOV AL,byte ptr [ECX + EAX*0x1]
00403236  7c03                 JL 0x0040323b
00403238  c1fe02               SAR ESI,0x2
0040323b  8ad8                 MOV BL,AL
0040323d  896c2414             MOV dword ptr [ESP + 0x14],EBP
00403241  894c240c             MOV dword ptr [ESP + 0xc],ECX
00403245  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00403249  8bef                 MOV EBP,EDI
0040324b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040324f  03d5                 ADD EDX,EBP
00403251  3a1c02               CMP BL,byte ptr [EDX + EAX*0x1]
00403254  0f8527010000         JNZ 0x00403381
0040325a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040325e  3a3c02               CMP BH,byte ptr [EDX + EAX*0x1]
00403261  0f851a010000         JNZ 0x00403381
00403267  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040326b  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040326f  8a4c0500             MOV CL,byte ptr [EBP + EAX*0x1]
00403273  3a0a                 CMP CL,byte ptr [EDX]
00403275  8d542803             LEA EDX,[EAX + EBP*0x1 + 0x3]
00403279  0f8502010000         JNZ 0x00403381
0040327f  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00403283  8a440501             MOV AL,byte ptr [EBP + EAX*0x1 + 0x1]
00403287  3a4101               CMP AL,byte ptr [ECX + 0x1]
0040328a  0f85f1000000         JNZ 0x00403381
00403290  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403294  8a440502             MOV AL,byte ptr [EBP + EAX*0x1 + 0x2]
00403298  3a4102               CMP AL,byte ptr [ECX + 0x2]
0040329b  0f85e0000000         JNZ 0x00403381
004032a1  8bc1                 MOV EAX,ECX
004032a3  8d4a01               LEA ECX,[EDX + 0x1]
004032a6  8bd0                 MOV EDX,EAX
004032a8  83c204               ADD EDX,0x4
004032ab  8a4003               MOV AL,byte ptr [EAX + 0x3]
004032ae  897c241c             MOV dword ptr [ESP + 0x1c],EDI
004032b2  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
004032b6  3a443d03             CMP AL,byte ptr [EBP + EDI*0x1 + 0x3]
004032ba  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
004032be  0f8568000000         JNZ 0x0040332c
004032c4  8db600000000         LEA ESI,[ESI]
004032ca  8dbf00000000         LEA EDI,[EDI]
004032d0  8a02                 MOV AL,byte ptr [EDX]
004032d2  42                   INC EDX
004032d3  8a21                 MOV AH,byte ptr [ECX]
004032d5  41                   INC ECX
004032d6  3ac4                 CMP AL,AH
004032d8  7552                 JNZ 0x0040332c
004032da  8bc2                 MOV EAX,EDX
004032dc  42                   INC EDX
004032dd  8a00                 MOV AL,byte ptr [EAX]
004032df  3a01                 CMP AL,byte ptr [ECX]
004032e1  7549                 JNZ 0x0040332c
004032e3  8bc2                 MOV EAX,EDX
004032e5  42                   INC EDX
004032e6  8a00                 MOV AL,byte ptr [EAX]
004032e8  3a4101               CMP AL,byte ptr [ECX + 0x1]
004032eb  753f                 JNZ 0x0040332c
004032ed  8bc2                 MOV EAX,EDX
004032ef  42                   INC EDX
004032f0  8a00                 MOV AL,byte ptr [EAX]
004032f2  3a4102               CMP AL,byte ptr [ECX + 0x2]
004032f5  7535                 JNZ 0x0040332c
004032f7  8bc2                 MOV EAX,EDX
004032f9  42                   INC EDX
004032fa  8a00                 MOV AL,byte ptr [EAX]
004032fc  3a4103               CMP AL,byte ptr [ECX + 0x3]
004032ff  752b                 JNZ 0x0040332c
00403301  8bc2                 MOV EAX,EDX
00403303  42                   INC EDX
00403304  8a00                 MOV AL,byte ptr [EAX]
00403306  3a4104               CMP AL,byte ptr [ECX + 0x4]
00403309  7521                 JNZ 0x0040332c
0040330b  8bc2                 MOV EAX,EDX
0040330d  42                   INC EDX
0040330e  8a00                 MOV AL,byte ptr [EAX]
00403310  3a4105               CMP AL,byte ptr [ECX + 0x5]
00403313  7517                 JNZ 0x0040332c
00403315  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403319  3bd0                 CMP EDX,EAX
0040331b  770f                 JA 0x0040332c
0040331d  8bc2                 MOV EAX,EDX
0040331f  42                   INC EDX
00403320  8a00                 MOV AL,byte ptr [EAX]
00403322  8a6106               MOV AH,byte ptr [ECX + 0x6]
00403325  83c107               ADD ECX,0x7
00403328  3ac4                 CMP AL,AH
0040332a  74a4                 JZ 0x004032d0
0040332c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403330  4a                   DEC EDX
00403331  b9fefeffff           MOV ECX,0xfffffefe
00403336  03c8                 ADD ECX,EAX
00403338  2bc2                 SUB EAX,EDX
0040333a  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040333e  894c240c             MOV dword ptr [ESP + 0xc],ECX
00403342  8bca                 MOV ECX,EDX
00403344  8bd0                 MOV EDX,EAX
00403346  f7da                 NEG EDX
00403348  8bc1                 MOV EAX,ECX
0040334a  8bca                 MOV ECX,EDX
0040334c  81c102010000         ADD ECX,0x102
00403352  3bc8                 CMP ECX,EAX
00403354  7e2b                 JLE 0x00403381
00403356  0fbf0558f54000       MOVSX EAX,word ptr [0x0040f558]
0040335d  894c2418             MOV dword ptr [ESP + 0x18],ECX
00403361  66893dacf44000       MOV word ptr [0x0040f4ac],DI
00403368  3bc8                 CMP ECX,EAX
0040336a  7d33                 JGE 0x0040339f
0040336c  8d8201010000         LEA EAX,[EDX + 0x101]
00403372  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403376  89442408             MOV dword ptr [ESP + 0x8],EAX
0040337a  8a7c11ff             MOV BH,byte ptr [ECX + EDX*0x1 + -0x1]
0040337e  8a1c11               MOV BL,byte ptr [ECX + EDX*0x1]
00403381  a178f54000           MOV EAX,[0x0040f578]
00403386  81e5ff7f0000         AND EBP,0x7fff
0040338c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403390  0fb73c68             MOVZX EDI,word ptr [EAX + EBP*0x2]
00403394  3bd7                 CMP EDX,EDI
00403396  7307                 JNC 0x0040339f
00403398  4e                   DEC ESI
00403399  0f85a6feffff         JNZ 0x00403245
0040339f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004033a3  83c420               ADD ESP,0x20
004033a6  5b                   POP EBX
004033a7  5d                   POP EBP
004033a8  5e                   POP ESI
004033a9  5f                   POP EDI
004033aa  c3                   RET
004033ab  33db                 XOR EBX,EBX
004033ad  895c2410             MOV dword ptr [ESP + 0x10],EBX
004033b1  e95efeffff           JMP 0x00403214
compiler_data_004033b6:
004033b6  db[10] 

; ==== FUNCTION FUN_004033c0 entry=004033c0 sig=undefined4 __stdcall FUN_004033c0(void)
004033c0  56                   PUSH ESI
004033c1  55                   PUSH EBP
004033c2  53                   PUSH EBX
004033c3  83ec18               SUB ESP,0x18
004033c6  0fb71db4f44000       MOVZX EBX,word ptr [0x0040f4b4]
004033cd  32c0                 XOR AL,AL
004033cf  33ed                 XOR EBP,EBP
004033d1  8b1544f54000         MOV EDX,dword ptr [0x0040f544]
004033d7  85d2                 TEST EDX,EDX
004033d9  88442414             MOV byte ptr [ESP + 0x14],AL
004033dd  b800000000           MOV EAX,0x0
004033e2  66a3acf44000         MOV [0x0040f4ac],AX
004033e8  0f842f030000         JZ 0x0040371d
004033ee  a1c0f54000           MOV EAX,[0x0040f5c0]
004033f3  8b15a8f44000         MOV EDX,dword ptr [0x0040f4a8]
004033f9  c1e305               SHL EBX,0x5
004033fc  0fb6441002           MOVZX EAX,byte ptr [EAX + EDX*0x1 + 0x2]
00403401  8b0d7cf54000         MOV ECX,dword ptr [0x0040f57c]
00403407  33d8                 XOR EBX,EAX
00403409  81e2ff7f0000         AND EDX,0x7fff
0040340f  81e3ff7f0000         AND EBX,0x7fff
00403415  a178f54000           MOV EAX,[0x0040f578]
0040341a  8bf0                 MOV ESI,EAX
0040341c  0fb70459             MOVZX EAX,word ptr [ECX + EBX*0x2]
00403420  66890456             MOV word ptr [ESI + EDX*0x2],AX
00403424  0fb715a8f44000       MOVZX EDX,word ptr [0x0040f4a8]
0040342b  8b0d7cf54000         MOV ECX,dword ptr [0x0040f57c]
00403431  85c0                 TEST EAX,EAX
00403433  66891459             MOV word ptr [ECX + EBX*0x2],DX
00403437  0fb735acf44000       MOVZX ESI,word ptr [0x0040f4ac]
0040343e  66892db0f44000       MOV word ptr [0x0040f4b0],BP
00403445  bd02000000           MOV EBP,0x2
0040344a  0f8480000000         JZ 0x004034d0
00403450  0fb715b0f44000       MOVZX EDX,word ptr [0x0040f4b0]
00403457  0fbf0d54f54000       MOVSX ECX,word ptr [0x0040f554]
0040345e  3bd1                 CMP EDX,ECX
00403460  0f8d71000000         JGE 0x004034d7
00403466  8b0da8f44000         MOV ECX,dword ptr [0x0040f4a8]
0040346c  2bc8                 SUB ECX,EAX
0040346e  81f9fa7e0000         CMP ECX,0x7efa
00403474  7761                 JA 0x004034d7
00403476  66890424             MOV word ptr [ESP],AX
0040347a  e851fdffff           CALL 0x004031d0
0040347f  8be8                 MOV EBP,EAX
00403481  a144f54000           MOV EAX,[0x0040f544]
00403486  3be8                 CMP EBP,EAX
00403488  7602                 JBE 0x0040348c
0040348a  8be8                 MOV EBP,EAX
0040348c  83fd03               CMP EBP,0x3
0040348f  752f                 JNZ 0x004034c0
00403491  0fb705acf44000       MOVZX EAX,word ptr [0x0040f4ac]
00403498  8b15a8f44000         MOV EDX,dword ptr [0x0040f4a8]
0040349e  2bd0                 SUB EDX,EAX
004034a0  81fa00100000         CMP EDX,0x1000
004034a6  0f8ec0020000         JLE 0x0040376c
004034ac  0fb715b0f44000       MOVZX EDX,word ptr [0x0040f4b0]
004034b3  4d                   DEC EBP
004034b4  eb21                 JMP 0x004034d7
compiler_data_004034b6:
004034b6  db[10] 
004034c0  0fb715b0f44000       MOVZX EDX,word ptr [0x0040f4b0]
004034c7  eb0e                 JMP 0x004034d7
compiler_data_004034c9:
004034c9  db[7] 
004034d0  0fb715b0f44000       MOVZX EDX,word ptr [0x0040f4b0]
004034d7  83fa03               CMP EDX,0x3
004034da  7c08                 JL 0x004034e4
004034dc  3bea                 CMP EBP,EDX
004034de  0f86cc000000         JBE 0x004035b0
004034e4  8a442414             MOV AL,byte ptr [ESP + 0x14]
004034e8  84c0                 TEST AL,AL
004034ea  7524                 JNZ 0x00403510
004034ec  a1a8f44000           MOV EAX,[0x0040f4a8]
004034f1  8b1544f54000         MOV EDX,dword ptr [0x0040f544]
004034f7  40                   INC EAX
004034f8  4a                   DEC EDX
004034f9  a3a8f44000           MOV [0x0040f4a8],EAX
004034fe  891544f54000         MOV dword ptr [0x0040f544],EDX
00403504  b001                 MOV AL,0x1
00403506  88442414             MOV byte ptr [ESP + 0x14],AL
0040350a  e9bc010000           JMP 0x004036cb
compiler_data_0040350f:
0040350f  db[1] 
00403510  a1c0f54000           MOV EAX,[0x0040f5c0]
00403515  8b15a8f44000         MOV EDX,dword ptr [0x0040f4a8]
0040351b  8d4c2410             LEA ECX,[ESP + 0x10]
0040351f  0fb64410ff           MOVZX EAX,byte ptr [EAX + EDX*0x1 + -0x1]
00403524  894c2408             MOV dword ptr [ESP + 0x8],ECX
00403528  6689442404           MOV word ptr [ESP + 0x4],AX
0040352d  33c0                 XOR EAX,EAX
0040352f  66890424             MOV word ptr [ESP],AX
00403533  e898190000           CALL 0x00404ed0
00403538  85c0                 TEST EAX,EAX
0040353a  0f848a020000         JZ 0x004037ca
00403540  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403544  85c0                 TEST EAX,EAX
00403546  7446                 JZ 0x0040358e
00403548  a14cf54000           MOV EAX,[0x0040f54c]
0040354d  85c0                 TEST EAX,EAX
0040354f  0f8c2b020000         JL 0x00403780
00403555  8bd0                 MOV EDX,EAX
00403557  0315c0f54000         ADD EDX,dword ptr [0x0040f5c0]
0040355d  8b0da8f44000         MOV ECX,dword ptr [0x0040f4a8]
00403563  891424               MOV dword ptr [ESP],EDX
00403566  2bc8                 SUB ECX,EAX
00403568  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
00403570  894c2404             MOV dword ptr [ESP + 0x4],ECX
00403574  e8e72d0000           CALL 0x00406360
00403579  0fbfd0               MOVSX EDX,AX
0040357c  85d2                 TEST EDX,EDX
0040357e  0f853f020000         JNZ 0x004037c3
00403584  a1a8f44000           MOV EAX,[0x0040f4a8]
00403589  a34cf54000           MOV [0x0040f54c],EAX
0040358e  a1a8f44000           MOV EAX,[0x0040f4a8]
00403593  8b1544f54000         MOV EDX,dword ptr [0x0040f544]
00403599  40                   INC EAX
0040359a  4a                   DEC EDX
0040359b  a3a8f44000           MOV [0x0040f4a8],EAX
004035a0  891544f54000         MOV dword ptr [0x0040f544],EDX
004035a6  e920010000           JMP 0x004036cb
compiler_data_004035ab:
004035ab  db[1] 

; ==== FUNCTION FUN_004035ac entry=004035ac sig=undefined4 __fastcall FUN_004035ac(undefined4 param_1, uint param_2)
004035ac  8d742600             LEA ESI,[ESI]
004035b0  a1a8f44000           MOV EAX,[0x0040f4a8]
004035b5  83c2fd               ADD EDX,-0x3
004035b8  48                   DEC EAX
004035b9  8d4c2410             LEA ECX,[ESP + 0x10]
004035bd  2bc6                 SUB EAX,ESI
004035bf  894c2408             MOV dword ptr [ESP + 0x8],ECX
004035c3  66890424             MOV word ptr [ESP],AX
004035c7  6689542404           MOV word ptr [ESP + 0x4],DX
004035cc  e8ff180000           CALL 0x00404ed0
004035d1  85c0                 TEST EAX,EAX
004035d3  0f84de010000         JZ 0x004037b7
004035d9  0fb705b0f44000       MOVZX EAX,word ptr [0x0040f4b0]
004035e0  8b1544f54000         MOV EDX,dword ptr [0x0040f544]
004035e6  b9ffffffff           MOV ECX,0xffffffff
004035eb  03c8                 ADD ECX,EAX
004035ed  83c0fe               ADD EAX,-0x2
004035f0  2bd1                 SUB EDX,ECX
004035f2  66a3b0f44000         MOV [0x0040f4b0],AX
004035f8  891544f54000         MOV dword ptr [0x0040f544],EDX
004035fe  8bf6                 MOV ESI,ESI
00403600  a1a8f44000           MOV EAX,[0x0040f4a8]
00403605  8b15c0f54000         MOV EDX,dword ptr [0x0040f5c0]
0040360b  b901000000           MOV ECX,0x1
00403610  03c8                 ADD ECX,EAX
00403612  c1e305               SHL EBX,0x5
00403615  890da8f44000         MOV dword ptr [0x0040f4a8],ECX
0040361b  0fb6540203           MOVZX EDX,byte ptr [EDX + EAX*0x1 + 0x3]
00403620  a17cf54000           MOV EAX,[0x0040f57c]
00403625  33da                 XOR EBX,EDX
00403627  81e1ff7f0000         AND ECX,0x7fff
0040362d  81e3ff7f0000         AND EBX,0x7fff
00403633  8b1578f54000         MOV EDX,dword ptr [0x0040f578]
00403639  0fb70458             MOVZX EAX,word ptr [EAX + EBX*0x2]
0040363d  6689044a             MOV word ptr [EDX + ECX*0x2],AX
00403641  0fb705a8f44000       MOVZX EAX,word ptr [0x0040f4a8]
00403648  8b157cf54000         MOV EDX,dword ptr [0x0040f57c]
0040364e  6689045a             MOV word ptr [EDX + EBX*0x2],AX
00403652  0fb705b0f44000       MOVZX EAX,word ptr [0x0040f4b0]
00403659  48                   DEC EAX
0040365a  0fb7d0               MOVZX EDX,AX
0040365d  66a3b0f44000         MOV [0x0040f4b0],AX
00403663  85d2                 TEST EDX,EDX
00403665  7599                 JNZ 0x00403600
00403667  a1a8f44000           MOV EAX,[0x0040f4a8]
0040366c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403670  40                   INC EAX
00403671  85d2                 TEST EDX,EDX
00403673  a3a8f44000           MOV [0x0040f4a8],EAX
00403678  b000                 MOV AL,0x0
0040367a  bd02000000           MOV EBP,0x2
0040367f  88442414             MOV byte ptr [ESP + 0x14],AL
00403683  7446                 JZ 0x004036cb
00403685  a14cf54000           MOV EAX,[0x0040f54c]
0040368a  85c0                 TEST EAX,EAX
0040368c  0f8cfe000000         JL 0x00403790
00403692  8bd0                 MOV EDX,EAX
00403694  0315c0f54000         ADD EDX,dword ptr [0x0040f5c0]
0040369a  8b0da8f44000         MOV ECX,dword ptr [0x0040f4a8]
004036a0  891424               MOV dword ptr [ESP],EDX
004036a3  2bc8                 SUB ECX,EAX
004036a5  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
004036ad  894c2404             MOV dword ptr [ESP + 0x4],ECX
004036b1  e8aa2c0000           CALL 0x00406360
004036b6  0fbfd0               MOVSX EDX,AX
004036b9  85d2                 TEST EDX,EDX
004036bb  0f8515010000         JNZ 0x004037d6
004036c1  a1a8f44000           MOV EAX,[0x0040f4a8]
004036c6  a34cf54000           MOV [0x0040f54c],EAX
004036cb  a144f54000           MOV EAX,[0x0040f544]
004036d0  3d06010000           CMP EAX,0x106
004036d5  7d0e                 JGE 0x004036e5
004036d7  8b1548f54000         MOV EDX,dword ptr [0x0040f548]
004036dd  85d2                 TEST EDX,EDX
004036df  0f84bb000000         JZ 0x004037a0
004036e5  85c0                 TEST EAX,EAX
004036e7  0f8501fdffff         JNZ 0x004033ee
004036ed  8a442414             MOV AL,byte ptr [ESP + 0x14]
004036f1  84c0                 TEST AL,AL
004036f3  7428                 JZ 0x0040371d
004036f5  a1c0f54000           MOV EAX,[0x0040f5c0]
004036fa  8b15a8f44000         MOV EDX,dword ptr [0x0040f4a8]
00403700  8d4c2410             LEA ECX,[ESP + 0x10]
00403704  0fb64410ff           MOVZX EAX,byte ptr [EAX + EDX*0x1 + -0x1]
00403709  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040370d  6689442404           MOV word ptr [ESP + 0x4],AX
00403712  33c0                 XOR EAX,EAX
00403714  66890424             MOV word ptr [ESP],AX
00403718  e8b3170000           CALL 0x00404ed0
0040371d  a14cf54000           MOV EAX,[0x0040f54c]
00403722  85c0                 TEST EAX,EAX
00403724  0f8c86000000         JL 0x004037b0
0040372a  8bd0                 MOV EDX,EAX
0040372c  0315c0f54000         ADD EDX,dword ptr [0x0040f5c0]
00403732  8b0da8f44000         MOV ECX,dword ptr [0x0040f4a8]
00403738  891424               MOV dword ptr [ESP],EDX
0040373b  2bc8                 SUB ECX,EAX
0040373d  c744240801000000     MOV dword ptr [ESP + 0x8],0x1
00403745  894c2404             MOV dword ptr [ESP + 0x4],ECX
00403749  e8122c0000           CALL 0x00406360
0040374e  0fbfd0               MOVSX EDX,AX
00403751  85d2                 TEST EDX,EDX
00403753  7407                 JZ 0x0040375c
00403755  83c418               ADD ESP,0x18
00403758  5b                   POP EBX
00403759  5d                   POP EBP
0040375a  5e                   POP ESI
0040375b  c3                   RET
0040375c  66891db4f44000       MOV word ptr [0x0040f4b4],BX
00403763  83c418               ADD ESP,0x18
00403766  33c0                 XOR EAX,EAX
00403768  5b                   POP EBX
00403769  5d                   POP EBP
0040376a  5e                   POP ESI
0040376b  c3                   RET
0040376c  0fb715b0f44000       MOVZX EDX,word ptr [0x0040f4b0]
00403773  e95ffdffff           JMP 0x004034d7
compiler_data_00403778:
00403778  db[8] 
00403780  33d2                 XOR EDX,EDX
00403782  e9d6fdffff           JMP 0x0040355d

; ==== FUNCTION FUN_00403787 entry=00403787 sig=undefined4 __stdcall FUN_00403787(void)
00403787  8bf6                 MOV ESI,ESI
00403789  8dbc2700000000       LEA EDI,[EDI]
00403790  33d2                 XOR EDX,EDX
00403792  e903ffffff           JMP 0x0040369a

; ==== FUNCTION FUN_00403797 entry=00403797 sig=undefined4 __stdcall FUN_00403797(void)
00403797  8bf6                 MOV ESI,ESI
00403799  8dbc2700000000       LEA EDI,[EDI]
004037a0  e8abf5ffff           CALL 0x00402d50
004037a5  a144f54000           MOV EAX,[0x0040f544]
004037aa  e936ffffff           JMP 0x004036e5
compiler_data_004037af:
004037af  db[1] 
004037b0  33d2                 XOR EDX,EDX
004037b2  e97bffffff           JMP 0x00403732
004037b7  83c418               ADD ESP,0x18
004037ba  b8f5ffffff           MOV EAX,0xfffffff5
004037bf  5b                   POP EBX
004037c0  5d                   POP EBP
004037c1  5e                   POP ESI
004037c2  c3                   RET
004037c3  83c418               ADD ESP,0x18
004037c6  5b                   POP EBX
004037c7  5d                   POP EBP
004037c8  5e                   POP ESI
004037c9  c3                   RET
004037ca  83c418               ADD ESP,0x18
004037cd  b8f5ffffff           MOV EAX,0xfffffff5
004037d2  5b                   POP EBX
004037d3  5d                   POP EBP
004037d4  5e                   POP ESI
004037d5  c3                   RET
004037d6  83c418               ADD ESP,0x18
004037d9  5b                   POP EBX
004037da  5d                   POP EBP
004037db  5e                   POP ESI
004037dc  c3                   RET

; ==== FUNCTION FUN_004037dd entry=004037dd sig=int __stdcall FUN_004037dd(void)
004037dd  8d7600               LEA ESI,[ESI]

; ==== FUNCTION FUN_004037e0 entry=004037e0 sig=int __stdcall FUN_004037e0(void)
004037e0  56                   PUSH ESI
004037e1  a168f54000           MOV EAX,[0x0040f568]
004037e6  3b056cf54000         CMP EAX,dword ptr [0x0040f56c]
004037ec  7d2d                 JGE 0x0040381b
004037ee  8d5001               LEA EDX,[EAX + 0x1]
004037f1  8b0dc0f54000         MOV ECX,dword ptr [0x0040f5c0]
004037f7  891568f54000         MOV dword ptr [0x0040f568],EDX
004037fd  0fbf0c41             MOVSX ECX,word ptr [ECX + EAX*0x2]
00403801  66890c24             MOV word ptr [ESP],CX
00403805  8a0424               MOV AL,byte ptr [ESP]
00403808  8a642401             MOV AH,byte ptr [ESP + 0x1]
0040380c  88442401             MOV byte ptr [ESP + 0x1],AL
00403810  882424               MOV byte ptr [ESP],AH
00403813  0fbf0424             MOVSX EAX,word ptr [ESP]
00403817  83c404               ADD ESP,0x4
0040381a  c3                   RET
0040381b  e870f6ffff           CALL 0x00402e90
00403820  66890424             MOV word ptr [ESP],AX
00403824  ebdf                 JMP 0x00403805
compiler_data_00403826:
00403826  db[10] 

; ==== FUNCTION FUN_00403830 entry=00403830 sig=undefined __cdecl FUN_00403830(undefined1 * param_1, uint param_2)
00403830  53                   PUSH EBX
00403831  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00403835  33c9                 XOR ECX,ECX
00403837  85db                 TEST EBX,EBX
00403839  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040383d  7e31                 JLE 0x00403870
0040383f  32c0                 XOR AL,AL
00403841  83e3fe               AND EBX,0xfffffffe
00403844  03d9                 ADD EBX,ECX
00403846  3bcb                 CMP ECX,EBX
00403848  7d15                 JGE 0x0040385f
0040384a  8db600000000         LEA ESI,[ESI]
00403850  42                   INC EDX
00403851  83c102               ADD ECX,0x2
00403854  8842ff               MOV byte ptr [EDX + -0x1],AL
00403857  42                   INC EDX
00403858  3bcb                 CMP ECX,EBX
0040385a  8842ff               MOV byte ptr [EDX + -0x1],AL
0040385d  7cf1                 JL 0x00403850
0040385f  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00403863  3bcb                 CMP ECX,EBX
00403865  7d09                 JGE 0x00403870
00403867  42                   INC EDX
00403868  41                   INC ECX
00403869  8842ff               MOV byte ptr [EDX + -0x1],AL
0040386c  3bcb                 CMP ECX,EBX
0040386e  7cf7                 JL 0x00403867
00403870  5b                   POP EBX
00403871  c3                   RET
compiler_data_00403872:
00403872  db[14] 

; ==== FUNCTION FUN_00403880 entry=00403880 sig=undefined4 __cdecl FUN_00403880(int * param_1, uint param_2, uint param_3, int param_4, int param_5, int * param_6, uint * param_7)
00403880  57                   PUSH EDI
00403881  56                   PUSH ESI
00403882  55                   PUSH EBP
00403883  53                   PUSH EBX
00403884  81ec9c050000         SUB ESP,0x59c
0040388a  8b8424c4050000       MOV EAX,dword ptr [ESP + 0x5c4]
00403891  8d542408             LEA EDX,[ESP + 0x8]
00403895  891424               MOV dword ptr [ESP],EDX
00403898  89842470050000       MOV dword ptr [ESP + 0x570],EAX
0040389f  c744240444000000     MOV dword ptr [ESP + 0x4],0x44
004038a7  e884ffffff           CALL 0x00403830
004038ac  8b8424b0050000       MOV EAX,dword ptr [ESP + 0x5b0]
004038b3  8b9424b4050000       MOV EDX,dword ptr [ESP + 0x5b4]
004038ba  8b9c24c8050000       MOV EBX,dword ptr [ESP + 0x5c8]
004038c1  8b08                 MOV ECX,dword ptr [EAX]
004038c3  83c004               ADD EAX,0x4
004038c6  ff448c08             INC dword ptr [ESP + ECX*0x4 + 0x8]
004038ca  4a                   DEC EDX
004038cb  75f4                 JNZ 0x004038c1
004038cd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004038d1  8b9424b4050000       MOV EDX,dword ptr [ESP + 0x5b4]
004038d8  3bc2                 CMP EAX,EDX
004038da  751a                 JNZ 0x004038f6
004038dc  8b842470050000       MOV EAX,dword ptr [ESP + 0x570]
004038e3  33d2                 XOR EDX,EDX
004038e5  8910                 MOV dword ptr [EAX],EDX
004038e7  8913                 MOV dword ptr [EBX],EDX
004038e9  33c0                 XOR EAX,EAX
004038eb  81c49c050000         ADD ESP,0x59c
004038f1  5b                   POP EBX
004038f2  5d                   POP EBP
004038f3  5e                   POP ESI
004038f4  5f                   POP EDI
004038f5  c3                   RET
004038f6  ba01000000           MOV EDX,0x1
004038fb  8b3b                 MOV EDI,dword ptr [EBX]
004038fd  8bca                 MOV ECX,EDX
004038ff  90                   NOP
00403900  8b448c08             MOV EAX,dword ptr [ESP + ECX*0x4 + 0x8]
00403904  85c0                 TEST EAX,EAX
00403906  0f8590060000         JNZ 0x00403f9c
0040390c  41                   INC ECX
0040390d  83f910               CMP ECX,0x10
00403910  0f8786060000         JA 0x00403f9c
00403916  8b448c08             MOV EAX,dword ptr [ESP + ECX*0x4 + 0x8]
0040391a  85c0                 TEST EAX,EAX
0040391c  0f857a060000         JNZ 0x00403f9c
00403922  41                   INC ECX
00403923  83f910               CMP ECX,0x10
00403926  0f8770060000         JA 0x00403f9c
0040392c  8b448c08             MOV EAX,dword ptr [ESP + ECX*0x4 + 0x8]
00403930  85c0                 TEST EAX,EAX
00403932  0f8564060000         JNZ 0x00403f9c
00403938  41                   INC ECX
00403939  83f910               CMP ECX,0x10
0040393c  76c2                 JBE 0x00403900
0040393e  8bd1                 MOV EDX,ECX
00403940  8bf2                 MOV ESI,EDX
00403942  3bd7                 CMP EDX,EDI
00403944  89b42468050000       MOV dword ptr [ESP + 0x568],ESI
0040394b  7602                 JBE 0x0040394f
0040394d  8bfe                 MOV EDI,ESI
0040394f  b810000000           MOV EAX,0x10
00403954  89942488050000       MOV dword ptr [ESP + 0x588],EDX
0040395b  90                   NOP
0040395c  8d742600             LEA ESI,[ESI]
00403960  8b548408             MOV EDX,dword ptr [ESP + EAX*0x4 + 0x8]
00403964  85d2                 TEST EDX,EDX
00403966  0f8524060000         JNZ 0x00403f90
0040396c  48                   DEC EAX
0040396d  75f1                 JNZ 0x00403960
0040396f  8b942488050000       MOV EDX,dword ptr [ESP + 0x588]
00403976  89842458050000       MOV dword ptr [ESP + 0x558],EAX
0040397d  3bc7                 CMP EAX,EDI
0040397f  7302                 JNC 0x00403983
00403981  8bf8                 MOV EDI,EAX
00403983  b901000000           MOV ECX,0x1
00403988  893b                 MOV dword ptr [EBX],EDI
0040398a  8bd9                 MOV EBX,ECX
0040398c  8bca                 MOV ECX,EDX
0040398e  d3e3                 SHL EBX,CL
00403990  3bd0                 CMP EDX,EAX
00403992  7326                 JNC 0x004039ba
00403994  8bca                 MOV ECX,EDX
00403996  8d7600               LEA ESI,[ESI]
00403999  8dbc2700000000       LEA EDI,[EDI]
004039a0  8b548c08             MOV EDX,dword ptr [ESP + ECX*0x4 + 0x8]
004039a4  8bea                 MOV EBP,EDX
004039a6  8bd3                 MOV EDX,EBX
004039a8  2bd5                 SUB EDX,EBP
004039aa  85d2                 TEST EDX,EDX
004039ac  0f8c01060000         JL 0x00403fb3
004039b2  8d1c12               LEA EBX,[EDX + EDX*0x1]
004039b5  41                   INC ECX
004039b6  3bc8                 CMP ECX,EAX
004039b8  72e6                 JC 0x004039a0
004039ba  8b548408             MOV EDX,dword ptr [ESP + EAX*0x4 + 0x8]
004039be  8beb                 MOV EBP,EBX
004039c0  2bea                 SUB EBP,EDX
004039c2  85ed                 TEST EBP,EBP
004039c4  0f8cd9050000         JL 0x00403fa3
004039ca  8d4c244c             LEA ECX,[ESP + 0x4c]
004039ce  8d5c2408             LEA EBX,[ESP + 0x8]
004039d2  83c108               ADD ECX,0x8
004039d5  83c304               ADD EBX,0x4
004039d8  03d5                 ADD EDX,EBP
004039da  899c2488050000       MOV dword ptr [ESP + 0x588],EBX
004039e1  33db                 XOR EBX,EBX
004039e3  89548408             MOV dword ptr [ESP + EAX*0x4 + 0x8],EDX
004039e7  48                   DEC EAX
004039e8  c744245000000000     MOV dword ptr [ESP + 0x50],0x0
004039f0  8bd0                 MOV EDX,EAX
004039f2  7425                 JZ 0x00403a19
004039f4  89ac248c050000       MOV dword ptr [ESP + 0x58c],EBP
004039fb  8b842488050000       MOV EAX,dword ptr [ESP + 0x588]
00403a02  0318                 ADD EBX,dword ptr [EAX]
00403a04  8be9                 MOV EBP,ECX
00403a06  83c104               ADD ECX,0x4
00403a09  83c004               ADD EAX,0x4
00403a0c  4a                   DEC EDX
00403a0d  895d00               MOV dword ptr [EBP],EBX
00403a10  75f0                 JNZ 0x00403a02
00403a12  8bac248c050000       MOV EBP,dword ptr [ESP + 0x58c]
00403a19  8b9424b0050000       MOV EDX,dword ptr [ESP + 0x5b0]
00403a20  33c9                 XOR ECX,ECX
00403a22  89b42474050000       MOV dword ptr [ESP + 0x574],ESI
00403a29  8bb424b4050000       MOV ESI,dword ptr [ESP + 0x5b4]
00403a30  89ac248c050000       MOV dword ptr [ESP + 0x58c],EBP
00403a37  8bf6                 MOV ESI,ESI
00403a39  8dbc2700000000       LEA EDI,[EDI]
00403a40  8b02                 MOV EAX,dword ptr [EDX]
00403a42  83c204               ADD EDX,0x4
00403a45  85c0                 TEST EAX,EAX
00403a47  7416                 JZ 0x00403a5f
00403a49  8b5c844c             MOV EBX,dword ptr [ESP + EAX*0x4 + 0x4c]
00403a4d  bd01000000           MOV EBP,0x1
00403a52  03eb                 ADD EBP,EBX
00403a54  896c844c             MOV dword ptr [ESP + EAX*0x4 + 0x4c],EBP
00403a58  898c9c90000000       MOV dword ptr [ESP + EBX*0x4 + 0x90],ECX
00403a5f  41                   INC ECX
00403a60  3bce                 CMP ECX,ESI
00403a62  72dc                 JC 0x00403a40
00403a64  8d842490000000       LEA EAX,[ESP + 0x90]
00403a6b  8bb42474050000       MOV ESI,dword ptr [ESP + 0x574]
00403a72  89842480050000       MOV dword ptr [ESP + 0x580],EAX
00403a79  8bdf                 MOV EBX,EDI
00403a7b  f7db                 NEG EBX
00403a7d  8b842458050000       MOV EAX,dword ptr [ESP + 0x558]
00403a84  33d2                 XOR EDX,EDX
00403a86  b9ffffffff           MOV ECX,0xffffffff
00403a8b  89942488050000       MOV dword ptr [ESP + 0x588],EDX
00403a92  89942484050000       MOV dword ptr [ESP + 0x584],EDX
00403a99  89942410050000       MOV dword ptr [ESP + 0x510],EDX
00403aa0  8954244c             MOV dword ptr [ESP + 0x4c],EDX
00403aa4  8bd6                 MOV EDX,ESI
00403aa6  33f6                 XOR ESI,ESI
00403aa8  3bd0                 CMP EDX,EAX
00403aaa  898c247c050000       MOV dword ptr [ESP + 0x57c],ECX
00403ab1  8bac248c050000       MOV EBP,dword ptr [ESP + 0x58c]
00403ab8  0f8f99030000         JG 0x00403e57
00403abe  89bc246c050000       MOV dword ptr [ESP + 0x56c],EDI
00403ac5  89ac248c050000       MOV dword ptr [ESP + 0x58c],EBP
00403acc  8beb                 MOV EBP,EBX
00403ace  8b9c2468050000       MOV EBX,dword ptr [ESP + 0x568]
00403ad5  8b449c08             MOV EAX,dword ptr [ESP + EBX*0x4 + 0x8]
00403ad9  baffffffff           MOV EDX,0xffffffff
00403ade  03d0                 ADD EDX,EAX
00403ae0  85c0                 TEST EAX,EAX
00403ae2  8994245c050000       MOV dword ptr [ESP + 0x55c],EDX
00403ae9  0f8451030000         JZ 0x00403e40
00403aef  899c2468050000       MOV dword ptr [ESP + 0x568],EBX
00403af6  8b84246c050000       MOV EAX,dword ptr [ESP + 0x56c]
00403afd  8b942468050000       MOV EDX,dword ptr [ESP + 0x568]
00403b04  03c5                 ADD EAX,EBP
00403b06  3bd0                 CMP EDX,EAX
00403b08  0f8e6c040000         JLE 0x00403f7a
00403b0e  8b84246c050000       MOV EAX,dword ptr [ESP + 0x56c]
00403b15  89b42454050000       MOV dword ptr [ESP + 0x554],ESI
00403b1c  89842460050000       MOV dword ptr [ESP + 0x560],EAX
00403b23  8b84246c050000       MOV EAX,dword ptr [ESP + 0x56c]
00403b2a  8b942458050000       MOV EDX,dword ptr [ESP + 0x558]
00403b31  03e8                 ADD EBP,EAX
00403b33  8b84247c050000       MOV EAX,dword ptr [ESP + 0x57c]
00403b3a  8b8c2460050000       MOV ECX,dword ptr [ESP + 0x560]
00403b41  40                   INC EAX
00403b42  8984247c050000       MOV dword ptr [ESP + 0x57c],EAX
00403b49  8bc2                 MOV EAX,EDX
00403b4b  2bc5                 SUB EAX,EBP
00403b4d  3bc1                 CMP EAX,ECX
00403b4f  760f                 JBE 0x00403b60
00403b51  8bf1                 MOV ESI,ECX
00403b53  eb0d                 JMP 0x00403b62

; ==== FUNCTION FUN_00403b55 entry=00403b55 sig=undefined4 __stdcall FUN_00403b55(void)
00403b55  8d742600             LEA ESI,[ESI]
00403b59  8dbc2700000000       LEA EDI,[EDI]
00403b60  8bf0                 MOV ESI,EAX
00403b62  8b8c2468050000       MOV ECX,dword ptr [ESP + 0x568]
00403b69  b801000000           MOV EAX,0x1
00403b6e  2bcd                 SUB ECX,EBP
00403b70  8b94245c050000       MOV EDX,dword ptr [ESP + 0x55c]
00403b77  898c2474050000       MOV dword ptr [ESP + 0x574],ECX
00403b7e  42                   INC EDX
00403b7f  8bf9                 MOV EDI,ECX
00403b81  d3e0                 SHL EAX,CL
00403b83  3bc2                 CMP EAX,EDX
00403b85  7650                 JBE 0x00403bd7
00403b87  8b94245c050000       MOV EDX,dword ptr [ESP + 0x55c]
00403b8e  42                   INC EDX
00403b8f  47                   INC EDI
00403b90  8bc8                 MOV ECX,EAX
00403b92  2bca                 SUB ECX,EDX
00403b94  3bfe                 CMP EDI,ESI
00403b96  8b842468050000       MOV EAX,dword ptr [ESP + 0x568]
00403b9d  8d548408             LEA EDX,[ESP + EAX*0x4 + 0x8]
00403ba1  7334                 JNC 0x00403bd7
00403ba3  89ac2478050000       MOV dword ptr [ESP + 0x578],EBP
00403baa  8bc2                 MOV EAX,EDX
00403bac  8bdf                 MOV EBX,EDI
00403bae  8bf6                 MOV ESI,ESI
00403bb0  8d1409               LEA EDX,[ECX + ECX*0x1]
00403bb3  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00403bb6  83c004               ADD EAX,0x4
00403bb9  3bd1                 CMP EDX,ECX
00403bbb  0f86bb020000         JBE 0x00403e7c
00403bc1  8b08                 MOV ECX,dword ptr [EAX]
00403bc3  43                   INC EBX
00403bc4  8be9                 MOV EBP,ECX
00403bc6  8bca                 MOV ECX,EDX
00403bc8  2bcd                 SUB ECX,EBP
00403bca  3bde                 CMP EBX,ESI
00403bcc  72e2                 JC 0x00403bb0
00403bce  8bfb                 MOV EDI,EBX
00403bd0  8bac2478050000       MOV EBP,dword ptr [ESP + 0x578]
00403bd7  be01000000           MOV ESI,0x1
00403bdc  8bcf                 MOV ECX,EDI
00403bde  d3e6                 SHL ESI,CL
00403be0  8d04f508000000       LEA EAX,[ESI*0x8 + 0x8]
00403be7  890424               MOV dword ptr [ESP],EAX
00403bea  e8d1e8ffff           CALL 0x004024c0
00403bef  85c0                 TEST EAX,EAX
00403bf1  0f8459030000         JZ 0x00403f50
00403bf7  8b942470050000       MOV EDX,dword ptr [ESP + 0x570]
00403bfe  8d4808               LEA ECX,[EAX + 0x8]
00403c01  8b9c247c050000       MOV EBX,dword ptr [ESP + 0x57c]
00403c08  890a                 MOV dword ptr [EDX],ECX
00403c0a  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
00403c11  8d5004               LEA EDX,[EAX + 0x4]
00403c14  83c008               ADD EAX,0x8
00403c17  89942470050000       MOV dword ptr [ESP + 0x570],EDX
00403c1e  8bd0                 MOV EDX,EAX
00403c20  89849c10050000       MOV dword ptr [ESP + EBX*0x4 + 0x510],EAX
00403c27  85db                 TEST EBX,EBX
00403c29  0f8484000000         JZ 0x00403cb3
00403c2f  8b8c246c050000       MOV ECX,dword ptr [ESP + 0x56c]
00403c36  8b9c2464050000       MOV EBX,dword ptr [ESP + 0x564]
00403c3d  83c710               ADD EDI,0x10
00403c40  81e3ff00ffff         AND EBX,0xffff00ff
00403c46  89842450050000       MOV dword ptr [ESP + 0x550],EAX
00403c4d  89942490050000       MOV dword ptr [ESP + 0x590],EDX
00403c54  0fb6d1               MOVZX EDX,CL
00403c57  c1e208               SHL EDX,0x8
00403c5a  81e200ff0000         AND EDX,0xff00
00403c60  0bda                 OR EBX,EDX
00403c62  8bd7                 MOV EDX,EDI
00403c64  0fb6d2               MOVZX EDX,DL
00403c67  81e300ffffff         AND EBX,0xffffff00
00403c6d  8bbc2454050000       MOV EDI,dword ptr [ESP + 0x554]
00403c74  0bda                 OR EBX,EDX
00403c76  8b94247c050000       MOV EDX,dword ptr [ESP + 0x57c]
00403c7d  899c2464050000       MOV dword ptr [ESP + 0x564],EBX
00403c84  897c944c             MOV dword ptr [ESP + EDX*0x4 + 0x4c],EDI
00403c88  8b94940c050000       MOV EDX,dword ptr [ESP + EDX*0x4 + 0x50c]
00403c8f  89b42494050000       MOV dword ptr [ESP + 0x594],ESI
00403c96  8bf5                 MOV ESI,EBP
00403c98  2bf1                 SUB ESI,ECX
00403c9a  8bce                 MOV ECX,ESI
00403c9c  d3ef                 SHR EDI,CL
00403c9e  891cfa               MOV dword ptr [EDX + EDI*0x8],EBX
00403ca1  8944fa04             MOV dword ptr [EDX + EDI*0x8 + 0x4],EAX
00403ca5  8bb42494050000       MOV ESI,dword ptr [ESP + 0x594]
00403cac  8b942490050000       MOV EDX,dword ptr [ESP + 0x590]
00403cb3  8b84246c050000       MOV EAX,dword ptr [ESP + 0x56c]
00403cba  8b8c2468050000       MOV ECX,dword ptr [ESP + 0x568]
00403cc1  03c5                 ADD EAX,EBP
00403cc3  3bc8                 CMP ECX,EAX
00403cc5  0f8f58feffff         JG 0x00403b23
00403ccb  89942484050000       MOV dword ptr [ESP + 0x584],EDX
00403cd2  89b42488050000       MOV dword ptr [ESP + 0x588],ESI
00403cd9  8bb42454050000       MOV ESI,dword ptr [ESP + 0x554]
00403ce0  8b842474050000       MOV EAX,dword ptr [ESP + 0x574]
00403ce7  8b942464050000       MOV EDX,dword ptr [ESP + 0x564]
00403cee  0fb6c0               MOVZX EAX,AL
00403cf1  81e2ff00ffff         AND EDX,0xffff00ff
00403cf7  c1e008               SHL EAX,0x8
00403cfa  8b8c24b4050000       MOV ECX,dword ptr [ESP + 0x5b4]
00403d01  2500ff0000           AND EAX,0xff00
00403d06  8d8c8c90000000       LEA ECX,[ESP + ECX*0x4 + 0x90]
00403d0d  0bc2                 OR EAX,EDX
00403d0f  8b942480050000       MOV EDX,dword ptr [ESP + 0x580]
00403d16  3bd1                 CMP EDX,ECX
00403d18  0f8272010000         JC 0x00403e90
00403d1e  2500ffffff           AND EAX,0xffffff00
00403d23  83c863               OR EAX,0x63
00403d26  89842464050000       MOV dword ptr [ESP + 0x564],EAX
00403d2d  8b8c2474050000       MOV ECX,dword ptr [ESP + 0x574]
00403d34  bf01000000           MOV EDI,0x1
00403d39  8b842488050000       MOV EAX,dword ptr [ESP + 0x588]
00403d40  d3e7                 SHL EDI,CL
00403d42  8bcd                 MOV ECX,EBP
00403d44  8bd6                 MOV EDX,ESI
00403d46  d3ea                 SHR EDX,CL
00403d48  8bc8                 MOV ECX,EAX
00403d4a  8bc2                 MOV EAX,EDX
00403d4c  3bc1                 CMP EAX,ECX
00403d4e  736a                 JNC 0x00403dba
00403d50  89ac2478050000       MOV dword ptr [ESP + 0x578],EBP
00403d57  8b9c2464050000       MOV EBX,dword ptr [ESP + 0x564]
00403d5e  89b42454050000       MOV dword ptr [ESP + 0x554],ESI
00403d65  8be9                 MOV EBP,ECX
00403d67  8bcf                 MOV ECX,EDI
00403d69  8bb42450050000       MOV ESI,dword ptr [ESP + 0x550]
00403d70  8b942484050000       MOV EDX,dword ptr [ESP + 0x584]
00403d77  8bf6                 MOV ESI,ESI
00403d79  8dbc2700000000       LEA EDI,[EDI]
00403d80  8d3c08               LEA EDI,[EAX + ECX*0x1]
00403d83  891cc2               MOV dword ptr [EDX + EAX*0x8],EBX
00403d86  8974c204             MOV dword ptr [EDX + EAX*0x8 + 0x4],ESI
00403d8a  8bc7                 MOV EAX,EDI
00403d8c  3bc5                 CMP EAX,EBP
00403d8e  72f0                 JC 0x00403d80
00403d90  89942484050000       MOV dword ptr [ESP + 0x584],EDX
00403d97  89b42450050000       MOV dword ptr [ESP + 0x550],ESI
00403d9e  89ac2488050000       MOV dword ptr [ESP + 0x588],EBP
00403da5  8bb42454050000       MOV ESI,dword ptr [ESP + 0x554]
00403dac  899c2464050000       MOV dword ptr [ESP + 0x564],EBX
00403db3  8bac2478050000       MOV EBP,dword ptr [ESP + 0x578]
00403dba  8b8c2468050000       MOV ECX,dword ptr [ESP + 0x568]
00403dc1  b801000000           MOV EAX,0x1
00403dc6  49                   DEC ECX
00403dc7  d3e0                 SHL EAX,CL
00403dc9  85f0                 TEST EAX,ESI
00403dcb  740b                 JZ 0x00403dd8
00403dcd  8d7600               LEA ESI,[ESI]
00403dd0  33f0                 XOR ESI,EAX
00403dd2  d1e8                 SHR EAX,0x1
00403dd4  85c6                 TEST ESI,EAX
00403dd6  75f8                 JNZ 0x00403dd0
00403dd8  ba01000000           MOV EDX,0x1
00403ddd  8bcd                 MOV ECX,EBP
00403ddf  33f0                 XOR ESI,EAX
00403de1  8b84247c050000       MOV EAX,dword ptr [ESP + 0x57c]
00403de8  d3e2                 SHL EDX,CL
00403dea  8b44844c             MOV EAX,dword ptr [ESP + EAX*0x4 + 0x4c]
00403dee  4a                   DEC EDX
00403def  23d6                 AND EDX,ESI
00403df1  3bd0                 CMP EDX,EAX
00403df3  742c                 JZ 0x00403e21
00403df5  8bbc246c050000       MOV EDI,dword ptr [ESP + 0x56c]
00403dfc  8b9c247c050000       MOV EBX,dword ptr [ESP + 0x57c]
00403e03  2bef                 SUB EBP,EDI
00403e05  b801000000           MOV EAX,0x1
00403e0a  8bcd                 MOV ECX,EBP
00403e0c  4b                   DEC EBX
00403e0d  d3e0                 SHL EAX,CL
00403e0f  8b549c4c             MOV EDX,dword ptr [ESP + EBX*0x4 + 0x4c]
00403e13  48                   DEC EAX
00403e14  23c6                 AND EAX,ESI
00403e16  3bc2                 CMP EAX,EDX
00403e18  75e9                 JNZ 0x00403e03
00403e1a  899c247c050000       MOV dword ptr [ESP + 0x57c],EBX
00403e21  8b84245c050000       MOV EAX,dword ptr [ESP + 0x55c]
00403e28  48                   DEC EAX
00403e29  8984245c050000       MOV dword ptr [ESP + 0x55c],EAX
00403e30  83f8ff               CMP EAX,-0x1
00403e33  0f85bdfcffff         JNZ 0x00403af6
00403e39  8b9c2468050000       MOV EBX,dword ptr [ESP + 0x568]
00403e40  43                   INC EBX
00403e41  8b842458050000       MOV EAX,dword ptr [ESP + 0x558]
00403e48  3bd8                 CMP EBX,EAX
00403e4a  0f8e85fcffff         JLE 0x00403ad5
00403e50  8bac248c050000       MOV EBP,dword ptr [ESP + 0x58c]
00403e57  85ed                 TEST EBP,EBP
00403e59  7414                 JZ 0x00403e6f
00403e5b  85c0                 TEST EAX,EAX
00403e5d  7410                 JZ 0x00403e6f
00403e5f  81c49c050000         ADD ESP,0x59c
00403e65  b8fcffffff           MOV EAX,0xfffffffc
00403e6a  5b                   POP EBX
00403e6b  5d                   POP EBP
00403e6c  5e                   POP ESI
00403e6d  5f                   POP EDI
00403e6e  c3                   RET
00403e6f  81c49c050000         ADD ESP,0x59c
00403e75  33c0                 XOR EAX,EAX
00403e77  5b                   POP EBX
00403e78  5d                   POP EBP
00403e79  5e                   POP ESI
00403e7a  5f                   POP EDI
00403e7b  c3                   RET
00403e7c  8bfb                 MOV EDI,EBX
00403e7e  8bac2478050000       MOV EBP,dword ptr [ESP + 0x578]
00403e85  e94dfdffff           JMP 0x00403bd7
compiler_data_00403e8a:
00403e8a  db[6] 
00403e90  8b8c24b8050000       MOV ECX,dword ptr [ESP + 0x5b8]
00403e97  8bd9                 MOV EBX,ECX
00403e99  8b0a                 MOV ECX,dword ptr [EDX]
00403e9b  3bcb                 CMP ECX,EBX
00403e9d  7351                 JNC 0x00403ef0
00403e9f  81f900010000         CMP ECX,0x100
00403ea5  7309                 JNC 0x00403eb0
00403ea7  b910000000           MOV ECX,0x10
00403eac  eb07                 JMP 0x00403eb5

; ==== FUNCTION FUN_00403eae entry=00403eae sig=undefined4 __fastcall FUN_00403eae(undefined4 param_1, uint * param_2)
00403eae  8bf6                 MOV ESI,ESI
00403eb0  b90f000000           MOV ECX,0xf
00403eb5  8b9c2450050000       MOV EBX,dword ptr [ESP + 0x550]
00403ebc  0fb73a               MOVZX EDI,word ptr [EDX]
00403ebf  81e30000ffff         AND EBX,0xffff0000
00403ec5  2500ffffff           AND EAX,0xffffff00
00403eca  0fb6c9               MOVZX ECX,CL
00403ecd  83c204               ADD EDX,0x4
00403ed0  0bc1                 OR EAX,ECX
00403ed2  89942480050000       MOV dword ptr [ESP + 0x580],EDX
00403ed9  89842464050000       MOV dword ptr [ESP + 0x564],EAX
00403ee0  0bdf                 OR EBX,EDI
00403ee2  899c2450050000       MOV dword ptr [ESP + 0x550],EBX
00403ee9  e93ffeffff           JMP 0x00403d2d

; ==== FUNCTION FUN_00403eee entry=00403eee sig=undefined4 __fastcall FUN_00403eee(uint param_1, uint * param_2)
00403eee  8bf6                 MOV ESI,ESI
00403ef0  8b3a                 MOV EDI,dword ptr [EDX]
00403ef2  03db                 ADD EBX,EBX
00403ef4  03ff                 ADD EDI,EDI
00403ef6  03c9                 ADD ECX,ECX
00403ef8  2bfb                 SUB EDI,EBX
00403efa  2bcb                 SUB ECX,EBX
00403efc  8b9c24bc050000       MOV EBX,dword ptr [ESP + 0x5bc]
00403f03  2500ffffff           AND EAX,0xffffff00
00403f08  0fb71c3b             MOVZX EBX,word ptr [EBX + EDI*0x1]
00403f0c  8bbc2450050000       MOV EDI,dword ptr [ESP + 0x550]
00403f13  83c204               ADD EDX,0x4
00403f16  81e70000ffff         AND EDI,0xffff0000
00403f1c  89942480050000       MOV dword ptr [ESP + 0x580],EDX
00403f23  8b9424c0050000       MOV EDX,dword ptr [ESP + 0x5c0]
00403f2a  0bfb                 OR EDI,EBX
00403f2c  0fb7140a             MOVZX EDX,word ptr [EDX + ECX*0x1]
00403f30  89bc2450050000       MOV dword ptr [ESP + 0x550],EDI
00403f37  0fb6d2               MOVZX EDX,DL
00403f3a  0bc2                 OR EAX,EDX
00403f3c  89842464050000       MOV dword ptr [ESP + 0x564],EAX
00403f43  e9e5fdffff           JMP 0x00403d2d
compiler_data_00403f48:
00403f48  db[8] 
00403f50  8b84247c050000       MOV EAX,dword ptr [ESP + 0x57c]
00403f57  85c0                 TEST EAX,EAX
00403f59  740f                 JZ 0x00403f6a
00403f5b  8b842410050000       MOV EAX,dword ptr [ESP + 0x510]
00403f62  890424               MOV dword ptr [ESP],EAX
00403f65  e866000000           CALL 0x00403fd0
00403f6a  81c49c050000         ADD ESP,0x59c
00403f70  b8faffffff           MOV EAX,0xfffffffa
00403f75  5b                   POP EBX
00403f76  5d                   POP EBP
00403f77  5e                   POP ESI
00403f78  5f                   POP EDI
00403f79  c3                   RET
00403f7a  8bc2                 MOV EAX,EDX
00403f7c  2bc5                 SUB EAX,EBP
00403f7e  89842474050000       MOV dword ptr [ESP + 0x574],EAX
00403f85  e956fdffff           JMP 0x00403ce0
compiler_data_00403f8a:
00403f8a  db[6] 
00403f90  8b942488050000       MOV EDX,dword ptr [ESP + 0x588]
00403f97  e9daf9ffff           JMP 0x00403976
00403f9c  8bd1                 MOV EDX,ECX
00403f9e  e99df9ffff           JMP 0x00403940
00403fa3  81c49c050000         ADD ESP,0x59c
00403fa9  b8fbffffff           MOV EAX,0xfffffffb
00403fae  5b                   POP EBX
00403faf  5d                   POP EBP
00403fb0  5e                   POP ESI
00403fb1  5f                   POP EDI
00403fb2  c3                   RET
00403fb3  81c49c050000         ADD ESP,0x59c
00403fb9  b8fbffffff           MOV EAX,0xfffffffb
00403fbe  5b                   POP EBX
00403fbf  5d                   POP EBP
00403fc0  5e                   POP ESI
00403fc1  5f                   POP EDI
00403fc2  c3                   RET
compiler_data_00403fc3:
00403fc3  db[13] 

; ==== FUNCTION FUN_00403fd0 entry=00403fd0 sig=undefined4 __cdecl FUN_00403fd0(int param_1)
00403fd0  53                   PUSH EBX
00403fd1  83ec08               SUB ESP,0x8
00403fd4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403fd8  85c0                 TEST EAX,EAX
00403fda  7418                 JZ 0x00403ff4
00403fdc  8d742600             LEA ESI,[ESI]
00403fe0  8d50f8               LEA EDX,[EAX + -0x8]
00403fe3  8b58fc               MOV EBX,dword ptr [EAX + -0x4]
00403fe6  891424               MOV dword ptr [ESP],EDX
00403fe9  e812e5ffff           CALL 0x00402500
00403fee  8bc3                 MOV EAX,EBX
00403ff0  85db                 TEST EBX,EBX
00403ff2  75ec                 JNZ 0x00403fe0
00403ff4  83c408               ADD ESP,0x8
00403ff7  33c0                 XOR EAX,EAX
00403ff9  5b                   POP EBX
00403ffa  c3                   RET
compiler_data_00403ffb:
00403ffb  db[1] 

; ==== FUNCTION FUN_00403ffc entry=00403ffc sig=undefined4 __stdcall FUN_00403ffc(int param_1, int param_2, int param_3, int param_4)
00403ffc  8d742600             LEA ESI,[ESI]

; ==== FUNCTION FUN_00404000 entry=00404000 sig=undefined4 __cdecl FUN_00404000(int param_1, int param_2, int param_3, int param_4)
00404000  57                   PUSH EDI
00404001  56                   PUSH ESI
00404002  55                   PUSH EBP
00404003  53                   PUSH EBX
00404004  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00404008  8b742420             MOV ESI,dword ptr [ESP + 0x20]
0040400c  83ec34               SUB ESP,0x34
0040400f  0fb73c7d44e44000     MOVZX EDI,word ptr [EDI*0x2 + 0x40e444]
00404017  0fb7347544e44000     MOVZX ESI,word ptr [ESI*0x2 + 0x40e444]
0040401f  897c2414             MOV dword ptr [ESP + 0x14],EDI
00404023  0fbf1da0f44000       MOVSX EBX,word ptr [0x0040f4a0]
0040402a  a170f54000           MOV EAX,[0x0040f570]
0040402f  89442418             MOV dword ptr [ESP + 0x18],EAX
00404033  8b2d9cf44000         MOV EBP,dword ptr [0x0040f49c]
00404039  89742410             MOV dword ptr [ESP + 0x10],ESI
0040403d  8bc3                 MOV EAX,EBX
0040403f  0fbfc0               MOVSX EAX,AX
00404042  8b542450             MOV EDX,dword ptr [ESP + 0x50]
00404046  3bd0                 CMP EDX,EAX
00404048  7e26                 JLE 0x00404070
0040404a  8bf2                 MOV ESI,EDX
0040404c  8d742600             LEA ESI,[ESI]
00404050  e88bf7ffff           CALL 0x004037e0
00404055  0fbfdb               MOVSX EBX,BX
00404058  0fb7c0               MOVZX EAX,AX
0040405b  8bcb                 MOV ECX,EBX
0040405d  83c310               ADD EBX,0x10
00404060  d3e0                 SHL EAX,CL
00404062  0fbfdb               MOVSX EBX,BX
00404065  0be8                 OR EBP,EAX
00404067  8bc3                 MOV EAX,EBX
00404069  0fbfc0               MOVSX EAX,AX
0040406c  3bf0                 CMP ESI,EAX
0040406e  7fe0                 JG 0x00404050
00404070  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404074  8b542448             MOV EDX,dword ptr [ESP + 0x48]
00404078  23c5                 AND EAX,EBP
0040407a  8d3cc2               LEA EDI,[EDX + EAX*0x8]
0040407d  0fb607               MOVZX EAX,byte ptr [EDI]
00404080  0fbfd0               MOVSX EDX,AX
00404083  83fa10               CMP EDX,0x10
00404086  0f8e77000000         JLE 0x00404103
0040408c  0fbfc0               MOVSX EAX,AX
0040408f  83f863               CMP EAX,0x63
00404092  0f84b5030000         JZ 0x0040444d
00404098  0fbfdb               MOVSX EBX,BX
0040409b  0fb64f01             MOVZX ECX,byte ptr [EDI + 0x1]
0040409f  83c0f0               ADD EAX,-0x10
004040a2  0fbfc0               MOVSX EAX,AX
004040a5  2bd9                 SUB EBX,ECX
004040a7  d3ed                 SHR EBP,CL
004040a9  0fbfdb               MOVSX EBX,BX
004040ac  8944240c             MOV dword ptr [ESP + 0xc],EAX
004040b0  8bd3                 MOV EDX,EBX
004040b2  0fbfd2               MOVSX EDX,DX
004040b5  3bd0                 CMP EDX,EAX
004040b7  7d2b                 JGE 0x004040e4
004040b9  8db42600000000       LEA ESI,[ESI]
004040c0  e81bf7ffff           CALL 0x004037e0
004040c5  0fbfdb               MOVSX EBX,BX
004040c8  0fb7c0               MOVZX EAX,AX
004040cb  8bcb                 MOV ECX,EBX
004040cd  83c310               ADD EBX,0x10
004040d0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004040d4  d3e0                 SHL EAX,CL
004040d6  0fbfdb               MOVSX EBX,BX
004040d9  0be8                 OR EBP,EAX
004040db  8bc3                 MOV EAX,EBX
004040dd  0fbfc0               MOVSX EAX,AX
004040e0  3bc2                 CMP EAX,EDX
004040e2  7cdc                 JL 0x004040c0
004040e4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004040e8  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
004040eb  0fb7044544e44000     MOVZX EAX,word ptr [EAX*0x2 + 0x40e444]
004040f3  23c5                 AND EAX,EBP
004040f5  8d3cc7               LEA EDI,[EDI + EAX*0x8]
004040f8  0fb607               MOVZX EAX,byte ptr [EDI]
004040fb  0fbfd0               MOVSX EDX,AX
004040fe  83fa10               CMP EDX,0x10
00404101  7f89                 JG 0x0040408c
00404103  0fbfdb               MOVSX EBX,BX
00404106  0fb64f01             MOVZX ECX,byte ptr [EDI + 0x1]
0040410a  0fbfc0               MOVSX EAX,AX
0040410d  2bd9                 SUB EBX,ECX
0040410f  8944240c             MOV dword ptr [ESP + 0xc],EAX
00404113  0fbfdb               MOVSX EBX,BX
00404116  d3ed                 SHR EBP,CL
00404118  83f810               CMP EAX,0x10
0040411b  0f849f020000         JZ 0x004043c0
00404121  83f80f               CMP EAX,0xf
00404124  0f8403030000         JZ 0x0040442d
0040412a  8bc3                 MOV EAX,EBX
0040412c  0fbfc0               MOVSX EAX,AX
0040412f  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404133  3bc2                 CMP EAX,EDX
00404135  0f8d75020000         JGE 0x004043b0
0040413b  90                   NOP
0040413c  8d742600             LEA ESI,[ESI]
00404140  e89bf6ffff           CALL 0x004037e0
00404145  0fbfdb               MOVSX EBX,BX
00404148  0fb7c0               MOVZX EAX,AX
0040414b  8bcb                 MOV ECX,EBX
0040414d  83c310               ADD EBX,0x10
00404150  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404154  d3e0                 SHL EAX,CL
00404156  0fbfdb               MOVSX EBX,BX
00404159  0be8                 OR EBP,EAX
0040415b  8bc3                 MOV EAX,EBX
0040415d  0fbfc0               MOVSX EAX,AX
00404160  3bc2                 CMP EAX,EDX
00404162  7cdc                 JL 0x00404140
00404164  8bca                 MOV ECX,EDX
00404166  0fb77f04             MOVZX EDI,word ptr [EDI + 0x4]
0040416a  2bc1                 SUB EAX,ECX
0040416c  0fb7144d44e44000     MOVZX EDX,word ptr [ECX*0x2 + 0x40e444]
00404174  0fbfd8               MOVSX EBX,AX
00404177  23d5                 AND EDX,EBP
00404179  d3ed                 SHR EBP,CL
0040417b  03d7                 ADD EDX,EDI
0040417d  8b442454             MOV EAX,dword ptr [ESP + 0x54]
00404181  8bcb                 MOV ECX,EBX
00404183  0fbfc9               MOVSX ECX,CX
00404186  89542408             MOV dword ptr [ESP + 0x8],EDX
0040418a  3bc1                 CMP EAX,ECX
0040418c  896c2428             MOV dword ptr [ESP + 0x28],EBP
00404190  7e32                 JLE 0x004041c4
00404192  8bf0                 MOV ESI,EAX
00404194  8db600000000         LEA ESI,[ESI]
0040419a  8dbf00000000         LEA EDI,[EDI]
004041a0  e83bf6ffff           CALL 0x004037e0
004041a5  0fbfdb               MOVSX EBX,BX
004041a8  0fb7c0               MOVZX EAX,AX
004041ab  8bcb                 MOV ECX,EBX
004041ad  83c310               ADD EBX,0x10
004041b0  d3e0                 SHL EAX,CL
004041b2  0fbfdb               MOVSX EBX,BX
004041b5  0be8                 OR EBP,EAX
004041b7  8bc3                 MOV EAX,EBX
004041b9  0fbfc0               MOVSX EAX,AX
004041bc  3bf0                 CMP ESI,EAX
004041be  7fe0                 JG 0x004041a0
004041c0  896c2428             MOV dword ptr [ESP + 0x28],EBP
004041c4  8bc5                 MOV EAX,EBP
004041c6  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004041ca  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
004041ce  23c2                 AND EAX,EDX
004041d0  8d3cc1               LEA EDI,[ECX + EAX*0x8]
004041d3  0fb617               MOVZX EDX,byte ptr [EDI]
004041d6  0fbfc2               MOVSX EAX,DX
004041d9  83f810               CMP EAX,0x10
004041dc  0f8ebe010000         JLE 0x004043a0
004041e2  0fbfc2               MOVSX EAX,DX
004041e5  83f863               CMP EAX,0x63
004041e8  0f8432020000         JZ 0x00404420
004041ee  0fbfdb               MOVSX EBX,BX
004041f1  0fb64f01             MOVZX ECX,byte ptr [EDI + 0x1]
004041f5  83c0f0               ADD EAX,-0x10
004041f8  0fbfc0               MOVSX EAX,AX
004041fb  2bd9                 SUB EBX,ECX
004041fd  d3ed                 SHR EBP,CL
004041ff  0fbfdb               MOVSX EBX,BX
00404202  8944240c             MOV dword ptr [ESP + 0xc],EAX
00404206  8bd0                 MOV EDX,EAX
00404208  8bc3                 MOV EAX,EBX
0040420a  0fbfc0               MOVSX EAX,AX
0040420d  3bc2                 CMP EAX,EDX
0040420f  7d24                 JGE 0x00404235
00404211  e8caf5ffff           CALL 0x004037e0
00404216  0fbfdb               MOVSX EBX,BX
00404219  0fb7c0               MOVZX EAX,AX
0040421c  8bcb                 MOV ECX,EBX
0040421e  83c310               ADD EBX,0x10
00404221  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404225  d3e0                 SHL EAX,CL
00404227  0fbfdb               MOVSX EBX,BX
0040422a  0be8                 OR EBP,EAX
0040422c  8bc3                 MOV EAX,EBX
0040422e  0fbfc0               MOVSX EAX,AX
00404231  3bc2                 CMP EAX,EDX
00404233  7cdc                 JL 0x00404211
00404235  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
00404238  0fb7145544e44000     MOVZX EDX,word ptr [EDX*0x2 + 0x40e444]
00404240  23d5                 AND EDX,EBP
00404242  8d3cd7               LEA EDI,[EDI + EDX*0x8]
00404245  0fb617               MOVZX EDX,byte ptr [EDI]
00404248  0fbfca               MOVSX ECX,DX
0040424b  83f910               CMP ECX,0x10
0040424e  7f92                 JG 0x004041e2
00404250  8944241c             MOV dword ptr [ESP + 0x1c],EAX
00404254  896c2428             MOV dword ptr [ESP + 0x28],EBP
00404258  0fb64f01             MOVZX ECX,byte ptr [EDI + 0x1]
0040425c  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00404260  8bc5                 MOV EAX,EBP
00404262  0fbfd2               MOVSX EDX,DX
00404265  2bd9                 SUB EBX,ECX
00404267  8954240c             MOV dword ptr [ESP + 0xc],EDX
0040426b  0fbfdb               MOVSX EBX,BX
0040426e  d3e8                 SHR EAX,CL
00404270  89442420             MOV dword ptr [ESP + 0x20],EAX
00404274  8bc3                 MOV EAX,EBX
00404276  0fbfc0               MOVSX EAX,AX
00404279  3bc2                 CMP EAX,EDX
0040427b  7d2c                 JGE 0x004042a9
0040427d  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
00404281  e85af5ffff           CALL 0x004037e0
00404286  0fbfdb               MOVSX EBX,BX
00404289  0fb7c0               MOVZX EAX,AX
0040428c  8bcb                 MOV ECX,EBX
0040428e  83c310               ADD EBX,0x10
00404291  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404295  d3e0                 SHL EAX,CL
00404297  0fbfdb               MOVSX EBX,BX
0040429a  0be8                 OR EBP,EAX
0040429c  8bc3                 MOV EAX,EBX
0040429e  0fbfc0               MOVSX EAX,AX
004042a1  3bc2                 CMP EAX,EDX
004042a3  7cdc                 JL 0x00404281
004042a5  896c2420             MOV dword ptr [ESP + 0x20],EBP
004042a9  8bca                 MOV ECX,EDX
004042ab  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
004042af  0fb7144d44e44000     MOVZX EDX,word ptr [ECX*0x2 + 0x40e444]
004042b7  0fb77f04             MOVZX EDI,word ptr [EDI + 0x4]
004042bb  23d5                 AND EDX,EBP
004042bd  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
004042c1  2bc1                 SUB EAX,ECX
004042c3  d3ed                 SHR EBP,CL
004042c5  896c2424             MOV dword ptr [ESP + 0x24],EBP
004042c9  8b6c2408             MOV EBP,dword ptr [ESP + 0x8]
004042cd  8bcb                 MOV ECX,EBX
004042cf  2bcf                 SUB ECX,EDI
004042d1  8bf2                 MOV ESI,EDX
004042d3  8bd1                 MOV EDX,ECX
004042d5  2bd6                 SUB EDX,ESI
004042d7  8bcb                 MOV ECX,EBX
004042d9  0fbfd8               MOVSX EBX,AX
004042dc  8bc3                 MOV EAX,EBX
004042de  8bd9                 MOV EBX,ECX
004042e0  8944241c             MOV dword ptr [ESP + 0x1c],EAX
004042e4  8b0d74f54000         MOV ECX,dword ptr [0x0040f574]
004042ea  b8ffffffff           MOV EAX,0xffffffff
004042ef  03c1                 ADD EAX,ECX
004042f1  23c2                 AND EAX,EDX
004042f3  8bd0                 MOV EDX,EAX
004042f5  3bc3                 CMP EAX,EBX
004042f7  7702                 JA 0x004042fb
004042f9  8bc3                 MOV EAX,EBX
004042fb  2bc8                 SUB ECX,EAX
004042fd  0fbfc1               MOVSX EAX,CX
00404300  0fbfc8               MOVSX ECX,AX
00404303  3be9                 CMP EBP,ECX
00404305  7309                 JNC 0x00404310
00404307  8bc5                 MOV EAX,EBP
00404309  eb08                 JMP 0x00404313
compiler_data_0040430b:
0040430b  db[1] 

; ==== FUNCTION FUN_0040430c entry=0040430c sig=undefined4 __fastcall FUN_0040430c(undefined4 param_1, uint param_2)
0040430c  8d742600             LEA ESI,[ESI]
00404310  0fbfc0               MOVSX EAX,AX
00404313  0fbfc8               MOVSX ECX,AX
00404316  0fbfc1               MOVSX EAX,CX
00404319  2be8                 SUB EBP,EAX
0040431b  896c2408             MOV dword ptr [ESP + 0x8],EBP
0040431f  90                   NOP
00404320  49                   DEC ECX
00404321  8bc3                 MOV EAX,EBX
00404323  43                   INC EBX
00404324  8b2dc4f54000         MOV EBP,dword ptr [0x0040f5c4]
0040432a  42                   INC EDX
0040432b  895c242c             MOV dword ptr [ESP + 0x2c],EBX
0040432f  0fbfd9               MOVSX EBX,CX
00404332  85db                 TEST EBX,EBX
00404334  8a5c2aff             MOV BL,byte ptr [EDX + EBP*0x1 + -0x1]
00404338  881c28               MOV byte ptr [EAX + EBP*0x1],BL
0040433b  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
0040433f  75df                 JNZ 0x00404320
00404341  a174f54000           MOV EAX,[0x0040f574]
00404346  8b6c2408             MOV EBP,dword ptr [ESP + 0x8]
0040434a  05fafeffff           ADD EAX,0xfffffefa
0040434f  3bd8                 CMP EBX,EAX
00404351  731d                 JNC 0x00404370
00404353  85ed                 TEST EBP,EBP
00404355  758d                 JNZ 0x004042e4
00404357  895c2418             MOV dword ptr [ESP + 0x18],EBX
0040435b  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
0040435f  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00404363  e9d5fcffff           JMP 0x0040403d
compiler_data_00404368:
00404368  db[8] 
00404370  891d70f54000         MOV dword ptr [0x0040f570],EBX
00404376  c7042400000000       MOV dword ptr [ESP],0x0
0040437d  89542428             MOV dword ptr [ESP + 0x28],EDX
00404381  e86aedffff           CALL 0x004030f0
00404386  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040438a  bb00800000           MOV EBX,0x8000
0040438f  ebc2                 JMP 0x00404353
compiler_data_00404391:
00404391  db[15] 
004043a0  0fbfdb               MOVSX EBX,BX
004043a3  895c241c             MOV dword ptr [ESP + 0x1c],EBX
004043a7  e9acfeffff           JMP 0x00404258

; ==== FUNCTION FUN_004043ac entry=004043ac sig=undefined4 __fastcall FUN_004043ac(undefined4 param_1, int param_2)
004043ac  8d742600             LEA ESI,[ESI]
004043b0  8bc3                 MOV EAX,EBX
004043b2  0fbfc0               MOVSX EAX,AX
004043b5  e9aafdffff           JMP 0x00404164
compiler_data_004043ba:
004043ba  db[6] 
004043c0  0fb77f04             MOVZX EDI,word ptr [EDI + 0x4]
004043c4  a1c4f54000           MOV EAX,[0x0040f5c4]
004043c9  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004043cd  b901000000           MOV ECX,0x1
004043d2  03ca                 ADD ECX,EDX
004043d4  894c2418             MOV dword ptr [ESP + 0x18],ECX
004043d8  895c242c             MOV dword ptr [ESP + 0x2c],EBX
004043dc  8bdf                 MOV EBX,EDI
004043de  881c10               MOV byte ptr [EAX + EDX*0x1],BL
004043e1  a174f54000           MOV EAX,[0x0040f574]
004043e6  05fafeffff           ADD EAX,0xfffffefa
004043eb  3bc8                 CMP ECX,EAX
004043ed  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
004043f1  0f8246fcffff         JC 0x0040403d
004043f7  8bd1                 MOV EDX,ECX
004043f9  c7042400000000       MOV dword ptr [ESP],0x0
00404400  891570f54000         MOV dword ptr [0x0040f570],EDX
00404406  e8e5ecffff           CALL 0x004030f0
0040440b  b800800000           MOV EAX,0x8000
00404410  89442418             MOV dword ptr [ESP + 0x18],EAX
00404414  e924fcffff           JMP 0x0040403d
compiler_data_00404419:
00404419  db[7] 
00404420  83c434               ADD ESP,0x34
00404423  b8f8ffffff           MOV EAX,0xfffffff8
00404428  5b                   POP EBX
00404429  5d                   POP EBP
0040442a  5e                   POP ESI
0040442b  5f                   POP EDI
0040442c  c3                   RET
0040442d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404431  892d9cf44000         MOV dword ptr [0x0040f49c],EBP
00404437  66891da0f44000       MOV word ptr [0x0040f4a0],BX
0040443e  83c434               ADD ESP,0x34
00404441  a370f54000           MOV [0x0040f570],EAX
00404446  33c0                 XOR EAX,EAX
00404448  5b                   POP EBX
00404449  5d                   POP EBP
0040444a  5e                   POP ESI
0040444b  5f                   POP EDI
0040444c  c3                   RET
0040444d  83c434               ADD ESP,0x34
00404450  b8f8ffffff           MOV EAX,0xfffffff8
00404455  5b                   POP EBX
00404456  5d                   POP EBP
00404457  5e                   POP ESI
00404458  5f                   POP EDI
00404459  c3                   RET
compiler_data_0040445a:
0040445a  db[6] 

; ==== FUNCTION FUN_00404460 entry=00404460 sig=int __stdcall FUN_00404460(void)
00404460  57                   PUSH EDI
00404461  56                   PUSH ESI
00404462  55                   PUSH EBP
00404463  53                   PUSH EBX
00404464  81ec44050000         SUB ESP,0x544
0040446a  0fbf1da0f44000       MOVSX EBX,word ptr [0x0040f4a0]
00404471  8bc3                 MOV EAX,EBX
00404473  8b2d9cf44000         MOV EBP,dword ptr [0x0040f49c]
00404479  83f805               CMP EAX,0x5
0040447c  7d23                 JGE 0x004044a1
0040447e  8bf6                 MOV ESI,ESI
00404480  e85bf3ffff           CALL 0x004037e0
00404485  0fbfdb               MOVSX EBX,BX
00404488  0fb7c0               MOVZX EAX,AX
0040448b  8bcb                 MOV ECX,EBX
0040448d  83c310               ADD EBX,0x10
00404490  d3e0                 SHL EAX,CL
00404492  0fbfdb               MOVSX EBX,BX
00404495  0be8                 OR EBP,EAX
00404497  8bc3                 MOV EAX,EBX
00404499  0fbfc0               MOVSX EAX,AX
0040449c  83f805               CMP EAX,0x5
0040449f  7cdf                 JL 0x00404480
004044a1  83c0fb               ADD EAX,-0x5
004044a4  ba1f000000           MOV EDX,0x1f
004044a9  23d5                 AND EDX,EBP
004044ab  0fbfd8               MOVSX EBX,AX
004044ae  b801010000           MOV EAX,0x101
004044b3  03c2                 ADD EAX,EDX
004044b5  8bf5                 MOV ESI,EBP
004044b7  c1ee05               SHR ESI,0x5
004044ba  89942438050000       MOV dword ptr [ESP + 0x538],EDX
004044c1  8bd3                 MOV EDX,EBX
004044c3  0fbfd2               MOVSX EDX,DX
004044c6  89842434050000       MOV dword ptr [ESP + 0x534],EAX
004044cd  83fa05               CMP EDX,0x5
004044d0  7d33                 JGE 0x00404505
004044d2  8bee                 MOV EBP,ESI
004044d4  8db600000000         LEA ESI,[ESI]
004044da  8dbf00000000         LEA EDI,[EDI]
004044e0  e8fbf2ffff           CALL 0x004037e0
004044e5  0fbfdb               MOVSX EBX,BX
004044e8  0fb7c0               MOVZX EAX,AX
004044eb  8bcb                 MOV ECX,EBX
004044ed  83c310               ADD EBX,0x10
004044f0  d3e0                 SHL EAX,CL
004044f2  0fbfdb               MOVSX EBX,BX
004044f5  0be8                 OR EBP,EAX
004044f7  8bc3                 MOV EAX,EBX
004044f9  0fbfc0               MOVSX EAX,AX
004044fc  83f805               CMP EAX,0x5
004044ff  7cdf                 JL 0x004044e0
00404501  8bd0                 MOV EDX,EAX
00404503  8bf5                 MOV ESI,EBP
00404505  83c2fb               ADD EDX,-0x5
00404508  b81f000000           MOV EAX,0x1f
0040450d  23c6                 AND EAX,ESI
0040450f  0fbfda               MOVSX EBX,DX
00404512  ba01000000           MOV EDX,0x1
00404517  03d0                 ADD EDX,EAX
00404519  8bee                 MOV EBP,ESI
0040451b  c1ed05               SHR EBP,0x5
0040451e  8984243c050000       MOV dword ptr [ESP + 0x53c],EAX
00404525  8bc3                 MOV EAX,EBX
00404527  0fbfc0               MOVSX EAX,AX
0040452a  89942430050000       MOV dword ptr [ESP + 0x530],EDX
00404531  83f804               CMP EAX,0x4
00404534  7d2b                 JGE 0x00404561
00404536  8d7600               LEA ESI,[ESI]
00404539  8dbc2700000000       LEA EDI,[EDI]
00404540  e89bf2ffff           CALL 0x004037e0
00404545  0fbfdb               MOVSX EBX,BX
00404548  0fb7c0               MOVZX EAX,AX
0040454b  8bcb                 MOV ECX,EBX
0040454d  83c310               ADD EBX,0x10
00404550  d3e0                 SHL EAX,CL
00404552  0fbfdb               MOVSX EBX,BX
00404555  0be8                 OR EBP,EAX
00404557  8bc3                 MOV EAX,EBX
00404559  0fbfc0               MOVSX EAX,AX
0040455c  83f804               CMP EAX,0x4
0040455f  7cdf                 JL 0x00404540
00404561  83c0fc               ADD EAX,-0x4
00404564  bf0f000000           MOV EDI,0xf
00404569  23fd                 AND EDI,EBP
0040456b  0fbfd8               MOVSX EBX,AX
0040456e  83c704               ADD EDI,0x4
00404571  8bf5                 MOV ESI,EBP
00404573  c1ee04               SHR ESI,0x4
00404576  8b842434050000       MOV EAX,dword ptr [ESP + 0x534]
0040457d  3d1e010000           CMP EAX,0x11e
00404582  0f8778050000         JA 0x00404b00
00404588  8b842430050000       MOV EAX,dword ptr [ESP + 0x530]
0040458f  83f81e               CMP EAX,0x1e
00404592  0f8768050000         JA 0x00404b00
00404598  33ed                 XOR EBP,EBP
0040459a  85ff                 TEST EDI,EDI
0040459c  745b                 JZ 0x004045f9
0040459e  8bc5                 MOV EAX,EBP
004045a0  8bee                 MOV EBP,ESI
004045a2  8bf0                 MOV ESI,EAX
004045a4  8bc3                 MOV EAX,EBX
004045a6  0fbfc0               MOVSX EAX,AX
004045a9  83f803               CMP EAX,0x3
004045ac  0f8d8e050000         JGE 0x00404b40
004045b2  e829f2ffff           CALL 0x004037e0
004045b7  0fbfdb               MOVSX EBX,BX
004045ba  0fb7c0               MOVZX EAX,AX
004045bd  8bcb                 MOV ECX,EBX
004045bf  83c310               ADD EBX,0x10
004045c2  d3e0                 SHL EAX,CL
004045c4  0fbfdb               MOVSX EBX,BX
004045c7  0be8                 OR EBP,EAX
004045c9  8bc3                 MOV EAX,EBX
004045cb  0fbfc0               MOVSX EAX,AX
004045ce  83f803               CMP EAX,0x3
004045d1  7cdf                 JL 0x004045b2
004045d3  83c0fd               ADD EAX,-0x3
004045d6  ba07000000           MOV EDX,0x7
004045db  23d5                 AND EDX,EBP
004045dd  0fbfd8               MOVSX EBX,AX
004045e0  c1ed03               SHR EBP,0x3
004045e3  8b04b5f8e34000       MOV EAX,dword ptr [ESI*0x4 + 0x40e3f8]
004045ea  46                   INC ESI
004045eb  89548420             MOV dword ptr [ESP + EAX*0x4 + 0x20],EDX
004045ef  3bf7                 CMP ESI,EDI
004045f1  72b1                 JC 0x004045a4
004045f3  8bc5                 MOV EAX,EBP
004045f5  8bee                 MOV EBP,ESI
004045f7  8bf0                 MOV ESI,EAX
004045f9  83fd13               CMP EBP,0x13
004045fc  732a                 JNC 0x00404628
004045fe  33d2                 XOR EDX,EDX
00404600  89b4242c050000       MOV dword ptr [ESP + 0x52c],ESI
00404607  8bf5                 MOV ESI,EBP
00404609  8db42600000000       LEA ESI,[ESI]
00404610  8b04b5f8e34000       MOV EAX,dword ptr [ESI*0x4 + 0x40e3f8]
00404617  46                   INC ESI
00404618  89548420             MOV dword ptr [ESP + EAX*0x4 + 0x20],EDX
0040461c  83fe13               CMP ESI,0x13
0040461f  72ef                 JC 0x00404610
00404621  8bb4242c050000       MOV ESI,dword ptr [ESP + 0x52c]
00404628  8d442420             LEA EAX,[ESP + 0x20]
0040462c  ba13000000           MOV EDX,0x13
00404631  890424               MOV dword ptr [ESP],EAX
00404634  33c0                 XOR EAX,EAX
00404636  89542404             MOV dword ptr [ESP + 0x4],EDX
0040463a  89542408             MOV dword ptr [ESP + 0x8],EDX
0040463e  8d942414050000       LEA EDX,[ESP + 0x514]
00404645  8944240c             MOV dword ptr [ESP + 0xc],EAX
00404649  89442410             MOV dword ptr [ESP + 0x10],EAX
0040464d  8d842410050000       LEA EAX,[ESP + 0x510]
00404654  c784241005000007000000 MOV dword ptr [ESP + 0x510],0x7
0040465f  89442418             MOV dword ptr [ESP + 0x18],EAX
00404663  89542414             MOV dword ptr [ESP + 0x14],EDX
00404667  e814f2ffff           CALL 0x00403880
0040466c  0fbfc0               MOVSX EAX,AX
0040466f  89842424050000       MOV dword ptr [ESP + 0x524],EAX
00404676  85c0                 TEST EAX,EAX
00404678  7429                 JZ 0x004046a3
0040467a  83f8fc               CMP EAX,-0x4
0040467d  750f                 JNZ 0x0040468e
0040467f  8b842414050000       MOV EAX,dword ptr [ESP + 0x514]
00404686  890424               MOV dword ptr [ESP],EAX
00404689  e842f9ffff           CALL 0x00403fd0
0040468e  8b842424050000       MOV EAX,dword ptr [ESP + 0x524]
00404695  81c444050000         ADD ESP,0x544
0040469b  0fbfc0               MOVSX EAX,AX
0040469e  5b                   POP EBX
0040469f  5d                   POP EBP
004046a0  5e                   POP ESI
004046a1  5f                   POP EDI
004046a2  c3                   RET
004046a3  8b842410050000       MOV EAX,dword ptr [ESP + 0x510]
004046aa  8b94243c050000       MOV EDX,dword ptr [ESP + 0x53c]
004046b1  0fb70c4544e44000     MOVZX ECX,word ptr [EAX*0x2 + 0x40e444]
004046b9  8bac2438050000       MOV EBP,dword ptr [ESP + 0x538]
004046c0  33ff                 XOR EDI,EDI
004046c2  8d942a02010000       LEA EDX,[EDX + EBP*0x1 + 0x102]
004046c9  33ed                 XOR EBP,EBP
004046cb  85d2                 TEST EDX,EDX
004046cd  898c2420050000       MOV dword ptr [ESP + 0x520],ECX
004046d4  89942424050000       MOV dword ptr [ESP + 0x524],EDX
004046db  0f87a4010000         JA 0x00404885
004046e1  8b842414050000       MOV EAX,dword ptr [ESP + 0x514]
004046e8  890424               MOV dword ptr [ESP],EAX
004046eb  e8e0f8ffff           CALL 0x00403fd0
004046f0  a168e44000           MOV EAX,[0x0040e468]
004046f5  8d542420             LEA EDX,[ESP + 0x20]
004046f9  8b8c2434050000       MOV ECX,dword ptr [ESP + 0x534]
00404700  89842410050000       MOV dword ptr [ESP + 0x510],EAX
00404707  66891da0f44000       MOV word ptr [0x0040f4a0],BX
0040470e  89359cf44000         MOV dword ptr [0x0040f49c],ESI
00404714  894c2404             MOV dword ptr [ESP + 0x4],ECX
00404718  891424               MOV dword ptr [ESP],EDX
0040471b  c744240801010000     MOV dword ptr [ESP + 0x8],0x101
00404723  8d842414050000       LEA EAX,[ESP + 0x514]
0040472a  c744240cb8e34000     MOV dword ptr [ESP + 0xc],0x40e3b8
00404732  8d942410050000       LEA EDX,[ESP + 0x510]
00404739  c744241078e34000     MOV dword ptr [ESP + 0x10],0x40e378
00404741  89542418             MOV dword ptr [ESP + 0x18],EDX
00404745  89442414             MOV dword ptr [ESP + 0x14],EAX
00404749  e832f1ffff           CALL 0x00403880
0040474e  0fbfd8               MOVSX EBX,AX
00404751  85db                 TEST EBX,EBX
00404753  7424                 JZ 0x00404779
00404755  83fbfc               CMP EBX,-0x4
00404758  750f                 JNZ 0x00404769
0040475a  8b842414050000       MOV EAX,dword ptr [ESP + 0x514]
00404761  890424               MOV dword ptr [ESP],EAX
00404764  e867f8ffff           CALL 0x00403fd0
00404769  8bc3                 MOV EAX,EBX
0040476b  0fbfc0               MOVSX EAX,AX
0040476e  81c444050000         ADD ESP,0x544
00404774  5b                   POP EBX
00404775  5d                   POP EBP
00404776  5e                   POP ESI
00404777  5f                   POP EDI
00404778  c3                   RET
00404779  8b842438050000       MOV EAX,dword ptr [ESP + 0x538]
00404780  8d542420             LEA EDX,[ESP + 0x20]
00404784  8d048504040000       LEA EAX,[EAX*0x4 + 0x404]
0040478b  8b0d6ce44000         MOV ECX,dword ptr [0x0040e46c]
00404791  03c2                 ADD EAX,EDX
00404793  8b942430050000       MOV EDX,dword ptr [ESP + 0x530]
0040479a  890424               MOV dword ptr [ESP],EAX
0040479d  898c241c050000       MOV dword ptr [ESP + 0x51c],ECX
004047a4  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
004047ac  89542404             MOV dword ptr [ESP + 0x4],EDX
004047b0  c744240c3ce34000     MOV dword ptr [ESP + 0xc],0x40e33c
004047b8  8d842418050000       LEA EAX,[ESP + 0x518]
004047bf  c744241000e34000     MOV dword ptr [ESP + 0x10],0x40e300
004047c7  8d94241c050000       LEA EDX,[ESP + 0x51c]
004047ce  89442414             MOV dword ptr [ESP + 0x14],EAX
004047d2  89542418             MOV dword ptr [ESP + 0x18],EDX
004047d6  e8a5f0ffff           CALL 0x00403880
004047db  0fbfd8               MOVSX EBX,AX
004047de  85db                 TEST EBX,EBX
004047e0  7433                 JZ 0x00404815
004047e2  83fbfc               CMP EBX,-0x4
004047e5  750f                 JNZ 0x004047f6
004047e7  8b842418050000       MOV EAX,dword ptr [ESP + 0x518]
004047ee  890424               MOV dword ptr [ESP],EAX
004047f1  e8daf7ffff           CALL 0x00403fd0
004047f6  8b842414050000       MOV EAX,dword ptr [ESP + 0x514]
004047fd  890424               MOV dword ptr [ESP],EAX
00404800  e8cbf7ffff           CALL 0x00403fd0
00404805  8bc3                 MOV EAX,EBX
00404807  0fbfc0               MOVSX EAX,AX
0040480a  81c444050000         ADD ESP,0x544
00404810  5b                   POP EBX
00404811  5d                   POP EBP
00404812  5e                   POP ESI
00404813  5f                   POP EDI
00404814  c3                   RET
00404815  8b842414050000       MOV EAX,dword ptr [ESP + 0x514]
0040481c  8b942418050000       MOV EDX,dword ptr [ESP + 0x518]
00404823  8b8c2410050000       MOV ECX,dword ptr [ESP + 0x510]
0040482a  890424               MOV dword ptr [ESP],EAX
0040482d  8b84241c050000       MOV EAX,dword ptr [ESP + 0x51c]
00404834  89542404             MOV dword ptr [ESP + 0x4],EDX
00404838  8944240c             MOV dword ptr [ESP + 0xc],EAX
0040483c  894c2408             MOV dword ptr [ESP + 0x8],ECX
00404840  e8bbf7ffff           CALL 0x00404000
00404845  0fbfc0               MOVSX EAX,AX
00404848  85c0                 TEST EAX,EAX
0040484a  740e                 JZ 0x0040485a
0040484c  0fbfc0               MOVSX EAX,AX
0040484f  81c444050000         ADD ESP,0x544
00404855  5b                   POP EBX
00404856  5d                   POP EBP
00404857  5e                   POP ESI
00404858  5f                   POP EDI
00404859  c3                   RET
0040485a  8b842414050000       MOV EAX,dword ptr [ESP + 0x514]
00404861  890424               MOV dword ptr [ESP],EAX
00404864  e867f7ffff           CALL 0x00403fd0
00404869  8b842418050000       MOV EAX,dword ptr [ESP + 0x518]
00404870  890424               MOV dword ptr [ESP],EAX
00404873  e858f7ffff           CALL 0x00403fd0
00404878  81c444050000         ADD ESP,0x544
0040487e  33c0                 XOR EAX,EAX
00404880  5b                   POP EBX
00404881  5d                   POP EBP
00404882  5e                   POP ESI
00404883  5f                   POP EDI
00404884  c3                   RET
00404885  8bd5                 MOV EDX,EBP
00404887  8bee                 MOV EBP,ESI
00404889  8bf2                 MOV ESI,EDX
0040488b  eb07                 JMP 0x00404894
0040488d  8b842410050000       MOV EAX,dword ptr [ESP + 0x510]
00404894  8bd3                 MOV EDX,EBX
00404896  0fbfd2               MOVSX EDX,DX
00404899  3bd0                 CMP EDX,EAX
0040489b  7328                 JNC 0x004048c5
0040489d  8d7600               LEA ESI,[ESI]
004048a0  e83befffff           CALL 0x004037e0
004048a5  0fbfdb               MOVSX EBX,BX
004048a8  0fb7c0               MOVZX EAX,AX
004048ab  8bcb                 MOV ECX,EBX
004048ad  83c310               ADD EBX,0x10
004048b0  d3e0                 SHL EAX,CL
004048b2  0fbfdb               MOVSX EBX,BX
004048b5  0be8                 OR EBP,EAX
004048b7  8bc3                 MOV EAX,EBX
004048b9  0fbfc0               MOVSX EAX,AX
004048bc  3b842410050000       CMP EAX,dword ptr [ESP + 0x510]
004048c3  72db                 JC 0x004048a0
004048c5  8b842420050000       MOV EAX,dword ptr [ESP + 0x520]
004048cc  8b942414050000       MOV EDX,dword ptr [ESP + 0x514]
004048d3  23c5                 AND EAX,EBP
004048d5  0fbfdb               MOVSX EBX,BX
004048d8  8d14c2               LEA EDX,[EDX + EAX*0x8]
004048db  89942418050000       MOV dword ptr [ESP + 0x518],EDX
004048e2  0fb64a01             MOVZX ECX,byte ptr [EDX + 0x1]
004048e6  0fb74204             MOVZX EAX,word ptr [EDX + 0x4]
004048ea  2bd9                 SUB EBX,ECX
004048ec  d3ed                 SHR EBP,CL
004048ee  0fbfdb               MOVSX EBX,BX
004048f1  83f810               CMP EAX,0x10
004048f4  731a                 JNC 0x00404910
004048f6  8bf8                 MOV EDI,EAX
004048f8  8944b420             MOV dword ptr [ESP + ESI*0x4 + 0x20],EAX
004048fc  46                   INC ESI
004048fd  8bd6                 MOV EDX,ESI
004048ff  e9e4010000           JMP 0x00404ae8
compiler_data_00404904:
00404904  db[12] 
00404910  0f85aa000000         JNZ 0x004049c0
00404916  8bc3                 MOV EAX,EBX
00404918  0fbfc0               MOVSX EAX,AX
0040491b  83f802               CMP EAX,0x2
0040491e  7d21                 JGE 0x00404941
00404920  e8bbeeffff           CALL 0x004037e0
00404925  0fbfdb               MOVSX EBX,BX
00404928  0fb7c0               MOVZX EAX,AX
0040492b  8bcb                 MOV ECX,EBX
0040492d  83c310               ADD EBX,0x10
00404930  d3e0                 SHL EAX,CL
00404932  0fbfdb               MOVSX EBX,BX
00404935  0be8                 OR EBP,EAX
00404937  8bc3                 MOV EAX,EBX
00404939  0fbfc0               MOVSX EAX,AX
0040493c  83f802               CMP EAX,0x2
0040493f  7cdf                 JL 0x00404920
00404941  83c0fe               ADD EAX,-0x2
00404944  8bd6                 MOV EDX,ESI
00404946  0fbfd8               MOVSX EBX,AX
00404949  8bc5                 MOV EAX,EBP
0040494b  83e003               AND EAX,0x3
0040494e  c1ed02               SHR EBP,0x2
00404951  8bc8                 MOV ECX,EAX
00404953  83c103               ADD ECX,0x3
00404956  89bc2440050000       MOV dword ptr [ESP + 0x540],EDI
0040495d  8d7c0203             LEA EDI,[EDX + EAX*0x1 + 0x3]
00404961  39bc2424050000       CMP dword ptr [ESP + 0x524],EDI
00404968  8bbc2440050000       MOV EDI,dword ptr [ESP + 0x540]
0040496f  0f82eb010000         JC 0x00404b60
00404975  83c002               ADD EAX,0x2
00404978  85c9                 TEST ECX,ECX
0040497a  0f8468010000         JZ 0x00404ae8
00404980  899c2428050000       MOV dword ptr [ESP + 0x528],EBX
00404987  89ac242c050000       MOV dword ptr [ESP + 0x52c],EBP
0040498e  8bde                 MOV EBX,ESI
00404990  8bef                 MOV EBP,EDI
00404992  48                   DEC EAX
00404993  896c9c20             MOV dword ptr [ESP + EBX*0x4 + 0x20],EBP
00404997  43                   INC EBX
00404998  83f8ff               CMP EAX,-0x1
0040499b  75f5                 JNZ 0x00404992
0040499d  8bfd                 MOV EDI,EBP
0040499f  8bac242c050000       MOV EBP,dword ptr [ESP + 0x52c]
004049a6  8bf3                 MOV ESI,EBX
004049a8  8b9c2428050000       MOV EBX,dword ptr [ESP + 0x528]
004049af  8bd6                 MOV EDX,ESI
004049b1  e932010000           JMP 0x00404ae8
compiler_data_004049b6:
004049b6  db[10] 
004049c0  83f811               CMP EAX,0x11
004049c3  0f8597000000         JNZ 0x00404a60
004049c9  8bc3                 MOV EAX,EBX
004049cb  0fbfc0               MOVSX EAX,AX
004049ce  83f803               CMP EAX,0x3
004049d1  0f8d39010000         JGE 0x00404b10
004049d7  8bf6                 MOV ESI,ESI
004049d9  8dbc2700000000       LEA EDI,[EDI]
004049e0  e8fbedffff           CALL 0x004037e0
004049e5  0fbfdb               MOVSX EBX,BX
004049e8  0fb7c0               MOVZX EAX,AX
004049eb  8bcb                 MOV ECX,EBX
004049ed  83c310               ADD EBX,0x10
004049f0  d3e0                 SHL EAX,CL
004049f2  0fbfdb               MOVSX EBX,BX
004049f5  0be8                 OR EBP,EAX
004049f7  8bc3                 MOV EAX,EBX
004049f9  0fbfc0               MOVSX EAX,AX
004049fc  83f803               CMP EAX,0x3
004049ff  7cdf                 JL 0x004049e0
00404a01  83c0fd               ADD EAX,-0x3
00404a04  8bd6                 MOV EDX,ESI
00404a06  0fbfd8               MOVSX EBX,AX
00404a09  8bc5                 MOV EAX,EBP
00404a0b  83e007               AND EAX,0x7
00404a0e  c1ed03               SHR EBP,0x3
00404a11  8bc8                 MOV ECX,EAX
00404a13  83c103               ADD ECX,0x3
00404a16  8d7c0203             LEA EDI,[EDX + EAX*0x1 + 0x3]
00404a1a  39bc2424050000       CMP dword ptr [ESP + 0x524],EDI
00404a21  0f8229010000         JC 0x00404b50
00404a27  83c002               ADD EAX,0x2
00404a2a  85c9                 TEST ECX,ECX
00404a2c  7428                 JZ 0x00404a56
00404a2e  33d2                 XOR EDX,EDX
00404a30  899c2428050000       MOV dword ptr [ESP + 0x528],EBX
00404a37  8bde                 MOV EBX,ESI
00404a39  8db42600000000       LEA ESI,[ESI]
00404a40  48                   DEC EAX
00404a41  89549c20             MOV dword ptr [ESP + EBX*0x4 + 0x20],EDX
00404a45  43                   INC EBX
00404a46  83f8ff               CMP EAX,-0x1
00404a49  75f5                 JNZ 0x00404a40
00404a4b  8bf3                 MOV ESI,EBX
00404a4d  8b9c2428050000       MOV EBX,dword ptr [ESP + 0x528]
00404a54  8bd6                 MOV EDX,ESI
00404a56  33ff                 XOR EDI,EDI
00404a58  e98b000000           JMP 0x00404ae8

; ==== FUNCTION FUN_00404a5d entry=00404a5d sig=int __stdcall FUN_00404a5d(void)
00404a5d  8d7600               LEA ESI,[ESI]
00404a60  8bc3                 MOV EAX,EBX
00404a62  0fbfc0               MOVSX EAX,AX
00404a65  83f807               CMP EAX,0x7
00404a68  0f8db9000000         JGE 0x00404b27
00404a6e  8bf6                 MOV ESI,ESI
00404a70  e86bedffff           CALL 0x004037e0
00404a75  0fbfdb               MOVSX EBX,BX
00404a78  0fb7c0               MOVZX EAX,AX
00404a7b  8bcb                 MOV ECX,EBX
00404a7d  83c310               ADD EBX,0x10
00404a80  d3e0                 SHL EAX,CL
00404a82  0fbfdb               MOVSX EBX,BX
00404a85  0be8                 OR EBP,EAX
00404a87  8bc3                 MOV EAX,EBX
00404a89  0fbfc0               MOVSX EAX,AX
00404a8c  83f807               CMP EAX,0x7
00404a8f  7cdf                 JL 0x00404a70
00404a91  83c0f9               ADD EAX,-0x7
00404a94  8bd6                 MOV EDX,ESI
00404a96  0fbfd8               MOVSX EBX,AX
00404a99  8bc5                 MOV EAX,EBP
00404a9b  83e07f               AND EAX,0x7f
00404a9e  c1ed07               SHR EBP,0x7
00404aa1  8bc8                 MOV ECX,EAX
00404aa3  83c10b               ADD ECX,0xb
00404aa6  8d7c020b             LEA EDI,[EDX + EAX*0x1 + 0xb]
00404aaa  39bc2424050000       CMP dword ptr [ESP + 0x524],EDI
00404ab1  0f82b9000000         JC 0x00404b70
00404ab7  83c00a               ADD EAX,0xa
00404aba  85c9                 TEST ECX,ECX
00404abc  7428                 JZ 0x00404ae6
00404abe  33d2                 XOR EDX,EDX
00404ac0  899c2428050000       MOV dword ptr [ESP + 0x528],EBX
00404ac7  8bde                 MOV EBX,ESI
00404ac9  8db42600000000       LEA ESI,[ESI]
00404ad0  48                   DEC EAX
00404ad1  89549c20             MOV dword ptr [ESP + EBX*0x4 + 0x20],EDX
00404ad5  43                   INC EBX
00404ad6  83f8ff               CMP EAX,-0x1
00404ad9  75f5                 JNZ 0x00404ad0
00404adb  8bf3                 MOV ESI,EBX
00404add  8b9c2428050000       MOV EBX,dword ptr [ESP + 0x528]
00404ae4  8bd6                 MOV EDX,ESI
00404ae6  33ff                 XOR EDI,EDI
00404ae8  8b842424050000       MOV EAX,dword ptr [ESP + 0x524]
00404aef  3bc2                 CMP EAX,EDX
00404af1  0f8796fdffff         JA 0x0040488d
00404af7  eb27                 JMP 0x00404b20
compiler_data_00404af9:
00404af9  db[7] 

; ==== FUNCTION FUN_00404b00 entry=00404b00 sig=undefined4 __stdcall FUN_00404b00(void)
00404b00  81c444050000         ADD ESP,0x544
00404b06  b8f9ffffff           MOV EAX,0xfffffff9
00404b0b  5b                   POP EBX
00404b0c  5d                   POP EBP
00404b0d  5e                   POP ESI
00404b0e  5f                   POP EDI
00404b0f  c3                   RET
00404b10  8bc3                 MOV EAX,EBX
00404b12  0fbfc0               MOVSX EAX,AX
00404b15  e9e7feffff           JMP 0x00404a01
compiler_data_00404b1a:
00404b1a  db[6] 

; ==== FUNCTION FUN_00404b20 entry=00404b20 sig=int __stdcall FUN_00404b20(void)
00404b20  8bf5                 MOV ESI,EBP
00404b22  e9bafbffff           JMP 0x004046e1
00404b27  8bc3                 MOV EAX,EBX
00404b29  0fbfc0               MOVSX EAX,AX
00404b2c  e960ffffff           JMP 0x00404a91
compiler_data_00404b31:
00404b31  db[15] 

; ==== FUNCTION FUN_00404b40 entry=00404b40 sig=int __stdcall FUN_00404b40(void)
00404b40  8bc3                 MOV EAX,EBX
00404b42  0fbfc0               MOVSX EAX,AX
00404b45  e989faffff           JMP 0x004045d3
compiler_data_00404b4a:
00404b4a  db[6] 
00404b50  81c444050000         ADD ESP,0x544
00404b56  b8f9ffffff           MOV EAX,0xfffffff9
00404b5b  5b                   POP EBX
00404b5c  5d                   POP EBP
00404b5d  5e                   POP ESI
00404b5e  5f                   POP EDI
00404b5f  c3                   RET
00404b60  81c444050000         ADD ESP,0x544
00404b66  b8f9ffffff           MOV EAX,0xfffffff9
00404b6b  5b                   POP EBX
00404b6c  5d                   POP EBP
00404b6d  5e                   POP ESI
00404b6e  5f                   POP EDI
00404b6f  c3                   RET
00404b70  81c444050000         ADD ESP,0x544
00404b76  b8f9ffffff           MOV EAX,0xfffffff9
00404b7b  5b                   POP EBX
00404b7c  5d                   POP EBP
00404b7d  5e                   POP ESI
00404b7e  5f                   POP EDI
00404b7f  c3                   RET

; ==== FUNCTION FUN_00404b80 entry=00404b80 sig=undefined4 __stdcall FUN_00404b80(void)
00404b80  57                   PUSH EDI
00404b81  56                   PUSH ESI
00404b82  55                   PUSH EBP
00404b83  53                   PUSH EBX
00404b84  83ec14               SUB ESP,0x14
00404b87  0fbf05a0f44000       MOVSX EAX,word ptr [0x0040f4a0]
00404b8e  8bc8                 MOV ECX,EAX
00404b90  83e10f               AND ECX,0xf
00404b93  8b3d70f54000         MOV EDI,dword ptr [0x0040f570]
00404b99  8b159cf44000         MOV EDX,dword ptr [0x0040f49c]
00404b9f  2bc1                 SUB EAX,ECX
00404ba1  0fbfd8               MOVSX EBX,AX
00404ba4  d3ea                 SHR EDX,CL
00404ba6  8bea                 MOV EBP,EDX
00404ba8  8bc3                 MOV EAX,EBX
00404baa  0fbfc0               MOVSX EAX,AX
00404bad  83f810               CMP EAX,0x10
00404bb0  7d21                 JGE 0x00404bd3
00404bb2  e829ecffff           CALL 0x004037e0
00404bb7  0fbfdb               MOVSX EBX,BX
00404bba  0fb7c0               MOVZX EAX,AX
00404bbd  8bcb                 MOV ECX,EBX
00404bbf  83c310               ADD EBX,0x10
00404bc2  d3e0                 SHL EAX,CL
00404bc4  0fbfdb               MOVSX EBX,BX
00404bc7  0be8                 OR EBP,EAX
00404bc9  8bc3                 MOV EAX,EBX
00404bcb  0fbfc0               MOVSX EAX,AX
00404bce  83f810               CMP EAX,0x10
00404bd1  7cdf                 JL 0x00404bb2
00404bd3  83c0f0               ADD EAX,-0x10
00404bd6  8bd5                 MOV EDX,EBP
00404bd8  0fb7d2               MOVZX EDX,DX
00404bdb  0fbfd8               MOVSX EBX,AX
00404bde  b801000000           MOV EAX,0x1
00404be3  23c2                 AND EAX,EDX
00404be5  8bf5                 MOV ESI,EBP
00404be7  c1ee10               SHR ESI,0x10
00404bea  89542410             MOV dword ptr [ESP + 0x10],EDX
00404bee  8bd3                 MOV EDX,EBX
00404bf0  0fbfd2               MOVSX EDX,DX
00404bf3  8944240c             MOV dword ptr [ESP + 0xc],EAX
00404bf7  83fa10               CMP EDX,0x10
00404bfa  7d29                 JGE 0x00404c25
00404bfc  8bee                 MOV EBP,ESI
00404bfe  8bf6                 MOV ESI,ESI
00404c00  e8dbebffff           CALL 0x004037e0
00404c05  0fbfdb               MOVSX EBX,BX
00404c08  0fb7c0               MOVZX EAX,AX
00404c0b  8bcb                 MOV ECX,EBX
00404c0d  83c310               ADD EBX,0x10
00404c10  d3e0                 SHL EAX,CL
00404c12  0fbfdb               MOVSX EBX,BX
00404c15  0be8                 OR EBP,EAX
00404c17  8bc3                 MOV EAX,EBX
00404c19  0fbfc0               MOVSX EAX,AX
00404c1c  83f810               CMP EAX,0x10
00404c1f  7cdf                 JL 0x00404c00
00404c21  8bd0                 MOV EDX,EAX
00404c23  8bf5                 MOV ESI,EBP
00404c25  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404c29  8bce                 MOV ECX,ESI
00404c2b  83f1ff               XOR ECX,0xffffffff
00404c2e  0fb7c9               MOVZX ECX,CX
00404c31  3bc1                 CMP EAX,ECX
00404c33  0f85f1000000         JNZ 0x00404d2a
00404c39  83c2f0               ADD EDX,-0x10
00404c3c  c1ee10               SHR ESI,0x10
00404c3f  0fbfda               MOVSX EBX,DX
00404c42  89742408             MOV dword ptr [ESP + 0x8],ESI
00404c46  85c0                 TEST EAX,EAX
00404c48  0f846f000000         JZ 0x00404cbd
00404c4e  8be8                 MOV EBP,EAX
00404c50  8bf7                 MOV ESI,EDI
00404c52  8bfd                 MOV EDI,EBP
00404c54  8bc3                 MOV EAX,EBX
00404c56  0fbfc0               MOVSX EAX,AX
00404c59  83f808               CMP EAX,0x8
00404c5c  0f8dfe000000         JGE 0x00404d60
00404c62  e879ebffff           CALL 0x004037e0
00404c67  0fbfdb               MOVSX EBX,BX
00404c6a  0fb7c0               MOVZX EAX,AX
00404c6d  8bcb                 MOV ECX,EBX
00404c6f  83c310               ADD EBX,0x10
00404c72  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00404c76  d3e0                 SHL EAX,CL
00404c78  0fbfdb               MOVSX EBX,BX
00404c7b  0bd0                 OR EDX,EAX
00404c7d  8bc3                 MOV EAX,EBX
00404c7f  0fbfc0               MOVSX EAX,AX
00404c82  89542408             MOV dword ptr [ESP + 0x8],EDX
00404c86  83f808               CMP EAX,0x8
00404c89  7cd7                 JL 0x00404c62
00404c8b  8bd0                 MOV EDX,EAX
00404c8d  a1c4f54000           MOV EAX,[0x0040f5c4]
00404c92  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00404c96  880c30               MOV byte ptr [EAX + ESI*0x1],CL
00404c99  a174f54000           MOV EAX,[0x0040f574]
00404c9e  46                   INC ESI
00404c9f  3bf0                 CMP ESI,EAX
00404ca1  0f8497000000         JZ 0x00404d3e
00404ca7  83c2f8               ADD EDX,-0x8
00404caa  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404cae  0fbfda               MOVSX EBX,DX
00404cb1  c1e808               SHR EAX,0x8
00404cb4  4f                   DEC EDI
00404cb5  89442408             MOV dword ptr [ESP + 0x8],EAX
00404cb9  7599                 JNZ 0x00404c54
00404cbb  8bfe                 MOV EDI,ESI
00404cbd  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404cc1  85c0                 TEST EAX,EAX
00404cc3  7445                 JZ 0x00404d0a
00404cc5  8bc3                 MOV EAX,EBX
00404cc7  0fbfc0               MOVSX EAX,AX
00404cca  83f808               CMP EAX,0x8
00404ccd  7d68                 JGE 0x00404d37
00404ccf  90                   NOP
00404cd0  e80bebffff           CALL 0x004037e0
00404cd5  0fbfdb               MOVSX EBX,BX
00404cd8  0fb7c0               MOVZX EAX,AX
00404cdb  8bcb                 MOV ECX,EBX
00404cdd  83c310               ADD EBX,0x10
00404ce0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00404ce4  d3e0                 SHL EAX,CL
00404ce6  0fbfdb               MOVSX EBX,BX
00404ce9  0bd0                 OR EDX,EAX
00404ceb  8bc3                 MOV EAX,EBX
00404ced  0fbfc0               MOVSX EAX,AX
00404cf0  89542408             MOV dword ptr [ESP + 0x8],EDX
00404cf4  83f808               CMP EAX,0x8
00404cf7  7cd7                 JL 0x00404cd0
00404cf9  83c0f8               ADD EAX,-0x8
00404cfc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00404d00  0fbfd8               MOVSX EBX,AX
00404d03  c1ea08               SHR EDX,0x8
00404d06  89542408             MOV dword ptr [ESP + 0x8],EDX
00404d0a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404d0e  893d70f54000         MOV dword ptr [0x0040f570],EDI
00404d14  66891da0f44000       MOV word ptr [0x0040f4a0],BX
00404d1b  83c414               ADD ESP,0x14
00404d1e  a39cf44000           MOV [0x0040f49c],EAX
00404d23  33c0                 XOR EAX,EAX
00404d25  5b                   POP EBX
00404d26  5d                   POP EBP
00404d27  5e                   POP ESI
00404d28  5f                   POP EDI
00404d29  c3                   RET
00404d2a  83c414               ADD ESP,0x14
00404d2d  b8f6ffffff           MOV EAX,0xfffffff6
00404d32  5b                   POP EBX
00404d33  5d                   POP EBP
00404d34  5e                   POP ESI
00404d35  5f                   POP EDI
00404d36  c3                   RET
00404d37  8bc3                 MOV EAX,EBX
00404d39  0fbfc0               MOVSX EAX,AX
00404d3c  ebbb                 JMP 0x00404cf9
00404d3e  893570f54000         MOV dword ptr [0x0040f570],ESI
00404d44  c7042401000000       MOV dword ptr [ESP],0x1
00404d4b  89542410             MOV dword ptr [ESP + 0x10],EDX
00404d4f  e89ce3ffff           CALL 0x004030f0
00404d54  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00404d58  33f6                 XOR ESI,ESI
00404d5a  e948ffffff           JMP 0x00404ca7
compiler_data_00404d5f:
00404d5f  db[1] 
00404d60  8bd3                 MOV EDX,EBX
00404d62  0fbfd2               MOVSX EDX,DX
00404d65  e923ffffff           JMP 0x00404c8d
compiler_data_00404d6a:
00404d6a  db[6] 

; ==== FUNCTION FUN_00404d70 entry=00404d70 sig=int __cdecl FUN_00404d70(uint * param_1)
00404d70  56                   PUSH ESI
00404d71  55                   PUSH EBP
00404d72  53                   PUSH EBX
00404d73  0fbf1da0f44000       MOVSX EBX,word ptr [0x0040f4a0]
00404d7a  8bc3                 MOV EAX,EBX
00404d7c  8b2d9cf44000         MOV EBP,dword ptr [0x0040f49c]
00404d82  85c0                 TEST EAX,EAX
00404d84  7f2a                 JG 0x00404db0
00404d86  8d7600               LEA ESI,[ESI]
00404d89  8dbc2700000000       LEA EDI,[EDI]
00404d90  e84beaffff           CALL 0x004037e0
00404d95  0fbfdb               MOVSX EBX,BX
00404d98  0fb7c0               MOVZX EAX,AX
00404d9b  8bcb                 MOV ECX,EBX
00404d9d  83c310               ADD EBX,0x10
00404da0  d3e0                 SHL EAX,CL
00404da2  0fbfdb               MOVSX EBX,BX
00404da5  0be8                 OR EBP,EAX
00404da7  8bc3                 MOV EAX,EBX
00404da9  0fbfc0               MOVSX EAX,AX
00404dac  85c0                 TEST EAX,EAX
00404dae  7ee0                 JLE 0x00404d90
00404db0  48                   DEC EAX
00404db1  8bf5                 MOV ESI,EBP
00404db3  d1ee                 SHR ESI,0x1
00404db5  0fbfd8               MOVSX EBX,AX
00404db8  83e501               AND EBP,0x1
00404dbb  8bd3                 MOV EDX,EBX
00404dbd  0fbfd2               MOVSX EDX,DX
00404dc0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404dc4  83fa02               CMP EDX,0x2
00404dc7  8928                 MOV dword ptr [EAX],EBP
00404dc9  7d2a                 JGE 0x00404df5
00404dcb  8bee                 MOV EBP,ESI
00404dcd  8d7600               LEA ESI,[ESI]
00404dd0  e80beaffff           CALL 0x004037e0
00404dd5  0fbfdb               MOVSX EBX,BX
00404dd8  0fb7c0               MOVZX EAX,AX
00404ddb  8bcb                 MOV ECX,EBX
00404ddd  83c310               ADD EBX,0x10
00404de0  d3e0                 SHL EAX,CL
00404de2  0fbfdb               MOVSX EBX,BX
00404de5  0be8                 OR EBP,EAX
00404de7  8bc3                 MOV EAX,EBX
00404de9  0fbfc0               MOVSX EAX,AX
00404dec  83f802               CMP EAX,0x2
00404def  7cdf                 JL 0x00404dd0
00404df1  8bd0                 MOV EDX,EAX
00404df3  8bf5                 MOV ESI,EBP
00404df5  b803000000           MOV EAX,0x3
00404dfa  23c6                 AND EAX,ESI
00404dfc  83c2fe               ADD EDX,-0x2
00404dff  0fbfc0               MOVSX EAX,AX
00404e02  c1ee02               SHR ESI,0x2
00404e05  668915a0f44000       MOV word ptr [0x0040f4a0],DX
00404e0c  89359cf44000         MOV dword ptr [0x0040f49c],ESI
00404e12  83f802               CMP EAX,0x2
00404e15  7416                 JZ 0x00404e2d
00404e17  85c0                 TEST EAX,EAX
00404e19  7409                 JZ 0x00404e24
00404e1b  b8f7ffffff           MOV EAX,0xfffffff7
00404e20  5b                   POP EBX
00404e21  5d                   POP EBP
00404e22  5e                   POP ESI
00404e23  c3                   RET
00404e24  e857fdffff           CALL 0x00404b80
00404e29  5b                   POP EBX
00404e2a  5d                   POP EBP
00404e2b  5e                   POP ESI
00404e2c  c3                   RET
00404e2d  e82ef6ffff           CALL 0x00404460
00404e32  5b                   POP EBX
00404e33  5d                   POP EBP
00404e34  5e                   POP ESI
00404e35  c3                   RET
compiler_data_00404e36:
00404e36  db[10] 

; ==== FUNCTION FUN_00404e40 entry=00404e40 sig=int __stdcall FUN_00404e40(void)
00404e40  83ec0c               SUB ESP,0xc
00404e43  33c0                 XOR EAX,EAX
00404e45  a370f54000           MOV [0x0040f570],EAX
00404e4a  66a3a0f44000         MOV [0x0040f4a0],AX
00404e50  a39cf44000           MOV [0x0040f49c],EAX
00404e55  8d742600             LEA ESI,[ESI]
00404e59  8dbc2700000000       LEA EDI,[EDI]
00404e60  8d442408             LEA EAX,[ESP + 0x8]
00404e64  890424               MOV dword ptr [ESP],EAX
00404e67  e804ffffff           CALL 0x00404d70
00404e6c  0fbfd0               MOVSX EDX,AX
00404e6f  85d2                 TEST EDX,EDX
00404e71  754c                 JNZ 0x00404ebf
00404e73  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404e77  85c0                 TEST EAX,EAX
00404e79  74e5                 JZ 0x00404e60
00404e7b  0fbf05a0f44000       MOVSX EAX,word ptr [0x0040f4a0]
00404e82  83f810               CMP EAX,0x10
00404e85  7c26                 JL 0x00404ead
00404e87  8bf6                 MOV ESI,ESI
00404e89  8dbc2700000000       LEA EDI,[EDI]
00404e90  83c0f0               ADD EAX,-0x10
00404e93  ff0d68f54000         DEC dword ptr [0x0040f568]
00404e99  0fbfc0               MOVSX EAX,AX
00404e9c  8bd0                 MOV EDX,EAX
00404e9e  0fbfc0               MOVSX EAX,AX
00404ea1  668915a0f44000       MOV word ptr [0x0040f4a0],DX
00404ea8  83f810               CMP EAX,0x10
00404eab  7de3                 JGE 0x00404e90
00404ead  c7042401000000       MOV dword ptr [ESP],0x1
00404eb4  e837e2ffff           CALL 0x004030f0
00404eb9  83c40c               ADD ESP,0xc
00404ebc  33c0                 XOR EAX,EAX
00404ebe  c3                   RET
00404ebf  83c40c               ADD ESP,0xc
00404ec2  c3                   RET
compiler_data_00404ec3:
00404ec3  db[13] 

; ==== FUNCTION FUN_00404ed0 entry=00404ed0 sig=undefined4 __cdecl FUN_00404ed0(ushort param_1, short param_2, undefined4 * param_3)
00404ed0  57                   PUSH EDI
00404ed1  56                   PUSH ESI
00404ed2  55                   PUSH EBP
00404ed3  53                   PUSH EBX
00404ed4  56                   PUSH ESI
00404ed5  a1c4f44000           MOV EAX,[0x0040f4c4]
00404eda  0fbf54241c           MOVSX EDX,word ptr [ESP + 0x1c]
00404edf  8bc8                 MOV ECX,EAX
00404ee1  0fb7442418           MOVZX EAX,word ptr [ESP + 0x18]
00404ee6  bb01000000           MOV EBX,0x1
00404eeb  03d9                 ADD EBX,ECX
00404eed  8b2d80f54000         MOV EBP,dword ptr [0x0040f580]
00404ef3  891dc4f44000         MOV dword ptr [0x0040f4c4],EBX
00404ef9  88540d00             MOV byte ptr [EBP + ECX*0x1],DL
00404efd  85c0                 TEST EAX,EAX
00404eff  0f84d9010000         JZ 0x004050de
00404f05  8b0da4f44000         MOV ECX,dword ptr [0x0040f4a4]
00404f0b  8b1d94f54000         MOV EBX,dword ptr [0x0040f594]
00404f11  8d4c0a03             LEA ECX,[EDX + ECX*0x1 + 0x3]
00404f15  8b2da8f54000         MOV EBP,dword ptr [0x0040f5a8]
00404f1b  890da4f44000         MOV dword ptr [0x0040f4a4],ECX
00404f21  0fb6141a             MOVZX EDX,byte ptr [EDX + EBX*0x1]
00404f25  0fb78c9504040000     MOVZX ECX,word ptr [EBP + EDX*0x4 + 0x404]
00404f2d  8bda                 MOV EBX,EDX
00404f2f  8d50ff               LEA EDX,[EAX + -0x1]
00404f32  41                   INC ECX
00404f33  66898c9d04040000     MOV word ptr [EBP + EBX*0x4 + 0x404],CX
00404f3b  8b0dc8f44000         MOV ECX,dword ptr [0x0040f4c8]
00404f41  8b1d84f54000         MOV EBX,dword ptr [0x0040f584]
00404f47  bd01000000           MOV EBP,0x1
00404f4c  03e9                 ADD EBP,ECX
00404f4e  81fa00010000         CMP EDX,0x100
00404f54  892dc8f44000         MOV dword ptr [0x0040f4c8],EBP
00404f5a  6689144b             MOV word ptr [EBX + ECX*0x2],DX
00404f5e  7d0d                 JGE 0x00404f6d
00404f60  8b0d90f54000         MOV ECX,dword ptr [0x0040f590]
00404f66  0fb65c01ff           MOVZX EBX,byte ptr [ECX + EAX*0x1 + -0x1]
00404f6b  eb13                 JMP 0x00404f80
00404f6d  8b0d90f54000         MOV ECX,dword ptr [0x0040f590]
00404f73  8bda                 MOV EBX,EDX
00404f75  c1fb07               SAR EBX,0x7
00404f78  0fb69c0b00010000     MOVZX EBX,byte ptr [EBX + ECX*0x1 + 0x100]
00404f80  81fa00010000         CMP EDX,0x100
00404f86  7d07                 JGE 0x00404f8f
00404f88  0fb64401ff           MOVZX EAX,byte ptr [ECX + EAX*0x1 + -0x1]
00404f8d  eb0b                 JMP 0x00404f9a
00404f8f  c1fa07               SAR EDX,0x7
00404f92  0fb6840a00010000     MOVZX EAX,byte ptr [EDX + ECX*0x1 + 0x100]
00404f9a  8b15b0f54000         MOV EDX,dword ptr [0x0040f5b0]
00404fa0  0fb71c9a             MOVZX EBX,word ptr [EDX + EBX*0x4]
00404fa4  43                   INC EBX
00404fa5  66891c82             MOV word ptr [EDX + EAX*0x4],BX
00404fa9  0fb605ccf44000       MOVZX EAX,byte ptr [0x0040f4cc]
00404fb0  03c0                 ADD EAX,EAX
00404fb2  0fb6c0               MOVZX EAX,AL
00404fb5  a2ccf44000           MOV [0x0040f4cc],AL
00404fba  85c0                 TEST EAX,EAX
00404fbc  0f84e8000000         JZ 0x004050aa
00404fc2  a1c4f44000           MOV EAX,[0x0040f4c4]
00404fc7  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00404fcb  a9ff0f0000           TEST EAX,0xfff
00404fd0  0f85a6000000         JNZ 0x0040507c
00404fd6  03c0                 ADD EAX,EAX
00404fd8  8b3da8f44000         MOV EDI,dword ptr [0x0040f4a8]
00404fde  03c0                 ADD EAX,EAX
00404fe0  8b154cf54000         MOV EDX,dword ptr [0x0040f54c]
00404fe6  8bd8                 MOV EBX,EAX
00404fe8  03db                 ADD EBX,EBX
00404fea  2bfa                 SUB EDI,EDX
00404fec  e84fd4ffff           CALL 0x00402440
00404ff1  85c0                 TEST EAX,EAX
00404ff3  740a                 JZ 0x00404fff
00404ff5  83c404               ADD ESP,0x4
00404ff8  33c0                 XOR EAX,EAX
00404ffa  5b                   POP EBX
00404ffb  5d                   POP EBP
00404ffc  5e                   POP ESI
00404ffd  5f                   POP EDI
00404ffe  c3                   RET
00404fff  8b0db0f54000         MOV ECX,dword ptr [0x0040f5b0]
00405005  bae2ffffff           MOV EDX,0xffffffe2
0040500a  8db600000000         LEA ESI,[ESI]
00405010  0fbf045568e24000     MOVSX EAX,word ptr [EDX*0x2 + 0x40e268]
00405018  0fb76c9178           MOVZX EBP,word ptr [ECX + EDX*0x4 + 0x78]
0040501d  83c005               ADD EAX,0x5
00405020  0fafc5               IMUL EAX,EBP
00405023  0fbf2c556ae24000     MOVSX EBP,word ptr [EDX*0x2 + 0x40e26a]
0040502b  03d8                 ADD EBX,EAX
0040502d  0fb744917c           MOVZX EAX,word ptr [ECX + EDX*0x4 + 0x7c]
00405032  83c505               ADD EBP,0x5
00405035  0fafe8               IMUL EBP,EAX
00405038  03dd                 ADD EBX,EBP
0040503a  83c202               ADD EDX,0x2
0040503d  75d1                 JNZ 0x00405010
0040503f  8bd3                 MOV EDX,EBX
00405041  c1ea03               SHR EDX,0x3
00405044  a1c4f44000           MOV EAX,[0x0040f4c4]
00405049  8b0dc8f44000         MOV ECX,dword ptr [0x0040f4c8]
0040504f  8bd8                 MOV EBX,EAX
00405051  81c300000080         ADD EBX,0x80000000
00405057  81d300000080         ADC EBX,0x80000000
0040505d  d1fb                 SAR EBX,0x1
0040505f  3bcb                 CMP ECX,EBX
00405061  7319                 JNC 0x0040507c
00405063  d1ef                 SHR EDI,0x1
00405065  3bd7                 CMP EDX,EDI
00405067  7313                 JNC 0x0040507c
00405069  c70601000000         MOV dword ptr [ESI],0x1
0040506f  83c404               ADD ESP,0x4
00405072  b801000000           MOV EAX,0x1
00405077  5b                   POP EBX
00405078  5d                   POP EBP
00405079  5e                   POP ESI
0040507a  5f                   POP EDI
0040507b  c3                   RET
0040507c  3dff7f0000           CMP EAX,0x7fff
00405081  740c                 JZ 0x0040508f
00405083  a1c8f44000           MOV EAX,[0x0040f4c8]
00405088  3d00800000           CMP EAX,0x8000
0040508d  7508                 JNZ 0x00405097
0040508f  c70601000000         MOV dword ptr [ESI],0x1
00405095  eb06                 JMP 0x0040509d
00405097  c70600000000         MOV dword ptr [ESI],0x0
0040509d  83c404               ADD ESP,0x4
004050a0  b801000000           MOV EAX,0x1
004050a5  5b                   POP EBX
004050a6  5d                   POP EBP
004050a7  5e                   POP ESI
004050a8  5f                   POP EDI
004050a9  c3                   RET
004050aa  a1d4f44000           MOV EAX,[0x0040f4d4]
004050af  8b15a4f54000         MOV EDX,dword ptr [0x0040f5a4]
004050b5  b901000000           MOV ECX,0x1
004050ba  03c8                 ADD ECX,EAX
004050bc  8a1dd0f44000         MOV BL,byte ptr [0x0040f4d0]
004050c2  890dd4f44000         MOV dword ptr [0x0040f4d4],ECX
004050c8  881c02               MOV byte ptr [EDX + EAX*0x1],BL
004050cb  c605ccf4400001       MOV byte ptr [0x0040f4cc],0x1
004050d2  c605d0f4400000       MOV byte ptr [0x0040f4d0],0x0
004050d9  e9e4feffff           JMP 0x00404fc2
004050de  a0ccf44000           MOV AL,[0x0040f4cc]
004050e3  8a25d0f44000         MOV AH,byte ptr [0x0040f4d0]
004050e9  8b0da4f44000         MOV ECX,dword ptr [0x0040f4a4]
004050ef  0ac4                 OR AL,AH
004050f1  41                   INC ECX
004050f2  a2d0f44000           MOV [0x0040f4d0],AL
004050f7  a1a8f54000           MOV EAX,[0x0040f5a8]
004050fc  890da4f44000         MOV dword ptr [0x0040f4a4],ECX
00405102  0fb70c90             MOVZX ECX,word ptr [EAX + EDX*0x4]
00405106  41                   INC ECX
00405107  66890c90             MOV word ptr [EAX + EDX*0x4],CX
0040510b  e999feffff           JMP 0x00404fa9

; ==== FUNCTION FUN_00405110 entry=00405110 sig=undefined __stdcall FUN_00405110(void)
00405110  b8e2feffff           MOV EAX,0xfffffee2
00405115  33c9                 XOR ECX,ECX
00405117  8bf6                 MOV ESI,ESI
00405119  8dbc2700000000       LEA EDI,[EDI]
00405120  8b15a8f54000         MOV EDX,dword ptr [0x0040f5a8]
00405126  66898c8278040000     MOV word ptr [EDX + EAX*0x4 + 0x478],CX
0040512e  8b15a8f54000         MOV EDX,dword ptr [0x0040f5a8]
00405134  66898c827c040000     MOV word ptr [EDX + EAX*0x4 + 0x47c],CX
0040513c  83c002               ADD EAX,0x2
0040513f  75df                 JNZ 0x00405120
00405141  b8e2ffffff           MOV EAX,0xffffffe2
00405146  33c9                 XOR ECX,ECX
00405148  90                   NOP
00405149  8db42600000000       LEA ESI,[ESI]
00405150  8b15b0f54000         MOV EDX,dword ptr [0x0040f5b0]
00405156  66894c8278           MOV word ptr [EDX + EAX*0x4 + 0x78],CX
0040515b  8b15b0f54000         MOV EDX,dword ptr [0x0040f5b0]
00405161  66894c827c           MOV word ptr [EDX + EAX*0x4 + 0x7c],CX
00405166  83c002               ADD EAX,0x2
00405169  75e5                 JNZ 0x00405150
0040516b  b8edffffff           MOV EAX,0xffffffed
00405170  33c9                 XOR ECX,ECX
00405172  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405178  66894c824c           MOV word ptr [EDX + EAX*0x4 + 0x4c],CX
0040517d  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405183  66894c8250           MOV word ptr [EDX + EAX*0x4 + 0x50],CX
00405188  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
0040518e  66894c8254           MOV word ptr [EDX + EAX*0x4 + 0x54],CX
00405193  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405199  66894c8258           MOV word ptr [EDX + EAX*0x4 + 0x58],CX
0040519e  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004051a4  66894c825c           MOV word ptr [EDX + EAX*0x4 + 0x5c],CX
004051a9  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004051af  66894c8260           MOV word ptr [EDX + EAX*0x4 + 0x60],CX
004051b4  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004051ba  66894c8264           MOV word ptr [EDX + EAX*0x4 + 0x64],CX
004051bf  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004051c5  66894c8268           MOV word ptr [EDX + EAX*0x4 + 0x68],CX
004051ca  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004051d0  66894c826c           MOV word ptr [EDX + EAX*0x4 + 0x6c],CX
004051d5  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004051db  66894c8270           MOV word ptr [EDX + EAX*0x4 + 0x70],CX
004051e0  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004051e6  66894c8274           MOV word ptr [EDX + EAX*0x4 + 0x74],CX
004051eb  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004051f1  66894c8278           MOV word ptr [EDX + EAX*0x4 + 0x78],CX
004051f6  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004051fc  66894c827c           MOV word ptr [EDX + EAX*0x4 + 0x7c],CX
00405201  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405207  66898c8280000000     MOV word ptr [EDX + EAX*0x4 + 0x80],CX
0040520f  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405215  66898c8284000000     MOV word ptr [EDX + EAX*0x4 + 0x84],CX
0040521d  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405223  66898c8288000000     MOV word ptr [EDX + EAX*0x4 + 0x88],CX
0040522b  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405231  66898c828c000000     MOV word ptr [EDX + EAX*0x4 + 0x8c],CX
00405239  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
0040523f  66898c8290000000     MOV word ptr [EDX + EAX*0x4 + 0x90],CX
00405247  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
0040524d  66898c8294000000     MOV word ptr [EDX + EAX*0x4 + 0x94],CX
00405255  83c013               ADD EAX,0x13
00405258  a1a8f54000           MOV EAX,[0x0040f5a8]
0040525d  ba01000000           MOV EDX,0x1
00405262  33c9                 XOR ECX,ECX
00405264  66899000040000       MOV word ptr [EAX + 0x400],DX
0040526b  890d38f54000         MOV dword ptr [0x0040f538],ECX
00405271  890d34f54000         MOV dword ptr [0x0040f534],ECX
00405277  890dd4f44000         MOV dword ptr [0x0040f4d4],ECX
0040527d  890dc8f44000         MOV dword ptr [0x0040f4c8],ECX
00405283  890dc4f44000         MOV dword ptr [0x0040f4c4],ECX
00405289  880dd0f44000         MOV byte ptr [0x0040f4d0],CL
0040528f  8815ccf44000         MOV byte ptr [0x0040f4cc],DL
00405295  c3                   RET
compiler_data_00405296:
00405296  db[10] 

; ==== FUNCTION FUN_004052a0 entry=004052a0 sig=undefined4 __cdecl FUN_004052a0(int param_1, int param_2)
004052a0  57                   PUSH EDI
004052a1  56                   PUSH ESI
004052a2  55                   PUSH EBP
004052a3  53                   PUSH EBX
004052a4  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
004052a8  83ec1c               SUB ESP,0x1c
004052ab  33c0                 XOR EAX,EAX
004052ad  33db                 XOR EBX,EBX
004052af  8bd0                 MOV EDX,EAX
004052b1  33c0                 XOR EAX,EAX
004052b3  89542408             MOV dword ptr [ESP + 0x8],EDX
004052b7  8954240c             MOV dword ptr [ESP + 0xc],EDX
004052bb  8b15c4f44000         MOV EDX,dword ptr [0x0040f4c4]
004052c1  85d2                 TEST EDX,EDX
004052c3  0f8474010000         JZ 0x0040543d
004052c9  8db42600000000       LEA ESI,[ESI]
004052d0  f6c307               TEST BL,0x7
004052d3  0f84cc010000         JZ 0x004054a5
004052d9  8b1580f54000         MOV EDX,dword ptr [0x0040f580]
004052df  0fb6c0               MOVZX EAX,AL
004052e2  0fb6341a             MOVZX ESI,byte ptr [EDX + EBX*0x1]
004052e6  ba01000000           MOV EDX,0x1
004052eb  23d0                 AND EDX,EAX
004052ed  43                   INC EBX
004052ee  83fa01               CMP EDX,0x1
004052f1  89442414             MOV dword ptr [ESP + 0x14],EAX
004052f5  0f8476010000         JZ 0x00405471
004052fb  8bc6                 MOV EAX,ESI
004052fd  0fbfc0               MOVSX EAX,AX
00405300  8b1594f54000         MOV EDX,dword ptr [0x0040f594]
00405306  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
0040530a  0fb62c10             MOVZX EBP,byte ptr [EAX + EDX*0x1]
0040530e  89442410             MOV dword ptr [ESP + 0x10],EAX
00405312  0fb784a904040000     MOVZX EAX,word ptr [ECX + EBP*0x4 + 0x404]
0040531a  890424               MOV dword ptr [ESP],EAX
0040531d  0fbf8ca906040000     MOVSX ECX,word ptr [ECX + EBP*0x4 + 0x406]
00405325  66894c2404           MOV word ptr [ESP + 0x4],CX
0040532a  e891140000           CALL 0x004067c0
0040532f  0fbfd0               MOVSX EDX,AX
00405332  85d2                 TEST EDX,EDX
00405334  0f8596010000         JNZ 0x004054d0
0040533a  0fb7046df0e14000     MOVZX EAX,word ptr [EBP*0x2 + 0x40e1f0]
00405342  85c0                 TEST EAX,EAX
00405344  742b                 JZ 0x00405371
00405346  8b159cf54000         MOV EDX,dword ptr [0x0040f59c]
0040534c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00405350  0fbf146a             MOVSX EDX,word ptr [EDX + EBP*0x2]
00405354  6689442404           MOV word ptr [ESP + 0x4],AX
00405359  2bca                 SUB ECX,EDX
0040535b  0fbfc9               MOVSX ECX,CX
0040535e  890c24               MOV dword ptr [ESP],ECX
00405361  e85a140000           CALL 0x004067c0
00405366  0fbfd0               MOVSX EDX,AX
00405369  85d2                 TEST EDX,EDX
0040536b  0f8577010000         JNZ 0x004054e8
00405371  a184f54000           MOV EAX,[0x0040f584]
00405376  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040537a  0fb73c50             MOVZX EDI,word ptr [EAX + EDX*0x2]
0040537e  42                   INC EDX
0040537f  8954240c             MOV dword ptr [ESP + 0xc],EDX
00405383  81ff00010000         CMP EDI,0x100
00405389  7d15                 JGE 0x004053a0
0040538b  a190f54000           MOV EAX,[0x0040f590]
00405390  0fb60407             MOVZX EAX,byte ptr [EDI + EAX*0x1]
00405394  eb1c                 JMP 0x004053b2
compiler_data_00405396:
00405396  db[10] 
004053a0  a190f54000           MOV EAX,[0x0040f590]
004053a5  8bd7                 MOV EDX,EDI
004053a7  c1fa07               SAR EDX,0x7
004053aa  0fb6840200010000     MOVZX EAX,byte ptr [EDX + EAX*0x1 + 0x100]
004053b2  8bd6                 MOV EDX,ESI
004053b4  0fbfd2               MOVSX EDX,DX
004053b7  8b0d40f54000         MOV ECX,dword ptr [0x0040f540]
004053bd  8b6c2434             MOV EBP,dword ptr [ESP + 0x34]
004053c1  8d540a03             LEA EDX,[EDX + ECX*0x1 + 0x3]
004053c5  891540f54000         MOV dword ptr [0x0040f540],EDX
004053cb  8bd5                 MOV EDX,EBP
004053cd  8be8                 MOV EBP,EAX
004053cf  0fb704aa             MOVZX EAX,word ptr [EDX + EBP*0x4]
004053d3  890424               MOV dword ptr [ESP],EAX
004053d6  0fbf54aa02           MOVSX EDX,word ptr [EDX + EBP*0x4 + 0x2]
004053db  6689542404           MOV word ptr [ESP + 0x4],DX
004053e0  e8db130000           CALL 0x004067c0
004053e5  0fbfd0               MOVSX EDX,AX
004053e8  85d2                 TEST EDX,EDX
004053ea  0f85f0000000         JNZ 0x004054e0
004053f0  0fb7046d2ce24000     MOVZX EAX,word ptr [EBP*0x2 + 0x40e22c]
004053f8  85c0                 TEST EAX,EAX
004053fa  7429                 JZ 0x00405425
004053fc  8b1598f54000         MOV EDX,dword ptr [0x0040f598]
00405402  0fbf146a             MOVSX EDX,word ptr [EDX + EBP*0x2]
00405406  6689442404           MOV word ptr [ESP + 0x4],AX
0040540b  2bfa                 SUB EDI,EDX
0040540d  8bc7                 MOV EAX,EDI
0040540f  0fb7c0               MOVZX EAX,AX
00405412  890424               MOV dword ptr [ESP],EAX
00405415  e8a6130000           CALL 0x004067c0
0040541a  0fbfd0               MOVSX EDX,AX
0040541d  85d2                 TEST EDX,EDX
0040541f  0f85b3000000         JNZ 0x004054d8
00405425  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00405429  8b15c4f44000         MOV EDX,dword ptr [0x0040f4c4]
0040542f  d1e8                 SHR EAX,0x1
00405431  3bda                 CMP EBX,EDX
00405433  0f8c97feffff         JL 0x004052d0
00405439  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
0040543d  0fb78500040000       MOVZX EAX,word ptr [EBP + 0x400]
00405444  890424               MOV dword ptr [ESP],EAX
00405447  0fbfad02040000       MOVSX EBP,word ptr [EBP + 0x402]
0040544e  66896c2404           MOV word ptr [ESP + 0x4],BP
00405453  e868130000           CALL 0x004067c0
00405458  0fbfd0               MOVSX EDX,AX
0040545b  85d2                 TEST EDX,EDX
0040545d  7408                 JZ 0x00405467
0040545f  83c41c               ADD ESP,0x1c
00405462  5b                   POP EBX
00405463  5d                   POP EBP
00405464  5e                   POP ESI
00405465  5f                   POP EDI
00405466  c3                   RET
00405467  83c41c               ADD ESP,0x1c
0040546a  33c0                 XOR EAX,EAX
0040546c  5b                   POP EBX
0040546d  5d                   POP EBP
0040546e  5e                   POP ESI
0040546f  5f                   POP EDI
00405470  c3                   RET
00405471  8bc6                 MOV EAX,ESI
00405473  0fbfc0               MOVSX EAX,AX
00405476  ff0540f54000         INC dword ptr [0x0040f540]
0040547c  8b542430             MOV EDX,dword ptr [ESP + 0x30]
00405480  0fb70c82             MOVZX ECX,word ptr [EDX + EAX*0x4]
00405484  890c24               MOV dword ptr [ESP],ECX
00405487  0fbf548202           MOVSX EDX,word ptr [EDX + EAX*0x4 + 0x2]
0040548c  6689542404           MOV word ptr [ESP + 0x4],DX
00405491  e82a130000           CALL 0x004067c0
00405496  0fbfd0               MOVSX EDX,AX
00405499  85d2                 TEST EDX,EDX
0040549b  7488                 JZ 0x00405425
0040549d  83c41c               ADD ESP,0x1c
004054a0  5b                   POP EBX
004054a1  5d                   POP EBP
004054a2  5e                   POP ESI
004054a3  5f                   POP EDI
004054a4  c3                   RET
004054a5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004054a9  8b15a4f54000         MOV EDX,dword ptr [0x0040f5a4]
004054af  b901000000           MOV ECX,0x1
004054b4  03c8                 ADD ECX,EAX
004054b6  0fb60402             MOVZX EAX,byte ptr [EDX + EAX*0x1]
004054ba  894c2408             MOV dword ptr [ESP + 0x8],ECX
004054be  e916feffff           JMP 0x004052d9
compiler_data_004054c3:
004054c3  db[13] 
004054d0  83c41c               ADD ESP,0x1c
004054d3  5b                   POP EBX
004054d4  5d                   POP EBP
004054d5  5e                   POP ESI
004054d6  5f                   POP EDI
004054d7  c3                   RET
004054d8  83c41c               ADD ESP,0x1c
004054db  5b                   POP EBX
004054dc  5d                   POP EBP
004054dd  5e                   POP ESI
004054de  5f                   POP EDI
004054df  c3                   RET
004054e0  83c41c               ADD ESP,0x1c
004054e3  5b                   POP EBX
004054e4  5d                   POP EBP
004054e5  5e                   POP ESI
004054e6  5f                   POP EDI
004054e7  c3                   RET
004054e8  83c41c               ADD ESP,0x1c
004054eb  5b                   POP EBX
004054ec  5d                   POP EBP
004054ed  5e                   POP ESI
004054ee  5f                   POP EDI
004054ef  c3                   RET

; ==== FUNCTION FUN_004054f0 entry=004054f0 sig=undefined4 __cdecl FUN_004054f0(int param_1, short param_2)
004054f0  57                   PUSH EDI
004054f1  56                   PUSH ESI
004054f2  55                   PUSH EBP
004054f3  53                   PUSH EBX
004054f4  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
004054f8  83ec24               SUB ESP,0x24
004054fb  0fbf7702             MOVSX ESI,word ptr [EDI + 0x2]
004054ff  33db                 XOR EBX,EBX
00405501  b8ffffffff           MOV EAX,0xffffffff
00405506  ba07000000           MOV EDX,0x7
0040550b  89542418             MOV dword ptr [ESP + 0x18],EDX
0040550f  b904000000           MOV ECX,0x4
00405514  85f6                 TEST ESI,ESI
00405516  89442410             MOV dword ptr [ESP + 0x10],EAX
0040551a  0f84a0020000         JZ 0x004057c0
00405520  0fbf6c243c           MOVSX EBP,word ptr [ESP + 0x3c]
00405525  b8ffff0000           MOV EAX,0xffff
0040552a  33d2                 XOR EDX,EDX
0040552c  c1fa10               SAR EDX,0x10
0040552f  668944af06           MOV word ptr [EDI + EBP*0x4 + 0x6],AX
00405534  3bd5                 CMP EDX,EBP
00405536  b800000000           MOV EAX,0x0
0040553b  8944241c             MOV dword ptr [ESP + 0x1c],EAX
0040553f  0f8f55020000         JG 0x0040579a
00405545  896c240c             MOV dword ptr [ESP + 0xc],EBP
00405549  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040554d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00405551  8b542438             MOV EDX,dword ptr [ESP + 0x38]
00405555  0fbfc0               MOVSX EAX,AX
00405558  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040555c  89742420             MOV dword ptr [ESP + 0x20],ESI
00405560  0fbfc9               MOVSX ECX,CX
00405563  0fbf748206           MOVSX ESI,word ptr [EDX + EAX*0x4 + 0x6]
00405568  8d6b01               LEA EBP,[EBX + 0x1]
0040556b  8bc5                 MOV EAX,EBP
0040556d  0fbfc0               MOVSX EAX,AX
00405570  8bdd                 MOV EBX,EBP
00405572  3bc1                 CMP EAX,ECX
00405574  7d1a                 JGE 0x00405590
00405576  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040557a  0fbfc0               MOVSX EAX,AX
0040557d  89442408             MOV dword ptr [ESP + 0x8],EAX
00405581  3bc6                 CMP EAX,ESI
00405583  0f84f9010000         JZ 0x00405782
00405589  eb10                 JMP 0x0040559b
compiler_data_0040558b:
0040558b  db[1] 

; ==== FUNCTION FUN_0040558c entry=0040558c sig=undefined4 __cdecl FUN_0040558c(undefined4 param_1, undefined4 param_2, int param_3, int param_4, short param_5, undefined4 param_6, short param_7, int param_8)
0040558c  8d742600             LEA ESI,[ESI]
00405590  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00405594  0fbfc0               MOVSX EAX,AX
00405597  89442408             MOV dword ptr [ESP + 0x8],EAX
0040559b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040559f  8bd5                 MOV EDX,EBP
004055a1  0fbfd2               MOVSX EDX,DX
004055a4  0fbfc0               MOVSX EAX,AX
004055a7  3bd0                 CMP EDX,EAX
004055a9  0f8c61010000         JL 0x00405710
004055af  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004055b3  85c0                 TEST EAX,EAX
004055b5  0f8495000000         JZ 0x00405650
004055bb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004055bf  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004055c3  0fbfc0               MOVSX EAX,AX
004055c6  3bd0                 CMP EDX,EAX
004055c8  7429                 JZ 0x004055f3
004055ca  a1b8f54000           MOV EAX,[0x0040f5b8]
004055cf  0fb70c90             MOVZX ECX,word ptr [EAX + EDX*0x4]
004055d3  0fbf449002           MOVSX EAX,word ptr [EAX + EDX*0x4 + 0x2]
004055d8  890c24               MOV dword ptr [ESP],ECX
004055db  6689442404           MOV word ptr [ESP + 0x4],AX
004055e0  e8db110000           CALL 0x004067c0
004055e5  0fbfd0               MOVSX EDX,AX
004055e8  85d2                 TEST EDX,EDX
004055ea  0f85eb010000         JNZ 0x004057db
004055f0  8d5dff               LEA EBX,[EBP + -0x1]
004055f3  a1b8f54000           MOV EAX,[0x0040f5b8]
004055f8  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004055fc  0fb74840             MOVZX ECX,word ptr [EAX + 0x40]
00405600  0fbf4042             MOVSX EAX,word ptr [EAX + 0x42]
00405604  890c24               MOV dword ptr [ESP],ECX
00405607  6689442404           MOV word ptr [ESP + 0x4],AX
0040560c  89542408             MOV dword ptr [ESP + 0x8],EDX
00405610  e8ab110000           CALL 0x004067c0
00405615  0fbfd0               MOVSX EDX,AX
00405618  85d2                 TEST EDX,EDX
0040561a  7408                 JZ 0x00405624
0040561c  83c424               ADD ESP,0x24
0040561f  5b                   POP EBX
00405620  5d                   POP EBP
00405621  5e                   POP ESI
00405622  5f                   POP EDI
00405623  c3                   RET
00405624  0fbfdb               MOVSX EBX,BX
00405627  b802000000           MOV EAX,0x2
0040562c  83c3fd               ADD EBX,-0x3
0040562f  6689442404           MOV word ptr [ESP + 0x4],AX
00405634  891c24               MOV dword ptr [ESP],EBX
00405637  e884110000           CALL 0x004067c0
0040563c  0fbfd0               MOVSX EDX,AX
0040563f  85d2                 TEST EDX,EDX
00405641  0f85a8010000         JNZ 0x004057ef
00405647  e9f8000000           JMP 0x00405744

; ==== FUNCTION FUN_0040564c entry=0040564c sig=undefined4 __fastcall FUN_0040564c(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5)
0040564c  8d742600             LEA ESI,[ESI]
00405650  83fa0a               CMP EDX,0xa
00405653  7f5b                 JG 0x004056b0
00405655  a1b8f54000           MOV EAX,[0x0040f5b8]
0040565a  89542418             MOV dword ptr [ESP + 0x18],EDX
0040565e  0fb75044             MOVZX EDX,word ptr [EAX + 0x44]
00405662  0fbf4046             MOVSX EAX,word ptr [EAX + 0x46]
00405666  891424               MOV dword ptr [ESP],EDX
00405669  6689442404           MOV word ptr [ESP + 0x4],AX
0040566e  e84d110000           CALL 0x004067c0
00405673  0fbfd0               MOVSX EDX,AX
00405676  8bca                 MOV ECX,EDX
00405678  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040567c  85c9                 TEST ECX,ECX
0040567e  7408                 JZ 0x00405688
00405680  83c424               ADD ESP,0x24
00405683  5b                   POP EBX
00405684  5d                   POP EBP
00405685  5e                   POP ESI
00405686  5f                   POP EDI
00405687  c3                   RET
00405688  83c2fd               ADD EDX,-0x3
0040568b  b803000000           MOV EAX,0x3
00405690  891424               MOV dword ptr [ESP],EDX
00405693  6689442404           MOV word ptr [ESP + 0x4],AX
00405698  e823110000           CALL 0x004067c0
0040569d  0fbfd0               MOVSX EDX,AX
004056a0  85d2                 TEST EDX,EDX
004056a2  0f854f010000         JNZ 0x004057f7
004056a8  e997000000           JMP 0x00405744

; ==== FUNCTION FUN_004056ad entry=004056ad sig=undefined4 __fastcall FUN_004056ad(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5)
004056ad  8d7600               LEA ESI,[ESI]
004056b0  a1b8f54000           MOV EAX,[0x0040f5b8]
004056b5  89542418             MOV dword ptr [ESP + 0x18],EDX
004056b9  0fb75048             MOVZX EDX,word ptr [EAX + 0x48]
004056bd  0fbf404a             MOVSX EAX,word ptr [EAX + 0x4a]
004056c1  891424               MOV dword ptr [ESP],EDX
004056c4  6689442404           MOV word ptr [ESP + 0x4],AX
004056c9  e8f2100000           CALL 0x004067c0
004056ce  0fbfd0               MOVSX EDX,AX
004056d1  8bca                 MOV ECX,EDX
004056d3  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004056d7  85c9                 TEST ECX,ECX
004056d9  7408                 JZ 0x004056e3
004056db  83c424               ADD ESP,0x24
004056de  5b                   POP EBX
004056df  5d                   POP EBP
004056e0  5e                   POP ESI
004056e1  5f                   POP EDI
004056e2  c3                   RET
004056e3  83c2f5               ADD EDX,-0xb
004056e6  b807000000           MOV EAX,0x7
004056eb  891424               MOV dword ptr [ESP],EDX
004056ee  6689442404           MOV word ptr [ESP + 0x4],AX
004056f3  e8c8100000           CALL 0x004067c0
004056f8  0fbfd0               MOVSX EDX,AX
004056fb  85d2                 TEST EDX,EDX
004056fd  0f85d0000000         JNZ 0x004057d3
00405703  eb3f                 JMP 0x00405744

; ==== FUNCTION FUN_00405705 entry=00405705 sig=undefined4 __cdecl FUN_00405705(undefined4 param_1, int param_2, int param_3)
00405705  8d742600             LEA ESI,[ESI]
00405709  8dbc2700000000       LEA EDI,[EDI]
00405710  a1b8f54000           MOV EAX,[0x0040f5b8]
00405715  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00405719  0fb70c90             MOVZX ECX,word ptr [EAX + EDX*0x4]
0040571d  0fbf449002           MOVSX EAX,word ptr [EAX + EDX*0x4 + 0x2]
00405722  890c24               MOV dword ptr [ESP],ECX
00405725  6689442404           MOV word ptr [ESP + 0x4],AX
0040572a  e891100000           CALL 0x004067c0
0040572f  0fbfd0               MOVSX EDX,AX
00405732  85d2                 TEST EDX,EDX
00405734  0f85a9000000         JNZ 0x004057e3
0040573a  4b                   DEC EBX
0040573b  8bc3                 MOV EAX,EBX
0040573d  0fbfc0               MOVSX EAX,AX
00405740  85c0                 TEST EAX,EAX
00405742  75cc                 JNZ 0x00405710
00405744  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00405748  33db                 XOR EBX,EBX
0040574a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040574e  85f6                 TEST ESI,ESI
00405750  7452                 JZ 0x004057a4
00405752  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405756  3bc6                 CMP EAX,ESI
00405758  7516                 JNZ 0x00405770
0040575a  b806000000           MOV EAX,0x6
0040575f  ba03000000           MOV EDX,0x3
00405764  89442418             MOV dword ptr [ESP + 0x18],EAX
00405768  89542414             MOV dword ptr [ESP + 0x14],EDX
0040576c  eb14                 JMP 0x00405782

; ==== FUNCTION FUN_0040576e entry=0040576e sig=undefined4 __cdecl FUN_0040576e(undefined4 param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, short param_7)
0040576e  8bf6                 MOV ESI,ESI
00405770  b807000000           MOV EAX,0x7
00405775  ba04000000           MOV EDX,0x4
0040577a  89442418             MOV dword ptr [ESP + 0x18],EAX
0040577e  89542414             MOV dword ptr [ESP + 0x14],EDX
00405782  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00405786  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040578a  40                   INC EAX
0040578b  0fbfc8               MOVSX ECX,AX
0040578e  8944241c             MOV dword ptr [ESP + 0x1c],EAX
00405792  3bca                 CMP ECX,EDX
00405794  0f8eb3fdffff         JLE 0x0040554d
0040579a  83c424               ADD ESP,0x24
0040579d  33c0                 XOR EAX,EAX
0040579f  5b                   POP EBX
004057a0  5d                   POP EBP
004057a1  5e                   POP ESI
004057a2  5f                   POP EDI
004057a3  c3                   RET
004057a4  b88a000000           MOV EAX,0x8a
004057a9  ba03000000           MOV EDX,0x3
004057ae  89442418             MOV dword ptr [ESP + 0x18],EAX
004057b2  89542414             MOV dword ptr [ESP + 0x14],EDX
004057b6  ebca                 JMP 0x00405782
compiler_data_004057b8:
004057b8  db[8] 

; ==== FUNCTION FUN_004057c0 entry=004057c0 sig=undefined4 __stdcall FUN_004057c0(void)
004057c0  b88a000000           MOV EAX,0x8a
004057c5  b903000000           MOV ECX,0x3
004057ca  89442418             MOV dword ptr [ESP + 0x18],EAX
004057ce  e94dfdffff           JMP 0x00405520
004057d3  83c424               ADD ESP,0x24
004057d6  5b                   POP EBX
004057d7  5d                   POP EBP
004057d8  5e                   POP ESI
004057d9  5f                   POP EDI
004057da  c3                   RET
004057db  83c424               ADD ESP,0x24
004057de  5b                   POP EBX
004057df  5d                   POP EBP
004057e0  5e                   POP ESI
004057e1  5f                   POP EDI
004057e2  c3                   RET
004057e3  89442418             MOV dword ptr [ESP + 0x18],EAX
004057e7  83c424               ADD ESP,0x24
004057ea  5b                   POP EBX
004057eb  5d                   POP EBP
004057ec  5e                   POP ESI
004057ed  5f                   POP EDI
004057ee  c3                   RET
004057ef  83c424               ADD ESP,0x24
004057f2  5b                   POP EBX
004057f3  5d                   POP EBP
004057f4  5e                   POP ESI
004057f5  5f                   POP EDI
004057f6  c3                   RET
004057f7  83c424               ADD ESP,0x24
004057fa  5b                   POP EBX
004057fb  5d                   POP EBP
004057fc  5e                   POP ESI
004057fd  5f                   POP EDI
004057fe  c3                   RET
compiler_data_004057ff:
004057ff  db[1] 

; ==== FUNCTION FUN_00405800 entry=00405800 sig=undefined4 __cdecl FUN_00405800(short param_1, short param_2, short param_3)
00405800  57                   PUSH EDI
00405801  56                   PUSH ESI
00405802  55                   PUSH EBP
00405803  53                   PUSH EBX
00405804  0fbf7c2414           MOVSX EDI,word ptr [ESP + 0x14]
00405809  83ec0c               SUB ESP,0xc
0040580c  b805000000           MOV EAX,0x5
00405811  6689442404           MOV word ptr [ESP + 0x4],AX
00405816  8d87fffeffff         LEA EAX,[EDI + 0xfffffeff]
0040581c  890424               MOV dword ptr [ESP],EAX
0040581f  e89c0f0000           CALL 0x004067c0
00405824  0fbfd0               MOVSX EDX,AX
00405827  85d2                 TEST EDX,EDX
00405829  7408                 JZ 0x00405833
0040582b  83c40c               ADD ESP,0xc
0040582e  5b                   POP EBX
0040582f  5d                   POP EBP
00405830  5e                   POP ESI
00405831  5f                   POP EDI
00405832  c3                   RET
00405833  0fbf442424           MOVSX EAX,word ptr [ESP + 0x24]
00405838  ba05000000           MOV EDX,0x5
0040583d  6689542404           MOV word ptr [ESP + 0x4],DX
00405842  48                   DEC EAX
00405843  890424               MOV dword ptr [ESP],EAX
00405846  89442408             MOV dword ptr [ESP + 0x8],EAX
0040584a  e8710f0000           CALL 0x004067c0
0040584f  0fbfd0               MOVSX EDX,AX
00405852  85d2                 TEST EDX,EDX
00405854  7408                 JZ 0x0040585e
00405856  83c40c               ADD ESP,0xc
00405859  5b                   POP EBX
0040585a  5d                   POP EBP
0040585b  5e                   POP ESI
0040585c  5f                   POP EDI
0040585d  c3                   RET
0040585e  0fbf742428           MOVSX ESI,word ptr [ESP + 0x28]
00405863  b804000000           MOV EAX,0x4
00405868  6689442404           MOV word ptr [ESP + 0x4],AX
0040586d  b8fcffffff           MOV EAX,0xfffffffc
00405872  03c6                 ADD EAX,ESI
00405874  890424               MOV dword ptr [ESP],EAX
00405877  e8440f0000           CALL 0x004067c0
0040587c  0fbfd0               MOVSX EDX,AX
0040587f  85d2                 TEST EDX,EDX
00405881  0f859f000000         JNZ 0x00405926
00405887  33c0                 XOR EAX,EAX
00405889  33db                 XOR EBX,EBX
0040588b  c1f810               SAR EAX,0x10
0040588e  3bc6                 CMP EAX,ESI
00405890  7d43                 JGE 0x004058d5
00405892  bd03000000           MOV EBP,0x3
00405897  8bf6                 MOV ESI,ESI
00405899  8dbc2700000000       LEA EDI,[EDI]
004058a0  8bc3                 MOV EAX,EBX
004058a2  0fbfc0               MOVSX EAX,AX
004058a5  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
004058ab  0fb68090e24000       MOVZX EAX,byte ptr [EAX + 0x40e290]
004058b2  0fb7548202           MOVZX EDX,word ptr [EDX + EAX*0x4 + 0x2]
004058b7  66896c2404           MOV word ptr [ESP + 0x4],BP
004058bc  891424               MOV dword ptr [ESP],EDX
004058bf  e8fc0e0000           CALL 0x004067c0
004058c4  0fbfd0               MOVSX EDX,AX
004058c7  85d2                 TEST EDX,EDX
004058c9  7563                 JNZ 0x0040592e
004058cb  43                   INC EBX
004058cc  8bc3                 MOV EAX,EBX
004058ce  0fbfc0               MOVSX EAX,AX
004058d1  3bc6                 CMP EAX,ESI
004058d3  7ccb                 JL 0x004058a0
004058d5  a1a8f54000           MOV EAX,[0x0040f5a8]
004058da  4f                   DEC EDI
004058db  890424               MOV dword ptr [ESP],EAX
004058de  66897c2404           MOV word ptr [ESP + 0x4],DI
004058e3  e808fcffff           CALL 0x004054f0
004058e8  0fbfd0               MOVSX EDX,AX
004058eb  85d2                 TEST EDX,EDX
004058ed  7408                 JZ 0x004058f7
004058ef  83c40c               ADD ESP,0xc
004058f2  5b                   POP EBX
004058f3  5d                   POP EBP
004058f4  5e                   POP ESI
004058f5  5f                   POP EDI
004058f6  c3                   RET
004058f7  a1b0f54000           MOV EAX,[0x0040f5b0]
004058fc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00405900  890424               MOV dword ptr [ESP],EAX
00405903  6689542404           MOV word ptr [ESP + 0x4],DX
00405908  e8e3fbffff           CALL 0x004054f0
0040590d  0fbfd0               MOVSX EDX,AX
00405910  85d2                 TEST EDX,EDX
00405912  7408                 JZ 0x0040591c
00405914  83c40c               ADD ESP,0xc
00405917  5b                   POP EBX
00405918  5d                   POP EBP
00405919  5e                   POP ESI
0040591a  5f                   POP EDI
0040591b  c3                   RET
0040591c  83c40c               ADD ESP,0xc
0040591f  33c0                 XOR EAX,EAX
00405921  5b                   POP EBX
00405922  5d                   POP EBP
00405923  5e                   POP ESI
00405924  5f                   POP EDI
00405925  c3                   RET
00405926  83c40c               ADD ESP,0xc
00405929  5b                   POP EBX
0040592a  5d                   POP EBP
0040592b  5e                   POP ESI
0040592c  5f                   POP EDI
0040592d  c3                   RET
0040592e  83c40c               ADD ESP,0xc
00405931  5b                   POP EBX
00405932  5d                   POP EBP
00405933  5e                   POP ESI
00405934  5f                   POP EDI
00405935  c3                   RET
compiler_data_00405936:
00405936  db[10] 

; ==== FUNCTION FUN_00405940 entry=00405940 sig=undefined __cdecl FUN_00405940(int param_1, short param_2)
00405940  57                   PUSH EDI
00405941  56                   PUSH ESI
00405942  55                   PUSH EBP
00405943  53                   PUSH EBX
00405944  83ec14               SUB ESP,0x14
00405947  33d2                 XOR EDX,EDX
00405949  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040594d  b9ffffffff           MOV ECX,0xffffffff
00405952  894c2408             MOV dword ptr [ESP + 0x8],ECX
00405956  0fbf5802             MOVSX EBX,word ptr [EAX + 0x2]
0040595a  85db                 TEST EBX,EBX
0040595c  bd04000000           MOV EBP,0x4
00405961  bf07000000           MOV EDI,0x7
00405966  0f8464010000         JZ 0x00405ad0
0040596c  0fbf4c242c           MOVSX ECX,word ptr [ESP + 0x2c]
00405971  beffff0000           MOV ESI,0xffff
00405976  6689748806           MOV word ptr [EAX + ECX*0x4 + 0x6],SI
0040597b  33c0                 XOR EAX,EAX
0040597d  33f6                 XOR ESI,ESI
0040597f  c1f810               SAR EAX,0x10
00405982  3bc1                 CMP EAX,ECX
00405984  0f8f26010000         JG 0x00405ab0
0040598a  894c2404             MOV dword ptr [ESP + 0x4],ECX
0040598e  895c2410             MOV dword ptr [ESP + 0x10],EBX
00405992  896c240c             MOV dword ptr [ESP + 0xc],EBP
00405996  8d7600               LEA ESI,[ESI]
00405999  8dbc2700000000       LEA EDI,[EDI]
004059a0  8bc6                 MOV EAX,ESI
004059a2  0fbfc0               MOVSX EAX,AX
004059a5  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
004059a9  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
004059ad  0fbf4c8106           MOVSX ECX,word ptr [ECX + EAX*0x4 + 0x6]
004059b2  42                   INC EDX
004059b3  8bc7                 MOV EAX,EDI
004059b5  0fbfc0               MOVSX EAX,AX
004059b8  0fbfda               MOVSX EBX,DX
004059bb  894c2410             MOV dword ptr [ESP + 0x10],ECX
004059bf  3bd8                 CMP EBX,EAX
004059c1  7d1d                 JGE 0x004059e0
004059c3  8bc5                 MOV EAX,EBP
004059c5  0fbfc0               MOVSX EAX,AX
004059c8  8bd9                 MOV EBX,ECX
004059ca  3bc3                 CMP EAX,EBX
004059cc  0f84cc000000         JZ 0x00405a9e
004059d2  eb13                 JMP 0x004059e7
compiler_data_004059d4:
004059d4  db[12] 
004059e0  8bc5                 MOV EAX,EBP
004059e2  0fbfc0               MOVSX EAX,AX
004059e5  8bd9                 MOV EBX,ECX
004059e7  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004059eb  0fbfd2               MOVSX EDX,DX
004059ee  0fbfc9               MOVSX ECX,CX
004059f1  3bd1                 CMP EDX,ECX
004059f3  7d1b                 JGE 0x00405a10
004059f5  8b0db8f54000         MOV ECX,dword ptr [0x0040f5b8]
004059fb  0fb73c81             MOVZX EDI,word ptr [ECX + EAX*0x4]
004059ff  03fa                 ADD EDI,EDX
00405a01  66893c81             MOV word ptr [ECX + EAX*0x4],DI
00405a05  e965000000           JMP 0x00405a6f
compiler_data_00405a0a:
00405a0a  db[6] 
00405a10  85c0                 TEST EAX,EAX
00405a12  742c                 JZ 0x00405a40
00405a14  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00405a18  0fbfd2               MOVSX EDX,DX
00405a1b  3bc2                 CMP EAX,EDX
00405a1d  740f                 JZ 0x00405a2e
00405a1f  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405a25  0fb70c82             MOVZX ECX,word ptr [EDX + EAX*0x4]
00405a29  41                   INC ECX
00405a2a  66890c82             MOV word ptr [EDX + EAX*0x4],CX
00405a2e  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405a34  0fb74a40             MOVZX ECX,word ptr [EDX + 0x40]
00405a38  41                   INC ECX
00405a39  66894a40             MOV word ptr [EDX + 0x40],CX
00405a3d  eb30                 JMP 0x00405a6f
compiler_data_00405a3f:
00405a3f  db[1] 
00405a40  83fa0a               CMP EDX,0xa
00405a43  7f1b                 JG 0x00405a60
00405a45  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405a4b  0fb74a44             MOVZX ECX,word ptr [EDX + 0x44]
00405a4f  41                   INC ECX
00405a50  66894a44             MOV word ptr [EDX + 0x44],CX
00405a54  eb19                 JMP 0x00405a6f
compiler_data_00405a56:
00405a56  db[10] 
00405a60  8b15b8f54000         MOV EDX,dword ptr [0x0040f5b8]
00405a66  0fb74a48             MOVZX ECX,word ptr [EDX + 0x48]
00405a6a  41                   INC ECX
00405a6b  66894a48             MOV word ptr [EDX + 0x48],CX
00405a6f  896c2408             MOV dword ptr [ESP + 0x8],EBP
00405a73  33d2                 XOR EDX,EDX
00405a75  85db                 TEST EBX,EBX
00405a77  743f                 JZ 0x00405ab8
00405a79  3bc3                 CMP EAX,EBX
00405a7b  7513                 JNZ 0x00405a90
00405a7d  b803000000           MOV EAX,0x3
00405a82  bf06000000           MOV EDI,0x6
00405a87  8944240c             MOV dword ptr [ESP + 0xc],EAX
00405a8b  eb11                 JMP 0x00405a9e

; ==== FUNCTION FUN_00405a8d entry=00405a8d sig=undefined __fastcall FUN_00405a8d(undefined4 param_1, short param_2, int param_3, int param_4, undefined4 param_5, int param_6)
00405a8d  8d7600               LEA ESI,[ESI]
00405a90  b804000000           MOV EAX,0x4
00405a95  bf07000000           MOV EDI,0x7
00405a9a  8944240c             MOV dword ptr [ESP + 0xc],EAX
00405a9e  46                   INC ESI
00405a9f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405aa3  8bce                 MOV ECX,ESI
00405aa5  0fbfc9               MOVSX ECX,CX
00405aa8  3bc8                 CMP ECX,EAX
00405aaa  0f8ef0feffff         JLE 0x004059a0
00405ab0  83c414               ADD ESP,0x14
00405ab3  5b                   POP EBX
00405ab4  5d                   POP EBP
00405ab5  5e                   POP ESI
00405ab6  5f                   POP EDI
00405ab7  c3                   RET
00405ab8  b803000000           MOV EAX,0x3
00405abd  bf8a000000           MOV EDI,0x8a
00405ac2  8944240c             MOV dword ptr [ESP + 0xc],EAX
00405ac6  ebd6                 JMP 0x00405a9e
compiler_data_00405ac8:
00405ac8  db[8] 
00405ad0  bf8a000000           MOV EDI,0x8a
00405ad5  bd03000000           MOV EBP,0x3
00405ada  e98dfeffff           JMP 0x0040596c
compiler_data_00405adf:
00405adf  db[1] 

; ==== FUNCTION FUN_00405ae0 entry=00405ae0 sig=undefined __stdcall FUN_00405ae0(void)
00405ae0  83ec0c               SUB ESP,0xc
00405ae3  0fbf05f2f44000       MOVSX EAX,word ptr [0x0040f4f2]
00405aea  8b15a8f54000         MOV EDX,dword ptr [0x0040f5a8]
00405af0  6689442404           MOV word ptr [ESP + 0x4],AX
00405af5  891424               MOV dword ptr [ESP],EDX
00405af8  e843feffff           CALL 0x00405940
00405afd  0fbf0512f54000       MOVSX EAX,word ptr [0x0040f512]
00405b04  8b15b0f54000         MOV EDX,dword ptr [0x0040f5b0]
00405b0a  891424               MOV dword ptr [ESP],EDX
00405b0d  6689442404           MOV word ptr [ESP + 0x4],AX
00405b12  e829feffff           CALL 0x00405940
00405b17  c7042420f54000       MOV dword ptr [ESP],0x40f520
00405b1e  e88d050000           CALL 0x004060b0
00405b23  b812000000           MOV EAX,0x12
00405b28  8b0db8f54000         MOV ECX,dword ptr [0x0040f5b8]
00405b2e  ba12000000           MOV EDX,0x12
00405b33  0fb69290e24000       MOVZX EDX,byte ptr [EDX + 0x40e290]
00405b3a  0fb7549102           MOVZX EDX,word ptr [ECX + EDX*0x4 + 0x2]
00405b3f  85d2                 TEST EDX,EDX
00405b41  7522                 JNZ 0x00405b65
00405b43  48                   DEC EAX
00405b44  0fbfd0               MOVSX EDX,AX
00405b47  83fa03               CMP EDX,0x3
00405b4a  7c19                 JL 0x00405b65
00405b4c  0fb69290e24000       MOVZX EDX,byte ptr [EDX + 0x40e290]
00405b53  0fb7549102           MOVZX EDX,word ptr [ECX + EDX*0x4 + 0x2]
00405b58  85d2                 TEST EDX,EDX
00405b5a  7509                 JNZ 0x00405b65
00405b5c  48                   DEC EAX
00405b5d  0fbfd0               MOVSX EDX,AX
00405b60  83fa03               CMP EDX,0x3
00405b63  7dce                 JGE 0x00405b33
00405b65  0fbfd0               MOVSX EDX,AX
00405b68  83c40c               ADD ESP,0xc
00405b6b  8d545211             LEA EDX,[EDX + EDX*0x2 + 0x11]
00405b6f  011534f54000         ADD dword ptr [0x0040f534],EDX
00405b75  c3                   RET
compiler_data_00405b76:
00405b76  db[10] 

; ==== FUNCTION FUN_00405b80 entry=00405b80 sig=int __cdecl FUN_00405b80(ushort param_1, short param_2)
00405b80  56                   PUSH ESI
00405b81  55                   PUSH EBP
00405b82  53                   PUSH EBX
00405b83  0fbf742414           MOVSX ESI,word ptr [ESP + 0x14]
00405b88  33c0                 XOR EAX,EAX
00405b8a  c1f810               SAR EAX,0x10
00405b8d  8bd0                 MOV EDX,EAX
00405b8f  33c0                 XOR EAX,EAX
00405b91  8bca                 MOV ECX,EDX
00405b93  33d2                 XOR EDX,EDX
00405b95  3bce                 CMP ECX,ESI
00405b97  0fb74c2410           MOVZX ECX,word ptr [ESP + 0x10]
00405b9c  7d20                 JGE 0x00405bbe
00405b9e  8bf6                 MOV ESI,ESI
00405ba0  bb01000000           MOV EBX,0x1
00405ba5  23d9                 AND EBX,ECX
00405ba7  0fb7d2               MOVZX EDX,DX
00405baa  40                   INC EAX
00405bab  0bd3                 OR EDX,EBX
00405bad  0fbfd8               MOVSX EBX,AX
00405bb0  0fb7d2               MOVZX EDX,DX
00405bb3  d1e9                 SHR ECX,0x1
00405bb5  03d2                 ADD EDX,EDX
00405bb7  0fb7d2               MOVZX EDX,DX
00405bba  3bde                 CMP EBX,ESI
00405bbc  7ce2                 JL 0x00405ba0
00405bbe  0fb7c2               MOVZX EAX,DX
00405bc1  d1f8                 SAR EAX,0x1
00405bc3  5b                   POP EBX
00405bc4  5d                   POP EBP
00405bc5  5e                   POP ESI
00405bc6  c3                   RET

; ==== FUNCTION FUN_00405bc7 entry=00405bc7 sig=undefined __stdcall FUN_00405bc7(int param_1, short param_2)
00405bc7  8bf6                 MOV ESI,ESI
00405bc9  8dbc2700000000       LEA EDI,[EDI]

; ==== FUNCTION FUN_00405bd0 entry=00405bd0 sig=undefined __cdecl FUN_00405bd0(int param_1, short param_2)
00405bd0  57                   PUSH EDI
00405bd1  56                   PUSH ESI
00405bd2  55                   PUSH EBP
00405bd3  53                   PUSH EBX
00405bd4  0fbf7c2418           MOVSX EDI,word ptr [ESP + 0x18]
00405bd9  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00405bdd  83ec2c               SUB ESP,0x2c
00405be0  8b1da0f54000         MOV EBX,dword ptr [0x0040f5a0]
00405be6  33d2                 XOR EDX,EDX
00405be8  b8f1ffffff           MOV EAX,0xfffffff1
00405bed  8d7600               LEA ESI,[ESI]
00405bf0  0fb74c431e           MOVZX ECX,word ptr [EBX + EAX*0x2 + 0x1e]
00405bf5  03d1                 ADD EDX,ECX
00405bf7  03d2                 ADD EDX,EDX
00405bf9  6689544428           MOV word ptr [ESP + EAX*0x2 + 0x28],DX
00405bfe  0fb74c4320           MOVZX ECX,word ptr [EBX + EAX*0x2 + 0x20]
00405c03  03d1                 ADD EDX,ECX
00405c05  03d2                 ADD EDX,EDX
00405c07  668954442a           MOV word ptr [ESP + EAX*0x2 + 0x2a],DX
00405c0c  0fb74c4322           MOVZX ECX,word ptr [EBX + EAX*0x2 + 0x22]
00405c11  03d1                 ADD EDX,ECX
00405c13  03d2                 ADD EDX,EDX
00405c15  668954442c           MOV word ptr [ESP + EAX*0x2 + 0x2c],DX
00405c1a  83c003               ADD EAX,0x3
00405c1d  75d1                 JNZ 0x00405bf0
00405c1f  33c0                 XOR EAX,EAX
00405c21  33ed                 XOR EBP,EBP
00405c23  c1f810               SAR EAX,0x10
00405c26  3bc7                 CMP EAX,EDI
00405c28  7f3c                 JG 0x00405c66
00405c2a  33db                 XOR EBX,EBX
00405c2c  8d742600             LEA ESI,[ESI]
00405c30  0fbf449e02           MOVSX EAX,word ptr [ESI + EBX*0x4 + 0x2]
00405c35  85c0                 TEST EAX,EAX
00405c37  7423                 JZ 0x00405c5c
00405c39  0fb7544408           MOVZX EDX,word ptr [ESP + EAX*0x2 + 0x8]
00405c3e  b901000000           MOV ECX,0x1
00405c43  03ca                 ADD ECX,EDX
00405c45  66891424             MOV word ptr [ESP],DX
00405c49  66894c4408           MOV word ptr [ESP + EAX*0x2 + 0x8],CX
00405c4e  6689442404           MOV word ptr [ESP + 0x4],AX
00405c53  e828ffffff           CALL 0x00405b80
00405c58  6689049e             MOV word ptr [ESI + EBX*0x4],AX
00405c5c  45                   INC EBP
00405c5d  8bdd                 MOV EBX,EBP
00405c5f  0fbfdb               MOVSX EBX,BX
00405c62  3bdf                 CMP EBX,EDI
00405c64  7eca                 JLE 0x00405c30
00405c66  83c42c               ADD ESP,0x2c
00405c69  5b                   POP EBX
00405c6a  5d                   POP EBP
00405c6b  5e                   POP ESI
00405c6c  5f                   POP EDI
00405c6d  c3                   RET

; ==== FUNCTION FUN_00405c6e entry=00405c6e sig=undefined __stdcall FUN_00405c6e(int * param_1)
00405c6e  8bf6                 MOV ESI,ESI

; ==== FUNCTION FUN_00405c70 entry=00405c70 sig=undefined __cdecl FUN_00405c70(int * param_1)
00405c70  57                   PUSH EDI
00405c71  56                   PUSH ESI
00405c72  55                   PUSH EBP
00405c73  53                   PUSH EBX
00405c74  83ec28               SUB ESP,0x28
00405c77  33c0                 XOR EAX,EAX
00405c79  89442410             MOV dword ptr [ESP + 0x10],EAX
00405c7d  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
00405c81  0fbf5012             MOVSX EDX,word ptr [EAX + 0x12]
00405c85  0fbf480c             MOVSX ECX,word ptr [EAX + 0xc]
00405c89  0fbf7810             MOVSX EDI,word ptr [EAX + 0x10]
00405c8d  8954240c             MOV dword ptr [ESP + 0xc],EDX
00405c91  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00405c94  894c2408             MOV dword ptr [ESP + 0x8],ECX
00405c98  8bca                 MOV ECX,EDX
00405c9a  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00405c9d  8b18                 MOV EBX,dword ptr [EAX]
00405c9f  894c2404             MOV dword ptr [ESP + 0x4],ECX
00405ca3  89542420             MOV dword ptr [ESP + 0x20],EDX
00405ca7  b8f0ffffff           MOV EAX,0xfffffff0
00405cac  33c9                 XOR ECX,ECX
00405cae  8bf6                 MOV ESI,ESI
00405cb0  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405cb6  66894c4220           MOV word ptr [EDX + EAX*0x2 + 0x20],CX
00405cbb  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405cc1  66894c4222           MOV word ptr [EDX + EAX*0x2 + 0x22],CX
00405cc6  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405ccc  66894c4224           MOV word ptr [EDX + EAX*0x2 + 0x24],CX
00405cd1  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405cd7  66894c4226           MOV word ptr [EDX + EAX*0x2 + 0x26],CX
00405cdc  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405ce2  66894c4228           MOV word ptr [EDX + EAX*0x2 + 0x28],CX
00405ce7  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405ced  66894c422a           MOV word ptr [EDX + EAX*0x2 + 0x2a],CX
00405cf2  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405cf8  66894c422c           MOV word ptr [EDX + EAX*0x2 + 0x2c],CX
00405cfd  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405d03  66894c422e           MOV word ptr [EDX + EAX*0x2 + 0x2e],CX
00405d08  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405d0e  66894c4230           MOV word ptr [EDX + EAX*0x2 + 0x30],CX
00405d13  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405d19  66894c4232           MOV word ptr [EDX + EAX*0x2 + 0x32],CX
00405d1e  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405d24  66894c4234           MOV word ptr [EDX + EAX*0x2 + 0x34],CX
00405d29  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405d2f  66894c4236           MOV word ptr [EDX + EAX*0x2 + 0x36],CX
00405d34  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405d3a  66894c4238           MOV word ptr [EDX + EAX*0x2 + 0x38],CX
00405d3f  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405d45  66894c423a           MOV word ptr [EDX + EAX*0x2 + 0x3a],CX
00405d4a  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405d50  66894c423c           MOV word ptr [EDX + EAX*0x2 + 0x3c],CX
00405d55  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405d5b  66894c423e           MOV word ptr [EDX + EAX*0x2 + 0x3e],CX
00405d60  83c010               ADD EAX,0x10
00405d63  a188f54000           MOV EAX,[0x0040f588]
00405d68  8b15dcf44000         MOV EDX,dword ptr [0x0040f4dc]
00405d6e  33c9                 XOR ECX,ECX
00405d70  0fbf0450             MOVSX EAX,word ptr [EAX + EDX*0x2]
00405d74  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00405d78  66894c8302           MOV word ptr [EBX + EAX*0x4 + 0x2],CX
00405d7d  8b0ddcf44000         MOV ECX,dword ptr [0x0040f4dc]
00405d83  41                   INC ECX
00405d84  0fbfc9               MOVSX ECX,CX
00405d87  0fbfc1               MOVSX EAX,CX
00405d8a  3d3d020000           CMP EAX,0x23d
00405d8f  0f8de5000000         JGE 0x00405e7a
00405d95  897c2414             MOV dword ptr [ESP + 0x14],EDI
00405d99  8bfa                 MOV EDI,EDX
00405d9b  894c2418             MOV dword ptr [ESP + 0x18],ECX
00405d9f  90                   NOP
00405da0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00405da4  8b1588f54000         MOV EDX,dword ptr [0x0040f588]
00405daa  0fbfc0               MOVSX EAX,AX
00405dad  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00405db1  0fbf0442             MOVSX EAX,word ptr [EDX + EAX*0x2]
00405db5  0fb7548302           MOVZX EDX,word ptr [EBX + EAX*0x4 + 0x2]
00405dba  0fb7549302           MOVZX EDX,word ptr [EBX + EDX*0x4 + 0x2]
00405dbf  42                   INC EDX
00405dc0  0fbfd2               MOVSX EDX,DX
00405dc3  895c2424             MOV dword ptr [ESP + 0x24],EBX
00405dc7  0fbfda               MOVSX EBX,DX
00405dca  3bd9                 CMP EBX,ECX
00405dcc  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
00405dd0  7e0b                 JLE 0x00405ddd
00405dd2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00405dd6  42                   INC EDX
00405dd7  89542410             MOV dword ptr [ESP + 0x10],EDX
00405ddb  8bd1                 MOV EDX,ECX
00405ddd  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00405de1  6689548302           MOV word ptr [EBX + EAX*0x4 + 0x2],DX
00405de6  3bc1                 CMP EAX,ECX
00405de8  0f8f6e000000         JG 0x00405e5c
00405dee  0fbfd2               MOVSX EDX,DX
00405df1  8b0da0f54000         MOV ECX,dword ptr [0x0040f5a0]
00405df7  8b6c2408             MOV EBP,dword ptr [ESP + 0x8]
00405dfb  0fb73451             MOVZX ESI,word ptr [ECX + EDX*0x2]
00405dff  46                   INC ESI
00405e00  3bc5                 CMP EAX,EBP
00405e02  66893451             MOV word ptr [ECX + EDX*0x2],SI
00405e06  7c18                 JL 0x00405e20
00405e08  8bcd                 MOV ECX,EBP
00405e0a  8b6c2404             MOV EBP,dword ptr [ESP + 0x4]
00405e0e  03c9                 ADD ECX,ECX
00405e10  f7d9                 NEG ECX
00405e12  8d0c41               LEA ECX,[ECX + EAX*0x2]
00405e15  0fbf6c0d00           MOVSX EBP,word ptr [EBP + ECX*0x1]
00405e1a  eb06                 JMP 0x00405e22

; ==== FUNCTION FUN_00405e1c entry=00405e1c sig=undefined __fastcall FUN_00405e1c(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, short param_6, uint param_7, short param_8)
00405e1c  8d742600             LEA ESI,[ESI]
00405e20  33ed                 XOR EBP,EBP
00405e22  8b0d34f54000         MOV ECX,dword ptr [0x0040f534]
00405e28  8bf5                 MOV ESI,EBP
00405e2a  0fb72c83             MOVZX EBP,word ptr [EBX + EAX*0x4]
00405e2e  89542424             MOV dword ptr [ESP + 0x24],EDX
00405e32  8bd6                 MOV EDX,ESI
00405e34  0fbfd2               MOVSX EDX,DX
00405e37  8b742424             MOV ESI,dword ptr [ESP + 0x24]
00405e3b  03f2                 ADD ESI,EDX
00405e3d  0faff5               IMUL ESI,EBP
00405e40  03f1                 ADD ESI,ECX
00405e42  85ff                 TEST EDI,EDI
00405e44  893534f54000         MOV dword ptr [0x0040f534],ESI
00405e4a  7410                 JZ 0x00405e5c
00405e4c  0fb7448702           MOVZX EAX,word ptr [EDI + EAX*0x4 + 0x2]
00405e51  0fafe8               IMUL EBP,EAX
00405e54  03ea                 ADD EBP,EDX
00405e56  012d38f54000         ADD dword ptr [0x0040f538],EBP
00405e5c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00405e60  40                   INC EAX
00405e61  0fbfd0               MOVSX EDX,AX
00405e64  89442418             MOV dword ptr [ESP + 0x18],EAX
00405e68  81fa3d020000         CMP EDX,0x23d
00405e6e  0f8c2cffffff         JL 0x00405da0
00405e74  8bc8                 MOV ECX,EAX
00405e76  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00405e7a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00405e7e  0fbfc0               MOVSX EAX,AX
00405e81  85c0                 TEST EAX,EAX
00405e83  0f8401010000         JZ 0x00405f8a
00405e89  8d47ff               LEA EAX,[EDI + -0x1]
00405e8c  895c241c             MOV dword ptr [ESP + 0x1c],EBX
00405e90  0fbfc0               MOVSX EAX,AX
00405e93  894c2418             MOV dword ptr [ESP + 0x18],ECX
00405e97  89442408             MOV dword ptr [ESP + 0x8],EAX
00405e9b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405e9f  8b1da0f54000         MOV EBX,dword ptr [0x0040f5a0]
00405ea5  8bc8                 MOV ECX,EAX
00405ea7  0fbfc0               MOVSX EAX,AX
00405eaa  0fb71443             MOVZX EDX,word ptr [EBX + EAX*0x2]
00405eae  85d2                 TEST EDX,EDX
00405eb0  0f84dc000000         JZ 0x00405f92
00405eb6  4a                   DEC EDX
00405eb7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00405ebb  66891443             MOV word ptr [EBX + EAX*0x2],DX
00405ebf  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405ec5  0fbfc9               MOVSX ECX,CX
00405ec8  0fb75c4202           MOVZX EBX,word ptr [EDX + EAX*0x2 + 0x2]
00405ecd  83c1fe               ADD ECX,-0x2
00405ed0  83c302               ADD EBX,0x2
00405ed3  0fbfc9               MOVSX ECX,CX
00405ed6  66895c4202           MOV word ptr [EDX + EAX*0x2 + 0x2],BX
00405edb  a1a0f54000           MOV EAX,[0x0040f5a0]
00405ee0  0fb71478             MOVZX EDX,word ptr [EAX + EDI*0x2]
00405ee4  0fbfd9               MOVSX EBX,CX
00405ee7  894c2410             MOV dword ptr [ESP + 0x10],ECX
00405eeb  4a                   DEC EDX
00405eec  85db                 TEST EBX,EBX
00405eee  66891478             MOV word ptr [EAX + EDI*0x2],DX
00405ef2  7fa7                 JG 0x00405e9b
00405ef4  8bc7                 MOV EAX,EDI
00405ef6  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00405efa  85c0                 TEST EAX,EAX
00405efc  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00405f00  8bef                 MOV EBP,EDI
00405f02  0f8482000000         JZ 0x00405f8a
00405f08  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00405f0c  8b15a0f54000         MOV EDX,dword ptr [0x0040f5a0]
00405f12  0fbf3442             MOVSX ESI,word ptr [EDX + EAX*0x2]
00405f16  8bd6                 MOV EDX,ESI
00405f18  85d2                 TEST EDX,EDX
00405f1a  7464                 JZ 0x00405f80
00405f1c  89442408             MOV dword ptr [ESP + 0x8],EAX
00405f20  896c2410             MOV dword ptr [ESP + 0x10],EBP
00405f24  89542414             MOV dword ptr [ESP + 0x14],EDX
00405f28  90                   NOP
00405f29  8db42600000000       LEA ESI,[ESI]
00405f30  49                   DEC ECX
00405f31  a188f54000           MOV EAX,[0x0040f588]
00405f36  0fbfd1               MOVSX EDX,CX
00405f39  0fbf0450             MOVSX EAX,word ptr [EAX + EDX*0x2]
00405f3d  3bc7                 CMP EAX,EDI
00405f3f  7f33                 JG 0x00405f74
00405f41  0fb76c8302           MOVZX EBP,word ptr [EBX + EAX*0x4 + 0x2]
00405f46  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00405f4a  3bea                 CMP EBP,EDX
00405f4c  741c                 JZ 0x00405f6a
00405f4e  0fb71483             MOVZX EDX,word ptr [EBX + EAX*0x4]
00405f52  0fafea               IMUL EBP,EDX
00405f55  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00405f59  2bd5                 SUB EDX,EBP
00405f5b  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00405f5f  011534f54000         ADD dword ptr [0x0040f534],EDX
00405f65  66896c8302           MOV word ptr [EBX + EAX*0x4 + 0x2],BP
00405f6a  4e                   DEC ESI
00405f6b  8bc6                 MOV EAX,ESI
00405f6d  0fbfc0               MOVSX EAX,AX
00405f70  89442414             MOV dword ptr [ESP + 0x14],EAX
00405f74  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00405f78  85c0                 TEST EAX,EAX
00405f7a  75b4                 JNZ 0x00405f30
00405f7c  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00405f80  4d                   DEC EBP
00405f81  8bc5                 MOV EAX,EBP
00405f83  0fbfc0               MOVSX EAX,AX
00405f86  85c0                 TEST EAX,EAX
00405f88  7582                 JNZ 0x00405f0c
00405f8a  83c428               ADD ESP,0x28
00405f8d  5b                   POP EBX
00405f8e  5d                   POP EBP
00405f8f  5e                   POP ESI
00405f90  5f                   POP EDI
00405f91  c3                   RET
00405f92  49                   DEC ECX
00405f93  0fbfc1               MOVSX EAX,CX
00405f96  0fb71443             MOVZX EDX,word ptr [EBX + EAX*0x2]
00405f9a  85d2                 TEST EDX,EDX
00405f9c  74f4                 JZ 0x00405f92
00405f9e  e913ffffff           JMP 0x00405eb6
compiler_data_00405fa3:
00405fa3  db[13] 

; ==== FUNCTION FUN_00405fb0 entry=00405fb0 sig=undefined __cdecl FUN_00405fb0(int param_1, int param_2)
00405fb0  57                   PUSH EDI
00405fb1  56                   PUSH ESI
00405fb2  55                   PUSH EBP
00405fb3  53                   PUSH EBX
00405fb4  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00405fb8  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00405fbc  83ec14               SUB ESP,0x14
00405fbf  8bc7                 MOV EAX,EDI
00405fc1  03c0                 ADD EAX,EAX
00405fc3  8b1dd8f44000         MOV EBX,dword ptr [0x0040f4d8]
00405fc9  0fbfc8               MOVSX ECX,AX
00405fcc  8b1588f54000         MOV EDX,dword ptr [0x0040f588]
00405fd2  0fbf2c7a             MOVSX EBP,word ptr [EDX + EDI*0x2]
00405fd6  0fbfc1               MOVSX EAX,CX
00405fd9  3bc3                 CMP EAX,EBX
00405fdb  0f8fb3000000         JG 0x00406094
00405fe1  896c2404             MOV dword ptr [ESP + 0x4],EBP
00405fe5  eb0f                 JMP 0x00405ff6

; ==== FUNCTION FUN_00405fe7 entry=00405fe7 sig=undefined __thiscall FUN_00405fe7(short param_1, int param_2)
00405fe7  8bf6                 MOV ESI,ESI
00405fe9  8dbc2700000000       LEA EDI,[EDI]
00405ff0  8b1588f54000         MOV EDX,dword ptr [0x0040f588]
00405ff6  3bc3                 CMP EAX,EBX
00405ff8  7d3e                 JGE 0x00406038
00405ffa  0fbf5c4202           MOVSX EBX,word ptr [EDX + EAX*0x2 + 0x2]
00405fff  0fbf0442             MOVSX EAX,word ptr [EDX + EAX*0x2]
00406003  0fb72c9e             MOVZX EBP,word ptr [ESI + EBX*0x4]
00406007  896c2408             MOV dword ptr [ESP + 0x8],EBP
0040600b  896c240c             MOV dword ptr [ESP + 0xc],EBP
0040600f  0fb72c86             MOVZX EBP,word ptr [ESI + EAX*0x4]
00406013  897c2410             MOV dword ptr [ESP + 0x10],EDI
00406017  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0040601b  3bfd                 CMP EDI,EBP
0040601d  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00406021  7c14                 JL 0x00406037
00406023  396c2408             CMP dword ptr [ESP + 0x8],EBP
00406027  750f                 JNZ 0x00406038
00406029  8b2d8cf54000         MOV EBP,dword ptr [0x0040f58c]
0040602f  8a1c2b               MOV BL,byte ptr [EBX + EBP*0x1]
00406032  3a1c28               CMP BL,byte ptr [EAX + EBP*0x1]
00406035  7701                 JA 0x00406038
00406037  41                   INC ECX
00406038  0fbfc1               MOVSX EAX,CX
0040603b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040603f  0fb71c8e             MOVZX EBX,word ptr [ESI + ECX*0x4]
00406043  0fbf0c42             MOVSX ECX,word ptr [EDX + EAX*0x2]
00406047  0fb72c8e             MOVZX EBP,word ptr [ESI + ECX*0x4]
0040604b  3bdd                 CMP EBX,EBP
0040604d  7c56                 JL 0x004060a5
0040604f  7512                 JNZ 0x00406063
00406051  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
00406055  8b2d8cf54000         MOV EBP,dword ptr [0x0040f58c]
0040605b  8a1c2b               MOV BL,byte ptr [EBX + EBP*0x1]
0040605e  3a1c29               CMP BL,byte ptr [ECX + EBP*0x1]
00406061  762d                 JBE 0x00406090
00406063  8d1c00               LEA EBX,[EAX + EAX*0x1]
00406066  66890c7a             MOV word ptr [EDX + EDI*0x2],CX
0040606a  8bcb                 MOV ECX,EBX
0040606c  0fbfc9               MOVSX ECX,CX
0040606f  8bf8                 MOV EDI,EAX
00406071  0fbfc1               MOVSX EAX,CX
00406074  8b1dd8f44000         MOV EBX,dword ptr [0x0040f4d8]
0040607a  3bc3                 CMP EAX,EBX
0040607c  0f8e6effffff         JLE 0x00405ff0
00406082  eb21                 JMP 0x004060a5
compiler_data_00406084:
00406084  db[12] 
00406090  8b6c2404             MOV EBP,dword ptr [ESP + 0x4]
00406094  a188f54000           MOV EAX,[0x0040f588]
00406099  66892c78             MOV word ptr [EAX + EDI*0x2],BP
0040609d  83c414               ADD ESP,0x14
004060a0  5b                   POP EBX
004060a1  5d                   POP EBP
004060a2  5e                   POP ESI
004060a3  5f                   POP EDI
004060a4  c3                   RET
004060a5  8b6c2404             MOV EBP,dword ptr [ESP + 0x4]
004060a9  ebe9                 JMP 0x00406094
compiler_data_004060ab:
004060ab  db[1] 

; ==== FUNCTION FUN_004060ac entry=004060ac sig=undefined __stdcall FUN_004060ac(int * param_1)
004060ac  8d742600             LEA ESI,[ESI]

; ==== FUNCTION FUN_004060b0 entry=004060b0 sig=undefined __cdecl FUN_004060b0(int * param_1)
004060b0  57                   PUSH EDI
004060b1  56                   PUSH ESI
004060b2  55                   PUSH EBP
004060b3  53                   PUSH EBX
004060b4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
004060b8  83ec1c               SUB ESP,0x1c
004060bb  0fbf7b0e             MOVSX EDI,word ptr [EBX + 0xe]
004060bf  8b4304               MOV EAX,dword ptr [EBX + 0x4]
004060c2  8b2b                 MOV EBP,dword ptr [EBX]
004060c4  c705d8f4400000000000 MOV dword ptr [0x0040f4d8],0x0
004060ce  c705dcf440003d020000 MOV dword ptr [0x0040f4dc],0x23d
004060d8  33d2                 XOR EDX,EDX
004060da  897c2408             MOV dword ptr [ESP + 0x8],EDI
004060de  c1fa10               SAR EDX,0x10
004060e1  8944240c             MOV dword ptr [ESP + 0xc],EAX
004060e5  beffffffff           MOV ESI,0xffffffff
004060ea  8bc2                 MOV EAX,EDX
004060ec  33d2                 XOR EDX,EDX
004060ee  3bc7                 CMP EAX,EDI
004060f0  7d53                 JGE 0x00406145
004060f2  33c9                 XOR ECX,ECX
004060f4  32c0                 XOR AL,AL
004060f6  895c2410             MOV dword ptr [ESP + 0x10],EBX
004060fa  8bda                 MOV EBX,EDX
004060fc  8d742600             LEA ESI,[ESI]
00406100  0fb7548d00           MOVZX EDX,word ptr [EBP + ECX*0x4]
00406105  85d2                 TEST EDX,EDX
00406107  7427                 JZ 0x00406130
00406109  8b15d8f44000         MOV EDX,dword ptr [0x0040f4d8]
0040610f  8b3588f54000         MOV ESI,dword ptr [0x0040f588]
00406115  42                   INC EDX
00406116  8915d8f44000         MOV dword ptr [0x0040f4d8],EDX
0040611c  66891c56             MOV word ptr [ESI + EDX*0x2],BX
00406120  8b158cf54000         MOV EDX,dword ptr [0x0040f58c]
00406126  8bf3                 MOV ESI,EBX
00406128  880411               MOV byte ptr [ECX + EDX*0x1],AL
0040612b  eb0a                 JMP 0x00406137

; ==== FUNCTION FUN_0040612d entry=0040612d sig=undefined __thiscall FUN_0040612d(void * this, undefined4 param_1, short param_2, int param_3, int * param_4)
0040612d  8d7600               LEA ESI,[ESI]
00406130  33d2                 XOR EDX,EDX
00406132  6689548d02           MOV word ptr [EBP + ECX*0x4 + 0x2],DX
00406137  43                   INC EBX
00406138  8bcb                 MOV ECX,EBX
0040613a  0fbfc9               MOVSX ECX,CX
0040613d  3bcf                 CMP ECX,EDI
0040613f  7cbf                 JL 0x00406100
00406141  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00406145  8b15d8f44000         MOV EDX,dword ptr [0x0040f4d8]
0040614b  83fa02               CMP EDX,0x2
0040614e  0f8d8e000000         JGE 0x004061e2
00406154  32c0                 XOR AL,AL
00406156  895c2410             MOV dword ptr [ESP + 0x10],EBX
0040615a  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
0040615e  8bf6                 MOV ESI,ESI
00406160  8bce                 MOV ECX,ESI
00406162  0fbfc9               MOVSX ECX,CX
00406165  83f902               CMP ECX,0x2
00406168  7d16                 JGE 0x00406180
0040616a  46                   INC ESI
0040616b  8bce                 MOV ECX,ESI
0040616d  0fbfc9               MOVSX ECX,CX
00406170  eb10                 JMP 0x00406182
compiler_data_00406172:
00406172  db[14] 
00406180  33c9                 XOR ECX,ECX
00406182  0fbfc9               MOVSX ECX,CX
00406185  8d7a01               LEA EDI,[EDX + 0x1]
00406188  893dd8f44000         MOV dword ptr [0x0040f4d8],EDI
0040618e  8b3d88f54000         MOV EDI,dword ptr [0x0040f588]
00406194  66894c5702           MOV word ptr [EDI + EDX*0x2 + 0x2],CX
00406199  0fbfd1               MOVSX EDX,CX
0040619c  b901000000           MOV ECX,0x1
004061a1  66894c9500           MOV word ptr [EBP + EDX*0x4],CX
004061a6  8b0d8cf54000         MOV ECX,dword ptr [0x0040f58c]
004061ac  88040a               MOV byte ptr [EDX + ECX*0x1],AL
004061af  8b0d34f54000         MOV ECX,dword ptr [0x0040f534]
004061b5  49                   DEC ECX
004061b6  85db                 TEST EBX,EBX
004061b8  890d34f54000         MOV dword ptr [0x0040f534],ECX
004061be  7413                 JZ 0x004061d3
004061c0  0fb7549302           MOVZX EDX,word ptr [EBX + EDX*0x4 + 0x2]
004061c5  8b0d38f54000         MOV ECX,dword ptr [0x0040f538]
004061cb  2bca                 SUB ECX,EDX
004061cd  890d38f54000         MOV dword ptr [0x0040f538],ECX
004061d3  8b15d8f44000         MOV EDX,dword ptr [0x0040f4d8]
004061d9  83fa02               CMP EDX,0x2
004061dc  7c82                 JL 0x00406160
004061de  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
004061e2  66897312             MOV word ptr [EBX + 0x12],SI
004061e6  a1d8f44000           MOV EAX,[0x0040f4d8]
004061eb  0500000080           ADD EAX,0x80000000
004061f0  1500000080           ADC EAX,0x80000000
004061f5  d1f8                 SAR EAX,0x1
004061f7  0fbfc0               MOVSX EAX,AX
004061fa  8bd0                 MOV EDX,EAX
004061fc  0fbfc0               MOVSX EAX,AX
004061ff  8954240c             MOV dword ptr [ESP + 0xc],EDX
00406203  85c0                 TEST EAX,EAX
00406205  7e23                 JLE 0x0040622a
00406207  895c2410             MOV dword ptr [ESP + 0x10],EBX
0040620b  8bda                 MOV EBX,EDX
0040620d  8d7600               LEA ESI,[ESI]
00406210  892c24               MOV dword ptr [ESP],EBP
00406213  89442404             MOV dword ptr [ESP + 0x4],EAX
00406217  e894fdffff           CALL 0x00405fb0
0040621c  4b                   DEC EBX
0040621d  8bc3                 MOV EAX,EBX
0040621f  0fbfc0               MOVSX EAX,AX
00406222  85c0                 TEST EAX,EAX
00406224  7fea                 JG 0x00406210
00406226  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040622a  a1d8f44000           MOV EAX,[0x0040f4d8]
0040622f  895c2410             MOV dword ptr [ESP + 0x10],EBX
00406233  89742414             MOV dword ptr [ESP + 0x14],ESI
00406237  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040623b  90                   NOP
0040623c  8d742600             LEA ESI,[ESI]
00406240  8b1588f54000         MOV EDX,dword ptr [0x0040f588]
00406246  8d48ff               LEA ECX,[EAX + -0x1]
00406249  0fbf5a02             MOVSX EBX,word ptr [EDX + 0x2]
0040624d  890dd8f44000         MOV dword ptr [0x0040f4d8],ECX
00406253  0fbf0442             MOVSX EAX,word ptr [EDX + EAX*0x2]
00406257  b901000000           MOV ECX,0x1
0040625c  892c24               MOV dword ptr [ESP],EBP
0040625f  66894202             MOV word ptr [EDX + 0x2],AX
00406263  894c2404             MOV dword ptr [ESP + 0x4],ECX
00406267  e844fdffff           CALL 0x00405fb0
0040626c  a188f54000           MOV EAX,[0x0040f588]
00406271  8b15dcf44000         MOV EDX,dword ptr [0x0040f4dc]
00406277  b9ffffffff           MOV ECX,0xffffffff
0040627c  03ca                 ADD ECX,EDX
0040627e  8bfa                 MOV EDI,EDX
00406280  0fbf5002             MOVSX EDX,word ptr [EAX + 0x2]
00406284  890ddcf44000         MOV dword ptr [0x0040f4dc],ECX
0040628a  66895c78fe           MOV word ptr [EAX + EDI*0x2 + -0x2],BX
0040628f  a1dcf44000           MOV EAX,[0x0040f4dc]
00406294  8b0d88f54000         MOV ECX,dword ptr [0x0040f588]
0040629a  bfffffffff           MOV EDI,0xffffffff
0040629f  03f8                 ADD EDI,EAX
004062a1  893ddcf44000         MOV dword ptr [0x0040f4dc],EDI
004062a7  66895441fe           MOV word ptr [ECX + EAX*0x2 + -0x2],DX
004062ac  0fb7449d00           MOVZX EAX,word ptr [EBP + EBX*0x4]
004062b1  0fb74c9500           MOVZX ECX,word ptr [EBP + EDX*0x4]
004062b6  03c1                 ADD EAX,ECX
004062b8  8bce                 MOV ECX,ESI
004062ba  0fbfc9               MOVSX ECX,CX
004062bd  6689448d00           MOV word ptr [EBP + ECX*0x4],AX
004062c2  8b3d8cf54000         MOV EDI,dword ptr [0x0040f58c]
004062c8  8a243b               MOV AH,byte ptr [EBX + EDI*0x1]
004062cb  8a043a               MOV AL,byte ptr [EDX + EDI*0x1]
004062ce  3ae0                 CMP AH,AL
004062d0  7202                 JC 0x004062d4
004062d2  8ac4                 MOV AL,AH
004062d4  fec0                 INC AL
004062d6  880439               MOV byte ptr [ECX + EDI*0x1],AL
004062d9  8bc6                 MOV EAX,ESI
004062db  0fb7c0               MOVZX EAX,AX
004062de  b901000000           MOV ECX,0x1
004062e3  6689449502           MOV word ptr [EBP + EDX*0x4 + 0x2],AX
004062e8  6689449d02           MOV word ptr [EBP + EBX*0x4 + 0x2],AX
004062ed  a188f54000           MOV EAX,[0x0040f588]
004062f2  892c24               MOV dword ptr [ESP],EBP
004062f5  66897002             MOV word ptr [EAX + 0x2],SI
004062f9  894c2404             MOV dword ptr [ESP + 0x4],ECX
004062fd  46                   INC ESI
004062fe  e8adfcffff           CALL 0x00405fb0
00406303  a1d8f44000           MOV EAX,[0x0040f4d8]
00406308  83f802               CMP EAX,0x2
0040630b  0f8d2fffffff         JGE 0x00406240
00406311  a188f54000           MOV EAX,[0x0040f588]
00406316  8b15dcf44000         MOV EDX,dword ptr [0x0040f4dc]
0040631c  0fbf4802             MOVSX ECX,word ptr [EAX + 0x2]
00406320  bbffffffff           MOV EBX,0xffffffff
00406325  03da                 ADD EBX,EDX
00406327  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0040632b  891ddcf44000         MOV dword ptr [0x0040f4dc],EBX
00406331  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00406335  66894c50fe           MOV word ptr [EAX + EDX*0x2 + -0x2],CX
0040633a  891c24               MOV dword ptr [ESP],EBX
0040633d  e82ef9ffff           CALL 0x00405c70
00406342  892c24               MOV dword ptr [ESP],EBP
00406345  6689742404           MOV word ptr [ESP + 0x4],SI
0040634a  e881f8ffff           CALL 0x00405bd0
0040634f  83c41c               ADD ESP,0x1c
00406352  5b                   POP EBX
00406353  5d                   POP EBP
00406354  5e                   POP ESI
00406355  5f                   POP EDI
00406356  c3                   RET

; ==== FUNCTION FUN_00406357 entry=00406357 sig=undefined4 __stdcall FUN_00406357(int param_1, int param_2, int param_3)
00406357  8bf6                 MOV ESI,ESI
00406359  8dbc2700000000       LEA EDI,[EDI]

; ==== FUNCTION FUN_00406360 entry=00406360 sig=undefined4 __cdecl FUN_00406360(undefined1 * param_1, uint param_2, int param_3)
00406360  55                   PUSH EBP
00406361  8bec                 MOV EBP,ESP
00406363  83ec20               SUB ESP,0x20
00406366  897c2408             MOV dword ptr [ESP + 0x8],EDI
0040636a  89742404             MOV dword ptr [ESP + 0x4],ESI
0040636e  891c24               MOV dword ptr [ESP],EBX
00406371  a1a4f54000           MOV EAX,[0x0040f5a4]
00406376  8b15d4f44000         MOV EDX,dword ptr [0x0040f4d4]
0040637c  8a0dd0f44000         MOV CL,byte ptr [0x0040f4d0]
00406382  83c4f8               ADD ESP,-0x8
00406385  880c10               MOV byte ptr [EAX + EDX*0x1],CL
00406388  c70424e0f44000       MOV dword ptr [ESP],0x40f4e0
0040638f  e81cfdffff           CALL 0x004060b0
00406394  c7042400f54000       MOV dword ptr [ESP],0x40f500
0040639b  e810fdffff           CALL 0x004060b0
004063a0  83c408               ADD ESP,0x8
004063a3  e838f7ffff           CALL 0x00405ae0
004063a8  8b1538f54000         MOV EDX,dword ptr [0x0040f538]
004063ae  8b0d34f54000         MOV ECX,dword ptr [0x0040f534]
004063b4  83c20a               ADD EDX,0xa
004063b7  83c10a               ADD ECX,0xa
004063ba  c1fa0d               SAR EDX,0xd
004063bd  8bf8                 MOV EDI,EAX
004063bf  8bc1                 MOV EAX,ECX
004063c1  c1f803               SAR EAX,0x3
004063c4  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004063c7  8b7510               MOV ESI,dword ptr [EBP + 0x10]
004063ca  b903000000           MOV ECX,0x3
004063cf  03cb                 ADD ECX,EBX
004063d1  3bc1                 CMP EAX,ECX
004063d3  0f8c7d000000         JL 0x00406456
004063d9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004063dc  85c9                 TEST ECX,ECX
004063de  7476                 JZ 0x00406456
004063e0  83c4f8               ADD ESP,-0x8
004063e3  b803000000           MOV EAX,0x3
004063e8  893424               MOV dword ptr [ESP],ESI
004063eb  6689442404           MOV word ptr [ESP + 0x4],AX
004063f0  e8cb030000           CALL 0x004067c0
004063f5  0fbfd0               MOVSX EDX,AX
004063f8  83c408               ADD ESP,0x8
004063fb  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004063fe  85d2                 TEST EDX,EDX
00406400  740f                 JZ 0x00406411
00406402  8b1c24               MOV EBX,dword ptr [ESP]
00406405  8b742404             MOV ESI,dword ptr [ESP + 0x4]
00406409  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
0040640d  8be5                 MOV ESP,EBP
0040640f  5d                   POP EBP
00406410  c3                   RET
00406411  a13cf54000           MOV EAX,[0x0040f53c]
00406416  8d14dd20000000       LEA EDX,[EBX*0x8 + 0x20]
0040641d  83c00a               ADD EAX,0xa
00406420  83c4f8               ADD ESP,-0x8
00406423  83e0f8               AND EAX,0xfffffff8
00406426  03c2                 ADD EAX,EDX
00406428  a33cf54000           MOV [0x0040f53c],EAX
0040642d  895c2404             MOV dword ptr [ESP + 0x4],EBX
00406431  890c24               MOV dword ptr [ESP],ECX
00406434  e8d7c6ffff           CALL 0x00402b10
00406439  0fbfd0               MOVSX EDX,AX
0040643c  83c408               ADD ESP,0x8
0040643f  85d2                 TEST EDX,EDX
00406441  0f8461010000         JZ 0x004065a8
00406447  8b1c24               MOV EBX,dword ptr [ESP]
0040644a  8b742404             MOV ESI,dword ptr [ESP + 0x4]
0040644e  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00406452  8be5                 MOV ESP,EBP
00406454  5d                   POP EBP
00406455  c3                   RET
00406456  3bd0                 CMP EDX,EAX
00406458  0f859c000000         JNZ 0x004064fa
0040645e  83c4f0               ADD ESP,-0x10
00406461  33c0                 XOR EAX,EAX
00406463  c7442408b0004100     MOV dword ptr [ESP + 0x8],0x4100b0
0040646b  890424               MOV dword ptr [ESP],EAX
0040646e  c744240480004100     MOV dword ptr [ESP + 0x4],0x410080
00406476  8944240c             MOV dword ptr [ESP + 0xc],EAX
0040647a  ff1548d14000         CALL dword ptr [0x0040d148]
00406480  83c4f8               ADD ESP,-0x8
00406483  8d4602               LEA EAX,[ESI + 0x2]
00406486  ba03000000           MOV EDX,0x3
0040648b  890424               MOV dword ptr [ESP],EAX
0040648e  6689542404           MOV word ptr [ESP + 0x4],DX
00406493  e828030000           CALL 0x004067c0
00406498  0fbfd0               MOVSX EDX,AX
0040649b  83c408               ADD ESP,0x8
0040649e  85d2                 TEST EDX,EDX
004064a0  740f                 JZ 0x004064b1
004064a2  8b1c24               MOV EBX,dword ptr [ESP]
004064a5  8b742404             MOV ESI,dword ptr [ESP + 0x4]
004064a9  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004064ad  8be5                 MOV ESP,EBP
004064af  5d                   POP EBP
004064b0  c3                   RET
004064b1  83c4f8               ADD ESP,-0x8
004064b4  c7442404b4f54000     MOV dword ptr [ESP + 0x4],0x40f5b4
004064bc  c70424acf54000       MOV dword ptr [ESP],0x40f5ac
004064c3  e8d8edffff           CALL 0x004052a0
004064c8  0fbfd0               MOVSX EDX,AX
004064cb  83c408               ADD ESP,0x8
004064ce  85d2                 TEST EDX,EDX
004064d0  7519                 JNZ 0x004064eb
004064d2  a138f54000           MOV EAX,[0x0040f538]
004064d7  8b153cf54000         MOV EDX,dword ptr [0x0040f53c]
004064dd  8d441003             LEA EAX,[EAX + EDX*0x1 + 0x3]
004064e1  a33cf54000           MOV [0x0040f53c],EAX
004064e6  e9bd000000           JMP 0x004065a8
004064eb  8b1c24               MOV EBX,dword ptr [ESP]
004064ee  8b742404             MOV ESI,dword ptr [ESP + 0x4]
004064f2  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004064f6  8be5                 MOV ESP,EBP
004064f8  5d                   POP EBP
004064f9  c3                   RET
004064fa  83c4f8               ADD ESP,-0x8
004064fd  8d4604               LEA EAX,[ESI + 0x4]
00406500  ba03000000           MOV EDX,0x3
00406505  890424               MOV dword ptr [ESP],EAX
00406508  6689542404           MOV word ptr [ESP + 0x4],DX
0040650d  e8ae020000           CALL 0x004067c0
00406512  0fbfd0               MOVSX EDX,AX
00406515  83c408               ADD ESP,0x8
00406518  85d2                 TEST EDX,EDX
0040651a  740f                 JZ 0x0040652b
0040651c  8b1c24               MOV EBX,dword ptr [ESP]
0040651f  8b742404             MOV ESI,dword ptr [ESP + 0x4]
00406523  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00406527  8be5                 MOV ESP,EBP
00406529  5d                   POP EBP
0040652a  c3                   RET
0040652b  0fbf05f2f44000       MOVSX EAX,word ptr [0x0040f4f2]
00406532  83c4f0               ADD ESP,-0x10
00406535  0fbf1512f54000       MOVSX EDX,word ptr [0x0040f512]
0040653c  8bcf                 MOV ECX,EDI
0040653e  0fbfc9               MOVSX ECX,CX
00406541  40                   INC EAX
00406542  41                   INC ECX
00406543  42                   INC EDX
00406544  66894c2408           MOV word ptr [ESP + 0x8],CX
00406549  66890424             MOV word ptr [ESP],AX
0040654d  6689542404           MOV word ptr [ESP + 0x4],DX
00406552  e8a9f2ffff           CALL 0x00405800
00406557  0fbfd0               MOVSX EDX,AX
0040655a  83c410               ADD ESP,0x10
0040655d  85d2                 TEST EDX,EDX
0040655f  740f                 JZ 0x00406570
00406561  8b1c24               MOV EBX,dword ptr [ESP]
00406564  8b742404             MOV ESI,dword ptr [ESP + 0x4]
00406568  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
0040656c  8be5                 MOV ESP,EBP
0040656e  5d                   POP EBP
0040656f  c3                   RET
00406570  83c4f8               ADD ESP,-0x8
00406573  a1b0f54000           MOV EAX,[0x0040f5b0]
00406578  8b15a8f54000         MOV EDX,dword ptr [0x0040f5a8]
0040657e  89442404             MOV dword ptr [ESP + 0x4],EAX
00406582  891424               MOV dword ptr [ESP],EDX
00406585  e816edffff           CALL 0x004052a0
0040658a  0fbfd0               MOVSX EDX,AX
0040658d  83c408               ADD ESP,0x8
00406590  85d2                 TEST EDX,EDX
00406592  7550                 JNZ 0x004065e4
00406594  a134f54000           MOV EAX,[0x0040f534]
00406599  8b153cf54000         MOV EDX,dword ptr [0x0040f53c]
0040659f  8d441003             LEA EAX,[EAX + EDX*0x1 + 0x3]
004065a3  a33cf54000           MOV [0x0040f53c],EAX
004065a8  e863ebffff           CALL 0x00405110
004065ad  85f6                 TEST ESI,ESI
004065af  7413                 JZ 0x004065c4
004065b1  e84a000000           CALL 0x00406600
004065b6  0fbfd0               MOVSX EDX,AX
004065b9  85d2                 TEST EDX,EDX
004065bb  7518                 JNZ 0x004065d5
004065bd  83053cf5400007       ADD dword ptr [0x0040f53c],0x7
004065c4  33c0                 XOR EAX,EAX
004065c6  8b1c24               MOV EBX,dword ptr [ESP]
004065c9  8b742404             MOV ESI,dword ptr [ESP + 0x4]
004065cd  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004065d1  8be5                 MOV ESP,EBP
004065d3  5d                   POP EBP
004065d4  c3                   RET
004065d5  8b1c24               MOV EBX,dword ptr [ESP]
004065d8  8b742404             MOV ESI,dword ptr [ESP + 0x4]
004065dc  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004065e0  8be5                 MOV ESP,EBP
004065e2  5d                   POP EBP
004065e3  c3                   RET
004065e4  8b1c24               MOV EBX,dword ptr [ESP]
004065e7  8b742404             MOV ESI,dword ptr [ESP + 0x4]
004065eb  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004065ef  8be5                 MOV ESP,EBP
004065f1  5d                   POP EBP
004065f2  c3                   RET
compiler_data_004065f3:
004065f3  db[13] 

; ==== FUNCTION FUN_00406600 entry=00406600 sig=undefined4 __stdcall FUN_00406600(void)
00406600  83ec0c               SUB ESP,0xc
00406603  a1bcf44000           MOV EAX,[0x0040f4bc]
00406608  83f810               CMP EAX,0x10
0040660b  0f8df4000000         JGE 0x00406705
00406611  0fb705c0f44000       MOVZX EAX,word ptr [0x0040f4c0]
00406618  8b1570f54000         MOV EDX,dword ptr [0x0040f570]
0040661e  8b0dc4f54000         MOV ECX,dword ptr [0x0040f5c4]
00406624  897c2404             MOV dword ptr [ESP + 0x4],EDI
00406628  bf01000000           MOV EDI,0x1
0040662d  03fa                 ADD EDI,EDX
0040662f  c1f808               SAR EAX,0x8
00406632  893d70f54000         MOV dword ptr [0x0040f570],EDI
00406638  880411               MOV byte ptr [ECX + EDX*0x1],AL
0040663b  a170f54000           MOV EAX,[0x0040f570]
00406640  3d00000100           CMP EAX,0x10000
00406645  8b7c2404             MOV EDI,dword ptr [ESP + 0x4]
00406649  0f8452010000         JZ 0x004067a1
0040664f  0fb705c0f44000       MOVZX EAX,word ptr [0x0040f4c0]
00406656  8b1570f54000         MOV EDX,dword ptr [0x0040f570]
0040665c  8b0dc4f54000         MOV ECX,dword ptr [0x0040f5c4]
00406662  897c2404             MOV dword ptr [ESP + 0x4],EDI
00406666  bf01000000           MOV EDI,0x1
0040666b  03fa                 ADD EDI,EDX
0040666d  893d70f54000         MOV dword ptr [0x0040f570],EDI
00406673  880411               MOV byte ptr [ECX + EDX*0x1],AL
00406676  a170f54000           MOV EAX,[0x0040f570]
0040667b  3d00000100           CMP EAX,0x10000
00406680  8b7c2404             MOV EDI,dword ptr [ESP + 0x4]
00406684  0f840d010000         JZ 0x00406797
0040668a  0fb705c2f44000       MOVZX EAX,word ptr [0x0040f4c2]
00406691  8b1570f54000         MOV EDX,dword ptr [0x0040f570]
00406697  8b0dc4f54000         MOV ECX,dword ptr [0x0040f5c4]
0040669d  897c2404             MOV dword ptr [ESP + 0x4],EDI
004066a1  bf01000000           MOV EDI,0x1
004066a6  03fa                 ADD EDI,EDX
004066a8  c1f808               SAR EAX,0x8
004066ab  893d70f54000         MOV dword ptr [0x0040f570],EDI
004066b1  880411               MOV byte ptr [ECX + EDX*0x1],AL
004066b4  a170f54000           MOV EAX,[0x0040f570]
004066b9  3d00000100           CMP EAX,0x10000
004066be  8b7c2404             MOV EDI,dword ptr [ESP + 0x4]
004066c2  0f84c5000000         JZ 0x0040678d
004066c8  0fb705c2f44000       MOVZX EAX,word ptr [0x0040f4c2]
004066cf  8b1570f54000         MOV EDX,dword ptr [0x0040f570]
004066d5  8b0dc4f54000         MOV ECX,dword ptr [0x0040f5c4]
004066db  897c2404             MOV dword ptr [ESP + 0x4],EDI
004066df  bf01000000           MOV EDI,0x1
004066e4  03fa                 ADD EDI,EDX
004066e6  893d70f54000         MOV dword ptr [0x0040f570],EDI
004066ec  880411               MOV byte ptr [ECX + EDX*0x1],AL
004066ef  a170f54000           MOV EAX,[0x0040f570]
004066f4  3d00000100           CMP EAX,0x10000
004066f9  8b7c2404             MOV EDI,dword ptr [ESP + 0x4]
004066fd  0f8483000000         JZ 0x00406786
00406703  eb67                 JMP 0x0040676c
00406705  0fb705c0f44000       MOVZX EAX,word ptr [0x0040f4c0]
0040670c  8b1570f54000         MOV EDX,dword ptr [0x0040f570]
00406712  8b0dc4f54000         MOV ECX,dword ptr [0x0040f5c4]
00406718  897c2404             MOV dword ptr [ESP + 0x4],EDI
0040671c  bf01000000           MOV EDI,0x1
00406721  03fa                 ADD EDI,EDX
00406723  c1f808               SAR EAX,0x8
00406726  893d70f54000         MOV dword ptr [0x0040f570],EDI
0040672c  880411               MOV byte ptr [ECX + EDX*0x1],AL
0040672f  a170f54000           MOV EAX,[0x0040f570]
00406734  3d00000100           CMP EAX,0x10000
00406739  8b7c2404             MOV EDI,dword ptr [ESP + 0x4]
0040673d  7473                 JZ 0x004067b2
0040673f  a170f54000           MOV EAX,[0x0040f570]
00406744  8b15c4f54000         MOV EDX,dword ptr [0x0040f5c4]
0040674a  b901000000           MOV ECX,0x1
0040674f  03c8                 ADD ECX,EAX
00406751  890d70f54000         MOV dword ptr [0x0040f570],ECX
00406757  8a0dc0f44000         MOV CL,byte ptr [0x0040f4c0]
0040675d  880c02               MOV byte ptr [EDX + EAX*0x1],CL
00406760  a170f54000           MOV EAX,[0x0040f570]
00406765  3d00000100           CMP EAX,0x10000
0040676a  743f                 JZ 0x004067ab
0040676c  c705c0f4400000000000 MOV dword ptr [0x0040f4c0],0x0
00406776  c705bcf4400020000000 MOV dword ptr [0x0040f4bc],0x20
00406780  83c40c               ADD ESP,0xc
00406783  33c0                 XOR EAX,EAX
00406785  c3                   RET
00406786  e825c9ffff           CALL 0x004030b0
0040678b  ebdf                 JMP 0x0040676c
0040678d  e81ec9ffff           CALL 0x004030b0
00406792  e931ffffff           JMP 0x004066c8
00406797  e814c9ffff           CALL 0x004030b0
0040679c  e9e9feffff           JMP 0x0040668a
004067a1  e80ac9ffff           CALL 0x004030b0
004067a6  e9a4feffff           JMP 0x0040664f
004067ab  e800c9ffff           CALL 0x004030b0
004067b0  ebba                 JMP 0x0040676c
004067b2  e8f9c8ffff           CALL 0x004030b0
004067b7  eb86                 JMP 0x0040673f
compiler_data_004067b9:
004067b9  db[7] 

; ==== FUNCTION FUN_004067c0 entry=004067c0 sig=undefined4 __cdecl FUN_004067c0(int param_1, short param_2)
004067c0  53                   PUSH EBX
004067c1  0fbf54240c           MOVSX EDX,word ptr [ESP + 0xc]
004067c6  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
004067ca  83ec10               SUB ESP,0x10
004067cd  a1b8f44000           MOV EAX,[0x0040f4b8]
004067d2  03c2                 ADD EAX,EDX
004067d4  8bc8                 MOV ECX,EAX
004067d6  a1bcf44000           MOV EAX,[0x0040f4bc]
004067db  3bd0                 CMP EDX,EAX
004067dd  890db8f44000         MOV dword ptr [0x0040f4b8],ECX
004067e3  0f8e34010000         JLE 0x0040691d
004067e9  f7d8                 NEG EAX
004067eb  8bc8                 MOV ECX,EAX
004067ed  83c120               ADD ECX,0x20
004067f0  83f920               CMP ECX,0x20
004067f3  7d0a                 JGE 0x004067ff
004067f5  8bc3                 MOV EAX,EBX
004067f7  d3e0                 SHL EAX,CL
004067f9  0905c0f44000         OR dword ptr [0x0040f4c0],EAX
004067ff  0fb705c0f44000       MOVZX EAX,word ptr [0x0040f4c0]
00406806  8b0d70f54000         MOV ECX,dword ptr [0x0040f570]
0040680c  897c2408             MOV dword ptr [ESP + 0x8],EDI
00406810  8b3dc4f54000         MOV EDI,dword ptr [0x0040f5c4]
00406816  8974240c             MOV dword ptr [ESP + 0xc],ESI
0040681a  8d7101               LEA ESI,[ECX + 0x1]
0040681d  c1f808               SAR EAX,0x8
00406820  893570f54000         MOV dword ptr [0x0040f570],ESI
00406826  88040f               MOV byte ptr [EDI + ECX*0x1],AL
00406829  a170f54000           MOV EAX,[0x0040f570]
0040682e  3d00000100           CMP EAX,0x10000
00406833  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00406837  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040683b  0f842c010000         JZ 0x0040696d
00406841  0fb705c0f44000       MOVZX EAX,word ptr [0x0040f4c0]
00406848  8b0d70f54000         MOV ECX,dword ptr [0x0040f570]
0040684e  897c2408             MOV dword ptr [ESP + 0x8],EDI
00406852  8b3dc4f54000         MOV EDI,dword ptr [0x0040f5c4]
00406858  8974240c             MOV dword ptr [ESP + 0xc],ESI
0040685c  8d7101               LEA ESI,[ECX + 0x1]
0040685f  893570f54000         MOV dword ptr [0x0040f570],ESI
00406865  88040f               MOV byte ptr [EDI + ECX*0x1],AL
00406868  a170f54000           MOV EAX,[0x0040f570]
0040686d  3d00000100           CMP EAX,0x10000
00406872  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00406876  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040687a  0f84db000000         JZ 0x0040695b
00406880  0fb705c2f44000       MOVZX EAX,word ptr [0x0040f4c2]
00406887  8b0d70f54000         MOV ECX,dword ptr [0x0040f570]
0040688d  897c2408             MOV dword ptr [ESP + 0x8],EDI
00406891  8b3dc4f54000         MOV EDI,dword ptr [0x0040f5c4]
00406897  8974240c             MOV dword ptr [ESP + 0xc],ESI
0040689b  8d7101               LEA ESI,[ECX + 0x1]
0040689e  c1f808               SAR EAX,0x8
004068a1  893570f54000         MOV dword ptr [0x0040f570],ESI
004068a7  88040f               MOV byte ptr [EDI + ECX*0x1],AL
004068aa  a170f54000           MOV EAX,[0x0040f570]
004068af  3d00000100           CMP EAX,0x10000
004068b4  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004068b8  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004068bc  0f8487000000         JZ 0x00406949
004068c2  0fb705c2f44000       MOVZX EAX,word ptr [0x0040f4c2]
004068c9  8b0d70f54000         MOV ECX,dword ptr [0x0040f570]
004068cf  897c2408             MOV dword ptr [ESP + 0x8],EDI
004068d3  8b3dc4f54000         MOV EDI,dword ptr [0x0040f5c4]
004068d9  8974240c             MOV dword ptr [ESP + 0xc],ESI
004068dd  8d7101               LEA ESI,[ECX + 0x1]
004068e0  893570f54000         MOV dword ptr [0x0040f570],ESI
004068e6  88040f               MOV byte ptr [EDI + ECX*0x1],AL
004068e9  a170f54000           MOV EAX,[0x0040f570]
004068ee  3d00000100           CMP EAX,0x10000
004068f3  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
004068f7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004068fb  743d                 JZ 0x0040693a
004068fd  8b0dbcf44000         MOV ECX,dword ptr [0x0040f4bc]
00406903  2bd1                 SUB EDX,ECX
00406905  d3fb                 SAR EBX,CL
00406907  0fbfd2               MOVSX EDX,DX
0040690a  891dc0f44000         MOV dword ptr [0x0040f4c0],EBX
00406910  f7da                 NEG EDX
00406912  83c220               ADD EDX,0x20
00406915  8915bcf44000         MOV dword ptr [0x0040f4bc],EDX
0040691b  eb16                 JMP 0x00406933
0040691d  8bc8                 MOV ECX,EAX
0040691f  f7d9                 NEG ECX
00406921  2bc2                 SUB EAX,EDX
00406923  83c120               ADD ECX,0x20
00406926  a3bcf44000           MOV [0x0040f4bc],EAX
0040692b  d3e3                 SHL EBX,CL
0040692d  091dc0f44000         OR dword ptr [0x0040f4c0],EBX
00406933  83c410               ADD ESP,0x10
00406936  33c0                 XOR EAX,EAX
00406938  5b                   POP EBX
00406939  c3                   RET
0040693a  89542404             MOV dword ptr [ESP + 0x4],EDX
0040693e  e86dc7ffff           CALL 0x004030b0
00406943  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00406947  ebb4                 JMP 0x004068fd
00406949  89542404             MOV dword ptr [ESP + 0x4],EDX
0040694d  e85ec7ffff           CALL 0x004030b0
00406952  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00406956  e967ffffff           JMP 0x004068c2
0040695b  89542404             MOV dword ptr [ESP + 0x4],EDX
0040695f  e84cc7ffff           CALL 0x004030b0
00406964  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00406968  e913ffffff           JMP 0x00406880
0040696d  89542404             MOV dword ptr [ESP + 0x4],EDX
00406971  e83ac7ffff           CALL 0x004030b0
00406976  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040697a  e9c2feffff           JMP 0x00406841
compiler_data_0040697f:
0040697f  db[1] 

; ==== FUNCTION FUN_00406980 entry=00406980 sig=undefined4 __cdecl FUN_00406980(LPCSTR param_1)
00406980  6a00                 PUSH 0x0
00406982  ff742408             PUSH dword ptr [ESP + 0x8]
00406986  ff1594d04000         CALL dword ptr [0x0040d094]
0040698c  85c0                 TEST EAX,EAX
0040698e  7508                 JNZ 0x00406998
00406990  ff1558d04000         CALL dword ptr [0x0040d058]
00406996  eb02                 JMP 0x0040699a
00406998  33c0                 XOR EAX,EAX
0040699a  85c0                 TEST EAX,EAX
0040699c  740b                 JZ 0x004069a9
0040699e  50                   PUSH EAX
0040699f  e88d0d0000           CALL 0x00407731
004069a4  59                   POP ECX
004069a5  83c8ff               OR EAX,0xffffffff
004069a8  c3                   RET
004069a9  33c0                 XOR EAX,EAX
004069ab  c3                   RET

; ==== FUNCTION FUN_004069ac entry=004069ac sig=undefined __cdecl FUN_004069ac(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
004069ac  55                   PUSH EBP
004069ad  8bec                 MOV EBP,ESP
004069af  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004069b2  56                   PUSH ESI
004069b3  85c0                 TEST EAX,EAX
004069b5  7412                 JZ 0x004069c9
004069b7  8a00                 MOV AL,byte ptr [EAX]
004069b9  84c0                 TEST AL,AL
004069bb  740c                 JZ 0x004069c9
004069bd  8b7508               MOV ESI,dword ptr [EBP + 0x8]
004069c0  8806                 MOV byte ptr [ESI],AL
004069c2  46                   INC ESI
004069c3  c6063a               MOV byte ptr [ESI],0x3a
004069c6  46                   INC ESI
004069c7  eb03                 JMP 0x004069cc
004069c9  8b7508               MOV ESI,dword ptr [EBP + 0x8]
004069cc  8b5510               MOV EDX,dword ptr [EBP + 0x10]
004069cf  85d2                 TEST EDX,EDX
004069d1  8bca                 MOV ECX,EDX
004069d3  7428                 JZ 0x004069fd
004069d5  8a02                 MOV AL,byte ptr [EDX]
004069d7  84c0                 TEST AL,AL
004069d9  7422                 JZ 0x004069fd
004069db  8806                 MOV byte ptr [ESI],AL
004069dd  8a4101               MOV AL,byte ptr [ECX + 0x1]
004069e0  46                   INC ESI
004069e1  41                   INC ECX
004069e2  84c0                 TEST AL,AL
004069e4  75f5                 JNZ 0x004069db
004069e6  51                   PUSH ECX
004069e7  52                   PUSH EDX
004069e8  e8ab0d0000           CALL 0x00407798
004069ed  8a00                 MOV AL,byte ptr [EAX]
004069ef  59                   POP ECX
004069f0  3c2f                 CMP AL,0x2f
004069f2  59                   POP ECX
004069f3  7408                 JZ 0x004069fd
004069f5  3c5c                 CMP AL,0x5c
004069f7  7404                 JZ 0x004069fd
004069f9  c6065c               MOV byte ptr [ESI],0x5c
004069fc  46                   INC ESI
004069fd  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00406a00  85c0                 TEST EAX,EAX
00406a02  8bc8                 MOV ECX,EAX
00406a04  740f                 JZ 0x00406a15
00406a06  8a00                 MOV AL,byte ptr [EAX]
00406a08  84c0                 TEST AL,AL
00406a0a  7409                 JZ 0x00406a15
00406a0c  8806                 MOV byte ptr [ESI],AL
00406a0e  8a4101               MOV AL,byte ptr [ECX + 0x1]
00406a11  46                   INC ESI
00406a12  41                   INC ECX
00406a13  ebf3                 JMP 0x00406a08
00406a15  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00406a18  85c0                 TEST EAX,EAX
00406a1a  741b                 JZ 0x00406a37
00406a1c  8a08                 MOV CL,byte ptr [EAX]
00406a1e  84c9                 TEST CL,CL
00406a20  7409                 JZ 0x00406a2b
00406a22  80f92e               CMP CL,0x2e
00406a25  7404                 JZ 0x00406a2b
00406a27  c6062e               MOV byte ptr [ESI],0x2e
00406a2a  46                   INC ESI
00406a2b  8a08                 MOV CL,byte ptr [EAX]
00406a2d  880e                 MOV byte ptr [ESI],CL
00406a2f  46                   INC ESI
00406a30  40                   INC EAX
00406a31  84c9                 TEST CL,CL
00406a33  7405                 JZ 0x00406a3a
00406a35  ebf4                 JMP 0x00406a2b
00406a37  802600               AND byte ptr [ESI],0x0
00406a3a  5e                   POP ESI
00406a3b  5d                   POP EBP
00406a3c  c3                   RET

; ==== FUNCTION FUN_00406a3d entry=00406a3d sig=undefined __cdecl FUN_00406a3d(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
00406a3d  55                   PUSH EBP
00406a3e  8bec                 MOV EBP,ESP
00406a40  51                   PUSH ECX
00406a41  8365fc00             AND dword ptr [EBP + -0x4],0x0
00406a45  53                   PUSH EBX
00406a46  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00406a49  56                   PUSH ESI
00406a4a  57                   PUSH EDI
00406a4b  53                   PUSH EBX
00406a4c  e8ff110000           CALL 0x00407c50
00406a51  83f801               CMP EAX,0x1
00406a54  59                   POP ECX
00406a55  7221                 JC 0x00406a78
00406a57  807b013a             CMP byte ptr [EBX + 0x1],0x3a
00406a5b  751b                 JNZ 0x00406a78
00406a5d  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00406a60  85f6                 TEST ESI,ESI
00406a62  7410                 JZ 0x00406a74
00406a64  6a02                 PUSH 0x2
00406a66  53                   PUSH EBX
00406a67  56                   PUSH ESI
00406a68  e853110000           CALL 0x00407bc0
00406a6d  83c40c               ADD ESP,0xc
00406a70  80660200             AND byte ptr [ESI + 0x2],0x0
00406a74  43                   INC EBX
00406a75  43                   INC EBX
00406a76  eb0a                 JMP 0x00406a82
00406a78  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00406a7b  85c0                 TEST EAX,EAX
00406a7d  7403                 JZ 0x00406a82
00406a7f  802000               AND byte ptr [EAX],0x0
00406a82  83650c00             AND dword ptr [EBP + 0xc],0x0
00406a86  803b00               CMP byte ptr [EBX],0x0
00406a89  8bc3                 MOV EAX,EBX
00406a8b  beff000000           MOV ESI,0xff
00406a90  894508               MOV dword ptr [EBP + 0x8],EAX
00406a93  7465                 JZ 0x00406afa
00406a95  8a08                 MOV CL,byte ptr [EAX]
00406a97  0fb6d1               MOVZX EDX,CL
00406a9a  f68281f8400004       TEST byte ptr [EDX + 0x40f881],0x4
00406aa1  7403                 JZ 0x00406aa6
00406aa3  40                   INC EAX
00406aa4  eb1a                 JMP 0x00406ac0
00406aa6  80f92f               CMP CL,0x2f
00406aa9  740f                 JZ 0x00406aba
00406aab  80f95c               CMP CL,0x5c
00406aae  740a                 JZ 0x00406aba
00406ab0  80f92e               CMP CL,0x2e
00406ab3  750b                 JNZ 0x00406ac0
00406ab5  8945fc               MOV dword ptr [EBP + -0x4],EAX
00406ab8  eb06                 JMP 0x00406ac0
00406aba  8d4801               LEA ECX,[EAX + 0x1]
00406abd  894d0c               MOV dword ptr [EBP + 0xc],ECX
00406ac0  40                   INC EAX
00406ac1  803800               CMP byte ptr [EAX],0x0
00406ac4  75cf                 JNZ 0x00406a95
00406ac6  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00406ac9  894508               MOV dword ptr [EBP + 0x8],EAX
00406acc  85ff                 TEST EDI,EDI
00406ace  742a                 JZ 0x00406afa
00406ad0  837d1000             CMP dword ptr [EBP + 0x10],0x0
00406ad4  741f                 JZ 0x00406af5
00406ad6  2bfb                 SUB EDI,EBX
00406ad8  3bfe                 CMP EDI,ESI
00406ada  7202                 JC 0x00406ade
00406adc  8bfe                 MOV EDI,ESI
00406ade  57                   PUSH EDI
00406adf  53                   PUSH EBX
00406ae0  ff7510               PUSH dword ptr [EBP + 0x10]
00406ae3  e8d8100000           CALL 0x00407bc0
00406ae8  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00406aeb  83c40c               ADD ESP,0xc
00406aee  80240700             AND byte ptr [EDI + EAX*0x1],0x0
00406af2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406af5  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00406af8  eb0a                 JMP 0x00406b04
00406afa  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00406afd  85c9                 TEST ECX,ECX
00406aff  7403                 JZ 0x00406b04
00406b01  802100               AND byte ptr [ECX],0x0
00406b04  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00406b07  85ff                 TEST EDI,EDI
00406b09  744c                 JZ 0x00406b57
00406b0b  3bfb                 CMP EDI,EBX
00406b0d  7248                 JC 0x00406b57
00406b0f  837d1400             CMP dword ptr [EBP + 0x14],0x0
00406b13  741f                 JZ 0x00406b34
00406b15  2bfb                 SUB EDI,EBX
00406b17  3bfe                 CMP EDI,ESI
00406b19  7202                 JC 0x00406b1d
00406b1b  8bfe                 MOV EDI,ESI
00406b1d  57                   PUSH EDI
00406b1e  53                   PUSH EBX
00406b1f  ff7514               PUSH dword ptr [EBP + 0x14]
00406b22  e899100000           CALL 0x00407bc0
00406b27  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00406b2a  83c40c               ADD ESP,0xc
00406b2d  80240700             AND byte ptr [EDI + EAX*0x1],0x0
00406b31  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406b34  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
00406b37  85ff                 TEST EDI,EDI
00406b39  7444                 JZ 0x00406b7f
00406b3b  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
00406b3e  3bc6                 CMP EAX,ESI
00406b40  7302                 JNC 0x00406b44
00406b42  8bf0                 MOV ESI,EAX
00406b44  56                   PUSH ESI
00406b45  ff75fc               PUSH dword ptr [EBP + -0x4]
00406b48  57                   PUSH EDI
00406b49  e872100000           CALL 0x00407bc0
00406b4e  83c40c               ADD ESP,0xc
00406b51  80243e00             AND byte ptr [ESI + EDI*0x1],0x0
00406b55  eb28                 JMP 0x00406b7f
00406b57  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
00406b5a  85ff                 TEST EDI,EDI
00406b5c  7417                 JZ 0x00406b75
00406b5e  2bc3                 SUB EAX,EBX
00406b60  3bc6                 CMP EAX,ESI
00406b62  7302                 JNC 0x00406b66
00406b64  8bf0                 MOV ESI,EAX
00406b66  56                   PUSH ESI
00406b67  53                   PUSH EBX
00406b68  57                   PUSH EDI
00406b69  e852100000           CALL 0x00407bc0
00406b6e  83c40c               ADD ESP,0xc
00406b71  80243e00             AND byte ptr [ESI + EDI*0x1],0x0
00406b75  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00406b78  85c0                 TEST EAX,EAX
00406b7a  7403                 JZ 0x00406b7f
00406b7c  802000               AND byte ptr [EAX],0x0
00406b7f  5f                   POP EDI
00406b80  5e                   POP ESI
00406b81  5b                   POP EBX
00406b82  c9                   LEAVE
00406b83  c3                   RET

; ==== FUNCTION FUN_00406b84 entry=00406b84 sig=int __cdecl FUN_00406b84(uchar * param_1)
00406b84  833d44f7400000       CMP dword ptr [0x0040f744],0x0
00406b8b  53                   PUSH EBX
00406b8c  56                   PUSH ESI
00406b8d  8b3528f24000         MOV ESI,dword ptr [0x0040f228]
00406b93  57                   PUSH EDI
00406b94  7465                 JZ 0x00406bfb
00406b96  85f6                 TEST ESI,ESI
00406b98  751b                 JNZ 0x00406bb5
00406b9a  393530f24000         CMP dword ptr [0x0040f230],ESI
00406ba0  7459                 JZ 0x00406bfb
00406ba2  e863110000           CALL 0x00407d0a
00406ba7  85c0                 TEST EAX,EAX
00406ba9  7550                 JNZ 0x00406bfb
00406bab  8b3528f24000         MOV ESI,dword ptr [0x0040f228]
00406bb1  85f6                 TEST ESI,ESI
00406bb3  7446                 JZ 0x00406bfb
00406bb5  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00406bb9  85db                 TEST EBX,EBX
00406bbb  743e                 JZ 0x00406bfb
00406bbd  53                   PUSH EBX
00406bbe  e88d100000           CALL 0x00407c50
00406bc3  59                   POP ECX
00406bc4  8bf8                 MOV EDI,EAX
00406bc6  8b06                 MOV EAX,dword ptr [ESI]
00406bc8  85c0                 TEST EAX,EAX
00406bca  742f                 JZ 0x00406bfb
00406bcc  50                   PUSH EAX
00406bcd  e87e100000           CALL 0x00407c50
00406bd2  3bc7                 CMP EAX,EDI
00406bd4  59                   POP ECX
00406bd5  7617                 JBE 0x00406bee
00406bd7  8b06                 MOV EAX,dword ptr [ESI]
00406bd9  803c383d             CMP byte ptr [EAX + EDI*0x1],0x3d
00406bdd  750f                 JNZ 0x00406bee
00406bdf  57                   PUSH EDI
00406be0  53                   PUSH EBX
00406be1  50                   PUSH EAX
00406be2  e8e4100000           CALL 0x00407ccb
00406be7  83c40c               ADD ESP,0xc
00406bea  85c0                 TEST EAX,EAX
00406bec  7405                 JZ 0x00406bf3
00406bee  83c604               ADD ESI,0x4
00406bf1  ebd3                 JMP 0x00406bc6
00406bf3  8b06                 MOV EAX,dword ptr [ESI]
00406bf5  8d443801             LEA EAX,[EAX + EDI*0x1 + 0x1]
00406bf9  eb02                 JMP 0x00406bfd
00406bfb  33c0                 XOR EAX,EAX
00406bfd  5f                   POP EDI
00406bfe  5e                   POP ESI
00406bff  5b                   POP EBX
00406c00  c3                   RET

; ==== FUNCTION FUN_00406c01 entry=00406c01 sig=float10 __cdecl FUN_00406c01(int param_1, int param_2)
00406c01  55                   PUSH EBP
00406c02  8bec                 MOV EBP,ESP
00406c04  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406c07  2b450c               SUB EAX,dword ptr [EBP + 0xc]
00406c0a  894508               MOV dword ptr [EBP + 0x8],EAX
00406c0d  db4508               FILD dword ptr [EBP + 0x8]
00406c10  5d                   POP EBP
00406c11  c3                   RET

; ==== FUNCTION FUN_00406c12 entry=00406c12 sig=undefined __cdecl FUN_00406c12(int * param_1)
00406c12  55                   PUSH EBP
00406c13  8bec                 MOV EBP,ESP
00406c15  81eccc000000         SUB ESP,0xcc
00406c1b  8d45f0               LEA EAX,[EBP + -0x10]
00406c1e  50                   PUSH EAX
00406c1f  ff157cd04000         CALL dword ptr [0x0040d07c]
00406c25  8d45e0               LEA EAX,[EBP + -0x20]
00406c28  50                   PUSH EAX
00406c29  ff159cd04000         CALL dword ptr [0x0040d09c]
00406c2f  668b45ea             MOV AX,word ptr [EBP + -0x16]
00406c33  663b05e2f14000       CMP AX,word ptr [0x0040f1e2]
00406c3a  753b                 JNZ 0x00406c77
00406c3c  668b45e8             MOV AX,word ptr [EBP + -0x18]
00406c40  663b05e0f14000       CMP AX,word ptr [0x0040f1e0]
00406c47  752e                 JNZ 0x00406c77
00406c49  668b45e6             MOV AX,word ptr [EBP + -0x1a]
00406c4d  663b05def14000       CMP AX,word ptr [0x0040f1de]
00406c54  7521                 JNZ 0x00406c77
00406c56  668b45e2             MOV AX,word ptr [EBP + -0x1e]
00406c5a  663b05daf14000       CMP AX,word ptr [0x0040f1da]
00406c61  7514                 JNZ 0x00406c77
00406c63  668b45e0             MOV AX,word ptr [EBP + -0x20]
00406c67  663b05d8f14000       CMP AX,word ptr [0x0040f1d8]
00406c6e  7507                 JNZ 0x00406c77
00406c70  a1d0f14000           MOV EAX,[0x0040f1d0]
00406c75  eb45                 JMP 0x00406cbc
00406c77  8d8534ffffff         LEA EAX,[EBP + 0xffffff34]
00406c7d  50                   PUSH EAX
00406c7e  ff1598d04000         CALL dword ptr [0x0040d098]
00406c84  83f8ff               CMP EAX,-0x1
00406c87  741b                 JZ 0x00406ca4
00406c89  83f802               CMP EAX,0x2
00406c8c  7512                 JNZ 0x00406ca0
00406c8e  66837dce00           CMP word ptr [EBP + -0x32],0x0
00406c93  740b                 JZ 0x00406ca0
00406c95  837ddc00             CMP dword ptr [EBP + -0x24],0x0
00406c99  7405                 JZ 0x00406ca0
00406c9b  6a01                 PUSH 0x1
00406c9d  58                   POP EAX
00406c9e  eb07                 JMP 0x00406ca7
00406ca0  33c0                 XOR EAX,EAX
00406ca2  eb03                 JMP 0x00406ca7
00406ca4  83c8ff               OR EAX,0xffffffff
00406ca7  56                   PUSH ESI
00406ca8  57                   PUSH EDI
00406ca9  8d75e0               LEA ESI,[EBP + -0x20]
00406cac  bfd8f14000           MOV EDI,0x40f1d8
00406cb1  a5                   MOVSD ES:EDI,ESI
00406cb2  a5                   MOVSD ES:EDI,ESI
00406cb3  a5                   MOVSD ES:EDI,ESI
00406cb4  a5                   MOVSD ES:EDI,ESI
00406cb5  5f                   POP EDI
00406cb6  a3d0f14000           MOV [0x0040f1d0],EAX
00406cbb  5e                   POP ESI
00406cbc  50                   PUSH EAX
00406cbd  0fb745fc             MOVZX EAX,word ptr [EBP + -0x4]
00406cc1  50                   PUSH EAX
00406cc2  0fb745fa             MOVZX EAX,word ptr [EBP + -0x6]
00406cc6  50                   PUSH EAX
00406cc7  0fb745f8             MOVZX EAX,word ptr [EBP + -0x8]
00406ccb  50                   PUSH EAX
00406ccc  0fb745f6             MOVZX EAX,word ptr [EBP + -0xa]
00406cd0  50                   PUSH EAX
00406cd1  0fb745f2             MOVZX EAX,word ptr [EBP + -0xe]
00406cd5  50                   PUSH EAX
00406cd6  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
00406cda  50                   PUSH EAX
00406cdb  e89a110000           CALL 0x00407e7a
00406ce0  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00406ce3  83c41c               ADD ESP,0x1c
00406ce6  85c9                 TEST ECX,ECX
00406ce8  7402                 JZ 0x00406cec
00406cea  8901                 MOV dword ptr [ECX],EAX
00406cec  c9                   LEAVE
00406ced  c3                   RET

; ==== FUNCTION FUN_00406cee entry=00406cee sig=uint __cdecl FUN_00406cee(byte param_1, byte * param_2)
00406cee  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00406cf2  56                   PUSH ESI
00406cf3  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00406cf7  25ff000000           AND EAX,0xff
00406cfc  57                   PUSH EDI
00406cfd  8bce                 MOV ECX,ESI
00406cff  807e013a             CMP byte ptr [ESI + 0x1],0x3a
00406d03  7503                 JNZ 0x00406d08
00406d05  8d4e02               LEA ECX,[ESI + 0x2]
00406d08  8a11                 MOV DL,byte ptr [ECX]
00406d0a  80fa5c               CMP DL,0x5c
00406d0d  7405                 JZ 0x00406d14
00406d0f  80fa2f               CMP DL,0x2f
00406d12  7506                 JNZ 0x00406d1a
00406d14  80790100             CMP byte ptr [ECX + 0x1],0x0
00406d18  740d                 JZ 0x00406d27
00406d1a  a810                 TEST AL,0x10
00406d1c  7509                 JNZ 0x00406d27
00406d1e  84d2                 TEST DL,DL
00406d20  bf00800000           MOV EDI,0x8000
00406d25  7505                 JNZ 0x00406d2c
00406d27  bf40400000           MOV EDI,0x4040
00406d2c  f6d0                 NOT AL
00406d2e  83e001               AND EAX,0x1
00406d31  6a2e                 PUSH 0x2e
00406d33  0c02                 OR AL,0x2
00406d35  56                   PUSH ESI
00406d36  c1e007               SHL EAX,0x7
00406d39  0bf8                 OR EDI,EAX
00406d3b  e86a130000           CALL 0x004080aa
00406d40  8bf0                 MOV ESI,EAX
00406d42  59                   POP ECX
00406d43  85f6                 TEST ESI,ESI
00406d45  59                   POP ECX
00406d46  7447                 JZ 0x00406d8f
00406d48  6870d14000           PUSH 0x40d170
00406d4d  56                   PUSH ESI
00406d4e  e8e9110000           CALL 0x00407f3c
00406d53  59                   POP ECX
00406d54  85c0                 TEST EAX,EAX
00406d56  59                   POP ECX
00406d57  7433                 JZ 0x00406d8c
00406d59  6868d14000           PUSH 0x40d168
00406d5e  56                   PUSH ESI
00406d5f  e8d8110000           CALL 0x00407f3c
00406d64  59                   POP ECX
00406d65  85c0                 TEST EAX,EAX
00406d67  59                   POP ECX
00406d68  7422                 JZ 0x00406d8c
00406d6a  6860d14000           PUSH 0x40d160
00406d6f  56                   PUSH ESI
00406d70  e8c7110000           CALL 0x00407f3c
00406d75  59                   POP ECX
00406d76  85c0                 TEST EAX,EAX
00406d78  59                   POP ECX
00406d79  7411                 JZ 0x00406d8c
00406d7b  6858d14000           PUSH 0x40d158
00406d80  56                   PUSH ESI
00406d81  e8b6110000           CALL 0x00407f3c
00406d86  59                   POP ECX
00406d87  85c0                 TEST EAX,EAX
00406d89  59                   POP ECX
00406d8a  7503                 JNZ 0x00406d8f
00406d8c  83cf40               OR EDI,0x40
00406d8f  8bc7                 MOV EAX,EDI
00406d91  c1e803               SHR EAX,0x3
00406d94  83e038               AND EAX,0x38
00406d97  0bf8                 OR EDI,EAX
00406d99  8bc7                 MOV EAX,EDI
00406d9b  c1e806               SHR EAX,0x6
00406d9e  83e007               AND EAX,0x7
00406da1  0bc7                 OR EAX,EDI
00406da3  5f                   POP EDI
00406da4  5e                   POP ESI
00406da5  c3                   RET

; ==== FUNCTION FUN_00406da6 entry=00406da6 sig=undefined4 __cdecl FUN_00406da6(byte * param_1, int * param_2)
00406da6  55                   PUSH EBP
00406da7  8bec                 MOV EBP,ESP
00406da9  81ec64020000         SUB ESP,0x264
00406daf  53                   PUSH EBX
00406db0  56                   PUSH ESI
00406db1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00406db4  57                   PUSH EDI
00406db5  687cd14000           PUSH 0x40d17c
00406dba  56                   PUSH ESI
00406dbb  e8ab140000           CALL 0x0040826b
00406dc0  59                   POP ECX
00406dc1  85c0                 TEST EAX,EAX
00406dc3  59                   POP ECX
00406dc4  7513                 JNZ 0x00406dd9
00406dc6  33db                 XOR EBX,EBX
00406dc8  807e013a             CMP byte ptr [ESI + 0x1],0x3a
00406dcc  752f                 JNZ 0x00406dfd
00406dce  8a06                 MOV AL,byte ptr [ESI]
00406dd0  3ac3                 CMP AL,BL
00406dd2  741a                 JZ 0x00406dee
00406dd4  385e02               CMP byte ptr [ESI + 0x2],BL
00406dd7  7515                 JNZ 0x00406dee
00406dd9  6a02                 PUSH 0x2
00406ddb  58                   POP EAX
00406ddc  a300f24000           MOV [0x0040f200],EAX
00406de1  a304f24000           MOV [0x0040f204],EAX
00406de6  83c8ff               OR EAX,0xffffffff
00406de9  e966020000           JMP 0x00407054
00406dee  0fbec0               MOVSX EAX,AL
00406df1  50                   PUSH EAX
00406df2  e8f9130000           CALL 0x004081f0
00406df7  59                   POP ECX
00406df8  83e860               SUB EAX,0x60
00406dfb  eb05                 JMP 0x00406e02
00406dfd  e8ab130000           CALL 0x004081ad
00406e02  8945e0               MOV dword ptr [EBP + -0x20],EAX
00406e05  8d85a0feffff         LEA EAX,[EBP + 0xfffffea0]
00406e0b  50                   PUSH EAX
00406e0c  56                   PUSH ESI
00406e0d  ff1514d04000         CALL dword ptr [0x0040d014]
00406e13  83cfff               OR EDI,0xffffffff
00406e16  8945ec               MOV dword ptr [EBP + -0x14],EAX
00406e19  3bc7                 CMP EAX,EDI
00406e1b  0f85a7000000         JNZ 0x00406ec8
00406e21  6878d14000           PUSH 0x40d178
00406e26  56                   PUSH ESI
00406e27  e83f140000           CALL 0x0040826b
00406e2c  59                   POP ECX
00406e2d  85c0                 TEST EAX,EAX
00406e2f  59                   POP ECX
00406e30  0f8480000000         JZ 0x00406eb6
00406e36  6804010000           PUSH 0x104
00406e3b  8d859cfdffff         LEA EAX,[EBP + 0xfffffd9c]
00406e41  56                   PUSH ESI
00406e42  50                   PUSH EAX
00406e43  e8c2120000           CALL 0x0040810a
00406e48  8bf0                 MOV ESI,EAX
00406e4a  83c40c               ADD ESP,0xc
00406e4d  3bf3                 CMP ESI,EBX
00406e4f  7465                 JZ 0x00406eb6
00406e51  56                   PUSH ESI
00406e52  e8f90d0000           CALL 0x00407c50
00406e57  83f803               CMP EAX,0x3
00406e5a  59                   POP ECX
00406e5b  740b                 JZ 0x00406e68
00406e5d  56                   PUSH ESI
00406e5e  e8f6010000           CALL 0x00407059
00406e63  85c0                 TEST EAX,EAX
00406e65  59                   POP ECX
00406e66  744e                 JZ 0x00406eb6
00406e68  56                   PUSH ESI
00406e69  ff15acd04000         CALL dword ptr [0x0040d0ac]
00406e6f  83f801               CMP EAX,0x1
00406e72  7642                 JBE 0x00406eb6
00406e74  57                   PUSH EDI
00406e75  53                   PUSH EBX
00406e76  53                   PUSH EBX
00406e77  53                   PUSH EBX
00406e78  6a01                 PUSH 0x1
00406e7a  6a01                 PUSH 0x1
00406e7c  68bc070000           PUSH 0x7bc
00406e81  c785a0feffff10000000 MOV dword ptr [EBP + 0xfffffea0],0x10
00406e8b  899dbcfeffff         MOV dword ptr [EBP + 0xfffffebc],EBX
00406e91  899dc0feffff         MOV dword ptr [EBP + 0xfffffec0],EBX
00406e97  889dccfeffff         MOV byte ptr [EBP + 0xfffffecc],BL
00406e9d  e8d80f0000           CALL 0x00407e7a
00406ea2  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00406ea5  83c41c               ADD ESP,0x1c
00406ea8  89461c               MOV dword ptr [ESI + 0x1c],EAX
00406eab  894618               MOV dword ptr [ESI + 0x18],EAX
00406eae  894620               MOV dword ptr [ESI + 0x20],EAX
00406eb1  e94a010000           JMP 0x00407000
00406eb6  6a02                 PUSH 0x2
00406eb8  58                   POP EAX
00406eb9  a300f24000           MOV [0x0040f200],EAX
00406ebe  a304f24000           MOV [0x0040f204],EAX
00406ec3  e98a010000           JMP 0x00407052
00406ec8  8d45e4               LEA EAX,[EBP + -0x1c]
00406ecb  50                   PUSH EAX
00406ecc  8d85b4feffff         LEA EAX,[EBP + 0xfffffeb4]
00406ed2  50                   PUSH EAX
00406ed3  ff15a8d04000         CALL dword ptr [0x0040d0a8]
00406ed9  85c0                 TEST EAX,EAX
00406edb  0f845b010000         JZ 0x0040703c
00406ee1  8d45f0               LEA EAX,[EBP + -0x10]
00406ee4  50                   PUSH EAX
00406ee5  8d45e4               LEA EAX,[EBP + -0x1c]
00406ee8  50                   PUSH EAX
00406ee9  ff15a4d04000         CALL dword ptr [0x0040d0a4]
00406eef  85c0                 TEST EAX,EAX
00406ef1  0f8445010000         JZ 0x0040703c
00406ef7  0fb745fc             MOVZX EAX,word ptr [EBP + -0x4]
00406efb  57                   PUSH EDI
00406efc  50                   PUSH EAX
00406efd  0fb745fa             MOVZX EAX,word ptr [EBP + -0x6]
00406f01  50                   PUSH EAX
00406f02  0fb745f8             MOVZX EAX,word ptr [EBP + -0x8]
00406f06  50                   PUSH EAX
00406f07  0fb745f6             MOVZX EAX,word ptr [EBP + -0xa]
00406f0b  50                   PUSH EAX
00406f0c  0fb745f2             MOVZX EAX,word ptr [EBP + -0xe]
00406f10  50                   PUSH EAX
00406f11  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
00406f15  50                   PUSH EAX
00406f16  e85f0f0000           CALL 0x00407e7a
00406f1b  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00406f1e  83c41c               ADD ESP,0x1c
00406f21  399dacfeffff         CMP dword ptr [EBP + 0xfffffeac],EBX
00406f27  89461c               MOV dword ptr [ESI + 0x1c],EAX
00406f2a  7508                 JNZ 0x00406f34
00406f2c  399db0feffff         CMP dword ptr [EBP + 0xfffffeb0],EBX
00406f32  7456                 JZ 0x00406f8a
00406f34  8d45e4               LEA EAX,[EBP + -0x1c]
00406f37  50                   PUSH EAX
00406f38  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00406f3e  50                   PUSH EAX
00406f3f  ff15a8d04000         CALL dword ptr [0x0040d0a8]
00406f45  85c0                 TEST EAX,EAX
00406f47  0f84ef000000         JZ 0x0040703c
00406f4d  8d45f0               LEA EAX,[EBP + -0x10]
00406f50  50                   PUSH EAX
00406f51  8d45e4               LEA EAX,[EBP + -0x1c]
00406f54  50                   PUSH EAX
00406f55  ff15a4d04000         CALL dword ptr [0x0040d0a4]
00406f5b  85c0                 TEST EAX,EAX
00406f5d  0f84d9000000         JZ 0x0040703c
00406f63  0fb745fc             MOVZX EAX,word ptr [EBP + -0x4]
00406f67  57                   PUSH EDI
00406f68  50                   PUSH EAX
00406f69  0fb745fa             MOVZX EAX,word ptr [EBP + -0x6]
00406f6d  50                   PUSH EAX
00406f6e  0fb745f8             MOVZX EAX,word ptr [EBP + -0x8]
00406f72  50                   PUSH EAX
00406f73  0fb745f6             MOVZX EAX,word ptr [EBP + -0xa]
00406f77  50                   PUSH EAX
00406f78  0fb745f2             MOVZX EAX,word ptr [EBP + -0xe]
00406f7c  50                   PUSH EAX
00406f7d  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
00406f81  50                   PUSH EAX
00406f82  e8f30e0000           CALL 0x00407e7a
00406f87  83c41c               ADD ESP,0x1c
00406f8a  399da4feffff         CMP dword ptr [EBP + 0xfffffea4],EBX
00406f90  894618               MOV dword ptr [ESI + 0x18],EAX
00406f93  750d                 JNZ 0x00406fa2
00406f95  399da8feffff         CMP dword ptr [EBP + 0xfffffea8],EBX
00406f9b  7505                 JNZ 0x00406fa2
00406f9d  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00406fa0  eb52                 JMP 0x00406ff4
00406fa2  8d45e4               LEA EAX,[EBP + -0x1c]
00406fa5  50                   PUSH EAX
00406fa6  8d85a4feffff         LEA EAX,[EBP + 0xfffffea4]
00406fac  50                   PUSH EAX
00406fad  ff15a8d04000         CALL dword ptr [0x0040d0a8]
00406fb3  85c0                 TEST EAX,EAX
00406fb5  0f8481000000         JZ 0x0040703c
00406fbb  8d45f0               LEA EAX,[EBP + -0x10]
00406fbe  50                   PUSH EAX
00406fbf  8d45e4               LEA EAX,[EBP + -0x1c]
00406fc2  50                   PUSH EAX
00406fc3  ff15a4d04000         CALL dword ptr [0x0040d0a4]
00406fc9  85c0                 TEST EAX,EAX
00406fcb  746f                 JZ 0x0040703c
00406fcd  0fb745fc             MOVZX EAX,word ptr [EBP + -0x4]
00406fd1  57                   PUSH EDI
00406fd2  50                   PUSH EAX
00406fd3  0fb745fa             MOVZX EAX,word ptr [EBP + -0x6]
00406fd7  50                   PUSH EAX
00406fd8  0fb745f8             MOVZX EAX,word ptr [EBP + -0x8]
00406fdc  50                   PUSH EAX
00406fdd  0fb745f6             MOVZX EAX,word ptr [EBP + -0xa]
00406fe1  50                   PUSH EAX
00406fe2  0fb745f2             MOVZX EAX,word ptr [EBP + -0xe]
00406fe6  50                   PUSH EAX
00406fe7  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
00406feb  50                   PUSH EAX
00406fec  e8890e0000           CALL 0x00407e7a
00406ff1  83c41c               ADD ESP,0x1c
00406ff4  ff75ec               PUSH dword ptr [EBP + -0x14]
00406ff7  894620               MOV dword ptr [ESI + 0x20],EAX
00406ffa  ff1540d04000         CALL dword ptr [0x0040d040]
00407000  ff7508               PUSH dword ptr [EBP + 0x8]
00407003  ffb5a0feffff         PUSH dword ptr [EBP + 0xfffffea0]
00407009  e8e0fcffff           CALL 0x00406cee
0040700e  66894606             MOV word ptr [ESI + 0x6],AX
00407012  8b85c0feffff         MOV EAX,dword ptr [EBP + 0xfffffec0]
00407018  894614               MOV dword ptr [ESI + 0x14],EAX
0040701b  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040701e  48                   DEC EAX
0040701f  59                   POP ECX
00407020  8906                 MOV dword ptr [ESI],EAX
00407022  894610               MOV dword ptr [ESI + 0x10],EAX
00407025  59                   POP ECX
00407026  66c746080100         MOV word ptr [ESI + 0x8],0x1
0040702c  66895e04             MOV word ptr [ESI + 0x4],BX
00407030  66895e0c             MOV word ptr [ESI + 0xc],BX
00407034  66895e0a             MOV word ptr [ESI + 0xa],BX
00407038  33c0                 XOR EAX,EAX
0040703a  eb18                 JMP 0x00407054
0040703c  ff1558d04000         CALL dword ptr [0x0040d058]
00407042  50                   PUSH EAX
00407043  e8e9060000           CALL 0x00407731
00407048  59                   POP ECX
00407049  ff75ec               PUSH dword ptr [EBP + -0x14]
0040704c  ff1540d04000         CALL dword ptr [0x0040d040]
00407052  8bc7                 MOV EAX,EDI
00407054  5f                   POP EDI
00407055  5e                   POP ESI
00407056  5b                   POP EBX
00407057  c9                   LEAVE
00407058  c3                   RET

; ==== FUNCTION FUN_00407059 entry=00407059 sig=undefined4 __cdecl FUN_00407059(char * param_1)
00407059  56                   PUSH ESI
0040705a  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040705e  56                   PUSH ESI
0040705f  e8ec0b0000           CALL 0x00407c50
00407064  83f805               CMP EAX,0x5
00407067  59                   POP ECX
00407068  725b                 JC 0x004070c5
0040706a  8a06                 MOV AL,byte ptr [ESI]
0040706c  3c5c                 CMP AL,0x5c
0040706e  7404                 JZ 0x00407074
00407070  3c2f                 CMP AL,0x2f
00407072  7551                 JNZ 0x004070c5
00407074  8a4601               MOV AL,byte ptr [ESI + 0x1]
00407077  3c5c                 CMP AL,0x5c
00407079  7404                 JZ 0x0040707f
0040707b  3c2f                 CMP AL,0x2f
0040707d  7546                 JNZ 0x004070c5
0040707f  8a4e03               MOV CL,byte ptr [ESI + 0x3]
00407082  8d4603               LEA EAX,[ESI + 0x3]
00407085  32d2                 XOR DL,DL
00407087  3aca                 CMP CL,DL
00407089  7410                 JZ 0x0040709b
0040708b  80f95c               CMP CL,0x5c
0040708e  740b                 JZ 0x0040709b
00407090  80f92f               CMP CL,0x2f
00407093  7406                 JZ 0x0040709b
00407095  8a4801               MOV CL,byte ptr [EAX + 0x1]
00407098  40                   INC EAX
00407099  ebec                 JMP 0x00407087
0040709b  3810                 CMP byte ptr [EAX],DL
0040709d  7426                 JZ 0x004070c5
0040709f  40                   INC EAX
004070a0  3810                 CMP byte ptr [EAX],DL
004070a2  7421                 JZ 0x004070c5
004070a4  8a08                 MOV CL,byte ptr [EAX]
004070a6  3aca                 CMP CL,DL
004070a8  740d                 JZ 0x004070b7
004070aa  80f95c               CMP CL,0x5c
004070ad  7408                 JZ 0x004070b7
004070af  80f92f               CMP CL,0x2f
004070b2  7403                 JZ 0x004070b7
004070b4  40                   INC EAX
004070b5  ebed                 JMP 0x004070a4
004070b7  3810                 CMP byte ptr [EAX],DL
004070b9  7405                 JZ 0x004070c0
004070bb  385001               CMP byte ptr [EAX + 0x1],DL
004070be  7505                 JNZ 0x004070c5
004070c0  6a01                 PUSH 0x1
004070c2  58                   POP EAX
004070c3  5e                   POP ESI
004070c4  c3                   RET
004070c5  33c0                 XOR EAX,EAX
004070c7  5e                   POP ESI
004070c8  c3                   RET

; ==== FUNCTION FUN_004070c9 entry=004070c9 sig=undefined __stdcall FUN_004070c9(void)
004070c9  e813000000           CALL 0x004070e1
004070ce  e86d120000           CALL 0x00408340
004070d3  a3ecf14000           MOV [0x0040f1ec],EAX
004070d8  e813120000           CALL 0x004082f0
004070dd  dbe2                 FNCLEX
004070df  c3                   RET

; ==== FUNCTION FUN_004070e0 entry=004070e0 sig=undefined __stdcall FUN_004070e0(void)
004070e0  c3                   RET

; ==== FUNCTION FUN_004070e1 entry=004070e1 sig=undefined __stdcall FUN_004070e1(void)
004070e1  b82e874000           MOV EAX,0x40872e
004070e6  c70504e74000c3834000 MOV dword ptr [0x0040e704],0x4083c3
004070f0  a300e74000           MOV [0x0040e700],EAX
004070f5  c70508e7400029844000 MOV dword ptr [0x0040e708],0x408429
004070ff  c7050ce7400069834000 MOV dword ptr [0x0040e70c],0x408369
00407109  c70510e7400011844000 MOV dword ptr [0x0040e710],0x408411
00407113  a314e74000           MOV [0x0040e714],EAX
00407118  c3                   RET
compiler_data_00407119:
00407119  db[7] 

; ==== FUNCTION FUN_00407120 entry=00407120 sig=uint * __cdecl FUN_00407120(uint * param_1, char * param_2)
00407120  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00407124  57                   PUSH EDI
00407125  53                   PUSH EBX
00407126  56                   PUSH ESI
00407127  8a11                 MOV DL,byte ptr [ECX]
00407129  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040712d  84d2                 TEST DL,DL
0040712f  7469                 JZ 0x0040719a
00407131  8a7101               MOV DH,byte ptr [ECX + 0x1]
00407134  84f6                 TEST DH,DH
00407136  744f                 JZ 0x00407187
00407138  8bf7                 MOV ESI,EDI
0040713a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040713e  8a07                 MOV AL,byte ptr [EDI]
00407140  46                   INC ESI
00407141  38d0                 CMP AL,DL
00407143  7415                 JZ 0x0040715a
00407145  84c0                 TEST AL,AL
00407147  740b                 JZ 0x00407154
00407149  8a06                 MOV AL,byte ptr [ESI]
0040714b  46                   INC ESI
0040714c  38d0                 CMP AL,DL
0040714e  740a                 JZ 0x0040715a
00407150  84c0                 TEST AL,AL
00407152  75f5                 JNZ 0x00407149
00407154  5e                   POP ESI
00407155  5b                   POP EBX
00407156  5f                   POP EDI
00407157  33c0                 XOR EAX,EAX
00407159  c3                   RET
0040715a  8a06                 MOV AL,byte ptr [ESI]
0040715c  46                   INC ESI
0040715d  38f0                 CMP AL,DH
0040715f  75eb                 JNZ 0x0040714c
00407161  8d7eff               LEA EDI,[ESI + -0x1]
00407164  8a6102               MOV AH,byte ptr [ECX + 0x2]
00407167  84e4                 TEST AH,AH
00407169  7428                 JZ 0x00407193
0040716b  8a06                 MOV AL,byte ptr [ESI]
0040716d  83c602               ADD ESI,0x2
00407170  38e0                 CMP AL,AH
00407172  75c4                 JNZ 0x00407138
00407174  8a4103               MOV AL,byte ptr [ECX + 0x3]
00407177  84c0                 TEST AL,AL
00407179  7418                 JZ 0x00407193
0040717b  8a66ff               MOV AH,byte ptr [ESI + -0x1]
0040717e  83c102               ADD ECX,0x2
00407181  38e0                 CMP AL,AH
00407183  74df                 JZ 0x00407164
00407185  ebb1                 JMP 0x00407138
00407187  33c0                 XOR EAX,EAX
00407189  5e                   POP ESI
0040718a  5b                   POP EBX
0040718b  5f                   POP EDI
0040718c  8ac2                 MOV AL,DL
0040718e  e933160000           JMP 0x004087c6
00407193  8d47ff               LEA EAX,[EDI + -0x1]
00407196  5e                   POP ESI
00407197  5b                   POP EBX
00407198  5f                   POP EDI
00407199  c3                   RET
0040719a  8bc7                 MOV EAX,EDI
0040719c  5e                   POP ESI
0040719d  5b                   POP EBX
0040719e  5f                   POP EDI
0040719f  c3                   RET

; ==== FUNCTION entry entry=004071a0 sig=undefined __stdcall entry(void)
004071a0  55                   PUSH EBP
004071a1  8bec                 MOV EBP,ESP
004071a3  6aff                 PUSH -0x1
004071a5  6880d14000           PUSH 0x40d180
004071aa  6870914000           PUSH 0x409170
004071af  64a100000000         MOV EAX,FS:[0x0]
004071b5  50                   PUSH EAX
004071b6  64892500000000       MOV dword ptr FS:[0x0],ESP
004071bd  83ec58               SUB ESP,0x58
004071c0  53                   PUSH EBX
004071c1  56                   PUSH ESI
004071c2  57                   PUSH EDI
004071c3  8965e8               MOV dword ptr [EBP + -0x18],ESP
004071c6  ff15bcd04000         CALL dword ptr [0x0040d0bc]
004071cc  33d2                 XOR EDX,EDX
004071ce  8ad4                 MOV DL,AH
004071d0  891518f24000         MOV dword ptr [0x0040f218],EDX
004071d6  8bc8                 MOV ECX,EAX
004071d8  81e1ff000000         AND ECX,0xff
004071de  890d14f24000         MOV dword ptr [0x0040f214],ECX
004071e4  c1e108               SHL ECX,0x8
004071e7  03ca                 ADD ECX,EDX
004071e9  890d10f24000         MOV dword ptr [0x0040f210],ECX
004071ef  c1e810               SHR EAX,0x10
004071f2  a30cf24000           MOV [0x0040f20c],EAX
004071f7  33f6                 XOR ESI,ESI
004071f9  56                   PUSH ESI
004071fa  e83c1e0000           CALL 0x0040903b
004071ff  59                   POP ECX
00407200  85c0                 TEST EAX,EAX
00407202  7508                 JNZ 0x0040720c
00407204  6a1c                 PUSH 0x1c
00407206  e8b0000000           CALL 0x004072bb
0040720b  59                   POP ECX
0040720c  8975fc               MOV dword ptr [EBP + -0x4],ESI
0040720f  e87c1c0000           CALL 0x00408e90
00407214  ff15b8d04000         CALL dword ptr [0x0040d0b8]
0040721a  a388f94000           MOV [0x0040f988],EAX
0040721f  e83a1b0000           CALL 0x00408d5e
00407224  a3f0f14000           MOV [0x0040f1f0],EAX
00407229  e8e3180000           CALL 0x00408b11
0040722e  e825180000           CALL 0x00408a58
00407233  e8400b0000           CALL 0x00407d78
00407238  8975d0               MOV dword ptr [EBP + -0x30],ESI
0040723b  8d45a4               LEA EAX,[EBP + -0x5c]
0040723e  50                   PUSH EAX
0040723f  ff15b4d04000         CALL dword ptr [0x0040d0b4]
00407245  e8b6170000           CALL 0x00408a00
0040724a  89459c               MOV dword ptr [EBP + -0x64],EAX
0040724d  f645d001             TEST byte ptr [EBP + -0x30],0x1
00407251  7406                 JZ 0x00407259
00407253  0fb745d4             MOVZX EAX,word ptr [EBP + -0x2c]
00407257  eb03                 JMP 0x0040725c
00407259  6a0a                 PUSH 0xa
0040725b  58                   POP EAX
0040725c  50                   PUSH EAX
0040725d  ff759c               PUSH dword ptr [EBP + -0x64]
00407260  56                   PUSH ESI
00407261  56                   PUSH ESI
00407262  ff15b0d04000         CALL dword ptr [0x0040d0b0]
00407268  50                   PUSH EAX
00407269  e812a8ffff           CALL 0x00401a80
0040726e  8945a0               MOV dword ptr [EBP + -0x60],EAX
00407271  50                   PUSH EAX
00407272  e82e0b0000           CALL 0x00407da5
00407277  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040727a  8b08                 MOV ECX,dword ptr [EAX]
0040727c  8b09                 MOV ECX,dword ptr [ECX]
0040727e  894d98               MOV dword ptr [EBP + -0x68],ECX
00407281  50                   PUSH EAX
00407282  51                   PUSH ECX
00407283  e8f4150000           CALL 0x0040887c
00407288  59                   POP ECX
00407289  59                   POP ECX
0040728a  c3                   RET

; ==== FUNCTION FUN_0040728b entry=0040728b sig=undefined __stdcall FUN_0040728b(void)
0040728b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040728e  ff7598               PUSH dword ptr [EBP + -0x68]
00407291  e8200b0000           CALL 0x00407db6

; ==== FUNCTION FUN_00407296 entry=00407296 sig=undefined __cdecl FUN_00407296(DWORD param_1)
00407296  833df8f1400001       CMP dword ptr [0x0040f1f8],0x1
0040729d  7505                 JNZ 0x004072a4
0040729f  e8a41f0000           CALL 0x00409248
004072a4  ff742404             PUSH dword ptr [ESP + 0x4]
004072a8  e8d41f0000           CALL 0x00409281
004072ad  68ff000000           PUSH 0xff
004072b2  ff1590e44000         CALL dword ptr [0x0040e490]
004072b8  59                   POP ECX
004072b9  59                   POP ECX
004072ba  c3                   RET

; ==== FUNCTION FUN_004072bb entry=004072bb sig=undefined __cdecl FUN_004072bb(DWORD param_1)
004072bb  833df8f1400001       CMP dword ptr [0x0040f1f8],0x1
004072c2  7505                 JNZ 0x004072c9
004072c4  e87f1f0000           CALL 0x00409248
004072c9  ff742404             PUSH dword ptr [ESP + 0x4]
004072cd  e8af1f0000           CALL 0x00409281
004072d2  59                   POP ECX
004072d3  68ff000000           PUSH 0xff
004072d8  ff15c0d04000         CALL dword ptr [0x0040d0c0]
004072de  c3                   RET
compiler_data_004072df:
004072df  db[1] 

; ==== FUNCTION __setjmp3 entry=004072e0 sig=undefined4 __cdecl __setjmp3(undefined4 * param_1, int param_2, void * param_3, undefined4 param_4)
004072e0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004072e4  892a                 MOV dword ptr [EDX],EBP
004072e6  895a04               MOV dword ptr [EDX + 0x4],EBX
004072e9  897a08               MOV dword ptr [EDX + 0x8],EDI
004072ec  89720c               MOV dword ptr [EDX + 0xc],ESI
004072ef  896210               MOV dword ptr [EDX + 0x10],ESP
004072f2  8b0424               MOV EAX,dword ptr [ESP]
004072f5  894214               MOV dword ptr [EDX + 0x14],EAX
004072f8  c7422030324356       MOV dword ptr [EDX + 0x20],0x56433230
004072ff  c7422400000000       MOV dword ptr [EDX + 0x24],0x0
00407306  64a100000000         MOV EAX,FS:[0x0]
0040730c  894218               MOV dword ptr [EDX + 0x18],EAX
0040730f  83f8ff               CMP EAX,-0x1
00407312  7509                 JNZ 0x0040731d
00407314  c7421cffffffff       MOV dword ptr [EDX + 0x1c],0xffffffff
0040731b  eb3b                 JMP 0x00407358
0040731d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00407321  0bc9                 OR ECX,ECX
00407323  740a                 JZ 0x0040732f
00407325  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00407329  894224               MOV dword ptr [EDX + 0x24],EAX
0040732c  49                   DEC ECX
0040732d  7508                 JNZ 0x00407337
0040732f  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00407332  89421c               MOV dword ptr [EDX + 0x1c],EAX
00407335  eb21                 JMP 0x00407358
00407337  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040733b  89421c               MOV dword ptr [EDX + 0x1c],EAX
0040733e  49                   DEC ECX
0040733f  7417                 JZ 0x00407358
00407341  56                   PUSH ESI
00407342  57                   PUSH EDI
00407343  8d74241c             LEA ESI,[ESP + 0x1c]
00407347  8d7a28               LEA EDI,[EDX + 0x28]
0040734a  83f906               CMP ECX,0x6
0040734d  7605                 JBE 0x00407354
0040734f  b906000000           MOV ECX,0x6
00407354  f3a5                 MOVSD.REP ES:EDI,ESI
00407356  5f                   POP EDI
00407357  5e                   POP ESI
00407358  2bc0                 SUB EAX,EAX
0040735a  c3                   RET

; ==== FUNCTION operator_new entry=0040735b sig=void * __cdecl operator_new(uint param_1)
0040735b  6a01                 PUSH 0x1
0040735d  ff742408             PUSH dword ptr [ESP + 0x8]
00407361  e880200000           CALL 0x004093e6
00407366  59                   POP ECX
00407367  59                   POP ECX
00407368  c3                   RET

; ==== FUNCTION FUN_00407369 entry=00407369 sig=undefined __cdecl FUN_00407369(LPVOID param_1)
00407369  ff742404             PUSH dword ptr [ESP + 0x4]
0040736d  e8d6200000           CALL 0x00409448
00407372  59                   POP ECX
00407373  c3                   RET
compiler_data_00407374:
00407374  db[12] 

; ==== FUNCTION FUN_00407380 entry=00407380 sig=undefined4 * __cdecl FUN_00407380(undefined4 * param_1, undefined4 * param_2, uint param_3)
00407380  55                   PUSH EBP
00407381  8bec                 MOV EBP,ESP
00407383  57                   PUSH EDI
00407384  56                   PUSH ESI
00407385  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00407388  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040738b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040738e  8bc1                 MOV EAX,ECX
00407390  8bd1                 MOV EDX,ECX
00407392  03c6                 ADD EAX,ESI
00407394  3bfe                 CMP EDI,ESI
00407396  7608                 JBE 0x004073a0
00407398  3bf8                 CMP EDI,EAX
0040739a  0f8278010000         JC 0x00407518
004073a0  f7c703000000         TEST EDI,0x3
004073a6  7514                 JNZ 0x004073bc
004073a8  c1e902               SHR ECX,0x2
004073ab  83e203               AND EDX,0x3
004073ae  83f908               CMP ECX,0x8
004073b1  7229                 JC 0x004073dc
004073b3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004073b5::switchD:
004073b5  ff2495c8744000       JMP dword ptr [EDX*0x4 + 0x4074c8]
004073bc  8bc7                 MOV EAX,EDI
004073be  ba03000000           MOV EDX,0x3
004073c3  83e904               SUB ECX,0x4
004073c6  720c                 JC 0x004073d4
switchD_004073d4::default:
004073c8  83e003               AND EAX,0x3
004073cb  03c8                 ADD ECX,EAX
switchD_004073cd::switchD:
004073cd  ff2485e0734000       JMP dword ptr [EAX*0x4 + 0x4073e0]
switchD_004073d4::switchD:
004073d4  ff248dd8744000       JMP dword ptr [ECX*0x4 + 0x4074d8]
compiler_data_004073db:
004073db  db[1] 
switchD_004073dc::switchD:
004073dc  ff248d5c744000       JMP dword ptr [ECX*0x4 + 0x40745c]
; undefined 1 bytes at 004073e3
switchD_004073cd::switchdataD_004073e4:
004073e4  addr 004073f0
004073e8  addr 0040741c
004073ec  addr 00407440
switchD_004073cd::caseD_1:
004073f0  23d1                 AND EDX,ECX
004073f2  8a06                 MOV AL,byte ptr [ESI]
004073f4  8807                 MOV byte ptr [EDI],AL
004073f6  8a4601               MOV AL,byte ptr [ESI + 0x1]
004073f9  884701               MOV byte ptr [EDI + 0x1],AL
004073fc  8a4602               MOV AL,byte ptr [ESI + 0x2]
004073ff  c1e902               SHR ECX,0x2
00407402  884702               MOV byte ptr [EDI + 0x2],AL
00407405  83c603               ADD ESI,0x3
00407408  83c703               ADD EDI,0x3
0040740b  83f908               CMP ECX,0x8
0040740e  72cc                 JC 0x004073dc
00407410  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00407412::switchD:
00407412  ff2495c8744000       JMP dword ptr [EDX*0x4 + 0x4074c8]
00407419  8d4900               LEA ECX,[ECX]
switchD_004073cd::caseD_2:
0040741c  23d1                 AND EDX,ECX
0040741e  8a06                 MOV AL,byte ptr [ESI]
00407420  8807                 MOV byte ptr [EDI],AL
00407422  8a4601               MOV AL,byte ptr [ESI + 0x1]
00407425  c1e902               SHR ECX,0x2
00407428  884701               MOV byte ptr [EDI + 0x1],AL
0040742b  83c602               ADD ESI,0x2
0040742e  83c702               ADD EDI,0x2
00407431  83f908               CMP ECX,0x8
00407434  72a6                 JC 0x004073dc
00407436  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00407438::switchD:
00407438  ff2495c8744000       JMP dword ptr [EDX*0x4 + 0x4074c8]
compiler_data_0040743f:
0040743f  db[1] 
switchD_004073cd::caseD_3:
00407440  23d1                 AND EDX,ECX
00407442  8a06                 MOV AL,byte ptr [ESI]
00407444  8807                 MOV byte ptr [EDI],AL
00407446  46                   INC ESI
00407447  c1e902               SHR ECX,0x2
0040744a  47                   INC EDI
0040744b  83f908               CMP ECX,0x8
0040744e  728c                 JC 0x004073dc
00407450  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00407452::switchD:
00407452  ff2495c8744000       JMP dword ptr [EDX*0x4 + 0x4074c8]
compiler_data_00407459:
00407459  db[3] 
switchD_004073dc::switchdataD_0040745c:
0040745c  addr 004074bf
00407460  addr 004074ac
00407464  addr 004074a4
00407468  addr 0040749c
0040746c  addr 00407494
00407470  addr 0040748c
00407474  addr 00407484
00407478  addr 0040747c
switchD_004073dc::caseD_7:
0040747c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00407480  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004073dc::caseD_6:
00407484  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00407488  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004073dc::caseD_5:
0040748c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00407490  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004073dc::caseD_4:
00407494  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00407498  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004073dc::caseD_3:
0040749c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004074a0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004073dc::caseD_2:
004074a4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004074a8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004073dc::caseD_1:
004074ac  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004074b0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004074b4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004074bb  03f0                 ADD ESI,EAX
004074bd  03f8                 ADD EDI,EAX
switchD_004073dc::caseD_0:
004074bf  ff2495c8744000       JMP dword ptr [EDX*0x4 + 0x4074c8]
compiler_data_004074c6:
004074c6  db[2] 
switchD_004073b5::switchdataD_004074c8:
004074c8  addr 004074d8
004074cc  addr 004074e0
004074d0  addr 004074ec
004074d4  addr 00407500
switchD_004073b5::caseD_0:
004074d8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004074db  5e                   POP ESI
004074dc  5f                   POP EDI
004074dd  c9                   LEAVE
004074de  c3                   RET
compiler_data_004074df:
004074df  db[1] 
switchD_004073b5::caseD_1:
004074e0  8a06                 MOV AL,byte ptr [ESI]
004074e2  8807                 MOV byte ptr [EDI],AL
004074e4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004074e7  5e                   POP ESI
004074e8  5f                   POP EDI
004074e9  c9                   LEAVE
004074ea  c3                   RET
compiler_data_004074eb:
004074eb  db[1] 
switchD_004073b5::caseD_2:
004074ec  8a06                 MOV AL,byte ptr [ESI]
004074ee  8807                 MOV byte ptr [EDI],AL
004074f0  8a4601               MOV AL,byte ptr [ESI + 0x1]
004074f3  884701               MOV byte ptr [EDI + 0x1],AL
004074f6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004074f9  5e                   POP ESI
004074fa  5f                   POP EDI
004074fb  c9                   LEAVE
004074fc  c3                   RET
004074fd  8d4900               LEA ECX,[ECX]
switchD_004073b5::caseD_3:
00407500  8a06                 MOV AL,byte ptr [ESI]
00407502  8807                 MOV byte ptr [EDI],AL
00407504  8a4601               MOV AL,byte ptr [ESI + 0x1]
00407507  884701               MOV byte ptr [EDI + 0x1],AL
0040750a  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040750d  884702               MOV byte ptr [EDI + 0x2],AL
00407510  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407513  5e                   POP ESI
00407514  5f                   POP EDI
00407515  c9                   LEAVE
00407516  c3                   RET
compiler_data_00407517:
00407517  db[1] 
00407518  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040751c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00407520  f7c703000000         TEST EDI,0x3
00407526  7524                 JNZ 0x0040754c
00407528  c1e902               SHR ECX,0x2
0040752b  83e203               AND EDX,0x3
0040752e  83f908               CMP ECX,0x8
00407531  720d                 JC 0x00407540
00407533  fd                   STD
00407534  f3a5                 MOVSD.REP ES:EDI,ESI
00407536  fc                   CLD
switchD_00407537::switchD:
00407537  ff249560764000       JMP dword ptr [EDX*0x4 + 0x407660]
0040753e  8bff                 MOV EDI,EDI
00407540  f7d9                 NEG ECX
switchD_00407542::switchD:
00407542  ff248d10764000       JMP dword ptr [ECX*0x4 + 0x407610]
00407549  8d4900               LEA ECX,[ECX]
0040754c  8bc7                 MOV EAX,EDI
0040754e  ba03000000           MOV EDX,0x3
00407553  83f904               CMP ECX,0x4
00407556  720c                 JC 0x00407564
switchD_00407564::default:
00407558  83e003               AND EAX,0x3
0040755b  2bc8                 SUB ECX,EAX
switchD_0040755d::switchD:
0040755d  ff248568754000       JMP dword ptr [EAX*0x4 + 0x407568]
switchD_00407564::switchD:
00407564  ff248d60764000       JMP dword ptr [ECX*0x4 + 0x407660]
; undefined 1 bytes at 0040756b
switchD_0040755d::switchdataD_0040756c:
0040756c  addr 00407578
00407570  addr 00407598
00407574  addr 004075c0
switchD_0040755d::caseD_1:
00407578  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040757b  23d1                 AND EDX,ECX
0040757d  884703               MOV byte ptr [EDI + 0x3],AL
00407580  4e                   DEC ESI
00407581  c1e902               SHR ECX,0x2
00407584  4f                   DEC EDI
00407585  83f908               CMP ECX,0x8
00407588  72b6                 JC 0x00407540
0040758a  fd                   STD
0040758b  f3a5                 MOVSD.REP ES:EDI,ESI
0040758d  fc                   CLD
switchD_0040758e::switchD:
0040758e  ff249560764000       JMP dword ptr [EDX*0x4 + 0x407660]
00407595  8d4900               LEA ECX,[ECX]
switchD_0040755d::caseD_2:
00407598  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040759b  23d1                 AND EDX,ECX
0040759d  884703               MOV byte ptr [EDI + 0x3],AL
004075a0  8a4602               MOV AL,byte ptr [ESI + 0x2]
004075a3  c1e902               SHR ECX,0x2
004075a6  884702               MOV byte ptr [EDI + 0x2],AL
004075a9  83ee02               SUB ESI,0x2
004075ac  83ef02               SUB EDI,0x2
004075af  83f908               CMP ECX,0x8
004075b2  728c                 JC 0x00407540
004075b4  fd                   STD
004075b5  f3a5                 MOVSD.REP ES:EDI,ESI
004075b7  fc                   CLD
switchD_004075b8::switchD:
004075b8  ff249560764000       JMP dword ptr [EDX*0x4 + 0x407660]
compiler_data_004075bf:
004075bf  db[1] 
switchD_0040755d::caseD_3:
004075c0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004075c3  23d1                 AND EDX,ECX
004075c5  884703               MOV byte ptr [EDI + 0x3],AL
004075c8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004075cb  884702               MOV byte ptr [EDI + 0x2],AL
004075ce  8a4601               MOV AL,byte ptr [ESI + 0x1]
004075d1  c1e902               SHR ECX,0x2
004075d4  884701               MOV byte ptr [EDI + 0x1],AL
004075d7  83ee03               SUB ESI,0x3
004075da  83ef03               SUB EDI,0x3
004075dd  83f908               CMP ECX,0x8
004075e0  0f825affffff         JC 0x00407540
004075e6  fd                   STD
004075e7  f3a5                 MOVSD.REP ES:EDI,ESI
004075e9  fc                   CLD
switchD_004075ea::switchD:
004075ea  ff249560764000       JMP dword ptr [EDX*0x4 + 0x407660]
compiler_data_004075f1:
004075f1  db[3] 
switchD_00407542::switchdataD_004075f4:
004075f4  addr 00407614
004075f8  addr 0040761c
004075fc  addr 00407624
00407600  addr 0040762c
00407604  addr 00407634
00407608  addr 0040763c
0040760c  addr 00407644
00407610  addr 00407657
switchD_00407542::caseD_7:
00407614  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00407618  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00407542::caseD_6:
0040761c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00407620  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00407542::caseD_5:
00407624  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00407628  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00407542::caseD_4:
0040762c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00407630  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00407542::caseD_3:
00407634  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00407638  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00407542::caseD_2:
0040763c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00407640  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00407542::caseD_1:
00407644  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00407648  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040764c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00407653  03f0                 ADD ESI,EAX
00407655  03f8                 ADD EDI,EAX
switchD_00407542::caseD_0:
00407657  ff249560764000       JMP dword ptr [EDX*0x4 + 0x407660]
compiler_data_0040765e:
0040765e  db[2] 
switchD_00407537::switchdataD_00407660:
00407660  addr 00407670
00407664  addr 00407678
00407668  addr 00407688
0040766c  addr 0040769c
switchD_00407537::caseD_0:
00407670  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407673  5e                   POP ESI
00407674  5f                   POP EDI
00407675  c9                   LEAVE
00407676  c3                   RET
compiler_data_00407677:
00407677  db[1] 
switchD_00407537::caseD_1:
00407678  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040767b  884703               MOV byte ptr [EDI + 0x3],AL
0040767e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407681  5e                   POP ESI
00407682  5f                   POP EDI
00407683  c9                   LEAVE
00407684  c3                   RET
00407685  8d4900               LEA ECX,[ECX]
switchD_00407537::caseD_2:
00407688  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040768b  884703               MOV byte ptr [EDI + 0x3],AL
0040768e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00407691  884702               MOV byte ptr [EDI + 0x2],AL
00407694  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407697  5e                   POP ESI
00407698  5f                   POP EDI
00407699  c9                   LEAVE
0040769a  c3                   RET
compiler_data_0040769b:
0040769b  db[1] 
switchD_00407537::caseD_3:
0040769c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040769f  884703               MOV byte ptr [EDI + 0x3],AL
004076a2  8a4602               MOV AL,byte ptr [ESI + 0x2]
004076a5  884702               MOV byte ptr [EDI + 0x2],AL
004076a8  8a4601               MOV AL,byte ptr [ESI + 0x1]
004076ab  884701               MOV byte ptr [EDI + 0x1],AL
004076ae  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004076b1  5e                   POP ESI
004076b2  5f                   POP EDI
004076b3  c9                   LEAVE
004076b4  c3                   RET
compiler_data_004076b5:
004076b5  db[3] 

; ==== FUNCTION _longjmp entry=004076b8 sig=noreturn void __cdecl _longjmp(int * _Buf, int _Value)
004076b8  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
004076bc  8b2b                 MOV EBP,dword ptr [EBX]
004076be  8b7318               MOV ESI,dword ptr [EBX + 0x18]
004076c1  643b3500000000       CMP ESI,dword ptr FS:[0x0]
004076c8  7409                 JZ 0x004076d3
004076ca  56                   PUSH ESI
004076cb  e8a8190000           CALL 0x00409078
004076d0  83c404               ADD ESP,0x4
004076d3  83fe00               CMP ESI,0x0
004076d6  7430                 JZ 0x00407708
004076d8  8d4320               LEA EAX,[EBX + 0x20]
004076db  50                   PUSH EAX
004076dc  e8961d0000           CALL 0x00409477
004076e1  0bc0                 OR EAX,EAX
004076e3  7416                 JZ 0x004076fb
004076e5  8b4320               MOV EAX,dword ptr [EBX + 0x20]
004076e8  3d30324356           CMP EAX,0x56433230
004076ed  750c                 JNZ 0x004076fb
004076ef  8b4324               MOV EAX,dword ptr [EBX + 0x24]
004076f2  0bc0                 OR EAX,EAX
004076f4  7412                 JZ 0x00407708
004076f6  53                   PUSH EBX
004076f7  ffd0                 CALL EAX
004076f9  eb0d                 JMP 0x00407708
004076fb  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
004076fe  50                   PUSH EAX
004076ff  56                   PUSH ESI
00407700  e8b5190000           CALL 0x004090ba
00407705  83c408               ADD ESP,0x8
00407708  6a00                 PUSH 0x0
0040770a  8b4314               MOV EAX,dword ptr [EBX + 0x14]
0040770d  e83c1a0000           CALL 0x0040914e
00407712  8bd3                 MOV EDX,EBX
00407714  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
00407717  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
0040771a  8b720c               MOV ESI,dword ptr [EDX + 0xc]
0040771d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407721  83f801               CMP EAX,0x1
00407724  83d000               ADC EAX,0x0
00407727  8b6210               MOV ESP,dword ptr [EDX + 0x10]
0040772a  83c404               ADD ESP,0x4
0040772d  ff6214               JMP dword ptr [EDX + 0x14]

; ==== FUNCTION FUN_00407730 entry=00407730 sig=undefined __stdcall FUN_00407730(void)
00407730  c3                   RET

; ==== FUNCTION FUN_00407731 entry=00407731 sig=undefined __cdecl FUN_00407731(uint param_1)
00407731  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00407735  33d2                 XOR EDX,EDX
00407737  890d04f24000         MOV dword ptr [0x0040f204],ECX
0040773d  b8a0e44000           MOV EAX,0x40e4a0
00407742  3b08                 CMP ECX,dword ptr [EAX]
00407744  7420                 JZ 0x00407766
00407746  83c008               ADD EAX,0x8
00407749  42                   INC EDX
0040774a  3d08e64000           CMP EAX,0x40e608
0040774f  7cf1                 JL 0x00407742
00407751  83f913               CMP ECX,0x13
00407754  721d                 JC 0x00407773
00407756  83f924               CMP ECX,0x24
00407759  7718                 JA 0x00407773
0040775b  c70500f240000d000000 MOV dword ptr [0x0040f200],0xd
00407765  c3                   RET
00407766  8b04d5a4e44000       MOV EAX,dword ptr [EDX*0x8 + 0x40e4a4]
0040776d  a300f24000           MOV [0x0040f200],EAX
00407772  c3                   RET
00407773  81f9bc000000         CMP ECX,0xbc
00407779  7212                 JC 0x0040778d
0040777b  81f9ca000000         CMP ECX,0xca
00407781  c70500f2400008000000 MOV dword ptr [0x0040f200],0x8
0040778b  760a                 JBE 0x00407797
0040778d  c70500f2400016000000 MOV dword ptr [0x0040f200],0x16
00407797  c3                   RET

; ==== FUNCTION FUN_00407798 entry=00407798 sig=byte * __cdecl FUN_00407798(byte * param_1, byte * param_2)
00407798  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040779c  39442404             CMP dword ptr [ESP + 0x4],EAX
004077a0  7203                 JC 0x004077a5
004077a2  33c0                 XOR EAX,EAX
004077a4  c3                   RET
004077a5  833d6cf7400000       CMP dword ptr [0x0040f76c],0x0
004077ac  7430                 JZ 0x004077de
004077ae  0fb650ff             MOVZX EDX,byte ptr [EAX + -0x1]
004077b2  8d48ff               LEA ECX,[EAX + -0x1]
004077b5  f68281f8400004       TEST byte ptr [EDX + 0x40f881],0x4
004077bc  7404                 JZ 0x004077c2
004077be  8d41ff               LEA EAX,[ECX + -0x1]
004077c1  c3                   RET
004077c2  49                   DEC ECX
004077c3  394c2404             CMP dword ptr [ESP + 0x4],ECX
004077c7  770c                 JA 0x004077d5
004077c9  0fb611               MOVZX EDX,byte ptr [ECX]
004077cc  f68281f8400004       TEST byte ptr [EDX + 0x40f881],0x4
004077d3  75ed                 JNZ 0x004077c2
004077d5  8bd0                 MOV EDX,EAX
004077d7  2bd1                 SUB EDX,ECX
004077d9  83e201               AND EDX,0x1
004077dc  2bc2                 SUB EAX,EDX
004077de  48                   DEC EAX
004077df  c3                   RET

; ==== FUNCTION FUN_004077e0 entry=004077e0 sig=undefined4 __cdecl FUN_004077e0(int param_1)
004077e0  55                   PUSH EBP
004077e1  8bec                 MOV EBP,ESP
004077e3  83ec18               SUB ESP,0x18
004077e6  53                   PUSH EBX
004077e7  56                   PUSH ESI
004077e8  57                   PUSH EDI
004077e9  ff7508               PUSH dword ptr [EBP + 0x8]
004077ec  e888010000           CALL 0x00407979
004077f1  8bf0                 MOV ESI,EAX
004077f3  59                   POP ECX
004077f4  3b3554f74000         CMP ESI,dword ptr [0x0040f754]
004077fa  897508               MOV dword ptr [EBP + 0x8],ESI
004077fd  0f846a010000         JZ 0x0040796d
00407803  33db                 XOR EBX,EBX
00407805  3bf3                 CMP ESI,EBX
00407807  0f8456010000         JZ 0x00407963
0040780d  33d2                 XOR EDX,EDX
0040780f  b810e64000           MOV EAX,0x40e610
00407814  3930                 CMP dword ptr [EAX],ESI
00407816  7472                 JZ 0x0040788a
00407818  83c030               ADD EAX,0x30
0040781b  42                   INC EDX
0040781c  3d00e74000           CMP EAX,0x40e700
00407821  7cf1                 JL 0x00407814
00407823  8d45e8               LEA EAX,[EBP + -0x18]
00407826  50                   PUSH EAX
00407827  56                   PUSH ESI
00407828  ff15c4d04000         CALL dword ptr [0x0040d0c4]
0040782e  83f801               CMP EAX,0x1
00407831  0f8524010000         JNZ 0x0040795b
00407837  6a40                 PUSH 0x40
00407839  33c0                 XOR EAX,EAX
0040783b  59                   POP ECX
0040783c  bf80f84000           MOV EDI,0x40f880
00407841  837de801             CMP dword ptr [EBP + -0x18],0x1
00407845  893554f74000         MOV dword ptr [0x0040f754],ESI
0040784b  f3ab                 STOSD.REP ES:EDI
0040784d  aa                   STOSB ES:EDI
0040784e  891d84f94000         MOV dword ptr [0x0040f984],EBX
00407854  0f86ef000000         JBE 0x00407949
0040785a  807dee00             CMP byte ptr [EBP + -0x12],0x0
0040785e  0f84bb000000         JZ 0x0040791f
00407864  8d4def               LEA ECX,[EBP + -0x11]
00407867  8a11                 MOV DL,byte ptr [ECX]
00407869  84d2                 TEST DL,DL
0040786b  0f84ae000000         JZ 0x0040791f
00407871  0fb641ff             MOVZX EAX,byte ptr [ECX + -0x1]
00407875  0fb6d2               MOVZX EDX,DL
00407878  3bc2                 CMP EAX,EDX
0040787a  0f8793000000         JA 0x00407913
00407880  808881f8400004       OR byte ptr [EAX + 0x40f881],0x4
00407887  40                   INC EAX
00407888  ebee                 JMP 0x00407878
0040788a  6a40                 PUSH 0x40
0040788c  33c0                 XOR EAX,EAX
0040788e  59                   POP ECX
0040788f  bf80f84000           MOV EDI,0x40f880
00407894  f3ab                 STOSD.REP ES:EDI
00407896  8d3452               LEA ESI,[EDX + EDX*0x2]
00407899  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040789c  c1e604               SHL ESI,0x4
0040789f  aa                   STOSB ES:EDI
004078a0  8d9e20e64000         LEA EBX,[ESI + 0x40e620]
004078a6  803b00               CMP byte ptr [EBX],0x0
004078a9  8bcb                 MOV ECX,EBX
004078ab  742c                 JZ 0x004078d9
004078ad  8a5101               MOV DL,byte ptr [ECX + 0x1]
004078b0  84d2                 TEST DL,DL
004078b2  7425                 JZ 0x004078d9
004078b4  0fb601               MOVZX EAX,byte ptr [ECX]
004078b7  0fb6fa               MOVZX EDI,DL
004078ba  3bc7                 CMP EAX,EDI
004078bc  7714                 JA 0x004078d2
004078be  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004078c1  8a9208e64000         MOV DL,byte ptr [EDX + 0x40e608]
004078c7  089081f84000         OR byte ptr [EAX + 0x40f881],DL
004078cd  40                   INC EAX
004078ce  3bc7                 CMP EAX,EDI
004078d0  76f5                 JBE 0x004078c7
004078d2  41                   INC ECX
004078d3  41                   INC ECX
004078d4  803900               CMP byte ptr [ECX],0x0
004078d7  75d4                 JNZ 0x004078ad
004078d9  ff45fc               INC dword ptr [EBP + -0x4]
004078dc  83c308               ADD EBX,0x8
004078df  837dfc04             CMP dword ptr [EBP + -0x4],0x4
004078e3  72c1                 JC 0x004078a6
004078e5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004078e8  c7056cf7400001000000 MOV dword ptr [0x0040f76c],0x1
004078f2  50                   PUSH EAX
004078f3  a354f74000           MOV [0x0040f754],EAX
004078f8  e8c6000000           CALL 0x004079c3
004078fd  8db614e64000         LEA ESI,[ESI + 0x40e614]
00407903  bf60f74000           MOV EDI,0x40f760
00407908  a5                   MOVSD ES:EDI,ESI
00407909  a5                   MOVSD ES:EDI,ESI
0040790a  59                   POP ECX
0040790b  a384f94000           MOV [0x0040f984],EAX
00407910  a5                   MOVSD ES:EDI,ESI
00407911  eb55                 JMP 0x00407968
00407913  41                   INC ECX
00407914  41                   INC ECX
00407915  8079ff00             CMP byte ptr [ECX + -0x1],0x0
00407919  0f8548ffffff         JNZ 0x00407867
0040791f  6a01                 PUSH 0x1
00407921  58                   POP EAX
00407922  808881f8400008       OR byte ptr [EAX + 0x40f881],0x8
00407929  40                   INC EAX
0040792a  3dff000000           CMP EAX,0xff
0040792f  72f1                 JC 0x00407922
00407931  56                   PUSH ESI
00407932  e88c000000           CALL 0x004079c3
00407937  59                   POP ECX
00407938  a384f94000           MOV [0x0040f984],EAX
0040793d  c7056cf7400001000000 MOV dword ptr [0x0040f76c],0x1
00407947  eb06                 JMP 0x0040794f
00407949  891d6cf74000         MOV dword ptr [0x0040f76c],EBX
0040794f  33c0                 XOR EAX,EAX
00407951  bf60f74000           MOV EDI,0x40f760
00407956  ab                   STOSD ES:EDI
00407957  ab                   STOSD ES:EDI
00407958  ab                   STOSD ES:EDI
00407959  eb0d                 JMP 0x00407968
0040795b  391dfcf14000         CMP dword ptr [0x0040f1fc],EBX
00407961  740e                 JZ 0x00407971
00407963  e88e000000           CALL 0x004079f6
00407968  e8b2000000           CALL 0x00407a1f
0040796d  33c0                 XOR EAX,EAX
0040796f  eb03                 JMP 0x00407974
00407971  83c8ff               OR EAX,0xffffffff
00407974  5f                   POP EDI
00407975  5e                   POP ESI
00407976  5b                   POP EBX
00407977  c9                   LEAVE
00407978  c3                   RET

; ==== FUNCTION FUN_00407979 entry=00407979 sig=int __cdecl FUN_00407979(int param_1)
00407979  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040797d  8325fcf1400000       AND dword ptr [0x0040f1fc],0x0
00407984  83f8fe               CMP EAX,-0x2
00407987  7510                 JNZ 0x00407999
00407989  c705fcf1400001000000 MOV dword ptr [0x0040f1fc],0x1
00407993  ff25ccd04000         JMP dword ptr [0x0040d0cc]
00407999  83f8fd               CMP EAX,-0x3
0040799c  7510                 JNZ 0x004079ae
0040799e  c705fcf1400001000000 MOV dword ptr [0x0040f1fc],0x1
004079a8  ff25c8d04000         JMP dword ptr [0x0040d0c8]
004079ae  83f8fc               CMP EAX,-0x4
004079b1  750f                 JNZ 0x004079c2
004079b3  a184f34000           MOV EAX,[0x0040f384]
004079b8  c705fcf1400001000000 MOV dword ptr [0x0040f1fc],0x1
004079c2  c3                   RET

; ==== FUNCTION FUN_004079c3 entry=004079c3 sig=undefined4 __cdecl FUN_004079c3(int param_1)
004079c3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004079c7  2da4030000           SUB EAX,0x3a4
004079cc  7422                 JZ 0x004079f0
004079ce  83e804               SUB EAX,0x4
004079d1  7417                 JZ 0x004079ea
004079d3  83e80d               SUB EAX,0xd
004079d6  740c                 JZ 0x004079e4
004079d8  48                   DEC EAX
004079d9  7403                 JZ 0x004079de
004079db  33c0                 XOR EAX,EAX
004079dd  c3                   RET
004079de  b804040000           MOV EAX,0x404
004079e3  c3                   RET
004079e4  b812040000           MOV EAX,0x412
004079e9  c3                   RET
004079ea  b804080000           MOV EAX,0x804
004079ef  c3                   RET
004079f0  b811040000           MOV EAX,0x411
004079f5  c3                   RET

; ==== FUNCTION FUN_004079f6 entry=004079f6 sig=undefined __stdcall FUN_004079f6(void)
004079f6  57                   PUSH EDI
004079f7  6a40                 PUSH 0x40
004079f9  59                   POP ECX
004079fa  33c0                 XOR EAX,EAX
004079fc  bf80f84000           MOV EDI,0x40f880
00407a01  f3ab                 STOSD.REP ES:EDI
00407a03  aa                   STOSB ES:EDI
00407a04  33c0                 XOR EAX,EAX
00407a06  bf60f74000           MOV EDI,0x40f760
00407a0b  a354f74000           MOV [0x0040f754],EAX
00407a10  a36cf74000           MOV [0x0040f76c],EAX
00407a15  a384f94000           MOV [0x0040f984],EAX
00407a1a  ab                   STOSD ES:EDI
00407a1b  ab                   STOSD ES:EDI
00407a1c  ab                   STOSD ES:EDI
00407a1d  5f                   POP EDI
00407a1e  c3                   RET

; ==== FUNCTION FUN_00407a1f entry=00407a1f sig=undefined __stdcall FUN_00407a1f(void)
00407a1f  55                   PUSH EBP
00407a20  8bec                 MOV EBP,ESP
00407a22  81ec14050000         SUB ESP,0x514
00407a28  8d45ec               LEA EAX,[EBP + -0x14]
00407a2b  56                   PUSH ESI
00407a2c  50                   PUSH EAX
00407a2d  ff3554f74000         PUSH dword ptr [0x0040f754]
00407a33  ff15c4d04000         CALL dword ptr [0x0040d0c4]
00407a39  83f801               CMP EAX,0x1
00407a3c  0f8516010000         JNZ 0x00407b58
00407a42  33c0                 XOR EAX,EAX
00407a44  be00010000           MOV ESI,0x100
00407a49  888405ecfeffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL
00407a50  40                   INC EAX
00407a51  3bc6                 CMP EAX,ESI
00407a53  72f4                 JC 0x00407a49
00407a55  8a45f2               MOV AL,byte ptr [EBP + -0xe]
00407a58  c685ecfeffff20       MOV byte ptr [EBP + 0xfffffeec],0x20
00407a5f  84c0                 TEST AL,AL
00407a61  7437                 JZ 0x00407a9a
00407a63  53                   PUSH EBX
00407a64  57                   PUSH EDI
00407a65  8d55f3               LEA EDX,[EBP + -0xd]
00407a68  0fb60a               MOVZX ECX,byte ptr [EDX]
00407a6b  0fb6c0               MOVZX EAX,AL
00407a6e  3bc1                 CMP EAX,ECX
00407a70  771d                 JA 0x00407a8f
00407a72  2bc8                 SUB ECX,EAX
00407a74  8dbc05ecfeffff       LEA EDI,[EBP + EAX*0x1 + 0xfffffeec]
00407a7b  41                   INC ECX
00407a7c  b820202020           MOV EAX,0x20202020
00407a81  8bd9                 MOV EBX,ECX
00407a83  c1e902               SHR ECX,0x2
00407a86  f3ab                 STOSD.REP ES:EDI
00407a88  8bcb                 MOV ECX,EBX
00407a8a  83e103               AND ECX,0x3
00407a8d  f3aa                 STOSB.REP ES:EDI
00407a8f  42                   INC EDX
00407a90  42                   INC EDX
00407a91  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00407a94  84c0                 TEST AL,AL
00407a96  75d0                 JNZ 0x00407a68
00407a98  5f                   POP EDI
00407a99  5b                   POP EBX
00407a9a  6a00                 PUSH 0x0
00407a9c  8d85ecfaffff         LEA EAX,[EBP + 0xfffffaec]
00407aa2  ff3584f94000         PUSH dword ptr [0x0040f984]
00407aa8  ff3554f74000         PUSH dword ptr [0x0040f754]
00407aae  50                   PUSH EAX
00407aaf  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00407ab5  56                   PUSH ESI
00407ab6  50                   PUSH EAX
00407ab7  6a01                 PUSH 0x1
00407ab9  e86d1c0000           CALL 0x0040972b
00407abe  6a00                 PUSH 0x0
00407ac0  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
00407ac6  ff3554f74000         PUSH dword ptr [0x0040f754]
00407acc  56                   PUSH ESI
00407acd  50                   PUSH EAX
00407ace  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00407ad4  56                   PUSH ESI
00407ad5  50                   PUSH EAX
00407ad6  56                   PUSH ESI
00407ad7  ff3584f94000         PUSH dword ptr [0x0040f984]
00407add  e8fa190000           CALL 0x004094dc
00407ae2  6a00                 PUSH 0x0
00407ae4  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
00407aea  ff3554f74000         PUSH dword ptr [0x0040f754]
00407af0  56                   PUSH ESI
00407af1  50                   PUSH EAX
00407af2  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
00407af8  56                   PUSH ESI
00407af9  50                   PUSH EAX
00407afa  6800020000           PUSH 0x200
00407aff  ff3584f94000         PUSH dword ptr [0x0040f984]
00407b05  e8d2190000           CALL 0x004094dc
00407b0a  83c45c               ADD ESP,0x5c
00407b0d  33c0                 XOR EAX,EAX
00407b0f  8d8decfaffff         LEA ECX,[EBP + 0xfffffaec]
00407b15  668b11               MOV DX,word ptr [ECX]
00407b18  f6c201               TEST DL,0x1
00407b1b  7416                 JZ 0x00407b33
00407b1d  808881f8400010       OR byte ptr [EAX + 0x40f881],0x10
00407b24  8a9405ecfdffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec]
00407b2b  889080f74000         MOV byte ptr [EAX + 0x40f780],DL
00407b31  eb1c                 JMP 0x00407b4f
00407b33  f6c202               TEST DL,0x2
00407b36  7410                 JZ 0x00407b48
00407b38  808881f8400020       OR byte ptr [EAX + 0x40f881],0x20
00407b3f  8a9405ecfcffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec]
00407b46  ebe3                 JMP 0x00407b2b
00407b48  80a080f7400000       AND byte ptr [EAX + 0x40f780],0x0
00407b4f  40                   INC EAX
00407b50  41                   INC ECX
00407b51  41                   INC ECX
00407b52  3bc6                 CMP EAX,ESI
00407b54  72bf                 JC 0x00407b15
00407b56  eb49                 JMP 0x00407ba1
00407b58  33c0                 XOR EAX,EAX
00407b5a  be00010000           MOV ESI,0x100
00407b5f  83f841               CMP EAX,0x41
00407b62  7219                 JC 0x00407b7d
00407b64  83f85a               CMP EAX,0x5a
00407b67  7714                 JA 0x00407b7d
00407b69  808881f8400010       OR byte ptr [EAX + 0x40f881],0x10
00407b70  8ac8                 MOV CL,AL
00407b72  80c120               ADD CL,0x20
00407b75  888880f74000         MOV byte ptr [EAX + 0x40f780],CL
00407b7b  eb1f                 JMP 0x00407b9c
00407b7d  83f861               CMP EAX,0x61
00407b80  7213                 JC 0x00407b95
00407b82  83f87a               CMP EAX,0x7a
00407b85  770e                 JA 0x00407b95
00407b87  808881f8400020       OR byte ptr [EAX + 0x40f881],0x20
00407b8e  8ac8                 MOV CL,AL
00407b90  80e920               SUB CL,0x20
00407b93  ebe0                 JMP 0x00407b75
00407b95  80a080f7400000       AND byte ptr [EAX + 0x40f780],0x0
00407b9c  40                   INC EAX
00407b9d  3bc6                 CMP EAX,ESI
00407b9f  72be                 JC 0x00407b5f
00407ba1  5e                   POP ESI
00407ba2  c9                   LEAVE
00407ba3  c3                   RET

; ==== FUNCTION FUN_00407ba4 entry=00407ba4 sig=undefined __stdcall FUN_00407ba4(void)
00407ba4  833d48f7400000       CMP dword ptr [0x0040f748],0x0
00407bab  7512                 JNZ 0x00407bbf
00407bad  6afd                 PUSH -0x3
00407baf  e82cfcffff           CALL 0x004077e0
00407bb4  59                   POP ECX
00407bb5  c70548f7400001000000 MOV dword ptr [0x0040f748],0x1
00407bbf  c3                   RET

; ==== FUNCTION FUN_00407bc0 entry=00407bc0 sig=byte * __cdecl FUN_00407bc0(byte * param_1, byte * param_2, uint param_3)
00407bc0  55                   PUSH EBP
00407bc1  8bec                 MOV EBP,ESP
00407bc3  833d6cf7400000       CMP dword ptr [0x0040f76c],0x0
00407bca  57                   PUSH EDI
00407bcb  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00407bce  897d08               MOV dword ptr [EBP + 0x8],EDI
00407bd1  7511                 JNZ 0x00407be4
00407bd3  ff7510               PUSH dword ptr [EBP + 0x10]
00407bd6  ff750c               PUSH dword ptr [EBP + 0xc]
00407bd9  57                   PUSH EDI
00407bda  e8a11c0000           CALL 0x00409880
00407bdf  83c40c               ADD ESP,0xc
00407be2  eb63                 JMP 0x00407c47
00407be4  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00407be7  56                   PUSH ESI
00407be8  85d2                 TEST EDX,EDX
00407bea  743d                 JZ 0x00407c29
00407bec  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00407bef  8a01                 MOV AL,byte ptr [ECX]
00407bf1  4a                   DEC EDX
00407bf2  0fb6f0               MOVZX ESI,AL
00407bf5  f68681f8400004       TEST byte ptr [ESI + 0x40f881],0x4
00407bfc  8807                 MOV byte ptr [EDI],AL
00407bfe  7413                 JZ 0x00407c13
00407c00  47                   INC EDI
00407c01  41                   INC ECX
00407c02  85d2                 TEST EDX,EDX
00407c04  7419                 JZ 0x00407c1f
00407c06  8a01                 MOV AL,byte ptr [ECX]
00407c08  4a                   DEC EDX
00407c09  8807                 MOV byte ptr [EDI],AL
00407c0b  47                   INC EDI
00407c0c  41                   INC ECX
00407c0d  84c0                 TEST AL,AL
00407c0f  7414                 JZ 0x00407c25
00407c11  eb06                 JMP 0x00407c19
00407c13  47                   INC EDI
00407c14  41                   INC ECX
00407c15  84c0                 TEST AL,AL
00407c17  7410                 JZ 0x00407c29
00407c19  85d2                 TEST EDX,EDX
00407c1b  75d2                 JNZ 0x00407bef
00407c1d  eb0a                 JMP 0x00407c29
00407c1f  8067ff00             AND byte ptr [EDI + -0x1],0x0
00407c23  eb04                 JMP 0x00407c29
00407c25  8067fe00             AND byte ptr [EDI + -0x2],0x0
00407c29  8bc2                 MOV EAX,EDX
00407c2b  4a                   DEC EDX
00407c2c  85c0                 TEST EAX,EAX
00407c2e  5e                   POP ESI
00407c2f  7413                 JZ 0x00407c44
00407c31  8d4a01               LEA ECX,[EDX + 0x1]
00407c34  33c0                 XOR EAX,EAX
00407c36  8bd1                 MOV EDX,ECX
00407c38  c1e902               SHR ECX,0x2
00407c3b  f3ab                 STOSD.REP ES:EDI
00407c3d  8bca                 MOV ECX,EDX
00407c3f  83e103               AND ECX,0x3
00407c42  f3aa                 STOSB.REP ES:EDI
00407c44  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407c47  5f                   POP EDI
00407c48  5d                   POP EBP
00407c49  c3                   RET
compiler_data_00407c4a:
00407c4a  db[6] 

; ==== FUNCTION _strlen entry=00407c50 sig=size_t __cdecl _strlen(char * _Str)
00407c50  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00407c54  f7c103000000         TEST ECX,0x3
00407c5a  7414                 JZ 0x00407c70
00407c5c  8a01                 MOV AL,byte ptr [ECX]
00407c5e  41                   INC ECX
00407c5f  84c0                 TEST AL,AL
00407c61  7440                 JZ 0x00407ca3
00407c63  f7c103000000         TEST ECX,0x3
00407c69  75f1                 JNZ 0x00407c5c
00407c6b  0500000000           ADD EAX,0x0
00407c70  8b01                 MOV EAX,dword ptr [ECX]
00407c72  bafffefe7e           MOV EDX,0x7efefeff
00407c77  03d0                 ADD EDX,EAX
00407c79  83f0ff               XOR EAX,0xffffffff
00407c7c  33c2                 XOR EAX,EDX
00407c7e  83c104               ADD ECX,0x4
00407c81  a900010181           TEST EAX,0x81010100
00407c86  74e8                 JZ 0x00407c70
00407c88  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
00407c8b  84c0                 TEST AL,AL
00407c8d  7432                 JZ 0x00407cc1
00407c8f  84e4                 TEST AH,AH
00407c91  7424                 JZ 0x00407cb7
00407c93  a90000ff00           TEST EAX,0xff0000
00407c98  7413                 JZ 0x00407cad
00407c9a  a9000000ff           TEST EAX,0xff000000
00407c9f  7402                 JZ 0x00407ca3
00407ca1  ebcd                 JMP 0x00407c70
00407ca3  8d41ff               LEA EAX,[ECX + -0x1]
00407ca6  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00407caa  2bc1                 SUB EAX,ECX
00407cac  c3                   RET
00407cad  8d41fe               LEA EAX,[ECX + -0x2]
00407cb0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00407cb4  2bc1                 SUB EAX,ECX
00407cb6  c3                   RET
00407cb7  8d41fd               LEA EAX,[ECX + -0x3]
00407cba  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00407cbe  2bc1                 SUB EAX,ECX
00407cc0  c3                   RET
00407cc1  8d41fc               LEA EAX,[ECX + -0x4]
00407cc4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00407cc8  2bc1                 SUB EAX,ECX
00407cca  c3                   RET

; ==== FUNCTION __mbsnbicoll entry=00407ccb sig=int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
00407ccb  55                   PUSH EBP
00407ccc  8bec                 MOV EBP,ESP
00407cce  837d1000             CMP dword ptr [EBP + 0x10],0x0
00407cd2  7504                 JNZ 0x00407cd8
00407cd4  33c0                 XOR EAX,EAX
00407cd6  5d                   POP EBP
00407cd7  c3                   RET
00407cd8  ff3554f74000         PUSH dword ptr [0x0040f754]
00407cde  ff7510               PUSH dword ptr [EBP + 0x10]
00407ce1  ff750c               PUSH dword ptr [EBP + 0xc]
00407ce4  ff7510               PUSH dword ptr [EBP + 0x10]
00407ce7  ff7508               PUSH dword ptr [EBP + 0x8]
00407cea  6a01                 PUSH 0x1
00407cec  ff3584f94000         PUSH dword ptr [0x0040f984]
00407cf2  e8871c0000           CALL 0x0040997e
00407cf7  83c41c               ADD ESP,0x1c
00407cfa  85c0                 TEST EAX,EAX
00407cfc  7507                 JNZ 0x00407d05
00407cfe  b8ffffff7f           MOV EAX,0x7fffffff
00407d03  5d                   POP EBP
00407d04  c3                   RET
00407d05  83c0fe               ADD EAX,-0x2
00407d08  5d                   POP EBP
00407d09  c3                   RET

; ==== FUNCTION FUN_00407d0a entry=00407d0a sig=undefined4 __stdcall FUN_00407d0a(void)
00407d0a  51                   PUSH ECX
00407d0b  53                   PUSH EBX
00407d0c  55                   PUSH EBP
00407d0d  56                   PUSH ESI
00407d0e  8b3530f24000         MOV ESI,dword ptr [0x0040f230]
00407d14  57                   PUSH EDI
00407d15  33ff                 XOR EDI,EDI
00407d17  8b06                 MOV EAX,dword ptr [ESI]
00407d19  3bc7                 CMP EAX,EDI
00407d1b  744e                 JZ 0x00407d6b
00407d1d  8b1dd0d04000         MOV EBX,dword ptr [0x0040d0d0]
00407d23  57                   PUSH EDI
00407d24  57                   PUSH EDI
00407d25  57                   PUSH EDI
00407d26  57                   PUSH EDI
00407d27  6aff                 PUSH -0x1
00407d29  50                   PUSH EAX
00407d2a  57                   PUSH EDI
00407d2b  6a01                 PUSH 0x1
00407d2d  ffd3                 CALL EBX
00407d2f  8be8                 MOV EBP,EAX
00407d31  3bef                 CMP EBP,EDI
00407d33  743e                 JZ 0x00407d73
00407d35  55                   PUSH EBP
00407d36  e899160000           CALL 0x004093d4
00407d3b  3bc7                 CMP EAX,EDI
00407d3d  59                   POP ECX
00407d3e  89442410             MOV dword ptr [ESP + 0x10],EAX
00407d42  742f                 JZ 0x00407d73
00407d44  57                   PUSH EDI
00407d45  57                   PUSH EDI
00407d46  55                   PUSH EBP
00407d47  50                   PUSH EAX
00407d48  6aff                 PUSH -0x1
00407d4a  ff36                 PUSH dword ptr [ESI]
00407d4c  57                   PUSH EDI
00407d4d  6a01                 PUSH 0x1
00407d4f  ffd3                 CALL EBX
00407d51  85c0                 TEST EAX,EAX
00407d53  741e                 JZ 0x00407d73
00407d55  57                   PUSH EDI
00407d56  ff742414             PUSH dword ptr [ESP + 0x14]
00407d5a  e89c1e0000           CALL 0x00409bfb
00407d5f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00407d62  83c604               ADD ESI,0x4
00407d65  59                   POP ECX
00407d66  3bc7                 CMP EAX,EDI
00407d68  59                   POP ECX
00407d69  75b8                 JNZ 0x00407d23
00407d6b  33c0                 XOR EAX,EAX
00407d6d  5f                   POP EDI
00407d6e  5e                   POP ESI
00407d6f  5d                   POP EBP
00407d70  5b                   POP EBX
00407d71  59                   POP ECX
00407d72  c3                   RET
00407d73  83c8ff               OR EAX,0xffffffff
00407d76  ebf5                 JMP 0x00407d6d

; ==== FUNCTION FUN_00407d78 entry=00407d78 sig=undefined __stdcall FUN_00407d78(void)
00407d78  a178e44000           MOV EAX,[0x0040e478]
00407d7d  85c0                 TEST EAX,EAX
00407d7f  7402                 JZ 0x00407d83
00407d81  ffd0                 CALL EAX
00407d83  6810e04000           PUSH 0x40e010
00407d88  6808e04000           PUSH 0x40e008
00407d8d  e8ce000000           CALL 0x00407e60
00407d92  6804e04000           PUSH 0x40e004
00407d97  6800e04000           PUSH 0x40e000
00407d9c  e8bf000000           CALL 0x00407e60
00407da1  83c410               ADD ESP,0x10
00407da4  c3                   RET

; ==== FUNCTION FUN_00407da5 entry=00407da5 sig=undefined __cdecl FUN_00407da5(UINT param_1)
00407da5  6a00                 PUSH 0x0
00407da7  6a00                 PUSH 0x0
00407da9  ff74240c             PUSH dword ptr [ESP + 0xc]
00407dad  e815000000           CALL 0x00407dc7
00407db2  83c40c               ADD ESP,0xc
00407db5  c3                   RET

; ==== FUNCTION __exit entry=00407db6 sig=noreturn void __cdecl __exit(int _Code)
00407db6  6a00                 PUSH 0x0
00407db8  6a01                 PUSH 0x1
00407dba  ff74240c             PUSH dword ptr [ESP + 0xc]
00407dbe  e804000000           CALL 0x00407dc7
00407dc3  83c40c               ADD ESP,0xc
00407dc6  c3                   RET

; ==== FUNCTION FUN_00407dc7 entry=00407dc7 sig=undefined __cdecl FUN_00407dc7(UINT param_1, int param_2, int param_3)
00407dc7  57                   PUSH EDI
00407dc8  6a01                 PUSH 0x1
00407dca  5f                   POP EDI
00407dcb  393d48f24000         CMP dword ptr [0x0040f248],EDI
00407dd1  7511                 JNZ 0x00407de4
00407dd3  ff742408             PUSH dword ptr [ESP + 0x8]
00407dd7  ff155cd04000         CALL dword ptr [0x0040d05c]
00407ddd  50                   PUSH EAX
00407dde  ff15d4d04000         CALL dword ptr [0x0040d0d4]
00407de4  837c240c00           CMP dword ptr [ESP + 0xc],0x0
00407de9  53                   PUSH EBX
00407dea  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00407dee  893d44f24000         MOV dword ptr [0x0040f244],EDI
00407df4  881d40f24000         MOV byte ptr [0x0040f240],BL
00407dfa  753c                 JNZ 0x00407e38
00407dfc  a150f74000           MOV EAX,[0x0040f750]
00407e01  85c0                 TEST EAX,EAX
00407e03  7422                 JZ 0x00407e27
00407e05  8b0d4cf74000         MOV ECX,dword ptr [0x0040f74c]
00407e0b  56                   PUSH ESI
00407e0c  8d71fc               LEA ESI,[ECX + -0x4]
00407e0f  3bf0                 CMP ESI,EAX
00407e11  7213                 JC 0x00407e26
00407e13  8b06                 MOV EAX,dword ptr [ESI]
00407e15  85c0                 TEST EAX,EAX
00407e17  7402                 JZ 0x00407e1b
00407e19  ffd0                 CALL EAX
00407e1b  83ee04               SUB ESI,0x4
00407e1e  3b3550f74000         CMP ESI,dword ptr [0x0040f750]
00407e24  73ed                 JNC 0x00407e13
00407e26  5e                   POP ESI
00407e27  6818e04000           PUSH 0x40e018
00407e2c  6814e04000           PUSH 0x40e014
00407e31  e82a000000           CALL 0x00407e60
00407e36  59                   POP ECX
00407e37  59                   POP ECX
00407e38  6820e04000           PUSH 0x40e020
00407e3d  681ce04000           PUSH 0x40e01c
00407e42  e819000000           CALL 0x00407e60
00407e47  59                   POP ECX
00407e48  59                   POP ECX
00407e49  85db                 TEST EBX,EBX
00407e4b  5b                   POP EBX
00407e4c  7510                 JNZ 0x00407e5e
00407e4e  ff742408             PUSH dword ptr [ESP + 0x8]
00407e52  893d48f24000         MOV dword ptr [0x0040f248],EDI
00407e58  ff15c0d04000         CALL dword ptr [0x0040d0c0]
00407e5e  5f                   POP EDI
00407e5f  c3                   RET

; ==== FUNCTION FUN_00407e60 entry=00407e60 sig=undefined __cdecl FUN_00407e60(undefined4 * param_1, undefined4 * param_2)
00407e60  56                   PUSH ESI
00407e61  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00407e65  3b74240c             CMP ESI,dword ptr [ESP + 0xc]
00407e69  730d                 JNC 0x00407e78
00407e6b  8b06                 MOV EAX,dword ptr [ESI]
00407e6d  85c0                 TEST EAX,EAX
00407e6f  7402                 JZ 0x00407e73
00407e71  ffd0                 CALL EAX
00407e73  83c604               ADD ESI,0x4
00407e76  ebed                 JMP 0x00407e65
00407e78  5e                   POP ESI
00407e79  c3                   RET

; ==== FUNCTION FUN_00407e7a entry=00407e7a sig=int __cdecl FUN_00407e7a(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
00407e7a  55                   PUSH EBP
00407e7b  8bec                 MOV EBP,ESP
00407e7d  83ec24               SUB ESP,0x24
00407e80  53                   PUSH EBX
00407e81  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00407e84  81eb6c070000         SUB EBX,0x76c
00407e8a  83fb46               CMP EBX,0x46
00407e8d  0f8ca3000000         JL 0x00407f36
00407e93  81fb8a000000         CMP EBX,0x8a
00407e99  0f8f97000000         JG 0x00407f36
00407e9f  56                   PUSH ESI
00407ea0  57                   PUSH EDI
00407ea1  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00407ea4  8b34bd44e94000       MOV ESI,dword ptr [EDI*0x4 + 0x40e944]
00407eab  037510               ADD ESI,dword ptr [EBP + 0x10]
00407eae  f6c303               TEST BL,0x3
00407eb1  7506                 JNZ 0x00407eb9
00407eb3  83ff02               CMP EDI,0x2
00407eb6  7e01                 JLE 0x00407eb9
00407eb8  46                   INC ESI
00407eb9  e8831f0000           CALL 0x00409e41
00407ebe  8bc3                 MOV EAX,EBX
00407ec0  8d4bff               LEA ECX,[EBX + -0x1]
00407ec3  69c06d010000         IMUL EAX,EAX,0x16d
00407ec9  c1f902               SAR ECX,0x2
00407ecc  8bd6                 MOV EDX,ESI
00407ece  8975f8               MOV dword ptr [EBP + -0x8],ESI
00407ed1  03d1                 ADD EDX,ECX
00407ed3  895df0               MOV dword ptr [EBP + -0x10],EBX
00407ed6  03c2                 ADD EAX,EDX
00407ed8  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
00407edb  8d0c40               LEA ECX,[EAX + EAX*0x2]
00407ede  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00407ee1  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00407ee4  8d0cc8               LEA ECX,[EAX + ECX*0x8]
00407ee7  6bc93c               IMUL ECX,ECX,0x3c
00407eea  034d18               ADD ECX,dword ptr [EBP + 0x18]
00407eed  6bc93c               IMUL ECX,ECX,0x3c
00407ef0  030d60e84000         ADD ECX,dword ptr [0x0040e860]
00407ef6  4f                   DEC EDI
00407ef7  837d2001             CMP dword ptr [EBP + 0x20],0x1
00407efb  897dec               MOV dword ptr [EBP + -0x14],EDI
00407efe  5f                   POP EDI
00407eff  5e                   POP ESI
00407f00  8d8c118081557c       LEA ECX,[ECX + EDX*0x1 + 0x7c558180]
00407f07  894d08               MOV dword ptr [EBP + 0x8],ECX
00407f0a  7420                 JZ 0x00407f2c
00407f0c  837d20ff             CMP dword ptr [EBP + 0x20],-0x1
00407f10  7520                 JNZ 0x00407f32
00407f12  833d64e8400000       CMP dword ptr [0x0040e864],0x0
00407f19  7417                 JZ 0x00407f32
00407f1b  8d45dc               LEA EAX,[EBP + -0x24]
00407f1e  50                   PUSH EAX
00407f1f  e890210000           CALL 0x0040a0b4
00407f24  59                   POP ECX
00407f25  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00407f28  85c0                 TEST EAX,EAX
00407f2a  7406                 JZ 0x00407f32
00407f2c  030d68e84000         ADD ECX,dword ptr [0x0040e868]
00407f32  8bc1                 MOV EAX,ECX
00407f34  eb03                 JMP 0x00407f39
00407f36  83c8ff               OR EAX,0xffffffff
00407f39  5b                   POP EBX
00407f3a  c9                   LEAVE
00407f3b  c3                   RET

; ==== FUNCTION FUN_00407f3c entry=00407f3c sig=int __cdecl FUN_00407f3c(byte * param_1, byte * param_2)
00407f3c  55                   PUSH EBP
00407f3d  8bec                 MOV EBP,ESP
00407f3f  83ec0c               SUB ESP,0xc
00407f42  833d6cf7400000       CMP dword ptr [0x0040f76c],0x0
00407f49  53                   PUSH EBX
00407f4a  56                   PUSH ESI
00407f4b  57                   PUSH EDI
00407f4c  7512                 JNZ 0x00407f60
00407f4e  ff750c               PUSH dword ptr [EBP + 0xc]
00407f51  ff7508               PUSH dword ptr [EBP + 0x8]
00407f54  e847240000           CALL 0x0040a3a0
00407f59  59                   POP ECX
00407f5a  59                   POP ECX
00407f5b  e945010000           JMP 0x004080a5
00407f60  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00407f63  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00407f66  48                   DEC EAX
00407f67  6a02                 PUSH 0x2
00407f69  8945f4               MOV dword ptr [EBP + -0xc],EAX
00407f6c  8d41ff               LEA EAX,[ECX + -0x1]
00407f6f  8945f8               MOV dword ptr [EBP + -0x8],EAX
00407f72  5b                   POP EBX
00407f73  bf00020000           MOV EDI,0x200
00407f78  660fb601             MOVZX AX,byte ptr [ECX]
00407f7c  0fb6d0               MOVZX EDX,AL
00407f7f  41                   INC ECX
00407f80  ff45f8               INC dword ptr [EBP + -0x8]
00407f83  f68281f8400004       TEST byte ptr [EDX + 0x40f881],0x4
00407f8a  894d08               MOV dword ptr [EBP + 0x8],ECX
00407f8d  7454                 JZ 0x00407fe3
00407f8f  803900               CMP byte ptr [ECX],0x0
00407f92  7504                 JNZ 0x00407f98
00407f94  33f6                 XOR ESI,ESI
00407f96  eb68                 JMP 0x00408000
00407f98  6a01                 PUSH 0x1
00407f9a  8d45fc               LEA EAX,[EBP + -0x4]
00407f9d  ff3554f74000         PUSH dword ptr [0x0040f754]
00407fa3  53                   PUSH EBX
00407fa4  50                   PUSH EAX
00407fa5  53                   PUSH EBX
00407fa6  ff75f8               PUSH dword ptr [EBP + -0x8]
00407fa9  57                   PUSH EDI
00407faa  ff3584f94000         PUSH dword ptr [0x0040f984]
00407fb0  e827150000           CALL 0x004094dc
00407fb5  83c420               ADD ESP,0x20
00407fb8  83f801               CMP EAX,0x1
00407fbb  7507                 JNZ 0x00407fc4
00407fbd  660fb675fc           MOVZX SI,byte ptr [EBP + -0x4]
00407fc2  eb17                 JMP 0x00407fdb
00407fc4  3bc3                 CMP EAX,EBX
00407fc6  0f85c9000000         JNZ 0x00408095
00407fcc  660fb675fc           MOVZX SI,byte ptr [EBP + -0x4]
00407fd1  660fb645fd           MOVZX AX,byte ptr [EBP + -0x3]
00407fd6  c1e608               SHL ESI,0x8
00407fd9  03f0                 ADD ESI,EAX
00407fdb  ff4508               INC dword ptr [EBP + 0x8]
00407fde  ff45f8               INC dword ptr [EBP + -0x8]
00407fe1  eb1d                 JMP 0x00408000
00407fe3  0fb7c0               MOVZX EAX,AX
00407fe6  8a8881f84000         MOV CL,byte ptr [EAX + 0x40f881]
00407fec  80e110               AND CL,0x10
00407fef  80f910               CMP CL,0x10
00407ff2  750a                 JNZ 0x00407ffe
00407ff4  660fb6b080f74000     MOVZX SI,byte ptr [EAX + 0x40f780]
00407ffc  eb02                 JMP 0x00408000
00407ffe  8bf0                 MOV ESI,EAX
00408000  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00408003  660fb601             MOVZX AX,byte ptr [ECX]
00408007  0fb6d0               MOVZX EDX,AL
0040800a  41                   INC ECX
0040800b  ff45f4               INC dword ptr [EBP + -0xc]
0040800e  f68281f8400004       TEST byte ptr [EDX + 0x40f881],0x4
00408015  894d0c               MOV dword ptr [EBP + 0xc],ECX
00408018  7450                 JZ 0x0040806a
0040801a  803900               CMP byte ptr [ECX],0x0
0040801d  7504                 JNZ 0x00408023
0040801f  33c0                 XOR EAX,EAX
00408021  eb60                 JMP 0x00408083
00408023  6a01                 PUSH 0x1
00408025  8d45fc               LEA EAX,[EBP + -0x4]
00408028  ff3554f74000         PUSH dword ptr [0x0040f754]
0040802e  53                   PUSH EBX
0040802f  50                   PUSH EAX
00408030  53                   PUSH EBX
00408031  ff75f4               PUSH dword ptr [EBP + -0xc]
00408034  57                   PUSH EDI
00408035  ff3584f94000         PUSH dword ptr [0x0040f984]
0040803b  e89c140000           CALL 0x004094dc
00408040  83c420               ADD ESP,0x20
00408043  83f801               CMP EAX,0x1
00408046  7507                 JNZ 0x0040804f
00408048  660fb645fc           MOVZX AX,byte ptr [EBP + -0x4]
0040804d  eb13                 JMP 0x00408062
0040804f  3bc3                 CMP EAX,EBX
00408051  7542                 JNZ 0x00408095
00408053  660fb645fc           MOVZX AX,byte ptr [EBP + -0x4]
00408058  660fb64dfd           MOVZX CX,byte ptr [EBP + -0x3]
0040805d  c1e008               SHL EAX,0x8
00408060  03c1                 ADD EAX,ECX
00408062  ff450c               INC dword ptr [EBP + 0xc]
00408065  ff45f4               INC dword ptr [EBP + -0xc]
00408068  eb19                 JMP 0x00408083
0040806a  0fb7c0               MOVZX EAX,AX
0040806d  8a8881f84000         MOV CL,byte ptr [EAX + 0x40f881]
00408073  80e110               AND CL,0x10
00408076  80f910               CMP CL,0x10
00408079  7508                 JNZ 0x00408083
0040807b  660fb68080f74000     MOVZX AX,byte ptr [EAX + 0x40f780]
00408083  663bc6               CMP AX,SI
00408086  7514                 JNZ 0x0040809c
00408088  6685f6               TEST SI,SI
0040808b  7416                 JZ 0x004080a3
0040808d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408090  e9e3feffff           JMP 0x00407f78
00408095  b8ffffff7f           MOV EAX,0x7fffffff
0040809a  eb09                 JMP 0x004080a5
0040809c  1bc0                 SBB EAX,EAX
0040809e  23c3                 AND EAX,EBX
004080a0  48                   DEC EAX
004080a1  eb02                 JMP 0x004080a5
004080a3  33c0                 XOR EAX,EAX
004080a5  5f                   POP EDI
004080a6  5e                   POP ESI
004080a7  5b                   POP EBX
004080a8  c9                   LEAVE
004080a9  c3                   RET

; ==== FUNCTION FUN_004080aa entry=004080aa sig=undefined __cdecl FUN_004080aa(byte * param_1, uint param_2)
004080aa  55                   PUSH EBP
004080ab  8bec                 MOV EBP,ESP
004080ad  33c0                 XOR EAX,EAX
004080af  39056cf74000         CMP dword ptr [0x0040f76c],EAX
004080b5  750f                 JNZ 0x004080c6
004080b7  ff750c               PUSH dword ptr [EBP + 0xc]
004080ba  ff7508               PUSH dword ptr [EBP + 0x8]
004080bd  e86e230000           CALL 0x0040a430
004080c2  59                   POP ECX
004080c3  59                   POP ECX
004080c4  5d                   POP EBP
004080c5  c3                   RET
004080c6  8b5508               MOV EDX,dword ptr [EBP + 0x8]
004080c9  53                   PUSH EBX
004080ca  56                   PUSH ESI
004080cb  8a1a                 MOV BL,byte ptr [EDX]
004080cd  0fb6cb               MOVZX ECX,BL
004080d0  0fb6f1               MOVZX ESI,CL
004080d3  f68681f8400004       TEST byte ptr [ESI + 0x40f881],0x4
004080da  741e                 JZ 0x004080fa
004080dc  8a5a01               MOV BL,byte ptr [EDX + 0x1]
004080df  42                   INC EDX
004080e0  84db                 TEST BL,BL
004080e2  7412                 JZ 0x004080f6
004080e4  0fb6f3               MOVZX ESI,BL
004080e7  c1e108               SHL ECX,0x8
004080ea  0bce                 OR ECX,ESI
004080ec  394d0c               CMP dword ptr [EBP + 0xc],ECX
004080ef  7510                 JNZ 0x00408101
004080f1  8d42ff               LEA EAX,[EDX + -0x1]
004080f4  eb0b                 JMP 0x00408101
004080f6  85c0                 TEST EAX,EAX
004080f8  eb03                 JMP 0x004080fd
004080fa  394d0c               CMP dword ptr [EBP + 0xc],ECX
004080fd  7502                 JNZ 0x00408101
004080ff  8bc2                 MOV EAX,EDX
00408101  42                   INC EDX
00408102  84db                 TEST BL,BL
00408104  75c5                 JNZ 0x004080cb
00408106  5e                   POP ESI
00408107  5b                   POP EBX
00408108  5d                   POP EBP
00408109  c3                   RET

; ==== FUNCTION FUN_0040810a entry=0040810a sig=uint * __cdecl FUN_0040810a(uint * param_1, LPCSTR param_2, size_t param_3)
0040810a  55                   PUSH EBP
0040810b  8bec                 MOV EBP,ESP
0040810d  53                   PUSH EBX
0040810e  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00408111  85db                 TEST EBX,EBX
00408113  57                   PUSH EDI
00408114  0f8482000000         JZ 0x0040819c
0040811a  803b00               CMP byte ptr [EBX],0x0
0040811d  747d                 JZ 0x0040819c
0040811f  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00408122  85ff                 TEST EDI,EDI
00408124  7524                 JNZ 0x0040814a
00408126  6804010000           PUSH 0x104
0040812b  e8a4120000           CALL 0x004093d4
00408130  8bf8                 MOV EDI,EAX
00408132  59                   POP ECX
00408133  85ff                 TEST EDI,EDI
00408135  750c                 JNZ 0x00408143
00408137  c70500f240000c000000 MOV dword ptr [0x0040f200],0xc
00408141  eb51                 JMP 0x00408194
00408143  c7451004010000       MOV dword ptr [EBP + 0x10],0x104
0040814a  8d450c               LEA EAX,[EBP + 0xc]
0040814d  50                   PUSH EAX
0040814e  57                   PUSH EDI
0040814f  ff7510               PUSH dword ptr [EBP + 0x10]
00408152  53                   PUSH EBX
00408153  ff15d8d04000         CALL dword ptr [0x0040d0d8]
00408159  3b4510               CMP EAX,dword ptr [EBP + 0x10]
0040815c  7219                 JC 0x00408177
0040815e  837d0800             CMP dword ptr [EBP + 0x8],0x0
00408162  7507                 JNZ 0x0040816b
00408164  57                   PUSH EDI
00408165  e8de120000           CALL 0x00409448
0040816a  59                   POP ECX
0040816b  c70500f2400022000000 MOV dword ptr [0x0040f200],0x22
00408175  eb1d                 JMP 0x00408194
00408177  85c0                 TEST EAX,EAX
00408179  751d                 JNZ 0x00408198
0040817b  394508               CMP dword ptr [EBP + 0x8],EAX
0040817e  7507                 JNZ 0x00408187
00408180  57                   PUSH EDI
00408181  e8c2120000           CALL 0x00409448
00408186  59                   POP ECX
00408187  ff1558d04000         CALL dword ptr [0x0040d058]
0040818d  50                   PUSH EAX
0040818e  e89ef5ffff           CALL 0x00407731
00408193  59                   POP ECX
00408194  33c0                 XOR EAX,EAX
00408196  eb11                 JMP 0x004081a9
00408198  8bc7                 MOV EAX,EDI
0040819a  eb0d                 JMP 0x004081a9
0040819c  ff7510               PUSH dword ptr [EBP + 0x10]
0040819f  ff7508               PUSH dword ptr [EBP + 0x8]
004081a2  e8b0220000           CALL 0x0040a457
004081a7  59                   POP ECX
004081a8  59                   POP ECX
004081a9  5f                   POP EDI
004081aa  5b                   POP EBX
004081ab  5d                   POP EBP
004081ac  c3                   RET

; ==== FUNCTION FUN_004081ad entry=004081ad sig=int __stdcall FUN_004081ad(void)
004081ad  55                   PUSH EBP
004081ae  8bec                 MOV EBP,ESP
004081b0  81ec04010000         SUB ESP,0x104
004081b6  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
004081bc  56                   PUSH ESI
004081bd  50                   PUSH EAX
004081be  6804010000           PUSH 0x104
004081c3  33f6                 XOR ESI,ESI
004081c5  ff15dcd04000         CALL dword ptr [0x0040d0dc]
004081cb  85c0                 TEST EAX,EAX
004081cd  741c                 JZ 0x004081eb
004081cf  80bdfdfeffff3a       CMP byte ptr [EBP + 0xfffffefd],0x3a
004081d6  7513                 JNZ 0x004081eb
004081d8  0fb685fcfeffff       MOVZX EAX,byte ptr [EBP + 0xfffffefc]
004081df  50                   PUSH EAX
004081e0  e88d230000           CALL 0x0040a572
004081e5  8bf0                 MOV ESI,EAX
004081e7  59                   POP ECX
004081e8  83ee40               SUB ESI,0x40
004081eb  8bc6                 MOV EAX,ESI
004081ed  5e                   POP ESI
004081ee  c9                   LEAVE
004081ef  c3                   RET

; ==== FUNCTION FUN_004081f0 entry=004081f0 sig=uint __cdecl FUN_004081f0(uint param_1)
004081f0  55                   PUSH EBP
004081f1  8bec                 MOV EBP,ESP
004081f3  51                   PUSH ECX
004081f4  53                   PUSH EBX
004081f5  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004081f8  81fbff000000         CMP EBX,0xff
004081fe  7651                 JBE 0x00408251
00408200  8bc3                 MOV EAX,EBX
00408202  885d0b               MOV byte ptr [EBP + 0xb],BL
00408205  c1e808               SHR EAX,0x8
00408208  88450a               MOV byte ptr [EBP + 0xa],AL
0040820b  0fb6c0               MOVZX EAX,AL
0040820e  f68081f8400004       TEST byte ptr [EAX + 0x40f881],0x4
00408215  744f                 JZ 0x00408266
00408217  6a01                 PUSH 0x1
00408219  8d45fc               LEA EAX,[EBP + -0x4]
0040821c  ff3554f74000         PUSH dword ptr [0x0040f754]
00408222  6a02                 PUSH 0x2
00408224  50                   PUSH EAX
00408225  8d450a               LEA EAX,[EBP + 0xa]
00408228  6a02                 PUSH 0x2
0040822a  50                   PUSH EAX
0040822b  6800010000           PUSH 0x100
00408230  ff3584f94000         PUSH dword ptr [0x0040f984]
00408236  e8a1120000           CALL 0x004094dc
0040823b  83c420               ADD ESP,0x20
0040823e  85c0                 TEST EAX,EAX
00408240  7424                 JZ 0x00408266
00408242  0fb645fc             MOVZX EAX,byte ptr [EBP + -0x4]
00408246  0fb64dfd             MOVZX ECX,byte ptr [EBP + -0x3]
0040824a  c1e008               SHL EAX,0x8
0040824d  03c1                 ADD EAX,ECX
0040824f  eb17                 JMP 0x00408268
00408251  8a8381f84000         MOV AL,byte ptr [EBX + 0x40f881]
00408257  2410                 AND AL,0x10
00408259  3c10                 CMP AL,0x10
0040825b  7509                 JNZ 0x00408266
0040825d  0fb68380f74000       MOVZX EAX,byte ptr [EBX + 0x40f780]
00408264  eb02                 JMP 0x00408268
00408266  8bc3                 MOV EAX,EBX
00408268  5b                   POP EBX
00408269  c9                   LEAVE
0040826a  c3                   RET

; ==== FUNCTION FUN_0040826b entry=0040826b sig=byte * __cdecl FUN_0040826b(byte * param_1, byte * param_2)
0040826b  53                   PUSH EBX
0040826c  33db                 XOR EBX,EBX
0040826e  391d6cf74000         CMP dword ptr [0x0040f76c],EBX
00408274  7511                 JNZ 0x00408287
00408276  ff74240c             PUSH dword ptr [ESP + 0xc]
0040827a  ff74240c             PUSH dword ptr [ESP + 0xc]
0040827e  e8bd230000           CALL 0x0040a640
00408283  59                   POP ECX
00408284  59                   POP ECX
00408285  5b                   POP EBX
00408286  c3                   RET
00408287  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040828b  56                   PUSH ESI
0040828c  57                   PUSH EDI
0040828d  3819                 CMP byte ptr [ECX],BL
0040828f  7453                 JZ 0x004082e4
00408291  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00408295  381e                 CMP byte ptr [ESI],BL
00408297  8bc6                 MOV EAX,ESI
00408299  742f                 JZ 0x004082ca
0040829b  8a10                 MOV DL,byte ptr [EAX]
0040829d  0fb6fa               MOVZX EDI,DL
004082a0  f68781f8400004       TEST byte ptr [EDI + 0x40f881],0x4
004082a7  7418                 JZ 0x004082c1
004082a9  3a11                 CMP DL,byte ptr [ECX]
004082ab  7508                 JNZ 0x004082b5
004082ad  8a5001               MOV DL,byte ptr [EAX + 0x1]
004082b0  3a5101               CMP DL,byte ptr [ECX + 0x1]
004082b3  7415                 JZ 0x004082ca
004082b5  385801               CMP byte ptr [EAX + 0x1],BL
004082b8  8d5001               LEA EDX,[EAX + 0x1]
004082bb  740d                 JZ 0x004082ca
004082bd  8bc2                 MOV EAX,EDX
004082bf  eb04                 JMP 0x004082c5
004082c1  3a11                 CMP DL,byte ptr [ECX]
004082c3  7405                 JZ 0x004082ca
004082c5  40                   INC EAX
004082c6  3818                 CMP byte ptr [EAX],BL
004082c8  75d1                 JNZ 0x0040829b
004082ca  3818                 CMP byte ptr [EAX],BL
004082cc  7516                 JNZ 0x004082e4
004082ce  0fb601               MOVZX EAX,byte ptr [ECX]
004082d1  f68081f8400004       TEST byte ptr [EAX + 0x40f881],0x4
004082d8  7405                 JZ 0x004082df
004082da  41                   INC ECX
004082db  3819                 CMP byte ptr [ECX],BL
004082dd  7405                 JZ 0x004082e4
004082df  41                   INC ECX
004082e0  3819                 CMP byte ptr [ECX],BL
004082e2  75b1                 JNZ 0x00408295
004082e4  8a01                 MOV AL,byte ptr [ECX]
004082e6  5f                   POP EDI
004082e7  f6d8                 NEG AL
004082e9  1bc0                 SBB EAX,EAX
004082eb  5e                   POP ESI
004082ec  23c1                 AND EAX,ECX
004082ee  5b                   POP EBX
004082ef  c3                   RET

; ==== FUNCTION FUN_004082f0 entry=004082f0 sig=undefined __fastcall FUN_004082f0(void * param_1)
004082f0  6800000300           PUSH 0x30000
004082f5  6800000100           PUSH 0x10000
004082fa  e8b0230000           CALL 0x0040a6af
004082ff  59                   POP ECX
00408300  59                   POP ECX
00408301  c3                   RET

; ==== FUNCTION FUN_00408302 entry=00408302 sig=undefined4 __stdcall FUN_00408302(void)
00408302  55                   PUSH EBP
00408303  8bec                 MOV EBP,ESP
00408305  83ec18               SUB ESP,0x18
00408308  dd05a0d14000         FLD double ptr [0x0040d1a0]
0040830e  dd5df8               FSTP double ptr [EBP + -0x8]
00408311  dd0598d14000         FLD double ptr [0x0040d198]
00408317  dd5df0               FSTP double ptr [EBP + -0x10]
0040831a  dd45f0               FLD double ptr [EBP + -0x10]
0040831d  dc75f8               FDIV double ptr [EBP + -0x8]
00408320  dc4df8               FMUL double ptr [EBP + -0x8]
00408323  dc6df0               FSUBR double ptr [EBP + -0x10]
00408326  dd5de8               FSTP double ptr [EBP + -0x18]
00408329  dd45e8               FLD double ptr [EBP + -0x18]
0040832c  dc1d90d14000         FCOMP double ptr [0x0040d190]
00408332  dfe0                 FNSTSW AX
00408334  9e                   SAHF
00408335  7605                 JBE 0x0040833c
00408337  6a01                 PUSH 0x1
00408339  58                   POP EAX
0040833a  c9                   LEAVE
0040833b  c3                   RET
0040833c  33c0                 XOR EAX,EAX
0040833e  c9                   LEAVE
0040833f  c3                   RET

; ==== FUNCTION FUN_00408340 entry=00408340 sig=undefined __stdcall FUN_00408340(void)
00408340  68c4d14000           PUSH 0x40d1c4
00408345  ff15b0d04000         CALL dword ptr [0x0040d0b0]
0040834b  85c0                 TEST EAX,EAX
0040834d  7415                 JZ 0x00408364
0040834f  68a8d14000           PUSH 0x40d1a8
00408354  50                   PUSH EAX
00408355  ff154cd04000         CALL dword ptr [0x0040d04c]
0040835b  85c0                 TEST EAX,EAX
0040835d  7405                 JZ 0x00408364
0040835f  6a00                 PUSH 0x0
00408361  ffd0                 CALL EAX
00408363  c3                   RET
00408364  e999ffffff           JMP 0x00408302

; ==== FUNCTION FUN_00408369 entry=00408369 sig=undefined __thiscall FUN_00408369(void * this, char * param_1)
00408369  56                   PUSH ESI
0040836a  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040836e  0fbe06               MOVSX EAX,byte ptr [ESI]
00408371  50                   PUSH EAX
00408372  e8de240000           CALL 0x0040a855
00408377  83f865               CMP EAX,0x65
0040837a  59                   POP ECX
0040837b  742c                 JZ 0x004083a9
0040837d  46                   INC ESI
0040837e  833d80e9400001       CMP dword ptr [0x0040e980],0x1
00408385  7e0f                 JLE 0x00408396
00408387  0fbe06               MOVSX EAX,byte ptr [ESI]
0040838a  6a04                 PUSH 0x4
0040838c  50                   PUSH EAX
0040838d  e84e240000           CALL 0x0040a7e0
00408392  59                   POP ECX
00408393  59                   POP ECX
00408394  eb0f                 JMP 0x004083a5
00408396  0fbe06               MOVSX EAX,byte ptr [ESI]
00408399  8b0d8ce94000         MOV ECX,dword ptr [0x0040e98c]
0040839f  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
004083a2  83e004               AND EAX,0x4
004083a5  85c0                 TEST EAX,EAX
004083a7  75d4                 JNZ 0x0040837d
004083a9  8a0d84e94000         MOV CL,byte ptr [0x0040e984]
004083af  8a06                 MOV AL,byte ptr [ESI]
004083b1  880e                 MOV byte ptr [ESI],CL
004083b3  46                   INC ESI
004083b4  8a0e                 MOV CL,byte ptr [ESI]
004083b6  8806                 MOV byte ptr [ESI],AL
004083b8  8ac1                 MOV AL,CL
004083ba  8a0e                 MOV CL,byte ptr [ESI]
004083bc  46                   INC ESI
004083bd  84c9                 TEST CL,CL
004083bf  75f3                 JNZ 0x004083b4
004083c1  5e                   POP ESI
004083c2  c3                   RET

; ==== FUNCTION FUN_004083c3 entry=004083c3 sig=undefined __cdecl FUN_004083c3(char * param_1)
004083c3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004083c7  8a1584e94000         MOV DL,byte ptr [0x0040e984]
004083cd  8a08                 MOV CL,byte ptr [EAX]
004083cf  84c9                 TEST CL,CL
004083d1  740c                 JZ 0x004083df
004083d3  3aca                 CMP CL,DL
004083d5  7408                 JZ 0x004083df
004083d7  8a4801               MOV CL,byte ptr [EAX + 0x1]
004083da  40                   INC EAX
004083db  84c9                 TEST CL,CL
004083dd  75f4                 JNZ 0x004083d3
004083df  8a08                 MOV CL,byte ptr [EAX]
004083e1  40                   INC EAX
004083e2  84c9                 TEST CL,CL
004083e4  742a                 JZ 0x00408410
004083e6  8a08                 MOV CL,byte ptr [EAX]
004083e8  84c9                 TEST CL,CL
004083ea  740d                 JZ 0x004083f9
004083ec  80f965               CMP CL,0x65
004083ef  7408                 JZ 0x004083f9
004083f1  80f945               CMP CL,0x45
004083f4  7403                 JZ 0x004083f9
004083f6  40                   INC EAX
004083f7  ebed                 JMP 0x004083e6
004083f9  8bc8                 MOV ECX,EAX
004083fb  48                   DEC EAX
004083fc  803830               CMP byte ptr [EAX],0x30
004083ff  74fa                 JZ 0x004083fb
00408401  3810                 CMP byte ptr [EAX],DL
00408403  7501                 JNZ 0x00408406
00408405  48                   DEC EAX
00408406  8a11                 MOV DL,byte ptr [ECX]
00408408  40                   INC EAX
00408409  41                   INC ECX
0040840a  84d2                 TEST DL,DL
0040840c  8810                 MOV byte ptr [EAX],DL
0040840e  75f6                 JNZ 0x00408406
00408410  c3                   RET

; ==== FUNCTION FUN_00408411 entry=00408411 sig=undefined4 __cdecl FUN_00408411(double * param_1)
00408411  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408415  dd00                 FLD double ptr [EAX]
00408417  dc1dd0d14000         FCOMP double ptr [0x0040d1d0]
0040841d  dfe0                 FNSTSW AX
0040841f  9e                   SAHF
00408420  7204                 JC 0x00408426
00408422  6a01                 PUSH 0x1
00408424  58                   POP EAX
00408425  c3                   RET
00408426  33c0                 XOR EAX,EAX
00408428  c3                   RET

; ==== FUNCTION __fassign entry=00408429 sig=void __cdecl __fassign(int flag, char * argument, char * number)
00408429  55                   PUSH EBP
0040842a  8bec                 MOV EBP,ESP
0040842c  51                   PUSH ECX
0040842d  51                   PUSH ECX
0040842e  837d0800             CMP dword ptr [EBP + 0x8],0x0
00408432  ff7510               PUSH dword ptr [EBP + 0x10]
00408435  741b                 JZ 0x00408452
00408437  8d45f8               LEA EAX,[EBP + -0x8]
0040843a  50                   PUSH EAX
0040843b  e872280000           CALL 0x0040acb2
00408440  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00408443  59                   POP ECX
00408444  59                   POP ECX
00408445  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00408448  8908                 MOV dword ptr [EAX],ECX
0040844a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040844d  894804               MOV dword ptr [EAX + 0x4],ECX
00408450  c9                   LEAVE
00408451  c3                   RET
00408452  8d4510               LEA EAX,[EBP + 0x10]
00408455  50                   PUSH EAX
00408456  e884280000           CALL 0x0040acdf
0040845b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040845e  59                   POP ECX
0040845f  59                   POP ECX
00408460  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00408463  8908                 MOV dword ptr [EAX],ECX
00408465  c9                   LEAVE
00408466  c3                   RET

; ==== FUNCTION FUN_00408467 entry=00408467 sig=undefined1 * __cdecl FUN_00408467(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
00408467  55                   PUSH EBP
00408468  8bec                 MOV EBP,ESP
0040846a  803d50f2400000       CMP byte ptr [0x0040f250],0x0
00408471  53                   PUSH EBX
00408472  56                   PUSH ESI
00408473  7427                 JZ 0x0040849c
00408475  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
00408478  a14cf24000           MOV EAX,[0x0040f24c]
0040847d  33c9                 XOR ECX,ECX
0040847f  8bf0                 MOV ESI,EAX
00408481  85db                 TEST EBX,EBX
00408483  0f9fc1               SETG CL
00408486  51                   PUSH ECX
00408487  33c9                 XOR ECX,ECX
00408489  83382d               CMP dword ptr [EAX],0x2d
0040848c  0f94c1               SETZ CL
0040848f  034d0c               ADD ECX,dword ptr [EBP + 0xc]
00408492  51                   PUSH ECX
00408493  e8e7020000           CALL 0x0040877f
00408498  59                   POP ECX
00408499  59                   POP ECX
0040849a  eb38                 JMP 0x004084d4
0040849c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040849f  51                   PUSH ECX
004084a0  51                   PUSH ECX
004084a1  dd00                 FLD double ptr [EAX]
004084a3  dd1c24               FSTP double ptr [ESP]
004084a6  e8cc290000           CALL 0x0040ae77
004084ab  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
004084ae  8bf0                 MOV ESI,EAX
004084b0  56                   PUSH ESI
004084b1  8b550c               MOV EDX,dword ptr [EBP + 0xc]
004084b4  8d4301               LEA EAX,[EBX + 0x1]
004084b7  50                   PUSH EAX
004084b8  33c0                 XOR EAX,EAX
004084ba  833e2d               CMP dword ptr [ESI],0x2d
004084bd  0f94c0               SETZ AL
004084c0  33c9                 XOR ECX,ECX
004084c2  85db                 TEST EBX,EBX
004084c4  0f9fc1               SETG CL
004084c7  03d0                 ADD EDX,EAX
004084c9  03ca                 ADD ECX,EDX
004084cb  51                   PUSH ECX
004084cc  e82f290000           CALL 0x0040ae00
004084d1  83c414               ADD ESP,0x14
004084d4  833e2d               CMP dword ptr [ESI],0x2d
004084d7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004084da  7504                 JNZ 0x004084e0
004084dc  c6002d               MOV byte ptr [EAX],0x2d
004084df  40                   INC EAX
004084e0  85db                 TEST EBX,EBX
004084e2  7e14                 JLE 0x004084f8
004084e4  8a4801               MOV CL,byte ptr [EAX + 0x1]
004084e7  57                   PUSH EDI
004084e8  8d7801               LEA EDI,[EAX + 0x1]
004084eb  8808                 MOV byte ptr [EAX],CL
004084ed  8a0d84e94000         MOV CL,byte ptr [0x0040e984]
004084f3  8bc7                 MOV EAX,EDI
004084f5  5f                   POP EDI
004084f6  8808                 MOV byte ptr [EAX],CL
004084f8  33c9                 XOR ECX,ECX
004084fa  68d8d14000           PUSH 0x40d1d8
004084ff  380d50f24000         CMP byte ptr [0x0040f250],CL
00408505  0f94c1               SETZ CL
00408508  03c8                 ADD ECX,EAX
0040850a  03cb                 ADD ECX,EBX
0040850c  51                   PUSH ECX
0040850d  e8fe270000           CALL 0x0040ad10
00408512  837d1400             CMP dword ptr [EBP + 0x14],0x0
00408516  59                   POP ECX
00408517  59                   POP ECX
00408518  8bc8                 MOV ECX,EAX
0040851a  7403                 JZ 0x0040851f
0040851c  c60145               MOV byte ptr [ECX],0x45
0040851f  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00408522  41                   INC ECX
00408523  803830               CMP byte ptr [EAX],0x30
00408526  743c                 JZ 0x00408564
00408528  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
0040852b  4b                   DEC EBX
0040852c  7905                 JNS 0x00408533
0040852e  f7db                 NEG EBX
00408530  c6012d               MOV byte ptr [ECX],0x2d
00408533  41                   INC ECX
00408534  83fb64               CMP EBX,0x64
00408537  7c11                 JL 0x0040854a
00408539  8bc3                 MOV EAX,EBX
0040853b  6a64                 PUSH 0x64
0040853d  99                   CDQ
0040853e  5e                   POP ESI
0040853f  f7fe                 IDIV ESI
00408541  0001                 ADD byte ptr [ECX],AL
00408543  8bc3                 MOV EAX,EBX
00408545  99                   CDQ
00408546  f7fe                 IDIV ESI
00408548  8bda                 MOV EBX,EDX
0040854a  41                   INC ECX
0040854b  83fb0a               CMP EBX,0xa
0040854e  7c11                 JL 0x00408561
00408550  8bc3                 MOV EAX,EBX
00408552  6a0a                 PUSH 0xa
00408554  99                   CDQ
00408555  5e                   POP ESI
00408556  f7fe                 IDIV ESI
00408558  0001                 ADD byte ptr [ECX],AL
0040855a  8bc3                 MOV EAX,EBX
0040855c  99                   CDQ
0040855d  f7fe                 IDIV ESI
0040855f  8bda                 MOV EBX,EDX
00408561  005901               ADD byte ptr [ECX + 0x1],BL
00408564  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00408567  5e                   POP ESI
00408568  5b                   POP EBX
00408569  5d                   POP EBP
0040856a  c3                   RET

; ==== FUNCTION FUN_0040856b entry=0040856b sig=char * __cdecl FUN_0040856b(undefined4 param_1, char * param_2, size_t param_3)
0040856b  803d50f2400000       CMP byte ptr [0x0040f250],0x0
00408572  53                   PUSH EBX
00408573  55                   PUSH EBP
00408574  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00408578  56                   PUSH ESI
00408579  57                   PUSH EDI
0040857a  742a                 JZ 0x004085a6
0040857c  a154f24000           MOV EAX,[0x0040f254]
00408581  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00408585  8b354cf24000         MOV ESI,dword ptr [0x0040f24c]
0040858b  3bc3                 CMP EAX,EBX
0040858d  7547                 JNZ 0x004085d6
0040858f  33c9                 XOR ECX,ECX
00408591  833e2d               CMP dword ptr [ESI],0x2d
00408594  0f94c1               SETZ CL
00408597  03c8                 ADD ECX,EAX
00408599  03cd                 ADD ECX,EBP
0040859b  8bc1                 MOV EAX,ECX
0040859d  c60030               MOV byte ptr [EAX],0x30
004085a0  80600100             AND byte ptr [EAX + 0x1],0x0
004085a4  eb30                 JMP 0x004085d6
004085a6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004085aa  51                   PUSH ECX
004085ab  51                   PUSH ECX
004085ac  dd00                 FLD double ptr [EAX]
004085ae  dd1c24               FSTP double ptr [ESP]
004085b1  e8c1280000           CALL 0x0040ae77
004085b6  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
004085ba  8bf0                 MOV ESI,EAX
004085bc  56                   PUSH ESI
004085bd  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004085c0  03c3                 ADD EAX,EBX
004085c2  50                   PUSH EAX
004085c3  33c0                 XOR EAX,EAX
004085c5  833e2d               CMP dword ptr [ESI],0x2d
004085c8  0f94c0               SETZ AL
004085cb  03c5                 ADD EAX,EBP
004085cd  50                   PUSH EAX
004085ce  e82d280000           CALL 0x0040ae00
004085d3  83c414               ADD ESP,0x14
004085d6  833e2d               CMP dword ptr [ESI],0x2d
004085d9  8bfd                 MOV EDI,EBP
004085db  7507                 JNZ 0x004085e4
004085dd  c645002d             MOV byte ptr [EBP],0x2d
004085e1  8d7d01               LEA EDI,[EBP + 0x1]
004085e4  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004085e7  85c0                 TEST EAX,EAX
004085e9  7f10                 JG 0x004085fb
004085eb  6a01                 PUSH 0x1
004085ed  57                   PUSH EDI
004085ee  e88c010000           CALL 0x0040877f
004085f3  59                   POP ECX
004085f4  c60730               MOV byte ptr [EDI],0x30
004085f7  59                   POP ECX
004085f8  47                   INC EDI
004085f9  eb02                 JMP 0x004085fd
004085fb  03f8                 ADD EDI,EAX
004085fd  85db                 TEST EBX,EBX
004085ff  7e41                 JLE 0x00408642
00408601  6a01                 PUSH 0x1
00408603  57                   PUSH EDI
00408604  e876010000           CALL 0x0040877f
00408609  a084e94000           MOV AL,[0x0040e984]
0040860e  59                   POP ECX
0040860f  8807                 MOV byte ptr [EDI],AL
00408611  8b7604               MOV ESI,dword ptr [ESI + 0x4]
00408614  47                   INC EDI
00408615  59                   POP ECX
00408616  85f6                 TEST ESI,ESI
00408618  7d28                 JGE 0x00408642
0040861a  803d50f2400000       CMP byte ptr [0x0040f250],0x0
00408621  7404                 JZ 0x00408627
00408623  f7de                 NEG ESI
00408625  eb06                 JMP 0x0040862d
00408627  f7de                 NEG ESI
00408629  3bde                 CMP EBX,ESI
0040862b  7c02                 JL 0x0040862f
0040862d  8bde                 MOV EBX,ESI
0040862f  53                   PUSH EBX
00408630  57                   PUSH EDI
00408631  e849010000           CALL 0x0040877f
00408636  53                   PUSH EBX
00408637  6a30                 PUSH 0x30
00408639  57                   PUSH EDI
0040863a  e861290000           CALL 0x0040afa0
0040863f  83c414               ADD ESP,0x14
00408642  5f                   POP EDI
00408643  8bc5                 MOV EAX,EBP
00408645  5e                   POP ESI
00408646  5d                   POP EBP
00408647  5b                   POP EBX
00408648  c3                   RET

; ==== FUNCTION FUN_00408649 entry=00408649 sig=undefined __cdecl FUN_00408649(undefined4 param_1, char * param_2, size_t param_3, int param_4)
00408649  55                   PUSH EBP
0040864a  8bec                 MOV EBP,ESP
0040864c  53                   PUSH EBX
0040864d  56                   PUSH ESI
0040864e  57                   PUSH EDI
0040864f  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00408652  51                   PUSH ECX
00408653  51                   PUSH ECX
00408654  dd07                 FLD double ptr [EDI]
00408656  dd1c24               FSTP double ptr [ESP]
00408659  e819280000           CALL 0x0040ae77
0040865e  a34cf24000           MOV [0x0040f24c],EAX
00408663  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00408666  49                   DEC ECX
00408667  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
0040866a  890d54f24000         MOV dword ptr [0x0040f254],ECX
00408670  33c9                 XOR ECX,ECX
00408672  83382d               CMP dword ptr [EAX],0x2d
00408675  50                   PUSH EAX
00408676  53                   PUSH EBX
00408677  0f94c1               SETZ CL
0040867a  034d0c               ADD ECX,dword ptr [EBP + 0xc]
0040867d  8bf1                 MOV ESI,ECX
0040867f  56                   PUSH ESI
00408680  e87b270000           CALL 0x0040ae00
00408685  a14cf24000           MOV EAX,[0x0040f24c]
0040868a  83c414               ADD ESP,0x14
0040868d  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00408690  49                   DEC ECX
00408691  390d54f24000         CMP dword ptr [0x0040f254],ECX
00408697  0f9cc1               SETL CL
0040869a  880d58f24000         MOV byte ptr [0x0040f258],CL
004086a0  8b4004               MOV EAX,dword ptr [EAX + 0x4]
004086a3  48                   DEC EAX
004086a4  83f8fc               CMP EAX,-0x4
004086a7  a354f24000           MOV [0x0040f254],EAX
004086ac  7c21                 JL 0x004086cf
004086ae  3bc3                 CMP EAX,EBX
004086b0  7d1d                 JGE 0x004086cf
004086b2  84c9                 TEST CL,CL
004086b4  740a                 JZ 0x004086c0
004086b6  8a06                 MOV AL,byte ptr [ESI]
004086b8  46                   INC ESI
004086b9  84c0                 TEST AL,AL
004086bb  75f9                 JNZ 0x004086b6
004086bd  2046fe               AND byte ptr [ESI + -0x2],AL
004086c0  53                   PUSH EBX
004086c1  ff750c               PUSH dword ptr [EBP + 0xc]
004086c4  57                   PUSH EDI
004086c5  e841000000           CALL 0x0040870b
004086ca  83c40c               ADD ESP,0xc
004086cd  eb10                 JMP 0x004086df
004086cf  ff7514               PUSH dword ptr [EBP + 0x14]
004086d2  53                   PUSH EBX
004086d3  ff750c               PUSH dword ptr [EBP + 0xc]
004086d6  57                   PUSH EDI
004086d7  e808000000           CALL 0x004086e4
004086dc  83c410               ADD ESP,0x10
004086df  5f                   POP EDI
004086e0  5e                   POP ESI
004086e1  5b                   POP EBX
004086e2  5d                   POP EBP
004086e3  c3                   RET

; ==== FUNCTION FUN_004086e4 entry=004086e4 sig=undefined __cdecl FUN_004086e4(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
004086e4  ff742410             PUSH dword ptr [ESP + 0x10]
004086e8  c60550f2400001       MOV byte ptr [0x0040f250],0x1
004086ef  ff742410             PUSH dword ptr [ESP + 0x10]
004086f3  ff742410             PUSH dword ptr [ESP + 0x10]
004086f7  ff742410             PUSH dword ptr [ESP + 0x10]
004086fb  e867fdffff           CALL 0x00408467
00408700  802550f2400000       AND byte ptr [0x0040f250],0x0
00408707  83c410               ADD ESP,0x10
0040870a  c3                   RET

; ==== FUNCTION FUN_0040870b entry=0040870b sig=undefined __cdecl FUN_0040870b(undefined4 param_1, char * param_2, size_t param_3)
0040870b  ff74240c             PUSH dword ptr [ESP + 0xc]
0040870f  c60550f2400001       MOV byte ptr [0x0040f250],0x1
00408716  ff74240c             PUSH dword ptr [ESP + 0xc]
0040871a  ff74240c             PUSH dword ptr [ESP + 0xc]
0040871e  e848feffff           CALL 0x0040856b
00408723  802550f2400000       AND byte ptr [0x0040f250],0x0
0040872a  83c40c               ADD ESP,0xc
0040872d  c3                   RET

; ==== FUNCTION __cfltcvt entry=0040872e sig=errno_t __cdecl __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps)
0040872e  55                   PUSH EBP
0040872f  8bec                 MOV EBP,ESP
00408731  837d1065             CMP dword ptr [EBP + 0x10],0x65
00408735  7432                 JZ 0x00408769
00408737  837d1045             CMP dword ptr [EBP + 0x10],0x45
0040873b  742c                 JZ 0x00408769
0040873d  837d1066             CMP dword ptr [EBP + 0x10],0x66
00408741  7513                 JNZ 0x00408756
00408743  ff7514               PUSH dword ptr [EBP + 0x14]
00408746  ff750c               PUSH dword ptr [EBP + 0xc]
00408749  ff7508               PUSH dword ptr [EBP + 0x8]
0040874c  e81afeffff           CALL 0x0040856b
00408751  83c40c               ADD ESP,0xc
00408754  5d                   POP EBP
00408755  c3                   RET
00408756  ff7518               PUSH dword ptr [EBP + 0x18]
00408759  ff7514               PUSH dword ptr [EBP + 0x14]
0040875c  ff750c               PUSH dword ptr [EBP + 0xc]
0040875f  ff7508               PUSH dword ptr [EBP + 0x8]
00408762  e8e2feffff           CALL 0x00408649
00408767  eb11                 JMP 0x0040877a
00408769  ff7518               PUSH dword ptr [EBP + 0x18]
0040876c  ff7514               PUSH dword ptr [EBP + 0x14]
0040876f  ff750c               PUSH dword ptr [EBP + 0xc]
00408772  ff7508               PUSH dword ptr [EBP + 0x8]
00408775  e8edfcffff           CALL 0x00408467
0040877a  83c410               ADD ESP,0x10
0040877d  5d                   POP EBP
0040877e  c3                   RET

; ==== FUNCTION FUN_0040877f entry=0040877f sig=undefined __cdecl FUN_0040877f(char * param_1, int param_2)
0040877f  57                   PUSH EDI
00408780  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00408784  85ff                 TEST EDI,EDI
00408786  741a                 JZ 0x004087a2
00408788  56                   PUSH ESI
00408789  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040878d  56                   PUSH ESI
0040878e  e8bdf4ffff           CALL 0x00407c50
00408793  40                   INC EAX
00408794  50                   PUSH EAX
00408795  56                   PUSH ESI
00408796  03f7                 ADD ESI,EDI
00408798  56                   PUSH ESI
00408799  e8e2ebffff           CALL 0x00407380
0040879e  83c410               ADD ESP,0x10
004087a1  5e                   POP ESI
004087a2  5f                   POP EDI
004087a3  c3                   RET
compiler_data_004087a4:
004087a4  db[12] 
004087b0  8d42ff               LEA EAX,[EDX + -0x1]
004087b3  5b                   POP EBX
004087b4  c3                   RET

; ==== FUNCTION FUN_004087b5 entry=004087b5 sig=uint * __stdcall FUN_004087b5(uint * param_1, char param_2)
004087b5  8da42400000000       LEA ESP,[ESP]
004087bc  8d642400             LEA ESP,[ESP]

; ==== FUNCTION FUN_004087c0 entry=004087c0 sig=uint * __cdecl FUN_004087c0(uint * param_1, char param_2)
004087c0  33c0                 XOR EAX,EAX
004087c2  8a442408             MOV AL,byte ptr [ESP + 0x8]
004087c6  53                   PUSH EBX
004087c7  8bd8                 MOV EBX,EAX
004087c9  c1e008               SHL EAX,0x8
004087cc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004087d0  f7c203000000         TEST EDX,0x3
004087d6  7413                 JZ 0x004087eb
004087d8  8a0a                 MOV CL,byte ptr [EDX]
004087da  42                   INC EDX
004087db  38d9                 CMP CL,BL
004087dd  74d1                 JZ 0x004087b0
004087df  84c9                 TEST CL,CL
004087e1  7451                 JZ 0x00408834
004087e3  f7c203000000         TEST EDX,0x3
004087e9  75ed                 JNZ 0x004087d8
004087eb  0bd8                 OR EBX,EAX
004087ed  57                   PUSH EDI
004087ee  8bc3                 MOV EAX,EBX
004087f0  c1e310               SHL EBX,0x10
004087f3  56                   PUSH ESI
004087f4  0bd8                 OR EBX,EAX
004087f6  8b0a                 MOV ECX,dword ptr [EDX]
004087f8  bffffefe7e           MOV EDI,0x7efefeff
004087fd  8bc1                 MOV EAX,ECX
004087ff  8bf7                 MOV ESI,EDI
00408801  33cb                 XOR ECX,EBX
00408803  03f0                 ADD ESI,EAX
00408805  03f9                 ADD EDI,ECX
00408807  83f1ff               XOR ECX,0xffffffff
0040880a  83f0ff               XOR EAX,0xffffffff
0040880d  33cf                 XOR ECX,EDI
0040880f  33c6                 XOR EAX,ESI
00408811  83c204               ADD EDX,0x4
00408814  81e100010181         AND ECX,0x81010100
0040881a  751c                 JNZ 0x00408838
0040881c  2500010181           AND EAX,0x81010100
00408821  74d3                 JZ 0x004087f6
00408823  2500010101           AND EAX,0x1010100
00408828  7508                 JNZ 0x00408832
0040882a  81e600000080         AND ESI,0x80000000
00408830  75c4                 JNZ 0x004087f6
00408832  5e                   POP ESI
00408833  5f                   POP EDI
00408834  5b                   POP EBX
00408835  33c0                 XOR EAX,EAX
00408837  c3                   RET
00408838  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
0040883b  38d8                 CMP AL,BL
0040883d  7436                 JZ 0x00408875
0040883f  84c0                 TEST AL,AL
00408841  74ef                 JZ 0x00408832
00408843  38dc                 CMP AH,BL
00408845  7427                 JZ 0x0040886e
00408847  84e4                 TEST AH,AH
00408849  74e7                 JZ 0x00408832
0040884b  c1e810               SHR EAX,0x10
0040884e  38d8                 CMP AL,BL
00408850  7415                 JZ 0x00408867
00408852  84c0                 TEST AL,AL
00408854  74dc                 JZ 0x00408832
00408856  38dc                 CMP AH,BL
00408858  7406                 JZ 0x00408860
0040885a  84e4                 TEST AH,AH
0040885c  74d4                 JZ 0x00408832
0040885e  eb96                 JMP 0x004087f6
00408860  5e                   POP ESI
00408861  5f                   POP EDI
00408862  8d42ff               LEA EAX,[EDX + -0x1]
00408865  5b                   POP EBX
00408866  c3                   RET
00408867  8d42fe               LEA EAX,[EDX + -0x2]
0040886a  5e                   POP ESI
0040886b  5f                   POP EDI
0040886c  5b                   POP EBX
0040886d  c3                   RET
0040886e  8d42fd               LEA EAX,[EDX + -0x3]
00408871  5e                   POP ESI
00408872  5f                   POP EDI
00408873  5b                   POP EBX
00408874  c3                   RET
00408875  8d42fc               LEA EAX,[EDX + -0x4]
00408878  5e                   POP ESI
00408879  5f                   POP EDI
0040887a  5b                   POP EBX
0040887b  c3                   RET

; ==== FUNCTION FUN_0040887c entry=0040887c sig=LONG __cdecl FUN_0040887c(int param_1, _EXCEPTION_POINTERS * param_2)
0040887c  55                   PUSH EBP
0040887d  8bec                 MOV EBP,ESP
0040887f  53                   PUSH EBX
00408880  ff7508               PUSH dword ptr [EBP + 0x8]
00408883  e835010000           CALL 0x004089bd
00408888  85c0                 TEST EAX,EAX
0040888a  59                   POP ECX
0040888b  0f8420010000         JZ 0x004089b1
00408891  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00408894  85db                 TEST EBX,EBX
00408896  0f8415010000         JZ 0x004089b1
0040889c  83fb05               CMP EBX,0x5
0040889f  750c                 JNZ 0x004088ad
004088a1  83600800             AND dword ptr [EAX + 0x8],0x0
004088a5  6a01                 PUSH 0x1
004088a7  58                   POP EAX
004088a8  e90d010000           JMP 0x004089ba
004088ad  83fb01               CMP EBX,0x1
004088b0  0f84f6000000         JZ 0x004089ac
004088b6  8b0d5cf24000         MOV ECX,dword ptr [0x0040f25c]
004088bc  894d08               MOV dword ptr [EBP + 0x8],ECX
004088bf  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004088c2  890d5cf24000         MOV dword ptr [0x0040f25c],ECX
004088c8  8b4804               MOV ECX,dword ptr [EAX + 0x4]
004088cb  83f908               CMP ECX,0x8
004088ce  0f85c8000000         JNZ 0x0040899c
004088d4  8b0d98e74000         MOV ECX,dword ptr [0x0040e798]
004088da  8b159ce74000         MOV EDX,dword ptr [0x0040e79c]
004088e0  03d1                 ADD EDX,ECX
004088e2  56                   PUSH ESI
004088e3  3bca                 CMP ECX,EDX
004088e5  7d15                 JGE 0x004088fc
004088e7  8d3449               LEA ESI,[ECX + ECX*0x2]
004088ea  2bd1                 SUB EDX,ECX
004088ec  8d34b528e74000       LEA ESI,[ESI*0x4 + 0x40e728]
004088f3  832600               AND dword ptr [ESI],0x0
004088f6  83c60c               ADD ESI,0xc
004088f9  4a                   DEC EDX
004088fa  75f7                 JNZ 0x004088f3
004088fc  8b00                 MOV EAX,dword ptr [EAX]
004088fe  8b35a4e74000         MOV ESI,dword ptr [0x0040e7a4]
00408904  3d8e0000c0           CMP EAX,0xc000008e
00408909  750c                 JNZ 0x00408917
0040890b  c705a4e7400083000000 MOV dword ptr [0x0040e7a4],0x83
00408915  eb70                 JMP 0x00408987
00408917  3d900000c0           CMP EAX,0xc0000090
0040891c  750c                 JNZ 0x0040892a
0040891e  c705a4e7400081000000 MOV dword ptr [0x0040e7a4],0x81
00408928  eb5d                 JMP 0x00408987
0040892a  3d910000c0           CMP EAX,0xc0000091
0040892f  750c                 JNZ 0x0040893d
00408931  c705a4e7400084000000 MOV dword ptr [0x0040e7a4],0x84
0040893b  eb4a                 JMP 0x00408987
0040893d  3d930000c0           CMP EAX,0xc0000093
00408942  750c                 JNZ 0x00408950
00408944  c705a4e7400085000000 MOV dword ptr [0x0040e7a4],0x85
0040894e  eb37                 JMP 0x00408987
00408950  3d8d0000c0           CMP EAX,0xc000008d
00408955  750c                 JNZ 0x00408963
00408957  c705a4e7400082000000 MOV dword ptr [0x0040e7a4],0x82
00408961  eb24                 JMP 0x00408987
00408963  3d8f0000c0           CMP EAX,0xc000008f
00408968  750c                 JNZ 0x00408976
0040896a  c705a4e7400086000000 MOV dword ptr [0x0040e7a4],0x86
00408974  eb11                 JMP 0x00408987
00408976  3d920000c0           CMP EAX,0xc0000092
0040897b  750a                 JNZ 0x00408987
0040897d  c705a4e740008a000000 MOV dword ptr [0x0040e7a4],0x8a
00408987  ff35a4e74000         PUSH dword ptr [0x0040e7a4]
0040898d  6a08                 PUSH 0x8
0040898f  ffd3                 CALL EBX
00408991  59                   POP ECX
00408992  8935a4e74000         MOV dword ptr [0x0040e7a4],ESI
00408998  59                   POP ECX
00408999  5e                   POP ESI
0040899a  eb08                 JMP 0x004089a4
0040899c  83600800             AND dword ptr [EAX + 0x8],0x0
004089a0  51                   PUSH ECX
004089a1  ffd3                 CALL EBX
004089a3  59                   POP ECX
004089a4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004089a7  a35cf24000           MOV [0x0040f25c],EAX
004089ac  83c8ff               OR EAX,0xffffffff
004089af  eb09                 JMP 0x004089ba
004089b1  ff750c               PUSH dword ptr [EBP + 0xc]
004089b4  ff1580d04000         CALL dword ptr [0x0040d080]
004089ba  5b                   POP EBX
004089bb  5d                   POP EBP
004089bc  c3                   RET

; ==== FUNCTION FUN_004089bd entry=004089bd sig=int * __cdecl FUN_004089bd(int param_1)
004089bd  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004089c1  8b0da0e74000         MOV ECX,dword ptr [0x0040e7a0]
004089c7  391520e74000         CMP dword ptr [0x0040e720],EDX
004089cd  56                   PUSH ESI
004089ce  b820e74000           MOV EAX,0x40e720
004089d3  7415                 JZ 0x004089ea
004089d5  8d3449               LEA ESI,[ECX + ECX*0x2]
004089d8  8d34b520e74000       LEA ESI,[ESI*0x4 + 0x40e720]
004089df  83c00c               ADD EAX,0xc
004089e2  3bc6                 CMP EAX,ESI
004089e4  7304                 JNC 0x004089ea
004089e6  3910                 CMP dword ptr [EAX],EDX
004089e8  75f5                 JNZ 0x004089df
004089ea  8d0c49               LEA ECX,[ECX + ECX*0x2]
004089ed  5e                   POP ESI
004089ee  8d0c8d20e74000       LEA ECX,[ECX*0x4 + 0x40e720]
004089f5  3bc1                 CMP EAX,ECX
004089f7  7304                 JNC 0x004089fd
004089f9  3910                 CMP dword ptr [EAX],EDX
004089fb  7402                 JZ 0x004089ff
004089fd  33c0                 XOR EAX,EAX
004089ff  c3                   RET

; ==== FUNCTION FUN_00408a00 entry=00408a00 sig=byte * __stdcall FUN_00408a00(void)
00408a00  833d48f7400000       CMP dword ptr [0x0040f748],0x0
00408a07  7505                 JNZ 0x00408a0e
00408a09  e896f1ffff           CALL 0x00407ba4
00408a0e  56                   PUSH ESI
00408a0f  8b3588f94000         MOV ESI,dword ptr [0x0040f988]
00408a15  8a06                 MOV AL,byte ptr [ESI]
00408a17  3c22                 CMP AL,0x22
00408a19  7525                 JNZ 0x00408a40
00408a1b  8a4601               MOV AL,byte ptr [ESI + 0x1]
00408a1e  46                   INC ESI
00408a1f  3c22                 CMP AL,0x22
00408a21  7415                 JZ 0x00408a38
00408a23  84c0                 TEST AL,AL
00408a25  7411                 JZ 0x00408a38
00408a27  0fb6c0               MOVZX EAX,AL
00408a2a  50                   PUSH EAX
00408a2b  e8d1250000           CALL 0x0040b001
00408a30  85c0                 TEST EAX,EAX
00408a32  59                   POP ECX
00408a33  74e6                 JZ 0x00408a1b
00408a35  46                   INC ESI
00408a36  ebe3                 JMP 0x00408a1b
00408a38  803e22               CMP byte ptr [ESI],0x22
00408a3b  750d                 JNZ 0x00408a4a
00408a3d  46                   INC ESI
00408a3e  eb0a                 JMP 0x00408a4a
00408a40  3c20                 CMP AL,0x20
00408a42  7606                 JBE 0x00408a4a
00408a44  46                   INC ESI
00408a45  803e20               CMP byte ptr [ESI],0x20
00408a48  77fa                 JA 0x00408a44
00408a4a  8a06                 MOV AL,byte ptr [ESI]
00408a4c  84c0                 TEST AL,AL
00408a4e  7404                 JZ 0x00408a54
00408a50  3c20                 CMP AL,0x20
00408a52  76e9                 JBE 0x00408a3d
00408a54  8bc6                 MOV EAX,ESI
00408a56  5e                   POP ESI
00408a57  c3                   RET

; ==== FUNCTION FUN_00408a58 entry=00408a58 sig=undefined __stdcall FUN_00408a58(void)
00408a58  53                   PUSH EBX
00408a59  33db                 XOR EBX,EBX
00408a5b  391d48f74000         CMP dword ptr [0x0040f748],EBX
00408a61  56                   PUSH ESI
00408a62  57                   PUSH EDI
00408a63  7505                 JNZ 0x00408a6a
00408a65  e83af1ffff           CALL 0x00407ba4
00408a6a  8b35f0f14000         MOV ESI,dword ptr [0x0040f1f0]
00408a70  33ff                 XOR EDI,EDI
00408a72  8a06                 MOV AL,byte ptr [ESI]
00408a74  3ac3                 CMP AL,BL
00408a76  7412                 JZ 0x00408a8a
00408a78  3c3d                 CMP AL,0x3d
00408a7a  7401                 JZ 0x00408a7d
00408a7c  47                   INC EDI
00408a7d  56                   PUSH ESI
00408a7e  e8cdf1ffff           CALL 0x00407c50
00408a83  59                   POP ECX
00408a84  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
00408a88  ebe8                 JMP 0x00408a72
00408a8a  8d04bd04000000       LEA EAX,[EDI*0x4 + 0x4]
00408a91  50                   PUSH EAX
00408a92  e83d090000           CALL 0x004093d4
00408a97  8bf0                 MOV ESI,EAX
00408a99  59                   POP ECX
00408a9a  3bf3                 CMP ESI,EBX
00408a9c  893528f24000         MOV dword ptr [0x0040f228],ESI
00408aa2  7508                 JNZ 0x00408aac
00408aa4  6a09                 PUSH 0x9
00408aa6  e8ebe7ffff           CALL 0x00407296
00408aab  59                   POP ECX
00408aac  8b3df0f14000         MOV EDI,dword ptr [0x0040f1f0]
00408ab2  381f                 CMP byte ptr [EDI],BL
00408ab4  7439                 JZ 0x00408aef
00408ab6  55                   PUSH EBP
00408ab7  57                   PUSH EDI
00408ab8  e893f1ffff           CALL 0x00407c50
00408abd  8be8                 MOV EBP,EAX
00408abf  59                   POP ECX
00408ac0  45                   INC EBP
00408ac1  803f3d               CMP byte ptr [EDI],0x3d
00408ac4  7422                 JZ 0x00408ae8
00408ac6  55                   PUSH EBP
00408ac7  e808090000           CALL 0x004093d4
00408acc  3bc3                 CMP EAX,EBX
00408ace  59                   POP ECX
00408acf  8906                 MOV dword ptr [ESI],EAX
00408ad1  7508                 JNZ 0x00408adb
00408ad3  6a09                 PUSH 0x9
00408ad5  e8bce7ffff           CALL 0x00407296
00408ada  59                   POP ECX
00408adb  57                   PUSH EDI
00408adc  ff36                 PUSH dword ptr [ESI]
00408ade  e82d220000           CALL 0x0040ad10
00408ae3  59                   POP ECX
00408ae4  83c604               ADD ESI,0x4
00408ae7  59                   POP ECX
00408ae8  03fd                 ADD EDI,EBP
00408aea  381f                 CMP byte ptr [EDI],BL
00408aec  75c9                 JNZ 0x00408ab7
00408aee  5d                   POP EBP
00408aef  ff35f0f14000         PUSH dword ptr [0x0040f1f0]
00408af5  e84e090000           CALL 0x00409448
00408afa  59                   POP ECX
00408afb  891df0f14000         MOV dword ptr [0x0040f1f0],EBX
00408b01  891e                 MOV dword ptr [ESI],EBX
00408b03  5f                   POP EDI
00408b04  5e                   POP ESI
00408b05  c70544f7400001000000 MOV dword ptr [0x0040f744],0x1
00408b0f  5b                   POP EBX
00408b10  c3                   RET

; ==== FUNCTION FUN_00408b11 entry=00408b11 sig=undefined __stdcall FUN_00408b11(void)
00408b11  55                   PUSH EBP
00408b12  8bec                 MOV EBP,ESP
00408b14  51                   PUSH ECX
00408b15  51                   PUSH ECX
00408b16  53                   PUSH EBX
00408b17  33db                 XOR EBX,EBX
00408b19  391d48f74000         CMP dword ptr [0x0040f748],EBX
00408b1f  56                   PUSH ESI
00408b20  57                   PUSH EDI
00408b21  7505                 JNZ 0x00408b28
00408b23  e87cf0ffff           CALL 0x00407ba4
00408b28  be60f24000           MOV ESI,0x40f260
00408b2d  6804010000           PUSH 0x104
00408b32  56                   PUSH ESI
00408b33  53                   PUSH EBX
00408b34  ff1564d04000         CALL dword ptr [0x0040d064]
00408b3a  a188f94000           MOV EAX,[0x0040f988]
00408b3f  893538f24000         MOV dword ptr [0x0040f238],ESI
00408b45  8bfe                 MOV EDI,ESI
00408b47  3818                 CMP byte ptr [EAX],BL
00408b49  7402                 JZ 0x00408b4d
00408b4b  8bf8                 MOV EDI,EAX
00408b4d  8d45f8               LEA EAX,[EBP + -0x8]
00408b50  50                   PUSH EAX
00408b51  8d45fc               LEA EAX,[EBP + -0x4]
00408b54  50                   PUSH EAX
00408b55  53                   PUSH EBX
00408b56  53                   PUSH EBX
00408b57  57                   PUSH EDI
00408b58  e84d000000           CALL 0x00408baa
00408b5d  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00408b60  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00408b63  8d0488               LEA EAX,[EAX + ECX*0x4]
00408b66  50                   PUSH EAX
00408b67  e868080000           CALL 0x004093d4
00408b6c  8bf0                 MOV ESI,EAX
00408b6e  83c418               ADD ESP,0x18
00408b71  3bf3                 CMP ESI,EBX
00408b73  7508                 JNZ 0x00408b7d
00408b75  6a08                 PUSH 0x8
00408b77  e81ae7ffff           CALL 0x00407296
00408b7c  59                   POP ECX
00408b7d  8d45f8               LEA EAX,[EBP + -0x8]
00408b80  50                   PUSH EAX
00408b81  8d45fc               LEA EAX,[EBP + -0x4]
00408b84  50                   PUSH EAX
00408b85  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00408b88  8d0486               LEA EAX,[ESI + EAX*0x4]
00408b8b  50                   PUSH EAX
00408b8c  56                   PUSH ESI
00408b8d  57                   PUSH EDI
00408b8e  e817000000           CALL 0x00408baa
00408b93  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00408b96  83c414               ADD ESP,0x14
00408b99  48                   DEC EAX
00408b9a  893520f24000         MOV dword ptr [0x0040f220],ESI
00408ba0  5f                   POP EDI
00408ba1  5e                   POP ESI
00408ba2  a31cf24000           MOV [0x0040f21c],EAX
00408ba7  5b                   POP EBX
00408ba8  c9                   LEAVE
00408ba9  c3                   RET

; ==== FUNCTION FUN_00408baa entry=00408baa sig=undefined __cdecl FUN_00408baa(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00408baa  55                   PUSH EBP
00408bab  8bec                 MOV EBP,ESP
00408bad  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00408bb0  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00408bb3  53                   PUSH EBX
00408bb4  56                   PUSH ESI
00408bb5  832100               AND dword ptr [ECX],0x0
00408bb8  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00408bbb  57                   PUSH EDI
00408bbc  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00408bbf  c70001000000         MOV dword ptr [EAX],0x1
00408bc5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00408bc8  85ff                 TEST EDI,EDI
00408bca  7408                 JZ 0x00408bd4
00408bcc  8937                 MOV dword ptr [EDI],ESI
00408bce  83c704               ADD EDI,0x4
00408bd1  897d0c               MOV dword ptr [EBP + 0xc],EDI
00408bd4  803822               CMP byte ptr [EAX],0x22
00408bd7  7544                 JNZ 0x00408c1d
00408bd9  8a5001               MOV DL,byte ptr [EAX + 0x1]
00408bdc  40                   INC EAX
00408bdd  80fa22               CMP DL,0x22
00408be0  7429                 JZ 0x00408c0b
00408be2  84d2                 TEST DL,DL
00408be4  7425                 JZ 0x00408c0b
00408be6  0fb6d2               MOVZX EDX,DL
00408be9  f68281f8400004       TEST byte ptr [EDX + 0x40f881],0x4
00408bf0  740c                 JZ 0x00408bfe
00408bf2  ff01                 INC dword ptr [ECX]
00408bf4  85f6                 TEST ESI,ESI
00408bf6  7406                 JZ 0x00408bfe
00408bf8  8a10                 MOV DL,byte ptr [EAX]
00408bfa  8816                 MOV byte ptr [ESI],DL
00408bfc  46                   INC ESI
00408bfd  40                   INC EAX
00408bfe  ff01                 INC dword ptr [ECX]
00408c00  85f6                 TEST ESI,ESI
00408c02  74d5                 JZ 0x00408bd9
00408c04  8a10                 MOV DL,byte ptr [EAX]
00408c06  8816                 MOV byte ptr [ESI],DL
00408c08  46                   INC ESI
00408c09  ebce                 JMP 0x00408bd9
00408c0b  ff01                 INC dword ptr [ECX]
00408c0d  85f6                 TEST ESI,ESI
00408c0f  7404                 JZ 0x00408c15
00408c11  802600               AND byte ptr [ESI],0x0
00408c14  46                   INC ESI
00408c15  803822               CMP byte ptr [EAX],0x22
00408c18  7546                 JNZ 0x00408c60
00408c1a  40                   INC EAX
00408c1b  eb43                 JMP 0x00408c60
00408c1d  ff01                 INC dword ptr [ECX]
00408c1f  85f6                 TEST ESI,ESI
00408c21  7405                 JZ 0x00408c28
00408c23  8a10                 MOV DL,byte ptr [EAX]
00408c25  8816                 MOV byte ptr [ESI],DL
00408c27  46                   INC ESI
00408c28  8a10                 MOV DL,byte ptr [EAX]
00408c2a  40                   INC EAX
00408c2b  0fb6da               MOVZX EBX,DL
00408c2e  f68381f8400004       TEST byte ptr [EBX + 0x40f881],0x4
00408c35  740c                 JZ 0x00408c43
00408c37  ff01                 INC dword ptr [ECX]
00408c39  85f6                 TEST ESI,ESI
00408c3b  7405                 JZ 0x00408c42
00408c3d  8a18                 MOV BL,byte ptr [EAX]
00408c3f  881e                 MOV byte ptr [ESI],BL
00408c41  46                   INC ESI
00408c42  40                   INC EAX
00408c43  80fa20               CMP DL,0x20
00408c46  7409                 JZ 0x00408c51
00408c48  84d2                 TEST DL,DL
00408c4a  7409                 JZ 0x00408c55
00408c4c  80fa09               CMP DL,0x9
00408c4f  75cc                 JNZ 0x00408c1d
00408c51  84d2                 TEST DL,DL
00408c53  7503                 JNZ 0x00408c58
00408c55  48                   DEC EAX
00408c56  eb08                 JMP 0x00408c60
00408c58  85f6                 TEST ESI,ESI
00408c5a  7404                 JZ 0x00408c60
00408c5c  8066ff00             AND byte ptr [ESI + -0x1],0x0
00408c60  83651800             AND dword ptr [EBP + 0x18],0x0
00408c64  803800               CMP byte ptr [EAX],0x0
00408c67  0f84e0000000         JZ 0x00408d4d
00408c6d  8a10                 MOV DL,byte ptr [EAX]
00408c6f  80fa20               CMP DL,0x20
00408c72  7405                 JZ 0x00408c79
00408c74  80fa09               CMP DL,0x9
00408c77  7503                 JNZ 0x00408c7c
00408c79  40                   INC EAX
00408c7a  ebf1                 JMP 0x00408c6d
00408c7c  803800               CMP byte ptr [EAX],0x0
00408c7f  0f84c8000000         JZ 0x00408d4d
00408c85  85ff                 TEST EDI,EDI
00408c87  7408                 JZ 0x00408c91
00408c89  8937                 MOV dword ptr [EDI],ESI
00408c8b  83c704               ADD EDI,0x4
00408c8e  897d0c               MOV dword ptr [EBP + 0xc],EDI
00408c91  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00408c94  ff02                 INC dword ptr [EDX]
00408c96  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
00408c9d  33db                 XOR EBX,EBX
00408c9f  80385c               CMP byte ptr [EAX],0x5c
00408ca2  7504                 JNZ 0x00408ca8
00408ca4  40                   INC EAX
00408ca5  43                   INC EBX
00408ca6  ebf7                 JMP 0x00408c9f
00408ca8  803822               CMP byte ptr [EAX],0x22
00408cab  752c                 JNZ 0x00408cd9
00408cad  f6c301               TEST BL,0x1
00408cb0  7525                 JNZ 0x00408cd7
00408cb2  33ff                 XOR EDI,EDI
00408cb4  397d18               CMP dword ptr [EBP + 0x18],EDI
00408cb7  740d                 JZ 0x00408cc6
00408cb9  80780122             CMP byte ptr [EAX + 0x1],0x22
00408cbd  8d5001               LEA EDX,[EAX + 0x1]
00408cc0  7504                 JNZ 0x00408cc6
00408cc2  8bc2                 MOV EAX,EDX
00408cc4  eb03                 JMP 0x00408cc9
00408cc6  897d08               MOV dword ptr [EBP + 0x8],EDI
00408cc9  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00408ccc  33d2                 XOR EDX,EDX
00408cce  395518               CMP dword ptr [EBP + 0x18],EDX
00408cd1  0f94c2               SETZ DL
00408cd4  895518               MOV dword ptr [EBP + 0x18],EDX
00408cd7  d1eb                 SHR EBX,0x1
00408cd9  8bd3                 MOV EDX,EBX
00408cdb  4b                   DEC EBX
00408cdc  85d2                 TEST EDX,EDX
00408cde  740e                 JZ 0x00408cee
00408ce0  43                   INC EBX
00408ce1  85f6                 TEST ESI,ESI
00408ce3  7404                 JZ 0x00408ce9
00408ce5  c6065c               MOV byte ptr [ESI],0x5c
00408ce8  46                   INC ESI
00408ce9  ff01                 INC dword ptr [ECX]
00408ceb  4b                   DEC EBX
00408cec  75f3                 JNZ 0x00408ce1
00408cee  8a10                 MOV DL,byte ptr [EAX]
00408cf0  84d2                 TEST DL,DL
00408cf2  744a                 JZ 0x00408d3e
00408cf4  837d1800             CMP dword ptr [EBP + 0x18],0x0
00408cf8  750a                 JNZ 0x00408d04
00408cfa  80fa20               CMP DL,0x20
00408cfd  743f                 JZ 0x00408d3e
00408cff  80fa09               CMP DL,0x9
00408d02  743a                 JZ 0x00408d3e
00408d04  837d0800             CMP dword ptr [EBP + 0x8],0x0
00408d08  742e                 JZ 0x00408d38
00408d0a  85f6                 TEST ESI,ESI
00408d0c  7419                 JZ 0x00408d27
00408d0e  0fb6da               MOVZX EBX,DL
00408d11  f68381f8400004       TEST byte ptr [EBX + 0x40f881],0x4
00408d18  7406                 JZ 0x00408d20
00408d1a  8816                 MOV byte ptr [ESI],DL
00408d1c  46                   INC ESI
00408d1d  40                   INC EAX
00408d1e  ff01                 INC dword ptr [ECX]
00408d20  8a10                 MOV DL,byte ptr [EAX]
00408d22  8816                 MOV byte ptr [ESI],DL
00408d24  46                   INC ESI
00408d25  eb0f                 JMP 0x00408d36
00408d27  0fb6d2               MOVZX EDX,DL
00408d2a  f68281f8400004       TEST byte ptr [EDX + 0x40f881],0x4
00408d31  7403                 JZ 0x00408d36
00408d33  40                   INC EAX
00408d34  ff01                 INC dword ptr [ECX]
00408d36  ff01                 INC dword ptr [ECX]
00408d38  40                   INC EAX
00408d39  e958ffffff           JMP 0x00408c96
00408d3e  85f6                 TEST ESI,ESI
00408d40  7404                 JZ 0x00408d46
00408d42  802600               AND byte ptr [ESI],0x0
00408d45  46                   INC ESI
00408d46  ff01                 INC dword ptr [ECX]
00408d48  e917ffffff           JMP 0x00408c64
00408d4d  85ff                 TEST EDI,EDI
00408d4f  7403                 JZ 0x00408d54
00408d51  832700               AND dword ptr [EDI],0x0
00408d54  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00408d57  5f                   POP EDI
00408d58  5e                   POP ESI
00408d59  5b                   POP EBX
00408d5a  ff00                 INC dword ptr [EAX]
00408d5c  5d                   POP EBP
00408d5d  c3                   RET

; ==== FUNCTION FUN_00408d5e entry=00408d5e sig=LPSTR __stdcall FUN_00408d5e(void)
00408d5e  51                   PUSH ECX
00408d5f  51                   PUSH ECX
00408d60  a164f34000           MOV EAX,[0x0040f364]
00408d65  53                   PUSH EBX
00408d66  55                   PUSH EBP
00408d67  8b2df0d04000         MOV EBP,dword ptr [0x0040d0f0]
00408d6d  56                   PUSH ESI
00408d6e  57                   PUSH EDI
00408d6f  33db                 XOR EBX,EBX
00408d71  33f6                 XOR ESI,ESI
00408d73  33ff                 XOR EDI,EDI
00408d75  3bc3                 CMP EAX,EBX
00408d77  7533                 JNZ 0x00408dac
00408d79  ffd5                 CALL EBP
00408d7b  8bf0                 MOV ESI,EAX
00408d7d  3bf3                 CMP ESI,EBX
00408d7f  740c                 JZ 0x00408d8d
00408d81  c70564f3400001000000 MOV dword ptr [0x0040f364],0x1
00408d8b  eb28                 JMP 0x00408db5
00408d8d  ff15ecd04000         CALL dword ptr [0x0040d0ec]
00408d93  8bf8                 MOV EDI,EAX
00408d95  3bfb                 CMP EDI,EBX
00408d97  0f84ea000000         JZ 0x00408e87
00408d9d  c70564f3400002000000 MOV dword ptr [0x0040f364],0x2
00408da7  e98f000000           JMP 0x00408e3b
00408dac  83f801               CMP EAX,0x1
00408daf  0f8581000000         JNZ 0x00408e36
00408db5  3bf3                 CMP ESI,EBX
00408db7  750c                 JNZ 0x00408dc5
00408db9  ffd5                 CALL EBP
00408dbb  8bf0                 MOV ESI,EAX
00408dbd  3bf3                 CMP ESI,EBX
00408dbf  0f84c2000000         JZ 0x00408e87
00408dc5  66391e               CMP word ptr [ESI],BX
00408dc8  8bc6                 MOV EAX,ESI
00408dca  740e                 JZ 0x00408dda
00408dcc  40                   INC EAX
00408dcd  40                   INC EAX
00408dce  663918               CMP word ptr [EAX],BX
00408dd1  75f9                 JNZ 0x00408dcc
00408dd3  40                   INC EAX
00408dd4  40                   INC EAX
00408dd5  663918               CMP word ptr [EAX],BX
00408dd8  75f2                 JNZ 0x00408dcc
00408dda  2bc6                 SUB EAX,ESI
00408ddc  8b3dd0d04000         MOV EDI,dword ptr [0x0040d0d0]
00408de2  d1f8                 SAR EAX,0x1
00408de4  53                   PUSH EBX
00408de5  53                   PUSH EBX
00408de6  40                   INC EAX
00408de7  53                   PUSH EBX
00408de8  53                   PUSH EBX
00408de9  50                   PUSH EAX
00408dea  56                   PUSH ESI
00408deb  53                   PUSH EBX
00408dec  53                   PUSH EBX
00408ded  89442434             MOV dword ptr [ESP + 0x34],EAX
00408df1  ffd7                 CALL EDI
00408df3  8be8                 MOV EBP,EAX
00408df5  3beb                 CMP EBP,EBX
00408df7  7432                 JZ 0x00408e2b
00408df9  55                   PUSH EBP
00408dfa  e8d5050000           CALL 0x004093d4
00408dff  3bc3                 CMP EAX,EBX
00408e01  59                   POP ECX
00408e02  89442410             MOV dword ptr [ESP + 0x10],EAX
00408e06  7423                 JZ 0x00408e2b
00408e08  53                   PUSH EBX
00408e09  53                   PUSH EBX
00408e0a  55                   PUSH EBP
00408e0b  50                   PUSH EAX
00408e0c  ff742424             PUSH dword ptr [ESP + 0x24]
00408e10  56                   PUSH ESI
00408e11  53                   PUSH EBX
00408e12  53                   PUSH EBX
00408e13  ffd7                 CALL EDI
00408e15  85c0                 TEST EAX,EAX
00408e17  750e                 JNZ 0x00408e27
00408e19  ff742410             PUSH dword ptr [ESP + 0x10]
00408e1d  e826060000           CALL 0x00409448
00408e22  59                   POP ECX
00408e23  895c2410             MOV dword ptr [ESP + 0x10],EBX
00408e27  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00408e2b  56                   PUSH ESI
00408e2c  ff15e8d04000         CALL dword ptr [0x0040d0e8]
00408e32  8bc3                 MOV EAX,EBX
00408e34  eb53                 JMP 0x00408e89
00408e36  83f802               CMP EAX,0x2
00408e39  754c                 JNZ 0x00408e87
00408e3b  3bfb                 CMP EDI,EBX
00408e3d  750c                 JNZ 0x00408e4b
00408e3f  ff15ecd04000         CALL dword ptr [0x0040d0ec]
00408e45  8bf8                 MOV EDI,EAX
00408e47  3bfb                 CMP EDI,EBX
00408e49  743c                 JZ 0x00408e87
00408e4b  381f                 CMP byte ptr [EDI],BL
00408e4d  8bc7                 MOV EAX,EDI
00408e4f  740a                 JZ 0x00408e5b
00408e51  40                   INC EAX
00408e52  3818                 CMP byte ptr [EAX],BL
00408e54  75fb                 JNZ 0x00408e51
00408e56  40                   INC EAX
00408e57  3818                 CMP byte ptr [EAX],BL
00408e59  75f6                 JNZ 0x00408e51
00408e5b  2bc7                 SUB EAX,EDI
00408e5d  40                   INC EAX
00408e5e  8be8                 MOV EBP,EAX
00408e60  55                   PUSH EBP
00408e61  e86e050000           CALL 0x004093d4
00408e66  8bf0                 MOV ESI,EAX
00408e68  59                   POP ECX
00408e69  3bf3                 CMP ESI,EBX
00408e6b  7504                 JNZ 0x00408e71
00408e6d  33f6                 XOR ESI,ESI
00408e6f  eb0b                 JMP 0x00408e7c
00408e71  55                   PUSH EBP
00408e72  57                   PUSH EDI
00408e73  56                   PUSH ESI
00408e74  e8d7210000           CALL 0x0040b050
00408e79  83c40c               ADD ESP,0xc
00408e7c  57                   PUSH EDI
00408e7d  ff1584d04000         CALL dword ptr [0x0040d084]
00408e83  8bc6                 MOV EAX,ESI
00408e85  eb02                 JMP 0x00408e89
00408e87  33c0                 XOR EAX,EAX
00408e89  5f                   POP EDI
00408e8a  5e                   POP ESI
00408e8b  5d                   POP EBP
00408e8c  5b                   POP EBX
00408e8d  59                   POP ECX
00408e8e  59                   POP ECX
00408e8f  c3                   RET

; ==== FUNCTION FUN_00408e90 entry=00408e90 sig=undefined __stdcall FUN_00408e90(void)
00408e90  83ec44               SUB ESP,0x44
00408e93  53                   PUSH EBX
00408e94  55                   PUSH EBP
00408e95  56                   PUSH ESI
00408e96  57                   PUSH EDI
00408e97  6800010000           PUSH 0x100
00408e9c  e833050000           CALL 0x004093d4
00408ea1  8bf0                 MOV ESI,EAX
00408ea3  59                   POP ECX
00408ea4  85f6                 TEST ESI,ESI
00408ea6  7508                 JNZ 0x00408eb0
00408ea8  6a1b                 PUSH 0x1b
00408eaa  e8e7e3ffff           CALL 0x00407296
00408eaf  59                   POP ECX
00408eb0  893540f64000         MOV dword ptr [0x0040f640],ESI
00408eb6  c70540f7400020000000 MOV dword ptr [0x0040f740],0x20
00408ec0  8d8600010000         LEA EAX,[ESI + 0x100]
00408ec6  3bf0                 CMP ESI,EAX
00408ec8  731a                 JNC 0x00408ee4
00408eca  80660400             AND byte ptr [ESI + 0x4],0x0
00408ece  830eff               OR dword ptr [ESI],0xffffffff
00408ed1  c646050a             MOV byte ptr [ESI + 0x5],0xa
00408ed5  a140f64000           MOV EAX,[0x0040f640]
00408eda  83c608               ADD ESI,0x8
00408edd  0500010000           ADD EAX,0x100
00408ee2  ebe2                 JMP 0x00408ec6
00408ee4  8d442410             LEA EAX,[ESP + 0x10]
00408ee8  50                   PUSH EAX
00408ee9  ff15b4d04000         CALL dword ptr [0x0040d0b4]
00408eef  66837c244200         CMP word ptr [ESP + 0x42],0x0
00408ef5  0f84c5000000         JZ 0x00408fc0
00408efb  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00408eff  85c0                 TEST EAX,EAX
00408f01  0f84b9000000         JZ 0x00408fc0
00408f07  8b30                 MOV ESI,dword ptr [EAX]
00408f09  8d6804               LEA EBP,[EAX + 0x4]
00408f0c  b800080000           MOV EAX,0x800
00408f11  3bf0                 CMP ESI,EAX
00408f13  8d1c2e               LEA EBX,[ESI + EBP*0x1]
00408f16  7c02                 JL 0x00408f1a
00408f18  8bf0                 MOV ESI,EAX
00408f1a  393540f74000         CMP dword ptr [0x0040f740],ESI
00408f20  7d52                 JGE 0x00408f74
00408f22  bf44f64000           MOV EDI,0x40f644
00408f27  6800010000           PUSH 0x100
00408f2c  e8a3040000           CALL 0x004093d4
00408f31  85c0                 TEST EAX,EAX
00408f33  59                   POP ECX
00408f34  7438                 JZ 0x00408f6e
00408f36  830540f7400020       ADD dword ptr [0x0040f740],0x20
00408f3d  8907                 MOV dword ptr [EDI],EAX
00408f3f  8d8800010000         LEA ECX,[EAX + 0x100]
00408f45  3bc1                 CMP EAX,ECX
00408f47  7318                 JNC 0x00408f61
00408f49  80600400             AND byte ptr [EAX + 0x4],0x0
00408f4d  8308ff               OR dword ptr [EAX],0xffffffff
00408f50  c640050a             MOV byte ptr [EAX + 0x5],0xa
00408f54  8b0f                 MOV ECX,dword ptr [EDI]
00408f56  83c008               ADD EAX,0x8
00408f59  81c100010000         ADD ECX,0x100
00408f5f  ebe4                 JMP 0x00408f45
00408f61  83c704               ADD EDI,0x4
00408f64  393540f74000         CMP dword ptr [0x0040f740],ESI
00408f6a  7cbb                 JL 0x00408f27
00408f6c  eb06                 JMP 0x00408f74
00408f6e  8b3540f74000         MOV ESI,dword ptr [0x0040f740]
00408f74  33ff                 XOR EDI,EDI
00408f76  85f6                 TEST ESI,ESI
00408f78  7e46                 JLE 0x00408fc0
00408f7a  8b03                 MOV EAX,dword ptr [EBX]
00408f7c  83f8ff               CMP EAX,-0x1
00408f7f  7436                 JZ 0x00408fb7
00408f81  8a4d00               MOV CL,byte ptr [EBP]
00408f84  f6c101               TEST CL,0x1
00408f87  742e                 JZ 0x00408fb7
00408f89  f6c108               TEST CL,0x8
00408f8c  750b                 JNZ 0x00408f99
00408f8e  50                   PUSH EAX
00408f8f  ff15fcd04000         CALL dword ptr [0x0040d0fc]
00408f95  85c0                 TEST EAX,EAX
00408f97  741e                 JZ 0x00408fb7
00408f99  8bc7                 MOV EAX,EDI
00408f9b  8bcf                 MOV ECX,EDI
00408f9d  c1f805               SAR EAX,0x5
00408fa0  83e11f               AND ECX,0x1f
00408fa3  8b048540f64000       MOV EAX,dword ptr [EAX*0x4 + 0x40f640]
00408faa  8d04c8               LEA EAX,[EAX + ECX*0x8]
00408fad  8b0b                 MOV ECX,dword ptr [EBX]
00408faf  8908                 MOV dword ptr [EAX],ECX
00408fb1  8a4d00               MOV CL,byte ptr [EBP]
00408fb4  884804               MOV byte ptr [EAX + 0x4],CL
00408fb7  47                   INC EDI
00408fb8  45                   INC EBP
00408fb9  83c304               ADD EBX,0x4
00408fbc  3bfe                 CMP EDI,ESI
00408fbe  7cba                 JL 0x00408f7a
00408fc0  33db                 XOR EBX,EBX
00408fc2  a140f64000           MOV EAX,[0x0040f640]
00408fc7  833cd8ff             CMP dword ptr [EAX + EBX*0x8],-0x1
00408fcb  8d34d8               LEA ESI,[EAX + EBX*0x8]
00408fce  754d                 JNZ 0x0040901d
00408fd0  85db                 TEST EBX,EBX
00408fd2  c6460481             MOV byte ptr [ESI + 0x4],0x81
00408fd6  7505                 JNZ 0x00408fdd
00408fd8  6af6                 PUSH -0xa
00408fda  58                   POP EAX
00408fdb  eb0a                 JMP 0x00408fe7
00408fdd  8bc3                 MOV EAX,EBX
00408fdf  48                   DEC EAX
00408fe0  f7d8                 NEG EAX
00408fe2  1bc0                 SBB EAX,EAX
00408fe4  83c0f5               ADD EAX,-0xb
00408fe7  50                   PUSH EAX
00408fe8  ff15f8d04000         CALL dword ptr [0x0040d0f8]
00408fee  8bf8                 MOV EDI,EAX
00408ff0  83ffff               CMP EDI,-0x1
00408ff3  7417                 JZ 0x0040900c
00408ff5  57                   PUSH EDI
00408ff6  ff15fcd04000         CALL dword ptr [0x0040d0fc]
00408ffc  85c0                 TEST EAX,EAX
00408ffe  740c                 JZ 0x0040900c
00409000  25ff000000           AND EAX,0xff
00409005  893e                 MOV dword ptr [ESI],EDI
00409007  83f802               CMP EAX,0x2
0040900a  7506                 JNZ 0x00409012
0040900c  804e0440             OR byte ptr [ESI + 0x4],0x40
00409010  eb0f                 JMP 0x00409021
00409012  83f803               CMP EAX,0x3
00409015  750a                 JNZ 0x00409021
00409017  804e0408             OR byte ptr [ESI + 0x4],0x8
0040901b  eb04                 JMP 0x00409021
0040901d  804e0480             OR byte ptr [ESI + 0x4],0x80
00409021  43                   INC EBX
00409022  83fb03               CMP EBX,0x3
00409025  7c9b                 JL 0x00408fc2
00409027  ff3540f74000         PUSH dword ptr [0x0040f740]
0040902d  ff15f4d04000         CALL dword ptr [0x0040d0f4]
00409033  5f                   POP EDI
00409034  5e                   POP ESI
00409035  5d                   POP EBP
00409036  5b                   POP EBX
00409037  83c444               ADD ESP,0x44
0040903a  c3                   RET

; ==== FUNCTION FUN_0040903b entry=0040903b sig=undefined4 __cdecl FUN_0040903b(int param_1)
0040903b  33c0                 XOR EAX,EAX
0040903d  6a00                 PUSH 0x0
0040903f  39442408             CMP dword ptr [ESP + 0x8],EAX
00409043  6800100000           PUSH 0x1000
00409048  0f94c0               SETZ AL
0040904b  50                   PUSH EAX
0040904c  ff1504d14000         CALL dword ptr [0x0040d104]
00409052  85c0                 TEST EAX,EAX
00409054  a33cf64000           MOV [0x0040f63c],EAX
00409059  7415                 JZ 0x00409070
0040905b  e825230000           CALL 0x0040b385
00409060  85c0                 TEST EAX,EAX
00409062  750f                 JNZ 0x00409073
00409064  ff353cf64000         PUSH dword ptr [0x0040f63c]
0040906a  ff1500d14000         CALL dword ptr [0x0040d100]
00409070  33c0                 XOR EAX,EAX
00409072  c3                   RET
00409073  6a01                 PUSH 0x1
00409075  58                   POP EAX
00409076  c3                   RET
compiler_data_00409077:
00409077  db[1] 

; ==== FUNCTION __global_unwind2 entry=00409078 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00409078  55                   PUSH EBP
00409079  8bec                 MOV EBP,ESP
0040907b  53                   PUSH EBX
0040907c  56                   PUSH ESI
0040907d  57                   PUSH EDI
0040907e  55                   PUSH EBP
0040907f  6a00                 PUSH 0x0
00409081  6a00                 PUSH 0x0
00409083  6890904000           PUSH 0x409090
00409088  ff7508               PUSH dword ptr [EBP + 0x8]
0040908b  e8363f0000           CALL 0x0040cfc6
00409090  5d                   POP EBP
00409091  5f                   POP EDI
00409092  5e                   POP ESI
00409093  5b                   POP EBX
00409094  8be5                 MOV ESP,EBP
00409096  5d                   POP EBP
00409097  c3                   RET

; ==== FUNCTION FUN_00409098 entry=00409098 sig=undefined4 __cdecl FUN_00409098(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00409098  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040909c  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
004090a3  b801000000           MOV EAX,0x1
004090a8  740f                 JZ 0x004090b9
004090aa  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004090ae  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004090b2  8902                 MOV dword ptr [EDX],EAX
004090b4  b803000000           MOV EAX,0x3
004090b9  c3                   RET

; ==== FUNCTION __local_unwind2 entry=004090ba sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
004090ba  53                   PUSH EBX
004090bb  56                   PUSH ESI
004090bc  57                   PUSH EDI
004090bd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004090c1  50                   PUSH EAX
004090c2  6afe                 PUSH -0x2
004090c4  6898904000           PUSH 0x409098
004090c9  64ff3500000000       PUSH dword ptr FS:[0x0]
004090d0  64892500000000       MOV dword ptr FS:[0x0],ESP
004090d7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004090db  8b5808               MOV EBX,dword ptr [EAX + 0x8]
004090de  8b700c               MOV ESI,dword ptr [EAX + 0xc]
004090e1  83feff               CMP ESI,-0x1
004090e4  742e                 JZ 0x00409114
004090e6  3b742424             CMP ESI,dword ptr [ESP + 0x24]
004090ea  7428                 JZ 0x00409114
004090ec  8d3476               LEA ESI,[ESI + ESI*0x2]
004090ef  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
004090f2  894c2408             MOV dword ptr [ESP + 0x8],ECX
004090f6  89480c               MOV dword ptr [EAX + 0xc],ECX
004090f9  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
004090fe  7512                 JNZ 0x00409112
00409100  6801010000           PUSH 0x101
00409105  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00409109  e840000000           CALL 0x0040914e
0040910e  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
00409112  ebc3                 JMP 0x004090d7
00409114  648f0500000000       POP dword ptr FS:[0x0]
0040911b  83c40c               ADD ESP,0xc
0040911e  5f                   POP EDI
0040911f  5e                   POP ESI
00409120  5b                   POP EBX
00409121  c3                   RET

; ==== FUNCTION FUN_00409122 entry=00409122 sig=undefined4 __stdcall FUN_00409122(void)
00409122  33c0                 XOR EAX,EAX
00409124  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
0040912b  81790498904000       CMP dword ptr [ECX + 0x4],0x409098
00409132  7510                 JNZ 0x00409144
00409134  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00409137  8b520c               MOV EDX,dword ptr [EDX + 0xc]
0040913a  395108               CMP dword ptr [ECX + 0x8],EDX
0040913d  7505                 JNZ 0x00409144
0040913f  b801000000           MOV EAX,0x1
00409144  c3                   RET

; ==== FUNCTION FUN_00409145 entry=00409145 sig=undefined __fastcall FUN_00409145(undefined4 param_1)
00409145  53                   PUSH EBX
00409146  51                   PUSH ECX
00409147  bbb4e74000           MOV EBX,0x40e7b4
0040914c  eb0a                 JMP 0x00409158

; ==== FUNCTION FUN_0040914e entry=0040914e sig=undefined __stdcall FUN_0040914e(void)
0040914e  53                   PUSH EBX
0040914f  51                   PUSH ECX
00409150  bbb4e74000           MOV EBX,0x40e7b4
00409155  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00409158  894b08               MOV dword ptr [EBX + 0x8],ECX
0040915b  894304               MOV dword ptr [EBX + 0x4],EAX
0040915e  896b0c               MOV dword ptr [EBX + 0xc],EBP
00409161  59                   POP ECX
00409162  5b                   POP EBX
00409163  c20400               RET 0x4
compiler_data_00409166:
00409166  db[10] 

; ==== FUNCTION FUN_00409170 entry=00409170 sig=undefined4 __cdecl FUN_00409170(int param_1, PVOID param_2, undefined4 param_3)
00409170  55                   PUSH EBP
00409171  8bec                 MOV EBP,ESP
00409173  83ec08               SUB ESP,0x8
00409176  53                   PUSH EBX
00409177  56                   PUSH ESI
00409178  57                   PUSH EDI
00409179  55                   PUSH EBP
0040917a  fc                   CLD
0040917b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040917e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409181  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00409188  0f8582000000         JNZ 0x00409210
0040918e  8945f8               MOV dword ptr [EBP + -0x8],EAX
00409191  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00409194  8945fc               MOV dword ptr [EBP + -0x4],EAX
00409197  8d45f8               LEA EAX,[EBP + -0x8]
0040919a  8943fc               MOV dword ptr [EBX + -0x4],EAX
0040919d  8b730c               MOV ESI,dword ptr [EBX + 0xc]
004091a0  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004091a3  83feff               CMP ESI,-0x1
004091a6  7461                 JZ 0x00409209
004091a8  8d0c76               LEA ECX,[ESI + ESI*0x2]
004091ab  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
004091b0  7445                 JZ 0x004091f7
004091b2  56                   PUSH ESI
004091b3  55                   PUSH EBP
004091b4  8d6b10               LEA EBP,[EBX + 0x10]
004091b7  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
004091bb  5d                   POP EBP
004091bc  5e                   POP ESI
004091bd  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004091c0  0bc0                 OR EAX,EAX
004091c2  7433                 JZ 0x004091f7
004091c4  783c                 JS 0x00409202
004091c6  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004091c9  53                   PUSH EBX
004091ca  e8a9feffff           CALL 0x00409078
004091cf  83c404               ADD ESP,0x4
004091d2  8d6b10               LEA EBP,[EBX + 0x10]
004091d5  56                   PUSH ESI
004091d6  53                   PUSH EBX
004091d7  e8defeffff           CALL 0x004090ba
004091dc  83c408               ADD ESP,0x8
004091df  8d0c76               LEA ECX,[ESI + ESI*0x2]
004091e2  6a01                 PUSH 0x1
004091e4  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
004091e8  e861ffffff           CALL 0x0040914e
004091ed  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
004091f0  89430c               MOV dword ptr [EBX + 0xc],EAX
004091f3  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
004091f7  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004091fa  8d0c76               LEA ECX,[ESI + ESI*0x2]
004091fd  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
00409200  eba1                 JMP 0x004091a3
00409202  b800000000           MOV EAX,0x0
00409207  eb1c                 JMP 0x00409225
00409209  b801000000           MOV EAX,0x1
0040920e  eb15                 JMP 0x00409225
00409210  55                   PUSH EBP
00409211  8d6b10               LEA EBP,[EBX + 0x10]
00409214  6aff                 PUSH -0x1
00409216  53                   PUSH EBX
00409217  e89efeffff           CALL 0x004090ba
0040921c  83c408               ADD ESP,0x8
0040921f  5d                   POP EBP
00409220  b801000000           MOV EAX,0x1
00409225  5d                   POP EBP
00409226  5f                   POP EDI
00409227  5e                   POP ESI
00409228  5b                   POP EBX
00409229  8be5                 MOV ESP,EBP
0040922b  5d                   POP EBP
0040922c  c3                   RET

; ==== FUNCTION FUN_0040922d entry=0040922d sig=undefined __stdcall FUN_0040922d(int param_1)
0040922d  55                   PUSH EBP
0040922e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409232  8b29                 MOV EBP,dword ptr [ECX]
00409234  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00409237  50                   PUSH EAX
00409238  8b4118               MOV EAX,dword ptr [ECX + 0x18]
0040923b  50                   PUSH EAX
0040923c  e879feffff           CALL 0x004090ba
00409241  83c408               ADD ESP,0x8
00409244  5d                   POP EBP
00409245  c20400               RET 0x4

; ==== FUNCTION FUN_00409248 entry=00409248 sig=undefined __stdcall FUN_00409248(void)
00409248  a1f8f14000           MOV EAX,[0x0040f1f8]
0040924d  83f801               CMP EAX,0x1
00409250  740d                 JZ 0x0040925f
00409252  85c0                 TEST EAX,EAX
00409254  752a                 JNZ 0x00409280
00409256  833d94e4400001       CMP dword ptr [0x0040e494],0x1
0040925d  7521                 JNZ 0x00409280
0040925f  68fc000000           PUSH 0xfc
00409264  e818000000           CALL 0x00409281
00409269  a168f34000           MOV EAX,[0x0040f368]
0040926e  59                   POP ECX
0040926f  85c0                 TEST EAX,EAX
00409271  7402                 JZ 0x00409275
00409273  ffd0                 CALL EAX
00409275  68ff000000           PUSH 0xff
0040927a  e802000000           CALL 0x00409281
0040927f  59                   POP ECX
00409280  c3                   RET

; ==== FUNCTION FUN_00409281 entry=00409281 sig=undefined __cdecl FUN_00409281(DWORD param_1)
00409281  55                   PUSH EBP
00409282  8bec                 MOV EBP,ESP
00409284  81eca4010000         SUB ESP,0x1a4
0040928a  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040928d  33c9                 XOR ECX,ECX
0040928f  b8c8e74000           MOV EAX,0x40e7c8
00409294  3b10                 CMP EDX,dword ptr [EAX]
00409296  740b                 JZ 0x004092a3
00409298  83c008               ADD EAX,0x8
0040929b  41                   INC ECX
0040929c  3d58e84000           CMP EAX,0x40e858
004092a1  7cf1                 JL 0x00409294
004092a3  56                   PUSH ESI
004092a4  8bf1                 MOV ESI,ECX
004092a6  c1e603               SHL ESI,0x3
004092a9  3b96c8e74000         CMP EDX,dword ptr [ESI + 0x40e7c8]
004092af  0f851c010000         JNZ 0x004093d1
004092b5  a1f8f14000           MOV EAX,[0x0040f1f8]
004092ba  83f801               CMP EAX,0x1
004092bd  0f84e8000000         JZ 0x004093ab
004092c3  85c0                 TEST EAX,EAX
004092c5  750d                 JNZ 0x004092d4
004092c7  833d94e4400001       CMP dword ptr [0x0040e494],0x1
004092ce  0f84d7000000         JZ 0x004093ab
004092d4  81fafc000000         CMP EDX,0xfc
004092da  0f84f1000000         JZ 0x004093d1
004092e0  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004092e6  6804010000           PUSH 0x104
004092eb  50                   PUSH EAX
004092ec  6a00                 PUSH 0x0
004092ee  ff1564d04000         CALL dword ptr [0x0040d064]
004092f4  85c0                 TEST EAX,EAX
004092f6  7513                 JNZ 0x0040930b
004092f8  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
004092fe  68b8d44000           PUSH 0x40d4b8
00409303  50                   PUSH EAX
00409304  e8071a0000           CALL 0x0040ad10
00409309  59                   POP ECX
0040930a  59                   POP ECX
0040930b  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00409311  57                   PUSH EDI
00409312  50                   PUSH EAX
00409313  8dbd5cfeffff         LEA EDI,[EBP + 0xfffffe5c]
00409319  e832e9ffff           CALL 0x00407c50
0040931e  40                   INC EAX
0040931f  59                   POP ECX
00409320  83f83c               CMP EAX,0x3c
00409323  7629                 JBE 0x0040934e
00409325  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
0040932b  50                   PUSH EAX
0040932c  e81fe9ffff           CALL 0x00407c50
00409331  8bf8                 MOV EDI,EAX
00409333  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
00409339  83e83b               SUB EAX,0x3b
0040933c  6a03                 PUSH 0x3
0040933e  03f8                 ADD EDI,EAX
00409340  68b4d44000           PUSH 0x40d4b4
00409345  57                   PUSH EDI
00409346  e835050000           CALL 0x00409880
0040934b  83c410               ADD ESP,0x10
0040934e  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00409354  6898d44000           PUSH 0x40d498
00409359  50                   PUSH EAX
0040935a  e8b1190000           CALL 0x0040ad10
0040935f  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00409365  57                   PUSH EDI
00409366  50                   PUSH EAX
00409367  e8b4190000           CALL 0x0040ad20
0040936c  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00409372  6894d44000           PUSH 0x40d494
00409377  50                   PUSH EAX
00409378  e8a3190000           CALL 0x0040ad20
0040937d  ffb6cce74000         PUSH dword ptr [ESI + 0x40e7cc]
00409383  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00409389  50                   PUSH EAX
0040938a  e891190000           CALL 0x0040ad20
0040938f  6810200100           PUSH 0x12010
00409394  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
0040939a  686cd44000           PUSH 0x40d46c
0040939f  50                   PUSH EAX
004093a0  e81f2b0000           CALL 0x0040bec4
004093a5  83c42c               ADD ESP,0x2c
004093a8  5f                   POP EDI
004093a9  eb26                 JMP 0x004093d1
004093ab  8d4508               LEA EAX,[EBP + 0x8]
004093ae  8db6cce74000         LEA ESI,[ESI + 0x40e7cc]
004093b4  6a00                 PUSH 0x0
004093b6  50                   PUSH EAX
004093b7  ff36                 PUSH dword ptr [ESI]
004093b9  e892e8ffff           CALL 0x00407c50
004093be  59                   POP ECX
004093bf  50                   PUSH EAX
004093c0  ff36                 PUSH dword ptr [ESI]
004093c2  6af4                 PUSH -0xc
004093c4  ff15f8d04000         CALL dword ptr [0x0040d0f8]
004093ca  50                   PUSH EAX
004093cb  ff1514d14000         CALL dword ptr [0x0040d114]
004093d1  5e                   POP ESI
004093d2  c9                   LEAVE
004093d3  c3                   RET

; ==== FUNCTION _malloc entry=004093d4 sig=void * __cdecl _malloc(size_t _Size)
004093d4  ff3594f44000         PUSH dword ptr [0x0040f494]
004093da  ff742408             PUSH dword ptr [ESP + 0x8]
004093de  e803000000           CALL 0x004093e6
004093e3  59                   POP ECX
004093e4  59                   POP ECX
004093e5  c3                   RET

; ==== FUNCTION __nh_malloc entry=004093e6 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
004093e6  837c2404e0           CMP dword ptr [ESP + 0x4],-0x20
004093eb  7722                 JA 0x0040940f
004093ed  ff742404             PUSH dword ptr [ESP + 0x4]
004093f1  e81c000000           CALL 0x00409412
004093f6  85c0                 TEST EAX,EAX
004093f8  59                   POP ECX
004093f9  7516                 JNZ 0x00409411
004093fb  39442408             CMP dword ptr [ESP + 0x8],EAX
004093ff  7410                 JZ 0x00409411
00409401  ff742404             PUSH dword ptr [ESP + 0x4]
00409405  e8432b0000           CALL 0x0040bf4d
0040940a  85c0                 TEST EAX,EAX
0040940c  59                   POP ECX
0040940d  75de                 JNZ 0x004093ed
0040940f  33c0                 XOR EAX,EAX
00409411  c3                   RET

; ==== FUNCTION FUN_00409412 entry=00409412 sig=undefined __cdecl FUN_00409412(uint * param_1)
00409412  56                   PUSH ESI
00409413  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00409417  3b35d0eb4000         CMP ESI,dword ptr [0x0040ebd0]
0040941d  770b                 JA 0x0040942a
0040941f  56                   PUSH ESI
00409420  e8f4220000           CALL 0x0040b719
00409425  85c0                 TEST EAX,EAX
00409427  59                   POP ECX
00409428  751c                 JNZ 0x00409446
0040942a  85f6                 TEST ESI,ESI
0040942c  7503                 JNZ 0x00409431
0040942e  6a01                 PUSH 0x1
00409430  5e                   POP ESI
00409431  83c60f               ADD ESI,0xf
00409434  83e6f0               AND ESI,0xfffffff0
00409437  56                   PUSH ESI
00409438  6a00                 PUSH 0x0
0040943a  ff353cf64000         PUSH dword ptr [0x0040f63c]
00409440  ff1518d14000         CALL dword ptr [0x0040d118]
00409446  5e                   POP ESI
00409447  c3                   RET

; ==== FUNCTION FUN_00409448 entry=00409448 sig=undefined __cdecl FUN_00409448(LPVOID param_1)
00409448  56                   PUSH ESI
00409449  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040944d  85f6                 TEST ESI,ESI
0040944f  7424                 JZ 0x00409475
00409451  56                   PUSH ESI
00409452  e86c1f0000           CALL 0x0040b3c3
00409457  59                   POP ECX
00409458  85c0                 TEST EAX,EAX
0040945a  56                   PUSH ESI
0040945b  740a                 JZ 0x00409467
0040945d  50                   PUSH EAX
0040945e  e88b1f0000           CALL 0x0040b3ee
00409463  59                   POP ECX
00409464  59                   POP ECX
00409465  5e                   POP ESI
00409466  c3                   RET
00409467  6a00                 PUSH 0x0
00409469  ff353cf64000         PUSH dword ptr [0x0040f63c]
0040946f  ff15e4d04000         CALL dword ptr [0x0040d0e4]
00409475  5e                   POP ESI
00409476  c3                   RET

; ==== FUNCTION FUN_00409477 entry=00409477 sig=undefined __stdcall FUN_00409477(void)
00409477  55                   PUSH EBP
00409478  8bec                 MOV EBP,ESP
0040947a  6aff                 PUSH -0x1
0040947c  68d0d44000           PUSH 0x40d4d0
00409481  6870914000           PUSH 0x409170
00409486  64a100000000         MOV EAX,FS:[0x0]
0040948c  50                   PUSH EAX
0040948d  64892500000000       MOV dword ptr FS:[0x0],ESP
00409494  83ec10               SUB ESP,0x10
00409497  53                   PUSH EBX
00409498  56                   PUSH ESI
00409499  57                   PUSH EDI
0040949a  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040949d  8365fc00             AND dword ptr [EBP + -0x4],0x0
004094a1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004094a4  8b00                 MOV EAX,dword ptr [EAX]
004094a6  6a01                 PUSH 0x1
004094a8  58                   POP EAX
004094a9  8945e4               MOV dword ptr [EBP + -0x1c],EAX
004094ac  eb19                 JMP 0x004094c7

; ==== FUNCTION FUN_004094ae entry=004094ae sig=bool __stdcall FUN_004094ae(void)
004094ae  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004094b1  8b00                 MOV EAX,dword ptr [EAX]
004094b3  8b00                 MOV EAX,dword ptr [EAX]
004094b5  33c9                 XOR ECX,ECX
004094b7  3d050000c0           CMP EAX,0xc0000005
004094bc  0f94c1               SETZ CL
004094bf  8bc1                 MOV EAX,ECX
004094c1  c3                   RET

; ==== FUNCTION FUN_004094c2 entry=004094c2 sig=undefined4 __stdcall FUN_004094c2(void)
004094c2  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004094c5  33c0                 XOR EAX,EAX
004094c7  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004094cb  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004094ce  64890d00000000       MOV dword ptr FS:[0x0],ECX
004094d5  5f                   POP EDI
004094d6  5e                   POP ESI
004094d7  5b                   POP EBX
004094d8  c9                   LEAVE
004094d9  c20400               RET 0x4

; ==== FUNCTION FUN_004094dc entry=004094dc sig=LPWSTR __cdecl FUN_004094dc(LCID param_1, DWORD param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7, int param_8)
004094dc  55                   PUSH EBP
004094dd  8bec                 MOV EBP,ESP
004094df  6aff                 PUSH -0x1
004094e1  68e8d44000           PUSH 0x40d4e8
004094e6  6870914000           PUSH 0x409170
004094eb  64a100000000         MOV EAX,FS:[0x0]
004094f1  50                   PUSH EAX
004094f2  64892500000000       MOV dword ptr FS:[0x0],ESP
004094f9  83ec1c               SUB ESP,0x1c
004094fc  53                   PUSH EBX
004094fd  56                   PUSH ESI
004094fe  57                   PUSH EDI
004094ff  8965e8               MOV dword ptr [EBP + -0x18],ESP
00409502  33ff                 XOR EDI,EDI
00409504  393d8cf34000         CMP dword ptr [0x0040f38c],EDI
0040950a  7546                 JNZ 0x00409552
0040950c  57                   PUSH EDI
0040950d  57                   PUSH EDI
0040950e  6a01                 PUSH 0x1
00409510  5b                   POP EBX
00409511  53                   PUSH EBX
00409512  68e0d44000           PUSH 0x40d4e0
00409517  be00010000           MOV ESI,0x100
0040951c  56                   PUSH ESI
0040951d  57                   PUSH EDI
0040951e  ff1524d14000         CALL dword ptr [0x0040d124]
00409524  85c0                 TEST EAX,EAX
00409526  7408                 JZ 0x00409530
00409528  891d8cf34000         MOV dword ptr [0x0040f38c],EBX
0040952e  eb22                 JMP 0x00409552
00409530  57                   PUSH EDI
00409531  57                   PUSH EDI
00409532  53                   PUSH EBX
00409533  68dcd44000           PUSH 0x40d4dc
00409538  56                   PUSH ESI
00409539  57                   PUSH EDI
0040953a  ff1520d14000         CALL dword ptr [0x0040d120]
00409540  85c0                 TEST EAX,EAX
00409542  0f8422010000         JZ 0x0040966a
00409548  c7058cf3400002000000 MOV dword ptr [0x0040f38c],0x2
00409552  397d14               CMP dword ptr [EBP + 0x14],EDI
00409555  7e10                 JLE 0x00409567
00409557  ff7514               PUSH dword ptr [EBP + 0x14]
0040955a  ff7510               PUSH dword ptr [EBP + 0x10]
0040955d  e89e010000           CALL 0x00409700
00409562  59                   POP ECX
00409563  59                   POP ECX
00409564  894514               MOV dword ptr [EBP + 0x14],EAX
00409567  a18cf34000           MOV EAX,[0x0040f38c]
0040956c  83f802               CMP EAX,0x2
0040956f  751d                 JNZ 0x0040958e
00409571  ff751c               PUSH dword ptr [EBP + 0x1c]
00409574  ff7518               PUSH dword ptr [EBP + 0x18]
00409577  ff7514               PUSH dword ptr [EBP + 0x14]
0040957a  ff7510               PUSH dword ptr [EBP + 0x10]
0040957d  ff750c               PUSH dword ptr [EBP + 0xc]
00409580  ff7508               PUSH dword ptr [EBP + 0x8]
00409583  ff1520d14000         CALL dword ptr [0x0040d120]
00409589  e9de000000           JMP 0x0040966c
0040958e  83f801               CMP EAX,0x1
00409591  0f85d3000000         JNZ 0x0040966a
00409597  397d20               CMP dword ptr [EBP + 0x20],EDI
0040959a  7508                 JNZ 0x004095a4
0040959c  a184f34000           MOV EAX,[0x0040f384]
004095a1  894520               MOV dword ptr [EBP + 0x20],EAX
004095a4  57                   PUSH EDI
004095a5  57                   PUSH EDI
004095a6  ff7514               PUSH dword ptr [EBP + 0x14]
004095a9  ff7510               PUSH dword ptr [EBP + 0x10]
004095ac  8b4524               MOV EAX,dword ptr [EBP + 0x24]
004095af  f7d8                 NEG EAX
004095b1  1bc0                 SBB EAX,EAX
004095b3  83e008               AND EAX,0x8
004095b6  40                   INC EAX
004095b7  50                   PUSH EAX
004095b8  ff7520               PUSH dword ptr [EBP + 0x20]
004095bb  ff151cd14000         CALL dword ptr [0x0040d11c]
004095c1  8bd8                 MOV EBX,EAX
004095c3  895de4               MOV dword ptr [EBP + -0x1c],EBX
004095c6  3bdf                 CMP EBX,EDI
004095c8  0f849c000000         JZ 0x0040966a
004095ce  897dfc               MOV dword ptr [EBP + -0x4],EDI
004095d1  8d041b               LEA EAX,[EBX + EBX*0x1]
004095d4  83c003               ADD EAX,0x3
004095d7  24fc                 AND AL,0xfc
004095d9  e892290000           CALL 0x0040bf70
004095de  8965e8               MOV dword ptr [EBP + -0x18],ESP
004095e1  8bc4                 MOV EAX,ESP
004095e3  8945dc               MOV dword ptr [EBP + -0x24],EAX
004095e6  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004095ea  eb13                 JMP 0x004095ff

; ==== FUNCTION FUN_004095ec entry=004095ec sig=undefined4 __stdcall FUN_004095ec(void)
004095ec  6a01                 PUSH 0x1
004095ee  58                   POP EAX
004095ef  c3                   RET

; ==== FUNCTION FUN_004095f0 entry=004095f0 sig=LPCWSTR __stdcall FUN_004095f0(void)
004095f0  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004095f3  33ff                 XOR EDI,EDI
004095f5  897ddc               MOV dword ptr [EBP + -0x24],EDI
004095f8  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004095fc  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]

; ==== FUNCTION FUN_004095ff entry=004095ff sig=LPWSTR __stdcall FUN_004095ff(void)
004095ff  397ddc               CMP dword ptr [EBP + -0x24],EDI
00409602  7466                 JZ 0x0040966a
00409604  53                   PUSH EBX
00409605  ff75dc               PUSH dword ptr [EBP + -0x24]
00409608  ff7514               PUSH dword ptr [EBP + 0x14]
0040960b  ff7510               PUSH dword ptr [EBP + 0x10]
0040960e  6a01                 PUSH 0x1
00409610  ff7520               PUSH dword ptr [EBP + 0x20]
00409613  ff151cd14000         CALL dword ptr [0x0040d11c]
00409619  85c0                 TEST EAX,EAX
0040961b  744d                 JZ 0x0040966a
0040961d  57                   PUSH EDI
0040961e  57                   PUSH EDI
0040961f  53                   PUSH EBX
00409620  ff75dc               PUSH dword ptr [EBP + -0x24]
00409623  ff750c               PUSH dword ptr [EBP + 0xc]
00409626  ff7508               PUSH dword ptr [EBP + 0x8]
00409629  ff1524d14000         CALL dword ptr [0x0040d124]
0040962f  8bf0                 MOV ESI,EAX
00409631  8975d8               MOV dword ptr [EBP + -0x28],ESI
00409634  3bf7                 CMP ESI,EDI
00409636  7432                 JZ 0x0040966a
00409638  f6450d04             TEST byte ptr [EBP + 0xd],0x4
0040963c  7440                 JZ 0x0040967e
0040963e  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00409641  0f84b2000000         JZ 0x004096f9
00409647  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
0040964a  7f1e                 JG 0x0040966a
0040964c  ff751c               PUSH dword ptr [EBP + 0x1c]
0040964f  ff7518               PUSH dword ptr [EBP + 0x18]
00409652  53                   PUSH EBX
00409653  ff75dc               PUSH dword ptr [EBP + -0x24]
00409656  ff750c               PUSH dword ptr [EBP + 0xc]
00409659  ff7508               PUSH dword ptr [EBP + 0x8]
0040965c  ff1524d14000         CALL dword ptr [0x0040d124]
00409662  85c0                 TEST EAX,EAX
00409664  0f858f000000         JNZ 0x004096f9
0040966a  33c0                 XOR EAX,EAX
0040966c  8d65c8               LEA ESP,[EBP + -0x38]
0040966f  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00409672  64890d00000000       MOV dword ptr FS:[0x0],ECX
00409679  5f                   POP EDI
0040967a  5e                   POP ESI
0040967b  5b                   POP EBX
0040967c  c9                   LEAVE
0040967d  c3                   RET
0040967e  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00409685  8d0436               LEA EAX,[ESI + ESI*0x1]
00409688  83c003               ADD EAX,0x3
0040968b  24fc                 AND AL,0xfc
0040968d  e8de280000           CALL 0x0040bf70
00409692  8965e8               MOV dword ptr [EBP + -0x18],ESP
00409695  8bdc                 MOV EBX,ESP
00409697  895de0               MOV dword ptr [EBP + -0x20],EBX
0040969a  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
0040969e  eb12                 JMP 0x004096b2

; ==== FUNCTION FUN_004096a0 entry=004096a0 sig=undefined4 __stdcall FUN_004096a0(void)
004096a0  6a01                 PUSH 0x1
004096a2  58                   POP EAX
004096a3  c3                   RET

; ==== FUNCTION FUN_004096a4 entry=004096a4 sig=int __stdcall FUN_004096a4(void)
004096a4  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
004096a7  33ff                 XOR EDI,EDI
004096a9  33db                 XOR EBX,EBX
004096ab  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
004096af  8b75d8               MOV ESI,dword ptr [EBP + -0x28]

; ==== FUNCTION FUN_004096b2 entry=004096b2 sig=LPCWSTR __stdcall FUN_004096b2(void)
004096b2  3bdf                 CMP EBX,EDI
004096b4  74b4                 JZ 0x0040966a
004096b6  56                   PUSH ESI
004096b7  53                   PUSH EBX
004096b8  ff75e4               PUSH dword ptr [EBP + -0x1c]
004096bb  ff75dc               PUSH dword ptr [EBP + -0x24]
004096be  ff750c               PUSH dword ptr [EBP + 0xc]
004096c1  ff7508               PUSH dword ptr [EBP + 0x8]
004096c4  ff1524d14000         CALL dword ptr [0x0040d124]
004096ca  85c0                 TEST EAX,EAX
004096cc  749c                 JZ 0x0040966a
004096ce  397d1c               CMP dword ptr [EBP + 0x1c],EDI
004096d1  57                   PUSH EDI
004096d2  57                   PUSH EDI
004096d3  7504                 JNZ 0x004096d9
004096d5  57                   PUSH EDI
004096d6  57                   PUSH EDI
004096d7  eb06                 JMP 0x004096df
004096d9  ff751c               PUSH dword ptr [EBP + 0x1c]
004096dc  ff7518               PUSH dword ptr [EBP + 0x18]
004096df  56                   PUSH ESI
004096e0  53                   PUSH EBX
004096e1  6820020000           PUSH 0x220
004096e6  ff7520               PUSH dword ptr [EBP + 0x20]
004096e9  ff15d0d04000         CALL dword ptr [0x0040d0d0]
004096ef  8bf0                 MOV ESI,EAX
004096f1  3bf7                 CMP ESI,EDI
004096f3  0f8471ffffff         JZ 0x0040966a
004096f9  8bc6                 MOV EAX,ESI
004096fb  e96cffffff           JMP 0x0040966c

; ==== FUNCTION FUN_00409700 entry=00409700 sig=int __cdecl FUN_00409700(char * param_1, int param_2)
00409700  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00409704  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409708  85d2                 TEST EDX,EDX
0040970a  56                   PUSH ESI
0040970b  8d4aff               LEA ECX,[EDX + -0x1]
0040970e  740d                 JZ 0x0040971d
00409710  803800               CMP byte ptr [EAX],0x0
00409713  7408                 JZ 0x0040971d
00409715  40                   INC EAX
00409716  8bf1                 MOV ESI,ECX
00409718  49                   DEC ECX
00409719  85f6                 TEST ESI,ESI
0040971b  75f3                 JNZ 0x00409710
0040971d  803800               CMP byte ptr [EAX],0x0
00409720  5e                   POP ESI
00409721  7505                 JNZ 0x00409728
00409723  2b442404             SUB EAX,dword ptr [ESP + 0x4]
00409727  c3                   RET
00409728  8bc2                 MOV EAX,EDX
0040972a  c3                   RET

; ==== FUNCTION FUN_0040972b entry=0040972b sig=BOOL __cdecl FUN_0040972b(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
0040972b  55                   PUSH EBP
0040972c  8bec                 MOV EBP,ESP
0040972e  6aff                 PUSH -0x1
00409730  6800d54000           PUSH 0x40d500
00409735  6870914000           PUSH 0x409170
0040973a  64a100000000         MOV EAX,FS:[0x0]
00409740  50                   PUSH EAX
00409741  64892500000000       MOV dword ptr FS:[0x0],ESP
00409748  83ec18               SUB ESP,0x18
0040974b  53                   PUSH EBX
0040974c  56                   PUSH ESI
0040974d  57                   PUSH EDI
0040974e  8965e8               MOV dword ptr [EBP + -0x18],ESP
00409751  a190f34000           MOV EAX,[0x0040f390]
00409756  33db                 XOR EBX,EBX
00409758  3bc3                 CMP EAX,EBX
0040975a  753e                 JNZ 0x0040979a
0040975c  8d45e4               LEA EAX,[EBP + -0x1c]
0040975f  50                   PUSH EAX
00409760  6a01                 PUSH 0x1
00409762  5e                   POP ESI
00409763  56                   PUSH ESI
00409764  68e0d44000           PUSH 0x40d4e0
00409769  56                   PUSH ESI
0040976a  ff152cd14000         CALL dword ptr [0x0040d12c]
00409770  85c0                 TEST EAX,EAX
00409772  7404                 JZ 0x00409778
00409774  8bc6                 MOV EAX,ESI
00409776  eb1d                 JMP 0x00409795
00409778  8d45e4               LEA EAX,[EBP + -0x1c]
0040977b  50                   PUSH EAX
0040977c  56                   PUSH ESI
0040977d  68dcd44000           PUSH 0x40d4dc
00409782  56                   PUSH ESI
00409783  53                   PUSH EBX
00409784  ff1528d14000         CALL dword ptr [0x0040d128]
0040978a  85c0                 TEST EAX,EAX
0040978c  0f84ce000000         JZ 0x00409860
00409792  6a02                 PUSH 0x2
00409794  58                   POP EAX
00409795  a390f34000           MOV [0x0040f390],EAX
0040979a  83f802               CMP EAX,0x2
0040979d  7524                 JNZ 0x004097c3
0040979f  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
004097a2  3bc3                 CMP EAX,EBX
004097a4  7505                 JNZ 0x004097ab
004097a6  a174f34000           MOV EAX,[0x0040f374]
004097ab  ff7514               PUSH dword ptr [EBP + 0x14]
004097ae  ff7510               PUSH dword ptr [EBP + 0x10]
004097b1  ff750c               PUSH dword ptr [EBP + 0xc]
004097b4  ff7508               PUSH dword ptr [EBP + 0x8]
004097b7  50                   PUSH EAX
004097b8  ff1528d14000         CALL dword ptr [0x0040d128]
004097be  e99f000000           JMP 0x00409862
004097c3  83f801               CMP EAX,0x1
004097c6  0f8594000000         JNZ 0x00409860
004097cc  395d18               CMP dword ptr [EBP + 0x18],EBX
004097cf  7508                 JNZ 0x004097d9
004097d1  a184f34000           MOV EAX,[0x0040f384]
004097d6  894518               MOV dword ptr [EBP + 0x18],EAX
004097d9  53                   PUSH EBX
004097da  53                   PUSH EBX
004097db  ff7510               PUSH dword ptr [EBP + 0x10]
004097de  ff750c               PUSH dword ptr [EBP + 0xc]
004097e1  8b4520               MOV EAX,dword ptr [EBP + 0x20]
004097e4  f7d8                 NEG EAX
004097e6  1bc0                 SBB EAX,EAX
004097e8  83e008               AND EAX,0x8
004097eb  40                   INC EAX
004097ec  50                   PUSH EAX
004097ed  ff7518               PUSH dword ptr [EBP + 0x18]
004097f0  ff151cd14000         CALL dword ptr [0x0040d11c]
004097f6  8945e0               MOV dword ptr [EBP + -0x20],EAX
004097f9  3bc3                 CMP EAX,EBX
004097fb  7463                 JZ 0x00409860
004097fd  895dfc               MOV dword ptr [EBP + -0x4],EBX
00409800  8d3c00               LEA EDI,[EAX + EAX*0x1]
00409803  8bc7                 MOV EAX,EDI
00409805  83c003               ADD EAX,0x3
00409808  24fc                 AND AL,0xfc
0040980a  e861270000           CALL 0x0040bf70
0040980f  8965e8               MOV dword ptr [EBP + -0x18],ESP
00409812  8bf4                 MOV ESI,ESP
00409814  8975dc               MOV dword ptr [EBP + -0x24],ESI
00409817  57                   PUSH EDI
00409818  53                   PUSH EBX
00409819  56                   PUSH ESI
0040981a  e881170000           CALL 0x0040afa0
0040981f  83c40c               ADD ESP,0xc
00409822  eb0b                 JMP 0x0040982f

; ==== FUNCTION FUN_00409824 entry=00409824 sig=undefined4 __stdcall FUN_00409824(void)
00409824  6a01                 PUSH 0x1
00409826  58                   POP EAX
00409827  c3                   RET

; ==== FUNCTION FUN_00409828 entry=00409828 sig=BOOL __stdcall FUN_00409828(void)
00409828  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040982b  33db                 XOR EBX,EBX
0040982d  33f6                 XOR ESI,ESI

; ==== FUNCTION FUN_0040982f entry=0040982f sig=BOOL __stdcall FUN_0040982f(void)
0040982f  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00409833  3bf3                 CMP ESI,EBX
00409835  7429                 JZ 0x00409860
00409837  ff75e0               PUSH dword ptr [EBP + -0x20]
0040983a  56                   PUSH ESI
0040983b  ff7510               PUSH dword ptr [EBP + 0x10]
0040983e  ff750c               PUSH dword ptr [EBP + 0xc]
00409841  6a01                 PUSH 0x1
00409843  ff7518               PUSH dword ptr [EBP + 0x18]
00409846  ff151cd14000         CALL dword ptr [0x0040d11c]
0040984c  3bc3                 CMP EAX,EBX
0040984e  7410                 JZ 0x00409860
00409850  ff7514               PUSH dword ptr [EBP + 0x14]
00409853  50                   PUSH EAX
00409854  56                   PUSH ESI
00409855  ff7508               PUSH dword ptr [EBP + 0x8]
00409858  ff152cd14000         CALL dword ptr [0x0040d12c]
0040985e  eb02                 JMP 0x00409862
00409860  33c0                 XOR EAX,EAX
00409862  8d65cc               LEA ESP,[EBP + -0x34]
00409865  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00409868  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040986f  5f                   POP EDI
00409870  5e                   POP ESI
00409871  5b                   POP EBX
00409872  c9                   LEAVE
00409873  c3                   RET
compiler_data_00409874:
00409874  db[12] 

; ==== FUNCTION _strncpy entry=00409880 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00409880  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00409884  57                   PUSH EDI
00409885  85c9                 TEST ECX,ECX
00409887  747a                 JZ 0x00409903
00409889  56                   PUSH ESI
0040988a  53                   PUSH EBX
0040988b  8bd9                 MOV EBX,ECX
0040988d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00409891  f7c603000000         TEST ESI,0x3
00409897  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040989b  7507                 JNZ 0x004098a4
0040989d  c1e902               SHR ECX,0x2
004098a0  756f                 JNZ 0x00409911
004098a2  eb21                 JMP 0x004098c5
004098a4  8a06                 MOV AL,byte ptr [ESI]
004098a6  46                   INC ESI
004098a7  8807                 MOV byte ptr [EDI],AL
004098a9  47                   INC EDI
004098aa  49                   DEC ECX
004098ab  7425                 JZ 0x004098d2
004098ad  84c0                 TEST AL,AL
004098af  7429                 JZ 0x004098da
004098b1  f7c603000000         TEST ESI,0x3
004098b7  75eb                 JNZ 0x004098a4
004098b9  8bd9                 MOV EBX,ECX
004098bb  c1e902               SHR ECX,0x2
004098be  7551                 JNZ 0x00409911
004098c0  83e303               AND EBX,0x3
004098c3  740d                 JZ 0x004098d2
004098c5  8a06                 MOV AL,byte ptr [ESI]
004098c7  46                   INC ESI
004098c8  8807                 MOV byte ptr [EDI],AL
004098ca  47                   INC EDI
004098cb  84c0                 TEST AL,AL
004098cd  742f                 JZ 0x004098fe
004098cf  4b                   DEC EBX
004098d0  75f3                 JNZ 0x004098c5
004098d2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004098d6  5b                   POP EBX
004098d7  5e                   POP ESI
004098d8  5f                   POP EDI
004098d9  c3                   RET
004098da  f7c703000000         TEST EDI,0x3
004098e0  7412                 JZ 0x004098f4
004098e2  8807                 MOV byte ptr [EDI],AL
004098e4  47                   INC EDI
004098e5  49                   DEC ECX
004098e6  0f848a000000         JZ 0x00409976
004098ec  f7c703000000         TEST EDI,0x3
004098f2  75ee                 JNZ 0x004098e2
004098f4  8bd9                 MOV EBX,ECX
004098f6  c1e902               SHR ECX,0x2
004098f9  756c                 JNZ 0x00409967
004098fb  8807                 MOV byte ptr [EDI],AL
004098fd  47                   INC EDI
004098fe  4b                   DEC EBX
004098ff  75fa                 JNZ 0x004098fb
00409901  5b                   POP EBX
00409902  5e                   POP ESI
00409903  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409907  5f                   POP EDI
00409908  c3                   RET
00409909  8917                 MOV dword ptr [EDI],EDX
0040990b  83c704               ADD EDI,0x4
0040990e  49                   DEC ECX
0040990f  74af                 JZ 0x004098c0
00409911  bafffefe7e           MOV EDX,0x7efefeff
00409916  8b06                 MOV EAX,dword ptr [ESI]
00409918  03d0                 ADD EDX,EAX
0040991a  83f0ff               XOR EAX,0xffffffff
0040991d  33c2                 XOR EAX,EDX
0040991f  8b16                 MOV EDX,dword ptr [ESI]
00409921  83c604               ADD ESI,0x4
00409924  a900010181           TEST EAX,0x81010100
00409929  74de                 JZ 0x00409909
0040992b  84d2                 TEST DL,DL
0040992d  742c                 JZ 0x0040995b
0040992f  84f6                 TEST DH,DH
00409931  741e                 JZ 0x00409951
00409933  f7c20000ff00         TEST EDX,0xff0000
00409939  740c                 JZ 0x00409947
0040993b  f7c2000000ff         TEST EDX,0xff000000
00409941  75c6                 JNZ 0x00409909
00409943  8917                 MOV dword ptr [EDI],EDX
00409945  eb18                 JMP 0x0040995f
00409947  81e2ffff0000         AND EDX,0xffff
0040994d  8917                 MOV dword ptr [EDI],EDX
0040994f  eb0e                 JMP 0x0040995f
00409951  81e2ff000000         AND EDX,0xff
00409957  8917                 MOV dword ptr [EDI],EDX
00409959  eb04                 JMP 0x0040995f
0040995b  33d2                 XOR EDX,EDX
0040995d  8917                 MOV dword ptr [EDI],EDX
0040995f  83c704               ADD EDI,0x4
00409962  33c0                 XOR EAX,EAX
00409964  49                   DEC ECX
00409965  740a                 JZ 0x00409971
00409967  33c0                 XOR EAX,EAX
00409969  8907                 MOV dword ptr [EDI],EAX
0040996b  83c704               ADD EDI,0x4
0040996e  49                   DEC ECX
0040996f  75f8                 JNZ 0x00409969
00409971  83e303               AND EBX,0x3
00409974  7585                 JNZ 0x004098fb
00409976  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040997a  5b                   POP EBX
0040997b  5e                   POP ESI
0040997c  5f                   POP EDI
0040997d  c3                   RET

; ==== FUNCTION FUN_0040997e entry=0040997e sig=int __cdecl FUN_0040997e(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
0040997e  55                   PUSH EBP
0040997f  8bec                 MOV EBP,ESP
00409981  6aff                 PUSH -0x1
00409983  6810d54000           PUSH 0x40d510
00409988  6870914000           PUSH 0x409170
0040998d  64a100000000         MOV EAX,FS:[0x0]
00409993  50                   PUSH EAX
00409994  64892500000000       MOV dword ptr FS:[0x0],ESP
0040999b  83ec30               SUB ESP,0x30
0040999e  53                   PUSH EBX
0040999f  56                   PUSH ESI
004099a0  57                   PUSH EDI
004099a1  8965e8               MOV dword ptr [EBP + -0x18],ESP
004099a4  33db                 XOR EBX,EBX
004099a6  391d94f34000         CMP dword ptr [0x0040f394],EBX
004099ac  6a01                 PUSH 0x1
004099ae  5f                   POP EDI
004099af  7540                 JNZ 0x004099f1
004099b1  57                   PUSH EDI
004099b2  b8e0d44000           MOV EAX,0x40d4e0
004099b7  50                   PUSH EAX
004099b8  57                   PUSH EDI
004099b9  50                   PUSH EAX
004099ba  53                   PUSH EBX
004099bb  53                   PUSH EBX
004099bc  ff1534d14000         CALL dword ptr [0x0040d134]
004099c2  85c0                 TEST EAX,EAX
004099c4  7408                 JZ 0x004099ce
004099c6  893d94f34000         MOV dword ptr [0x0040f394],EDI
004099cc  eb23                 JMP 0x004099f1
004099ce  57                   PUSH EDI
004099cf  b8dcd44000           MOV EAX,0x40d4dc
004099d4  50                   PUSH EAX
004099d5  57                   PUSH EDI
004099d6  50                   PUSH EAX
004099d7  53                   PUSH EBX
004099d8  53                   PUSH EBX
004099d9  ff1530d14000         CALL dword ptr [0x0040d130]
004099df  85c0                 TEST EAX,EAX
004099e1  0f8400020000         JZ 0x00409be7
004099e7  c70594f3400002000000 MOV dword ptr [0x0040f394],0x2
004099f1  8b7514               MOV ESI,dword ptr [EBP + 0x14]
004099f4  3bf3                 CMP ESI,EBX
004099f6  7e10                 JLE 0x00409a08
004099f8  56                   PUSH ESI
004099f9  ff7510               PUSH dword ptr [EBP + 0x10]
004099fc  e8fffcffff           CALL 0x00409700
00409a01  59                   POP ECX
00409a02  59                   POP ECX
00409a03  8bf0                 MOV ESI,EAX
00409a05  897514               MOV dword ptr [EBP + 0x14],ESI
00409a08  395d1c               CMP dword ptr [EBP + 0x1c],EBX
00409a0b  7e10                 JLE 0x00409a1d
00409a0d  ff751c               PUSH dword ptr [EBP + 0x1c]
00409a10  ff7518               PUSH dword ptr [EBP + 0x18]
00409a13  e8e8fcffff           CALL 0x00409700
00409a18  59                   POP ECX
00409a19  59                   POP ECX
00409a1a  89451c               MOV dword ptr [EBP + 0x1c],EAX
00409a1d  a194f34000           MOV EAX,[0x0040f394]
00409a22  83f802               CMP EAX,0x2
00409a25  751b                 JNZ 0x00409a42
00409a27  ff751c               PUSH dword ptr [EBP + 0x1c]
00409a2a  ff7518               PUSH dword ptr [EBP + 0x18]
00409a2d  56                   PUSH ESI
00409a2e  ff7510               PUSH dword ptr [EBP + 0x10]
00409a31  ff750c               PUSH dword ptr [EBP + 0xc]
00409a34  ff7508               PUSH dword ptr [EBP + 0x8]
00409a37  ff1530d14000         CALL dword ptr [0x0040d130]
00409a3d  e9a7010000           JMP 0x00409be9
00409a42  3bc7                 CMP EAX,EDI
00409a44  0f859d010000         JNZ 0x00409be7
00409a4a  395d20               CMP dword ptr [EBP + 0x20],EBX
00409a4d  7508                 JNZ 0x00409a57
00409a4f  a184f34000           MOV EAX,[0x0040f384]
00409a54  894520               MOV dword ptr [EBP + 0x20],EAX
00409a57  3bf3                 CMP ESI,EBX
00409a59  7409                 JZ 0x00409a64
00409a5b  395d1c               CMP dword ptr [EBP + 0x1c],EBX
00409a5e  0f8598000000         JNZ 0x00409afc
00409a64  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
00409a67  7508                 JNZ 0x00409a71
00409a69  6a02                 PUSH 0x2
00409a6b  58                   POP EAX
00409a6c  e978010000           JMP 0x00409be9
00409a71  397d1c               CMP dword ptr [EBP + 0x1c],EDI
00409a74  7e07                 JLE 0x00409a7d
00409a76  8bc7                 MOV EAX,EDI
00409a78  e96c010000           JMP 0x00409be9
00409a7d  3bf7                 CMP ESI,EDI
00409a7f  7f41                 JG 0x00409ac2
00409a81  8d45c4               LEA EAX,[EBP + -0x3c]
00409a84  50                   PUSH EAX
00409a85  ff7520               PUSH dword ptr [EBP + 0x20]
00409a88  ff15c4d04000         CALL dword ptr [0x0040d0c4]
00409a8e  85c0                 TEST EAX,EAX
00409a90  0f8451010000         JZ 0x00409be7
00409a96  3bf3                 CMP ESI,EBX
00409a98  7e2c                 JLE 0x00409ac6
00409a9a  837dc402             CMP dword ptr [EBP + -0x3c],0x2
00409a9e  7222                 JC 0x00409ac2
00409aa0  8d45ca               LEA EAX,[EBP + -0x36]
00409aa3  385dca               CMP byte ptr [EBP + -0x36],BL
00409aa6  741a                 JZ 0x00409ac2
00409aa8  8a5001               MOV DL,byte ptr [EAX + 0x1]
00409aab  3ad3                 CMP DL,BL
00409aad  7413                 JZ 0x00409ac2
00409aaf  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00409ab2  8a09                 MOV CL,byte ptr [ECX]
00409ab4  3a08                 CMP CL,byte ptr [EAX]
00409ab6  7204                 JC 0x00409abc
00409ab8  3aca                 CMP CL,DL
00409aba  76ad                 JBE 0x00409a69
00409abc  40                   INC EAX
00409abd  40                   INC EAX
00409abe  3818                 CMP byte ptr [EAX],BL
00409ac0  75e6                 JNZ 0x00409aa8
00409ac2  6a03                 PUSH 0x3
00409ac4  eba5                 JMP 0x00409a6b
00409ac6  395d1c               CMP dword ptr [EBP + 0x1c],EBX
00409ac9  7e31                 JLE 0x00409afc
00409acb  837dc402             CMP dword ptr [EBP + -0x3c],0x2
00409acf  72a5                 JC 0x00409a76
00409ad1  8d45ca               LEA EAX,[EBP + -0x36]
00409ad4  385dca               CMP byte ptr [EBP + -0x36],BL
00409ad7  749d                 JZ 0x00409a76
00409ad9  8a5001               MOV DL,byte ptr [EAX + 0x1]
00409adc  3ad3                 CMP DL,BL
00409ade  7496                 JZ 0x00409a76
00409ae0  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00409ae3  8a09                 MOV CL,byte ptr [ECX]
00409ae5  3a08                 CMP CL,byte ptr [EAX]
00409ae7  7208                 JC 0x00409af1
00409ae9  3aca                 CMP CL,DL
00409aeb  0f8678ffffff         JBE 0x00409a69
00409af1  40                   INC EAX
00409af2  40                   INC EAX
00409af3  3818                 CMP byte ptr [EAX],BL
00409af5  75e2                 JNZ 0x00409ad9
00409af7  e97affffff           JMP 0x00409a76
00409afc  53                   PUSH EBX
00409afd  53                   PUSH EBX
00409afe  56                   PUSH ESI
00409aff  ff7510               PUSH dword ptr [EBP + 0x10]
00409b02  6a09                 PUSH 0x9
00409b04  ff7520               PUSH dword ptr [EBP + 0x20]
00409b07  ff151cd14000         CALL dword ptr [0x0040d11c]
00409b0d  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00409b10  3bc3                 CMP EAX,EBX
00409b12  0f84cf000000         JZ 0x00409be7
00409b18  895dfc               MOV dword ptr [EBP + -0x4],EBX
00409b1b  03c0                 ADD EAX,EAX
00409b1d  83c003               ADD EAX,0x3
00409b20  24fc                 AND AL,0xfc
00409b22  e849240000           CALL 0x0040bf70
00409b27  8965e8               MOV dword ptr [EBP + -0x18],ESP
00409b2a  8bc4                 MOV EAX,ESP
00409b2c  8945dc               MOV dword ptr [EBP + -0x24],EAX
00409b2f  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00409b33  eb16                 JMP 0x00409b4b

; ==== FUNCTION FUN_00409b35 entry=00409b35 sig=undefined4 __stdcall FUN_00409b35(void)
00409b35  6a01                 PUSH 0x1
00409b37  58                   POP EAX
00409b38  c3                   RET

; ==== FUNCTION FUN_00409b39 entry=00409b39 sig=int __stdcall FUN_00409b39(void)
00409b39  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00409b3c  33db                 XOR EBX,EBX
00409b3e  895ddc               MOV dword ptr [EBP + -0x24],EBX
00409b41  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00409b45  8b7514               MOV ESI,dword ptr [EBP + 0x14]
00409b48  6a01                 PUSH 0x1
00409b4a  5f                   POP EDI

; ==== FUNCTION FUN_00409b4b entry=00409b4b sig=int __stdcall FUN_00409b4b(void)
00409b4b  395ddc               CMP dword ptr [EBP + -0x24],EBX
00409b4e  0f8493000000         JZ 0x00409be7
00409b54  ff75e4               PUSH dword ptr [EBP + -0x1c]
00409b57  ff75dc               PUSH dword ptr [EBP + -0x24]
00409b5a  56                   PUSH ESI
00409b5b  ff7510               PUSH dword ptr [EBP + 0x10]
00409b5e  57                   PUSH EDI
00409b5f  ff7520               PUSH dword ptr [EBP + 0x20]
00409b62  8b351cd14000         MOV ESI,dword ptr [0x0040d11c]
00409b68  ffd6                 CALL ESI
00409b6a  85c0                 TEST EAX,EAX
00409b6c  7479                 JZ 0x00409be7
00409b6e  53                   PUSH EBX
00409b6f  53                   PUSH EBX
00409b70  ff751c               PUSH dword ptr [EBP + 0x1c]
00409b73  ff7518               PUSH dword ptr [EBP + 0x18]
00409b76  6a09                 PUSH 0x9
00409b78  ff7520               PUSH dword ptr [EBP + 0x20]
00409b7b  ffd6                 CALL ESI
00409b7d  8bf0                 MOV ESI,EAX
00409b7f  8975e0               MOV dword ptr [EBP + -0x20],ESI
00409b82  3bf3                 CMP ESI,EBX
00409b84  7461                 JZ 0x00409be7
00409b86  897dfc               MOV dword ptr [EBP + -0x4],EDI
00409b89  8d0436               LEA EAX,[ESI + ESI*0x1]
00409b8c  83c003               ADD EAX,0x3
00409b8f  24fc                 AND AL,0xfc
00409b91  e8da230000           CALL 0x0040bf70
00409b96  8965e8               MOV dword ptr [EBP + -0x18],ESP
00409b99  8bfc                 MOV EDI,ESP
00409b9b  897dd8               MOV dword ptr [EBP + -0x28],EDI
00409b9e  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00409ba2  eb12                 JMP 0x00409bb6

; ==== FUNCTION FUN_00409ba4 entry=00409ba4 sig=undefined4 __stdcall FUN_00409ba4(void)
00409ba4  6a01                 PUSH 0x1
00409ba6  58                   POP EAX
00409ba7  c3                   RET

; ==== FUNCTION FUN_00409ba8 entry=00409ba8 sig=int __stdcall FUN_00409ba8(void)
00409ba8  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00409bab  33db                 XOR EBX,EBX
00409bad  33ff                 XOR EDI,EDI
00409baf  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
00409bb3  8b75e0               MOV ESI,dword ptr [EBP + -0x20]

; ==== FUNCTION FUN_00409bb6 entry=00409bb6 sig=int __stdcall FUN_00409bb6(void)
00409bb6  3bfb                 CMP EDI,EBX
00409bb8  742d                 JZ 0x00409be7
00409bba  56                   PUSH ESI
00409bbb  57                   PUSH EDI
00409bbc  ff751c               PUSH dword ptr [EBP + 0x1c]
00409bbf  ff7518               PUSH dword ptr [EBP + 0x18]
00409bc2  6a01                 PUSH 0x1
00409bc4  ff7520               PUSH dword ptr [EBP + 0x20]
00409bc7  ff151cd14000         CALL dword ptr [0x0040d11c]
00409bcd  85c0                 TEST EAX,EAX
00409bcf  7416                 JZ 0x00409be7
00409bd1  56                   PUSH ESI
00409bd2  57                   PUSH EDI
00409bd3  ff75e4               PUSH dword ptr [EBP + -0x1c]
00409bd6  ff75dc               PUSH dword ptr [EBP + -0x24]
00409bd9  ff750c               PUSH dword ptr [EBP + 0xc]
00409bdc  ff7508               PUSH dword ptr [EBP + 0x8]
00409bdf  ff1534d14000         CALL dword ptr [0x0040d134]
00409be5  eb02                 JMP 0x00409be9
00409be7  33c0                 XOR EAX,EAX
00409be9  8d65b4               LEA ESP,[EBP + -0x4c]
00409bec  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00409bef  64890d00000000       MOV dword ptr FS:[0x0],ECX
00409bf6  5f                   POP EDI
00409bf7  5e                   POP ESI
00409bf8  5b                   POP EBX
00409bf9  c9                   LEAVE
00409bfa  c3                   RET

; ==== FUNCTION FUN_00409bfb entry=00409bfb sig=undefined4 __cdecl FUN_00409bfb(uint * param_1, int param_2)
00409bfb  55                   PUSH EBP
00409bfc  8bec                 MOV EBP,ESP
00409bfe  51                   PUSH ECX
00409bff  51                   PUSH ECX
00409c00  53                   PUSH EBX
00409c01  56                   PUSH ESI
00409c02  57                   PUSH EDI
00409c03  33ff                 XOR EDI,EDI
00409c05  397d08               CMP dword ptr [EBP + 0x8],EDI
00409c08  7455                 JZ 0x00409c5f
00409c0a  6a3d                 PUSH 0x3d
00409c0c  ff7508               PUSH dword ptr [EBP + 0x8]
00409c0f  e8ab240000           CALL 0x0040c0bf
00409c14  8bf0                 MOV ESI,EAX
00409c16  59                   POP ECX
00409c17  3bf7                 CMP ESI,EDI
00409c19  59                   POP ECX
00409c1a  8975f8               MOV dword ptr [EBP + -0x8],ESI
00409c1d  7440                 JZ 0x00409c5f
00409c1f  397508               CMP dword ptr [EBP + 0x8],ESI
00409c22  743b                 JZ 0x00409c5f
00409c24  a128f24000           MOV EAX,[0x0040f228]
00409c29  33db                 XOR EBX,EBX
00409c2b  385e01               CMP byte ptr [ESI + 0x1],BL
00409c2e  0f94c3               SETZ BL
00409c31  3b052cf24000         CMP EAX,dword ptr [0x0040f22c]
00409c37  750c                 JNZ 0x00409c45
00409c39  50                   PUSH EAX
00409c3a  e89b010000           CALL 0x00409dda
00409c3f  59                   POP ECX
00409c40  a328f24000           MOV [0x0040f228],EAX
00409c45  3bc7                 CMP EAX,EDI
00409c47  7554                 JNZ 0x00409c9d
00409c49  397d0c               CMP dword ptr [EBP + 0xc],EDI
00409c4c  7419                 JZ 0x00409c67
00409c4e  393d30f24000         CMP dword ptr [0x0040f230],EDI
00409c54  7411                 JZ 0x00409c67
00409c56  e8afe0ffff           CALL 0x00407d0a
00409c5b  85c0                 TEST EAX,EAX
00409c5d  743e                 JZ 0x00409c9d
00409c5f  83c8ff               OR EAX,0xffffffff
00409c62  5f                   POP EDI
00409c63  5e                   POP ESI
00409c64  5b                   POP EBX
00409c65  c9                   LEAVE
00409c66  c3                   RET
00409c67  3bdf                 CMP EBX,EDI
00409c69  0f850c010000         JNZ 0x00409d7b
00409c6f  6a04                 PUSH 0x4
00409c71  e85ef7ffff           CALL 0x004093d4
00409c76  3bc7                 CMP EAX,EDI
00409c78  59                   POP ECX
00409c79  a328f24000           MOV [0x0040f228],EAX
00409c7e  74df                 JZ 0x00409c5f
00409c80  8938                 MOV dword ptr [EAX],EDI
00409c82  393d30f24000         CMP dword ptr [0x0040f230],EDI
00409c88  7513                 JNZ 0x00409c9d
00409c8a  6a04                 PUSH 0x4
00409c8c  e843f7ffff           CALL 0x004093d4
00409c91  3bc7                 CMP EAX,EDI
00409c93  59                   POP ECX
00409c94  a330f24000           MOV [0x0040f230],EAX
00409c99  74c4                 JZ 0x00409c5f
00409c9b  8938                 MOV dword ptr [EAX],EDI
00409c9d  2b7508               SUB ESI,dword ptr [EBP + 0x8]
00409ca0  8b3d28f24000         MOV EDI,dword ptr [0x0040f228]
00409ca6  897dfc               MOV dword ptr [EBP + -0x4],EDI
00409ca9  56                   PUSH ESI
00409caa  ff7508               PUSH dword ptr [EBP + 0x8]
00409cad  e8d0000000           CALL 0x00409d82
00409cb2  8bf0                 MOV ESI,EAX
00409cb4  59                   POP ECX
00409cb5  85f6                 TEST ESI,ESI
00409cb7  59                   POP ECX
00409cb8  7c43                 JL 0x00409cfd
00409cba  833f00               CMP dword ptr [EDI],0x0
00409cbd  743e                 JZ 0x00409cfd
00409cbf  85db                 TEST EBX,EBX
00409cc1  7432                 JZ 0x00409cf5
00409cc3  ff34b7               PUSH dword ptr [EDI + ESI*0x4]
00409cc6  8d3cb7               LEA EDI,[EDI + ESI*0x4]
00409cc9  e87af7ffff           CALL 0x00409448
00409cce  59                   POP ECX
00409ccf  833f00               CMP dword ptr [EDI],0x0
00409cd2  740b                 JZ 0x00409cdf
00409cd4  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00409cd7  46                   INC ESI
00409cd8  8907                 MOV dword ptr [EDI],EAX
00409cda  83c704               ADD EDI,0x4
00409cdd  ebf0                 JMP 0x00409ccf
00409cdf  8bc6                 MOV EAX,ESI
00409ce1  c1e002               SHL EAX,0x2
00409ce4  50                   PUSH EAX
00409ce5  ff75fc               PUSH dword ptr [EBP + -0x4]
00409ce8  e8b2220000           CALL 0x0040bf9f
00409ced  59                   POP ECX
00409cee  85c0                 TEST EAX,EAX
00409cf0  59                   POP ECX
00409cf1  743c                 JZ 0x00409d2f
00409cf3  eb35                 JMP 0x00409d2a
00409cf5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409cf8  8904b7               MOV dword ptr [EDI + ESI*0x4],EAX
00409cfb  eb32                 JMP 0x00409d2f
00409cfd  85db                 TEST EBX,EBX
00409cff  757a                 JNZ 0x00409d7b
00409d01  85f6                 TEST ESI,ESI
00409d03  7d02                 JGE 0x00409d07
00409d05  f7de                 NEG ESI
00409d07  8d04b508000000       LEA EAX,[ESI*0x4 + 0x8]
00409d0e  50                   PUSH EAX
00409d0f  57                   PUSH EDI
00409d10  e88a220000           CALL 0x0040bf9f
00409d15  59                   POP ECX
00409d16  85c0                 TEST EAX,EAX
00409d18  59                   POP ECX
00409d19  0f8440ffffff         JZ 0x00409c5f
00409d1f  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00409d22  890cb0               MOV dword ptr [EAX + ESI*0x4],ECX
00409d25  8364b00400           AND dword ptr [EAX + ESI*0x4 + 0x4],0x0
00409d2a  a328f24000           MOV [0x0040f228],EAX
00409d2f  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00409d33  7446                 JZ 0x00409d7b
00409d35  ff7508               PUSH dword ptr [EBP + 0x8]
00409d38  e813dfffff           CALL 0x00407c50
00409d3d  40                   INC EAX
00409d3e  40                   INC EAX
00409d3f  50                   PUSH EAX
00409d40  e88ff6ffff           CALL 0x004093d4
00409d45  8bf0                 MOV ESI,EAX
00409d47  59                   POP ECX
00409d48  85f6                 TEST ESI,ESI
00409d4a  59                   POP ECX
00409d4b  742e                 JZ 0x00409d7b
00409d4d  ff7508               PUSH dword ptr [EBP + 0x8]
00409d50  56                   PUSH ESI
00409d51  e8ba0f0000           CALL 0x0040ad10
00409d56  8bc6                 MOV EAX,ESI
00409d58  59                   POP ECX
00409d59  2b4508               SUB EAX,dword ptr [EBP + 0x8]
00409d5c  59                   POP ECX
00409d5d  0345f8               ADD EAX,dword ptr [EBP + -0x8]
00409d60  802000               AND byte ptr [EAX],0x0
00409d63  40                   INC EAX
00409d64  f7db                 NEG EBX
00409d66  1bdb                 SBB EBX,EBX
00409d68  f7d3                 NOT EBX
00409d6a  23d8                 AND EBX,EAX
00409d6c  53                   PUSH EBX
00409d6d  56                   PUSH ESI
00409d6e  ff150cd14000         CALL dword ptr [0x0040d10c]
00409d74  56                   PUSH ESI
00409d75  e8cef6ffff           CALL 0x00409448
00409d7a  59                   POP ECX
00409d7b  33c0                 XOR EAX,EAX
00409d7d  e9e0feffff           JMP 0x00409c62

; ==== FUNCTION FUN_00409d82 entry=00409d82 sig=int __cdecl FUN_00409d82(uchar * param_1, size_t param_2)
00409d82  56                   PUSH ESI
00409d83  8b3528f24000         MOV ESI,dword ptr [0x0040f228]
00409d89  57                   PUSH EDI
00409d8a  8b06                 MOV EAX,dword ptr [ESI]
00409d8c  85c0                 TEST EAX,EAX
00409d8e  742d                 JZ 0x00409dbd
00409d90  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00409d94  57                   PUSH EDI
00409d95  50                   PUSH EAX
00409d96  ff742414             PUSH dword ptr [ESP + 0x14]
00409d9a  e82cdfffff           CALL 0x00407ccb
00409d9f  83c40c               ADD ESP,0xc
00409da2  85c0                 TEST EAX,EAX
00409da4  750d                 JNZ 0x00409db3
00409da6  8b06                 MOV EAX,dword ptr [ESI]
00409da8  8a0438               MOV AL,byte ptr [EAX + EDI*0x1]
00409dab  3c3d                 CMP AL,0x3d
00409dad  741e                 JZ 0x00409dcd
00409daf  84c0                 TEST AL,AL
00409db1  741a                 JZ 0x00409dcd
00409db3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00409db6  83c604               ADD ESI,0x4
00409db9  85c0                 TEST EAX,EAX
00409dbb  75d7                 JNZ 0x00409d94
00409dbd  8bc6                 MOV EAX,ESI
00409dbf  2b0528f24000         SUB EAX,dword ptr [0x0040f228]
00409dc5  c1f802               SAR EAX,0x2
00409dc8  f7d8                 NEG EAX
00409dca  5f                   POP EDI
00409dcb  5e                   POP ESI
00409dcc  c3                   RET
00409dcd  8bc6                 MOV EAX,ESI
00409dcf  2b0528f24000         SUB EAX,dword ptr [0x0040f228]
00409dd5  c1f802               SAR EAX,0x2
00409dd8  ebf0                 JMP 0x00409dca

; ==== FUNCTION FUN_00409dda entry=00409dda sig=undefined4 * __cdecl FUN_00409dda(int * param_1)
00409dda  57                   PUSH EDI
00409ddb  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00409ddf  33c9                 XOR ECX,ECX
00409de1  85ff                 TEST EDI,EDI
00409de3  7504                 JNZ 0x00409de9
00409de5  33c0                 XOR EAX,EAX
00409de7  5f                   POP EDI
00409de8  c3                   RET
00409de9  833f00               CMP dword ptr [EDI],0x0
00409dec  8d4704               LEA EAX,[EDI + 0x4]
00409def  740a                 JZ 0x00409dfb
00409df1  8b10                 MOV EDX,dword ptr [EAX]
00409df3  41                   INC ECX
00409df4  83c004               ADD EAX,0x4
00409df7  85d2                 TEST EDX,EDX
00409df9  75f6                 JNZ 0x00409df1
00409dfb  53                   PUSH EBX
00409dfc  55                   PUSH EBP
00409dfd  8d048d04000000       LEA EAX,[ECX*0x4 + 0x4]
00409e04  56                   PUSH ESI
00409e05  50                   PUSH EAX
00409e06  e8c9f5ffff           CALL 0x004093d4
00409e0b  8bf0                 MOV ESI,EAX
00409e0d  59                   POP ECX
00409e0e  85f6                 TEST ESI,ESI
00409e10  8bee                 MOV EBP,ESI
00409e12  7508                 JNZ 0x00409e1c
00409e14  6a09                 PUSH 0x9
00409e16  e87bd4ffff           CALL 0x00407296
00409e1b  59                   POP ECX
00409e1c  8b07                 MOV EAX,dword ptr [EDI]
00409e1e  8bdf                 MOV EBX,EDI
00409e20  85c0                 TEST EAX,EAX
00409e22  7413                 JZ 0x00409e37
00409e24  50                   PUSH EAX
00409e25  83c304               ADD EBX,0x4
00409e28  e805230000           CALL 0x0040c132
00409e2d  8906                 MOV dword ptr [ESI],EAX
00409e2f  8b03                 MOV EAX,dword ptr [EBX]
00409e31  59                   POP ECX
00409e32  83c604               ADD ESI,0x4
00409e35  ebe9                 JMP 0x00409e20
00409e37  832600               AND dword ptr [ESI],0x0
00409e3a  8bc5                 MOV EAX,EBP
00409e3c  5e                   POP ESI
00409e3d  5d                   POP EBP
00409e3e  5b                   POP EBX
00409e3f  5f                   POP EDI
00409e40  c3                   RET

; ==== FUNCTION FUN_00409e41 entry=00409e41 sig=undefined __stdcall FUN_00409e41(void)
00409e41  833d50f4400000       CMP dword ptr [0x0040f450],0x0
00409e48  750b                 JNZ 0x00409e55
00409e4a  e807000000           CALL 0x00409e56
00409e4f  ff0550f44000         INC dword ptr [0x0040f450]
00409e55  c3                   RET

; ==== FUNCTION FUN_00409e56 entry=00409e56 sig=undefined __stdcall FUN_00409e56(void)
00409e56  51                   PUSH ECX
00409e57  53                   PUSH EBX
00409e58  55                   PUSH EBP
00409e59  56                   PUSH ESI
00409e5a  57                   PUSH EDI
00409e5b  33ed                 XOR EBP,EBP
00409e5d  83cbff               OR EBX,0xffffffff
00409e60  6868d54000           PUSH 0x40d568
00409e65  33ff                 XOR EDI,EDI
00409e67  892d98f34000         MOV dword ptr [0x0040f398],EBP
00409e6d  891d08e94000         MOV dword ptr [0x0040e908],EBX
00409e73  891df8e84000         MOV dword ptr [0x0040e8f8],EBX
00409e79  e806cdffff           CALL 0x00406b84
00409e7e  8bf0                 MOV ESI,EAX
00409e80  59                   POP ECX
00409e81  3bf5                 CMP ESI,EBP
00409e83  0f85f6000000         JNZ 0x00409f7f
00409e89  68a0f34000           PUSH 0x40f3a0
00409e8e  ff1598d04000         CALL dword ptr [0x0040d098]
00409e94  3bc3                 CMP EAX,EBX
00409e96  0f8412020000         JZ 0x0040a0ae
00409e9c  a1a0f34000           MOV EAX,[0x0040f3a0]
00409ea1  8b0df4f34000         MOV ECX,dword ptr [0x0040f3f4]
00409ea7  6bc03c               IMUL EAX,EAX,0x3c
00409eaa  66392de6f34000       CMP word ptr [0x0040f3e6],BP
00409eb1  6a01                 PUSH 0x1
00409eb3  5a                   POP EDX
00409eb4  a360e84000           MOV [0x0040e860],EAX
00409eb9  891598f34000         MOV dword ptr [0x0040f398],EDX
00409ebf  740c                 JZ 0x00409ecd
00409ec1  8bf1                 MOV ESI,ECX
00409ec3  6bf63c               IMUL ESI,ESI,0x3c
00409ec6  03c6                 ADD EAX,ESI
00409ec8  a360e84000           MOV [0x0040e860],EAX
00409ecd  66392d3af44000       CMP word ptr [0x0040f43a],BP
00409ed4  741b                 JZ 0x00409ef1
00409ed6  a148f44000           MOV EAX,[0x0040f448]
00409edb  3bc5                 CMP EAX,EBP
00409edd  7412                 JZ 0x00409ef1
00409edf  2bc1                 SUB EAX,ECX
00409ee1  891564e84000         MOV dword ptr [0x0040e864],EDX
00409ee7  6bc03c               IMUL EAX,EAX,0x3c
00409eea  a368e84000           MOV [0x0040e868],EAX
00409eef  eb0c                 JMP 0x00409efd
00409ef1  892d64e84000         MOV dword ptr [0x0040e864],EBP
00409ef7  892d68e84000         MOV dword ptr [0x0040e868],EBP
00409efd  8d442410             LEA EAX,[ESP + 0x10]
00409f01  8b35d0d04000         MOV ESI,dword ptr [0x0040d0d0]
00409f07  50                   PUSH EAX
00409f08  55                   PUSH EBP
00409f09  6a3f                 PUSH 0x3f
00409f0b  bf20020000           MOV EDI,0x220
00409f10  ff35ece84000         PUSH dword ptr [0x0040e8ec]
00409f16  53                   PUSH EBX
00409f17  68a4f34000           PUSH 0x40f3a4
00409f1c  57                   PUSH EDI
00409f1d  ff3584f34000         PUSH dword ptr [0x0040f384]
00409f23  ffd6                 CALL ESI
00409f25  85c0                 TEST EAX,EAX
00409f27  7411                 JZ 0x00409f3a
00409f29  396c2410             CMP dword ptr [ESP + 0x10],EBP
00409f2d  750b                 JNZ 0x00409f3a
00409f2f  a1ece84000           MOV EAX,[0x0040e8ec]
00409f34  80603f00             AND byte ptr [EAX + 0x3f],0x0
00409f38  eb08                 JMP 0x00409f42
00409f3a  a1ece84000           MOV EAX,[0x0040e8ec]
00409f3f  802000               AND byte ptr [EAX],0x0
00409f42  8d442410             LEA EAX,[ESP + 0x10]
00409f46  50                   PUSH EAX
00409f47  55                   PUSH EBP
00409f48  6a3f                 PUSH 0x3f
00409f4a  ff35f0e84000         PUSH dword ptr [0x0040e8f0]
00409f50  53                   PUSH EBX
00409f51  68f8f34000           PUSH 0x40f3f8
00409f56  57                   PUSH EDI
00409f57  ff3584f34000         PUSH dword ptr [0x0040f384]
00409f5d  ffd6                 CALL ESI
00409f5f  85c0                 TEST EAX,EAX
00409f61  0f843f010000         JZ 0x0040a0a6
00409f67  396c2410             CMP dword ptr [ESP + 0x10],EBP
00409f6b  0f8535010000         JNZ 0x0040a0a6
00409f71  a1f0e84000           MOV EAX,[0x0040e8f0]
00409f76  80603f00             AND byte ptr [EAX + 0x3f],0x0
00409f7a  e92f010000           JMP 0x0040a0ae
00409f7f  803e00               CMP byte ptr [ESI],0x0
00409f82  0f8426010000         JZ 0x0040a0ae
00409f88  a14cf44000           MOV EAX,[0x0040f44c]
00409f8d  3bc5                 CMP EAX,EBP
00409f8f  7411                 JZ 0x00409fa2
00409f91  50                   PUSH EAX
00409f92  56                   PUSH ESI
00409f93  e858220000           CALL 0x0040c1f0
00409f98  59                   POP ECX
00409f99  85c0                 TEST EAX,EAX
00409f9b  59                   POP ECX
00409f9c  0f840c010000         JZ 0x0040a0ae
00409fa2  ff354cf44000         PUSH dword ptr [0x0040f44c]
00409fa8  e89bf4ffff           CALL 0x00409448
00409fad  56                   PUSH ESI
00409fae  e89ddcffff           CALL 0x00407c50
00409fb3  40                   INC EAX
00409fb4  50                   PUSH EAX
00409fb5  e81af4ffff           CALL 0x004093d4
00409fba  83c40c               ADD ESP,0xc
00409fbd  3bc5                 CMP EAX,EBP
00409fbf  a34cf44000           MOV [0x0040f44c],EAX
00409fc4  0f84e4000000         JZ 0x0040a0ae
00409fca  56                   PUSH ESI
00409fcb  50                   PUSH EAX
00409fcc  e83f0d0000           CALL 0x0040ad10
00409fd1  6a03                 PUSH 0x3
00409fd3  56                   PUSH ESI
00409fd4  ff35ece84000         PUSH dword ptr [0x0040e8ec]
00409fda  e8a1f8ffff           CALL 0x00409880
00409fdf  a1ece84000           MOV EAX,[0x0040e8ec]
00409fe4  83c603               ADD ESI,0x3
00409fe7  83c414               ADD ESP,0x14
00409fea  80600300             AND byte ptr [EAX + 0x3],0x0
00409fee  803e2d               CMP byte ptr [ESI],0x2d
00409ff1  7504                 JNZ 0x00409ff7
00409ff3  6a01                 PUSH 0x1
00409ff5  46                   INC ESI
00409ff6  5f                   POP EDI
00409ff7  56                   PUSH ESI
00409ff8  e860210000           CALL 0x0040c15d
00409ffd  59                   POP ECX
00409ffe  b330                 MOV BL,0x30
0040a000  8bc8                 MOV ECX,EAX
0040a002  69c9100e0000         IMUL ECX,ECX,0xe10
0040a008  890d60e84000         MOV dword ptr [0x0040e860],ECX
0040a00e  8a06                 MOV AL,byte ptr [ESI]
0040a010  3c2b                 CMP AL,0x2b
0040a012  7408                 JZ 0x0040a01c
0040a014  3ac3                 CMP AL,BL
0040a016  7c07                 JL 0x0040a01f
0040a018  3c39                 CMP AL,0x39
0040a01a  7f03                 JG 0x0040a01f
0040a01c  46                   INC ESI
0040a01d  ebef                 JMP 0x0040a00e
0040a01f  803e3a               CMP byte ptr [ESI],0x3a
0040a022  754e                 JNZ 0x0040a072
0040a024  46                   INC ESI
0040a025  56                   PUSH ESI
0040a026  e832210000           CALL 0x0040c15d
0040a02b  6bc03c               IMUL EAX,EAX,0x3c
0040a02e  59                   POP ECX
0040a02f  8b0d60e84000         MOV ECX,dword ptr [0x0040e860]
0040a035  03c8                 ADD ECX,EAX
0040a037  890d60e84000         MOV dword ptr [0x0040e860],ECX
0040a03d  8a06                 MOV AL,byte ptr [ESI]
0040a03f  3ac3                 CMP AL,BL
0040a041  7c07                 JL 0x0040a04a
0040a043  3c39                 CMP AL,0x39
0040a045  7f03                 JG 0x0040a04a
0040a047  46                   INC ESI
0040a048  ebf3                 JMP 0x0040a03d
0040a04a  803e3a               CMP byte ptr [ESI],0x3a
0040a04d  7523                 JNZ 0x0040a072
0040a04f  46                   INC ESI
0040a050  56                   PUSH ESI
0040a051  e807210000           CALL 0x0040c15d
0040a056  59                   POP ECX
0040a057  8b0d60e84000         MOV ECX,dword ptr [0x0040e860]
0040a05d  03c8                 ADD ECX,EAX
0040a05f  890d60e84000         MOV dword ptr [0x0040e860],ECX
0040a065  8a06                 MOV AL,byte ptr [ESI]
0040a067  3ac3                 CMP AL,BL
0040a069  7c07                 JL 0x0040a072
0040a06b  3c39                 CMP AL,0x39
0040a06d  7f03                 JG 0x0040a072
0040a06f  46                   INC ESI
0040a070  ebf3                 JMP 0x0040a065
0040a072  3bfd                 CMP EDI,EBP
0040a074  7408                 JZ 0x0040a07e
0040a076  f7d9                 NEG ECX
0040a078  890d60e84000         MOV dword ptr [0x0040e860],ECX
0040a07e  0fbe06               MOVSX EAX,byte ptr [ESI]
0040a081  3bc5                 CMP EAX,EBP
0040a083  a364e84000           MOV [0x0040e864],EAX
0040a088  741c                 JZ 0x0040a0a6
0040a08a  6a03                 PUSH 0x3
0040a08c  56                   PUSH ESI
0040a08d  ff35f0e84000         PUSH dword ptr [0x0040e8f0]
0040a093  e8e8f7ffff           CALL 0x00409880
0040a098  a1f0e84000           MOV EAX,[0x0040e8f0]
0040a09d  83c40c               ADD ESP,0xc
0040a0a0  80600300             AND byte ptr [EAX + 0x3],0x0
0040a0a4  eb08                 JMP 0x0040a0ae
0040a0a6  a1f0e84000           MOV EAX,[0x0040e8f0]
0040a0ab  802000               AND byte ptr [EAX],0x0
0040a0ae  5f                   POP EDI
0040a0af  5e                   POP ESI
0040a0b0  5d                   POP EBP
0040a0b1  5b                   POP EBX
0040a0b2  59                   POP ECX
0040a0b3  c3                   RET

; ==== FUNCTION FUN_0040a0b4 entry=0040a0b4 sig=bool __cdecl FUN_0040a0b4(int * param_1)
0040a0b4  53                   PUSH EBX
0040a0b5  56                   PUSH ESI
0040a0b6  57                   PUSH EDI
0040a0b7  33ff                 XOR EDI,EDI
0040a0b9  393d64e84000         CMP dword ptr [0x0040e864],EDI
0040a0bf  7507                 JNZ 0x0040a0c8
0040a0c1  33c0                 XOR EAX,EAX
0040a0c3  e94c010000           JMP 0x0040a214
0040a0c8  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0040a0cc  6a01                 PUSH 0x1
0040a0ce  5b                   POP EBX
0040a0cf  8b4614               MOV EAX,dword ptr [ESI + 0x14]
0040a0d2  3b05f8e84000         CMP EAX,dword ptr [0x0040e8f8]
0040a0d8  750c                 JNZ 0x0040a0e6
0040a0da  3b0508e94000         CMP EAX,dword ptr [0x0040e908]
0040a0e0  0f8402010000         JZ 0x0040a1e8
0040a0e6  393d98f34000         CMP dword ptr [0x0040f398],EDI
0040a0ec  0f84cc000000         JZ 0x0040a1be
0040a0f2  0fb70d46f44000       MOVZX ECX,word ptr [0x0040f446]
0040a0f9  51                   PUSH ECX
0040a0fa  66393d38f44000       CMP word ptr [0x0040f438],DI
0040a101  0fb70d44f44000       MOVZX ECX,word ptr [0x0040f444]
0040a108  51                   PUSH ECX
0040a109  0fb70d42f44000       MOVZX ECX,word ptr [0x0040f442]
0040a110  51                   PUSH ECX
0040a111  0fb70d40f44000       MOVZX ECX,word ptr [0x0040f440]
0040a118  51                   PUSH ECX
0040a119  751d                 JNZ 0x0040a138
0040a11b  0fb70d3cf44000       MOVZX ECX,word ptr [0x0040f43c]
0040a122  57                   PUSH EDI
0040a123  51                   PUSH ECX
0040a124  0fb70d3ef44000       MOVZX ECX,word ptr [0x0040f43e]
0040a12b  51                   PUSH ECX
0040a12c  0fb70d3af44000       MOVZX ECX,word ptr [0x0040f43a]
0040a133  51                   PUSH ECX
0040a134  50                   PUSH EAX
0040a135  53                   PUSH EBX
0040a136  eb14                 JMP 0x0040a14c
0040a138  0fb70d3ef44000       MOVZX ECX,word ptr [0x0040f43e]
0040a13f  51                   PUSH ECX
0040a140  57                   PUSH EDI
0040a141  0fb70d3af44000       MOVZX ECX,word ptr [0x0040f43a]
0040a148  57                   PUSH EDI
0040a149  51                   PUSH ECX
0040a14a  50                   PUSH EAX
0040a14b  57                   PUSH EDI
0040a14c  53                   PUSH EBX
0040a14d  e80e010000           CALL 0x0040a260
0040a152  0fb705f2f34000       MOVZX EAX,word ptr [0x0040f3f2]
0040a159  83c42c               ADD ESP,0x2c
0040a15c  66393de4f34000       CMP word ptr [0x0040f3e4],DI
0040a163  50                   PUSH EAX
0040a164  0fb705f0f34000       MOVZX EAX,word ptr [0x0040f3f0]
0040a16b  50                   PUSH EAX
0040a16c  0fb705eef34000       MOVZX EAX,word ptr [0x0040f3ee]
0040a173  50                   PUSH EAX
0040a174  0fb705ecf34000       MOVZX EAX,word ptr [0x0040f3ec]
0040a17b  50                   PUSH EAX
0040a17c  7528                 JNZ 0x0040a1a6
0040a17e  0fb705e8f34000       MOVZX EAX,word ptr [0x0040f3e8]
0040a185  57                   PUSH EDI
0040a186  50                   PUSH EAX
0040a187  0fb705eaf34000       MOVZX EAX,word ptr [0x0040f3ea]
0040a18e  50                   PUSH EAX
0040a18f  0fb705e6f34000       MOVZX EAX,word ptr [0x0040f3e6]
0040a196  50                   PUSH EAX
0040a197  ff7614               PUSH dword ptr [ESI + 0x14]
0040a19a  53                   PUSH EBX
0040a19b  57                   PUSH EDI
0040a19c  e8bf000000           CALL 0x0040a260
0040a1a1  83c42c               ADD ESP,0x2c
0040a1a4  eb42                 JMP 0x0040a1e8
0040a1a6  0fb705eaf34000       MOVZX EAX,word ptr [0x0040f3ea]
0040a1ad  50                   PUSH EAX
0040a1ae  57                   PUSH EDI
0040a1af  0fb705e6f34000       MOVZX EAX,word ptr [0x0040f3e6]
0040a1b6  57                   PUSH EDI
0040a1b7  50                   PUSH EAX
0040a1b8  ff7614               PUSH dword ptr [ESI + 0x14]
0040a1bb  57                   PUSH EDI
0040a1bc  ebdd                 JMP 0x0040a19b
0040a1be  57                   PUSH EDI
0040a1bf  57                   PUSH EDI
0040a1c0  57                   PUSH EDI
0040a1c1  6a02                 PUSH 0x2
0040a1c3  57                   PUSH EDI
0040a1c4  57                   PUSH EDI
0040a1c5  53                   PUSH EBX
0040a1c6  6a04                 PUSH 0x4
0040a1c8  50                   PUSH EAX
0040a1c9  53                   PUSH EBX
0040a1ca  53                   PUSH EBX
0040a1cb  e890000000           CALL 0x0040a260
0040a1d0  57                   PUSH EDI
0040a1d1  57                   PUSH EDI
0040a1d2  57                   PUSH EDI
0040a1d3  6a02                 PUSH 0x2
0040a1d5  57                   PUSH EDI
0040a1d6  57                   PUSH EDI
0040a1d7  6a05                 PUSH 0x5
0040a1d9  6a0a                 PUSH 0xa
0040a1db  ff7614               PUSH dword ptr [ESI + 0x14]
0040a1de  53                   PUSH EBX
0040a1df  57                   PUSH EDI
0040a1e0  e87b000000           CALL 0x0040a260
0040a1e5  83c458               ADD ESP,0x58
0040a1e8  8b15fce84000         MOV EDX,dword ptr [0x0040e8fc]
0040a1ee  a10ce94000           MOV EAX,[0x0040e90c]
0040a1f3  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
0040a1f6  3bd0                 CMP EDX,EAX
0040a1f8  7d1e                 JGE 0x0040a218
0040a1fa  3bca                 CMP ECX,EDX
0040a1fc  0f8cbffeffff         JL 0x0040a0c1
0040a202  3bc8                 CMP ECX,EAX
0040a204  0f8fb7feffff         JG 0x0040a0c1
0040a20a  3bca                 CMP ECX,EDX
0040a20c  7e1e                 JLE 0x0040a22c
0040a20e  3bc8                 CMP ECX,EAX
0040a210  7d1a                 JGE 0x0040a22c
0040a212  8bc3                 MOV EAX,EBX
0040a214  5f                   POP EDI
0040a215  5e                   POP ESI
0040a216  5b                   POP EBX
0040a217  c3                   RET
0040a218  3bc8                 CMP ECX,EAX
0040a21a  7cf6                 JL 0x0040a212
0040a21c  3bca                 CMP ECX,EDX
0040a21e  7ff2                 JG 0x0040a212
0040a220  3bc8                 CMP ECX,EAX
0040a222  7e08                 JLE 0x0040a22c
0040a224  3bca                 CMP ECX,EDX
0040a226  0f8c95feffff         JL 0x0040a0c1
0040a22c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040a22f  6bc03c               IMUL EAX,EAX,0x3c
0040a232  034604               ADD EAX,dword ptr [ESI + 0x4]
0040a235  6bc03c               IMUL EAX,EAX,0x3c
0040a238  0306                 ADD EAX,dword ptr [ESI]
0040a23a  69c0e8030000         IMUL EAX,EAX,0x3e8
0040a240  3bca                 CMP ECX,EDX
0040a242  750f                 JNZ 0x0040a253
0040a244  33c9                 XOR ECX,ECX
0040a246  3b0500e94000         CMP EAX,dword ptr [0x0040e900]
0040a24c  0f9dc1               SETGE CL
0040a24f  8bc1                 MOV EAX,ECX
0040a251  ebc1                 JMP 0x0040a214
0040a253  33c9                 XOR ECX,ECX
0040a255  3b0510e94000         CMP EAX,dword ptr [0x0040e910]
0040a25b  0f9cc1               SETL CL
0040a25e  ebef                 JMP 0x0040a24f

; ==== FUNCTION FUN_0040a260 entry=0040a260 sig=undefined __cdecl FUN_0040a260(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
0040a260  55                   PUSH EBP
0040a261  8bec                 MOV EBP,ESP
0040a263  837d0c01             CMP dword ptr [EBP + 0xc],0x1
0040a267  53                   PUSH EBX
0040a268  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
0040a26b  56                   PUSH ESI
0040a26c  0f8589000000         JNZ 0x0040a2fb
0040a272  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040a275  895d10               MOV dword ptr [EBP + 0x10],EBX
0040a278  83651003             AND dword ptr [EBP + 0x10],0x3
0040a27c  8bf0                 MOV ESI,EAX
0040a27e  750b                 JNZ 0x0040a28b
0040a280  c1e602               SHL ESI,0x2
0040a283  8b8610e94000         MOV EAX,dword ptr [ESI + 0x40e910]
0040a289  eb09                 JMP 0x0040a294
0040a28b  c1e602               SHL ESI,0x2
0040a28e  8b8644e94000         MOV EAX,dword ptr [ESI + 0x40e944]
0040a294  8bd3                 MOV EDX,EBX
0040a296  8d4801               LEA ECX,[EAX + 0x1]
0040a299  69d26d010000         IMUL EDX,EDX,0x16d
0040a29f  8d43ff               LEA EAX,[EBX + -0x1]
0040a2a2  57                   PUSH EDI
0040a2a3  c1f802               SAR EAX,0x2
0040a2a6  8bf9                 MOV EDI,ECX
0040a2a8  6a07                 PUSH 0x7
0040a2aa  03f8                 ADD EDI,EAX
0040a2ac  8d843a259cffff       LEA EAX,[EDX + EDI*0x1 + 0xffff9c25]
0040a2b3  5f                   POP EDI
0040a2b4  99                   CDQ
0040a2b5  f7ff                 IDIV EDI
0040a2b7  8b4518               MOV EAX,dword ptr [EBP + 0x18]
0040a2ba  5f                   POP EDI
0040a2bb  3b551c               CMP EDX,dword ptr [EBP + 0x1c]
0040a2be  7d0e                 JGE 0x0040a2ce
0040a2c0  6bc007               IMUL EAX,EAX,0x7
0040a2c3  2bc2                 SUB EAX,EDX
0040a2c5  03451c               ADD EAX,dword ptr [EBP + 0x1c]
0040a2c8  8d4c01f9             LEA ECX,[ECX + EAX*0x1 + -0x7]
0040a2cc  eb0a                 JMP 0x0040a2d8
0040a2ce  6bc007               IMUL EAX,EAX,0x7
0040a2d1  2bc2                 SUB EAX,EDX
0040a2d3  03451c               ADD EAX,dword ptr [EBP + 0x1c]
0040a2d6  03c8                 ADD ECX,EAX
0040a2d8  837d1805             CMP dword ptr [EBP + 0x18],0x5
0040a2dc  7538                 JNZ 0x0040a316
0040a2de  837d1000             CMP dword ptr [EBP + 0x10],0x0
0040a2e2  7508                 JNZ 0x0040a2ec
0040a2e4  8bb614e94000         MOV ESI,dword ptr [ESI + 0x40e914]
0040a2ea  eb06                 JMP 0x0040a2f2
0040a2ec  8bb648e94000         MOV ESI,dword ptr [ESI + 0x40e948]
0040a2f2  3bce                 CMP ECX,ESI
0040a2f4  7e20                 JLE 0x0040a316
0040a2f6  83e907               SUB ECX,0x7
0040a2f9  eb1b                 JMP 0x0040a316
0040a2fb  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040a2fe  f6c303               TEST BL,0x3
0040a301  7509                 JNZ 0x0040a30c
0040a303  8b0c8510e94000       MOV ECX,dword ptr [EAX*0x4 + 0x40e910]
0040a30a  eb07                 JMP 0x0040a313
0040a30c  8b0c8544e94000       MOV ECX,dword ptr [EAX*0x4 + 0x40e944]
0040a313  034d20               ADD ECX,dword ptr [EBP + 0x20]
0040a316  837d0801             CMP dword ptr [EBP + 0x8],0x1
0040a31a  752b                 JNZ 0x0040a347
0040a31c  8b4524               MOV EAX,dword ptr [EBP + 0x24]
0040a31f  890dfce84000         MOV dword ptr [0x0040e8fc],ECX
0040a325  6bc03c               IMUL EAX,EAX,0x3c
0040a328  034528               ADD EAX,dword ptr [EBP + 0x28]
0040a32b  891df8e84000         MOV dword ptr [0x0040e8f8],EBX
0040a331  6bc03c               IMUL EAX,EAX,0x3c
0040a334  03452c               ADD EAX,dword ptr [EBP + 0x2c]
0040a337  69c0e8030000         IMUL EAX,EAX,0x3e8
0040a33d  034530               ADD EAX,dword ptr [EBP + 0x30]
0040a340  a300e94000           MOV [0x0040e900],EAX
0040a345  eb55                 JMP 0x0040a39c
0040a347  8b4524               MOV EAX,dword ptr [EBP + 0x24]
0040a34a  890d0ce94000         MOV dword ptr [0x0040e90c],ECX
0040a350  6bc03c               IMUL EAX,EAX,0x3c
0040a353  034528               ADD EAX,dword ptr [EBP + 0x28]
0040a356  6bc03c               IMUL EAX,EAX,0x3c
0040a359  030568e84000         ADD EAX,dword ptr [0x0040e868]
0040a35f  03452c               ADD EAX,dword ptr [EBP + 0x2c]
0040a362  69c0e8030000         IMUL EAX,EAX,0x3e8
0040a368  034530               ADD EAX,dword ptr [EBP + 0x30]
0040a36b  a310e94000           MOV [0x0040e910],EAX
0040a370  790d                 JNS 0x0040a37f
0040a372  05005c2605           ADD EAX,0x5265c00
0040a377  49                   DEC ECX
0040a378  a310e94000           MOV [0x0040e910],EAX
0040a37d  eb11                 JMP 0x0040a390
0040a37f  ba005c2605           MOV EDX,0x5265c00
0040a384  3bc2                 CMP EAX,EDX
0040a386  7c0e                 JL 0x0040a396
0040a388  2bc2                 SUB EAX,EDX
0040a38a  41                   INC ECX
0040a38b  a310e94000           MOV [0x0040e910],EAX
0040a390  890d0ce94000         MOV dword ptr [0x0040e90c],ECX
0040a396  891d08e94000         MOV dword ptr [0x0040e908],EBX
0040a39c  5e                   POP ESI
0040a39d  5b                   POP EBX
0040a39e  5d                   POP EBP
0040a39f  c3                   RET

; ==== FUNCTION __strcmpi entry=0040a3a0 sig=int __cdecl __strcmpi(char * _Str1, char * _Str2)
0040a3a0  55                   PUSH EBP
0040a3a1  8bec                 MOV EBP,ESP
0040a3a3  57                   PUSH EDI
0040a3a4  56                   PUSH ESI
0040a3a5  53                   PUSH EBX
0040a3a6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040a3a9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040a3ac  8d056cf34000         LEA EAX,[0x40f36c]
0040a3b2  83780800             CMP dword ptr [EAX + 0x8],0x0
0040a3b6  753b                 JNZ 0x0040a3f3
0040a3b8  b0ff                 MOV AL,0xff
0040a3ba  8bff                 MOV EDI,EDI
0040a3bc  0ac0                 OR AL,AL
0040a3be  742e                 JZ 0x0040a3ee
0040a3c0  8a06                 MOV AL,byte ptr [ESI]
0040a3c2  46                   INC ESI
0040a3c3  8a27                 MOV AH,byte ptr [EDI]
0040a3c5  47                   INC EDI
0040a3c6  38c4                 CMP AH,AL
0040a3c8  74f2                 JZ 0x0040a3bc
0040a3ca  2c41                 SUB AL,0x41
0040a3cc  3c1a                 CMP AL,0x1a
0040a3ce  1ac9                 SBB CL,CL
0040a3d0  80e120               AND CL,0x20
0040a3d3  02c1                 ADD AL,CL
0040a3d5  0441                 ADD AL,0x41
0040a3d7  86e0                 XCHG AL,AH
0040a3d9  2c41                 SUB AL,0x41
0040a3db  3c1a                 CMP AL,0x1a
0040a3dd  1ac9                 SBB CL,CL
0040a3df  80e120               AND CL,0x20
0040a3e2  02c1                 ADD AL,CL
0040a3e4  0441                 ADD AL,0x41
0040a3e6  38e0                 CMP AL,AH
0040a3e8  74d2                 JZ 0x0040a3bc
0040a3ea  1ac0                 SBB AL,AL
0040a3ec  1cff                 SBB AL,0xff
0040a3ee  0fbec0               MOVSX EAX,AL
0040a3f1  eb34                 JMP 0x0040a427
0040a3f3  b8ff000000           MOV EAX,0xff
0040a3f8  33db                 XOR EBX,EBX
0040a3fa  8bff                 MOV EDI,EDI
0040a3fc  0ac0                 OR AL,AL
0040a3fe  7427                 JZ 0x0040a427
0040a400  8a06                 MOV AL,byte ptr [ESI]
0040a402  46                   INC ESI
0040a403  8a1f                 MOV BL,byte ptr [EDI]
0040a405  47                   INC EDI
0040a406  38d8                 CMP AL,BL
0040a408  74f2                 JZ 0x0040a3fc
0040a40a  50                   PUSH EAX
0040a40b  53                   PUSH EBX
0040a40c  e844040000           CALL 0x0040a855
0040a411  8bd8                 MOV EBX,EAX
0040a413  83c404               ADD ESP,0x4
0040a416  e83a040000           CALL 0x0040a855
0040a41b  83c404               ADD ESP,0x4
0040a41e  38c3                 CMP BL,AL
0040a420  74da                 JZ 0x0040a3fc
0040a422  1bc0                 SBB EAX,EAX
0040a424  83d8ff               SBB EAX,-0x1
0040a427  5b                   POP EBX
0040a428  5e                   POP ESI
0040a429  5f                   POP EDI
0040a42a  c9                   LEAVE
0040a42b  c3                   RET
compiler_data_0040a42c:
0040a42c  db[4] 

; ==== FUNCTION _strrchr entry=0040a430 sig=char * __cdecl _strrchr(char * _Str, int _Ch)
0040a430  55                   PUSH EBP
0040a431  8bec                 MOV EBP,ESP
0040a433  57                   PUSH EDI
0040a434  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040a437  33c0                 XOR EAX,EAX
0040a439  83c9ff               OR ECX,0xffffffff
0040a43c  f2ae                 SCASB.REPNE ES:EDI
0040a43e  41                   INC ECX
0040a43f  f7d9                 NEG ECX
0040a441  4f                   DEC EDI
0040a442  8a450c               MOV AL,byte ptr [EBP + 0xc]
0040a445  fd                   STD
0040a446  f2ae                 SCASB.REPNE ES:EDI
0040a448  47                   INC EDI
0040a449  3807                 CMP byte ptr [EDI],AL
0040a44b  7404                 JZ 0x0040a451
0040a44d  33c0                 XOR EAX,EAX
0040a44f  eb02                 JMP 0x0040a453
0040a451  8bc7                 MOV EAX,EDI
0040a453  fc                   CLD
0040a454  5f                   POP EDI
0040a455  c9                   LEAVE
0040a456  c3                   RET

; ==== FUNCTION FUN_0040a457 entry=0040a457 sig=undefined __cdecl FUN_0040a457(uint * param_1, size_t param_2)
0040a457  ff742408             PUSH dword ptr [ESP + 0x8]
0040a45b  ff742408             PUSH dword ptr [ESP + 0x8]
0040a45f  6a00                 PUSH 0x0
0040a461  e804000000           CALL 0x0040a46a
0040a466  83c40c               ADD ESP,0xc
0040a469  c3                   RET

; ==== FUNCTION FUN_0040a46a entry=0040a46a sig=uint * __cdecl FUN_0040a46a(uint param_1, uint * param_2, size_t param_3)
0040a46a  55                   PUSH EBP
0040a46b  8bec                 MOV EBP,ESP
0040a46d  81ec08010000         SUB ESP,0x108
0040a473  53                   PUSH EBX
0040a474  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040a477  85db                 TEST EBX,EBX
0040a479  7452                 JZ 0x0040a4cd
0040a47b  53                   PUSH EBX
0040a47c  e8ba000000           CALL 0x0040a53b
0040a481  85c0                 TEST EAX,EAX
0040a483  59                   POP ECX
0040a484  7519                 JNZ 0x0040a49f
0040a486  c70504f240000f000000 MOV dword ptr [0x0040f204],0xf
0040a490  c70500f240000d000000 MOV dword ptr [0x0040f200],0xd
0040a49a  33c0                 XOR EAX,EAX
0040a49c  5b                   POP EBX
0040a49d  c9                   LEAVE
0040a49e  c3                   RET
0040a49f  8d45fc               LEA EAX,[EBP + -0x4]
0040a4a2  80650b00             AND byte ptr [EBP + 0xb],0x0
0040a4a6  50                   PUSH EAX
0040a4a7  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040a4ad  50                   PUSH EAX
0040a4ae  8d4508               LEA EAX,[EBP + 0x8]
0040a4b1  80c340               ADD BL,0x40
0040a4b4  6804010000           PUSH 0x104
0040a4b9  50                   PUSH EAX
0040a4ba  885d08               MOV byte ptr [EBP + 0x8],BL
0040a4bd  c645093a             MOV byte ptr [EBP + 0x9],0x3a
0040a4c1  c6450a2e             MOV byte ptr [EBP + 0xa],0x2e
0040a4c5  ff15d8d04000         CALL dword ptr [0x0040d0d8]
0040a4cb  eb12                 JMP 0x0040a4df
0040a4cd  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040a4d3  50                   PUSH EAX
0040a4d4  6804010000           PUSH 0x104
0040a4d9  ff15dcd04000         CALL dword ptr [0x0040d0dc]
0040a4df  85c0                 TEST EAX,EAX
0040a4e1  74b7                 JZ 0x0040a49a
0040a4e3  40                   INC EAX
0040a4e4  3d04010000           CMP EAX,0x104
0040a4e9  77af                 JA 0x0040a49a
0040a4eb  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040a4ee  85c9                 TEST ECX,ECX
0040a4f0  7521                 JNZ 0x0040a513
0040a4f2  3b4510               CMP EAX,dword ptr [EBP + 0x10]
0040a4f5  7f03                 JG 0x0040a4fa
0040a4f7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040a4fa  50                   PUSH EAX
0040a4fb  e8d4eeffff           CALL 0x004093d4
0040a500  59                   POP ECX
0040a501  8bc8                 MOV ECX,EAX
0040a503  85c9                 TEST ECX,ECX
0040a505  7520                 JNZ 0x0040a527
0040a507  c70500f240000c000000 MOV dword ptr [0x0040f200],0xc
0040a511  eb87                 JMP 0x0040a49a
0040a513  3b4510               CMP EAX,dword ptr [EBP + 0x10]
0040a516  7e0f                 JLE 0x0040a527
0040a518  c70500f2400022000000 MOV dword ptr [0x0040f200],0x22
0040a522  e973ffffff           JMP 0x0040a49a
0040a527  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040a52d  50                   PUSH EAX
0040a52e  51                   PUSH ECX
0040a52f  e8dc070000           CALL 0x0040ad10
0040a534  59                   POP ECX
0040a535  59                   POP ECX
0040a536  e961ffffff           JMP 0x0040a49c

; ==== FUNCTION FUN_0040a53b entry=0040a53b sig=undefined4 __cdecl FUN_0040a53b(uint param_1)
0040a53b  55                   PUSH EBP
0040a53c  8bec                 MOV EBP,ESP
0040a53e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a541  85c0                 TEST EAX,EAX
0040a543  7424                 JZ 0x0040a569
0040a545  80650b00             AND byte ptr [EBP + 0xb],0x0
0040a549  0440                 ADD AL,0x40
0040a54b  884508               MOV byte ptr [EBP + 0x8],AL
0040a54e  8d4508               LEA EAX,[EBP + 0x8]
0040a551  50                   PUSH EAX
0040a552  c645093a             MOV byte ptr [EBP + 0x9],0x3a
0040a556  c6450a5c             MOV byte ptr [EBP + 0xa],0x5c
0040a55a  ff15acd04000         CALL dword ptr [0x0040d0ac]
0040a560  85c0                 TEST EAX,EAX
0040a562  740a                 JZ 0x0040a56e
0040a564  83f801               CMP EAX,0x1
0040a567  7405                 JZ 0x0040a56e
0040a569  6a01                 PUSH 0x1
0040a56b  58                   POP EAX
0040a56c  5d                   POP EBP
0040a56d  c3                   RET
0040a56e  33c0                 XOR EAX,EAX
0040a570  5d                   POP EBP
0040a571  c3                   RET

; ==== FUNCTION FUN_0040a572 entry=0040a572 sig=uint __thiscall FUN_0040a572(void * this, uint param_1)
0040a572  55                   PUSH EBP
0040a573  8bec                 MOV EBP,ESP
0040a575  51                   PUSH ECX
0040a576  833d74f3400000       CMP dword ptr [0x0040f374],0x0
0040a57d  53                   PUSH EBX
0040a57e  751d                 JNZ 0x0040a59d
0040a580  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a583  83f861               CMP EAX,0x61
0040a586  0f8caf000000         JL 0x0040a63b
0040a58c  83f87a               CMP EAX,0x7a
0040a58f  0f8fa6000000         JG 0x0040a63b
0040a595  83e820               SUB EAX,0x20
0040a598  e99e000000           JMP 0x0040a63b
0040a59d  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040a5a0  81fb00010000         CMP EBX,0x100
0040a5a6  7d28                 JGE 0x0040a5d0
0040a5a8  833d80e9400001       CMP dword ptr [0x0040e980],0x1
0040a5af  7e0c                 JLE 0x0040a5bd
0040a5b1  6a02                 PUSH 0x2
0040a5b3  53                   PUSH EBX
0040a5b4  e827020000           CALL 0x0040a7e0
0040a5b9  59                   POP ECX
0040a5ba  59                   POP ECX
0040a5bb  eb0b                 JMP 0x0040a5c8
0040a5bd  a18ce94000           MOV EAX,[0x0040e98c]
0040a5c2  8a0458               MOV AL,byte ptr [EAX + EBX*0x2]
0040a5c5  83e002               AND EAX,0x2
0040a5c8  85c0                 TEST EAX,EAX
0040a5ca  7504                 JNZ 0x0040a5d0
0040a5cc  8bc3                 MOV EAX,EBX
0040a5ce  eb6b                 JMP 0x0040a63b
0040a5d0  8b158ce94000         MOV EDX,dword ptr [0x0040e98c]
0040a5d6  8bc3                 MOV EAX,EBX
0040a5d8  c1f808               SAR EAX,0x8
0040a5db  0fb6c8               MOVZX ECX,AL
0040a5de  f6444a0180           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
0040a5e3  740e                 JZ 0x0040a5f3
0040a5e5  80650a00             AND byte ptr [EBP + 0xa],0x0
0040a5e9  884508               MOV byte ptr [EBP + 0x8],AL
0040a5ec  885d09               MOV byte ptr [EBP + 0x9],BL
0040a5ef  6a02                 PUSH 0x2
0040a5f1  eb09                 JMP 0x0040a5fc
0040a5f3  80650900             AND byte ptr [EBP + 0x9],0x0
0040a5f7  885d08               MOV byte ptr [EBP + 0x8],BL
0040a5fa  6a01                 PUSH 0x1
0040a5fc  58                   POP EAX
0040a5fd  8d4dfc               LEA ECX,[EBP + -0x4]
0040a600  6a01                 PUSH 0x1
0040a602  6a00                 PUSH 0x0
0040a604  6a03                 PUSH 0x3
0040a606  51                   PUSH ECX
0040a607  50                   PUSH EAX
0040a608  8d4508               LEA EAX,[EBP + 0x8]
0040a60b  50                   PUSH EAX
0040a60c  6800020000           PUSH 0x200
0040a611  ff3574f34000         PUSH dword ptr [0x0040f374]
0040a617  e8c0eeffff           CALL 0x004094dc
0040a61c  83c420               ADD ESP,0x20
0040a61f  85c0                 TEST EAX,EAX
0040a621  74a9                 JZ 0x0040a5cc
0040a623  83f801               CMP EAX,0x1
0040a626  7506                 JNZ 0x0040a62e
0040a628  0fb645fc             MOVZX EAX,byte ptr [EBP + -0x4]
0040a62c  eb0d                 JMP 0x0040a63b
0040a62e  0fb645fd             MOVZX EAX,byte ptr [EBP + -0x3]
0040a632  0fb64dfc             MOVZX ECX,byte ptr [EBP + -0x4]
0040a636  c1e008               SHL EAX,0x8
0040a639  0bc1                 OR EAX,ECX
0040a63b  5b                   POP EBX
0040a63c  c9                   LEAVE
0040a63d  c3                   RET
compiler_data_0040a63e:
0040a63e  db[2] 

; ==== FUNCTION FUN_0040a640 entry=0040a640 sig=byte * __cdecl FUN_0040a640(byte * param_1, byte * param_2)
0040a640  55                   PUSH EBP
0040a641  8bec                 MOV EBP,ESP
0040a643  56                   PUSH ESI
0040a644  33c0                 XOR EAX,EAX
0040a646  50                   PUSH EAX
0040a647  50                   PUSH EAX
0040a648  50                   PUSH EAX
0040a649  50                   PUSH EAX
0040a64a  50                   PUSH EAX
0040a64b  50                   PUSH EAX
0040a64c  50                   PUSH EAX
0040a64d  50                   PUSH EAX
0040a64e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040a651  8d4900               LEA ECX,[ECX]
0040a654  8a02                 MOV AL,byte ptr [EDX]
0040a656  0ac0                 OR AL,AL
0040a658  7407                 JZ 0x0040a661
0040a65a  42                   INC EDX
0040a65b  0fab0424             BTS [ESP],EAX
0040a65f  ebf3                 JMP 0x0040a654
0040a661  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040a664  8a06                 MOV AL,byte ptr [ESI]
0040a666  0ac0                 OR AL,AL
0040a668  740a                 JZ 0x0040a674
0040a66a  46                   INC ESI
0040a66b  0fa30424             BT [ESP],EAX
0040a66f  73f3                 JNC 0x0040a664
0040a671  8d46ff               LEA EAX,[ESI + -0x1]
0040a674  83c420               ADD ESP,0x20
0040a677  5e                   POP ESI
0040a678  c9                   LEAVE
0040a679  c3                   RET

; ==== FUNCTION FUN_0040a67a entry=0040a67a sig=uint __thiscall FUN_0040a67a(void * this, uint param_1, uint param_2)
0040a67a  55                   PUSH EBP
0040a67b  8bec                 MOV EBP,ESP
0040a67d  51                   PUSH ECX
0040a67e  56                   PUSH ESI
0040a67f  9bd97dfc             FSTCW word ptr [EBP + -0x4]
0040a683  ff75fc               PUSH dword ptr [EBP + -0x4]
0040a686  e83a000000           CALL 0x0040a6c5
0040a68b  8bf0                 MOV ESI,EAX
0040a68d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040a690  f7d0                 NOT EAX
0040a692  23f0                 AND ESI,EAX
0040a694  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a697  23450c               AND EAX,dword ptr [EBP + 0xc]
0040a69a  0bf0                 OR ESI,EAX
0040a69c  56                   PUSH ESI
0040a69d  e8b5000000           CALL 0x0040a757
0040a6a2  59                   POP ECX
0040a6a3  89450c               MOV dword ptr [EBP + 0xc],EAX
0040a6a6  59                   POP ECX
0040a6a7  d96d0c               FLDCW word ptr [EBP + 0xc]
0040a6aa  8bc6                 MOV EAX,ESI
0040a6ac  5e                   POP ESI
0040a6ad  c9                   LEAVE
0040a6ae  c3                   RET

; ==== FUNCTION FUN_0040a6af entry=0040a6af sig=undefined __thiscall FUN_0040a6af(void * this, uint param_1, uint param_2)
0040a6af  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a6b3  25fffff7ff           AND EAX,0xfff7ffff
0040a6b8  50                   PUSH EAX
0040a6b9  ff742408             PUSH dword ptr [ESP + 0x8]
0040a6bd  e8b8ffffff           CALL 0x0040a67a
0040a6c2  59                   POP ECX
0040a6c3  59                   POP ECX
0040a6c4  c3                   RET

; ==== FUNCTION FUN_0040a6c5 entry=0040a6c5 sig=uint __cdecl FUN_0040a6c5(uint param_1)
0040a6c5  53                   PUSH EBX
0040a6c6  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
0040a6ca  33c0                 XOR EAX,EAX
0040a6cc  55                   PUSH EBP
0040a6cd  f6c301               TEST BL,0x1
0040a6d0  57                   PUSH EDI
0040a6d1  7403                 JZ 0x0040a6d6
0040a6d3  6a10                 PUSH 0x10
0040a6d5  58                   POP EAX
0040a6d6  f6c304               TEST BL,0x4
0040a6d9  7402                 JZ 0x0040a6dd
0040a6db  0c08                 OR AL,0x8
0040a6dd  f6c308               TEST BL,0x8
0040a6e0  7402                 JZ 0x0040a6e4
0040a6e2  0c04                 OR AL,0x4
0040a6e4  f6c310               TEST BL,0x10
0040a6e7  7402                 JZ 0x0040a6eb
0040a6e9  0c02                 OR AL,0x2
0040a6eb  f6c320               TEST BL,0x20
0040a6ee  7402                 JZ 0x0040a6f2
0040a6f0  0c01                 OR AL,0x1
0040a6f2  f6c302               TEST BL,0x2
0040a6f5  7405                 JZ 0x0040a6fc
0040a6f7  0d00000800           OR EAX,0x80000
0040a6fc  0fb7cb               MOVZX ECX,BX
0040a6ff  56                   PUSH ESI
0040a700  8bd1                 MOV EDX,ECX
0040a702  be000c0000           MOV ESI,0xc00
0040a707  bf00030000           MOV EDI,0x300
0040a70c  23d6                 AND EDX,ESI
0040a70e  bd00020000           MOV EBP,0x200
0040a713  741f                 JZ 0x0040a734
0040a715  81fa00040000         CMP EDX,0x400
0040a71b  7414                 JZ 0x0040a731
0040a71d  81fa00080000         CMP EDX,0x800
0040a723  7408                 JZ 0x0040a72d
0040a725  3bd6                 CMP EDX,ESI
0040a727  750b                 JNZ 0x0040a734
0040a729  0bc7                 OR EAX,EDI
0040a72b  eb07                 JMP 0x0040a734
0040a72d  0bc5                 OR EAX,EBP
0040a72f  eb03                 JMP 0x0040a734
0040a731  80cc01               OR AH,0x1
0040a734  23cf                 AND ECX,EDI
0040a736  5e                   POP ESI
0040a737  740b                 JZ 0x0040a744
0040a739  3bcd                 CMP ECX,EBP
0040a73b  750c                 JNZ 0x0040a749
0040a73d  0d00000100           OR EAX,0x10000
0040a742  eb05                 JMP 0x0040a749
0040a744  0d00000200           OR EAX,0x20000
0040a749  5f                   POP EDI
0040a74a  5d                   POP EBP
0040a74b  f6c710               TEST BH,0x10
0040a74e  5b                   POP EBX
0040a74f  7405                 JZ 0x0040a756
0040a751  0d00000400           OR EAX,0x40000
0040a756  c3                   RET

; ==== FUNCTION FUN_0040a757 entry=0040a757 sig=uint __cdecl FUN_0040a757(uint param_1)
0040a757  53                   PUSH EBX
0040a758  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
0040a75c  33c0                 XOR EAX,EAX
0040a75e  56                   PUSH ESI
0040a75f  f6c310               TEST BL,0x10
0040a762  7403                 JZ 0x0040a767
0040a764  6a01                 PUSH 0x1
0040a766  58                   POP EAX
0040a767  f6c308               TEST BL,0x8
0040a76a  7402                 JZ 0x0040a76e
0040a76c  0c04                 OR AL,0x4
0040a76e  f6c304               TEST BL,0x4
0040a771  7402                 JZ 0x0040a775
0040a773  0c08                 OR AL,0x8
0040a775  f6c302               TEST BL,0x2
0040a778  7402                 JZ 0x0040a77c
0040a77a  0c10                 OR AL,0x10
0040a77c  f6c301               TEST BL,0x1
0040a77f  7402                 JZ 0x0040a783
0040a781  0c20                 OR AL,0x20
0040a783  f7c300000800         TEST EBX,0x80000
0040a789  7402                 JZ 0x0040a78d
0040a78b  0c02                 OR AL,0x2
0040a78d  8bcb                 MOV ECX,EBX
0040a78f  ba00030000           MOV EDX,0x300
0040a794  23ca                 AND ECX,EDX
0040a796  be00020000           MOV ESI,0x200
0040a79b  741d                 JZ 0x0040a7ba
0040a79d  81f900010000         CMP ECX,0x100
0040a7a3  7412                 JZ 0x0040a7b7
0040a7a5  3bce                 CMP ECX,ESI
0040a7a7  7409                 JZ 0x0040a7b2
0040a7a9  3bca                 CMP ECX,EDX
0040a7ab  750d                 JNZ 0x0040a7ba
0040a7ad  80cc0c               OR AH,0xc
0040a7b0  eb08                 JMP 0x0040a7ba
0040a7b2  80cc08               OR AH,0x8
0040a7b5  eb03                 JMP 0x0040a7ba
0040a7b7  80cc04               OR AH,0x4
0040a7ba  8bcb                 MOV ECX,EBX
0040a7bc  81e100000300         AND ECX,0x30000
0040a7c2  740c                 JZ 0x0040a7d0
0040a7c4  81f900000100         CMP ECX,0x10000
0040a7ca  7506                 JNZ 0x0040a7d2
0040a7cc  0bc6                 OR EAX,ESI
0040a7ce  eb02                 JMP 0x0040a7d2
0040a7d0  0bc2                 OR EAX,EDX
0040a7d2  5e                   POP ESI
0040a7d3  f7c300000400         TEST EBX,0x40000
0040a7d9  5b                   POP EBX
0040a7da  7403                 JZ 0x0040a7df
0040a7dc  80cc10               OR AH,0x10
0040a7df  c3                   RET

; ==== FUNCTION FUN_0040a7e0 entry=0040a7e0 sig=uint __thiscall FUN_0040a7e0(void * this, int param_1, uint param_2)
0040a7e0  55                   PUSH EBP
0040a7e1  8bec                 MOV EBP,ESP
0040a7e3  51                   PUSH ECX
0040a7e4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a7e7  8d4801               LEA ECX,[EAX + 0x1]
0040a7ea  81f900010000         CMP ECX,0x100
0040a7f0  770c                 JA 0x0040a7fe
0040a7f2  8b0d8ce94000         MOV ECX,dword ptr [0x0040e98c]
0040a7f8  0fb70441             MOVZX EAX,word ptr [ECX + EAX*0x2]
0040a7fc  eb52                 JMP 0x0040a850
0040a7fe  8bc8                 MOV ECX,EAX
0040a800  56                   PUSH ESI
0040a801  8b358ce94000         MOV ESI,dword ptr [0x0040e98c]
0040a807  c1f908               SAR ECX,0x8
0040a80a  0fb6d1               MOVZX EDX,CL
0040a80d  f644560180           TEST byte ptr [ESI + EDX*0x2 + 0x1],0x80
0040a812  5e                   POP ESI
0040a813  740e                 JZ 0x0040a823
0040a815  8065fe00             AND byte ptr [EBP + -0x2],0x0
0040a819  884dfc               MOV byte ptr [EBP + -0x4],CL
0040a81c  8845fd               MOV byte ptr [EBP + -0x3],AL
0040a81f  6a02                 PUSH 0x2
0040a821  eb09                 JMP 0x0040a82c
0040a823  8065fd00             AND byte ptr [EBP + -0x3],0x0
0040a827  8845fc               MOV byte ptr [EBP + -0x4],AL
0040a82a  6a01                 PUSH 0x1
0040a82c  58                   POP EAX
0040a82d  8d4d0a               LEA ECX,[EBP + 0xa]
0040a830  6a01                 PUSH 0x1
0040a832  6a00                 PUSH 0x0
0040a834  6a00                 PUSH 0x0
0040a836  51                   PUSH ECX
0040a837  50                   PUSH EAX
0040a838  8d45fc               LEA EAX,[EBP + -0x4]
0040a83b  50                   PUSH EAX
0040a83c  6a01                 PUSH 0x1
0040a83e  e8e8eeffff           CALL 0x0040972b
0040a843  83c41c               ADD ESP,0x1c
0040a846  85c0                 TEST EAX,EAX
0040a848  7502                 JNZ 0x0040a84c
0040a84a  c9                   LEAVE
0040a84b  c3                   RET
0040a84c  0fb7450a             MOVZX EAX,word ptr [EBP + 0xa]
0040a850  23450c               AND EAX,dword ptr [EBP + 0xc]
0040a853  c9                   LEAVE
0040a854  c3                   RET

; ==== FUNCTION FUN_0040a855 entry=0040a855 sig=uint __thiscall FUN_0040a855(void * this, uint param_1)
0040a855  55                   PUSH EBP
0040a856  8bec                 MOV EBP,ESP
0040a858  51                   PUSH ECX
0040a859  833d74f3400000       CMP dword ptr [0x0040f374],0x0
0040a860  53                   PUSH EBX
0040a861  56                   PUSH ESI
0040a862  57                   PUSH EDI
0040a863  751d                 JNZ 0x0040a882
0040a865  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a868  83f841               CMP EAX,0x41
0040a86b  0f8caa000000         JL 0x0040a91b
0040a871  83f85a               CMP EAX,0x5a
0040a874  0f8fa1000000         JG 0x0040a91b
0040a87a  83c020               ADD EAX,0x20
0040a87d  e999000000           JMP 0x0040a91b
0040a882  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040a885  bf00010000           MOV EDI,0x100
0040a88a  6a01                 PUSH 0x1
0040a88c  3bdf                 CMP EBX,EDI
0040a88e  5e                   POP ESI
0040a88f  7d25                 JGE 0x0040a8b6
0040a891  393580e94000         CMP dword ptr [0x0040e980],ESI
0040a897  7e0b                 JLE 0x0040a8a4
0040a899  56                   PUSH ESI
0040a89a  53                   PUSH EBX
0040a89b  e840ffffff           CALL 0x0040a7e0
0040a8a0  59                   POP ECX
0040a8a1  59                   POP ECX
0040a8a2  eb0a                 JMP 0x0040a8ae
0040a8a4  a18ce94000           MOV EAX,[0x0040e98c]
0040a8a9  8a0458               MOV AL,byte ptr [EAX + EBX*0x2]
0040a8ac  23c6                 AND EAX,ESI
0040a8ae  85c0                 TEST EAX,EAX
0040a8b0  7504                 JNZ 0x0040a8b6
0040a8b2  8bc3                 MOV EAX,EBX
0040a8b4  eb65                 JMP 0x0040a91b
0040a8b6  8b158ce94000         MOV EDX,dword ptr [0x0040e98c]
0040a8bc  8bc3                 MOV EAX,EBX
0040a8be  c1f808               SAR EAX,0x8
0040a8c1  0fb6c8               MOVZX ECX,AL
0040a8c4  f6444a0180           TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80
0040a8c9  740f                 JZ 0x0040a8da
0040a8cb  80650a00             AND byte ptr [EBP + 0xa],0x0
0040a8cf  6a02                 PUSH 0x2
0040a8d1  884508               MOV byte ptr [EBP + 0x8],AL
0040a8d4  885d09               MOV byte ptr [EBP + 0x9],BL
0040a8d7  58                   POP EAX
0040a8d8  eb09                 JMP 0x0040a8e3
0040a8da  80650900             AND byte ptr [EBP + 0x9],0x0
0040a8de  885d08               MOV byte ptr [EBP + 0x8],BL
0040a8e1  8bc6                 MOV EAX,ESI
0040a8e3  56                   PUSH ESI
0040a8e4  6a00                 PUSH 0x0
0040a8e6  8d4dfc               LEA ECX,[EBP + -0x4]
0040a8e9  6a03                 PUSH 0x3
0040a8eb  51                   PUSH ECX
0040a8ec  50                   PUSH EAX
0040a8ed  8d4508               LEA EAX,[EBP + 0x8]
0040a8f0  50                   PUSH EAX
0040a8f1  57                   PUSH EDI
0040a8f2  ff3574f34000         PUSH dword ptr [0x0040f374]
0040a8f8  e8dfebffff           CALL 0x004094dc
0040a8fd  83c420               ADD ESP,0x20
0040a900  85c0                 TEST EAX,EAX
0040a902  74ae                 JZ 0x0040a8b2
0040a904  3bc6                 CMP EAX,ESI
0040a906  7506                 JNZ 0x0040a90e
0040a908  0fb645fc             MOVZX EAX,byte ptr [EBP + -0x4]
0040a90c  eb0d                 JMP 0x0040a91b
0040a90e  0fb645fd             MOVZX EAX,byte ptr [EBP + -0x3]
0040a912  0fb64dfc             MOVZX ECX,byte ptr [EBP + -0x4]
0040a916  c1e008               SHL EAX,0x8
0040a919  0bc1                 OR EAX,ECX
0040a91b  5f                   POP EDI
0040a91c  5e                   POP ESI
0040a91d  5b                   POP EBX
0040a91e  c9                   LEAVE
0040a91f  c3                   RET

; ==== FUNCTION FUN_0040a920 entry=0040a920 sig=undefined4 __cdecl FUN_0040a920(int param_1, int param_2)
0040a920  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a924  56                   PUSH ESI
0040a925  6a20                 PUSH 0x20
0040a927  99                   CDQ
0040a928  59                   POP ECX
0040a929  f7f9                 IDIV ECX
0040a92b  6a1f                 PUSH 0x1f
0040a92d  8bf0                 MOV ESI,EAX
0040a92f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040a933  99                   CDQ
0040a934  f7f9                 IDIV ECX
0040a936  59                   POP ECX
0040a937  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a93b  2bca                 SUB ECX,EDX
0040a93d  83caff               OR EDX,0xffffffff
0040a940  d3e2                 SHL EDX,CL
0040a942  f7d2                 NOT EDX
0040a944  8514b0               TEST dword ptr [EAX + ESI*0x4],EDX
0040a947  751c                 JNZ 0x0040a965
0040a949  46                   INC ESI
0040a94a  83fe03               CMP ESI,0x3
0040a94d  7d11                 JGE 0x0040a960
0040a94f  8d04b0               LEA EAX,[EAX + ESI*0x4]
0040a952  833800               CMP dword ptr [EAX],0x0
0040a955  750e                 JNZ 0x0040a965
0040a957  46                   INC ESI
0040a958  83c004               ADD EAX,0x4
0040a95b  83fe03               CMP ESI,0x3
0040a95e  7cf2                 JL 0x0040a952
0040a960  6a01                 PUSH 0x1
0040a962  58                   POP EAX
0040a963  5e                   POP ESI
0040a964  c3                   RET
0040a965  33c0                 XOR EAX,EAX
0040a967  5e                   POP ESI
0040a968  c3                   RET

; ==== FUNCTION FUN_0040a969 entry=0040a969 sig=undefined __cdecl FUN_0040a969(int param_1, int param_2)
0040a969  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a96d  53                   PUSH EBX
0040a96e  56                   PUSH ESI
0040a96f  57                   PUSH EDI
0040a970  6a20                 PUSH 0x20
0040a972  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040a976  99                   CDQ
0040a977  59                   POP ECX
0040a978  f7f9                 IDIV ECX
0040a97a  8bf0                 MOV ESI,EAX
0040a97c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040a980  99                   CDQ
0040a981  f7f9                 IDIV ECX
0040a983  8d3cb3               LEA EDI,[EBX + ESI*0x4]
0040a986  57                   PUSH EDI
0040a987  6a1f                 PUSH 0x1f
0040a989  59                   POP ECX
0040a98a  6a01                 PUSH 0x1
0040a98c  58                   POP EAX
0040a98d  2bca                 SUB ECX,EDX
0040a98f  d3e0                 SHL EAX,CL
0040a991  50                   PUSH EAX
0040a992  ff37                 PUSH dword ptr [EDI]
0040a994  e8db180000           CALL 0x0040c274
0040a999  83c40c               ADD ESP,0xc
0040a99c  4e                   DEC ESI
0040a99d  781c                 JS 0x0040a9bb
0040a99f  8d3cb3               LEA EDI,[EBX + ESI*0x4]
0040a9a2  85c0                 TEST EAX,EAX
0040a9a4  7415                 JZ 0x0040a9bb
0040a9a6  57                   PUSH EDI
0040a9a7  6a01                 PUSH 0x1
0040a9a9  ff37                 PUSH dword ptr [EDI]
0040a9ab  e8c4180000           CALL 0x0040c274
0040a9b0  83c40c               ADD ESP,0xc
0040a9b3  4e                   DEC ESI
0040a9b4  83ef04               SUB EDI,0x4
0040a9b7  85f6                 TEST ESI,ESI
0040a9b9  7de7                 JGE 0x0040a9a2
0040a9bb  5f                   POP EDI
0040a9bc  5e                   POP ESI
0040a9bd  5b                   POP EBX
0040a9be  c3                   RET

; ==== FUNCTION FUN_0040a9bf entry=0040a9bf sig=undefined4 __cdecl FUN_0040a9bf(int param_1, int param_2)
0040a9bf  55                   PUSH EBP
0040a9c0  8bec                 MOV EBP,ESP
0040a9c2  51                   PUSH ECX
0040a9c3  51                   PUSH ECX
0040a9c4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040a9c7  53                   PUSH EBX
0040a9c8  56                   PUSH ESI
0040a9c9  57                   PUSH EDI
0040a9ca  8d78ff               LEA EDI,[EAX + -0x1]
0040a9cd  6a20                 PUSH 0x20
0040a9cf  59                   POP ECX
0040a9d0  8365fc00             AND dword ptr [EBP + -0x4],0x0
0040a9d4  8d5f01               LEA EBX,[EDI + 0x1]
0040a9d7  6a20                 PUSH 0x20
0040a9d9  8bc3                 MOV EAX,EBX
0040a9db  5e                   POP ESI
0040a9dc  99                   CDQ
0040a9dd  f7f9                 IDIV ECX
0040a9df  6a1f                 PUSH 0x1f
0040a9e1  8bc8                 MOV ECX,EAX
0040a9e3  8bc3                 MOV EAX,EBX
0040a9e5  99                   CDQ
0040a9e6  f7fe                 IDIV ESI
0040a9e8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040a9eb  5e                   POP ESI
0040a9ec  6a01                 PUSH 0x1
0040a9ee  894df8               MOV dword ptr [EBP + -0x8],ECX
0040a9f1  8d0488               LEA EAX,[EAX + ECX*0x4]
0040a9f4  89450c               MOV dword ptr [EBP + 0xc],EAX
0040a9f7  2bf2                 SUB ESI,EDX
0040a9f9  5a                   POP EDX
0040a9fa  8bce                 MOV ECX,ESI
0040a9fc  d3e2                 SHL EDX,CL
0040a9fe  8510                 TEST dword ptr [EAX],EDX
0040aa00  7421                 JZ 0x0040aa23
0040aa02  43                   INC EBX
0040aa03  53                   PUSH EBX
0040aa04  ff7508               PUSH dword ptr [EBP + 0x8]
0040aa07  e814ffffff           CALL 0x0040a920
0040aa0c  59                   POP ECX
0040aa0d  85c0                 TEST EAX,EAX
0040aa0f  59                   POP ECX
0040aa10  750e                 JNZ 0x0040aa20
0040aa12  57                   PUSH EDI
0040aa13  ff7508               PUSH dword ptr [EBP + 0x8]
0040aa16  e84effffff           CALL 0x0040a969
0040aa1b  59                   POP ECX
0040aa1c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040aa1f  59                   POP ECX
0040aa20  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040aa23  83caff               OR EDX,0xffffffff
0040aa26  8bce                 MOV ECX,ESI
0040aa28  d3e2                 SHL EDX,CL
0040aa2a  6a03                 PUSH 0x3
0040aa2c  59                   POP ECX
0040aa2d  2110                 AND dword ptr [EAX],EDX
0040aa2f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040aa32  40                   INC EAX
0040aa33  3bc1                 CMP EAX,ECX
0040aa35  7d0c                 JGE 0x0040aa43
0040aa37  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040aa3a  2bc8                 SUB ECX,EAX
0040aa3c  8d3c82               LEA EDI,[EDX + EAX*0x4]
0040aa3f  33c0                 XOR EAX,EAX
0040aa41  f3ab                 STOSD.REP ES:EDI
0040aa43  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040aa46  5f                   POP EDI
0040aa47  5e                   POP ESI
0040aa48  5b                   POP EBX
0040aa49  c9                   LEAVE
0040aa4a  c3                   RET

; ==== FUNCTION FUN_0040aa4b entry=0040aa4b sig=undefined __cdecl FUN_0040aa4b(int param_1, undefined4 * param_2)
0040aa4b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040aa4f  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040aa53  56                   PUSH ESI
0040aa54  6a03                 PUSH 0x3
0040aa56  2bc8                 SUB ECX,EAX
0040aa58  5a                   POP EDX
0040aa59  8b30                 MOV ESI,dword ptr [EAX]
0040aa5b  893401               MOV dword ptr [ECX + EAX*0x1],ESI
0040aa5e  83c004               ADD EAX,0x4
0040aa61  4a                   DEC EDX
0040aa62  75f5                 JNZ 0x0040aa59
0040aa64  5e                   POP ESI
0040aa65  c3                   RET

; ==== FUNCTION FUN_0040aa66 entry=0040aa66 sig=undefined __cdecl FUN_0040aa66(undefined4 * param_1)
0040aa66  57                   PUSH EDI
0040aa67  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
0040aa6b  33c0                 XOR EAX,EAX
0040aa6d  ab                   STOSD ES:EDI
0040aa6e  ab                   STOSD ES:EDI
0040aa6f  ab                   STOSD ES:EDI
0040aa70  5f                   POP EDI
0040aa71  c3                   RET

; ==== FUNCTION FUN_0040aa72 entry=0040aa72 sig=undefined4 __cdecl FUN_0040aa72(int * param_1)
0040aa72  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040aa76  33c9                 XOR ECX,ECX
0040aa78  833800               CMP dword ptr [EAX],0x0
0040aa7b  750d                 JNZ 0x0040aa8a
0040aa7d  41                   INC ECX
0040aa7e  83c004               ADD EAX,0x4
0040aa81  83f903               CMP ECX,0x3
0040aa84  7cf2                 JL 0x0040aa78
0040aa86  6a01                 PUSH 0x1
0040aa88  58                   POP EAX
0040aa89  c3                   RET
0040aa8a  33c0                 XOR EAX,EAX
0040aa8c  c3                   RET

; ==== FUNCTION FUN_0040aa8d entry=0040aa8d sig=undefined __cdecl FUN_0040aa8d(uint * param_1, uint param_2)
0040aa8d  55                   PUSH EBP
0040aa8e  8bec                 MOV EBP,ESP
0040aa90  83ec0c               SUB ESP,0xc
0040aa93  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040aa96  53                   PUSH EBX
0040aa97  56                   PUSH ESI
0040aa98  57                   PUSH EDI
0040aa99  6a20                 PUSH 0x20
0040aa9b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040aa9e  5b                   POP EBX
0040aa9f  83ceff               OR ESI,0xffffffff
0040aaa2  99                   CDQ
0040aaa3  8bcb                 MOV ECX,EBX
0040aaa5  c745fc03000000       MOV dword ptr [EBP + -0x4],0x3
0040aaac  f7f9                 IDIV ECX
0040aaae  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040aab1  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040aab4  99                   CDQ
0040aab5  f7f9                 IDIV ECX
0040aab7  83650c00             AND dword ptr [EBP + 0xc],0x0
0040aabb  8bca                 MOV ECX,EDX
0040aabd  d3e6                 SHL ESI,CL
0040aabf  2bda                 SUB EBX,EDX
0040aac1  f7d6                 NOT ESI
0040aac3  8b07                 MOV EAX,dword ptr [EDI]
0040aac5  8bc8                 MOV ECX,EAX
0040aac7  23ce                 AND ECX,ESI
0040aac9  894df8               MOV dword ptr [EBP + -0x8],ECX
0040aacc  8bca                 MOV ECX,EDX
0040aace  d3e8                 SHR EAX,CL
0040aad0  0b450c               OR EAX,dword ptr [EBP + 0xc]
0040aad3  8907                 MOV dword ptr [EDI],EAX
0040aad5  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040aad8  8bcb                 MOV ECX,EBX
0040aada  83c704               ADD EDI,0x4
0040aadd  d3e0                 SHL EAX,CL
0040aadf  ff4dfc               DEC dword ptr [EBP + -0x4]
0040aae2  89450c               MOV dword ptr [EBP + 0xc],EAX
0040aae5  75dc                 JNZ 0x0040aac3
0040aae7  8b7df4               MOV EDI,dword ptr [EBP + -0xc]
0040aaea  6a02                 PUSH 0x2
0040aaec  5b                   POP EBX
0040aaed  8bf7                 MOV ESI,EDI
0040aaef  6a08                 PUSH 0x8
0040aaf1  59                   POP ECX
0040aaf2  c1e602               SHL ESI,0x2
0040aaf5  3bdf                 CMP EBX,EDI
0040aaf7  7c0f                 JL 0x0040ab08
0040aaf9  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040aafc  8bc1                 MOV EAX,ECX
0040aafe  2bc6                 SUB EAX,ESI
0040ab00  8b0410               MOV EAX,dword ptr [EAX + EDX*0x1]
0040ab03  890411               MOV dword ptr [ECX + EDX*0x1],EAX
0040ab06  eb07                 JMP 0x0040ab0f
0040ab08  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040ab0b  83240100             AND dword ptr [ECX + EAX*0x1],0x0
0040ab0f  4b                   DEC EBX
0040ab10  83e904               SUB ECX,0x4
0040ab13  79e0                 JNS 0x0040aaf5
0040ab15  5f                   POP EDI
0040ab16  5e                   POP ESI
0040ab17  5b                   POP EBX
0040ab18  c9                   LEAVE
0040ab19  c3                   RET

; ==== FUNCTION FUN_0040ab1a entry=0040ab1a sig=undefined4 __cdecl FUN_0040ab1a(ushort * param_1, uint * param_2, int * param_3)
0040ab1a  55                   PUSH EBP
0040ab1b  8bec                 MOV EBP,ESP
0040ab1d  83ec18               SUB ESP,0x18
0040ab20  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040ab23  53                   PUSH EBX
0040ab24  56                   PUSH ESI
0040ab25  57                   PUSH EDI
0040ab26  0fb7480a             MOVZX ECX,word ptr [EAX + 0xa]
0040ab2a  8bd9                 MOV EBX,ECX
0040ab2c  81e100800000         AND ECX,0x8000
0040ab32  894d08               MOV dword ptr [EBP + 0x8],ECX
0040ab35  8b4806               MOV ECX,dword ptr [EAX + 0x6]
0040ab38  894df4               MOV dword ptr [EBP + -0xc],ECX
0040ab3b  8b4802               MOV ECX,dword ptr [EAX + 0x2]
0040ab3e  0fb700               MOVZX EAX,word ptr [EAX]
0040ab41  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
0040ab44  81e3ff7f0000         AND EBX,0x7fff
0040ab4a  81ebff3f0000         SUB EBX,0x3fff
0040ab50  894df8               MOV dword ptr [EBP + -0x8],ECX
0040ab53  c1e010               SHL EAX,0x10
0040ab56  81fb01c0ffff         CMP EBX,0xffffc001
0040ab5c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040ab5f  7526                 JNZ 0x0040ab87
0040ab61  8d45f4               LEA EAX,[EBP + -0xc]
0040ab64  33f6                 XOR ESI,ESI
0040ab66  50                   PUSH EAX
0040ab67  e806ffffff           CALL 0x0040aa72
0040ab6c  85c0                 TEST EAX,EAX
0040ab6e  59                   POP ECX
0040ab6f  0f85d1000000         JNZ 0x0040ac46
0040ab75  8d45f4               LEA EAX,[EBP + -0xc]
0040ab78  50                   PUSH EAX
0040ab79  e8e8feffff           CALL 0x0040aa66
0040ab7e  59                   POP ECX
0040ab7f  6a02                 PUSH 0x2
0040ab81  58                   POP EAX
0040ab82  e9c1000000           JMP 0x0040ac48
0040ab87  8d45f4               LEA EAX,[EBP + -0xc]
0040ab8a  50                   PUSH EAX
0040ab8b  8d45e8               LEA EAX,[EBP + -0x18]
0040ab8e  50                   PUSH EAX
0040ab8f  e8b7feffff           CALL 0x0040aa4b
0040ab94  ff7708               PUSH dword ptr [EDI + 0x8]
0040ab97  8d45f4               LEA EAX,[EBP + -0xc]
0040ab9a  50                   PUSH EAX
0040ab9b  e81ffeffff           CALL 0x0040a9bf
0040aba0  83c410               ADD ESP,0x10
0040aba3  85c0                 TEST EAX,EAX
0040aba5  7401                 JZ 0x0040aba8
0040aba7  43                   INC EBX
0040aba8  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040abab  8bc8                 MOV ECX,EAX
0040abad  2b4f08               SUB ECX,dword ptr [EDI + 0x8]
0040abb0  3bd9                 CMP EBX,ECX
0040abb2  7d0c                 JGE 0x0040abc0
0040abb4  8d45f4               LEA EAX,[EBP + -0xc]
0040abb7  50                   PUSH EAX
0040abb8  e8a9feffff           CALL 0x0040aa66
0040abbd  59                   POP ECX
0040abbe  eb3c                 JMP 0x0040abfc
0040abc0  3bd8                 CMP EBX,EAX
0040abc2  7f3f                 JG 0x0040ac03
0040abc4  2bc3                 SUB EAX,EBX
0040abc6  8bf0                 MOV ESI,EAX
0040abc8  8d45e8               LEA EAX,[EBP + -0x18]
0040abcb  50                   PUSH EAX
0040abcc  8d45f4               LEA EAX,[EBP + -0xc]
0040abcf  50                   PUSH EAX
0040abd0  e876feffff           CALL 0x0040aa4b
0040abd5  8d45f4               LEA EAX,[EBP + -0xc]
0040abd8  56                   PUSH ESI
0040abd9  50                   PUSH EAX
0040abda  e8aefeffff           CALL 0x0040aa8d
0040abdf  ff7708               PUSH dword ptr [EDI + 0x8]
0040abe2  8d45f4               LEA EAX,[EBP + -0xc]
0040abe5  50                   PUSH EAX
0040abe6  e8d4fdffff           CALL 0x0040a9bf
0040abeb  8b470c               MOV EAX,dword ptr [EDI + 0xc]
0040abee  40                   INC EAX
0040abef  50                   PUSH EAX
0040abf0  8d45f4               LEA EAX,[EBP + -0xc]
0040abf3  50                   PUSH EAX
0040abf4  e894feffff           CALL 0x0040aa8d
0040abf9  83c420               ADD ESP,0x20
0040abfc  33f6                 XOR ESI,ESI
0040abfe  e97cffffff           JMP 0x0040ab7f
0040ac03  3b1f                 CMP EBX,dword ptr [EDI]
0040ac05  7c28                 JL 0x0040ac2f
0040ac07  8d45f4               LEA EAX,[EBP + -0xc]
0040ac0a  50                   PUSH EAX
0040ac0b  e856feffff           CALL 0x0040aa66
0040ac10  ff770c               PUSH dword ptr [EDI + 0xc]
0040ac13  804df780             OR byte ptr [EBP + -0x9],0x80
0040ac17  8d45f4               LEA EAX,[EBP + -0xc]
0040ac1a  50                   PUSH EAX
0040ac1b  e86dfeffff           CALL 0x0040aa8d
0040ac20  8b7714               MOV ESI,dword ptr [EDI + 0x14]
0040ac23  83c40c               ADD ESP,0xc
0040ac26  0337                 ADD ESI,dword ptr [EDI]
0040ac28  6a01                 PUSH 0x1
0040ac2a  e952ffffff           JMP 0x0040ab81
0040ac2f  ff770c               PUSH dword ptr [EDI + 0xc]
0040ac32  8b7714               MOV ESI,dword ptr [EDI + 0x14]
0040ac35  8065f77f             AND byte ptr [EBP + -0x9],0x7f
0040ac39  8d45f4               LEA EAX,[EBP + -0xc]
0040ac3c  50                   PUSH EAX
0040ac3d  03f3                 ADD ESI,EBX
0040ac3f  e849feffff           CALL 0x0040aa8d
0040ac44  59                   POP ECX
0040ac45  59                   POP ECX
0040ac46  33c0                 XOR EAX,EAX
0040ac48  6a1f                 PUSH 0x1f
0040ac4a  59                   POP ECX
0040ac4b  2b4f0c               SUB ECX,dword ptr [EDI + 0xc]
0040ac4e  8b7f10               MOV EDI,dword ptr [EDI + 0x10]
0040ac51  d3e6                 SHL ESI,CL
0040ac53  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040ac56  f7d9                 NEG ECX
0040ac58  1bc9                 SBB ECX,ECX
0040ac5a  81e100000080         AND ECX,0x80000000
0040ac60  0bf1                 OR ESI,ECX
0040ac62  0b75f4               OR ESI,dword ptr [EBP + -0xc]
0040ac65  83ff40               CMP EDI,0x40
0040ac68  750d                 JNZ 0x0040ac77
0040ac6a  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040ac6d  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040ac70  897104               MOV dword ptr [ECX + 0x4],ESI
0040ac73  8911                 MOV dword ptr [ECX],EDX
0040ac75  eb0a                 JMP 0x0040ac81
0040ac77  83ff20               CMP EDI,0x20
0040ac7a  7505                 JNZ 0x0040ac81
0040ac7c  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040ac7f  8931                 MOV dword ptr [ECX],ESI
0040ac81  5f                   POP EDI
0040ac82  5e                   POP ESI
0040ac83  5b                   POP EBX
0040ac84  c9                   LEAVE
0040ac85  c3                   RET

; ==== FUNCTION FUN_0040ac86 entry=0040ac86 sig=undefined __cdecl FUN_0040ac86(ushort * param_1, uint * param_2)
0040ac86  6898eb4000           PUSH 0x40eb98
0040ac8b  ff74240c             PUSH dword ptr [ESP + 0xc]
0040ac8f  ff74240c             PUSH dword ptr [ESP + 0xc]
0040ac93  e882feffff           CALL 0x0040ab1a
0040ac98  83c40c               ADD ESP,0xc
0040ac9b  c3                   RET

; ==== FUNCTION FUN_0040ac9c entry=0040ac9c sig=undefined __cdecl FUN_0040ac9c(ushort * param_1, uint * param_2)
0040ac9c  68b0eb4000           PUSH 0x40ebb0
0040aca1  ff74240c             PUSH dword ptr [ESP + 0xc]
0040aca5  ff74240c             PUSH dword ptr [ESP + 0xc]
0040aca9  e86cfeffff           CALL 0x0040ab1a
0040acae  83c40c               ADD ESP,0xc
0040acb1  c3                   RET

; ==== FUNCTION FUN_0040acb2 entry=0040acb2 sig=undefined __thiscall FUN_0040acb2(void * this, uint * param_1, byte * param_2)
0040acb2  55                   PUSH EBP
0040acb3  8bec                 MOV EBP,ESP
0040acb5  83ec0c               SUB ESP,0xc
0040acb8  33c0                 XOR EAX,EAX
0040acba  50                   PUSH EAX
0040acbb  50                   PUSH EAX
0040acbc  50                   PUSH EAX
0040acbd  50                   PUSH EAX
0040acbe  ff750c               PUSH dword ptr [EBP + 0xc]
0040acc1  8d450c               LEA EAX,[EBP + 0xc]
0040acc4  50                   PUSH EAX
0040acc5  8d45f4               LEA EAX,[EBP + -0xc]
0040acc8  50                   PUSH EAX
0040acc9  e847170000           CALL 0x0040c415
0040acce  ff7508               PUSH dword ptr [EBP + 0x8]
0040acd1  8d45f4               LEA EAX,[EBP + -0xc]
0040acd4  50                   PUSH EAX
0040acd5  e8acffffff           CALL 0x0040ac86
0040acda  83c424               ADD ESP,0x24
0040acdd  c9                   LEAVE
0040acde  c3                   RET

; ==== FUNCTION FUN_0040acdf entry=0040acdf sig=undefined __thiscall FUN_0040acdf(void * this, uint * param_1, byte * param_2)
0040acdf  55                   PUSH EBP
0040ace0  8bec                 MOV EBP,ESP
0040ace2  83ec0c               SUB ESP,0xc
0040ace5  33c0                 XOR EAX,EAX
0040ace7  50                   PUSH EAX
0040ace8  50                   PUSH EAX
0040ace9  50                   PUSH EAX
0040acea  50                   PUSH EAX
0040aceb  ff750c               PUSH dword ptr [EBP + 0xc]
0040acee  8d450c               LEA EAX,[EBP + 0xc]
0040acf1  50                   PUSH EAX
0040acf2  8d45f4               LEA EAX,[EBP + -0xc]
0040acf5  50                   PUSH EAX
0040acf6  e81a170000           CALL 0x0040c415
0040acfb  ff7508               PUSH dword ptr [EBP + 0x8]
0040acfe  8d45f4               LEA EAX,[EBP + -0xc]
0040ad01  50                   PUSH EAX
0040ad02  e895ffffff           CALL 0x0040ac9c
0040ad07  83c424               ADD ESP,0x24
0040ad0a  c9                   LEAVE
0040ad0b  c3                   RET
compiler_data_0040ad0c:
0040ad0c  db[4] 

; ==== FUNCTION FUN_0040ad10 entry=0040ad10 sig=uint * __cdecl FUN_0040ad10(uint * param_1, uint * param_2)
0040ad10  57                   PUSH EDI
0040ad11  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
0040ad15  eb6a                 JMP 0x0040ad81

; ==== FUNCTION FUN_0040ad17 entry=0040ad17 sig=uint * __stdcall FUN_0040ad17(uint * param_1, uint * param_2)
0040ad17  8da42400000000       LEA ESP,[ESP]
0040ad1e  8bff                 MOV EDI,EDI

; ==== FUNCTION FUN_0040ad20 entry=0040ad20 sig=uint * __cdecl FUN_0040ad20(uint * param_1, uint * param_2)
0040ad20  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040ad24  57                   PUSH EDI
0040ad25  f7c103000000         TEST ECX,0x3
0040ad2b  740f                 JZ 0x0040ad3c
0040ad2d  8a01                 MOV AL,byte ptr [ECX]
0040ad2f  41                   INC ECX
0040ad30  84c0                 TEST AL,AL
0040ad32  743b                 JZ 0x0040ad6f
0040ad34  f7c103000000         TEST ECX,0x3
0040ad3a  75f1                 JNZ 0x0040ad2d
0040ad3c  8b01                 MOV EAX,dword ptr [ECX]
0040ad3e  bafffefe7e           MOV EDX,0x7efefeff
0040ad43  03d0                 ADD EDX,EAX
0040ad45  83f0ff               XOR EAX,0xffffffff
0040ad48  33c2                 XOR EAX,EDX
0040ad4a  83c104               ADD ECX,0x4
0040ad4d  a900010181           TEST EAX,0x81010100
0040ad52  74e8                 JZ 0x0040ad3c
0040ad54  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
0040ad57  84c0                 TEST AL,AL
0040ad59  7423                 JZ 0x0040ad7e
0040ad5b  84e4                 TEST AH,AH
0040ad5d  741a                 JZ 0x0040ad79
0040ad5f  a90000ff00           TEST EAX,0xff0000
0040ad64  740e                 JZ 0x0040ad74
0040ad66  a9000000ff           TEST EAX,0xff000000
0040ad6b  7402                 JZ 0x0040ad6f
0040ad6d  ebcd                 JMP 0x0040ad3c
0040ad6f  8d79ff               LEA EDI,[ECX + -0x1]
0040ad72  eb0d                 JMP 0x0040ad81
0040ad74  8d79fe               LEA EDI,[ECX + -0x2]
0040ad77  eb08                 JMP 0x0040ad81
0040ad79  8d79fd               LEA EDI,[ECX + -0x3]
0040ad7c  eb03                 JMP 0x0040ad81
0040ad7e  8d79fc               LEA EDI,[ECX + -0x4]
0040ad81  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040ad85  f7c103000000         TEST ECX,0x3
0040ad8b  7419                 JZ 0x0040ada6
0040ad8d  8a11                 MOV DL,byte ptr [ECX]
0040ad8f  41                   INC ECX
0040ad90  84d2                 TEST DL,DL
0040ad92  7464                 JZ 0x0040adf8
0040ad94  8817                 MOV byte ptr [EDI],DL
0040ad96  47                   INC EDI
0040ad97  f7c103000000         TEST ECX,0x3
0040ad9d  75ee                 JNZ 0x0040ad8d
0040ad9f  eb05                 JMP 0x0040ada6
0040ada1  8917                 MOV dword ptr [EDI],EDX
0040ada3  83c704               ADD EDI,0x4
0040ada6  bafffefe7e           MOV EDX,0x7efefeff
0040adab  8b01                 MOV EAX,dword ptr [ECX]
0040adad  03d0                 ADD EDX,EAX
0040adaf  83f0ff               XOR EAX,0xffffffff
0040adb2  33c2                 XOR EAX,EDX
0040adb4  8b11                 MOV EDX,dword ptr [ECX]
0040adb6  83c104               ADD ECX,0x4
0040adb9  a900010181           TEST EAX,0x81010100
0040adbe  74e1                 JZ 0x0040ada1
0040adc0  84d2                 TEST DL,DL
0040adc2  7434                 JZ 0x0040adf8
0040adc4  84f6                 TEST DH,DH
0040adc6  7427                 JZ 0x0040adef
0040adc8  f7c20000ff00         TEST EDX,0xff0000
0040adce  7412                 JZ 0x0040ade2
0040add0  f7c2000000ff         TEST EDX,0xff000000
0040add6  7402                 JZ 0x0040adda
0040add8  ebc7                 JMP 0x0040ada1
0040adda  8917                 MOV dword ptr [EDI],EDX
0040addc  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040ade0  5f                   POP EDI
0040ade1  c3                   RET
0040ade2  668917               MOV word ptr [EDI],DX
0040ade5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040ade9  c6470200             MOV byte ptr [EDI + 0x2],0x0
0040aded  5f                   POP EDI
0040adee  c3                   RET
0040adef  668917               MOV word ptr [EDI],DX
0040adf2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040adf6  5f                   POP EDI
0040adf7  c3                   RET
0040adf8  8817                 MOV byte ptr [EDI],DL
0040adfa  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040adfe  5f                   POP EDI
0040adff  c3                   RET

; ==== FUNCTION FUN_0040ae00 entry=0040ae00 sig=undefined __cdecl FUN_0040ae00(char * param_1, int param_2, int param_3)
0040ae00  55                   PUSH EBP
0040ae01  8bec                 MOV EBP,ESP
0040ae03  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0040ae06  53                   PUSH EBX
0040ae07  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040ae0a  56                   PUSH ESI
0040ae0b  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040ae0e  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
0040ae11  57                   PUSH EDI
0040ae12  8d7e01               LEA EDI,[ESI + 0x1]
0040ae15  c60630               MOV byte ptr [ESI],0x30
0040ae18  85db                 TEST EBX,EBX
0040ae1a  8bc7                 MOV EAX,EDI
0040ae1c  7e1f                 JLE 0x0040ae3d
0040ae1e  895d08               MOV dword ptr [EBP + 0x8],EBX
0040ae21  33db                 XOR EBX,EBX
0040ae23  8a11                 MOV DL,byte ptr [ECX]
0040ae25  84d2                 TEST DL,DL
0040ae27  7406                 JZ 0x0040ae2f
0040ae29  0fbed2               MOVSX EDX,DL
0040ae2c  41                   INC ECX
0040ae2d  eb03                 JMP 0x0040ae32
0040ae2f  6a30                 PUSH 0x30
0040ae31  5a                   POP EDX
0040ae32  8810                 MOV byte ptr [EAX],DL
0040ae34  40                   INC EAX
0040ae35  ff4d08               DEC dword ptr [EBP + 0x8]
0040ae38  75e9                 JNZ 0x0040ae23
0040ae3a  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0040ae3d  802000               AND byte ptr [EAX],0x0
0040ae40  85db                 TEST EBX,EBX
0040ae42  7c12                 JL 0x0040ae56
0040ae44  803935               CMP byte ptr [ECX],0x35
0040ae47  7c0d                 JL 0x0040ae56
0040ae49  48                   DEC EAX
0040ae4a  803839               CMP byte ptr [EAX],0x39
0040ae4d  7505                 JNZ 0x0040ae54
0040ae4f  c60030               MOV byte ptr [EAX],0x30
0040ae52  ebf5                 JMP 0x0040ae49
0040ae54  fe00                 INC byte ptr [EAX]
0040ae56  803e31               CMP byte ptr [ESI],0x31
0040ae59  7505                 JNZ 0x0040ae60
0040ae5b  ff4204               INC dword ptr [EDX + 0x4]
0040ae5e  eb12                 JMP 0x0040ae72
0040ae60  57                   PUSH EDI
0040ae61  e8eacdffff           CALL 0x00407c50
0040ae66  40                   INC EAX
0040ae67  50                   PUSH EAX
0040ae68  57                   PUSH EDI
0040ae69  56                   PUSH ESI
0040ae6a  e811c5ffff           CALL 0x00407380
0040ae6f  83c410               ADD ESP,0x10
0040ae72  5f                   POP EDI
0040ae73  5e                   POP ESI
0040ae74  5b                   POP EBX
0040ae75  5d                   POP EBP
0040ae76  c3                   RET

; ==== FUNCTION FUN_0040ae77 entry=0040ae77 sig=undefined * __stdcall FUN_0040ae77(void)
0040ae77  55                   PUSH EBP
0040ae78  8bec                 MOV EBP,ESP
0040ae7a  83ec0c               SUB ESP,0xc
0040ae7d  56                   PUSH ESI
0040ae7e  8d4508               LEA EAX,[EBP + 0x8]
0040ae81  57                   PUSH EDI
0040ae82  50                   PUSH EAX
0040ae83  8d45f4               LEA EAX,[EBP + -0xc]
0040ae86  50                   PUSH EAX
0040ae87  e84f000000           CALL 0x0040aedb
0040ae8c  59                   POP ECX
0040ae8d  8d75f4               LEA ESI,[EBP + -0xc]
0040ae90  59                   POP ECX
0040ae91  6858f44000           PUSH 0x40f458
0040ae96  6a00                 PUSH 0x0
0040ae98  6a11                 PUSH 0x11
0040ae9a  83ec0c               SUB ESP,0xc
0040ae9d  8bfc                 MOV EDI,ESP
0040ae9f  a5                   MOVSD ES:EDI,ESI
0040aea0  a5                   MOVSD ES:EDI,ESI
0040aea1  66a5                 MOVSW ES:EDI,ESI
0040aea3  e83e1a0000           CALL 0x0040c8e6
0040aea8  a380f44000           MOV [0x0040f480],EAX
0040aead  83c418               ADD ESP,0x18
0040aeb0  0fbe055af44000       MOVSX EAX,byte ptr [0x0040f45a]
0040aeb7  a378f44000           MOV [0x0040f478],EAX
0040aebc  5f                   POP EDI
0040aebd  0fbf0558f44000       MOVSX EAX,word ptr [0x0040f458]
0040aec4  a37cf44000           MOV [0x0040f47c],EAX
0040aec9  c70584f440005cf44000 MOV dword ptr [0x0040f484],0x40f45c
0040aed3  b878f44000           MOV EAX,0x40f478
0040aed8  5e                   POP ESI
0040aed9  c9                   LEAVE
0040aeda  c3                   RET

; ==== FUNCTION FUN_0040aedb entry=0040aedb sig=undefined __cdecl FUN_0040aedb(uint * param_1, uint * param_2)
0040aedb  55                   PUSH EBP
0040aedc  8bec                 MOV EBP,ESP
0040aede  51                   PUSH ECX
0040aedf  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040aee2  53                   PUSH EBX
0040aee3  56                   PUSH ESI
0040aee4  57                   PUSH EDI
0040aee5  668b4206             MOV AX,word ptr [EDX + 0x6]
0040aee9  bfff070000           MOV EDI,0x7ff
0040aeee  8bc8                 MOV ECX,EAX
0040aef0  2500800000           AND EAX,0x8000
0040aef5  c1e904               SHR ECX,0x4
0040aef8  23cf                 AND ECX,EDI
0040aefa  89450c               MOV dword ptr [EBP + 0xc],EAX
0040aefd  8b4204               MOV EAX,dword ptr [EDX + 0x4]
0040af00  8b12                 MOV EDX,dword ptr [EDX]
0040af02  0fb7d9               MOVZX EBX,CX
0040af05  be00000080           MOV ESI,0x80000000
0040af0a  25ffff0f00           AND EAX,0xfffff
0040af0f  85db                 TEST EBX,EBX
0040af11  8975fc               MOV dword ptr [EBP + -0x4],ESI
0040af14  7413                 JZ 0x0040af29
0040af16  3bdf                 CMP EBX,EDI
0040af18  7408                 JZ 0x0040af22
0040af1a  8db9003c0000         LEA EDI,[ECX + 0x3c00]
0040af20  eb28                 JMP 0x0040af4a
0040af22  bfff7f0000           MOV EDI,0x7fff
0040af27  eb21                 JMP 0x0040af4a
0040af29  33db                 XOR EBX,EBX
0040af2b  3bc3                 CMP EAX,EBX
0040af2d  7512                 JNZ 0x0040af41
0040af2f  3bd3                 CMP EDX,EBX
0040af31  750e                 JNZ 0x0040af41
0040af33  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040af36  895804               MOV dword ptr [EAX + 0x4],EBX
0040af39  8918                 MOV dword ptr [EAX],EBX
0040af3b  66895808             MOV word ptr [EAX + 0x8],BX
0040af3f  eb4b                 JMP 0x0040af8c
0040af41  8db9013c0000         LEA EDI,[ECX + 0x3c01]
0040af47  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040af4a  8bca                 MOV ECX,EDX
0040af4c  c1e915               SHR ECX,0x15
0040af4f  c1e00b               SHL EAX,0xb
0040af52  0bc8                 OR ECX,EAX
0040af54  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040af57  0b4dfc               OR ECX,dword ptr [EBP + -0x4]
0040af5a  c1e20b               SHL EDX,0xb
0040af5d  894804               MOV dword ptr [EAX + 0x4],ECX
0040af60  8910                 MOV dword ptr [EAX],EDX
0040af62  85ce                 TEST ESI,ECX
0040af64  751d                 JNZ 0x0040af83
0040af66  8b10                 MOV EDX,dword ptr [EAX]
0040af68  03c9                 ADD ECX,ECX
0040af6a  8bda                 MOV EBX,EDX
0040af6c  c1eb1f               SHR EBX,0x1f
0040af6f  0bd9                 OR EBX,ECX
0040af71  8d0c12               LEA ECX,[EDX + EDX*0x1]
0040af74  8908                 MOV dword ptr [EAX],ECX
0040af76  895804               MOV dword ptr [EAX + 0x4],EBX
0040af79  81c7ffff0000         ADD EDI,0xffff
0040af7f  8bcb                 MOV ECX,EBX
0040af81  ebdf                 JMP 0x0040af62
0040af83  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040af86  0bcf                 OR ECX,EDI
0040af88  66894808             MOV word ptr [EAX + 0x8],CX
0040af8c  5f                   POP EDI
0040af8d  5e                   POP ESI
0040af8e  5b                   POP EBX
0040af8f  c9                   LEAVE
0040af90  c3                   RET
compiler_data_0040af91:
0040af91  db[15] 

; ==== FUNCTION _memset entry=0040afa0 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
0040afa0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040afa4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040afa8  85d2                 TEST EDX,EDX
0040afaa  7447                 JZ 0x0040aff3
0040afac  33c0                 XOR EAX,EAX
0040afae  8a442408             MOV AL,byte ptr [ESP + 0x8]
0040afb2  57                   PUSH EDI
0040afb3  8bf9                 MOV EDI,ECX
0040afb5  83fa04               CMP EDX,0x4
0040afb8  722d                 JC 0x0040afe7
0040afba  f7d9                 NEG ECX
0040afbc  83e103               AND ECX,0x3
0040afbf  7408                 JZ 0x0040afc9
0040afc1  2bd1                 SUB EDX,ECX
0040afc3  8807                 MOV byte ptr [EDI],AL
0040afc5  47                   INC EDI
0040afc6  49                   DEC ECX
0040afc7  75fa                 JNZ 0x0040afc3
0040afc9  8bc8                 MOV ECX,EAX
0040afcb  c1e008               SHL EAX,0x8
0040afce  03c1                 ADD EAX,ECX
0040afd0  8bc8                 MOV ECX,EAX
0040afd2  c1e010               SHL EAX,0x10
0040afd5  03c1                 ADD EAX,ECX
0040afd7  8bca                 MOV ECX,EDX
0040afd9  83e203               AND EDX,0x3
0040afdc  c1e902               SHR ECX,0x2
0040afdf  7406                 JZ 0x0040afe7
0040afe1  f3ab                 STOSD.REP ES:EDI
0040afe3  85d2                 TEST EDX,EDX
0040afe5  7406                 JZ 0x0040afed
0040afe7  8807                 MOV byte ptr [EDI],AL
0040afe9  47                   INC EDI
0040afea  4a                   DEC EDX
0040afeb  75fa                 JNZ 0x0040afe7
0040afed  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040aff1  5f                   POP EDI
0040aff2  c3                   RET
0040aff3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040aff7  c3                   RET

; ==== FUNCTION FUN_0040aff8 entry=0040aff8 sig=undefined __stdcall FUN_0040aff8(void)
0040aff8  6a02                 PUSH 0x2
0040affa  e897c2ffff           CALL 0x00407296
0040afff  59                   POP ECX
0040b000  c3                   RET

; ==== FUNCTION FUN_0040b001 entry=0040b001 sig=undefined __cdecl FUN_0040b001(byte param_1)
0040b001  6a04                 PUSH 0x4
0040b003  6a00                 PUSH 0x0
0040b005  ff74240c             PUSH dword ptr [ESP + 0xc]
0040b009  e804000000           CALL 0x0040b012
0040b00e  83c40c               ADD ESP,0xc
0040b011  c3                   RET

; ==== FUNCTION FUN_0040b012 entry=0040b012 sig=undefined4 __cdecl FUN_0040b012(byte param_1, uint param_2, byte param_3)
0040b012  0fb6442404           MOVZX EAX,byte ptr [ESP + 0x4]
0040b017  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
0040b01b  848881f84000         TEST byte ptr [EAX + 0x40f881],CL
0040b021  751c                 JNZ 0x0040b03f
0040b023  837c240800           CMP dword ptr [ESP + 0x8],0x0
0040b028  740e                 JZ 0x0040b038
0040b02a  0fb7044596e94000     MOVZX EAX,word ptr [EAX*0x2 + 0x40e996]
0040b032  23442408             AND EAX,dword ptr [ESP + 0x8]
0040b036  eb02                 JMP 0x0040b03a
0040b038  33c0                 XOR EAX,EAX
0040b03a  85c0                 TEST EAX,EAX
0040b03c  7501                 JNZ 0x0040b03f
0040b03e  c3                   RET
0040b03f  6a01                 PUSH 0x1
0040b041  58                   POP EAX
0040b042  c3                   RET
compiler_data_0040b043:
0040b043  db[13] 

; ==== FUNCTION FUN_0040b050 entry=0040b050 sig=undefined4 * __cdecl FUN_0040b050(undefined4 * param_1, undefined4 * param_2, uint param_3)
0040b050  55                   PUSH EBP
0040b051  8bec                 MOV EBP,ESP
0040b053  57                   PUSH EDI
0040b054  56                   PUSH ESI
0040b055  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040b058  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040b05b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040b05e  8bc1                 MOV EAX,ECX
0040b060  8bd1                 MOV EDX,ECX
0040b062  03c6                 ADD EAX,ESI
0040b064  3bfe                 CMP EDI,ESI
0040b066  7608                 JBE 0x0040b070
0040b068  3bf8                 CMP EDI,EAX
0040b06a  0f8278010000         JC 0x0040b1e8
0040b070  f7c703000000         TEST EDI,0x3
0040b076  7514                 JNZ 0x0040b08c
0040b078  c1e902               SHR ECX,0x2
0040b07b  83e203               AND EDX,0x3
0040b07e  83f908               CMP ECX,0x8
0040b081  7229                 JC 0x0040b0ac
0040b083  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040b085::switchD:
0040b085  ff249598b14000       JMP dword ptr [EDX*0x4 + 0x40b198]
0040b08c  8bc7                 MOV EAX,EDI
0040b08e  ba03000000           MOV EDX,0x3
0040b093  83e904               SUB ECX,0x4
0040b096  720c                 JC 0x0040b0a4
switchD_0040b0a4::default:
0040b098  83e003               AND EAX,0x3
0040b09b  03c8                 ADD ECX,EAX
switchD_0040b09d::switchD:
0040b09d  ff2485b0b04000       JMP dword ptr [EAX*0x4 + 0x40b0b0]
switchD_0040b0a4::switchD:
0040b0a4  ff248da8b14000       JMP dword ptr [ECX*0x4 + 0x40b1a8]
compiler_data_0040b0ab:
0040b0ab  db[1] 
switchD_0040b0ac::switchD:
0040b0ac  ff248d2cb14000       JMP dword ptr [ECX*0x4 + 0x40b12c]
; undefined 1 bytes at 0040b0b3
switchD_0040b09d::switchdataD_0040b0b4:
0040b0b4  addr 0040b0c0
0040b0b8  addr 0040b0ec
0040b0bc  addr 0040b110
switchD_0040b09d::caseD_1:
0040b0c0  23d1                 AND EDX,ECX
0040b0c2  8a06                 MOV AL,byte ptr [ESI]
0040b0c4  8807                 MOV byte ptr [EDI],AL
0040b0c6  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040b0c9  884701               MOV byte ptr [EDI + 0x1],AL
0040b0cc  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040b0cf  c1e902               SHR ECX,0x2
0040b0d2  884702               MOV byte ptr [EDI + 0x2],AL
0040b0d5  83c603               ADD ESI,0x3
0040b0d8  83c703               ADD EDI,0x3
0040b0db  83f908               CMP ECX,0x8
0040b0de  72cc                 JC 0x0040b0ac
0040b0e0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040b0e2::switchD:
0040b0e2  ff249598b14000       JMP dword ptr [EDX*0x4 + 0x40b198]
0040b0e9  8d4900               LEA ECX,[ECX]
switchD_0040b09d::caseD_2:
0040b0ec  23d1                 AND EDX,ECX
0040b0ee  8a06                 MOV AL,byte ptr [ESI]
0040b0f0  8807                 MOV byte ptr [EDI],AL
0040b0f2  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040b0f5  c1e902               SHR ECX,0x2
0040b0f8  884701               MOV byte ptr [EDI + 0x1],AL
0040b0fb  83c602               ADD ESI,0x2
0040b0fe  83c702               ADD EDI,0x2
0040b101  83f908               CMP ECX,0x8
0040b104  72a6                 JC 0x0040b0ac
0040b106  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040b108::switchD:
0040b108  ff249598b14000       JMP dword ptr [EDX*0x4 + 0x40b198]
compiler_data_0040b10f:
0040b10f  db[1] 
switchD_0040b09d::caseD_3:
0040b110  23d1                 AND EDX,ECX
0040b112  8a06                 MOV AL,byte ptr [ESI]
0040b114  8807                 MOV byte ptr [EDI],AL
0040b116  46                   INC ESI
0040b117  c1e902               SHR ECX,0x2
0040b11a  47                   INC EDI
0040b11b  83f908               CMP ECX,0x8
0040b11e  728c                 JC 0x0040b0ac
0040b120  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040b122::switchD:
0040b122  ff249598b14000       JMP dword ptr [EDX*0x4 + 0x40b198]
compiler_data_0040b129:
0040b129  db[3] 
switchD_0040b0ac::switchdataD_0040b12c:
0040b12c  addr 0040b18f
0040b130  addr 0040b17c
0040b134  addr 0040b174
0040b138  addr 0040b16c
0040b13c  addr 0040b164
0040b140  addr 0040b15c
0040b144  addr 0040b154
0040b148  addr 0040b14c
switchD_0040b0ac::caseD_7:
0040b14c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
0040b150  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_0040b0ac::caseD_6:
0040b154  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
0040b158  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_0040b0ac::caseD_5:
0040b15c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
0040b160  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_0040b0ac::caseD_4:
0040b164  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
0040b168  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_0040b0ac::caseD_3:
0040b16c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
0040b170  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_0040b0ac::caseD_2:
0040b174  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
0040b178  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_0040b0ac::caseD_1:
0040b17c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
0040b180  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
0040b184  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040b18b  03f0                 ADD ESI,EAX
0040b18d  03f8                 ADD EDI,EAX
switchD_0040b0ac::caseD_0:
0040b18f  ff249598b14000       JMP dword ptr [EDX*0x4 + 0x40b198]
compiler_data_0040b196:
0040b196  db[2] 
switchD_0040b085::switchdataD_0040b198:
0040b198  addr 0040b1a8
0040b19c  addr 0040b1b0
0040b1a0  addr 0040b1bc
0040b1a4  addr 0040b1d0
switchD_0040b085::caseD_0:
0040b1a8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b1ab  5e                   POP ESI
0040b1ac  5f                   POP EDI
0040b1ad  c9                   LEAVE
0040b1ae  c3                   RET
compiler_data_0040b1af:
0040b1af  db[1] 
switchD_0040b085::caseD_1:
0040b1b0  8a06                 MOV AL,byte ptr [ESI]
0040b1b2  8807                 MOV byte ptr [EDI],AL
0040b1b4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b1b7  5e                   POP ESI
0040b1b8  5f                   POP EDI
0040b1b9  c9                   LEAVE
0040b1ba  c3                   RET
compiler_data_0040b1bb:
0040b1bb  db[1] 
switchD_0040b085::caseD_2:
0040b1bc  8a06                 MOV AL,byte ptr [ESI]
0040b1be  8807                 MOV byte ptr [EDI],AL
0040b1c0  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040b1c3  884701               MOV byte ptr [EDI + 0x1],AL
0040b1c6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b1c9  5e                   POP ESI
0040b1ca  5f                   POP EDI
0040b1cb  c9                   LEAVE
0040b1cc  c3                   RET
0040b1cd  8d4900               LEA ECX,[ECX]
switchD_0040b085::caseD_3:
0040b1d0  8a06                 MOV AL,byte ptr [ESI]
0040b1d2  8807                 MOV byte ptr [EDI],AL
0040b1d4  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040b1d7  884701               MOV byte ptr [EDI + 0x1],AL
0040b1da  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040b1dd  884702               MOV byte ptr [EDI + 0x2],AL
0040b1e0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b1e3  5e                   POP ESI
0040b1e4  5f                   POP EDI
0040b1e5  c9                   LEAVE
0040b1e6  c3                   RET
compiler_data_0040b1e7:
0040b1e7  db[1] 
0040b1e8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040b1ec  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
0040b1f0  f7c703000000         TEST EDI,0x3
0040b1f6  7524                 JNZ 0x0040b21c
0040b1f8  c1e902               SHR ECX,0x2
0040b1fb  83e203               AND EDX,0x3
0040b1fe  83f908               CMP ECX,0x8
0040b201  720d                 JC 0x0040b210
0040b203  fd                   STD
0040b204  f3a5                 MOVSD.REP ES:EDI,ESI
0040b206  fc                   CLD
switchD_0040b207::switchD:
0040b207  ff249530b34000       JMP dword ptr [EDX*0x4 + 0x40b330]
0040b20e  8bff                 MOV EDI,EDI
0040b210  f7d9                 NEG ECX
switchD_0040b212::switchD:
0040b212  ff248de0b24000       JMP dword ptr [ECX*0x4 + 0x40b2e0]
0040b219  8d4900               LEA ECX,[ECX]
0040b21c  8bc7                 MOV EAX,EDI
0040b21e  ba03000000           MOV EDX,0x3
0040b223  83f904               CMP ECX,0x4
0040b226  720c                 JC 0x0040b234
switchD_0040b234::default:
0040b228  83e003               AND EAX,0x3
0040b22b  2bc8                 SUB ECX,EAX
switchD_0040b22d::switchD:
0040b22d  ff248538b24000       JMP dword ptr [EAX*0x4 + 0x40b238]
switchD_0040b234::switchD:
0040b234  ff248d30b34000       JMP dword ptr [ECX*0x4 + 0x40b330]
; undefined 1 bytes at 0040b23b
switchD_0040b22d::switchdataD_0040b23c:
0040b23c  addr 0040b248
0040b240  addr 0040b268
0040b244  addr 0040b290
switchD_0040b22d::caseD_1:
0040b248  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040b24b  23d1                 AND EDX,ECX
0040b24d  884703               MOV byte ptr [EDI + 0x3],AL
0040b250  4e                   DEC ESI
0040b251  c1e902               SHR ECX,0x2
0040b254  4f                   DEC EDI
0040b255  83f908               CMP ECX,0x8
0040b258  72b6                 JC 0x0040b210
0040b25a  fd                   STD
0040b25b  f3a5                 MOVSD.REP ES:EDI,ESI
0040b25d  fc                   CLD
switchD_0040b25e::switchD:
0040b25e  ff249530b34000       JMP dword ptr [EDX*0x4 + 0x40b330]
0040b265  8d4900               LEA ECX,[ECX]
switchD_0040b22d::caseD_2:
0040b268  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040b26b  23d1                 AND EDX,ECX
0040b26d  884703               MOV byte ptr [EDI + 0x3],AL
0040b270  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040b273  c1e902               SHR ECX,0x2
0040b276  884702               MOV byte ptr [EDI + 0x2],AL
0040b279  83ee02               SUB ESI,0x2
0040b27c  83ef02               SUB EDI,0x2
0040b27f  83f908               CMP ECX,0x8
0040b282  728c                 JC 0x0040b210
0040b284  fd                   STD
0040b285  f3a5                 MOVSD.REP ES:EDI,ESI
0040b287  fc                   CLD
switchD_0040b288::switchD:
0040b288  ff249530b34000       JMP dword ptr [EDX*0x4 + 0x40b330]
compiler_data_0040b28f:
0040b28f  db[1] 
switchD_0040b22d::caseD_3:
0040b290  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040b293  23d1                 AND EDX,ECX
0040b295  884703               MOV byte ptr [EDI + 0x3],AL
0040b298  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040b29b  884702               MOV byte ptr [EDI + 0x2],AL
0040b29e  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040b2a1  c1e902               SHR ECX,0x2
0040b2a4  884701               MOV byte ptr [EDI + 0x1],AL
0040b2a7  83ee03               SUB ESI,0x3
0040b2aa  83ef03               SUB EDI,0x3
0040b2ad  83f908               CMP ECX,0x8
0040b2b0  0f825affffff         JC 0x0040b210
0040b2b6  fd                   STD
0040b2b7  f3a5                 MOVSD.REP ES:EDI,ESI
0040b2b9  fc                   CLD
switchD_0040b2ba::switchD:
0040b2ba  ff249530b34000       JMP dword ptr [EDX*0x4 + 0x40b330]
compiler_data_0040b2c1:
0040b2c1  db[3] 
switchD_0040b212::switchdataD_0040b2c4:
0040b2c4  addr 0040b2e4
0040b2c8  addr 0040b2ec
0040b2cc  addr 0040b2f4
0040b2d0  addr 0040b2fc
0040b2d4  addr 0040b304
0040b2d8  addr 0040b30c
0040b2dc  addr 0040b314
0040b2e0  addr 0040b327
switchD_0040b212::caseD_7:
0040b2e4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
0040b2e8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_0040b212::caseD_6:
0040b2ec  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
0040b2f0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_0040b212::caseD_5:
0040b2f4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
0040b2f8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_0040b212::caseD_4:
0040b2fc  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
0040b300  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_0040b212::caseD_3:
0040b304  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
0040b308  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_0040b212::caseD_2:
0040b30c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
0040b310  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_0040b212::caseD_1:
0040b314  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
0040b318  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040b31c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040b323  03f0                 ADD ESI,EAX
0040b325  03f8                 ADD EDI,EAX
switchD_0040b212::caseD_0:
0040b327  ff249530b34000       JMP dword ptr [EDX*0x4 + 0x40b330]
compiler_data_0040b32e:
0040b32e  db[2] 
switchD_0040b207::switchdataD_0040b330:
0040b330  addr 0040b340
0040b334  addr 0040b348
0040b338  addr 0040b358
0040b33c  addr 0040b36c
switchD_0040b207::caseD_0:
0040b340  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b343  5e                   POP ESI
0040b344  5f                   POP EDI
0040b345  c9                   LEAVE
0040b346  c3                   RET
compiler_data_0040b347:
0040b347  db[1] 
switchD_0040b207::caseD_1:
0040b348  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040b34b  884703               MOV byte ptr [EDI + 0x3],AL
0040b34e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b351  5e                   POP ESI
0040b352  5f                   POP EDI
0040b353  c9                   LEAVE
0040b354  c3                   RET
0040b355  8d4900               LEA ECX,[ECX]
switchD_0040b207::caseD_2:
0040b358  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040b35b  884703               MOV byte ptr [EDI + 0x3],AL
0040b35e  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040b361  884702               MOV byte ptr [EDI + 0x2],AL
0040b364  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b367  5e                   POP ESI
0040b368  5f                   POP EDI
0040b369  c9                   LEAVE
0040b36a  c3                   RET
compiler_data_0040b36b:
0040b36b  db[1] 
switchD_0040b207::caseD_3:
0040b36c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040b36f  884703               MOV byte ptr [EDI + 0x3],AL
0040b372  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040b375  884702               MOV byte ptr [EDI + 0x2],AL
0040b378  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040b37b  884701               MOV byte ptr [EDI + 0x1],AL
0040b37e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b381  5e                   POP ESI
0040b382  5f                   POP EDI
0040b383  c9                   LEAVE
0040b384  c3                   RET

; ==== FUNCTION FUN_0040b385 entry=0040b385 sig=undefined4 __stdcall FUN_0040b385(void)
0040b385  6840010000           PUSH 0x140
0040b38a  6a00                 PUSH 0x0
0040b38c  ff353cf64000         PUSH dword ptr [0x0040f63c]
0040b392  ff1518d14000         CALL dword ptr [0x0040d118]
0040b398  85c0                 TEST EAX,EAX
0040b39a  a338f64000           MOV [0x0040f638],EAX
0040b39f  7501                 JNZ 0x0040b3a2
0040b3a1  c3                   RET
0040b3a2  832530f6400000       AND dword ptr [0x0040f630],0x0
0040b3a9  832534f6400000       AND dword ptr [0x0040f634],0x0
0040b3b0  6a01                 PUSH 0x1
0040b3b2  a32cf64000           MOV [0x0040f62c],EAX
0040b3b7  c70524f6400010000000 MOV dword ptr [0x0040f624],0x10
0040b3c1  58                   POP EAX
0040b3c2  c3                   RET

; ==== FUNCTION FUN_0040b3c3 entry=0040b3c3 sig=uint __cdecl FUN_0040b3c3(int param_1)
0040b3c3  a134f64000           MOV EAX,[0x0040f634]
0040b3c8  8d0c80               LEA ECX,[EAX + EAX*0x4]
0040b3cb  a138f64000           MOV EAX,[0x0040f638]
0040b3d0  8d0c88               LEA ECX,[EAX + ECX*0x4]
0040b3d3  3bc1                 CMP EAX,ECX
0040b3d5  7314                 JNC 0x0040b3eb
0040b3d7  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040b3db  2b500c               SUB EDX,dword ptr [EAX + 0xc]
0040b3de  81fa00001000         CMP EDX,0x100000
0040b3e4  7207                 JC 0x0040b3ed
0040b3e6  83c014               ADD EAX,0x14
0040b3e9  ebe8                 JMP 0x0040b3d3
0040b3eb  33c0                 XOR EAX,EAX
0040b3ed  c3                   RET

; ==== FUNCTION FUN_0040b3ee entry=0040b3ee sig=undefined __cdecl FUN_0040b3ee(uint * param_1, uint param_2)
0040b3ee  55                   PUSH EBP
0040b3ef  8bec                 MOV EBP,ESP
0040b3f1  83ec14               SUB ESP,0x14
0040b3f4  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040b3f7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b3fa  53                   PUSH EBX
0040b3fb  56                   PUSH ESI
0040b3fc  8b4110               MOV EAX,dword ptr [ECX + 0x10]
0040b3ff  8bf2                 MOV ESI,EDX
0040b401  2b710c               SUB ESI,dword ptr [ECX + 0xc]
0040b404  8b5afc               MOV EBX,dword ptr [EDX + -0x4]
0040b407  83c2fc               ADD EDX,-0x4
0040b40a  57                   PUSH EDI
0040b40b  c1ee0f               SHR ESI,0xf
0040b40e  8bce                 MOV ECX,ESI
0040b410  8b7afc               MOV EDI,dword ptr [EDX + -0x4]
0040b413  69c904020000         IMUL ECX,ECX,0x204
0040b419  4b                   DEC EBX
0040b41a  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040b41d  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
0040b424  895df4               MOV dword ptr [EBP + -0xc],EBX
0040b427  894df0               MOV dword ptr [EBP + -0x10],ECX
0040b42a  8b0c13               MOV ECX,dword ptr [EBX + EDX*0x1]
0040b42d  f6c101               TEST CL,0x1
0040b430  894df8               MOV dword ptr [EBP + -0x8],ECX
0040b433  757f                 JNZ 0x0040b4b4
0040b435  c1f904               SAR ECX,0x4
0040b438  6a3f                 PUSH 0x3f
0040b43a  49                   DEC ECX
0040b43b  5f                   POP EDI
0040b43c  894d0c               MOV dword ptr [EBP + 0xc],ECX
0040b43f  3bcf                 CMP ECX,EDI
0040b441  7603                 JBE 0x0040b446
0040b443  897d0c               MOV dword ptr [EBP + 0xc],EDI
0040b446  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
0040b44a  3b4c1308             CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8]
0040b44e  7548                 JNZ 0x0040b498
0040b450  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040b453  83f920               CMP ECX,0x20
0040b456  731c                 JNC 0x0040b474
0040b458  bf00000080           MOV EDI,0x80000000
0040b45d  d3ef                 SHR EDI,CL
0040b45f  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040b463  f7d7                 NOT EDI
0040b465  217cb044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDI
0040b469  fe09                 DEC byte ptr [ECX]
0040b46b  752b                 JNZ 0x0040b498
0040b46d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b470  2139                 AND dword ptr [ECX],EDI
0040b472  eb24                 JMP 0x0040b498
0040b474  83c1e0               ADD ECX,-0x20
0040b477  bf00000080           MOV EDI,0x80000000
0040b47c  d3ef                 SHR EDI,CL
0040b47e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040b481  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040b485  f7d7                 NOT EDI
0040b487  21bcb0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI
0040b48e  fe09                 DEC byte ptr [ECX]
0040b490  7506                 JNZ 0x0040b498
0040b492  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b495  217904               AND dword ptr [ECX + 0x4],EDI
0040b498  8b4c1308             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8]
0040b49c  8b7c1304             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4]
0040b4a0  897904               MOV dword ptr [ECX + 0x4],EDI
0040b4a3  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
0040b4a7  8b7c1308             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8]
0040b4ab  035df8               ADD EBX,dword ptr [EBP + -0x8]
0040b4ae  897908               MOV dword ptr [ECX + 0x8],EDI
0040b4b1  895df4               MOV dword ptr [EBP + -0xc],EBX
0040b4b4  8bfb                 MOV EDI,EBX
0040b4b6  c1ff04               SAR EDI,0x4
0040b4b9  4f                   DEC EDI
0040b4ba  83ff3f               CMP EDI,0x3f
0040b4bd  7603                 JBE 0x0040b4c2
0040b4bf  6a3f                 PUSH 0x3f
0040b4c1  5f                   POP EDI
0040b4c2  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040b4c5  83e101               AND ECX,0x1
0040b4c8  894dec               MOV dword ptr [EBP + -0x14],ECX
0040b4cb  0f85a0000000         JNZ 0x0040b571
0040b4d1  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
0040b4d4  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040b4d7  c1f904               SAR ECX,0x4
0040b4da  6a3f                 PUSH 0x3f
0040b4dc  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040b4df  49                   DEC ECX
0040b4e0  5a                   POP EDX
0040b4e1  3bca                 CMP ECX,EDX
0040b4e3  894d0c               MOV dword ptr [EBP + 0xc],ECX
0040b4e6  7605                 JBE 0x0040b4ed
0040b4e8  89550c               MOV dword ptr [EBP + 0xc],EDX
0040b4eb  8bca                 MOV ECX,EDX
0040b4ed  035dfc               ADD EBX,dword ptr [EBP + -0x4]
0040b4f0  8bfb                 MOV EDI,EBX
0040b4f2  895df4               MOV dword ptr [EBP + -0xc],EBX
0040b4f5  c1ff04               SAR EDI,0x4
0040b4f8  4f                   DEC EDI
0040b4f9  3bfa                 CMP EDI,EDX
0040b4fb  7602                 JBE 0x0040b4ff
0040b4fd  8bfa                 MOV EDI,EDX
0040b4ff  3bcf                 CMP ECX,EDI
0040b501  746b                 JZ 0x0040b56e
0040b503  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040b506  8b5104               MOV EDX,dword ptr [ECX + 0x4]
0040b509  3b5108               CMP EDX,dword ptr [ECX + 0x8]
0040b50c  7548                 JNZ 0x0040b556
0040b50e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040b511  83f920               CMP ECX,0x20
0040b514  731c                 JNC 0x0040b532
0040b516  ba00000080           MOV EDX,0x80000000
0040b51b  d3ea                 SHR EDX,CL
0040b51d  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040b521  f7d2                 NOT EDX
0040b523  2154b044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDX
0040b527  fe09                 DEC byte ptr [ECX]
0040b529  752b                 JNZ 0x0040b556
0040b52b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b52e  2111                 AND dword ptr [ECX],EDX
0040b530  eb24                 JMP 0x0040b556
0040b532  83c1e0               ADD ECX,-0x20
0040b535  ba00000080           MOV EDX,0x80000000
0040b53a  d3ea                 SHR EDX,CL
0040b53c  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040b53f  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040b543  f7d2                 NOT EDX
0040b545  2194b0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX
0040b54c  fe09                 DEC byte ptr [ECX]
0040b54e  7506                 JNZ 0x0040b556
0040b550  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b553  215104               AND dword ptr [ECX + 0x4],EDX
0040b556  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040b559  8b5108               MOV EDX,dword ptr [ECX + 0x8]
0040b55c  8b4904               MOV ECX,dword ptr [ECX + 0x4]
0040b55f  894a04               MOV dword ptr [EDX + 0x4],ECX
0040b562  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040b565  8b5104               MOV EDX,dword ptr [ECX + 0x4]
0040b568  8b4908               MOV ECX,dword ptr [ECX + 0x8]
0040b56b  894a08               MOV dword ptr [EDX + 0x8],ECX
0040b56e  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040b571  837dec00             CMP dword ptr [EBP + -0x14],0x0
0040b575  7509                 JNZ 0x0040b580
0040b577  397d0c               CMP dword ptr [EBP + 0xc],EDI
0040b57a  0f8489000000         JZ 0x0040b609
0040b580  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040b583  8d0cf9               LEA ECX,[ECX + EDI*0x8]
0040b586  8b4904               MOV ECX,dword ptr [ECX + 0x4]
0040b589  894a04               MOV dword ptr [EDX + 0x4],ECX
0040b58c  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040b58f  8d0cf9               LEA ECX,[ECX + EDI*0x8]
0040b592  894a08               MOV dword ptr [EDX + 0x8],ECX
0040b595  895104               MOV dword ptr [ECX + 0x4],EDX
0040b598  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040b59b  895108               MOV dword ptr [ECX + 0x8],EDX
0040b59e  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040b5a1  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
0040b5a4  7563                 JNZ 0x0040b609
0040b5a6  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
0040b5aa  83ff20               CMP EDI,0x20
0040b5ad  884d0f               MOV byte ptr [EBP + 0xf],CL
0040b5b0  fec1                 INC CL
0040b5b2  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
0040b5b6  7325                 JNC 0x0040b5dd
0040b5b8  807d0f00             CMP byte ptr [EBP + 0xf],0x0
0040b5bc  750e                 JNZ 0x0040b5cc
0040b5be  bb00000080           MOV EBX,0x80000000
0040b5c3  8bcf                 MOV ECX,EDI
0040b5c5  d3eb                 SHR EBX,CL
0040b5c7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b5ca  0919                 OR dword ptr [ECX],EBX
0040b5cc  bb00000080           MOV EBX,0x80000000
0040b5d1  8bcf                 MOV ECX,EDI
0040b5d3  d3eb                 SHR EBX,CL
0040b5d5  8d44b044             LEA EAX,[EAX + ESI*0x4 + 0x44]
0040b5d9  0918                 OR dword ptr [EAX],EBX
0040b5db  eb29                 JMP 0x0040b606
0040b5dd  807d0f00             CMP byte ptr [EBP + 0xf],0x0
0040b5e1  7510                 JNZ 0x0040b5f3
0040b5e3  8d4fe0               LEA ECX,[EDI + -0x20]
0040b5e6  bb00000080           MOV EBX,0x80000000
0040b5eb  d3eb                 SHR EBX,CL
0040b5ed  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b5f0  095904               OR dword ptr [ECX + 0x4],EBX
0040b5f3  8d4fe0               LEA ECX,[EDI + -0x20]
0040b5f6  bf00000080           MOV EDI,0x80000000
0040b5fb  d3ef                 SHR EDI,CL
0040b5fd  8d84b0c4000000       LEA EAX,[EAX + ESI*0x4 + 0xc4]
0040b604  0938                 OR dword ptr [EAX],EDI
0040b606  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
0040b609  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040b60c  891a                 MOV dword ptr [EDX],EBX
0040b60e  895c13fc             MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX
0040b612  ff08                 DEC dword ptr [EAX]
0040b614  0f85fa000000         JNZ 0x0040b714
0040b61a  a130f64000           MOV EAX,[0x0040f630]
0040b61f  85c0                 TEST EAX,EAX
0040b621  0f84df000000         JZ 0x0040b706
0040b627  8b0d28f64000         MOV ECX,dword ptr [0x0040f628]
0040b62d  8b3d08d14000         MOV EDI,dword ptr [0x0040d108]
0040b633  c1e10f               SHL ECX,0xf
0040b636  03480c               ADD ECX,dword ptr [EAX + 0xc]
0040b639  bb00800000           MOV EBX,0x8000
0040b63e  6800400000           PUSH 0x4000
0040b643  53                   PUSH EBX
0040b644  51                   PUSH ECX
0040b645  ffd7                 CALL EDI
0040b647  8b0d28f64000         MOV ECX,dword ptr [0x0040f628]
0040b64d  a130f64000           MOV EAX,[0x0040f630]
0040b652  ba00000080           MOV EDX,0x80000000
0040b657  d3ea                 SHR EDX,CL
0040b659  095008               OR dword ptr [EAX + 0x8],EDX
0040b65c  a130f64000           MOV EAX,[0x0040f630]
0040b661  8b0d28f64000         MOV ECX,dword ptr [0x0040f628]
0040b667  8b4010               MOV EAX,dword ptr [EAX + 0x10]
0040b66a  83a488c400000000     AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
0040b672  a130f64000           MOV EAX,[0x0040f630]
0040b677  8b4010               MOV EAX,dword ptr [EAX + 0x10]
0040b67a  fe4843               DEC byte ptr [EAX + 0x43]
0040b67d  a130f64000           MOV EAX,[0x0040f630]
0040b682  8b4810               MOV ECX,dword ptr [EAX + 0x10]
0040b685  80794300             CMP byte ptr [ECX + 0x43],0x0
0040b689  7509                 JNZ 0x0040b694
0040b68b  836004fe             AND dword ptr [EAX + 0x4],0xfffffffe
0040b68f  a130f64000           MOV EAX,[0x0040f630]
0040b694  837808ff             CMP dword ptr [EAX + 0x8],-0x1
0040b698  756c                 JNZ 0x0040b706
0040b69a  53                   PUSH EBX
0040b69b  6a00                 PUSH 0x0
0040b69d  ff700c               PUSH dword ptr [EAX + 0xc]
0040b6a0  ffd7                 CALL EDI
0040b6a2  a130f64000           MOV EAX,[0x0040f630]
0040b6a7  ff7010               PUSH dword ptr [EAX + 0x10]
0040b6aa  6a00                 PUSH 0x0
0040b6ac  ff353cf64000         PUSH dword ptr [0x0040f63c]
0040b6b2  ff15e4d04000         CALL dword ptr [0x0040d0e4]
0040b6b8  a134f64000           MOV EAX,[0x0040f634]
0040b6bd  8b1538f64000         MOV EDX,dword ptr [0x0040f638]
0040b6c3  8d0480               LEA EAX,[EAX + EAX*0x4]
0040b6c6  c1e002               SHL EAX,0x2
0040b6c9  8bc8                 MOV ECX,EAX
0040b6cb  a130f64000           MOV EAX,[0x0040f630]
0040b6d0  2bc8                 SUB ECX,EAX
0040b6d2  8d4c11ec             LEA ECX,[ECX + EDX*0x1 + -0x14]
0040b6d6  51                   PUSH ECX
0040b6d7  8d4814               LEA ECX,[EAX + 0x14]
0040b6da  51                   PUSH ECX
0040b6db  50                   PUSH EAX
0040b6dc  e89fbcffff           CALL 0x00407380
0040b6e1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b6e4  83c40c               ADD ESP,0xc
0040b6e7  ff0d34f64000         DEC dword ptr [0x0040f634]
0040b6ed  3b0530f64000         CMP EAX,dword ptr [0x0040f630]
0040b6f3  7603                 JBE 0x0040b6f8
0040b6f5  83e814               SUB EAX,0x14
0040b6f8  8b0d38f64000         MOV ECX,dword ptr [0x0040f638]
0040b6fe  890d2cf64000         MOV dword ptr [0x0040f62c],ECX
0040b704  eb03                 JMP 0x0040b709
0040b706  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b709  a330f64000           MOV [0x0040f630],EAX
0040b70e  893528f64000         MOV dword ptr [0x0040f628],ESI
0040b714  5f                   POP EDI
0040b715  5e                   POP ESI
0040b716  5b                   POP EBX
0040b717  c9                   LEAVE
0040b718  c3                   RET

; ==== FUNCTION FUN_0040b719 entry=0040b719 sig=int * __cdecl FUN_0040b719(uint * param_1)
0040b719  55                   PUSH EBP
0040b71a  8bec                 MOV EBP,ESP
0040b71c  83ec14               SUB ESP,0x14
0040b71f  a134f64000           MOV EAX,[0x0040f634]
0040b724  8b1538f64000         MOV EDX,dword ptr [0x0040f638]
0040b72a  53                   PUSH EBX
0040b72b  56                   PUSH ESI
0040b72c  8d0480               LEA EAX,[EAX + EAX*0x4]
0040b72f  57                   PUSH EDI
0040b730  8d3c82               LEA EDI,[EDX + EAX*0x4]
0040b733  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b736  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040b739  8d4817               LEA ECX,[EAX + 0x17]
0040b73c  83e1f0               AND ECX,0xfffffff0
0040b73f  894df0               MOV dword ptr [EBP + -0x10],ECX
0040b742  c1f904               SAR ECX,0x4
0040b745  49                   DEC ECX
0040b746  83f920               CMP ECX,0x20
0040b749  7d0e                 JGE 0x0040b759
0040b74b  83ceff               OR ESI,0xffffffff
0040b74e  d3ee                 SHR ESI,CL
0040b750  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
0040b754  8975f4               MOV dword ptr [EBP + -0xc],ESI
0040b757  eb10                 JMP 0x0040b769
0040b759  83c1e0               ADD ECX,-0x20
0040b75c  83c8ff               OR EAX,0xffffffff
0040b75f  33f6                 XOR ESI,ESI
0040b761  d3e8                 SHR EAX,CL
0040b763  8975f4               MOV dword ptr [EBP + -0xc],ESI
0040b766  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040b769  a12cf64000           MOV EAX,[0x0040f62c]
0040b76e  8bd8                 MOV EBX,EAX
0040b770  3bdf                 CMP EBX,EDI
0040b772  895d08               MOV dword ptr [EBP + 0x8],EBX
0040b775  7319                 JNC 0x0040b790
0040b777  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
0040b77a  8b3b                 MOV EDI,dword ptr [EBX]
0040b77c  234df8               AND ECX,dword ptr [EBP + -0x8]
0040b77f  23fe                 AND EDI,ESI
0040b781  0bcf                 OR ECX,EDI
0040b783  750b                 JNZ 0x0040b790
0040b785  83c314               ADD EBX,0x14
0040b788  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040b78b  895d08               MOV dword ptr [EBP + 0x8],EBX
0040b78e  72e7                 JC 0x0040b777
0040b790  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040b793  7579                 JNZ 0x0040b80e
0040b795  8bda                 MOV EBX,EDX
0040b797  3bd8                 CMP EBX,EAX
0040b799  895d08               MOV dword ptr [EBP + 0x8],EBX
0040b79c  7315                 JNC 0x0040b7b3
0040b79e  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
0040b7a1  8b3b                 MOV EDI,dword ptr [EBX]
0040b7a3  234df8               AND ECX,dword ptr [EBP + -0x8]
0040b7a6  23fe                 AND EDI,ESI
0040b7a8  0bcf                 OR ECX,EDI
0040b7aa  7505                 JNZ 0x0040b7b1
0040b7ac  83c314               ADD EBX,0x14
0040b7af  ebe6                 JMP 0x0040b797
0040b7b1  3bd8                 CMP EBX,EAX
0040b7b3  7559                 JNZ 0x0040b80e
0040b7b5  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040b7b8  7311                 JNC 0x0040b7cb
0040b7ba  837b0800             CMP dword ptr [EBX + 0x8],0x0
0040b7be  7508                 JNZ 0x0040b7c8
0040b7c0  83c314               ADD EBX,0x14
0040b7c3  895d08               MOV dword ptr [EBP + 0x8],EBX
0040b7c6  ebed                 JMP 0x0040b7b5
0040b7c8  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
0040b7cb  7526                 JNZ 0x0040b7f3
0040b7cd  8bda                 MOV EBX,EDX
0040b7cf  3bd8                 CMP EBX,EAX
0040b7d1  895d08               MOV dword ptr [EBP + 0x8],EBX
0040b7d4  730d                 JNC 0x0040b7e3
0040b7d6  837b0800             CMP dword ptr [EBX + 0x8],0x0
0040b7da  7505                 JNZ 0x0040b7e1
0040b7dc  83c314               ADD EBX,0x14
0040b7df  ebee                 JMP 0x0040b7cf
0040b7e1  3bd8                 CMP EBX,EAX
0040b7e3  750e                 JNZ 0x0040b7f3
0040b7e5  e838020000           CALL 0x0040ba22
0040b7ea  8bd8                 MOV EBX,EAX
0040b7ec  85db                 TEST EBX,EBX
0040b7ee  895d08               MOV dword ptr [EBP + 0x8],EBX
0040b7f1  7414                 JZ 0x0040b807
0040b7f3  53                   PUSH EBX
0040b7f4  e8da020000           CALL 0x0040bad3
0040b7f9  59                   POP ECX
0040b7fa  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
0040b7fd  8901                 MOV dword ptr [ECX],EAX
0040b7ff  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040b802  8338ff               CMP dword ptr [EAX],-0x1
0040b805  7507                 JNZ 0x0040b80e
0040b807  33c0                 XOR EAX,EAX
0040b809  e90f020000           JMP 0x0040ba1d
0040b80e  891d2cf64000         MOV dword ptr [0x0040f62c],EBX
0040b814  8b4310               MOV EAX,dword ptr [EBX + 0x10]
0040b817  8b10                 MOV EDX,dword ptr [EAX]
0040b819  83faff               CMP EDX,-0x1
0040b81c  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040b81f  7414                 JZ 0x0040b835
0040b821  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
0040b828  8b7c9044             MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
0040b82c  234df8               AND ECX,dword ptr [EBP + -0x8]
0040b82f  23fe                 AND EDI,ESI
0040b831  0bcf                 OR ECX,EDI
0040b833  7537                 JNZ 0x0040b86c
0040b835  8b90c4000000         MOV EDX,dword ptr [EAX + 0xc4]
0040b83b  8b7044               MOV ESI,dword ptr [EAX + 0x44]
0040b83e  2355f8               AND EDX,dword ptr [EBP + -0x8]
0040b841  2375f4               AND ESI,dword ptr [EBP + -0xc]
0040b844  8365fc00             AND dword ptr [EBP + -0x4],0x0
0040b848  8d4844               LEA ECX,[EAX + 0x44]
0040b84b  0bd6                 OR EDX,ESI
0040b84d  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
0040b850  7517                 JNZ 0x0040b869
0040b852  8b9184000000         MOV EDX,dword ptr [ECX + 0x84]
0040b858  ff45fc               INC dword ptr [EBP + -0x4]
0040b85b  2355f8               AND EDX,dword ptr [EBP + -0x8]
0040b85e  83c104               ADD ECX,0x4
0040b861  8bfe                 MOV EDI,ESI
0040b863  2339                 AND EDI,dword ptr [ECX]
0040b865  0bd7                 OR EDX,EDI
0040b867  74e9                 JZ 0x0040b852
0040b869  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040b86c  8bca                 MOV ECX,EDX
0040b86e  33ff                 XOR EDI,EDI
0040b870  69c904020000         IMUL ECX,ECX,0x204
0040b876  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
0040b87d  894df4               MOV dword ptr [EBP + -0xc],ECX
0040b880  8b4c9044             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
0040b884  23ce                 AND ECX,ESI
0040b886  750d                 JNZ 0x0040b895
0040b888  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
0040b88f  6a20                 PUSH 0x20
0040b891  234df8               AND ECX,dword ptr [EBP + -0x8]
0040b894  5f                   POP EDI
0040b895  85c9                 TEST ECX,ECX
0040b897  7c05                 JL 0x0040b89e
0040b899  d1e1                 SHL ECX,0x1
0040b89b  47                   INC EDI
0040b89c  ebf7                 JMP 0x0040b895
0040b89e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040b8a1  8b54f904             MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
0040b8a5  8b0a                 MOV ECX,dword ptr [EDX]
0040b8a7  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
0040b8aa  8bf1                 MOV ESI,ECX
0040b8ac  894df8               MOV dword ptr [EBP + -0x8],ECX
0040b8af  c1fe04               SAR ESI,0x4
0040b8b2  4e                   DEC ESI
0040b8b3  83fe3f               CMP ESI,0x3f
0040b8b6  7e03                 JLE 0x0040b8bb
0040b8b8  6a3f                 PUSH 0x3f
0040b8ba  5e                   POP ESI
0040b8bb  3bf7                 CMP ESI,EDI
0040b8bd  0f840d010000         JZ 0x0040b9d0
0040b8c3  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040b8c6  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
0040b8c9  7561                 JNZ 0x0040b92c
0040b8cb  83ff20               CMP EDI,0x20
0040b8ce  7d2b                 JGE 0x0040b8fb
0040b8d0  bb00000080           MOV EBX,0x80000000
0040b8d5  8bcf                 MOV ECX,EDI
0040b8d7  d3eb                 SHR EBX,CL
0040b8d9  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040b8dc  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
0040b8e0  f7d3                 NOT EBX
0040b8e2  895dec               MOV dword ptr [EBP + -0x14],EBX
0040b8e5  235c8844             AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
0040b8e9  895c8844             MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
0040b8ed  fe0f                 DEC byte ptr [EDI]
0040b8ef  7538                 JNZ 0x0040b929
0040b8f1  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040b8f4  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040b8f7  210b                 AND dword ptr [EBX],ECX
0040b8f9  eb31                 JMP 0x0040b92c
0040b8fb  8d4fe0               LEA ECX,[EDI + -0x20]
0040b8fe  bb00000080           MOV EBX,0x80000000
0040b903  d3eb                 SHR EBX,CL
0040b905  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040b908  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
0040b90c  8d8c88c4000000       LEA ECX,[EAX + ECX*0x4 + 0xc4]
0040b913  f7d3                 NOT EBX
0040b915  2119                 AND dword ptr [ECX],EBX
0040b917  fe0f                 DEC byte ptr [EDI]
0040b919  895dec               MOV dword ptr [EBP + -0x14],EBX
0040b91c  750b                 JNZ 0x0040b929
0040b91e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040b921  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040b924  214b04               AND dword ptr [EBX + 0x4],ECX
0040b927  eb03                 JMP 0x0040b92c
0040b929  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040b92c  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
0040b92f  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
0040b932  837df800             CMP dword ptr [EBP + -0x8],0x0
0040b936  897904               MOV dword ptr [ECX + 0x4],EDI
0040b939  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040b93c  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
0040b93f  897908               MOV dword ptr [ECX + 0x8],EDI
0040b942  0f8494000000         JZ 0x0040b9dc
0040b948  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040b94b  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
0040b94f  8d0cf1               LEA ECX,[ECX + ESI*0x8]
0040b952  897a04               MOV dword ptr [EDX + 0x4],EDI
0040b955  894a08               MOV dword ptr [EDX + 0x8],ECX
0040b958  895104               MOV dword ptr [ECX + 0x4],EDX
0040b95b  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040b95e  895108               MOV dword ptr [ECX + 0x8],EDX
0040b961  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040b964  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
0040b967  7564                 JNZ 0x0040b9cd
0040b969  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
0040b96d  83fe20               CMP ESI,0x20
0040b970  884d0b               MOV byte ptr [EBP + 0xb],CL
0040b973  7d29                 JGE 0x0040b99e
0040b975  fec1                 INC CL
0040b977  807d0b00             CMP byte ptr [EBP + 0xb],0x0
0040b97b  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
0040b97f  750b                 JNZ 0x0040b98c
0040b981  bf00000080           MOV EDI,0x80000000
0040b986  8bce                 MOV ECX,ESI
0040b988  d3ef                 SHR EDI,CL
0040b98a  093b                 OR dword ptr [EBX],EDI
0040b98c  bf00000080           MOV EDI,0x80000000
0040b991  8bce                 MOV ECX,ESI
0040b993  d3ef                 SHR EDI,CL
0040b995  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040b998  097c8844             OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
0040b99c  eb2f                 JMP 0x0040b9cd
0040b99e  fec1                 INC CL
0040b9a0  807d0b00             CMP byte ptr [EBP + 0xb],0x0
0040b9a4  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
0040b9a8  750d                 JNZ 0x0040b9b7
0040b9aa  8d4ee0               LEA ECX,[ESI + -0x20]
0040b9ad  bf00000080           MOV EDI,0x80000000
0040b9b2  d3ef                 SHR EDI,CL
0040b9b4  097b04               OR dword ptr [EBX + 0x4],EDI
0040b9b7  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040b9ba  8dbc88c4000000       LEA EDI,[EAX + ECX*0x4 + 0xc4]
0040b9c1  8d4ee0               LEA ECX,[ESI + -0x20]
0040b9c4  be00000080           MOV ESI,0x80000000
0040b9c9  d3ee                 SHR ESI,CL
0040b9cb  0937                 OR dword ptr [EDI],ESI
0040b9cd  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040b9d0  85c9                 TEST ECX,ECX
0040b9d2  740b                 JZ 0x0040b9df
0040b9d4  890a                 MOV dword ptr [EDX],ECX
0040b9d6  894c11fc             MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
0040b9da  eb03                 JMP 0x0040b9df
0040b9dc  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040b9df  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
0040b9e2  03d1                 ADD EDX,ECX
0040b9e4  8d4e01               LEA ECX,[ESI + 0x1]
0040b9e7  890a                 MOV dword ptr [EDX],ECX
0040b9e9  894c32fc             MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
0040b9ed  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
0040b9f0  8b0e                 MOV ECX,dword ptr [ESI]
0040b9f2  85c9                 TEST ECX,ECX
0040b9f4  8d7901               LEA EDI,[ECX + 0x1]
0040b9f7  893e                 MOV dword ptr [ESI],EDI
0040b9f9  751a                 JNZ 0x0040ba15
0040b9fb  3b1d30f64000         CMP EBX,dword ptr [0x0040f630]
0040ba01  7512                 JNZ 0x0040ba15
0040ba03  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040ba06  3b0d28f64000         CMP ECX,dword ptr [0x0040f628]
0040ba0c  7507                 JNZ 0x0040ba15
0040ba0e  832530f6400000       AND dword ptr [0x0040f630],0x0
0040ba15  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040ba18  8908                 MOV dword ptr [EAX],ECX
0040ba1a  8d4204               LEA EAX,[EDX + 0x4]
0040ba1d  5f                   POP EDI
0040ba1e  5e                   POP ESI
0040ba1f  5b                   POP EBX
0040ba20  c9                   LEAVE
0040ba21  c3                   RET

; ==== FUNCTION FUN_0040ba22 entry=0040ba22 sig=undefined4 * __stdcall FUN_0040ba22(void)
0040ba22  a134f64000           MOV EAX,[0x0040f634]
0040ba27  8b0d24f64000         MOV ECX,dword ptr [0x0040f624]
0040ba2d  56                   PUSH ESI
0040ba2e  57                   PUSH EDI
0040ba2f  33ff                 XOR EDI,EDI
0040ba31  3bc1                 CMP EAX,ECX
0040ba33  7530                 JNZ 0x0040ba65
0040ba35  8d448950             LEA EAX,[ECX + ECX*0x4 + 0x50]
0040ba39  c1e002               SHL EAX,0x2
0040ba3c  50                   PUSH EAX
0040ba3d  ff3538f64000         PUSH dword ptr [0x0040f638]
0040ba43  57                   PUSH EDI
0040ba44  ff353cf64000         PUSH dword ptr [0x0040f63c]
0040ba4a  ff1588d04000         CALL dword ptr [0x0040d088]
0040ba50  3bc7                 CMP EAX,EDI
0040ba52  7461                 JZ 0x0040bab5
0040ba54  830524f6400010       ADD dword ptr [0x0040f624],0x10
0040ba5b  a338f64000           MOV [0x0040f638],EAX
0040ba60  a134f64000           MOV EAX,[0x0040f634]
0040ba65  8b0d38f64000         MOV ECX,dword ptr [0x0040f638]
0040ba6b  68c4410000           PUSH 0x41c4
0040ba70  6a08                 PUSH 0x8
0040ba72  8d0480               LEA EAX,[EAX + EAX*0x4]
0040ba75  ff353cf64000         PUSH dword ptr [0x0040f63c]
0040ba7b  8d3481               LEA ESI,[ECX + EAX*0x4]
0040ba7e  ff1518d14000         CALL dword ptr [0x0040d118]
0040ba84  3bc7                 CMP EAX,EDI
0040ba86  894610               MOV dword ptr [ESI + 0x10],EAX
0040ba89  742a                 JZ 0x0040bab5
0040ba8b  6a04                 PUSH 0x4
0040ba8d  6800200000           PUSH 0x2000
0040ba92  6800001000           PUSH 0x100000
0040ba97  57                   PUSH EDI
0040ba98  ff1510d14000         CALL dword ptr [0x0040d110]
0040ba9e  3bc7                 CMP EAX,EDI
0040baa0  89460c               MOV dword ptr [ESI + 0xc],EAX
0040baa3  7514                 JNZ 0x0040bab9
0040baa5  ff7610               PUSH dword ptr [ESI + 0x10]
0040baa8  57                   PUSH EDI
0040baa9  ff353cf64000         PUSH dword ptr [0x0040f63c]
0040baaf  ff15e4d04000         CALL dword ptr [0x0040d0e4]
0040bab5  33c0                 XOR EAX,EAX
0040bab7  eb17                 JMP 0x0040bad0
0040bab9  834e08ff             OR dword ptr [ESI + 0x8],0xffffffff
0040babd  893e                 MOV dword ptr [ESI],EDI
0040babf  897e04               MOV dword ptr [ESI + 0x4],EDI
0040bac2  ff0534f64000         INC dword ptr [0x0040f634]
0040bac8  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040bacb  8308ff               OR dword ptr [EAX],0xffffffff
0040bace  8bc6                 MOV EAX,ESI
0040bad0  5f                   POP EDI
0040bad1  5e                   POP ESI
0040bad2  c3                   RET

; ==== FUNCTION FUN_0040bad3 entry=0040bad3 sig=int __cdecl FUN_0040bad3(int param_1)
0040bad3  55                   PUSH EBP
0040bad4  8bec                 MOV EBP,ESP
0040bad6  51                   PUSH ECX
0040bad7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040bada  53                   PUSH EBX
0040badb  56                   PUSH ESI
0040badc  57                   PUSH EDI
0040badd  8b7110               MOV ESI,dword ptr [ECX + 0x10]
0040bae0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0040bae3  33db                 XOR EBX,EBX
0040bae5  85c0                 TEST EAX,EAX
0040bae7  7c05                 JL 0x0040baee
0040bae9  d1e0                 SHL EAX,0x1
0040baeb  43                   INC EBX
0040baec  ebf7                 JMP 0x0040bae5
0040baee  8bc3                 MOV EAX,EBX
0040baf0  6a3f                 PUSH 0x3f
0040baf2  69c004020000         IMUL EAX,EAX,0x204
0040baf8  5a                   POP EDX
0040baf9  8d843044010000       LEA EAX,[EAX + ESI*0x1 + 0x144]
0040bb00  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040bb03  894008               MOV dword ptr [EAX + 0x8],EAX
0040bb06  894004               MOV dword ptr [EAX + 0x4],EAX
0040bb09  83c008               ADD EAX,0x8
0040bb0c  4a                   DEC EDX
0040bb0d  75f4                 JNZ 0x0040bb03
0040bb0f  8bfb                 MOV EDI,EBX
0040bb11  6a04                 PUSH 0x4
0040bb13  c1e70f               SHL EDI,0xf
0040bb16  03790c               ADD EDI,dword ptr [ECX + 0xc]
0040bb19  6800100000           PUSH 0x1000
0040bb1e  6800800000           PUSH 0x8000
0040bb23  57                   PUSH EDI
0040bb24  ff1510d14000         CALL dword ptr [0x0040d110]
0040bb2a  85c0                 TEST EAX,EAX
0040bb2c  7508                 JNZ 0x0040bb36
0040bb2e  83c8ff               OR EAX,0xffffffff
0040bb31  e993000000           JMP 0x0040bbc9
0040bb36  8d9700700000         LEA EDX,[EDI + 0x7000]
0040bb3c  3bfa                 CMP EDI,EDX
0040bb3e  773c                 JA 0x0040bb7c
0040bb40  8d4710               LEA EAX,[EDI + 0x10]
0040bb43  8348f8ff             OR dword ptr [EAX + -0x8],0xffffffff
0040bb47  8388ec0f0000ff       OR dword ptr [EAX + 0xfec],0xffffffff
0040bb4e  8d88fc0f0000         LEA ECX,[EAX + 0xffc]
0040bb54  c740fcf00f0000       MOV dword ptr [EAX + -0x4],0xff0
0040bb5b  8908                 MOV dword ptr [EAX],ECX
0040bb5d  8d88fcefffff         LEA ECX,[EAX + 0xffffeffc]
0040bb63  894804               MOV dword ptr [EAX + 0x4],ECX
0040bb66  c780e80f0000f00f0000 MOV dword ptr [EAX + 0xfe8],0xff0
0040bb70  0500100000           ADD EAX,0x1000
0040bb75  8d48f0               LEA ECX,[EAX + -0x10]
0040bb78  3bca                 CMP ECX,EDX
0040bb7a  76c7                 JBE 0x0040bb43
0040bb7c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bb7f  8d4f0c               LEA ECX,[EDI + 0xc]
0040bb82  05f8010000           ADD EAX,0x1f8
0040bb87  6a01                 PUSH 0x1
0040bb89  5f                   POP EDI
0040bb8a  894804               MOV dword ptr [EAX + 0x4],ECX
0040bb8d  894108               MOV dword ptr [ECX + 0x8],EAX
0040bb90  8d4a0c               LEA ECX,[EDX + 0xc]
0040bb93  894808               MOV dword ptr [EAX + 0x8],ECX
0040bb96  894104               MOV dword ptr [ECX + 0x4],EAX
0040bb99  83649e4400           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
0040bb9e  89bc9ec4000000       MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
0040bba5  8a4643               MOV AL,byte ptr [ESI + 0x43]
0040bba8  8ac8                 MOV CL,AL
0040bbaa  fec1                 INC CL
0040bbac  84c0                 TEST AL,AL
0040bbae  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040bbb1  884e43               MOV byte ptr [ESI + 0x43],CL
0040bbb4  7503                 JNZ 0x0040bbb9
0040bbb6  097804               OR dword ptr [EAX + 0x4],EDI
0040bbb9  ba00000080           MOV EDX,0x80000000
0040bbbe  8bcb                 MOV ECX,EBX
0040bbc0  d3ea                 SHR EDX,CL
0040bbc2  f7d2                 NOT EDX
0040bbc4  215008               AND dword ptr [EAX + 0x8],EDX
0040bbc7  8bc3                 MOV EAX,EBX
0040bbc9  5f                   POP EDI
0040bbca  5e                   POP ESI
0040bbcb  5b                   POP EBX
0040bbcc  c9                   LEAVE
0040bbcd  c3                   RET

; ==== FUNCTION FUN_0040bbce entry=0040bbce sig=undefined4 __cdecl FUN_0040bbce(uint * param_1, int param_2, int param_3)
0040bbce  55                   PUSH EBP
0040bbcf  8bec                 MOV EBP,ESP
0040bbd1  83ec0c               SUB ESP,0xc
0040bbd4  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040bbd7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040bbda  53                   PUSH EBX
0040bbdb  56                   PUSH ESI
0040bbdc  57                   PUSH EDI
0040bbdd  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040bbe0  8bd7                 MOV EDX,EDI
0040bbe2  8d7017               LEA ESI,[EAX + 0x17]
0040bbe5  2b510c               SUB EDX,dword ptr [ECX + 0xc]
0040bbe8  8b4110               MOV EAX,dword ptr [ECX + 0x10]
0040bbeb  83e6f0               AND ESI,0xfffffff0
0040bbee  c1ea0f               SHR EDX,0xf
0040bbf1  8bca                 MOV ECX,EDX
0040bbf3  69c904020000         IMUL ECX,ECX,0x204
0040bbf9  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
0040bc00  894df4               MOV dword ptr [EBP + -0xc],ECX
0040bc03  8b4ffc               MOV ECX,dword ptr [EDI + -0x4]
0040bc06  49                   DEC ECX
0040bc07  3bf1                 CMP ESI,ECX
0040bc09  894d10               MOV dword ptr [EBP + 0x10],ECX
0040bc0c  8b5c39fc             MOV EBX,dword ptr [ECX + EDI*0x1 + -0x4]
0040bc10  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
0040bc14  895dfc               MOV dword ptr [EBP + -0x4],EBX
0040bc17  0f8e5f010000         JLE 0x0040bd7c
0040bc1d  f6c301               TEST BL,0x1
0040bc20  0f854f010000         JNZ 0x0040bd75
0040bc26  03d9                 ADD EBX,ECX
0040bc28  3bf3                 CMP ESI,EBX
0040bc2a  0f8f45010000         JG 0x0040bd75
0040bc30  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040bc33  c1f904               SAR ECX,0x4
0040bc36  49                   DEC ECX
0040bc37  83f93f               CMP ECX,0x3f
0040bc3a  894df8               MOV dword ptr [EBP + -0x8],ECX
0040bc3d  7606                 JBE 0x0040bc45
0040bc3f  6a3f                 PUSH 0x3f
0040bc41  59                   POP ECX
0040bc42  894df8               MOV dword ptr [EBP + -0x8],ECX
0040bc45  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
0040bc48  3b5f08               CMP EBX,dword ptr [EDI + 0x8]
0040bc4b  7548                 JNZ 0x0040bc95
0040bc4d  83f920               CMP ECX,0x20
0040bc50  731f                 JNC 0x0040bc71
0040bc52  bb00000080           MOV EBX,0x80000000
0040bc57  d3eb                 SHR EBX,CL
0040bc59  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040bc5c  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040bc60  f7d3                 NOT EBX
0040bc62  215c9044             AND dword ptr [EAX + EDX*0x4 + 0x44],EBX
0040bc66  fe09                 DEC byte ptr [ECX]
0040bc68  752b                 JNZ 0x0040bc95
0040bc6a  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040bc6d  2119                 AND dword ptr [ECX],EBX
0040bc6f  eb24                 JMP 0x0040bc95
0040bc71  83c1e0               ADD ECX,-0x20
0040bc74  bb00000080           MOV EBX,0x80000000
0040bc79  d3eb                 SHR EBX,CL
0040bc7b  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040bc7e  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
0040bc82  f7d3                 NOT EBX
0040bc84  219c90c4000000       AND dword ptr [EAX + EDX*0x4 + 0xc4],EBX
0040bc8b  fe09                 DEC byte ptr [ECX]
0040bc8d  7506                 JNZ 0x0040bc95
0040bc8f  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040bc92  215904               AND dword ptr [ECX + 0x4],EBX
0040bc95  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
0040bc98  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
0040bc9b  895904               MOV dword ptr [ECX + 0x4],EBX
0040bc9e  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
0040bca1  8b7f08               MOV EDI,dword ptr [EDI + 0x8]
0040bca4  897908               MOV dword ptr [ECX + 0x8],EDI
0040bca7  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040bcaa  2bce                 SUB ECX,ESI
0040bcac  014dfc               ADD dword ptr [EBP + -0x4],ECX
0040bcaf  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040bcb3  0f8eaa000000         JLE 0x0040bd63
0040bcb9  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
0040bcbc  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040bcbf  c1ff04               SAR EDI,0x4
0040bcc2  4f                   DEC EDI
0040bcc3  8d4c31fc             LEA ECX,[ECX + ESI*0x1 + -0x4]
0040bcc7  83ff3f               CMP EDI,0x3f
0040bcca  7603                 JBE 0x0040bccf
0040bccc  6a3f                 PUSH 0x3f
0040bcce  5f                   POP EDI
0040bccf  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
0040bcd2  8d1cfb               LEA EBX,[EBX + EDI*0x8]
0040bcd5  895d10               MOV dword ptr [EBP + 0x10],EBX
0040bcd8  8b5b04               MOV EBX,dword ptr [EBX + 0x4]
0040bcdb  895904               MOV dword ptr [ECX + 0x4],EBX
0040bcde  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
0040bce1  895908               MOV dword ptr [ECX + 0x8],EBX
0040bce4  894b04               MOV dword ptr [EBX + 0x4],ECX
0040bce7  8b5904               MOV EBX,dword ptr [ECX + 0x4]
0040bcea  894b08               MOV dword ptr [EBX + 0x8],ECX
0040bced  8b5904               MOV EBX,dword ptr [ECX + 0x4]
0040bcf0  3b5908               CMP EBX,dword ptr [ECX + 0x8]
0040bcf3  755c                 JNZ 0x0040bd51
0040bcf5  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
0040bcf9  83ff20               CMP EDI,0x20
0040bcfc  884d13               MOV byte ptr [EBP + 0x13],CL
0040bcff  fec1                 INC CL
0040bd01  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
0040bd05  7321                 JNC 0x0040bd28
0040bd07  807d1300             CMP byte ptr [EBP + 0x13],0x0
0040bd0b  750e                 JNZ 0x0040bd1b
0040bd0d  bb00000080           MOV EBX,0x80000000
0040bd12  8bcf                 MOV ECX,EDI
0040bd14  d3eb                 SHR EBX,CL
0040bd16  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040bd19  0919                 OR dword ptr [ECX],EBX
0040bd1b  8d449044             LEA EAX,[EAX + EDX*0x4 + 0x44]
0040bd1f  ba00000080           MOV EDX,0x80000000
0040bd24  8bcf                 MOV ECX,EDI
0040bd26  eb25                 JMP 0x0040bd4d
0040bd28  807d1300             CMP byte ptr [EBP + 0x13],0x0
0040bd2c  7510                 JNZ 0x0040bd3e
0040bd2e  8d4fe0               LEA ECX,[EDI + -0x20]
0040bd31  bb00000080           MOV EBX,0x80000000
0040bd36  d3eb                 SHR EBX,CL
0040bd38  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040bd3b  095904               OR dword ptr [ECX + 0x4],EBX
0040bd3e  8d8490c4000000       LEA EAX,[EAX + EDX*0x4 + 0xc4]
0040bd45  8d4fe0               LEA ECX,[EDI + -0x20]
0040bd48  ba00000080           MOV EDX,0x80000000
0040bd4d  d3ea                 SHR EDX,CL
0040bd4f  0910                 OR dword ptr [EAX],EDX
0040bd51  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040bd54  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040bd57  8d4432fc             LEA EAX,[EDX + ESI*0x1 + -0x4]
0040bd5b  8908                 MOV dword ptr [EAX],ECX
0040bd5d  894c01fc             MOV dword ptr [ECX + EAX*0x1 + -0x4],ECX
0040bd61  eb03                 JMP 0x0040bd66
0040bd63  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040bd66  8d4601               LEA EAX,[ESI + 0x1]
0040bd69  8942fc               MOV dword ptr [EDX + -0x4],EAX
0040bd6c  894432f8             MOV dword ptr [EDX + ESI*0x1 + -0x8],EAX
0040bd70  e947010000           JMP 0x0040bebc
0040bd75  33c0                 XOR EAX,EAX
0040bd77  e943010000           JMP 0x0040bebf
0040bd7c  0f8d3a010000         JGE 0x0040bebc
0040bd82  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040bd85  297510               SUB dword ptr [EBP + 0x10],ESI
0040bd88  8d4e01               LEA ECX,[ESI + 0x1]
0040bd8b  894bfc               MOV dword ptr [EBX + -0x4],ECX
0040bd8e  8d5c33fc             LEA EBX,[EBX + ESI*0x1 + -0x4]
0040bd92  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0040bd95  895d0c               MOV dword ptr [EBP + 0xc],EBX
0040bd98  c1fe04               SAR ESI,0x4
0040bd9b  4e                   DEC ESI
0040bd9c  894bfc               MOV dword ptr [EBX + -0x4],ECX
0040bd9f  83fe3f               CMP ESI,0x3f
0040bda2  7603                 JBE 0x0040bda7
0040bda4  6a3f                 PUSH 0x3f
0040bda6  5e                   POP ESI
0040bda7  f645fc01             TEST byte ptr [EBP + -0x4],0x1
0040bdab  0f8585000000         JNZ 0x0040be36
0040bdb1  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
0040bdb4  c1fe04               SAR ESI,0x4
0040bdb7  4e                   DEC ESI
0040bdb8  83fe3f               CMP ESI,0x3f
0040bdbb  7603                 JBE 0x0040bdc0
0040bdbd  6a3f                 PUSH 0x3f
0040bdbf  5e                   POP ESI
0040bdc0  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
0040bdc3  3b4f08               CMP ECX,dword ptr [EDI + 0x8]
0040bdc6  7547                 JNZ 0x0040be0f
0040bdc8  83fe20               CMP ESI,0x20
0040bdcb  731e                 JNC 0x0040bdeb
0040bdcd  bb00000080           MOV EBX,0x80000000
0040bdd2  8bce                 MOV ECX,ESI
0040bdd4  d3eb                 SHR EBX,CL
0040bdd6  8d740604             LEA ESI,[ESI + EAX*0x1 + 0x4]
0040bdda  f7d3                 NOT EBX
0040bddc  215c9044             AND dword ptr [EAX + EDX*0x4 + 0x44],EBX
0040bde0  fe0e                 DEC byte ptr [ESI]
0040bde2  7528                 JNZ 0x0040be0c
0040bde4  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040bde7  2119                 AND dword ptr [ECX],EBX
0040bde9  eb21                 JMP 0x0040be0c
0040bdeb  8d4ee0               LEA ECX,[ESI + -0x20]
0040bdee  bb00000080           MOV EBX,0x80000000
0040bdf3  d3eb                 SHR EBX,CL
0040bdf5  8d4c0604             LEA ECX,[ESI + EAX*0x1 + 0x4]
0040bdf9  f7d3                 NOT EBX
0040bdfb  219c90c4000000       AND dword ptr [EAX + EDX*0x4 + 0xc4],EBX
0040be02  fe09                 DEC byte ptr [ECX]
0040be04  7506                 JNZ 0x0040be0c
0040be06  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040be09  215904               AND dword ptr [ECX + 0x4],EBX
0040be0c  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040be0f  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
0040be12  8b7704               MOV ESI,dword ptr [EDI + 0x4]
0040be15  897104               MOV dword ptr [ECX + 0x4],ESI
0040be18  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
0040be1b  8b7708               MOV ESI,dword ptr [EDI + 0x8]
0040be1e  897108               MOV dword ptr [ECX + 0x8],ESI
0040be21  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0040be24  0375fc               ADD ESI,dword ptr [EBP + -0x4]
0040be27  897510               MOV dword ptr [EBP + 0x10],ESI
0040be2a  c1fe04               SAR ESI,0x4
0040be2d  4e                   DEC ESI
0040be2e  83fe3f               CMP ESI,0x3f
0040be31  7603                 JBE 0x0040be36
0040be33  6a3f                 PUSH 0x3f
0040be35  5e                   POP ESI
0040be36  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040be39  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
0040be3d  8d0cf1               LEA ECX,[ECX + ESI*0x8]
0040be40  897b04               MOV dword ptr [EBX + 0x4],EDI
0040be43  894b08               MOV dword ptr [EBX + 0x8],ECX
0040be46  895904               MOV dword ptr [ECX + 0x4],EBX
0040be49  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
0040be4c  895908               MOV dword ptr [ECX + 0x8],EBX
0040be4f  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
0040be52  3b4b08               CMP ECX,dword ptr [EBX + 0x8]
0040be55  755c                 JNZ 0x0040beb3
0040be57  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
0040be5b  83fe20               CMP ESI,0x20
0040be5e  884d0f               MOV byte ptr [EBP + 0xf],CL
0040be61  fec1                 INC CL
0040be63  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
0040be67  7321                 JNC 0x0040be8a
0040be69  807d0f00             CMP byte ptr [EBP + 0xf],0x0
0040be6d  750e                 JNZ 0x0040be7d
0040be6f  bf00000080           MOV EDI,0x80000000
0040be74  8bce                 MOV ECX,ESI
0040be76  d3ef                 SHR EDI,CL
0040be78  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040be7b  0939                 OR dword ptr [ECX],EDI
0040be7d  8d449044             LEA EAX,[EAX + EDX*0x4 + 0x44]
0040be81  ba00000080           MOV EDX,0x80000000
0040be86  8bce                 MOV ECX,ESI
0040be88  eb25                 JMP 0x0040beaf
0040be8a  807d0f00             CMP byte ptr [EBP + 0xf],0x0
0040be8e  7510                 JNZ 0x0040bea0
0040be90  8d4ee0               LEA ECX,[ESI + -0x20]
0040be93  bf00000080           MOV EDI,0x80000000
0040be98  d3ef                 SHR EDI,CL
0040be9a  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040be9d  097904               OR dword ptr [ECX + 0x4],EDI
0040bea0  8d8490c4000000       LEA EAX,[EAX + EDX*0x4 + 0xc4]
0040bea7  8d4ee0               LEA ECX,[ESI + -0x20]
0040beaa  ba00000080           MOV EDX,0x80000000
0040beaf  d3ea                 SHR EDX,CL
0040beb1  0910                 OR dword ptr [EAX],EDX
0040beb3  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040beb6  8903                 MOV dword ptr [EBX],EAX
0040beb8  894418fc             MOV dword ptr [EAX + EBX*0x1 + -0x4],EAX
0040bebc  6a01                 PUSH 0x1
0040bebe  58                   POP EAX
0040bebf  5f                   POP EDI
0040bec0  5e                   POP ESI
0040bec1  5b                   POP EBX
0040bec2  c9                   LEAVE
0040bec3  c3                   RET

; ==== FUNCTION FUN_0040bec4 entry=0040bec4 sig=int __cdecl FUN_0040bec4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
0040bec4  53                   PUSH EBX
0040bec5  33db                 XOR EBX,EBX
0040bec7  391d88f44000         CMP dword ptr [0x0040f488],EBX
0040becd  56                   PUSH ESI
0040bece  57                   PUSH EDI
0040becf  7542                 JNZ 0x0040bf13
0040bed1  689cd54000           PUSH 0x40d59c
0040bed6  ff1548d04000         CALL dword ptr [0x0040d048]
0040bedc  8bf8                 MOV EDI,EAX
0040bede  3bfb                 CMP EDI,EBX
0040bee0  7467                 JZ 0x0040bf49
0040bee2  8b354cd04000         MOV ESI,dword ptr [0x0040d04c]
0040bee8  6890d54000           PUSH 0x40d590
0040beed  57                   PUSH EDI
0040beee  ffd6                 CALL ESI
0040bef0  85c0                 TEST EAX,EAX
0040bef2  a388f44000           MOV [0x0040f488],EAX
0040bef7  7450                 JZ 0x0040bf49
0040bef9  6880d54000           PUSH 0x40d580
0040befe  57                   PUSH EDI
0040beff  ffd6                 CALL ESI
0040bf01  686cd54000           PUSH 0x40d56c
0040bf06  57                   PUSH EDI
0040bf07  a38cf44000           MOV [0x0040f48c],EAX
0040bf0c  ffd6                 CALL ESI
0040bf0e  a390f44000           MOV [0x0040f490],EAX
0040bf13  a18cf44000           MOV EAX,[0x0040f48c]
0040bf18  85c0                 TEST EAX,EAX
0040bf1a  7416                 JZ 0x0040bf32
0040bf1c  ffd0                 CALL EAX
0040bf1e  8bd8                 MOV EBX,EAX
0040bf20  85db                 TEST EBX,EBX
0040bf22  740e                 JZ 0x0040bf32
0040bf24  a190f44000           MOV EAX,[0x0040f490]
0040bf29  85c0                 TEST EAX,EAX
0040bf2b  7405                 JZ 0x0040bf32
0040bf2d  53                   PUSH EBX
0040bf2e  ffd0                 CALL EAX
0040bf30  8bd8                 MOV EBX,EAX
0040bf32  ff742418             PUSH dword ptr [ESP + 0x18]
0040bf36  ff742418             PUSH dword ptr [ESP + 0x18]
0040bf3a  ff742418             PUSH dword ptr [ESP + 0x18]
0040bf3e  53                   PUSH EBX
0040bf3f  ff1588f44000         CALL dword ptr [0x0040f488]
0040bf45  5f                   POP EDI
0040bf46  5e                   POP ESI
0040bf47  5b                   POP EBX
0040bf48  c3                   RET
0040bf49  33c0                 XOR EAX,EAX
0040bf4b  ebf8                 JMP 0x0040bf45

; ==== FUNCTION FUN_0040bf4d entry=0040bf4d sig=undefined4 __cdecl FUN_0040bf4d(undefined4 param_1)
0040bf4d  a198f44000           MOV EAX,[0x0040f498]
0040bf52  85c0                 TEST EAX,EAX
0040bf54  740f                 JZ 0x0040bf65
0040bf56  ff742404             PUSH dword ptr [ESP + 0x4]
0040bf5a  ffd0                 CALL EAX
0040bf5c  85c0                 TEST EAX,EAX
0040bf5e  59                   POP ECX
0040bf5f  7404                 JZ 0x0040bf65
0040bf61  6a01                 PUSH 0x1
0040bf63  58                   POP EAX
0040bf64  c3                   RET
0040bf65  33c0                 XOR EAX,EAX
0040bf67  c3                   RET
compiler_data_0040bf68:
0040bf68  db[8] 

; ==== FUNCTION FUN_0040bf70 entry=0040bf70 sig=undefined __stdcall FUN_0040bf70(void)
0040bf70  51                   PUSH ECX
0040bf71  3d00100000           CMP EAX,0x1000
0040bf76  8d4c2408             LEA ECX,[ESP + 0x8]
0040bf7a  7214                 JC 0x0040bf90
0040bf7c  81e900100000         SUB ECX,0x1000
0040bf82  2d00100000           SUB EAX,0x1000
0040bf87  8501                 TEST dword ptr [ECX],EAX
0040bf89  3d00100000           CMP EAX,0x1000
0040bf8e  73ec                 JNC 0x0040bf7c
0040bf90  2bc8                 SUB ECX,EAX
0040bf92  8bc4                 MOV EAX,ESP
0040bf94  8501                 TEST dword ptr [ECX],EAX
0040bf96  8be1                 MOV ESP,ECX
0040bf98  8b08                 MOV ECX,dword ptr [EAX]
0040bf9a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040bf9d  50                   PUSH EAX
0040bf9e  c3                   RET

; ==== FUNCTION FUN_0040bf9f entry=0040bf9f sig=int * __cdecl FUN_0040bf9f(int * param_1, uint * param_2)
0040bf9f  53                   PUSH EBX
0040bfa0  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
0040bfa4  55                   PUSH EBP
0040bfa5  56                   PUSH ESI
0040bfa6  85db                 TEST EBX,EBX
0040bfa8  57                   PUSH EDI
0040bfa9  750f                 JNZ 0x0040bfba
0040bfab  ff742418             PUSH dword ptr [ESP + 0x18]
0040bfaf  e820d4ffff           CALL 0x004093d4
0040bfb4  59                   POP ECX
0040bfb5  e900010000           JMP 0x0040c0ba
0040bfba  8b742418             MOV ESI,dword ptr [ESP + 0x18]
0040bfbe  85f6                 TEST ESI,ESI
0040bfc0  750e                 JNZ 0x0040bfd0
0040bfc2  53                   PUSH EBX
0040bfc3  e880d4ffff           CALL 0x00409448
0040bfc8  59                   POP ECX
0040bfc9  33c0                 XOR EAX,EAX
0040bfcb  e9ea000000           JMP 0x0040c0ba
0040bfd0  33ff                 XOR EDI,EDI
0040bfd2  83fee0               CMP ESI,-0x20
0040bfd5  0f87c0000000         JA 0x0040c09b
0040bfdb  53                   PUSH EBX
0040bfdc  e8e2f3ffff           CALL 0x0040b3c3
0040bfe1  8be8                 MOV EBP,EAX
0040bfe3  59                   POP ECX
0040bfe4  85ed                 TEST EBP,EBP
0040bfe6  0f848c000000         JZ 0x0040c078
0040bfec  3b35d0eb4000         CMP ESI,dword ptr [0x0040ebd0]
0040bff2  7744                 JA 0x0040c038
0040bff4  56                   PUSH ESI
0040bff5  53                   PUSH EBX
0040bff6  55                   PUSH EBP
0040bff7  e8d2fbffff           CALL 0x0040bbce
0040bffc  83c40c               ADD ESP,0xc
0040bfff  85c0                 TEST EAX,EAX
0040c001  7404                 JZ 0x0040c007
0040c003  8bfb                 MOV EDI,EBX
0040c005  eb29                 JMP 0x0040c030
0040c007  56                   PUSH ESI
0040c008  e80cf7ffff           CALL 0x0040b719
0040c00d  8bf8                 MOV EDI,EAX
0040c00f  59                   POP ECX
0040c010  85ff                 TEST EDI,EDI
0040c012  7424                 JZ 0x0040c038
0040c014  8b43fc               MOV EAX,dword ptr [EBX + -0x4]
0040c017  48                   DEC EAX
0040c018  3bc6                 CMP EAX,ESI
0040c01a  7202                 JC 0x0040c01e
0040c01c  8bc6                 MOV EAX,ESI
0040c01e  50                   PUSH EAX
0040c01f  53                   PUSH EBX
0040c020  57                   PUSH EDI
0040c021  e82af0ffff           CALL 0x0040b050
0040c026  53                   PUSH EBX
0040c027  55                   PUSH EBP
0040c028  e8c1f3ffff           CALL 0x0040b3ee
0040c02d  83c414               ADD ESP,0x14
0040c030  85ff                 TEST EDI,EDI
0040c032  0f8580000000         JNZ 0x0040c0b8
0040c038  85f6                 TEST ESI,ESI
0040c03a  7503                 JNZ 0x0040c03f
0040c03c  6a01                 PUSH 0x1
0040c03e  5e                   POP ESI
0040c03f  83c60f               ADD ESI,0xf
0040c042  83e6f0               AND ESI,0xfffffff0
0040c045  56                   PUSH ESI
0040c046  6a00                 PUSH 0x0
0040c048  ff353cf64000         PUSH dword ptr [0x0040f63c]
0040c04e  ff1518d14000         CALL dword ptr [0x0040d118]
0040c054  8bf8                 MOV EDI,EAX
0040c056  85ff                 TEST EDI,EDI
0040c058  7441                 JZ 0x0040c09b
0040c05a  8b43fc               MOV EAX,dword ptr [EBX + -0x4]
0040c05d  48                   DEC EAX
0040c05e  3bc6                 CMP EAX,ESI
0040c060  7202                 JC 0x0040c064
0040c062  8bc6                 MOV EAX,ESI
0040c064  50                   PUSH EAX
0040c065  53                   PUSH EBX
0040c066  57                   PUSH EDI
0040c067  e8e4efffff           CALL 0x0040b050
0040c06c  53                   PUSH EBX
0040c06d  55                   PUSH EBP
0040c06e  e87bf3ffff           CALL 0x0040b3ee
0040c073  83c414               ADD ESP,0x14
0040c076  eb1f                 JMP 0x0040c097
0040c078  85f6                 TEST ESI,ESI
0040c07a  7503                 JNZ 0x0040c07f
0040c07c  6a01                 PUSH 0x1
0040c07e  5e                   POP ESI
0040c07f  83c60f               ADD ESI,0xf
0040c082  83e6f0               AND ESI,0xfffffff0
0040c085  56                   PUSH ESI
0040c086  53                   PUSH EBX
0040c087  6a00                 PUSH 0x0
0040c089  ff353cf64000         PUSH dword ptr [0x0040f63c]
0040c08f  ff1588d04000         CALL dword ptr [0x0040d088]
0040c095  8bf8                 MOV EDI,EAX
0040c097  85ff                 TEST EDI,EDI
0040c099  751d                 JNZ 0x0040c0b8
0040c09b  833d94f4400000       CMP dword ptr [0x0040f494],0x0
0040c0a2  7414                 JZ 0x0040c0b8
0040c0a4  56                   PUSH ESI
0040c0a5  e8a3feffff           CALL 0x0040bf4d
0040c0aa  85c0                 TEST EAX,EAX
0040c0ac  59                   POP ECX
0040c0ad  0f851dffffff         JNZ 0x0040bfd0
0040c0b3  e911ffffff           JMP 0x0040bfc9
0040c0b8  8bc7                 MOV EAX,EDI
0040c0ba  5f                   POP EDI
0040c0bb  5e                   POP ESI
0040c0bc  5d                   POP EBP
0040c0bd  5b                   POP EBX
0040c0be  c3                   RET

; ==== FUNCTION FUN_0040c0bf entry=0040c0bf sig=uint * __cdecl FUN_0040c0bf(uint * param_1, uint param_2)
0040c0bf  55                   PUSH EBP
0040c0c0  8bec                 MOV EBP,ESP
0040c0c2  833d6cf7400000       CMP dword ptr [0x0040f76c],0x0
0040c0c9  750f                 JNZ 0x0040c0da
0040c0cb  ff750c               PUSH dword ptr [EBP + 0xc]
0040c0ce  ff7508               PUSH dword ptr [EBP + 0x8]
0040c0d1  e8eac6ffff           CALL 0x004087c0
0040c0d6  59                   POP ECX
0040c0d7  59                   POP ECX
0040c0d8  5d                   POP EBP
0040c0d9  c3                   RET
0040c0da  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040c0dd  660fb601             MOVZX AX,byte ptr [ECX]
0040c0e1  6685c0               TEST AX,AX
0040c0e4  743a                 JZ 0x0040c120
0040c0e6  0fb6d0               MOVZX EDX,AL
0040c0e9  f68281f8400004       TEST byte ptr [EDX + 0x40f881],0x4
0040c0f0  741a                 JZ 0x0040c10c
0040c0f2  8a5101               MOV DL,byte ptr [ECX + 0x1]
0040c0f5  41                   INC ECX
0040c0f6  84d2                 TEST DL,DL
0040c0f8  741d                 JZ 0x0040c117
0040c0fa  0fb7c0               MOVZX EAX,AX
0040c0fd  0fb6d2               MOVZX EDX,DL
0040c100  c1e008               SHL EAX,0x8
0040c103  0bc2                 OR EAX,EDX
0040c105  39450c               CMP dword ptr [EBP + 0xc],EAX
0040c108  7411                 JZ 0x0040c11b
0040c10a  eb08                 JMP 0x0040c114
0040c10c  0fb7d0               MOVZX EDX,AX
0040c10f  39550c               CMP dword ptr [EBP + 0xc],EDX
0040c112  740c                 JZ 0x0040c120
0040c114  41                   INC ECX
0040c115  ebc6                 JMP 0x0040c0dd
0040c117  33c0                 XOR EAX,EAX
0040c119  5d                   POP EBP
0040c11a  c3                   RET
0040c11b  8d41ff               LEA EAX,[ECX + -0x1]
0040c11e  5d                   POP EBP
0040c11f  c3                   RET
0040c120  0fb7d0               MOVZX EDX,AX
0040c123  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040c126  2bc2                 SUB EAX,EDX
0040c128  f7d8                 NEG EAX
0040c12a  1bc0                 SBB EAX,EAX
0040c12c  f7d0                 NOT EAX
0040c12e  23c1                 AND EAX,ECX
0040c130  5d                   POP EBP
0040c131  c3                   RET

; ==== FUNCTION FUN_0040c132 entry=0040c132 sig=uint * __cdecl FUN_0040c132(uint * param_1)
0040c132  56                   PUSH ESI
0040c133  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040c137  85f6                 TEST ESI,ESI
0040c139  741e                 JZ 0x0040c159
0040c13b  56                   PUSH ESI
0040c13c  e80fbbffff           CALL 0x00407c50
0040c141  40                   INC EAX
0040c142  50                   PUSH EAX
0040c143  e88cd2ffff           CALL 0x004093d4
0040c148  59                   POP ECX
0040c149  85c0                 TEST EAX,EAX
0040c14b  59                   POP ECX
0040c14c  740b                 JZ 0x0040c159
0040c14e  56                   PUSH ESI
0040c14f  50                   PUSH EAX
0040c150  e8bbebffff           CALL 0x0040ad10
0040c155  59                   POP ECX
0040c156  59                   POP ECX
0040c157  5e                   POP ESI
0040c158  c3                   RET
0040c159  33c0                 XOR EAX,EAX
0040c15b  5e                   POP ESI
0040c15c  c3                   RET

; ==== FUNCTION FUN_0040c15d entry=0040c15d sig=int __thiscall FUN_0040c15d(void * this, byte * param_1)
0040c15d  53                   PUSH EBX
0040c15e  55                   PUSH EBP
0040c15f  56                   PUSH ESI
0040c160  57                   PUSH EDI
0040c161  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040c165  833d80e9400001       CMP dword ptr [0x0040e980],0x1
0040c16c  7e0f                 JLE 0x0040c17d
0040c16e  0fb607               MOVZX EAX,byte ptr [EDI]
0040c171  6a08                 PUSH 0x8
0040c173  50                   PUSH EAX
0040c174  e867e6ffff           CALL 0x0040a7e0
0040c179  59                   POP ECX
0040c17a  59                   POP ECX
0040c17b  eb0f                 JMP 0x0040c18c
0040c17d  0fb607               MOVZX EAX,byte ptr [EDI]
0040c180  8b0d8ce94000         MOV ECX,dword ptr [0x0040e98c]
0040c186  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
0040c189  83e008               AND EAX,0x8
0040c18c  85c0                 TEST EAX,EAX
0040c18e  7403                 JZ 0x0040c193
0040c190  47                   INC EDI
0040c191  ebd2                 JMP 0x0040c165
0040c193  0fb637               MOVZX ESI,byte ptr [EDI]
0040c196  47                   INC EDI
0040c197  83fe2d               CMP ESI,0x2d
0040c19a  8bee                 MOV EBP,ESI
0040c19c  7405                 JZ 0x0040c1a3
0040c19e  83fe2b               CMP ESI,0x2b
0040c1a1  7504                 JNZ 0x0040c1a7
0040c1a3  0fb637               MOVZX ESI,byte ptr [EDI]
0040c1a6  47                   INC EDI
0040c1a7  33db                 XOR EBX,EBX
0040c1a9  833d80e9400001       CMP dword ptr [0x0040e980],0x1
0040c1b0  7e0c                 JLE 0x0040c1be
0040c1b2  6a04                 PUSH 0x4
0040c1b4  56                   PUSH ESI
0040c1b5  e826e6ffff           CALL 0x0040a7e0
0040c1ba  59                   POP ECX
0040c1bb  59                   POP ECX
0040c1bc  eb0b                 JMP 0x0040c1c9
0040c1be  a18ce94000           MOV EAX,[0x0040e98c]
0040c1c3  8a0470               MOV AL,byte ptr [EAX + ESI*0x2]
0040c1c6  83e004               AND EAX,0x4
0040c1c9  85c0                 TEST EAX,EAX
0040c1cb  740d                 JZ 0x0040c1da
0040c1cd  8d049b               LEA EAX,[EBX + EBX*0x4]
0040c1d0  8d5c46d0             LEA EBX,[ESI + EAX*0x2 + -0x30]
0040c1d4  0fb637               MOVZX ESI,byte ptr [EDI]
0040c1d7  47                   INC EDI
0040c1d8  ebcf                 JMP 0x0040c1a9
0040c1da  83fd2d               CMP EBP,0x2d
0040c1dd  8bc3                 MOV EAX,EBX
0040c1df  7502                 JNZ 0x0040c1e3
0040c1e1  f7d8                 NEG EAX
0040c1e3  5f                   POP EDI
0040c1e4  5e                   POP ESI
0040c1e5  5d                   POP EBP
0040c1e6  5b                   POP EBX
0040c1e7  c3                   RET
compiler_data_0040c1e8:
0040c1e8  db[8] 

; ==== FUNCTION _strcmp entry=0040c1f0 sig=int __cdecl _strcmp(char * _Str1, char * _Str2)
0040c1f0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040c1f4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040c1f8  f7c203000000         TEST EDX,0x3
0040c1fe  753c                 JNZ 0x0040c23c
0040c200  8b02                 MOV EAX,dword ptr [EDX]
0040c202  3a01                 CMP AL,byte ptr [ECX]
0040c204  752e                 JNZ 0x0040c234
0040c206  0ac0                 OR AL,AL
0040c208  7426                 JZ 0x0040c230
0040c20a  3a6101               CMP AH,byte ptr [ECX + 0x1]
0040c20d  7525                 JNZ 0x0040c234
0040c20f  0ae4                 OR AH,AH
0040c211  741d                 JZ 0x0040c230
0040c213  c1e810               SHR EAX,0x10
0040c216  3a4102               CMP AL,byte ptr [ECX + 0x2]
0040c219  7519                 JNZ 0x0040c234
0040c21b  0ac0                 OR AL,AL
0040c21d  7411                 JZ 0x0040c230
0040c21f  3a6103               CMP AH,byte ptr [ECX + 0x3]
0040c222  7510                 JNZ 0x0040c234
0040c224  83c104               ADD ECX,0x4
0040c227  83c204               ADD EDX,0x4
0040c22a  0ae4                 OR AH,AH
0040c22c  75d2                 JNZ 0x0040c200
0040c22e  8bff                 MOV EDI,EDI
0040c230  33c0                 XOR EAX,EAX
0040c232  c3                   RET
compiler_data_0040c233:
0040c233  db[1] 
0040c234  1bc0                 SBB EAX,EAX
0040c236  d1e0                 SHL EAX,0x1
0040c238  40                   INC EAX
0040c239  c3                   RET

; ==== FUNCTION FUN_0040c23a entry=0040c23a sig=int __fastcall FUN_0040c23a(byte * param_1, byte * param_2)
0040c23a  8bff                 MOV EDI,EDI
0040c23c  f7c201000000         TEST EDX,0x1
0040c242  7414                 JZ 0x0040c258
0040c244  8a02                 MOV AL,byte ptr [EDX]
0040c246  42                   INC EDX
0040c247  3a01                 CMP AL,byte ptr [ECX]
0040c249  75e9                 JNZ 0x0040c234
0040c24b  41                   INC ECX
0040c24c  0ac0                 OR AL,AL
0040c24e  74e0                 JZ 0x0040c230
0040c250  f7c202000000         TEST EDX,0x2
0040c256  74a8                 JZ 0x0040c200
0040c258  668b02               MOV AX,word ptr [EDX]
0040c25b  83c202               ADD EDX,0x2
0040c25e  3a01                 CMP AL,byte ptr [ECX]
0040c260  75d2                 JNZ 0x0040c234
0040c262  0ac0                 OR AL,AL
0040c264  74ca                 JZ 0x0040c230
0040c266  3a6101               CMP AH,byte ptr [ECX + 0x1]
0040c269  75c9                 JNZ 0x0040c234
0040c26b  0ae4                 OR AH,AH
0040c26d  74c1                 JZ 0x0040c230
0040c26f  83c102               ADD ECX,0x2
0040c272  eb8c                 JMP 0x0040c200

; ==== FUNCTION FUN_0040c274 entry=0040c274 sig=undefined4 __cdecl FUN_0040c274(uint param_1, uint param_2, uint * param_3)
0040c274  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040c278  56                   PUSH ESI
0040c279  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040c27d  33c0                 XOR EAX,EAX
0040c27f  8d0c32               LEA ECX,[EDX + ESI*0x1]
0040c282  3bca                 CMP ECX,EDX
0040c284  7204                 JC 0x0040c28a
0040c286  3bce                 CMP ECX,ESI
0040c288  7303                 JNC 0x0040c28d
0040c28a  6a01                 PUSH 0x1
0040c28c  58                   POP EAX
0040c28d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040c291  5e                   POP ESI
0040c292  890a                 MOV dword ptr [EDX],ECX
0040c294  c3                   RET

; ==== FUNCTION ___add_12 entry=0040c295 sig=undefined __cdecl ___add_12(uint * param_1, uint * param_2)
0040c295  56                   PUSH ESI
0040c296  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0040c29a  57                   PUSH EDI
0040c29b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040c29f  56                   PUSH ESI
0040c2a0  ff37                 PUSH dword ptr [EDI]
0040c2a2  ff36                 PUSH dword ptr [ESI]
0040c2a4  e8cbffffff           CALL 0x0040c274
0040c2a9  83c40c               ADD ESP,0xc
0040c2ac  85c0                 TEST EAX,EAX
0040c2ae  7417                 JZ 0x0040c2c7
0040c2b0  8d4604               LEA EAX,[ESI + 0x4]
0040c2b3  50                   PUSH EAX
0040c2b4  6a01                 PUSH 0x1
0040c2b6  ff30                 PUSH dword ptr [EAX]
0040c2b8  e8b7ffffff           CALL 0x0040c274
0040c2bd  83c40c               ADD ESP,0xc
0040c2c0  85c0                 TEST EAX,EAX
0040c2c2  7403                 JZ 0x0040c2c7
0040c2c4  ff4608               INC dword ptr [ESI + 0x8]
0040c2c7  8d4604               LEA EAX,[ESI + 0x4]
0040c2ca  50                   PUSH EAX
0040c2cb  ff7704               PUSH dword ptr [EDI + 0x4]
0040c2ce  ff30                 PUSH dword ptr [EAX]
0040c2d0  e89fffffff           CALL 0x0040c274
0040c2d5  83c40c               ADD ESP,0xc
0040c2d8  85c0                 TEST EAX,EAX
0040c2da  7403                 JZ 0x0040c2df
0040c2dc  ff4608               INC dword ptr [ESI + 0x8]
0040c2df  8d4608               LEA EAX,[ESI + 0x8]
0040c2e2  50                   PUSH EAX
0040c2e3  ff7708               PUSH dword ptr [EDI + 0x8]
0040c2e6  ff30                 PUSH dword ptr [EAX]
0040c2e8  e887ffffff           CALL 0x0040c274
0040c2ed  83c40c               ADD ESP,0xc
0040c2f0  5f                   POP EDI
0040c2f1  5e                   POP ESI
0040c2f2  c3                   RET

; ==== FUNCTION FUN_0040c2f3 entry=0040c2f3 sig=undefined __cdecl FUN_0040c2f3(uint * param_1)
0040c2f3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c2f7  56                   PUSH ESI
0040c2f8  57                   PUSH EDI
0040c2f9  8b30                 MOV ESI,dword ptr [EAX]
0040c2fb  8b7804               MOV EDI,dword ptr [EAX + 0x4]
0040c2fe  8bce                 MOV ECX,ESI
0040c300  03f6                 ADD ESI,ESI
0040c302  8930                 MOV dword ptr [EAX],ESI
0040c304  8d343f               LEA ESI,[EDI + EDI*0x1]
0040c307  c1e91f               SHR ECX,0x1f
0040c30a  0bf1                 OR ESI,ECX
0040c30c  8b4808               MOV ECX,dword ptr [EAX + 0x8]
0040c30f  8bd7                 MOV EDX,EDI
0040c311  897004               MOV dword ptr [EAX + 0x4],ESI
0040c314  c1ea1f               SHR EDX,0x1f
0040c317  d1e1                 SHL ECX,0x1
0040c319  0bca                 OR ECX,EDX
0040c31b  5f                   POP EDI
0040c31c  894808               MOV dword ptr [EAX + 0x8],ECX
0040c31f  5e                   POP ESI
0040c320  c3                   RET

; ==== FUNCTION FUN_0040c321 entry=0040c321 sig=undefined __cdecl FUN_0040c321(uint * param_1)
0040c321  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c325  56                   PUSH ESI
0040c326  57                   PUSH EDI
0040c327  8b5008               MOV EDX,dword ptr [EAX + 0x8]
0040c32a  8b4804               MOV ECX,dword ptr [EAX + 0x4]
0040c32d  8bf2                 MOV ESI,EDX
0040c32f  8bf9                 MOV EDI,ECX
0040c331  c1e61f               SHL ESI,0x1f
0040c334  d1e9                 SHR ECX,0x1
0040c336  0bce                 OR ECX,ESI
0040c338  894804               MOV dword ptr [EAX + 0x4],ECX
0040c33b  8b08                 MOV ECX,dword ptr [EAX]
0040c33d  c1e71f               SHL EDI,0x1f
0040c340  d1e9                 SHR ECX,0x1
0040c342  d1ea                 SHR EDX,0x1
0040c344  0bcf                 OR ECX,EDI
0040c346  5f                   POP EDI
0040c347  895008               MOV dword ptr [EAX + 0x8],EDX
0040c34a  8908                 MOV dword ptr [EAX],ECX
0040c34c  5e                   POP ESI
0040c34d  c3                   RET

; ==== FUNCTION FUN_0040c34e entry=0040c34e sig=undefined __cdecl FUN_0040c34e(char * param_1, int param_2, uint * param_3)
0040c34e  55                   PUSH EBP
0040c34f  8bec                 MOV EBP,ESP
0040c351  83ec10               SUB ESP,0x10
0040c354  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040c357  53                   PUSH EBX
0040c358  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
0040c35b  33d2                 XOR EDX,EDX
0040c35d  3bc2                 CMP EAX,EDX
0040c35f  56                   PUSH ESI
0040c360  c745fc4e400000       MOV dword ptr [EBP + -0x4],0x404e
0040c367  8913                 MOV dword ptr [EBX],EDX
0040c369  895304               MOV dword ptr [EBX + 0x4],EDX
0040c36c  895308               MOV dword ptr [EBX + 0x8],EDX
0040c36f  7651                 JBE 0x0040c3c2
0040c371  57                   PUSH EDI
0040c372  894510               MOV dword ptr [EBP + 0x10],EAX
0040c375  8bf3                 MOV ESI,EBX
0040c377  8d7df0               LEA EDI,[EBP + -0x10]
0040c37a  a5                   MOVSD ES:EDI,ESI
0040c37b  a5                   MOVSD ES:EDI,ESI
0040c37c  53                   PUSH EBX
0040c37d  a5                   MOVSD ES:EDI,ESI
0040c37e  e870ffffff           CALL 0x0040c2f3
0040c383  53                   PUSH EBX
0040c384  e86affffff           CALL 0x0040c2f3
0040c389  8d45f0               LEA EAX,[EBP + -0x10]
0040c38c  50                   PUSH EAX
0040c38d  53                   PUSH EBX
0040c38e  e802ffffff           CALL 0x0040c295
0040c393  53                   PUSH EBX
0040c394  e85affffff           CALL 0x0040c2f3
0040c399  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040c39c  8365f400             AND dword ptr [EBP + -0xc],0x0
0040c3a0  8365f800             AND dword ptr [EBP + -0x8],0x0
0040c3a4  0fbe00               MOVSX EAX,byte ptr [EAX]
0040c3a7  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040c3aa  8d45f0               LEA EAX,[EBP + -0x10]
0040c3ad  50                   PUSH EAX
0040c3ae  53                   PUSH EBX
0040c3af  e8e1feffff           CALL 0x0040c295
0040c3b4  83c41c               ADD ESP,0x1c
0040c3b7  ff4508               INC dword ptr [EBP + 0x8]
0040c3ba  ff4d10               DEC dword ptr [EBP + 0x10]
0040c3bd  75b6                 JNZ 0x0040c375
0040c3bf  33d2                 XOR EDX,EDX
0040c3c1  5f                   POP EDI
0040c3c2  395308               CMP dword ptr [EBX + 0x8],EDX
0040c3c5  7528                 JNZ 0x0040c3ef
0040c3c7  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
0040c3ca  8bc1                 MOV EAX,ECX
0040c3cc  c1e810               SHR EAX,0x10
0040c3cf  894308               MOV dword ptr [EBX + 0x8],EAX
0040c3d2  8b03                 MOV EAX,dword ptr [EBX]
0040c3d4  8bf0                 MOV ESI,EAX
0040c3d6  c1ee10               SHR ESI,0x10
0040c3d9  c1e110               SHL ECX,0x10
0040c3dc  0bf1                 OR ESI,ECX
0040c3de  c1e010               SHL EAX,0x10
0040c3e1  8145fcf0ff0000       ADD dword ptr [EBP + -0x4],0xfff0
0040c3e8  897304               MOV dword ptr [EBX + 0x4],ESI
0040c3eb  8903                 MOV dword ptr [EBX],EAX
0040c3ed  ebd3                 JMP 0x0040c3c2
0040c3ef  be00800000           MOV ESI,0x8000
0040c3f4  857308               TEST dword ptr [EBX + 0x8],ESI
0040c3f7  7510                 JNZ 0x0040c409
0040c3f9  53                   PUSH EBX
0040c3fa  e8f4feffff           CALL 0x0040c2f3
0040c3ff  8145fcffff0000       ADD dword ptr [EBP + -0x4],0xffff
0040c406  59                   POP ECX
0040c407  ebeb                 JMP 0x0040c3f4
0040c409  668b45fc             MOV AX,word ptr [EBP + -0x4]
0040c40d  5e                   POP ESI
0040c40e  6689430a             MOV word ptr [EBX + 0xa],AX
0040c412  5b                   POP EBX
0040c413  c9                   LEAVE
0040c414  c3                   RET

; ==== FUNCTION FUN_0040c415 entry=0040c415 sig=undefined4 __thiscall FUN_0040c415(void * this, ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
0040c415  55                   PUSH EBP
0040c416  8bec                 MOV EBP,ESP
0040c418  83ec5c               SUB ESP,0x5c
0040c41b  53                   PUSH EBX
0040c41c  56                   PUSH ESI
0040c41d  57                   PUSH EDI
0040c41e  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
0040c421  8d45a4               LEA EAX,[EBP + -0x5c]
0040c424  6a01                 PUSH 0x1
0040c426  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040c429  33c0                 XOR EAX,EAX
0040c42b  5a                   POP EDX
0040c42c  8945d8               MOV dword ptr [EBP + -0x28],EAX
0040c42f  8955e8               MOV dword ptr [EBP + -0x18],EDX
0040c432  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040c435  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040c438  8945dc               MOV dword ptr [EBP + -0x24],EAX
0040c43b  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040c43e  8945d4               MOV dword ptr [EBP + -0x2c],EAX
0040c441  8945d0               MOV dword ptr [EBP + -0x30],EAX
0040c444  8945e4               MOV dword ptr [EBP + -0x1c],EAX
0040c447  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040c44a  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040c44d  897d10               MOV dword ptr [EBP + 0x10],EDI
0040c450  8a0f                 MOV CL,byte ptr [EDI]
0040c452  80f920               CMP CL,0x20
0040c455  740f                 JZ 0x0040c466
0040c457  80f909               CMP CL,0x9
0040c45a  740a                 JZ 0x0040c466
0040c45c  80f90a               CMP CL,0xa
0040c45f  7405                 JZ 0x0040c466
0040c461  80f90d               CMP CL,0xd
0040c464  7503                 JNZ 0x0040c469
0040c466  47                   INC EDI
0040c467  ebe7                 JMP 0x0040c450
0040c469  6a04                 PUSH 0x4
0040c46b  5e                   POP ESI
0040c46c  8a1f                 MOV BL,byte ptr [EDI]
0040c46e  47                   INC EDI
0040c46f  83f80b               CMP EAX,0xb
0040c472  0f8777020000         JA 0x0040c6ef
switchD_0040c478::switchD:
0040c478  ff2485b6c84000       JMP dword ptr [EAX*0x4 + 0x40c8b6]
switchD_0040c478::caseD_0:
0040c47f  80fb31               CMP BL,0x31
0040c482  7c0c                 JL 0x0040c490
0040c484  80fb39               CMP BL,0x39
0040c487  7f07                 JG 0x0040c490
0040c489  6a03                 PUSH 0x3
0040c48b  e91d020000           JMP 0x0040c6ad
0040c490  3a1d84e94000         CMP BL,byte ptr [0x0040e984]
0040c496  7507                 JNZ 0x0040c49f
0040c498  6a05                 PUSH 0x5
0040c49a  e946020000           JMP 0x0040c6e5
0040c49f  0fbec3               MOVSX EAX,BL
0040c4a2  83e82b               SUB EAX,0x2b
0040c4a5  741e                 JZ 0x0040c4c5
0040c4a7  48                   DEC EAX
0040c4a8  48                   DEC EAX
0040c4a9  740e                 JZ 0x0040c4b9
0040c4ab  83e803               SUB EAX,0x3
0040c4ae  0f85d4020000         JNZ 0x0040c788
0040c4b4  e98f000000           JMP 0x0040c548
0040c4b9  6a02                 PUSH 0x2
0040c4bb  c745d800800000       MOV dword ptr [EBP + -0x28],0x8000
0040c4c2  58                   POP EAX
0040c4c3  eba7                 JMP 0x0040c46c
0040c4c5  8365d800             AND dword ptr [EBP + -0x28],0x0
0040c4c9  6a02                 PUSH 0x2
0040c4cb  58                   POP EAX
0040c4cc  eb9e                 JMP 0x0040c46c
switchD_0040c478::caseD_1:
0040c4ce  80fb31               CMP BL,0x31
0040c4d1  8955f0               MOV dword ptr [EBP + -0x10],EDX
0040c4d4  7c05                 JL 0x0040c4db
0040c4d6  80fb39               CMP BL,0x39
0040c4d9  7eae                 JLE 0x0040c489
0040c4db  3a1d84e94000         CMP BL,byte ptr [0x0040e984]
0040c4e1  0f84bc000000         JZ 0x0040c5a3
0040c4e7  80fb2b               CMP BL,0x2b
0040c4ea  7431                 JZ 0x0040c51d
0040c4ec  80fb2d               CMP BL,0x2d
0040c4ef  742c                 JZ 0x0040c51d
0040c4f1  80fb30               CMP BL,0x30
0040c4f4  7452                 JZ 0x0040c548
0040c4f6  80fb43               CMP BL,0x43
0040c4f9  0f8e89020000         JLE 0x0040c788
0040c4ff  80fb45               CMP BL,0x45
0040c502  7e12                 JLE 0x0040c516
0040c504  80fb63               CMP BL,0x63
0040c507  0f8e7b020000         JLE 0x0040c788
0040c50d  80fb65               CMP BL,0x65
0040c510  0f8f72020000         JG 0x0040c788
0040c516  6a06                 PUSH 0x6
0040c518  e9c8010000           JMP 0x0040c6e5
0040c51d  4f                   DEC EDI
0040c51e  6a0b                 PUSH 0xb
0040c520  e9c0010000           JMP 0x0040c6e5
switchD_0040c478::caseD_2:
0040c525  80fb31               CMP BL,0x31
0040c528  7c09                 JL 0x0040c533
0040c52a  80fb39               CMP BL,0x39
0040c52d  0f8e56ffffff         JLE 0x0040c489
0040c533  3a1d84e94000         CMP BL,byte ptr [0x0040e984]
0040c539  0f8459ffffff         JZ 0x0040c498
0040c53f  80fb30               CMP BL,0x30
0040c542  0f85b5010000         JNZ 0x0040c6fd
0040c548  8bc2                 MOV EAX,EDX
0040c54a  e91dffffff           JMP 0x0040c46c
switchD_0040c478::caseD_3:
0040c54f  8955f0               MOV dword ptr [EBP + -0x10],EDX
0040c552  391580e94000         CMP dword ptr [0x0040e980],EDX
0040c558  7e11                 JLE 0x0040c56b
0040c55a  0fb6c3               MOVZX EAX,BL
0040c55d  56                   PUSH ESI
0040c55e  50                   PUSH EAX
0040c55f  e87ce2ffff           CALL 0x0040a7e0
0040c564  59                   POP ECX
0040c565  59                   POP ECX
0040c566  6a01                 PUSH 0x1
0040c568  5a                   POP EDX
0040c569  eb0e                 JMP 0x0040c579
0040c56b  8b0d8ce94000         MOV ECX,dword ptr [0x0040e98c]
0040c571  0fb6c3               MOVZX EAX,BL
0040c574  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
0040c577  23c6                 AND EAX,ESI
0040c579  85c0                 TEST EAX,EAX
0040c57b  741e                 JZ 0x0040c59b
0040c57d  837dfc19             CMP dword ptr [EBP + -0x4],0x19
0040c581  7310                 JNC 0x0040c593
0040c583  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040c586  ff45fc               INC dword ptr [EBP + -0x4]
0040c589  80eb30               SUB BL,0x30
0040c58c  ff45f4               INC dword ptr [EBP + -0xc]
0040c58f  8818                 MOV byte ptr [EAX],BL
0040c591  eb03                 JMP 0x0040c596
0040c593  ff45f8               INC dword ptr [EBP + -0x8]
0040c596  8a1f                 MOV BL,byte ptr [EDI]
0040c598  47                   INC EDI
0040c599  ebb7                 JMP 0x0040c552
0040c59b  3a1d84e94000         CMP BL,byte ptr [0x0040e984]
0040c5a1  7567                 JNZ 0x0040c60a
0040c5a3  8bc6                 MOV EAX,ESI
0040c5a5  e9c2feffff           JMP 0x0040c46c
switchD_0040c478::caseD_4:
0040c5aa  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040c5ae  8955f0               MOV dword ptr [EBP + -0x10],EDX
0040c5b1  8955dc               MOV dword ptr [EBP + -0x24],EDX
0040c5b4  750d                 JNZ 0x0040c5c3
0040c5b6  80fb30               CMP BL,0x30
0040c5b9  7508                 JNZ 0x0040c5c3
0040c5bb  ff4df8               DEC dword ptr [EBP + -0x8]
0040c5be  8a1f                 MOV BL,byte ptr [EDI]
0040c5c0  47                   INC EDI
0040c5c1  ebf3                 JMP 0x0040c5b6
0040c5c3  391580e94000         CMP dword ptr [0x0040e980],EDX
0040c5c9  7e11                 JLE 0x0040c5dc
0040c5cb  0fb6c3               MOVZX EAX,BL
0040c5ce  56                   PUSH ESI
0040c5cf  50                   PUSH EAX
0040c5d0  e80be2ffff           CALL 0x0040a7e0
0040c5d5  59                   POP ECX
0040c5d6  59                   POP ECX
0040c5d7  6a01                 PUSH 0x1
0040c5d9  5a                   POP EDX
0040c5da  eb0e                 JMP 0x0040c5ea
0040c5dc  8b0d8ce94000         MOV ECX,dword ptr [0x0040e98c]
0040c5e2  0fb6c3               MOVZX EAX,BL
0040c5e5  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
0040c5e8  23c6                 AND EAX,ESI
0040c5ea  85c0                 TEST EAX,EAX
0040c5ec  741c                 JZ 0x0040c60a
0040c5ee  837dfc19             CMP dword ptr [EBP + -0x4],0x19
0040c5f2  7311                 JNC 0x0040c605
0040c5f4  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040c5f7  ff45fc               INC dword ptr [EBP + -0x4]
0040c5fa  80eb30               SUB BL,0x30
0040c5fd  ff45f4               INC dword ptr [EBP + -0xc]
0040c600  ff4df8               DEC dword ptr [EBP + -0x8]
0040c603  8818                 MOV byte ptr [EAX],BL
0040c605  8a1f                 MOV BL,byte ptr [EDI]
0040c607  47                   INC EDI
0040c608  ebb9                 JMP 0x0040c5c3
0040c60a  80fb2b               CMP BL,0x2b
0040c60d  0f840affffff         JZ 0x0040c51d
0040c613  80fb2d               CMP BL,0x2d
0040c616  0f8401ffffff         JZ 0x0040c51d
0040c61c  e9d5feffff           JMP 0x0040c4f6
switchD_0040c478::caseD_5:
0040c621  391580e94000         CMP dword ptr [0x0040e980],EDX
0040c627  8955dc               MOV dword ptr [EBP + -0x24],EDX
0040c62a  7e11                 JLE 0x0040c63d
0040c62c  0fb6c3               MOVZX EAX,BL
0040c62f  56                   PUSH ESI
0040c630  50                   PUSH EAX
0040c631  e8aae1ffff           CALL 0x0040a7e0
0040c636  59                   POP ECX
0040c637  59                   POP ECX
0040c638  6a01                 PUSH 0x1
0040c63a  5a                   POP EDX
0040c63b  eb0e                 JMP 0x0040c64b
0040c63d  8b0d8ce94000         MOV ECX,dword ptr [0x0040e98c]
0040c643  0fb6c3               MOVZX EAX,BL
0040c646  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
0040c649  23c6                 AND EAX,ESI
0040c64b  85c0                 TEST EAX,EAX
0040c64d  0f84aa000000         JZ 0x0040c6fd
0040c653  8bc6                 MOV EAX,ESI
0040c655  eb57                 JMP 0x0040c6ae
switchD_0040c478::caseD_6:
0040c657  8d4ffe               LEA ECX,[EDI + -0x2]
0040c65a  80fb31               CMP BL,0x31
0040c65d  894d10               MOV dword ptr [EBP + 0x10],ECX
0040c660  7c05                 JL 0x0040c667
0040c662  80fb39               CMP BL,0x39
0040c665  7e44                 JLE 0x0040c6ab
0040c667  0fbec3               MOVSX EAX,BL
0040c66a  83e82b               SUB EAX,0x2b
0040c66d  7474                 JZ 0x0040c6e3
0040c66f  48                   DEC EAX
0040c670  48                   DEC EAX
0040c671  7464                 JZ 0x0040c6d7
0040c673  83e803               SUB EAX,0x3
0040c676  0f850f010000         JNZ 0x0040c78b
0040c67c  6a08                 PUSH 0x8
0040c67e  eb65                 JMP 0x0040c6e5
switchD_0040c478::caseD_8:
0040c680  8955e0               MOV dword ptr [EBP + -0x20],EDX
0040c683  80fb30               CMP BL,0x30
0040c686  7505                 JNZ 0x0040c68d
0040c688  8a1f                 MOV BL,byte ptr [EDI]
0040c68a  47                   INC EDI
0040c68b  ebf6                 JMP 0x0040c683
0040c68d  80fb31               CMP BL,0x31
0040c690  0f8cf2000000         JL 0x0040c788
0040c696  80fb39               CMP BL,0x39
0040c699  0f8fe9000000         JG 0x0040c788
0040c69f  eb0a                 JMP 0x0040c6ab
switchD_0040c478::caseD_7:
0040c6a1  80fb31               CMP BL,0x31
0040c6a4  7c0e                 JL 0x0040c6b4
0040c6a6  80fb39               CMP BL,0x39
0040c6a9  7f09                 JG 0x0040c6b4
0040c6ab  6a09                 PUSH 0x9
0040c6ad  58                   POP EAX
0040c6ae  4f                   DEC EDI
0040c6af  e9b8fdffff           JMP 0x0040c46c
0040c6b4  80fb30               CMP BL,0x30
0040c6b7  7544                 JNZ 0x0040c6fd
0040c6b9  ebc1                 JMP 0x0040c67c
switchD_0040c478::caseD_b:
0040c6bb  837d2000             CMP dword ptr [EBP + 0x20],0x0
0040c6bf  742a                 JZ 0x0040c6eb
0040c6c1  0fbec3               MOVSX EAX,BL
0040c6c4  8d4fff               LEA ECX,[EDI + -0x1]
0040c6c7  83e82b               SUB EAX,0x2b
0040c6ca  894d10               MOV dword ptr [EBP + 0x10],ECX
0040c6cd  7414                 JZ 0x0040c6e3
0040c6cf  48                   DEC EAX
0040c6d0  48                   DEC EAX
0040c6d1  0f85b4000000         JNZ 0x0040c78b
0040c6d7  834de8ff             OR dword ptr [EBP + -0x18],0xffffffff
0040c6db  6a07                 PUSH 0x7
0040c6dd  58                   POP EAX
0040c6de  e989fdffff           JMP 0x0040c46c
0040c6e3  6a07                 PUSH 0x7
0040c6e5  58                   POP EAX
0040c6e6  e981fdffff           JMP 0x0040c46c
0040c6eb  6a0a                 PUSH 0xa
0040c6ed  4f                   DEC EDI
0040c6ee  58                   POP EAX
switchD_0040c478::caseD_a:
0040c6ef  83f80a               CMP EAX,0xa
0040c6f2  0f8495000000         JZ 0x0040c78d
0040c6f8  e96ffdffff           JMP 0x0040c46c
0040c6fd  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
0040c700  e988000000           JMP 0x0040c78d
switchD_0040c478::caseD_9:
0040c705  c745e001000000       MOV dword ptr [EBP + -0x20],0x1
0040c70c  33f6                 XOR ESI,ESI
0040c70e  833d80e9400001       CMP dword ptr [0x0040e980],0x1
0040c715  7e0f                 JLE 0x0040c726
0040c717  0fb6c3               MOVZX EAX,BL
0040c71a  6a04                 PUSH 0x4
0040c71c  50                   PUSH EAX
0040c71d  e8bee0ffff           CALL 0x0040a7e0
0040c722  59                   POP ECX
0040c723  59                   POP ECX
0040c724  eb0f                 JMP 0x0040c735
0040c726  8b0d8ce94000         MOV ECX,dword ptr [0x0040e98c]
0040c72c  0fb6c3               MOVZX EAX,BL
0040c72f  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
0040c732  83e004               AND EAX,0x4
0040c735  85c0                 TEST EAX,EAX
0040c737  741c                 JZ 0x0040c755
0040c739  0fbecb               MOVSX ECX,BL
0040c73c  8d04b6               LEA EAX,[ESI + ESI*0x4]
0040c73f  8d7441d0             LEA ESI,[ECX + EAX*0x2 + -0x30]
0040c743  81fe50140000         CMP ESI,0x1450
0040c749  7f05                 JG 0x0040c750
0040c74b  8a1f                 MOV BL,byte ptr [EDI]
0040c74d  47                   INC EDI
0040c74e  ebbe                 JMP 0x0040c70e
0040c750  be51140000           MOV ESI,0x1451
0040c755  8975e4               MOV dword ptr [EBP + -0x1c],ESI
0040c758  833d80e9400001       CMP dword ptr [0x0040e980],0x1
0040c75f  7e0f                 JLE 0x0040c770
0040c761  0fb6c3               MOVZX EAX,BL
0040c764  6a04                 PUSH 0x4
0040c766  50                   PUSH EAX
0040c767  e874e0ffff           CALL 0x0040a7e0
0040c76c  59                   POP ECX
0040c76d  59                   POP ECX
0040c76e  eb0f                 JMP 0x0040c77f
0040c770  8b0d8ce94000         MOV ECX,dword ptr [0x0040e98c]
0040c776  0fb6c3               MOVZX EAX,BL
0040c779  8a0441               MOV AL,byte ptr [ECX + EAX*0x2]
0040c77c  83e004               AND EAX,0x4
0040c77f  85c0                 TEST EAX,EAX
0040c781  7405                 JZ 0x0040c788
0040c783  8a1f                 MOV BL,byte ptr [EDI]
0040c785  47                   INC EDI
0040c786  ebd0                 JMP 0x0040c758
0040c788  4f                   DEC EDI
0040c789  eb02                 JMP 0x0040c78d
0040c78b  8bf9                 MOV EDI,ECX
0040c78d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040c790  837df000             CMP dword ptr [EBP + -0x10],0x0
0040c794  8938                 MOV dword ptr [EAX],EDI
0040c796  0f84d9000000         JZ 0x0040c875
0040c79c  6a18                 PUSH 0x18
0040c79e  58                   POP EAX
0040c79f  3945fc               CMP dword ptr [EBP + -0x4],EAX
0040c7a2  7615                 JBE 0x0040c7b9
0040c7a4  807dbb05             CMP byte ptr [EBP + -0x45],0x5
0040c7a8  7c03                 JL 0x0040c7ad
0040c7aa  fe45bb               INC byte ptr [EBP + -0x45]
0040c7ad  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040c7b0  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040c7b3  48                   DEC EAX
0040c7b4  ff45f8               INC dword ptr [EBP + -0x8]
0040c7b7  eb03                 JMP 0x0040c7bc
0040c7b9  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040c7bc  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040c7c0  0f86a5000000         JBE 0x0040c86b
0040c7c6  48                   DEC EAX
0040c7c7  803800               CMP byte ptr [EAX],0x0
0040c7ca  7508                 JNZ 0x0040c7d4
0040c7cc  ff4dfc               DEC dword ptr [EBP + -0x4]
0040c7cf  ff45f8               INC dword ptr [EBP + -0x8]
0040c7d2  ebf2                 JMP 0x0040c7c6
0040c7d4  8d45c0               LEA EAX,[EBP + -0x40]
0040c7d7  50                   PUSH EAX
0040c7d8  8d45a4               LEA EAX,[EBP + -0x5c]
0040c7db  ff75fc               PUSH dword ptr [EBP + -0x4]
0040c7de  50                   PUSH EAX
0040c7df  e86afbffff           CALL 0x0040c34e
0040c7e4  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
0040c7e7  33c9                 XOR ECX,ECX
0040c7e9  83c40c               ADD ESP,0xc
0040c7ec  394de8               CMP dword ptr [EBP + -0x18],ECX
0040c7ef  7d02                 JGE 0x0040c7f3
0040c7f1  f7d8                 NEG EAX
0040c7f3  0345f8               ADD EAX,dword ptr [EBP + -0x8]
0040c7f6  394de0               CMP dword ptr [EBP + -0x20],ECX
0040c7f9  7503                 JNZ 0x0040c7fe
0040c7fb  034518               ADD EAX,dword ptr [EBP + 0x18]
0040c7fe  394ddc               CMP dword ptr [EBP + -0x24],ECX
0040c801  7503                 JNZ 0x0040c806
0040c803  2b451c               SUB EAX,dword ptr [EBP + 0x1c]
0040c806  3d50140000           CMP EAX,0x1450
0040c80b  7e30                 JLE 0x0040c83d
0040c80d  c745d401000000       MOV dword ptr [EBP + -0x2c],0x1
0040c814  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
0040c817  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0040c81a  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040c81d  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0040c820  837dd400             CMP dword ptr [EBP + -0x2c],0x0
0040c824  7460                 JZ 0x0040c886
0040c826  33db                 XOR EBX,EBX
0040c828  b8ff7f0000           MOV EAX,0x7fff
0040c82d  be00000080           MOV ESI,0x80000000
0040c832  33d2                 XOR EDX,EDX
0040c834  c745ec02000000       MOV dword ptr [EBP + -0x14],0x2
0040c83b  eb5e                 JMP 0x0040c89b
0040c83d  3db0ebffff           CMP EAX,0xffffebb0
0040c842  7d09                 JGE 0x0040c84d
0040c844  c745d001000000       MOV dword ptr [EBP + -0x30],0x1
0040c84b  ebc7                 JMP 0x0040c814
0040c84d  ff7514               PUSH dword ptr [EBP + 0x14]
0040c850  50                   PUSH EAX
0040c851  8d45c0               LEA EAX,[EBP + -0x40]
0040c854  50                   PUSH EAX
0040c855  e87a050000           CALL 0x0040cdd4
0040c85a  8b55c0               MOV EDX,dword ptr [EBP + -0x40]
0040c85d  8b5dc2               MOV EBX,dword ptr [EBP + -0x3e]
0040c860  8b75c6               MOV ESI,dword ptr [EBP + -0x3a]
0040c863  8b45ca               MOV EAX,dword ptr [EBP + -0x36]
0040c866  83c40c               ADD ESP,0xc
0040c869  ebb5                 JMP 0x0040c820
0040c86b  33d2                 XOR EDX,EDX
0040c86d  33c0                 XOR EAX,EAX
0040c86f  33f6                 XOR ESI,ESI
0040c871  33db                 XOR EBX,EBX
0040c873  ebab                 JMP 0x0040c820
0040c875  33d2                 XOR EDX,EDX
0040c877  33c0                 XOR EAX,EAX
0040c879  33f6                 XOR ESI,ESI
0040c87b  33db                 XOR EBX,EBX
0040c87d  c745ec04000000       MOV dword ptr [EBP + -0x14],0x4
0040c884  eb15                 JMP 0x0040c89b
0040c886  837dd000             CMP dword ptr [EBP + -0x30],0x0
0040c88a  740f                 JZ 0x0040c89b
0040c88c  33d2                 XOR EDX,EDX
0040c88e  33c0                 XOR EAX,EAX
0040c890  33f6                 XOR ESI,ESI
0040c892  33db                 XOR EBX,EBX
0040c894  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
0040c89b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040c89e  0b45d8               OR EAX,dword ptr [EBP + -0x28]
0040c8a1  5f                   POP EDI
0040c8a2  897106               MOV dword ptr [ECX + 0x6],ESI
0040c8a5  895902               MOV dword ptr [ECX + 0x2],EBX
0040c8a8  6689410a             MOV word ptr [ECX + 0xa],AX
0040c8ac  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040c8af  5e                   POP ESI
0040c8b0  668911               MOV word ptr [ECX],DX
0040c8b3  5b                   POP EBX
0040c8b4  c9                   LEAVE
0040c8b5  c3                   RET
switchD_0040c478::switchdataD_0040c8b6:
0040c8b6  addr 0040c47f
0040c8ba  addr 0040c4ce
0040c8be  addr 0040c525
0040c8c2  addr 0040c54f
0040c8c6  addr 0040c5aa
0040c8ca  addr 0040c621
0040c8ce  addr 0040c657
0040c8d2  addr 0040c6a1
0040c8d6  addr 0040c680
0040c8da  addr 0040c705
0040c8de  addr 0040c6ef
0040c8e2  addr 0040c6bb

; ==== FUNCTION FUN_0040c8e6 entry=0040c8e6 sig=undefined4 __cdecl FUN_0040c8e6(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
0040c8e6  55                   PUSH EBP
0040c8e7  8bec                 MOV EBP,ESP
0040c8e9  83ec1c               SUB ESP,0x1c
0040c8ec  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040c8ef  53                   PUSH EBX
0040c8f0  8b5d1c               MOV EBX,dword ptr [EBP + 0x1c]
0040c8f3  56                   PUSH ESI
0040c8f4  8bc8                 MOV ECX,EAX
0040c8f6  beff7f0000           MOV ESI,0x7fff
0040c8fb  81e100800000         AND ECX,0x8000
0040c901  23c6                 AND EAX,ESI
0040c903  6685c9               TEST CX,CX
0040c906  57                   PUSH EDI
0040c907  c645e4cc             MOV byte ptr [EBP + -0x1c],0xcc
0040c90b  c645e5cc             MOV byte ptr [EBP + -0x1b],0xcc
0040c90f  c645e6cc             MOV byte ptr [EBP + -0x1a],0xcc
0040c913  c645e7cc             MOV byte ptr [EBP + -0x19],0xcc
0040c917  c645e8cc             MOV byte ptr [EBP + -0x18],0xcc
0040c91b  c645e9cc             MOV byte ptr [EBP + -0x17],0xcc
0040c91f  c645eacc             MOV byte ptr [EBP + -0x16],0xcc
0040c923  c645ebcc             MOV byte ptr [EBP + -0x15],0xcc
0040c927  c645eccc             MOV byte ptr [EBP + -0x14],0xcc
0040c92b  c645edcc             MOV byte ptr [EBP + -0x13],0xcc
0040c92f  c645eefb             MOV byte ptr [EBP + -0x12],0xfb
0040c933  c645ef3f             MOV byte ptr [EBP + -0x11],0x3f
0040c937  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040c93e  8bd0                 MOV EDX,EAX
0040c940  7406                 JZ 0x0040c948
0040c942  c643022d             MOV byte ptr [EBX + 0x2],0x2d
0040c946  eb04                 JMP 0x0040c94c
0040c948  c6430220             MOV byte ptr [EBX + 0x2],0x20
0040c94c  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040c94f  6685d2               TEST DX,DX
0040c952  751e                 JNZ 0x0040c972
0040c954  85ff                 TEST EDI,EDI
0040c956  751a                 JNZ 0x0040c972
0040c958  397d08               CMP dword ptr [EBP + 0x8],EDI
0040c95b  7515                 JNZ 0x0040c972
0040c95d  66832300             AND word ptr [EBX],0x0
0040c961  c6430220             MOV byte ptr [EBX + 0x2],0x20
0040c965  c6430301             MOV byte ptr [EBX + 0x3],0x1
0040c969  c6430430             MOV byte ptr [EBX + 0x4],0x30
0040c96d  e9fe010000           JMP 0x0040cb70
0040c972  663bd6               CMP DX,SI
0040c975  757a                 JNZ 0x0040c9f1
0040c977  b800000080           MOV EAX,0x80000000
0040c97c  66c7030100           MOV word ptr [EBX],0x1
0040c981  3bf8                 CMP EDI,EAX
0040c983  7506                 JNZ 0x0040c98b
0040c985  837d0800             CMP dword ptr [EBP + 0x8],0x0
0040c989  740f                 JZ 0x0040c99a
0040c98b  f7c700000040         TEST EDI,0x40000000
0040c991  7507                 JNZ 0x0040c99a
0040c993  68c0d54000           PUSH 0x40d5c0
0040c998  eb46                 JMP 0x0040c9e0
0040c99a  6685c9               TEST CX,CX
0040c99d  7415                 JZ 0x0040c9b4
0040c99f  81ff000000c0         CMP EDI,0xc0000000
0040c9a5  750d                 JNZ 0x0040c9b4
0040c9a7  837d0800             CMP dword ptr [EBP + 0x8],0x0
0040c9ab  752e                 JNZ 0x0040c9db
0040c9ad  68b8d54000           PUSH 0x40d5b8
0040c9b2  eb0f                 JMP 0x0040c9c3
0040c9b4  3bf8                 CMP EDI,EAX
0040c9b6  7523                 JNZ 0x0040c9db
0040c9b8  837d0800             CMP dword ptr [EBP + 0x8],0x0
0040c9bc  751d                 JNZ 0x0040c9db
0040c9be  68b0d54000           PUSH 0x40d5b0
0040c9c3  8d4304               LEA EAX,[EBX + 0x4]
0040c9c6  50                   PUSH EAX
0040c9c7  e844e3ffff           CALL 0x0040ad10
0040c9cc  59                   POP ECX
0040c9cd  c6430305             MOV byte ptr [EBX + 0x3],0x5
0040c9d1  59                   POP ECX
0040c9d2  8365fc00             AND dword ptr [EBP + -0x4],0x0
0040c9d6  e96e010000           JMP 0x0040cb49
0040c9db  68a8d54000           PUSH 0x40d5a8
0040c9e0  8d4304               LEA EAX,[EBX + 0x4]
0040c9e3  50                   PUSH EAX
0040c9e4  e827e3ffff           CALL 0x0040ad10
0040c9e9  59                   POP ECX
0040c9ea  c6430306             MOV byte ptr [EBX + 0x3],0x6
0040c9ee  59                   POP ECX
0040c9ef  ebe1                 JMP 0x0040c9d2
0040c9f1  0fb7c2               MOVZX EAX,DX
0040c9f4  8bcf                 MOV ECX,EDI
0040c9f6  8bf0                 MOV ESI,EAX
0040c9f8  c1e918               SHR ECX,0x18
0040c9fb  69c0104d0000         IMUL EAX,EAX,0x4d10
0040ca01  c1ee08               SHR ESI,0x8
0040ca04  668365f000           AND word ptr [EBP + -0x10],0x0
0040ca09  6a01                 PUSH 0x1
0040ca0b  8d0c4e               LEA ECX,[ESI + ECX*0x2]
0040ca0e  668955fa             MOV word ptr [EBP + -0x6],DX
0040ca12  6bc94d               IMUL ECX,ECX,0x4d
0040ca15  897df6               MOV dword ptr [EBP + -0xa],EDI
0040ca18  8db4010cedbcec       LEA ESI,[ECX + EAX*0x1 + 0xecbced0c]
0040ca1f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040ca22  c1fe10               SAR ESI,0x10
0040ca25  8945f2               MOV dword ptr [EBP + -0xe],EAX
0040ca28  0fbfc6               MOVSX EAX,SI
0040ca2b  f7d8                 NEG EAX
0040ca2d  50                   PUSH EAX
0040ca2e  8d45f0               LEA EAX,[EBP + -0x10]
0040ca31  50                   PUSH EAX
0040ca32  e89d030000           CALL 0x0040cdd4
0040ca37  83c40c               ADD ESP,0xc
0040ca3a  66817dfaff3f         CMP word ptr [EBP + -0x6],0x3fff
0040ca40  7210                 JC 0x0040ca52
0040ca42  8d45e4               LEA EAX,[EBP + -0x1c]
0040ca45  46                   INC ESI
0040ca46  50                   PUSH EAX
0040ca47  8d45f0               LEA EAX,[EBP + -0x10]
0040ca4a  50                   PUSH EAX
0040ca4b  e864010000           CALL 0x0040cbb4
0040ca50  59                   POP ECX
0040ca51  59                   POP ECX
0040ca52  f6451801             TEST byte ptr [EBP + 0x18],0x1
0040ca56  668933               MOV word ptr [EBX],SI
0040ca59  7411                 JZ 0x0040ca6c
0040ca5b  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
0040ca5e  0fbfc6               MOVSX EAX,SI
0040ca61  03f8                 ADD EDI,EAX
0040ca63  85ff                 TEST EDI,EDI
0040ca65  7f08                 JG 0x0040ca6f
0040ca67  e9f1feffff           JMP 0x0040c95d
0040ca6c  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
0040ca6f  83ff15               CMP EDI,0x15
0040ca72  7e03                 JLE 0x0040ca77
0040ca74  6a15                 PUSH 0x15
0040ca76  5f                   POP EDI
0040ca77  0fb775fa             MOVZX ESI,word ptr [EBP + -0x6]
0040ca7b  81eefe3f0000         SUB ESI,0x3ffe
0040ca81  668365fa00           AND word ptr [EBP + -0x6],0x0
0040ca86  c7451c08000000       MOV dword ptr [EBP + 0x1c],0x8
0040ca8d  8d45f0               LEA EAX,[EBP + -0x10]
0040ca90  50                   PUSH EAX
0040ca91  e85df8ffff           CALL 0x0040c2f3
0040ca96  ff4d1c               DEC dword ptr [EBP + 0x1c]
0040ca99  59                   POP ECX
0040ca9a  75f1                 JNZ 0x0040ca8d
0040ca9c  85f6                 TEST ESI,ESI
0040ca9e  7d17                 JGE 0x0040cab7
0040caa0  f7de                 NEG ESI
0040caa2  81e6ff000000         AND ESI,0xff
0040caa8  7e0d                 JLE 0x0040cab7
0040caaa  8d45f0               LEA EAX,[EBP + -0x10]
0040caad  50                   PUSH EAX
0040caae  e86ef8ffff           CALL 0x0040c321
0040cab3  4e                   DEC ESI
0040cab4  59                   POP ECX
0040cab5  75f3                 JNZ 0x0040caaa
0040cab7  8d4f01               LEA ECX,[EDI + 0x1]
0040caba  8d4304               LEA EAX,[EBX + 0x4]
0040cabd  85c9                 TEST ECX,ECX
0040cabf  89451c               MOV dword ptr [EBP + 0x1c],EAX
0040cac2  7e50                 JLE 0x0040cb14
0040cac4  894d14               MOV dword ptr [EBP + 0x14],ECX
0040cac7  8d75f0               LEA ESI,[EBP + -0x10]
0040caca  8d7d08               LEA EDI,[EBP + 0x8]
0040cacd  a5                   MOVSD ES:EDI,ESI
0040cace  a5                   MOVSD ES:EDI,ESI
0040cacf  8d45f0               LEA EAX,[EBP + -0x10]
0040cad2  50                   PUSH EAX
0040cad3  a5                   MOVSD ES:EDI,ESI
0040cad4  e81af8ffff           CALL 0x0040c2f3
0040cad9  8d45f0               LEA EAX,[EBP + -0x10]
0040cadc  50                   PUSH EAX
0040cadd  e811f8ffff           CALL 0x0040c2f3
0040cae2  8d4508               LEA EAX,[EBP + 0x8]
0040cae5  50                   PUSH EAX
0040cae6  8d45f0               LEA EAX,[EBP + -0x10]
0040cae9  50                   PUSH EAX
0040caea  e8a6f7ffff           CALL 0x0040c295
0040caef  8d45f0               LEA EAX,[EBP + -0x10]
0040caf2  50                   PUSH EAX
0040caf3  e8fbf7ffff           CALL 0x0040c2f3
0040caf8  8a45fb               MOV AL,byte ptr [EBP + -0x5]
0040cafb  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
0040cafe  8065fb00             AND byte ptr [EBP + -0x5],0x0
0040cb02  83c414               ADD ESP,0x14
0040cb05  0430                 ADD AL,0x30
0040cb07  ff451c               INC dword ptr [EBP + 0x1c]
0040cb0a  ff4d14               DEC dword ptr [EBP + 0x14]
0040cb0d  8801                 MOV byte ptr [ECX],AL
0040cb0f  75b6                 JNZ 0x0040cac7
0040cb11  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
0040cb14  8a48ff               MOV CL,byte ptr [EAX + -0x1]
0040cb17  48                   DEC EAX
0040cb18  48                   DEC EAX
0040cb19  80f935               CMP CL,0x35
0040cb1c  8d4b04               LEA ECX,[EBX + 0x4]
0040cb1f  7c30                 JL 0x0040cb51
0040cb21  3bc1                 CMP EAX,ECX
0040cb23  720f                 JC 0x0040cb34
0040cb25  803839               CMP byte ptr [EAX],0x39
0040cb28  7506                 JNZ 0x0040cb30
0040cb2a  c60030               MOV byte ptr [EAX],0x30
0040cb2d  48                   DEC EAX
0040cb2e  ebf1                 JMP 0x0040cb21
0040cb30  3bc1                 CMP EAX,ECX
0040cb32  7304                 JNC 0x0040cb38
0040cb34  40                   INC EAX
0040cb35  66ff03               INC word ptr [EBX]
0040cb38  fe00                 INC byte ptr [EAX]
0040cb3a  2ac3                 SUB AL,BL
0040cb3c  2c03                 SUB AL,0x3
0040cb3e  884303               MOV byte ptr [EBX + 0x3],AL
0040cb41  0fbec0               MOVSX EAX,AL
0040cb44  8064180400           AND byte ptr [EAX + EBX*0x1 + 0x4],0x0
0040cb49  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040cb4c  5f                   POP EDI
0040cb4d  5e                   POP ESI
0040cb4e  5b                   POP EBX
0040cb4f  c9                   LEAVE
0040cb50  c3                   RET
0040cb51  3bc1                 CMP EAX,ECX
0040cb53  720c                 JC 0x0040cb61
0040cb55  803830               CMP byte ptr [EAX],0x30
0040cb58  7503                 JNZ 0x0040cb5d
0040cb5a  48                   DEC EAX
0040cb5b  ebf4                 JMP 0x0040cb51
0040cb5d  3bc1                 CMP EAX,ECX
0040cb5f  73d9                 JNC 0x0040cb3a
0040cb61  66832300             AND word ptr [EBX],0x0
0040cb65  c6430220             MOV byte ptr [EBX + 0x2],0x20
0040cb69  c6430301             MOV byte ptr [EBX + 0x3],0x1
0040cb6d  c60130               MOV byte ptr [ECX],0x30
0040cb70  80630500             AND byte ptr [EBX + 0x5],0x0
0040cb74  6a01                 PUSH 0x1
0040cb76  58                   POP EAX
0040cb77  ebd3                 JMP 0x0040cb4c
compiler_data_0040cb79:
0040cb79  db[7] 

; ==== FUNCTION FUN_0040cb80 entry=0040cb80 sig=longlong __stdcall FUN_0040cb80(uint param_1, int param_2, uint param_3, int param_4)
0040cb80  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cb84  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040cb88  0bc8                 OR ECX,EAX
0040cb8a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040cb8e  7509                 JNZ 0x0040cb99
0040cb90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040cb94  f7e1                 MUL ECX
0040cb96  c21000               RET 0x10
0040cb99  53                   PUSH EBX
0040cb9a  f7e1                 MUL ECX
0040cb9c  8bd8                 MOV EBX,EAX
0040cb9e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cba2  f7642414             MUL dword ptr [ESP + 0x14]
0040cba6  03d8                 ADD EBX,EAX
0040cba8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cbac  f7e1                 MUL ECX
0040cbae  03d3                 ADD EDX,EBX
0040cbb0  5b                   POP EBX
0040cbb1  c21000               RET 0x10

; ==== FUNCTION FUN_0040cbb4 entry=0040cbb4 sig=undefined __cdecl FUN_0040cbb4(int * param_1, int * param_2)
0040cbb4  55                   PUSH EBP
0040cbb5  8bec                 MOV EBP,ESP
0040cbb7  83ec24               SUB ESP,0x24
0040cbba  53                   PUSH EBX
0040cbbb  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040cbbe  56                   PUSH ESI
0040cbbf  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040cbc2  668b4b0a             MOV CX,word ptr [EBX + 0xa]
0040cbc6  33c0                 XOR EAX,EAX
0040cbc8  57                   PUSH EDI
0040cbc9  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040cbcc  8945dc               MOV dword ptr [EBP + -0x24],EAX
0040cbcf  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040cbd2  8945e4               MOV dword ptr [EBP + -0x1c],EAX
0040cbd5  668b460a             MOV AX,word ptr [ESI + 0xa]
0040cbd9  8bf9                 MOV EDI,ECX
0040cbdb  baff7f0000           MOV EDX,0x7fff
0040cbe0  33f8                 XOR EDI,EAX
0040cbe2  23c2                 AND EAX,EDX
0040cbe4  23ca                 AND ECX,EDX
0040cbe6  81e700800000         AND EDI,0x8000
0040cbec  663dff7f             CMP AX,0x7fff
0040cbf0  8d1401               LEA EDX,[ECX + EAX*0x1]
0040cbf3  895508               MOV dword ptr [EBP + 0x8],EDX
0040cbf6  0f83b8010000         JNC 0x0040cdb4
0040cbfc  6681f9ff7f           CMP CX,0x7fff
0040cc01  0f83ad010000         JNC 0x0040cdb4
0040cc07  6681fafdbf           CMP DX,0xbffd
0040cc0c  0f87a2010000         JA 0x0040cdb4
0040cc12  6681fabf3f           CMP DX,0x3fbf
0040cc17  7704                 JA 0x0040cc1d
0040cc19  33c0                 XOR EAX,EAX
0040cc1b  eb3a                 JMP 0x0040cc57
0040cc1d  6685c0               TEST AX,AX
0040cc20  baffffff7f           MOV EDX,0x7fffffff
0040cc25  7518                 JNZ 0x0040cc3f
0040cc27  ff4508               INC dword ptr [EBP + 0x8]
0040cc2a  855608               TEST dword ptr [ESI + 0x8],EDX
0040cc2d  7510                 JNZ 0x0040cc3f
0040cc2f  33c0                 XOR EAX,EAX
0040cc31  394604               CMP dword ptr [ESI + 0x4],EAX
0040cc34  750b                 JNZ 0x0040cc41
0040cc36  3906                 CMP dword ptr [ESI],EAX
0040cc38  7507                 JNZ 0x0040cc41
0040cc3a  e96f010000           JMP 0x0040cdae
0040cc3f  33c0                 XOR EAX,EAX
0040cc41  663bc8               CMP CX,AX
0040cc44  751e                 JNZ 0x0040cc64
0040cc46  ff4508               INC dword ptr [EBP + 0x8]
0040cc49  855308               TEST dword ptr [EBX + 0x8],EDX
0040cc4c  7516                 JNZ 0x0040cc64
0040cc4e  394304               CMP dword ptr [EBX + 0x4],EAX
0040cc51  7511                 JNZ 0x0040cc64
0040cc53  3903                 CMP dword ptr [EBX],EAX
0040cc55  750d                 JNZ 0x0040cc64
0040cc57  894608               MOV dword ptr [ESI + 0x8],EAX
0040cc5a  894604               MOV dword ptr [ESI + 0x4],EAX
0040cc5d  8906                 MOV dword ptr [ESI],EAX
0040cc5f  e96b010000           JMP 0x0040cdcf
0040cc64  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040cc67  8d45e0               LEA EAX,[EBP + -0x20]
0040cc6a  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040cc6d  c7450c05000000       MOV dword ptr [EBP + 0xc],0x5
0040cc74  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040cc77  03c0                 ADD EAX,EAX
0040cc79  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0040cc7d  7e49                 JLE 0x0040ccc8
0040cc7f  03c6                 ADD EAX,ESI
0040cc81  8d4b08               LEA ECX,[EBX + 0x8]
0040cc84  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040cc87  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040cc8a  894df4               MOV dword ptr [EBP + -0xc],ECX
0040cc8d  8945e8               MOV dword ptr [EBP + -0x18],EAX
0040cc90  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040cc93  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040cc96  0fb700               MOVZX EAX,word ptr [EAX]
0040cc99  0fb709               MOVZX ECX,word ptr [ECX]
0040cc9c  0fafc1               IMUL EAX,ECX
0040cc9f  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040cca2  83c1fc               ADD ECX,-0x4
0040cca5  51                   PUSH ECX
0040cca6  50                   PUSH EAX
0040cca7  ff31                 PUSH dword ptr [ECX]
0040cca9  e8c6f5ffff           CALL 0x0040c274
0040ccae  83c40c               ADD ESP,0xc
0040ccb1  85c0                 TEST EAX,EAX
0040ccb3  7406                 JZ 0x0040ccbb
0040ccb5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040ccb8  66ff00               INC word ptr [EAX]
0040ccbb  8345f802             ADD dword ptr [EBP + -0x8],0x2
0040ccbf  836df402             SUB dword ptr [EBP + -0xc],0x2
0040ccc3  ff4de8               DEC dword ptr [EBP + -0x18]
0040ccc6  75c8                 JNZ 0x0040cc90
0040ccc8  8345fc02             ADD dword ptr [EBP + -0x4],0x2
0040cccc  ff45f0               INC dword ptr [EBP + -0x10]
0040cccf  ff4d0c               DEC dword ptr [EBP + 0xc]
0040ccd2  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0040ccd6  7f9c                 JG 0x0040cc74
0040ccd8  81450802c00000       ADD dword ptr [EBP + 0x8],0xc002
0040ccdf  66837d0800           CMP word ptr [EBP + 0x8],0x0
0040cce4  7e25                 JLE 0x0040cd0b
0040cce6  f645e780             TEST byte ptr [EBP + -0x19],0x80
0040ccea  7518                 JNZ 0x0040cd04
0040ccec  8d45dc               LEA EAX,[EBP + -0x24]
0040ccef  50                   PUSH EAX
0040ccf0  e8fef5ffff           CALL 0x0040c2f3
0040ccf5  814508ffff0000       ADD dword ptr [EBP + 0x8],0xffff
0040ccfc  59                   POP ECX
0040ccfd  66837d0800           CMP word ptr [EBP + 0x8],0x0
0040cd02  7fe2                 JG 0x0040cce6
0040cd04  66837d0800           CMP word ptr [EBP + 0x8],0x0
0040cd09  7f39                 JG 0x0040cd44
0040cd0b  814508ffff0000       ADD dword ptr [EBP + 0x8],0xffff
0040cd12  66837d0800           CMP word ptr [EBP + 0x8],0x0
0040cd17  7d2b                 JGE 0x0040cd44
0040cd19  0fbf4508             MOVSX EAX,word ptr [EBP + 0x8]
0040cd1d  f7d8                 NEG EAX
0040cd1f  014508               ADD dword ptr [EBP + 0x8],EAX
0040cd22  8bd8                 MOV EBX,EAX
0040cd24  f645dc01             TEST byte ptr [EBP + -0x24],0x1
0040cd28  7403                 JZ 0x0040cd2d
0040cd2a  ff45ec               INC dword ptr [EBP + -0x14]
0040cd2d  8d45dc               LEA EAX,[EBP + -0x24]
0040cd30  50                   PUSH EAX
0040cd31  e8ebf5ffff           CALL 0x0040c321
0040cd36  4b                   DEC EBX
0040cd37  59                   POP ECX
0040cd38  75ea                 JNZ 0x0040cd24
0040cd3a  837dec00             CMP dword ptr [EBP + -0x14],0x0
0040cd3e  7404                 JZ 0x0040cd44
0040cd40  804ddc01             OR byte ptr [EBP + -0x24],0x1
0040cd44  66817ddc0080         CMP word ptr [EBP + -0x24],0x8000
0040cd4a  770f                 JA 0x0040cd5b
0040cd4c  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
0040cd4f  25ffff0100           AND EAX,0x1ffff
0040cd54  3d00800100           CMP EAX,0x18000
0040cd59  7535                 JNZ 0x0040cd90
0040cd5b  837ddeff             CMP dword ptr [EBP + -0x22],-0x1
0040cd5f  752c                 JNZ 0x0040cd8d
0040cd61  8365de00             AND dword ptr [EBP + -0x22],0x0
0040cd65  837de2ff             CMP dword ptr [EBP + -0x1e],-0x1
0040cd69  751d                 JNZ 0x0040cd88
0040cd6b  8365e200             AND dword ptr [EBP + -0x1e],0x0
0040cd6f  66817de6ffff         CMP word ptr [EBP + -0x1a],0xffff
0040cd75  750b                 JNZ 0x0040cd82
0040cd77  ff4508               INC dword ptr [EBP + 0x8]
0040cd7a  66c745e60080         MOV word ptr [EBP + -0x1a],0x8000
0040cd80  eb0e                 JMP 0x0040cd90
0040cd82  66ff45e6             INC word ptr [EBP + -0x1a]
0040cd86  eb08                 JMP 0x0040cd90
0040cd88  ff45e2               INC dword ptr [EBP + -0x1e]
0040cd8b  eb03                 JMP 0x0040cd90
0040cd8d  ff45de               INC dword ptr [EBP + -0x22]
0040cd90  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040cd93  663dff7f             CMP AX,0x7fff
0040cd97  731b                 JNC 0x0040cdb4
0040cd99  668b4dde             MOV CX,word ptr [EBP + -0x22]
0040cd9d  0bc7                 OR EAX,EDI
0040cd9f  66890e               MOV word ptr [ESI],CX
0040cda2  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040cda5  894e02               MOV dword ptr [ESI + 0x2],ECX
0040cda8  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
0040cdab  894e06               MOV dword ptr [ESI + 0x6],ECX
0040cdae  6689460a             MOV word ptr [ESI + 0xa],AX
0040cdb2  eb1b                 JMP 0x0040cdcf
0040cdb4  66f7df               NEG DI
0040cdb7  1bff                 SBB EDI,EDI
0040cdb9  83660400             AND dword ptr [ESI + 0x4],0x0
0040cdbd  81e700000080         AND EDI,0x80000000
0040cdc3  81c70080ff7f         ADD EDI,0x7fff8000
0040cdc9  832600               AND dword ptr [ESI],0x0
0040cdcc  897e08               MOV dword ptr [ESI + 0x8],EDI
0040cdcf  5f                   POP EDI
0040cdd0  5e                   POP ESI
0040cdd1  5b                   POP EBX
0040cdd2  c9                   LEAVE
0040cdd3  c3                   RET

; ==== FUNCTION FUN_0040cdd4 entry=0040cdd4 sig=undefined __cdecl FUN_0040cdd4(int * param_1, uint param_2, int param_3)
0040cdd4  55                   PUSH EBP
0040cdd5  8bec                 MOV EBP,ESP
0040cdd7  83ec0c               SUB ESP,0xc
0040cdda  53                   PUSH EBX
0040cddb  bbe0eb4000           MOV EBX,0x40ebe0
0040cde0  33c9                 XOR ECX,ECX
0040cde2  83eb60               SUB EBX,0x60
0040cde5  394d0c               CMP dword ptr [EBP + 0xc],ECX
0040cde8  7463                 JZ 0x0040ce4d
0040cdea  7d10                 JGE 0x0040cdfc
0040cdec  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040cdef  bb40ed4000           MOV EBX,0x40ed40
0040cdf4  f7d8                 NEG EAX
0040cdf6  89450c               MOV dword ptr [EBP + 0xc],EAX
0040cdf9  83eb60               SUB EBX,0x60
0040cdfc  394d10               CMP dword ptr [EBP + 0x10],ECX
0040cdff  7506                 JNZ 0x0040ce07
0040ce01  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040ce04  668908               MOV word ptr [EAX],CX
0040ce07  394d0c               CMP dword ptr [EBP + 0xc],ECX
0040ce0a  7441                 JZ 0x0040ce4d
0040ce0c  56                   PUSH ESI
0040ce0d  57                   PUSH EDI
0040ce0e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040ce11  83c354               ADD EBX,0x54
0040ce14  c17d0c03             SAR dword ptr [EBP + 0xc],0x3
0040ce18  83e007               AND EAX,0x7
0040ce1b  3bc1                 CMP EAX,ECX
0040ce1d  7427                 JZ 0x0040ce46
0040ce1f  8d0440               LEA EAX,[EAX + EAX*0x2]
0040ce22  66813c830080         CMP word ptr [EBX + EAX*0x4],0x8000
0040ce28  8d3483               LEA ESI,[EBX + EAX*0x4]
0040ce2b  720c                 JC 0x0040ce39
0040ce2d  8d7df4               LEA EDI,[EBP + -0xc]
0040ce30  a5                   MOVSD ES:EDI,ESI
0040ce31  a5                   MOVSD ES:EDI,ESI
0040ce32  a5                   MOVSD ES:EDI,ESI
0040ce33  ff4df6               DEC dword ptr [EBP + -0xa]
0040ce36  8d75f4               LEA ESI,[EBP + -0xc]
0040ce39  56                   PUSH ESI
0040ce3a  ff7508               PUSH dword ptr [EBP + 0x8]
0040ce3d  e872fdffff           CALL 0x0040cbb4
0040ce42  59                   POP ECX
0040ce43  59                   POP ECX
0040ce44  33c9                 XOR ECX,ECX
0040ce46  394d0c               CMP dword ptr [EBP + 0xc],ECX
0040ce49  75c3                 JNZ 0x0040ce0e
0040ce4b  5f                   POP EDI
0040ce4c  5e                   POP ESI
0040ce4d  5b                   POP EBX
0040ce4e  c9                   LEAVE
0040ce4f  c3                   RET

; ==== FUNCTION FUN_0040ce50 entry=0040ce50 sig=char * __cdecl FUN_0040ce50(uint param_1, char * param_2, uint param_3)
0040ce50  55                   PUSH EBP
0040ce51  8bec                 MOV EBP,ESP
0040ce53  837d100a             CMP dword ptr [EBP + 0x10],0xa
0040ce57  750c                 JNZ 0x0040ce65
0040ce59  837d0800             CMP dword ptr [EBP + 0x8],0x0
0040ce5d  7d06                 JGE 0x0040ce65
0040ce5f  6a01                 PUSH 0x1
0040ce61  6a0a                 PUSH 0xa
0040ce63  eb05                 JMP 0x0040ce6a
0040ce65  6a00                 PUSH 0x0
0040ce67  ff7510               PUSH dword ptr [EBP + 0x10]
0040ce6a  ff750c               PUSH dword ptr [EBP + 0xc]
0040ce6d  ff7508               PUSH dword ptr [EBP + 0x8]
0040ce70  e808000000           CALL 0x0040ce7d
0040ce75  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040ce78  83c410               ADD ESP,0x10
0040ce7b  5d                   POP EBP
0040ce7c  c3                   RET

; ==== FUNCTION FUN_0040ce7d entry=0040ce7d sig=undefined __cdecl FUN_0040ce7d(uint param_1, char * param_2, uint param_3, int param_4)
0040ce7d  55                   PUSH EBP
0040ce7e  8bec                 MOV EBP,ESP
0040ce80  837d1400             CMP dword ptr [EBP + 0x14],0x0
0040ce84  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040ce87  53                   PUSH EBX
0040ce88  56                   PUSH ESI
0040ce89  57                   PUSH EDI
0040ce8a  740b                 JZ 0x0040ce97
0040ce8c  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040ce8f  c6012d               MOV byte ptr [ECX],0x2d
0040ce92  41                   INC ECX
0040ce93  f7de                 NEG ESI
0040ce95  eb03                 JMP 0x0040ce9a
0040ce97  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040ce9a  8bf9                 MOV EDI,ECX
0040ce9c  8bc6                 MOV EAX,ESI
0040ce9e  33d2                 XOR EDX,EDX
0040cea0  f77510               DIV dword ptr [EBP + 0x10]
0040cea3  8bc6                 MOV EAX,ESI
0040cea5  8bda                 MOV EBX,EDX
0040cea7  33d2                 XOR EDX,EDX
0040cea9  f77510               DIV dword ptr [EBP + 0x10]
0040ceac  83fb09               CMP EBX,0x9
0040ceaf  8bf0                 MOV ESI,EAX
0040ceb1  7605                 JBE 0x0040ceb8
0040ceb3  80c357               ADD BL,0x57
0040ceb6  eb03                 JMP 0x0040cebb
0040ceb8  80c330               ADD BL,0x30
0040cebb  8819                 MOV byte ptr [ECX],BL
0040cebd  41                   INC ECX
0040cebe  85f6                 TEST ESI,ESI
0040cec0  77da                 JA 0x0040ce9c
0040cec2  802100               AND byte ptr [ECX],0x0
0040cec5  49                   DEC ECX
0040cec6  8a17                 MOV DL,byte ptr [EDI]
0040cec8  8a01                 MOV AL,byte ptr [ECX]
0040ceca  8811                 MOV byte ptr [ECX],DL
0040cecc  8807                 MOV byte ptr [EDI],AL
0040cece  49                   DEC ECX
0040cecf  47                   INC EDI
0040ced0  3bf9                 CMP EDI,ECX
0040ced2  72f2                 JC 0x0040cec6
0040ced4  5f                   POP EDI
0040ced5  5e                   POP ESI
0040ced6  5b                   POP EBX
0040ced7  5d                   POP EBP
0040ced8  c3                   RET
compiler_data_0040ced9:
0040ced9  db[7] 

; ==== FUNCTION FUN_0040cee0 entry=0040cee0 sig=undefined8 __stdcall FUN_0040cee0(uint param_1, uint param_2, uint param_3, uint param_4)
0040cee0  53                   PUSH EBX
0040cee1  56                   PUSH ESI
0040cee2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040cee6  0bc0                 OR EAX,EAX
0040cee8  7518                 JNZ 0x0040cf02
0040ceea  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040ceee  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040cef2  33d2                 XOR EDX,EDX
0040cef4  f7f1                 DIV ECX
0040cef6  8bd8                 MOV EBX,EAX
0040cef8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040cefc  f7f1                 DIV ECX
0040cefe  8bd3                 MOV EDX,EBX
0040cf00  eb41                 JMP 0x0040cf43
0040cf02  8bc8                 MOV ECX,EAX
0040cf04  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040cf08  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040cf0c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040cf10  d1e9                 SHR ECX,0x1
0040cf12  d1db                 RCR EBX,0x1
0040cf14  d1ea                 SHR EDX,0x1
0040cf16  d1d8                 RCR EAX,0x1
0040cf18  0bc9                 OR ECX,ECX
0040cf1a  75f4                 JNZ 0x0040cf10
0040cf1c  f7f3                 DIV EBX
0040cf1e  8bf0                 MOV ESI,EAX
0040cf20  f7642418             MUL dword ptr [ESP + 0x18]
0040cf24  8bc8                 MOV ECX,EAX
0040cf26  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040cf2a  f7e6                 MUL ESI
0040cf2c  03d1                 ADD EDX,ECX
0040cf2e  720e                 JC 0x0040cf3e
0040cf30  3b542410             CMP EDX,dword ptr [ESP + 0x10]
0040cf34  7708                 JA 0x0040cf3e
0040cf36  7207                 JC 0x0040cf3f
0040cf38  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
0040cf3c  7601                 JBE 0x0040cf3f
0040cf3e  4e                   DEC ESI
0040cf3f  33d2                 XOR EDX,EDX
0040cf41  8bc6                 MOV EAX,ESI
0040cf43  5e                   POP ESI
0040cf44  5b                   POP EBX
0040cf45  c21000               RET 0x10

; ==== FUNCTION __break entry=0040cf48 sig=noreturn undefined __stdcall __break(void)
0040cf48  cc                   INT3

; ==== FUNCTION __break entry=0040cf49 sig=noreturn undefined __stdcall __break(void)
0040cf49  cc                   INT3

; ==== FUNCTION __break entry=0040cf4a sig=noreturn undefined __stdcall __break(void)
0040cf4a  cc                   INT3

; ==== FUNCTION __break entry=0040cf4b sig=noreturn undefined __stdcall __break(void)
0040cf4b  cc                   INT3

; ==== FUNCTION __break entry=0040cf4c sig=noreturn undefined __stdcall __break(void)
0040cf4c  cc                   INT3

; ==== FUNCTION __break entry=0040cf4d sig=noreturn undefined __stdcall __break(void)
0040cf4d  cc                   INT3

; ==== FUNCTION __break entry=0040cf4e sig=noreturn undefined __stdcall __break(void)
0040cf4e  cc                   INT3

; ==== FUNCTION __break entry=0040cf4f sig=noreturn undefined __stdcall __break(void)
0040cf4f  cc                   INT3

; ==== FUNCTION FUN_0040cf50 entry=0040cf50 sig=undefined8 __stdcall FUN_0040cf50(uint param_1, uint param_2, uint param_3, uint param_4)
0040cf50  53                   PUSH EBX
0040cf51  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040cf55  0bc0                 OR EAX,EAX
0040cf57  7518                 JNZ 0x0040cf71
0040cf59  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040cf5d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040cf61  33d2                 XOR EDX,EDX
0040cf63  f7f1                 DIV ECX
0040cf65  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cf69  f7f1                 DIV ECX
0040cf6b  8bc2                 MOV EAX,EDX
0040cf6d  33d2                 XOR EDX,EDX
0040cf6f  eb50                 JMP 0x0040cfc1

; ==== FUNCTION FUN_0040cf71 entry=0040cf71 sig=undefined8 __stdcall FUN_0040cf71(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
0040cf71  8bc8                 MOV ECX,EAX
0040cf73  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040cf77  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040cf7b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040cf7f  d1e9                 SHR ECX,0x1
0040cf81  d1db                 RCR EBX,0x1
0040cf83  d1ea                 SHR EDX,0x1
0040cf85  d1d8                 RCR EAX,0x1
0040cf87  0bc9                 OR ECX,ECX
0040cf89  75f4                 JNZ 0x0040cf7f
0040cf8b  f7f3                 DIV EBX
0040cf8d  8bc8                 MOV ECX,EAX
0040cf8f  f7642414             MUL dword ptr [ESP + 0x14]
0040cf93  91                   XCHG EAX,ECX
0040cf94  f7642410             MUL dword ptr [ESP + 0x10]
0040cf98  03d1                 ADD EDX,ECX
0040cf9a  720e                 JC 0x0040cfaa
0040cf9c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
0040cfa0  7708                 JA 0x0040cfaa
0040cfa2  720e                 JC 0x0040cfb2
0040cfa4  3b442408             CMP EAX,dword ptr [ESP + 0x8]
0040cfa8  7608                 JBE 0x0040cfb2
0040cfaa  2b442410             SUB EAX,dword ptr [ESP + 0x10]
0040cfae  1b542414             SBB EDX,dword ptr [ESP + 0x14]
0040cfb2  2b442408             SUB EAX,dword ptr [ESP + 0x8]
0040cfb6  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
0040cfba  f7da                 NEG EDX
0040cfbc  f7d8                 NEG EAX
0040cfbe  83da00               SBB EDX,0x0
0040cfc1  5b                   POP EBX
0040cfc2  c21000               RET 0x10

; ==== FUNCTION __break entry=0040cfc5 sig=noreturn undefined __stdcall __break(void)
0040cfc5  cc                   INT3

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=0040cfc6 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
0040cfc6  ff25e0d04000         JMP dword ptr [0x0040d0e0]
; undefined 52 bytes at 0040cfcc
0040d000  addr 0000d960
0040d004  addr 0000d978
0040d008  addr 0000d990
; undefined 4 bytes at 0040d00c
0040d010  addr 0000d780
0040d014  addr 0000d7a0
0040d018  addr 0000d7b2
0040d01c  addr 0000d7be
0040d020  addr 0000d7ca
0040d024  addr 0000d7e2
0040d028  addr 0000d7ee
0040d02c  addr 0000d802
0040d030  addr 0000d812
0040d034  addr 0000d820
0040d038  addr 0000d82c
0040d03c  addr 0000d78a
0040d040  addr 0000d794
0040d044  addr 0000d874
0040d048  addr 0000d87e
0040d04c  addr 0000d88e
0040d050  addr 0000d8a0
0040d054  addr 0000d8ae
0040d058  addr 0000d8be
0040d05c  addr 0000d8ce
0040d060  addr 0000d8e2
0040d064  addr 0000d8ec
0040d068  addr 0000d902
0040d06c  addr 0000d910
0040d070  addr 0000d772
0040d074  addr 0000d85c
0040d078  addr 0000d842
0040d07c  addr 0000da04
0040d080  addr 0000db22
0040d084  addr 0000db3e
0040d088  addr 0000dcd6
0040d08c  addr 0000d9b2
0040d090  addr 0000d9bc
0040d094  addr 0000d9c6
0040d098  addr 0000d9da
0040d09c  addr 0000d9f4
0040d0a0  addr 0000d768
0040d0a4  addr 0000da14
0040d0a8  addr 0000da2c
0040d0ac  addr 0000da46
0040d0b0  addr 0000da56
0040d0b4  addr 0000da6a
0040d0b8  addr 0000da7c
0040d0bc  addr 0000da8e
0040d0c0  addr 0000da9c
0040d0c4  addr 0000daaa
0040d0c8  addr 0000dab6
0040d0cc  addr 0000dac0
0040d0d0  addr 0000dacc
0040d0d4  addr 0000dae2
0040d0d8  addr 0000daf6
0040d0dc  addr 0000db0a
0040d0e0  addr 0000dc0a
0040d0e4  addr 0000dbfe
0040d0e8  addr 0000db58
0040d0ec  addr 0000db72
0040d0f0  addr 0000db8a
0040d0f4  addr 0000dba4
0040d0f8  addr 0000dbb6
0040d0fc  addr 0000dbc6
0040d100  addr 0000dbd4
0040d104  addr 0000dbe2
0040d108  addr 0000dbf0
0040d10c  addr 0000dcac
0040d110  addr 0000dcc6
0040d114  addr 0000dc16
0040d118  addr 0000dc22
0040d11c  addr 0000dc2e
0040d120  addr 0000dc44
0040d124  addr 0000dc54
0040d128  addr 0000dc64
0040d12c  addr 0000dc76
0040d130  addr 0000dc88
0040d134  addr 0000dc9a
; undefined 4 bytes at 0040d138
0040d13c  addr 0000d938
0040d140  addr 0000d92c
0040d144  addr 0000d944
0040d148  addr 0000dce4
; undefined 90 bytes at 0040d14c
0040d1a6  ds "GAIsProcessorFeaturePresent"
0040d1c4  ds "KERNEL32"
; undefined 11 bytes at 0040d1cd
0040d1d8  ds "e+000"
; undefined 2 bytes at 0040d1de
0040d1e0  ds "runtime error "
; undefined 4 bytes at 0040d1f0
0040d1f4  ds "TLOSS error\r\n"
0040d204  ds "SING error\r\n"
0040d214  ds "DOMAIN error\r\n"
0040d224  ds "R6028\r\n- unable to initialize heap\r\n"
0040d24c  ds "R6027\r\n- not enough space for lowio initialization\r\n"
0040d284  ds "R6026\r\n- not enough space for stdio initialization\r\n"
0040d2bc  ds "R6025\r\n- pure virtual function call\r\n"
0040d2e4  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
0040d31c  ds "R6019\r\n- unable to open console device\r\n"
0040d348  ds "R6018\r\n- unexpected heap error\r\n"
0040d36c  ds "R6017\r\n- unexpected multithread lock error\r\n"
0040d39c  ds "R6016\r\n- not enough space for thread data\r\n"
0040d3c8  ds "\r\nabnormal program termination\r\n"
0040d3ec  ds "R6009\r\n- not enough space for environment\r\n"
0040d418  ds "R6008\r\n- not enough space for arguments\r\n"
0040d444  ds "R6002\r\n- floating point not loaded\r\n"
0040d46c  ds "Microsoft Visual C++ Runtime Library"
; undefined 7 bytes at 0040d491
0040d498  ds "Runtime Error!\n\nProgram: "
; undefined 6 bytes at 0040d4b2
0040d4b8  ds "<program name unknown>"
; undefined 5 bytes at 0040d4cf
0040d4d4  addr 004094ae
0040d4d8  addr 004094c2
; undefined 16 bytes at 0040d4dc
0040d4ec  addr 004095ec
0040d4f0  addr 004095f0
; undefined 4 bytes at 0040d4f4
0040d4f8  addr 004096a0
0040d4fc  addr 004096a4
; undefined 4 bytes at 0040d500
0040d504  addr 00409824
0040d508  addr 00409828
; undefined 8 bytes at 0040d50c
0040d514  addr 00409b35
0040d518  addr 00409b39
; undefined 4 bytes at 0040d51c
0040d520  addr 00409ba4
0040d524  addr 00409ba8
0040d528  ds "SunMonTueWedThuFriSat"
0040d540  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
; undefined 4 bytes at 0040d568
0040d56c  ds "GetLastActivePopup"
; undefined 1 bytes at 0040d57f
0040d580  ds "GetActiveWindow"
0040d590  ds "MessageBoxA"
0040d59c  ds "user32.dll"
; undefined 1 bytes at 0040d5a7
0040d5a8  ds "1#QNAN"
; undefined 1 bytes at 0040d5af
0040d5b0  ds "1#INF"
; undefined 2 bytes at 0040d5b6
0040d5b8  ds "1#IND"
; undefined 2 bytes at 0040d5be
0040d5c0  ds "1#SNAN"
; undefined 1 bytes at 0040d5c7
0040d5c8  ddw D628h
0040d5cc  ddw 0h
0040d5d0  ddw 0h
0040d5d4  ddw D91Eh
0040d5d8  ddw D010h
0040d5dc  ddw D754h
0040d5e0  ddw 0h
0040d5e4  ddw 0h
0040d5e8  ddw D954h
0040d5ec  ddw D13Ch
0040d5f0  ddw D618h
0040d5f4  ddw 0h
0040d5f8  ddw 0h
0040d5fc  ddw D9A4h
0040d600  ddw D000h
; undefined 20 bytes at 0040d604
0040d618  ddw D960h
0040d61c  ddw D978h
0040d620  ddw D990h
; undefined 4 bytes at 0040d624
0040d628  ddw D780h
0040d62c  ddw D7A0h
0040d630  ddw D7B2h
0040d634  ddw D7BEh
0040d638  ddw D7CAh
0040d63c  ddw D7E2h
0040d640  ddw D7EEh
0040d644  ddw D802h
0040d648  ddw D812h
0040d64c  ddw D820h
0040d650  ddw D82Ch
0040d654  ddw D78Ah
0040d658  ddw D794h
0040d65c  ddw D874h
0040d660  ddw D87Eh
0040d664  ddw D88Eh
0040d668  ddw D8A0h
0040d66c  ddw D8AEh
0040d670  ddw D8BEh
0040d674  ddw D8CEh
0040d678  ddw D8E2h
0040d67c  ddw D8ECh
0040d680  ddw D902h
0040d684  ddw D910h
0040d688  ddw D772h
0040d68c  ddw D85Ch
0040d690  ddw D842h
0040d694  ddw DA04h
0040d698  ddw DB22h
0040d69c  ddw DB3Eh
0040d6a0  ddw DCD6h
0040d6a4  ddw D9B2h
0040d6a8  ddw D9BCh
0040d6ac  ddw D9C6h
0040d6b0  ddw D9DAh
0040d6b4  ddw D9F4h
0040d6b8  ddw D768h
0040d6bc  ddw DA14h
0040d6c0  ddw DA2Ch
0040d6c4  ddw DA46h
0040d6c8  ddw DA56h
0040d6cc  ddw DA6Ah
0040d6d0  ddw DA7Ch
0040d6d4  ddw DA8Eh
0040d6d8  ddw DA9Ch
0040d6dc  ddw DAAAh
0040d6e0  ddw DAB6h
0040d6e4  ddw DAC0h
0040d6e8  ddw DACCh
0040d6ec  ddw DAE2h
0040d6f0  ddw DAF6h
0040d6f4  ddw DB0Ah
0040d6f8  ddw DC0Ah
0040d6fc  ddw DBFEh
0040d700  ddw DB58h
0040d704  ddw DB72h
0040d708  ddw DB8Ah
0040d70c  ddw DBA4h
0040d710  ddw DBB6h
0040d714  ddw DBC6h
0040d718  ddw DBD4h
0040d71c  ddw DBE2h
0040d720  ddw DBF0h
0040d724  ddw DCACh
0040d728  ddw DCC6h
0040d72c  ddw DC16h
0040d730  ddw DC22h
0040d734  ddw DC2Eh
0040d738  ddw DC44h
0040d73c  ddw DC54h
0040d740  ddw DC64h
0040d744  ddw DC76h
0040d748  ddw DC88h
0040d74c  ddw DC9Ah
; undefined 4 bytes at 0040d750
0040d754  ddw D938h
0040d758  ddw D92Ch
0040d75c  ddw D944h
0040d760  ddw DCE4h
; undefined 4 bytes at 0040d764
0040d768  dw 2F2h
0040d76a  ds "_lclose"
0040d772  dw 26Ch
0040d774  ds "SetFileTime"
0040d780  dw 2F5h
0040d782  ds "_lopen"
; undefined 1 bytes at 0040d789
0040d78a  dw 2F6h
0040d78c  ds "_lread"
; undefined 1 bytes at 0040d793
0040d794  dw 90h
0040d796  ds "FindClose"
0040d7a0  dw 94h
0040d7a2  ds "FindFirstFileA"
; undefined 1 bytes at 0040d7b1
0040d7b2  dw 308h
0040d7b4  ds "lstrlenA"
; undefined 1 bytes at 0040d7bd
0040d7be  dw 302h
0040d7c0  ds "lstrcpyA"
; undefined 1 bytes at 0040d7c9
0040d7ca  dw 17Dh
0040d7cc  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 0040d7e1
0040d7e2  dw 2F9h
0040d7e4  ds "lstrcatA"
; undefined 1 bytes at 0040d7ed
0040d7ee  dw 227h
0040d7f0  ds "RemoveDirectoryA"
; undefined 1 bytes at 0040d801
0040d802  dw 9Dh
0040d804  ds "FindNextFileA"
0040d812  dw 57h
0040d814  ds "DeleteFileA"
0040d820  dw 2FCh
0040d822  ds "lstrcmpA"
; undefined 1 bytes at 0040d82b
0040d82c  dw 268h
0040d82e  ds "SetFileAttributesA"
; undefined 1 bytes at 0040d841
0040d842  dw 1CAh
0040d844  ds "LocalFileTimeToFileTime"
0040d85c  dw 5Fh
0040d85e  ds "DosDateTimeToFileTime"
0040d874  dw 2F3h
0040d876  ds "_lcreat"
0040d87e  dw 1C2h
0040d880  ds "LoadLibraryA"
; undefined 1 bytes at 0040d88d
0040d88e  dw 13Eh
0040d890  ds "GetProcAddress"
; undefined 1 bytes at 0040d89f
0040d8a0  dw B4h
0040d8a2  ds "FreeLibrary"
0040d8ae  dw 175h
0040d8b0  ds "GetVersionExA"
0040d8be  dw 11Ah
0040d8c0  ds "GetLastError"
; undefined 1 bytes at 0040d8cd
0040d8ce  dw F7h
0040d8d0  ds "GetCurrentProcess"
0040d8e2  dw 2F4h
0040d8e4  ds "_llseek"
0040d8ec  dw 124h
0040d8ee  ds "GetModuleFileNameA"
; undefined 1 bytes at 0040d901
0040d902  dw 188h
0040d904  ds "GlobalFree"
; undefined 1 bytes at 0040d90f
0040d910  dw 181h
0040d912  ds "GlobalAlloc"
0040d91e  ds "KERNEL32.dll"
; undefined 1 bytes at 0040d92b
0040d92c  dw 2ACh
0040d92e  ds "wsprintfA"
0040d938  dw 19Eh
0040d93a  ds "LoadIconA"
0040d944  dw D3h
0040d946  ds "ExitWindowsEx"
0040d954  ds "USER32.dll"
; undefined 1 bytes at 0040d95f
0040d960  dw 17h
0040d962  ds "AdjustTokenPrivileges"
0040d978  dw F5h
0040d97a  ds "LookupPrivilegeValueA"
0040d990  dw 142h
0040d992  ds "OpenProcessToken"
; undefined 1 bytes at 0040d9a3
0040d9a4  ds "ADVAPI32.dll"
; undefined 1 bytes at 0040d9b1
0040d9b2  dw 2F0h
0040d9b4  ds "_hread"
; undefined 1 bytes at 0040d9bb
0040d9bc  dw 2F1h
0040d9be  ds "_hwrite"
0040d9c6  dw 2Dh
0040d9c8  ds "CreateDirectoryA"
; undefined 1 bytes at 0040d9d9
0040d9da  dw 170h
0040d9dc  ds "GetTimeZoneInformation"
; undefined 1 bytes at 0040d9f3
0040d9f4  dw 15Dh
0040d9f6  ds "GetSystemTime"
0040da04  dw 11Bh
0040da06  ds "GetLocalTime"
; undefined 1 bytes at 0040da13
0040da14  dw 8Ah
0040da16  ds "FileTimeToSystemTime"
; undefined 1 bytes at 0040da2b
0040da2c  dw 89h
0040da2e  ds "FileTimeToLocalFileTime"
0040da46  dw 104h
0040da48  ds "GetDriveTypeA"
0040da56  dw 126h
0040da58  ds "GetModuleHandleA"
; undefined 1 bytes at 0040da69
0040da6a  dw 150h
0040da6c  ds "GetStartupInfoA"
0040da7c  dw CAh
0040da7e  ds "GetCommandLineA"
0040da8e  dw 174h
0040da90  ds "GetVersion"
; undefined 1 bytes at 0040da9b
0040da9c  dw 7Dh
0040da9e  ds "ExitProcess"
0040daaa  dw BFh
0040daac  ds "GetCPInfo"
0040dab6  dw B9h
0040dab8  ds "GetACP"
; undefined 1 bytes at 0040dabf
0040dac0  dw 131h
0040dac2  ds "GetOEMCP"
; undefined 1 bytes at 0040dacb
0040dacc  dw 2D2h
0040dace  ds "WideCharToMultiByte"
0040dae2  dw 29Eh
0040dae4  ds "TerminateProcess"
; undefined 1 bytes at 0040daf5
0040daf6  dw 116h
0040daf8  ds "GetFullPathNameA"
; undefined 1 bytes at 0040db09
0040db0a  dw F5h
0040db0c  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 0040db21
0040db22  dw 2ADh
0040db24  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040db3d
0040db3e  dw B2h
0040db40  ds "FreeEnvironmentStringsA"
0040db58  dw B3h
0040db5a  ds "FreeEnvironmentStringsW"
0040db72  dw 106h
0040db74  ds "GetEnvironmentStrings"
0040db8a  dw 108h
0040db8c  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 0040dba3
0040dba4  dw 26Dh
0040dba6  ds "SetHandleCount"
; undefined 1 bytes at 0040dbb5
0040dbb6  dw 152h
0040dbb8  ds "GetStdHandle"
; undefined 1 bytes at 0040dbc5
0040dbc6  dw 115h
0040dbc8  ds "GetFileType"
0040dbd4  dw 19Dh
0040dbd6  ds "HeapDestroy"
0040dbe2  dw 19Bh
0040dbe4  ds "HeapCreate"
; undefined 1 bytes at 0040dbef
0040dbf0  dw 2BFh
0040dbf2  ds "VirtualFree"
0040dbfe  dw 19Fh
0040dc00  ds "HeapFree"
; undefined 1 bytes at 0040dc09
0040dc0a  dw 22Fh
0040dc0c  ds "RtlUnwind"
0040dc16  dw 2DFh
0040dc18  ds "WriteFile"
0040dc22  dw 199h
0040dc24  ds "HeapAlloc"
0040dc2e  dw 1E4h
0040dc30  ds "MultiByteToWideChar"
0040dc44  dw 1BFh
0040dc46  ds "LCMapStringA"
; undefined 1 bytes at 0040dc53
0040dc54  dw 1C0h
0040dc56  ds "LCMapStringW"
; undefined 1 bytes at 0040dc63
0040dc64  dw 153h
0040dc66  ds "GetStringTypeA"
; undefined 1 bytes at 0040dc75
0040dc76  dw 156h
0040dc78  ds "GetStringTypeW"
; undefined 1 bytes at 0040dc87
0040dc88  dw 21h
0040dc8a  ds "CompareStringA"
; undefined 1 bytes at 0040dc99
0040dc9a  dw 22h
0040dc9c  ds "CompareStringW"
; undefined 1 bytes at 0040dcab
0040dcac  dw 262h
0040dcae  ds "SetEnvironmentVariableA"
0040dcc6  dw 2BBh
0040dcc8  ds "VirtualAlloc"
; undefined 1 bytes at 0040dcd5
0040dcd6  dw 1A2h
0040dcd8  ds "HeapReAlloc"
0040dce4  dw 1BEh
0040dce6  ds "MessageBoxA"
; undefined 830 bytes at 0040dcf2
0040e030  ds "\\TEMP"
; undefined 14 bytes at 0040e036
0040e044  ds "%s~visxxxx"
; undefined 1 bytes at 0040e04f
0040e050  ds "%s~vis%s"
; undefined 3 bytes at 0040e059
0040e05c  ds "%s~vis0%s"
; undefined 2 bytes at 0040e066
0040e068  ds "%s~vis00%s"
; undefined 1 bytes at 0040e073
0040e074  ds "%s~vis000%s"
; undefined 28 bytes at 0040e080
0040e09c  ds "%s~vis*"
0040e0a4  ds "ViseMain"
; undefined 3 bytes at 0040e0ad
0040e0b0  ds "SeShutdownPrivilege"
; undefined 48 bytes at 0040e0c4
0040e0f4  addr 0040e1d4
0040e0f8  addr 0040e1c0
0040e0fc  addr 0040e1a8
0040e100  addr 0040e194
0040e104  addr 0040e17c
0040e108  addr 0040e164
0040e10c  addr 0040e150
0040e110  addr 0040e140
0040e114  addr 0040e12c
0040e118  addr 0040e11c
0040e11c  ds "WIMPLANT_SIGNED"
0040e12c  ds "WIMPLANT_ALREADY"
; undefined 3 bytes at 0040e13d
0040e140  ds "WIMPLANT_FAILED"
0040e150  ds "WIMPLANT_NO_SECTION"
0040e164  ds "WIMPLANT_NOT_PE_FILE"
; undefined 3 bytes at 0040e179
0040e17c  ds "WIMPLANT_WRITE_ERROR"
; undefined 3 bytes at 0040e191
0040e194  ds "WIMPLANT_READ_ERROR"
0040e1a8  ds "WIMPLANT_FILE_NOT_FOUND"
0040e1c0  ds "WIMPLANT_NO_MEMORY"
; undefined 1 bytes at 0040e1d3
0040e1d4  ds "WIMPLANT_NO_ERROR"
; undefined 2 bytes at 0040e1e6
0040e1e8  undefined4 64766D5Fh
0040e1ec  undefined4 00617461h
; undefined 60 bytes at 0040e1f0
0040e22c  undefined2 0000h
0040e22e  undefined2 0000h
0040e230  undefined2 0000h
0040e232  undefined2 0000h
; undefined 107 bytes at 0040e234
0040e29f  undefined1 02h
0040e2a0  undefined1 0Eh
0040e2a1  undefined1 01h
0040e2a2  undefined1 0Fh
; undefined 341 bytes at 0040e2a3
0040e3f8  undefined4 00000010h
0040e3fc  undefined4 00000011h
0040e400  undefined4 00000012h
; undefined 78 bytes at 0040e404
0040e452  undefined2 007Fh
; undefined 20 bytes at 0040e454
0040e468  undefined4 00000009h
0040e46c  undefined4 00000006h
; undefined 8 bytes at 0040e470
0040e478  addr 004070c9
0040e47c  addr 004070e0
0040e480  addr 004070e0
; undefined 12 bytes at 0040e484
0040e490  addr 00407db6
0040e494  undefined4 00000002h
; undefined 8 bytes at 0040e498
0040e4a0  undefined4 00000001h
; undefined 4 bytes at 0040e4a4
0040e4a8  undefined4 00000002h
0040e4ac  undefined4 00000002h
; undefined 352 bytes at 0040e4b0
0040e610  undefined4 000003A4h
; undefined 44 bytes at 0040e614
0040e640  undefined4 000003A8h
0040e644  undefined4 A3DAA3C1h
0040e648  undefined4 00000020h
0040e64c  undefined4 00000000h
0040e650  undefined1 00h
0040e651  undefined1 00h
0040e652  undefined1 00h
; undefined 5 bytes at 0040e653
0040e658  undefined1 00h
0040e659  undefined1 00h
0040e65a  undefined1 00h
0040e65b  undefined1 00h
; undefined 164 bytes at 0040e65c
0040e700  addr 0040aff8
0040e704  addr 0040aff8
0040e708  addr 0040aff8
0040e70c  addr 0040aff8
0040e710  addr 0040aff8
0040e714  addr 0040aff8
; undefined 8 bytes at 0040e718
0040e720  undefined4 C0000005h
; undefined 8 bytes at 0040e724
0040e72c  undefined4 C000001Dh
; undefined 8 bytes at 0040e730
0040e738  undefined4 C0000096h
; undefined 16 bytes at 0040e73c
0040e74c  undefined4 00000000h
; undefined 8 bytes at 0040e750
0040e758  undefined4 00000000h
; undefined 60 bytes at 0040e75c
0040e798  undefined4 00000003h
0040e79c  undefined4 00000007h
0040e7a0  undefined4 0000000Ah
0040e7a4  undefined4 0000008Ch
; undefined 16 bytes at 0040e7a8
0040e7b8  undefined4 00000000h
0040e7bc  undefined4 00000000h
0040e7c0  undefined4 00000000h
; undefined 4 bytes at 0040e7c4
0040e7c8  undefined4 00000002h
; undefined 4 bytes at 0040e7cc
0040e7d0  undefined4 00000008h
; undefined 4 bytes at 0040e7d4
0040e7d8  undefined4 00000009h
0040e7dc  addr 0040d3ec
; undefined 128 bytes at 0040e7e0
0040e860  undefined4 00007080h
0040e864  undefined4 00000001h
; undefined 4 bytes at 0040e868
0040e86c  undefined1 50h
; undefined 2 bytes at 0040e86d
0040e86f  undefined1 00h
; undefined 59 bytes at 0040e870
0040e8ab  undefined1 00h
0040e8ac  undefined1 50h
; undefined 2 bytes at 0040e8ad
0040e8af  undefined1 00h
; undefined 59 bytes at 0040e8b0
0040e8eb  undefined1 00h
0040e8ec  addr 0040e86c
0040e8f0  addr 0040e8ac
; undefined 4 bytes at 0040e8f4
0040e8f8  undefined4 FFFFFFFFh
0040e8fc  undefined4 00000000h
0040e900  undefined4 00000000h
; undefined 4 bytes at 0040e904
0040e908  undefined4 FFFFFFFFh
0040e90c  undefined4 00000000h
0040e910  undefined4 00000000h
; undefined 108 bytes at 0040e914
0040e980  undefined4 00000001h
0040e984  undefined1 2Eh
; undefined 7 bytes at 0040e985
0040e98c  addr 0040e996
0040e990  addr 0040e996
; undefined 572 bytes at 0040e994
0040ebd0  undefined4 000003F8h
; undefined 716 bytes at 0040ebd4
0040eea0  undefined4 00000000h
; undefined 260 bytes at 0040eea4
0040efa8  undefined4 00000000h
; undefined 520 bytes at 0040efac
0040f1b4  undefined4 00000000h
; undefined 12 bytes at 0040f1b8
0040f1c4  undefined4 00000000h
; undefined 8 bytes at 0040f1c8
0040f1d0  undefined4 00000000h
; undefined 4 bytes at 0040f1d4
0040f1d8  undefined4 00000000h
0040f1dc  undefined4 00000000h
0040f1e0  undefined4 00000000h
0040f1e4  undefined4 00000000h
; undefined 8 bytes at 0040f1e8
0040f1f0  undefined4 00000000h
; undefined 4 bytes at 0040f1f4
0040f1f8  undefined4 00000000h
0040f1fc  undefined4 00000000h
; undefined 40 bytes at 0040f200
0040f228  undefined4 00000000h
0040f22c  undefined4 00000000h
0040f230  undefined4 00000000h
; undefined 20 bytes at 0040f234
0040f248  undefined4 00000000h
0040f24c  undefined4 00000000h
0040f250  undefined1 00h
; undefined 3 bytes at 0040f251
0040f254  undefined4 00000000h
; undefined 4 bytes at 0040f258
0040f25c  undefined4 00000000h
; undefined 260 bytes at 0040f260
0040f364  undefined4 00000000h
0040f368  undefined4 00000000h
; undefined 8 bytes at 0040f36c
0040f374  undefined4 00000000h
; undefined 12 bytes at 0040f378
0040f384  undefined4 00000000h
; undefined 4 bytes at 0040f388
0040f38c  undefined4 00000000h
0040f390  undefined4 00000000h
0040f394  undefined4 00000000h
0040f398  undefined4 00000000h
; undefined 4 bytes at 0040f39c
0040f3a0  undefined4 00000000h
; undefined 64 bytes at 0040f3a4
0040f3e4  undefined2 0000h
0040f3e6  undefined2 0000h
0040f3e8  undefined2 0000h
0040f3ea  undefined2 0000h
0040f3ec  undefined2 0000h
0040f3ee  undefined2 0000h
0040f3f0  undefined2 0000h
0040f3f2  undefined2 0000h
0040f3f4  undefined4 00000000h
; undefined 64 bytes at 0040f3f8
0040f438  undefined2 0000h
0040f43a  undefined2 0000h
0040f43c  undefined2 0000h
0040f43e  undefined2 0000h
0040f440  undefined2 0000h
0040f442  undefined2 0000h
0040f444  undefined2 0000h
0040f446  undefined2 0000h
0040f448  undefined4 00000000h
0040f44c  undefined4 00000000h
0040f450  undefined4 00000000h
; undefined 4 bytes at 0040f454
0040f458  undefined2 0000h
0040f45a  undefined1 00h
; undefined 45 bytes at 0040f45b
0040f488  undefined4 00000000h
0040f48c  undefined4 00000000h
0040f490  undefined4 00000000h
0040f494  undefined4 00000000h
0040f498  undefined4 00000000h
0040f49c  undefined4 00000000h
0040f4a0  undefined2 0000h
; undefined 2 bytes at 0040f4a2
0040f4a4  undefined4 00000000h
0040f4a8  undefined2 0000h
; undefined 2 bytes at 0040f4aa
0040f4ac  undefined2 0000h
; undefined 2 bytes at 0040f4ae
0040f4b0  undefined2 0000h
; undefined 2 bytes at 0040f4b2
0040f4b4  undefined2 0000h
; undefined 2 bytes at 0040f4b6
0040f4b8  undefined4 00000000h
0040f4bc  undefined4 00000000h
0040f4c0  undefined2 0000h
0040f4c2  undefined2 0000h
0040f4c4  undefined4 00000000h
0040f4c8  undefined4 00000000h
0040f4cc  undefined1 00h
; undefined 3 bytes at 0040f4cd
0040f4d0  undefined1 00h
; undefined 3 bytes at 0040f4d1
0040f4d4  undefined4 00000000h
0040f4d8  undefined4 00000000h
0040f4dc  undefined4 00000000h
; undefined 18 bytes at 0040f4e0
0040f4f2  undefined2 0000h
; undefined 30 bytes at 0040f4f4
0040f512  undefined2 0000h
; undefined 32 bytes at 0040f514
0040f534  undefined4 00000000h
0040f538  undefined4 00000000h
0040f53c  undefined4 00000000h
0040f540  undefined4 00000000h
0040f544  undefined4 00000000h
0040f548  undefined4 00000000h
0040f54c  undefined4 00000000h
0040f550  undefined2 0000h
; undefined 2 bytes at 0040f552
0040f554  undefined2 0000h
; undefined 2 bytes at 0040f556
0040f558  undefined2 0000h
; undefined 2 bytes at 0040f55a
0040f55c  undefined2 0000h
; undefined 2 bytes at 0040f55e
0040f560  undefined4 00000000h
0040f564  undefined4 00000000h
0040f568  undefined4 00000000h
0040f56c  undefined4 00000000h
0040f570  undefined4 00000000h
0040f574  undefined4 00000000h
0040f578  undefined4 00000000h
0040f57c  undefined4 00000000h
0040f580  undefined4 00000000h
0040f584  undefined4 00000000h
0040f588  undefined4 00000000h
0040f58c  undefined4 00000000h
0040f590  undefined4 00000000h
0040f594  undefined4 00000000h
0040f598  undefined4 00000000h
0040f59c  undefined4 00000000h
0040f5a0  undefined4 00000000h
0040f5a4  undefined4 00000000h
0040f5a8  undefined4 00000000h
0040f5ac  undefined4 00000000h
0040f5b0  undefined4 00000000h
0040f5b4  undefined4 00000000h
0040f5b8  undefined4 00000000h
0040f5bc  undefined4 00000000h
0040f5c0  undefined4 00000000h
0040f5c4  undefined4 00000000h
0040f5c8  undefined4 00000000h
0040f5cc  undefined4 00000000h
; undefined 80 bytes at 0040f5d0
0040f620  undefined2 0000h
; undefined 2 bytes at 0040f622
0040f624  undefined4 00000000h
0040f628  undefined4 00000000h
0040f62c  undefined4 00000000h
0040f630  undefined4 00000000h
0040f634  undefined4 00000000h
0040f638  undefined4 00000000h
0040f63c  undefined4 00000000h
0040f640  undefined4 00000000h
0040f644  undefined4 00000000h
; undefined 248 bytes at 0040f648
0040f740  undefined4 00000000h
0040f744  undefined4 00000000h
0040f748  undefined4 00000000h
0040f74c  undefined4 00000000h
0040f750  undefined4 00000000h
0040f754  undefined4 00000000h
; undefined 8 bytes at 0040f758
0040f760  undefined4 00000000h
0040f764  undefined4 00000000h
0040f768  undefined4 00000000h
0040f76c  undefined4 00000000h
; undefined 16 bytes at 0040f770
0040f780  undefined1 00h
0040f781  undefined1 00h
; undefined 254 bytes at 0040f782
0040f880  undefined4 00000000h
0040f884  undefined1 00h
; undefined 255 bytes at 0040f885
0040f984  undefined4 00000000h
0040f988  undefined4 00000000h
00410000  undefined4 00000000h
00410004  undefined4 00000000h
; undefined 52 bytes at 00410008
0041003c  undefined4 00000000h
00410040  undefined1 00h
00410041  undefined1 00h
; undefined 62 bytes at 00410042
00410080  ds "Static trees will be used (ERROR)"
; undefined 14 bytes at 004100a2
004100b0  ds "FlushBlock"
; undefined 3909 bytes at 004100bb
00411000  IMAGE_RESOURCE_DIRECTORY 
00411010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00411018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00411020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00411028  IMAGE_RESOURCE_DIRECTORY 
00411038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00411040  IMAGE_RESOURCE_DIRECTORY 
00411050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00411058  IMAGE_RESOURCE_DIRECTORY 
00411068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00411070  IMAGE_RESOURCE_DIRECTORY 
00411080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00411088  IMAGE_RESOURCE_DIRECTORY 
00411098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004110a0  IMAGE_RESOURCE_DIRECTORY 
004110b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004110b8  IMAGE_RESOURCE_DATA_ENTRY 
004110c8  IMAGE_RESOURCE_DATA_ENTRY 
004110d8  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Icon_1_409:
004110e8  IconRes <Icon-Image>
; undefined 8 bytes at 00411990
Rsrc_StringTable_1_409:
00411998  p_unicode u""
0041199a  p_unicode u"Setup"
004119a6  p_unicode u"Setup was unable to decompress needed support files to '%s'."
00411a20  p_unicode u"Setup couldn't decompress the file '%s'."
00411a72  p_unicode u""
00411a74  p_unicode u""
00411a76  p_unicode u""
00411a78  p_unicode u""
00411a7a  p_unicode u""
00411a7c  p_unicode u""
00411a7e  p_unicode u""
00411a80  p_unicode u""
00411a82  p_unicode u""
00411a84  p_unicode u""
00411a86  p_unicode u""
00411a88  p_unicode u""
; undefined 2 bytes at 00411a8a
Rsrc_GroupIcon_66_409:
00411a8c  GroupIconRes <GroupIcon-Resource>
; undefined 1376 bytes at 00411aa0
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
