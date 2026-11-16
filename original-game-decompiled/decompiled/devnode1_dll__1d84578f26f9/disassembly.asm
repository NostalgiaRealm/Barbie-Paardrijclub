; Ghidra listing for devnode1.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 __stdcall FUN_10001000(void)
10001000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001004  56                   PUSH ESI
10001005  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001009  56                   PUSH ESI
1000100a  50                   PUSH EAX
1000100b  6830500010           PUSH 0x10005030
10001010  6840500010           PUSH 0x10005040
10001015  e886000000           CALL 0x100010a0
1000101a  85c0                 TEST EAX,EAX
1000101c  7511                 JNZ 0x1000102f
1000101e  6850500010           PUSH 0x10005050
10001023  ff1588810010         CALL dword ptr [0x10008188]
10001029  33c0                 XOR EAX,EAX
1000102b  5e                   POP ESI
1000102c  c20c00               RET 0xc
1000102f  b801000000           MOV EAX,0x1
10001034  5e                   POP ESI
10001035  c20c00               RET 0xc

; ==== FUNCTION FUN_10001038 entry=10001038 sig=undefined __stdcall FUN_10001038(undefined4 param_1)
10001038  8d642400             LEA ESP,[ESP]
1000103c  8d642400             LEA ESP,[ESP]

; ==== FUNCTION GetDisplayInfo32Call entry=10001040 sig=undefined __stdcall GetDisplayInfo32Call(undefined4 param_1)
10001040  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001044  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001048  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000104c  50                   PUSH EAX
1000104d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001051  51                   PUSH ECX
10001052  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001056  52                   PUSH EDX
10001057  50                   PUSH EAX
10001058  51                   PUSH ECX
10001059  e86f000000           CALL 0x100010cd
1000105e  c21400               RET 0x14

; ==== FUNCTION FUN_10001061 entry=10001061 sig=undefined __stdcall FUN_10001061(undefined4 param_1)
10001061  8d642400             LEA ESP,[ESP]
10001065  8d642400             LEA ESP,[ESP]
10001069  8da42400000000       LEA ESP,[ESP]

; ==== FUNCTION GetMonitorInfo32Call entry=10001070 sig=undefined __stdcall GetMonitorInfo32Call(undefined4 param_1)
10001070  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001074  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001078  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000107c  50                   PUSH EAX
1000107d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001081  51                   PUSH ECX
10001082  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001086  52                   PUSH EDX
10001087  50                   PUSH EAX
10001088  51                   PUSH ECX
10001089  e83b000000           CALL 0x100010c9
1000108e  c21400               RET 0x14

; ==== FUNCTION FUN_10001091 entry=10001091 sig=undefined __stdcall FUN_10001091(void)
10001091  8d642400             LEA ESP,[ESP]
10001095  8d642400             LEA ESP,[ESP]
10001099  8da42400000000       LEA ESP,[ESP]

; ==== FUNCTION FUN_100010a0 entry=100010a0 sig=undefined __stdcall FUN_100010a0(void)
100010a0  5a                   POP EDX
100010a1  68b1100010           PUSH 0x100010b1
100010a6  68a4500010           PUSH 0x100050a4
100010ab  52                   PUSH EDX
100010ac  e9552b0000           JMP 0x10003c06
100010b1  ds "thk_ThunkData16"
helper_thunk_patch_slots:
100010c1  addr[2] 

; ==== FUNCTION FUN_100010c9 entry=100010c9 sig=undefined __stdcall FUN_100010c9(undefined4 param_1)
100010c9  b100                 MOV CL,0x0
100010cb  eb02                 JMP 0x100010cf

; ==== FUNCTION FUN_100010cd entry=100010cd sig=undefined __stdcall FUN_100010cd(undefined4 param_1)
100010cd  b101                 MOV CL,0x1
100010cf  55                   PUSH EBP
100010d0  8bec                 MOV EBP,ESP
100010d2  51                   PUSH ECX
100010d3  83ec3c               SUB ESP,0x3c
100010d6  ff7508               PUSH dword ptr [EBP + 0x8]
100010d9  e8042b0000           CALL 0x10003be2
100010de  50                   PUSH EAX
100010df  e80a2b0000           CALL 0x10003bee
100010e4  50                   PUSH EAX
100010e5  e8102b0000           CALL 0x10003bfa
100010ea  50                   PUSH EAX
100010eb  ff7518               PUSH dword ptr [EBP + 0x18]
100010ee  ff15c1100010         CALL dword ptr [0x100010c1]
100010f4  c1e010               SHL EAX,0x10
100010f7  0facd010             SHRD EAX,EDX,0x10
100010fb  e8e82a0000           CALL 0x10003be8
10001100  e8ef2a0000           CALL 0x10003bf4
10001105  e8f62a0000           CALL 0x10003c00
1000110a  c9                   LEAVE
1000110b  c21400               RET 0x14
compiler_data_1000110e:
1000110e  db[2] 

; ==== FUNCTION __CRT_INIT@12 entry=10001110 sig=undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
10001110  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001114  83f801               CMP EAX,0x1
10001117  0f85fa000000         JNZ 0x10001217
1000111d  ff154c810010         CALL dword ptr [0x1000814c]
10001123  833d1c51001000       CMP dword ptr [0x1000511c],0x0
1000112a  a324510010           MOV [0x10005124],EAX
1000112f  753e                 JNZ 0x1000116f
10001131  3c03                 CMP AL,0x3
10001133  7511                 JNZ 0x10001146
10001135  a900000080           TEST EAX,0x80000000
1000113a  740a                 JZ 0x10001146
1000113c  6a02                 PUSH 0x2
1000113e  e82d100000           CALL 0x10002170
10001143  83c404               ADD ESP,0x4
10001146  6808400010           PUSH 0x10004008
1000114b  ff1548810010         CALL dword ptr [0x10008148]
10001151  85c0                 TEST EAX,EAX
10001153  741a                 JZ 0x1000116f
10001155  6800400010           PUSH 0x10004000
1000115a  50                   PUSH EAX
1000115b  ff1544810010         CALL dword ptr [0x10008144]
10001161  85c0                 TEST EAX,EAX
10001163  740a                 JZ 0x1000116f
10001165  6a01                 PUSH 0x1
10001167  e804100000           CALL 0x10002170
1000116c  83c404               ADD ESP,0x4
1000116f  e82c050000           CALL 0x100016a0
10001174  85c0                 TEST EAX,EAX
10001176  7505                 JNZ 0x1000117d
10001178  33c0                 XOR EAX,EAX
1000117a  c20c00               RET 0xc
1000117d  33d2                 XOR EDX,EDX
1000117f  8b0d24510010         MOV ECX,dword ptr [0x10005124]
10001185  8ad5                 MOV DL,CH
10001187  8bc1                 MOV EAX,ECX
10001189  c1e910               SHR ECX,0x10
1000118c  25ff000000           AND EAX,0xff
10001191  891530510010         MOV dword ptr [0x10005130],EDX
10001197  a32c510010           MOV [0x1000512c],EAX
1000119c  c1e008               SHL EAX,0x8
1000119f  890d24510010         MOV dword ptr [0x10005124],ECX
100011a5  03c2                 ADD EAX,EDX
100011a7  a328510010           MOV [0x10005128],EAX
100011ac  e81f030000           CALL 0x100014d0
100011b1  85c0                 TEST EAX,EAX
100011b3  750a                 JNZ 0x100011bf
100011b5  e826050000           CALL 0x100016e0
100011ba  33c0                 XOR EAX,EAX
100011bc  c20c00               RET 0xc
100011bf  ff1540810010         CALL dword ptr [0x10008140]
100011c5  a364740010           MOV [0x10007464],EAX
100011ca  e8110e0000           CALL 0x10001fe0
100011cf  833d6474001000       CMP dword ptr [0x10007464],0x0
100011d6  a30c510010           MOV [0x1000510c],EAX
100011db  742b                 JZ 0x10001208
100011dd  85c0                 TEST EAX,EAX
100011df  7427                 JZ 0x10001208
100011e1  e83a050000           CALL 0x10001720
100011e6  e8e50d0000           CALL 0x10001fd0
100011eb  e860080000           CALL 0x10001a50
100011f0  e86b070000           CALL 0x10001960
100011f5  e876010000           CALL 0x10001370
100011fa  b801000000           MOV EAX,0x1
100011ff  ff0508510010         INC dword ptr [0x10005108]
10001205  c20c00               RET 0xc
10001208  e823030000           CALL 0x10001530
1000120d  e8ce040000           CALL 0x100016e0
10001212  33c0                 XOR EAX,EAX
10001214  c20c00               RET 0xc
10001217  85c0                 TEST EAX,EAX
10001219  7539                 JNZ 0x10001254
1000121b  a108510010           MOV EAX,[0x10005108]
10001220  85c0                 TEST EAX,EAX
10001222  7e2b                 JLE 0x1000124f
10001224  48                   DEC EAX
10001225  833d5c51001000       CMP dword ptr [0x1000515c],0x0
1000122c  a308510010           MOV [0x10005108],EAX
10001231  7505                 JNZ 0x10001238
10001233  e888010000           CALL 0x100013c0
10001238  e8c3060000           CALL 0x10001900
1000123d  e8ee020000           CALL 0x10001530
10001242  e899040000           CALL 0x100016e0
10001247  b801000000           MOV EAX,0x1
1000124c  c20c00               RET 0xc
1000124f  33c0                 XOR EAX,EAX
10001251  c20c00               RET 0xc
10001254  83f803               CMP EAX,0x3
10001257  750a                 JNZ 0x10001263
10001259  6a00                 PUSH 0x0
1000125b  e890030000           CALL 0x100015f0
10001260  83c404               ADD ESP,0x4
10001263  b801000000           MOV EAX,0x1
10001268  c20c00               RET 0xc
compiler_data_1000126b:
1000126b  db[5] 

; ==== FUNCTION entry entry=10001270 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10001270  53                   PUSH EBX
10001271  b801000000           MOV EAX,0x1
10001276  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000127a  56                   PUSH ESI
1000127b  57                   PUSH EDI
1000127c  85db                 TEST EBX,EBX
1000127e  55                   PUSH EBP
1000127f  7512                 JNZ 0x10001293
10001281  833d0851001000       CMP dword ptr [0x10005108],0x0
10001288  7509                 JNZ 0x10001293
1000128a  33c0                 XOR EAX,EAX
1000128c  5d                   POP EBP
1000128d  5f                   POP EDI
1000128e  5e                   POP ESI
1000128f  5b                   POP EBX
10001290  c20c00               RET 0xc
10001293  83fb01               CMP EBX,0x1
10001296  7405                 JZ 0x1000129d
10001298  83fb02               CMP EBX,0x2
1000129b  753a                 JNZ 0x100012d7
1000129d  8b0d68740010         MOV ECX,dword ptr [0x10007468]
100012a3  85c9                 TEST ECX,ECX
100012a5  740f                 JZ 0x100012b6
100012a7  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100012ab  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100012af  57                   PUSH EDI
100012b0  53                   PUSH EBX
100012b1  56                   PUSH ESI
100012b2  ffd1                 CALL ECX
100012b4  eb08                 JMP 0x100012be
100012b6  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100012ba  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100012be  85c0                 TEST EAX,EAX
100012c0  740c                 JZ 0x100012ce
100012c2  57                   PUSH EDI
100012c3  53                   PUSH EBX
100012c4  56                   PUSH ESI
100012c5  e846feffff           CALL 0x10001110
100012ca  85c0                 TEST EAX,EAX
100012cc  7511                 JNZ 0x100012df
100012ce  33c0                 XOR EAX,EAX
100012d0  5d                   POP EBP
100012d1  5f                   POP EDI
100012d2  5e                   POP ESI
100012d3  5b                   POP EBX
100012d4  c20c00               RET 0xc
100012d7  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100012db  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100012df  57                   PUSH EDI
100012e0  53                   PUSH EBX
100012e1  56                   PUSH ESI
100012e2  e819fdffff           CALL 0x10001000
100012e7  8be8                 MOV EBP,EAX
100012e9  83fb01               CMP EBX,0x1
100012ec  750d                 JNZ 0x100012fb
100012ee  85ed                 TEST EBP,EBP
100012f0  7509                 JNZ 0x100012fb
100012f2  57                   PUSH EDI
100012f3  6a00                 PUSH 0x0
100012f5  56                   PUSH ESI
100012f6  e815feffff           CALL 0x10001110
100012fb  85db                 TEST EBX,EBX
100012fd  7405                 JZ 0x10001304
100012ff  83fb03               CMP EBX,0x3
10001302  7522                 JNZ 0x10001326
10001304  57                   PUSH EDI
10001305  53                   PUSH EBX
10001306  56                   PUSH ESI
10001307  e804feffff           CALL 0x10001110
1000130c  85c0                 TEST EAX,EAX
1000130e  7502                 JNZ 0x10001312
10001310  33ed                 XOR EBP,EBP
10001312  85ed                 TEST EBP,EBP
10001314  7410                 JZ 0x10001326
10001316  a168740010           MOV EAX,[0x10007468]
1000131b  85c0                 TEST EAX,EAX
1000131d  7407                 JZ 0x10001326
1000131f  57                   PUSH EDI
10001320  53                   PUSH EBX
10001321  56                   PUSH ESI
10001322  ffd0                 CALL EAX
10001324  8be8                 MOV EBP,EAX
10001326  8bc5                 MOV EAX,EBP
10001328  5d                   POP EBP
10001329  5f                   POP EDI
1000132a  5e                   POP ESI
1000132b  5b                   POP EBX
1000132c  c20c00               RET 0xc
compiler_data_1000132f:
1000132f  db[1] 

; ==== FUNCTION __amsg_exit entry=10001330 sig=void __cdecl __amsg_exit(int param_1)
10001330  a118510010           MOV EAX,[0x10005118]
10001335  83f801               CMP EAX,0x1
10001338  740d                 JZ 0x10001347
1000133a  85c0                 TEST EAX,EAX
1000133c  750e                 JNZ 0x1000134c
1000133e  833d1c51001001       CMP dword ptr [0x1000511c],0x1
10001345  7505                 JNZ 0x1000134c
10001347  e8340e0000           CALL 0x10002180
1000134c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001350  50                   PUSH EAX
10001351  e86a0e0000           CALL 0x100021c0
10001356  83c404               ADD ESP,0x4
10001359  68ff000000           PUSH 0xff
1000135e  ff1514510010         CALL dword ptr [0x10005114]
10001364  83c404               ADD ESP,0x4
10001367  c3                   RET
compiler_data_10001368:
10001368  db[8] 

; ==== FUNCTION __cinit entry=10001370 sig=int __cdecl __cinit(int param_1)
10001370  a160740010           MOV EAX,[0x10007460]
10001375  85c0                 TEST EAX,EAX
10001377  7402                 JZ 0x1000137b
10001379  ffd0                 CALL EAX
1000137b  6810500010           PUSH 0x10005010
10001380  6808500010           PUSH 0x10005008
10001385  e826010000           CALL 0x100014b0
1000138a  83c408               ADD ESP,0x8
1000138d  6804500010           PUSH 0x10005004
10001392  6800500010           PUSH 0x10005000
10001397  e814010000           CALL 0x100014b0
1000139c  83c408               ADD ESP,0x8
1000139f  c3                   RET

; ==== FUNCTION __exit entry=100013a0 sig=noreturn void __cdecl __exit(int _Code)
100013a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100013a4  6a00                 PUSH 0x0
100013a6  6a01                 PUSH 0x1
100013a8  50                   PUSH EAX
100013a9  e822000000           CALL 0x100013d0
100013ae  83c40c               ADD ESP,0xc
100013b1  c3                   RET
compiler_data_100013b2:
100013b2  db[14] 

; ==== FUNCTION __cexit entry=100013c0 sig=void __cdecl __cexit(void)
100013c0  6a01                 PUSH 0x1
100013c2  6a00                 PUSH 0x0
100013c4  6a00                 PUSH 0x0
100013c6  e805000000           CALL 0x100013d0
100013cb  83c40c               ADD ESP,0xc
100013ce  c3                   RET
compiler_data_100013cf:
100013cf  db[1] 

; ==== FUNCTION doexit entry=100013d0 sig=undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
100013d0  53                   PUSH EBX
100013d1  56                   PUSH ESI
100013d2  57                   PUSH EDI
100013d3  e8b8000000           CALL 0x10001490
100013d8  833d6051001001       CMP dword ptr [0x10005160],0x1
100013df  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100013e3  750e                 JNZ 0x100013f3
100013e5  56                   PUSH ESI
100013e6  ff1558810010         CALL dword ptr [0x10008158]
100013ec  50                   PUSH EAX
100013ed  ff1554810010         CALL dword ptr [0x10008154]
100013f3  c7055c51001001000000 MOV dword ptr [0x1000515c],0x1
100013fd  837c241400           CMP dword ptr [ESP + 0x14],0x0
10001402  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10001406  881d58510010         MOV byte ptr [0x10005158],BL
1000140c  753f                 JNZ 0x1000144d
1000140e  833d5c74001000       CMP dword ptr [0x1000745c],0x0
10001415  7424                 JZ 0x1000143b
10001417  8b3d58740010         MOV EDI,dword ptr [0x10007458]
1000141d  83ef04               SUB EDI,0x4
10001420  3b3d5c740010         CMP EDI,dword ptr [0x1000745c]
10001426  7213                 JC 0x1000143b
10001428  8b07                 MOV EAX,dword ptr [EDI]
1000142a  85c0                 TEST EAX,EAX
1000142c  7402                 JZ 0x10001430
1000142e  ffd0                 CALL EAX
10001430  83ef04               SUB EDI,0x4
10001433  3b3d5c740010         CMP EDI,dword ptr [0x1000745c]
10001439  73ed                 JNC 0x10001428
1000143b  681c500010           PUSH 0x1000501c
10001440  6814500010           PUSH 0x10005014
10001445  e866000000           CALL 0x100014b0
1000144a  83c408               ADD ESP,0x8
1000144d  6824500010           PUSH 0x10005024
10001452  6820500010           PUSH 0x10005020
10001457  e854000000           CALL 0x100014b0
1000145c  83c408               ADD ESP,0x8
1000145f  85db                 TEST EBX,EBX
10001461  7409                 JZ 0x1000146c
10001463  e838000000           CALL 0x100014a0
10001468  5f                   POP EDI
10001469  5e                   POP ESI
1000146a  5b                   POP EBX
1000146b  c3                   RET
1000146c  c7056051001001000000 MOV dword ptr [0x10005160],0x1
10001476  56                   PUSH ESI
10001477  ff1550810010         CALL dword ptr [0x10008150]
1000147d  5f                   POP EDI
1000147e  5e                   POP ESI
1000147f  5b                   POP EBX
10001480  c3                   RET
compiler_data_10001481:
10001481  db[15] 

; ==== FUNCTION FID_conflict:__lockexit entry=10001490 sig=void __cdecl FID_conflict:__lockexit(void)
10001490  6a0d                 PUSH 0xd
10001492  e8c90f0000           CALL 0x10002460
10001497  83c404               ADD ESP,0x4
1000149a  c3                   RET
compiler_data_1000149b:
1000149b  db[5] 

; ==== FUNCTION FID_conflict:__lockexit entry=100014a0 sig=void __cdecl FID_conflict:__lockexit(void)
100014a0  6a0d                 PUSH 0xd
100014a2  e829100000           CALL 0x100024d0
100014a7  83c404               ADD ESP,0x4
100014aa  c3                   RET
compiler_data_100014ab:
100014ab  db[5] 

; ==== FUNCTION __initterm entry=100014b0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
100014b0  56                   PUSH ESI
100014b1  57                   PUSH EDI
100014b2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100014b6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100014ba  3bfe                 CMP EDI,ESI
100014bc  760f                 JBE 0x100014cd
100014be  8b06                 MOV EAX,dword ptr [ESI]
100014c0  85c0                 TEST EAX,EAX
100014c2  7402                 JZ 0x100014c6
100014c4  ffd0                 CALL EAX
100014c6  83c604               ADD ESI,0x4
100014c9  3bfe                 CMP EDI,ESI
100014cb  77f1                 JA 0x100014be
100014cd  5f                   POP EDI
100014ce  5e                   POP ESI
100014cf  c3                   RET

; ==== FUNCTION __mtinit entry=100014d0 sig=int __cdecl __mtinit(void)
100014d0  56                   PUSH ESI
100014d1  e8ea0e0000           CALL 0x100023c0
100014d6  ff1564810010         CALL dword ptr [0x10008164]
100014dc  a364510010           MOV [0x10005164],EAX
100014e1  83f8ff               CMP EAX,-0x1
100014e4  7504                 JNZ 0x100014ea
100014e6  33c0                 XOR EAX,EAX
100014e8  5e                   POP ESI
100014e9  c3                   RET
100014ea  6a74                 PUSH 0x74
100014ec  6a01                 PUSH 0x1
100014ee  e8dd100000           CALL 0x100025d0
100014f3  83c408               ADD ESP,0x8
100014f6  8bf0                 MOV ESI,EAX
100014f8  85f6                 TEST ESI,ESI
100014fa  7430                 JZ 0x1000152c
100014fc  56                   PUSH ESI
100014fd  a164510010           MOV EAX,[0x10005164]
10001502  50                   PUSH EAX
10001503  ff1560810010         CALL dword ptr [0x10008160]
10001509  85c0                 TEST EAX,EAX
1000150b  741f                 JZ 0x1000152c
1000150d  56                   PUSH ESI
1000150e  e84d000000           CALL 0x10001560
10001513  83c404               ADD ESP,0x4
10001516  ff155c810010         CALL dword ptr [0x1000815c]
1000151c  8906                 MOV dword ptr [ESI],EAX
1000151e  b801000000           MOV EAX,0x1
10001523  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
1000152a  5e                   POP ESI
1000152b  c3                   RET
1000152c  33c0                 XOR EAX,EAX
1000152e  5e                   POP ESI
1000152f  c3                   RET

; ==== FUNCTION __mtterm entry=10001530 sig=void __cdecl __mtterm(void)
10001530  e8bb0e0000           CALL 0x100023f0
10001535  a164510010           MOV EAX,[0x10005164]
1000153a  83f8ff               CMP EAX,-0x1
1000153d  7411                 JZ 0x10001550
1000153f  50                   PUSH EAX
10001540  ff1568810010         CALL dword ptr [0x10008168]
10001546  c70564510010ffffffff MOV dword ptr [0x10005164],0xffffffff
10001550  c3                   RET
compiler_data_10001551:
10001551  db[15] 

; ==== FUNCTION __initptd entry=10001560 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
10001560  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001564  c7405010550010       MOV dword ptr [EAX + 0x50],0x10005510
1000156b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10001572  c3                   RET
compiler_data_10001573:
10001573  db[13] 

; ==== FUNCTION __getptd entry=10001580 sig=_ptiddata __cdecl __getptd(void)
10001580  56                   PUSH ESI
10001581  57                   PUSH EDI
10001582  ff1574810010         CALL dword ptr [0x10008174]
10001588  8bf0                 MOV ESI,EAX
1000158a  a164510010           MOV EAX,[0x10005164]
1000158f  50                   PUSH EAX
10001590  ff1570810010         CALL dword ptr [0x10008170]
10001596  8bf8                 MOV EDI,EAX
10001598  85ff                 TEST EDI,EDI
1000159a  7547                 JNZ 0x100015e3
1000159c  6a74                 PUSH 0x74
1000159e  6a01                 PUSH 0x1
100015a0  e82b100000           CALL 0x100025d0
100015a5  83c408               ADD ESP,0x8
100015a8  8bf8                 MOV EDI,EAX
100015aa  85ff                 TEST EDI,EDI
100015ac  742b                 JZ 0x100015d9
100015ae  57                   PUSH EDI
100015af  a164510010           MOV EAX,[0x10005164]
100015b4  50                   PUSH EAX
100015b5  ff1560810010         CALL dword ptr [0x10008160]
100015bb  85c0                 TEST EAX,EAX
100015bd  741a                 JZ 0x100015d9
100015bf  57                   PUSH EDI
100015c0  e89bffffff           CALL 0x10001560
100015c5  83c404               ADD ESP,0x4
100015c8  ff155c810010         CALL dword ptr [0x1000815c]
100015ce  8907                 MOV dword ptr [EDI],EAX
100015d0  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
100015d7  eb0a                 JMP 0x100015e3
100015d9  6a10                 PUSH 0x10
100015db  e850fdffff           CALL 0x10001330
100015e0  83c404               ADD ESP,0x4
100015e3  56                   PUSH ESI
100015e4  ff156c810010         CALL dword ptr [0x1000816c]
100015ea  8bc7                 MOV EAX,EDI
100015ec  5f                   POP EDI
100015ed  5e                   POP ESI
100015ee  c3                   RET
compiler_data_100015ef:
100015ef  db[1] 

; ==== FUNCTION __freeptd entry=100015f0 sig=void __cdecl __freeptd(_ptiddata _Ptd)
100015f0  833d64510010ff       CMP dword ptr [0x10005164],-0x1
100015f7  56                   PUSH ESI
100015f8  0f8491000000         JZ 0x1000168f
100015fe  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001602  85f6                 TEST ESI,ESI
10001604  7512                 JNZ 0x10001618
10001606  a164510010           MOV EAX,[0x10005164]
1000160b  50                   PUSH EAX
1000160c  ff1570810010         CALL dword ptr [0x10008170]
10001612  8bf0                 MOV ESI,EAX
10001614  85f6                 TEST ESI,ESI
10001616  7469                 JZ 0x10001681
10001618  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000161b  85c0                 TEST EAX,EAX
1000161d  7409                 JZ 0x10001628
1000161f  50                   PUSH EAX
10001620  e85b100000           CALL 0x10002680
10001625  83c404               ADD ESP,0x4
10001628  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000162b  85c0                 TEST EAX,EAX
1000162d  7409                 JZ 0x10001638
1000162f  50                   PUSH EAX
10001630  e84b100000           CALL 0x10002680
10001635  83c404               ADD ESP,0x4
10001638  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000163b  85c0                 TEST EAX,EAX
1000163d  7409                 JZ 0x10001648
1000163f  50                   PUSH EAX
10001640  e83b100000           CALL 0x10002680
10001645  83c404               ADD ESP,0x4
10001648  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000164b  85c0                 TEST EAX,EAX
1000164d  7409                 JZ 0x10001658
1000164f  50                   PUSH EAX
10001650  e82b100000           CALL 0x10002680
10001655  83c404               ADD ESP,0x4
10001658  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000165b  85c0                 TEST EAX,EAX
1000165d  7409                 JZ 0x10001668
1000165f  50                   PUSH EAX
10001660  e81b100000           CALL 0x10002680
10001665  83c404               ADD ESP,0x4
10001668  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000166b  85c0                 TEST EAX,EAX
1000166d  7409                 JZ 0x10001678
1000166f  50                   PUSH EAX
10001670  e80b100000           CALL 0x10002680
10001675  83c404               ADD ESP,0x4
10001678  56                   PUSH ESI
10001679  e802100000           CALL 0x10002680
1000167e  83c404               ADD ESP,0x4
10001681  6a00                 PUSH 0x0
10001683  a164510010           MOV EAX,[0x10005164]
10001688  50                   PUSH EAX
10001689  ff1560810010         CALL dword ptr [0x10008160]
1000168f  5e                   POP ESI
10001690  c3                   RET
compiler_data_10001691:
10001691  db[15] 

; ==== FUNCTION __heap_init entry=100016a0 sig=int __cdecl __heap_init(void)
100016a0  6a00                 PUSH 0x0
100016a2  6800100000           PUSH 0x1000
100016a7  6a00                 PUSH 0x0
100016a9  ff157c810010         CALL dword ptr [0x1000817c]
100016af  a354740010           MOV [0x10007454],EAX
100016b4  85c0                 TEST EAX,EAX
100016b6  7503                 JNZ 0x100016bb
100016b8  33c0                 XOR EAX,EAX
100016ba  c3                   RET
100016bb  e830100000           CALL 0x100026f0
100016c0  85c0                 TEST EAX,EAX
100016c2  750f                 JNZ 0x100016d3
100016c4  a154740010           MOV EAX,[0x10007454]
100016c9  50                   PUSH EAX
100016ca  ff1578810010         CALL dword ptr [0x10008178]
100016d0  33c0                 XOR EAX,EAX
100016d2  c3                   RET
100016d3  b801000000           MOV EAX,0x1
100016d8  c3                   RET
compiler_data_100016d9:
100016d9  db[7] 

; ==== FUNCTION __heap_term entry=100016e0 sig=void __cdecl __heap_term(void)
100016e0  56                   PUSH ESI
100016e1  57                   PUSH EDI
100016e2  be98550010           MOV ESI,0x10005598
100016e7  8b3d80810010         MOV EDI,dword ptr [0x10008180]
100016ed  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100016f3  85c0                 TEST EAX,EAX
100016f5  740a                 JZ 0x10001701
100016f7  6800800000           PUSH 0x8000
100016fc  6a00                 PUSH 0x0
100016fe  50                   PUSH EAX
100016ff  ffd7                 CALL EDI
10001701  8b36                 MOV ESI,dword ptr [ESI]
10001703  81fe98550010         CMP ESI,0x10005598
10001709  75e2                 JNZ 0x100016ed
1000170b  a154740010           MOV EAX,[0x10007454]
10001710  50                   PUSH EAX
10001711  ff1578810010         CALL dword ptr [0x10008178]
10001717  5f                   POP EDI
10001718  5e                   POP ESI
10001719  c3                   RET
compiler_data_1000171a:
1000171a  db[6] 

; ==== FUNCTION __ioinit entry=10001720 sig=int __cdecl __ioinit(void)
10001720  83ec44               SUB ESP,0x44
10001723  53                   PUSH EBX
10001724  56                   PUSH ESI
10001725  57                   PUSH EDI
10001726  55                   PUSH EBP
10001727  6880040000           PUSH 0x480
1000172c  e81f170000           CALL 0x10002e50
10001731  83c404               ADD ESP,0x4
10001734  8bf0                 MOV ESI,EAX
10001736  85f6                 TEST ESI,ESI
10001738  750a                 JNZ 0x10001744
1000173a  6a1b                 PUSH 0x1b
1000173c  e8effbffff           CALL 0x10001330
10001741  83c404               ADD ESP,0x4
10001744  8d8680040000         LEA EAX,[ESI + 0x480]
1000174a  893550730010         MOV dword ptr [0x10007350],ESI
10001750  c7055074001020000000 MOV dword ptr [0x10007450],0x20
1000175a  3bc6                 CMP EAX,ESI
1000175c  7628                 JBE 0x10001786
1000175e  33c9                 XOR ECX,ECX
10001760  ba0a000000           MOV EDX,0xa
10001765  884e04               MOV byte ptr [ESI + 0x4],CL
10001768  83c624               ADD ESI,0x24
1000176b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10001772  8856e1               MOV byte ptr [ESI + -0x1f],DL
10001775  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10001778  a150730010           MOV EAX,[0x10007350]
1000177d  0580040000           ADD EAX,0x480
10001782  3bc6                 CMP EAX,ESI
10001784  77df                 JA 0x10001765
10001786  8d442410             LEA EAX,[ESP + 0x10]
1000178a  50                   PUSH EAX
1000178b  ff1590810010         CALL dword ptr [0x10008190]
10001791  66837c244200         CMP word ptr [ESP + 0x42],0x0
10001797  0f84da000000         JZ 0x10001877
1000179d  837c244400           CMP dword ptr [ESP + 0x44],0x0
100017a2  0f84cf000000         JZ 0x10001877
100017a8  8b442444             MOV EAX,dword ptr [ESP + 0x44]
100017ac  8b28                 MOV EBP,dword ptr [EAX]
100017ae  8d5804               LEA EBX,[EAX + 0x4]
100017b1  81fd00080000         CMP EBP,0x800
100017b7  8d741d00             LEA ESI,[EBP + EBX*0x1]
100017bb  7c05                 JL 0x100017c2
100017bd  bd00080000           MOV EBP,0x800
100017c2  392d50740010         CMP dword ptr [0x10007450],EBP
100017c8  7d5e                 JGE 0x10001828
100017ca  bf54730010           MOV EDI,0x10007354
100017cf  6880040000           PUSH 0x480
100017d4  e877160000           CALL 0x10002e50
100017d9  83c404               ADD ESP,0x4
100017dc  85c0                 TEST EAX,EAX
100017de  7442                 JZ 0x10001822
100017e0  8d8880040000         LEA ECX,[EAX + 0x480]
100017e6  8907                 MOV dword ptr [EDI],EAX
100017e8  83055074001020       ADD dword ptr [0x10007450],0x20
100017ef  3bc8                 CMP ECX,EAX
100017f1  7622                 JBE 0x10001815
100017f3  33c9                 XOR ECX,ECX
100017f5  884804               MOV byte ptr [EAX + 0x4],CL
100017f8  83c024               ADD EAX,0x24
100017fb  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10001802  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10001806  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10001809  8b17                 MOV EDX,dword ptr [EDI]
1000180b  81c280040000         ADD EDX,0x480
10001811  3bd0                 CMP EDX,EAX
10001813  77e0                 JA 0x100017f5
10001815  83c704               ADD EDI,0x4
10001818  392d50740010         CMP dword ptr [0x10007450],EBP
1000181e  7caf                 JL 0x100017cf
10001820  eb06                 JMP 0x10001828
10001822  8b2d50740010         MOV EBP,dword ptr [0x10007450]
10001828  33ff                 XOR EDI,EDI
1000182a  85ed                 TEST EBP,EBP
1000182c  7e49                 JLE 0x10001877
1000182e  8b0e                 MOV ECX,dword ptr [ESI]
10001830  83f9ff               CMP ECX,-0x1
10001833  7439                 JZ 0x1000186e
10001835  8a03                 MOV AL,byte ptr [EBX]
10001837  a801                 TEST AL,0x1
10001839  7433                 JZ 0x1000186e
1000183b  a808                 TEST AL,0x8
1000183d  750b                 JNZ 0x1000184a
1000183f  51                   PUSH ECX
10001840  ff1520810010         CALL dword ptr [0x10008120]
10001846  85c0                 TEST EAX,EAX
10001848  7424                 JZ 0x1000186e
1000184a  8bc7                 MOV EAX,EDI
1000184c  8bcf                 MOV ECX,EDI
1000184e  83e0e7               AND EAX,0xffffffe7
10001851  83e11f               AND ECX,0x1f
10001854  c1f803               SAR EAX,0x3
10001857  c1e102               SHL ECX,0x2
1000185a  8b9050730010         MOV EDX,dword ptr [EAX + 0x10007350]
10001860  8b06                 MOV EAX,dword ptr [ESI]
10001862  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10001865  03ca                 ADD ECX,EDX
10001867  8901                 MOV dword ptr [ECX],EAX
10001869  8a13                 MOV DL,byte ptr [EBX]
1000186b  885104               MOV byte ptr [ECX + 0x4],DL
1000186e  47                   INC EDI
1000186f  43                   INC EBX
10001870  83c604               ADD ESI,0x4
10001873  3bfd                 CMP EDI,EBP
10001875  7cb7                 JL 0x1000182e
10001877  33f6                 XOR ESI,ESI
10001879  33ff                 XOR EDI,EDI
1000187b  8b1d50730010         MOV EBX,dword ptr [0x10007350]
10001881  03de                 ADD EBX,ESI
10001883  833bff               CMP dword ptr [EBX],-0x1
10001886  7557                 JNZ 0x100018df
10001888  b8f6ffffff           MOV EAX,0xfffffff6
1000188d  85f6                 TEST ESI,ESI
1000188f  c6430481             MOV byte ptr [EBX + 0x4],0x81
10001893  740e                 JZ 0x100018a3
10001895  8d47ff               LEA EAX,[EDI + -0x1]
10001898  83f801               CMP EAX,0x1
1000189b  b8f5ffffff           MOV EAX,0xfffffff5
100018a0  83d0ff               ADC EAX,-0x1
100018a3  50                   PUSH EAX
100018a4  ff158c810010         CALL dword ptr [0x1000818c]
100018aa  83f8ff               CMP EAX,-0x1
100018ad  8be8                 MOV EBP,EAX
100018af  7428                 JZ 0x100018d9
100018b1  55                   PUSH EBP
100018b2  ff1520810010         CALL dword ptr [0x10008120]
100018b8  85c0                 TEST EAX,EAX
100018ba  741d                 JZ 0x100018d9
100018bc  25ff000000           AND EAX,0xff
100018c1  892b                 MOV dword ptr [EBX],EBP
100018c3  83f802               CMP EAX,0x2
100018c6  7506                 JNZ 0x100018ce
100018c8  804b0440             OR byte ptr [EBX + 0x4],0x40
100018cc  eb15                 JMP 0x100018e3
100018ce  83f803               CMP EAX,0x3
100018d1  7510                 JNZ 0x100018e3
100018d3  804b0408             OR byte ptr [EBX + 0x4],0x8
100018d7  eb0a                 JMP 0x100018e3
100018d9  804b0440             OR byte ptr [EBX + 0x4],0x40
100018dd  eb04                 JMP 0x100018e3
100018df  804b0480             OR byte ptr [EBX + 0x4],0x80
100018e3  83c624               ADD ESI,0x24
100018e6  47                   INC EDI
100018e7  83fe6c               CMP ESI,0x6c
100018ea  7c8f                 JL 0x1000187b
100018ec  a150740010           MOV EAX,[0x10007450]
100018f1  50                   PUSH EAX
100018f2  ff1584810010         CALL dword ptr [0x10008184]
100018f8  5d                   POP EBP
100018f9  5f                   POP EDI
100018fa  5e                   POP ESI
100018fb  5b                   POP EBX
100018fc  83c444               ADD ESP,0x44
100018ff  c3                   RET

; ==== FUNCTION __ioterm entry=10001900 sig=void __cdecl __ioterm(void)
10001900  53                   PUSH EBX
10001901  56                   PUSH ESI
10001902  57                   PUSH EDI
10001903  be50730010           MOV ESI,0x10007350
10001908  55                   PUSH EBP
10001909  8b3d94810010         MOV EDI,dword ptr [0x10008194]
1000190f  8b1e                 MOV EBX,dword ptr [ESI]
10001911  85db                 TEST EBX,EBX
10001913  7430                 JZ 0x10001945
10001915  8d8380040000         LEA EAX,[EBX + 0x480]
1000191b  3bc3                 CMP EAX,EBX
1000191d  761b                 JBE 0x1000193a
1000191f  33ed                 XOR EBP,EBP
10001921  396b08               CMP dword ptr [EBX + 0x8],EBP
10001924  7406                 JZ 0x1000192c
10001926  8d430c               LEA EAX,[EBX + 0xc]
10001929  50                   PUSH EAX
1000192a  ffd7                 CALL EDI
1000192c  83c324               ADD EBX,0x24
1000192f  8b06                 MOV EAX,dword ptr [ESI]
10001931  0580040000           ADD EAX,0x480
10001936  3bc3                 CMP EAX,EBX
10001938  77e7                 JA 0x10001921
1000193a  8b06                 MOV EAX,dword ptr [ESI]
1000193c  50                   PUSH EAX
1000193d  e83e0d0000           CALL 0x10002680
10001942  83c404               ADD ESP,0x4
10001945  83c604               ADD ESI,0x4
10001948  81fe50740010         CMP ESI,0x10007450
1000194e  72bf                 JC 0x1000190f
10001950  5d                   POP EBP
10001951  5f                   POP EDI
10001952  5e                   POP ESI
10001953  5b                   POP EBX
10001954  c3                   RET
compiler_data_10001955:
10001955  db[11] 

; ==== FUNCTION __setenvp entry=10001960 sig=int __cdecl __setenvp(void)
10001960  83ec04               SUB ESP,0x4
10001963  8b150c510010         MOV EDX,dword ptr [0x1000510c]
10001969  53                   PUSH EBX
1000196a  56                   PUSH ESI
1000196b  57                   PUSH EDI
1000196c  33f6                 XOR ESI,ESI
1000196e  55                   PUSH EBP
1000196f  803a00               CMP byte ptr [EDX],0x0
10001972  741a                 JZ 0x1000198e
10001974  803a3d               CMP byte ptr [EDX],0x3d
10001977  7401                 JZ 0x1000197a
10001979  46                   INC ESI
1000197a  8bfa                 MOV EDI,EDX
1000197c  b9ffffffff           MOV ECX,0xffffffff
10001981  2bc0                 SUB EAX,EAX
10001983  f2ae                 SCASB.REPNE ES:EDI
10001985  f7d1                 NOT ECX
10001987  03d1                 ADD EDX,ECX
10001989  803a00               CMP byte ptr [EDX],0x0
1000198c  75e6                 JNZ 0x10001974
1000198e  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
10001995  50                   PUSH EAX
10001996  e8b5140000           CALL 0x10002e50
1000199b  a340510010           MOV [0x10005140],EAX
100019a0  83c404               ADD ESP,0x4
100019a3  8bd8                 MOV EBX,EAX
100019a5  85db                 TEST EBX,EBX
100019a7  750a                 JNZ 0x100019b3
100019a9  6a09                 PUSH 0x9
100019ab  e880f9ffff           CALL 0x10001330
100019b0  83c404               ADD ESP,0x4
100019b3  8b2d0c510010         MOV EBP,dword ptr [0x1000510c]
100019b9  8bc5                 MOV EAX,EBP
100019bb  807d0000             CMP byte ptr [EBP],0x0
100019bf  745e                 JZ 0x10001a1f
100019c1  8bfd                 MOV EDI,EBP
100019c3  b9ffffffff           MOV ECX,0xffffffff
100019c8  2bc0                 SUB EAX,EAX
100019ca  f2ae                 SCASB.REPNE ES:EDI
100019cc  f7d1                 NOT ECX
100019ce  894c2410             MOV dword ptr [ESP + 0x10],ECX
100019d2  807d003d             CMP byte ptr [EBP],0x3d
100019d6  743d                 JZ 0x10001a15
100019d8  51                   PUSH ECX
100019d9  e872140000           CALL 0x10002e50
100019de  83c404               ADD ESP,0x4
100019e1  8903                 MOV dword ptr [EBX],EAX
100019e3  85c0                 TEST EAX,EAX
100019e5  750a                 JNZ 0x100019f1
100019e7  6a09                 PUSH 0x9
100019e9  e842f9ffff           CALL 0x10001330
100019ee  83c404               ADD ESP,0x4
100019f1  8bfd                 MOV EDI,EBP
100019f3  b9ffffffff           MOV ECX,0xffffffff
100019f8  2bc0                 SUB EAX,EAX
100019fa  f2ae                 SCASB.REPNE ES:EDI
100019fc  f7d1                 NOT ECX
100019fe  2bf9                 SUB EDI,ECX
10001a00  8bc1                 MOV EAX,ECX
10001a02  c1e902               SHR ECX,0x2
10001a05  8bf7                 MOV ESI,EDI
10001a07  8b3b                 MOV EDI,dword ptr [EBX]
10001a09  83c304               ADD EBX,0x4
10001a0c  f3a5                 MOVSD.REP ES:EDI,ESI
10001a0e  8bc8                 MOV ECX,EAX
10001a10  83e103               AND ECX,0x3
10001a13  f3a4                 MOVSB.REP ES:EDI,ESI
10001a15  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10001a19  807d0000             CMP byte ptr [EBP],0x0
10001a1d  75a2                 JNZ 0x100019c1
10001a1f  a10c510010           MOV EAX,[0x1000510c]
10001a24  50                   PUSH EAX
10001a25  e8560c0000           CALL 0x10002680
10001a2a  c7050c51001000000000 MOV dword ptr [0x1000510c],0x0
10001a34  83c404               ADD ESP,0x4
10001a37  c70300000000         MOV dword ptr [EBX],0x0
10001a3d  5d                   POP EBP
10001a3e  5f                   POP EDI
10001a3f  5e                   POP ESI
10001a40  5b                   POP EBX
10001a41  83c404               ADD ESP,0x4
10001a44  c3                   RET
compiler_data_10001a45:
10001a45  db[11] 

; ==== FUNCTION __setargv entry=10001a50 sig=int __cdecl __setargv(void)
10001a50  83ec08               SUB ESP,0x8
10001a53  56                   PUSH ESI
10001a54  57                   PUSH EDI
10001a55  6804010000           PUSH 0x104
10001a5a  bed0610010           MOV ESI,0x100061d0
10001a5f  56                   PUSH ESI
10001a60  6a00                 PUSH 0x0
10001a62  ff1598810010         CALL dword ptr [0x10008198]
10001a68  a164740010           MOV EAX,[0x10007464]
10001a6d  893550510010         MOV dword ptr [0x10005150],ESI
10001a73  803800               CMP byte ptr [EAX],0x0
10001a76  7406                 JZ 0x10001a7e
10001a78  8b3564740010         MOV ESI,dword ptr [0x10007464]
10001a7e  8d44240c             LEA EAX,[ESP + 0xc]
10001a82  8d4c2408             LEA ECX,[ESP + 0x8]
10001a86  50                   PUSH EAX
10001a87  51                   PUSH ECX
10001a88  6a00                 PUSH 0x0
10001a8a  6a00                 PUSH 0x0
10001a8c  56                   PUSH ESI
10001a8d  e85e000000           CALL 0x10001af0
10001a92  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001a96  83c414               ADD ESP,0x14
10001a99  c1e002               SHL EAX,0x2
10001a9c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
10001aa0  50                   PUSH EAX
10001aa1  e8aa130000           CALL 0x10002e50
10001aa6  83c404               ADD ESP,0x4
10001aa9  8bf8                 MOV EDI,EAX
10001aab  85ff                 TEST EDI,EDI
10001aad  750a                 JNZ 0x10001ab9
10001aaf  6a08                 PUSH 0x8
10001ab1  e87af8ffff           CALL 0x10001330
10001ab6  83c404               ADD ESP,0x4
10001ab9  8d44240c             LEA EAX,[ESP + 0xc]
10001abd  8d4c2408             LEA ECX,[ESP + 0x8]
10001ac1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001ac5  50                   PUSH EAX
10001ac6  51                   PUSH ECX
10001ac7  8d0497               LEA EAX,[EDI + EDX*0x4]
10001aca  50                   PUSH EAX
10001acb  57                   PUSH EDI
10001acc  56                   PUSH ESI
10001acd  e81e000000           CALL 0x10001af0
10001ad2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001ad6  83c414               ADD ESP,0x14
10001ad9  48                   DEC EAX
10001ada  893d38510010         MOV dword ptr [0x10005138],EDI
10001ae0  5f                   POP EDI
10001ae1  a334510010           MOV [0x10005134],EAX
10001ae6  5e                   POP ESI
10001ae7  83c408               ADD ESP,0x8
10001aea  c3                   RET
compiler_data_10001aeb:
10001aeb  db[5] 

; ==== FUNCTION parse_cmdline entry=10001af0 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10001af0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001af4  53                   PUSH EBX
10001af5  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001af9  56                   PUSH ESI
10001afa  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001afe  57                   PUSH EDI
10001aff  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001b03  55                   PUSH EBP
10001b04  837c241800           CMP dword ptr [ESP + 0x18],0x0
10001b09  c70100000000         MOV dword ptr [ECX],0x0
10001b0f  c70201000000         MOV dword ptr [EDX],0x1
10001b15  740b                 JZ 0x10001b22
10001b17  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001b1b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10001b20  8902                 MOV dword ptr [EDX],EAX
10001b22  803e22               CMP byte ptr [ESI],0x22
10001b25  7446                 JZ 0x10001b6d
10001b27  ff01                 INC dword ptr [ECX]
10001b29  85c0                 TEST EAX,EAX
10001b2b  7405                 JZ 0x10001b32
10001b2d  8a16                 MOV DL,byte ptr [ESI]
10001b2f  8810                 MOV byte ptr [EAX],DL
10001b31  40                   INC EAX
10001b32  8a16                 MOV DL,byte ptr [ESI]
10001b34  46                   INC ESI
10001b35  33db                 XOR EBX,EBX
10001b37  8ada                 MOV BL,DL
10001b39  f6839951001004       TEST byte ptr [EBX + 0x10005199],0x4
10001b40  740c                 JZ 0x10001b4e
10001b42  ff01                 INC dword ptr [ECX]
10001b44  85c0                 TEST EAX,EAX
10001b46  7405                 JZ 0x10001b4d
10001b48  8a1e                 MOV BL,byte ptr [ESI]
10001b4a  8818                 MOV byte ptr [EAX],BL
10001b4c  40                   INC EAX
10001b4d  46                   INC ESI
10001b4e  80fa20               CMP DL,0x20
10001b51  7409                 JZ 0x10001b5c
10001b53  84d2                 TEST DL,DL
10001b55  7409                 JZ 0x10001b60
10001b57  80fa09               CMP DL,0x9
10001b5a  75cb                 JNZ 0x10001b27
10001b5c  84d2                 TEST DL,DL
10001b5e  7503                 JNZ 0x10001b63
10001b60  4e                   DEC ESI
10001b61  eb50                 JMP 0x10001bb3
10001b63  85c0                 TEST EAX,EAX
10001b65  744c                 JZ 0x10001bb3
10001b67  c640ff00             MOV byte ptr [EAX + -0x1],0x0
10001b6b  eb46                 JMP 0x10001bb3
10001b6d  46                   INC ESI
10001b6e  803e22               CMP byte ptr [ESI],0x22
10001b71  7430                 JZ 0x10001ba3
10001b73  8a1e                 MOV BL,byte ptr [ESI]
10001b75  84db                 TEST BL,BL
10001b77  742a                 JZ 0x10001ba3
10001b79  33d2                 XOR EDX,EDX
10001b7b  8ad3                 MOV DL,BL
10001b7d  f6829951001004       TEST byte ptr [EDX + 0x10005199],0x4
10001b84  740c                 JZ 0x10001b92
10001b86  ff01                 INC dword ptr [ECX]
10001b88  85c0                 TEST EAX,EAX
10001b8a  7406                 JZ 0x10001b92
10001b8c  8a16                 MOV DL,byte ptr [ESI]
10001b8e  46                   INC ESI
10001b8f  8810                 MOV byte ptr [EAX],DL
10001b91  40                   INC EAX
10001b92  ff01                 INC dword ptr [ECX]
10001b94  85c0                 TEST EAX,EAX
10001b96  7405                 JZ 0x10001b9d
10001b98  8a16                 MOV DL,byte ptr [ESI]
10001b9a  8810                 MOV byte ptr [EAX],DL
10001b9c  40                   INC EAX
10001b9d  46                   INC ESI
10001b9e  803e22               CMP byte ptr [ESI],0x22
10001ba1  75d0                 JNZ 0x10001b73
10001ba3  ff01                 INC dword ptr [ECX]
10001ba5  85c0                 TEST EAX,EAX
10001ba7  7404                 JZ 0x10001bad
10001ba9  c60000               MOV byte ptr [EAX],0x0
10001bac  40                   INC EAX
10001bad  803e22               CMP byte ptr [ESI],0x22
10001bb0  7501                 JNZ 0x10001bb3
10001bb2  46                   INC ESI
10001bb3  33ff                 XOR EDI,EDI
10001bb5  803e00               CMP byte ptr [ESI],0x0
10001bb8  0f84e6000000         JZ 0x10001ca4
10001bbe  8a16                 MOV DL,byte ptr [ESI]
10001bc0  80fa20               CMP DL,0x20
10001bc3  7405                 JZ 0x10001bca
10001bc5  80fa09               CMP DL,0x9
10001bc8  7503                 JNZ 0x10001bcd
10001bca  46                   INC ESI
10001bcb  ebf1                 JMP 0x10001bbe
10001bcd  803e00               CMP byte ptr [ESI],0x0
10001bd0  0f84ce000000         JZ 0x10001ca4
10001bd6  837c241800           CMP dword ptr [ESP + 0x18],0x0
10001bdb  740b                 JZ 0x10001be8
10001bdd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001be1  8344241804           ADD dword ptr [ESP + 0x18],0x4
10001be6  8902                 MOV dword ptr [EDX],EAX
10001be8  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10001bec  ff02                 INC dword ptr [EDX]
10001bee  bb01000000           MOV EBX,0x1
10001bf3  33d2                 XOR EDX,EDX
10001bf5  803e5c               CMP byte ptr [ESI],0x5c
10001bf8  7507                 JNZ 0x10001c01
10001bfa  46                   INC ESI
10001bfb  42                   INC EDX
10001bfc  803e5c               CMP byte ptr [ESI],0x5c
10001bff  74f9                 JZ 0x10001bfa
10001c01  803e22               CMP byte ptr [ESI],0x22
10001c04  7522                 JNZ 0x10001c28
10001c06  f6c201               TEST DL,0x1
10001c09  751a                 JNZ 0x10001c25
10001c0b  85ff                 TEST EDI,EDI
10001c0d  740d                 JZ 0x10001c1c
10001c0f  8d6e01               LEA EBP,[ESI + 0x1]
10001c12  807d0022             CMP byte ptr [EBP],0x22
10001c16  7504                 JNZ 0x10001c1c
10001c18  8bf5                 MOV ESI,EBP
10001c1a  eb02                 JMP 0x10001c1e
10001c1c  33db                 XOR EBX,EBX
10001c1e  83ff01               CMP EDI,0x1
10001c21  1bff                 SBB EDI,EDI
10001c23  f7df                 NEG EDI
10001c25  c1ea01               SHR EDX,0x1
10001c28  8bea                 MOV EBP,EDX
10001c2a  4a                   DEC EDX
10001c2b  85ed                 TEST EBP,EBP
10001c2d  7411                 JZ 0x10001c40
10001c2f  85c0                 TEST EAX,EAX
10001c31  7404                 JZ 0x10001c37
10001c33  c6005c               MOV byte ptr [EAX],0x5c
10001c36  40                   INC EAX
10001c37  8bea                 MOV EBP,EDX
10001c39  ff01                 INC dword ptr [ECX]
10001c3b  4a                   DEC EDX
10001c3c  85ed                 TEST EBP,EBP
10001c3e  75ef                 JNZ 0x10001c2f
10001c40  8a16                 MOV DL,byte ptr [ESI]
10001c42  84d2                 TEST DL,DL
10001c44  744f                 JZ 0x10001c95
10001c46  85ff                 TEST EDI,EDI
10001c48  750a                 JNZ 0x10001c54
10001c4a  80fa20               CMP DL,0x20
10001c4d  7446                 JZ 0x10001c95
10001c4f  80fa09               CMP DL,0x9
10001c52  7441                 JZ 0x10001c95
10001c54  85db                 TEST EBX,EBX
10001c56  7437                 JZ 0x10001c8f
10001c58  85c0                 TEST EAX,EAX
10001c5a  7421                 JZ 0x10001c7d
10001c5c  33db                 XOR EBX,EBX
10001c5e  8ada                 MOV BL,DL
10001c60  f6839951001004       TEST byte ptr [EBX + 0x10005199],0x4
10001c67  7406                 JZ 0x10001c6f
10001c69  8810                 MOV byte ptr [EAX],DL
10001c6b  46                   INC ESI
10001c6c  40                   INC EAX
10001c6d  ff01                 INC dword ptr [ECX]
10001c6f  8a16                 MOV DL,byte ptr [ESI]
10001c71  40                   INC EAX
10001c72  46                   INC ESI
10001c73  8850ff               MOV byte ptr [EAX + -0x1],DL
10001c76  ff01                 INC dword ptr [ECX]
10001c78  e971ffffff           JMP 0x10001bee
10001c7d  33db                 XOR EBX,EBX
10001c7f  8ada                 MOV BL,DL
10001c81  f6839951001004       TEST byte ptr [EBX + 0x10005199],0x4
10001c88  7403                 JZ 0x10001c8d
10001c8a  46                   INC ESI
10001c8b  ff01                 INC dword ptr [ECX]
10001c8d  ff01                 INC dword ptr [ECX]
10001c8f  46                   INC ESI
10001c90  e959ffffff           JMP 0x10001bee
10001c95  85c0                 TEST EAX,EAX
10001c97  7404                 JZ 0x10001c9d
10001c99  c60000               MOV byte ptr [EAX],0x0
10001c9c  40                   INC EAX
10001c9d  ff01                 INC dword ptr [ECX]
10001c9f  e911ffffff           JMP 0x10001bb5
10001ca4  837c241800           CMP dword ptr [ESP + 0x18],0x0
10001ca9  740a                 JZ 0x10001cb5
10001cab  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001caf  c70200000000         MOV dword ptr [EDX],0x0
10001cb5  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10001cb9  5d                   POP EBP
10001cba  5f                   POP EDI
10001cbb  5e                   POP ESI
10001cbc  5b                   POP EBX
10001cbd  ff02                 INC dword ptr [EDX]
10001cbf  c3                   RET

; ==== FUNCTION __setmbcp entry=10001cc0 sig=int __cdecl __setmbcp(int _CodePage)
10001cc0  83ec18               SUB ESP,0x18
10001cc3  53                   PUSH EBX
10001cc4  56                   PUSH ESI
10001cc5  57                   PUSH EDI
10001cc6  55                   PUSH EBP
10001cc7  6a19                 PUSH 0x19
10001cc9  e892070000           CALL 0x10002460
10001cce  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001cd2  83c404               ADD ESP,0x4
10001cd5  50                   PUSH EAX
10001cd6  e815020000           CALL 0x10001ef0
10001cdb  83c404               ADD ESP,0x4
10001cde  8be8                 MOV EBP,EAX
10001ce0  392d9c520010         CMP dword ptr [0x1000529c],EBP
10001ce6  7514                 JNZ 0x10001cfc
10001ce8  6a19                 PUSH 0x19
10001cea  e8e1070000           CALL 0x100024d0
10001cef  83c404               ADD ESP,0x4
10001cf2  33c0                 XOR EAX,EAX
10001cf4  5d                   POP EBP
10001cf5  5f                   POP EDI
10001cf6  5e                   POP ESI
10001cf7  5b                   POP EBX
10001cf8  83c418               ADD ESP,0x18
10001cfb  c3                   RET
10001cfc  85ed                 TEST EBP,EBP
10001cfe  7519                 JNZ 0x10001d19
10001d00  e89b020000           CALL 0x10001fa0
10001d05  6a19                 PUSH 0x19
10001d07  e8c4070000           CALL 0x100024d0
10001d0c  83c404               ADD ESP,0x4
10001d0f  33c0                 XOR EAX,EAX
10001d11  5d                   POP EBP
10001d12  5f                   POP EDI
10001d13  5e                   POP ESI
10001d14  5b                   POP EBX
10001d15  83c418               ADD ESP,0x18
10001d18  c3                   RET
10001d19  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10001d21  b8c0520010           MOV EAX,0x100052c0
10001d26  3928                 CMP dword ptr [EAX],EBP
10001d28  0f849b000000         JZ 0x10001dc9
10001d2e  83c030               ADD EAX,0x30
10001d31  ff442410             INC dword ptr [ESP + 0x10]
10001d35  3db0530010           CMP EAX,0x100053b0
10001d3a  72ea                 JC 0x10001d26
10001d3c  8d442414             LEA EAX,[ESP + 0x14]
10001d40  50                   PUSH EAX
10001d41  55                   PUSH EBP
10001d42  ff159c810010         CALL dword ptr [0x1000819c]
10001d48  83f801               CMP EAX,0x1
10001d4b  0f8559010000         JNZ 0x10001eaa
10001d51  bf98510010           MOV EDI,0x10005198
10001d56  33c0                 XOR EAX,EAX
10001d58  b940000000           MOV ECX,0x40
10001d5d  f3ab                 STOSD.REP ES:EDI
10001d5f  aa                   STOSB ES:EDI
10001d60  837c241401           CMP dword ptr [ESP + 0x14],0x1
10001d65  0f8610010000         JBE 0x10001e7b
10001d6b  8d74241a             LEA ESI,[ESP + 0x1a]
10001d6f  3844241a             CMP byte ptr [ESP + 0x1a],AL
10001d73  742c                 JZ 0x10001da1
10001d75  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10001d78  84c9                 TEST CL,CL
10001d7a  7425                 JZ 0x10001da1
10001d7c  33c0                 XOR EAX,EAX
10001d7e  33d2                 XOR EDX,EDX
10001d80  8a06                 MOV AL,byte ptr [ESI]
10001d82  8ad1                 MOV DL,CL
10001d84  3bd0                 CMP EDX,EAX
10001d86  7211                 JC 0x10001d99
10001d88  80889951001004       OR byte ptr [EAX + 0x10005199],0x4
10001d8f  40                   INC EAX
10001d90  33c9                 XOR ECX,ECX
10001d92  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10001d95  3bc8                 CMP ECX,EAX
10001d97  73ef                 JNC 0x10001d88
10001d99  83c602               ADD ESI,0x2
10001d9c  803e00               CMP byte ptr [ESI],0x0
10001d9f  75d4                 JNZ 0x10001d75
10001da1  b801000000           MOV EAX,0x1
10001da6  80889951001008       OR byte ptr [EAX + 0x10005199],0x8
10001dad  40                   INC EAX
10001dae  3dff000000           CMP EAX,0xff
10001db3  72f1                 JC 0x10001da6
10001db5  55                   PUSH EBP
10001db6  892d9c520010         MOV dword ptr [0x1000529c],EBP
10001dbc  e87f010000           CALL 0x10001f40
10001dc1  83c404               ADD ESP,0x4
10001dc4  e9b9000000           JMP 0x10001e82
10001dc9  bf98510010           MOV EDI,0x10005198
10001dce  33c0                 XOR EAX,EAX
10001dd0  b940000000           MOV ECX,0x40
10001dd5  f3ab                 STOSD.REP ES:EDI
10001dd7  aa                   STOSB ES:EDI
10001dd8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001ddc  8d1449               LEA EDX,[ECX + ECX*0x2]
10001ddf  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10001de6  8d0c07               LEA ECX,[EDI + EAX*0x1]
10001de9  8d34cdd0520010       LEA ESI,[ECX*0x8 + 0x100052d0]
10001df0  803e00               CMP byte ptr [ESI],0x0
10001df3  7431                 JZ 0x10001e26
10001df5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10001df8  84c9                 TEST CL,CL
10001dfa  742a                 JZ 0x10001e26
10001dfc  33d2                 XOR EDX,EDX
10001dfe  33db                 XOR EBX,EBX
10001e00  8a16                 MOV DL,byte ptr [ESI]
10001e02  8ad9                 MOV BL,CL
10001e04  3bda                 CMP EBX,EDX
10001e06  7216                 JC 0x10001e1e
10001e08  8a88b8520010         MOV CL,byte ptr [EAX + 0x100052b8]
10001e0e  088a99510010         OR byte ptr [EDX + 0x10005199],CL
10001e14  42                   INC EDX
10001e15  33db                 XOR EBX,EBX
10001e17  8a5e01               MOV BL,byte ptr [ESI + 0x1]
10001e1a  3bda                 CMP EBX,EDX
10001e1c  73f0                 JNC 0x10001e0e
10001e1e  83c602               ADD ESI,0x2
10001e21  803e00               CMP byte ptr [ESI],0x0
10001e24  75cf                 JNZ 0x10001df5
10001e26  40                   INC EAX
10001e27  83f804               CMP EAX,0x4
10001e2a  72ba                 JC 0x10001de6
10001e2c  55                   PUSH EBP
10001e2d  892d9c520010         MOV dword ptr [0x1000529c],EBP
10001e33  e808010000           CALL 0x10001f40
10001e38  83c404               ADD ESP,0x4
10001e3b  baa8520010           MOV EDX,0x100052a8
10001e40  a3a0520010           MOV [0x100052a0],EAX
10001e45  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001e49  c1e004               SHL EAX,0x4
10001e4c  8b9c40c8520010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x100052c8]
10001e53  6a19                 PUSH 0x19
10001e55  8d8c40c4520010       LEA ECX,[EAX + EAX*0x2 + 0x100052c4]
10001e5c  8b01                 MOV EAX,dword ptr [ECX]
10001e5e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10001e61  8902                 MOV dword ptr [EDX],EAX
10001e63  895a04               MOV dword ptr [EDX + 0x4],EBX
10001e66  894a08               MOV dword ptr [EDX + 0x8],ECX
10001e69  e862060000           CALL 0x100024d0
10001e6e  83c404               ADD ESP,0x4
10001e71  33c0                 XOR EAX,EAX
10001e73  5d                   POP EBP
10001e74  5f                   POP EDI
10001e75  5e                   POP ESI
10001e76  5b                   POP EBX
10001e77  83c418               ADD ESP,0x18
10001e7a  c3                   RET
10001e7b  33c0                 XOR EAX,EAX
10001e7d  a39c520010           MOV [0x1000529c],EAX
10001e82  b9a8520010           MOV ECX,0x100052a8
10001e87  6a19                 PUSH 0x19
10001e89  a3a0520010           MOV [0x100052a0],EAX
10001e8e  33c0                 XOR EAX,EAX
10001e90  8901                 MOV dword ptr [ECX],EAX
10001e92  894104               MOV dword ptr [ECX + 0x4],EAX
10001e95  894108               MOV dword ptr [ECX + 0x8],EAX
10001e98  e833060000           CALL 0x100024d0
10001e9d  83c404               ADD ESP,0x4
10001ea0  33c0                 XOR EAX,EAX
10001ea2  5d                   POP EBP
10001ea3  5f                   POP EDI
10001ea4  5e                   POP ESI
10001ea5  5b                   POP EBX
10001ea6  83c418               ADD ESP,0x18
10001ea9  c3                   RET
10001eaa  833db452001000       CMP dword ptr [0x100052b4],0x0
10001eb1  7419                 JZ 0x10001ecc
10001eb3  e8e8000000           CALL 0x10001fa0
10001eb8  6a19                 PUSH 0x19
10001eba  e811060000           CALL 0x100024d0
10001ebf  83c404               ADD ESP,0x4
10001ec2  33c0                 XOR EAX,EAX
10001ec4  5d                   POP EBP
10001ec5  5f                   POP EDI
10001ec6  5e                   POP ESI
10001ec7  5b                   POP EBX
10001ec8  83c418               ADD ESP,0x18
10001ecb  c3                   RET
10001ecc  6a19                 PUSH 0x19
10001ece  e8fd050000           CALL 0x100024d0
10001ed3  83c404               ADD ESP,0x4
10001ed6  b8ffffffff           MOV EAX,0xffffffff
10001edb  5d                   POP EBP
10001edc  5f                   POP EDI
10001edd  5e                   POP ESI
10001ede  5b                   POP EBX
10001edf  83c418               ADD ESP,0x18
10001ee2  c3                   RET
compiler_data_10001ee3:
10001ee3  db[13] 

; ==== FUNCTION getSystemCP entry=10001ef0 sig=int __cdecl getSystemCP(int param_1)
10001ef0  c705b452001000000000 MOV dword ptr [0x100052b4],0x0
10001efa  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001efe  83f8fe               CMP EAX,-0x2
10001f01  7510                 JNZ 0x10001f13
10001f03  c705b452001001000000 MOV dword ptr [0x100052b4],0x1
10001f0d  ff25a4810010         JMP dword ptr [0x100081a4]
10001f13  83f8fd               CMP EAX,-0x3
10001f16  7510                 JNZ 0x10001f28
10001f18  c705b452001001000000 MOV dword ptr [0x100052b4],0x1
10001f22  ff25a0810010         JMP dword ptr [0x100081a0]
10001f28  83f8fc               CMP EAX,-0x4
10001f2b  750f                 JNZ 0x10001f3c
10001f2d  c705b452001001000000 MOV dword ptr [0x100052b4],0x1
10001f37  a1d05d0010           MOV EAX,[0x10005dd0]
10001f3c  c3                   RET
compiler_data_10001f3d:
10001f3d  db[3] 

; ==== FUNCTION _CPtoLCID entry=10001f40 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10001f40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001f44  2da4030000           SUB EAX,0x3a4
10001f49  83f812               CMP EAX,0x12
10001f4c  770f                 JA 0x10001f5d
10001f4e  33c9                 XOR ECX,ECX
10001f50  8a888c1f0010         MOV CL,byte ptr [EAX + 0x10001f8c]
switchD_10001f56::switchD:
10001f56  ff248d781f0010       JMP dword ptr [ECX*0x4 + 0x10001f78]
switchD_10001f56::caseD_3a5:
10001f5d  33c0                 XOR EAX,EAX
10001f5f  c3                   RET
switchD_10001f56::caseD_3a4:
10001f60  b811040000           MOV EAX,0x411
10001f65  c3                   RET
switchD_10001f56::caseD_3a8:
10001f66  b804080000           MOV EAX,0x804
10001f6b  c3                   RET
switchD_10001f56::caseD_3b5:
10001f6c  b812040000           MOV EAX,0x412
10001f71  c3                   RET
switchD_10001f56::caseD_3b6:
10001f72  b804040000           MOV EAX,0x404
10001f77  c3                   RET
compiler_data_10001f78:
10001f78  addr[5] 
compiler_data_10001f8c:
10001f8c  db[19] 
compiler_data_10001f9f:
10001f9f  db[1] 

; ==== FUNCTION setSBCS entry=10001fa0 sig=undefined __cdecl setSBCS(void)
10001fa0  57                   PUSH EDI
10001fa1  33c0                 XOR EAX,EAX
10001fa3  bf98510010           MOV EDI,0x10005198
10001fa8  b940000000           MOV ECX,0x40
10001fad  f3ab                 STOSD.REP ES:EDI
10001faf  aa                   STOSB ES:EDI
10001fb0  a3a8520010           MOV [0x100052a8],EAX
10001fb5  b9a8520010           MOV ECX,0x100052a8
10001fba  5f                   POP EDI
10001fbb  a39c520010           MOV [0x1000529c],EAX
10001fc0  a3a0520010           MOV [0x100052a0],EAX
10001fc5  894104               MOV dword ptr [ECX + 0x4],EAX
10001fc8  894108               MOV dword ptr [ECX + 0x8],EAX
10001fcb  c3                   RET
compiler_data_10001fcc:
10001fcc  db[4] 

; ==== FUNCTION ___initmbctable entry=10001fd0 sig=undefined __stdcall ___initmbctable(void)
10001fd0  6afd                 PUSH -0x3
10001fd2  e8e9fcffff           CALL 0x10001cc0
10001fd7  83c404               ADD ESP,0x4
10001fda  c3                   RET
compiler_data_10001fdb:
10001fdb  db[5] 

; ==== FUNCTION ___crtGetEnvironmentStringsA entry=10001fe0 sig=LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
10001fe0  83ec04               SUB ESP,0x4
10001fe3  53                   PUSH EBX
10001fe4  56                   PUSH ESI
10001fe5  57                   PUSH EDI
10001fe6  33db                 XOR EBX,EBX
10001fe8  55                   PUSH EBP
10001fe9  33ff                 XOR EDI,EDI
10001feb  8b35b4810010         MOV ESI,dword ptr [0x100081b4]
10001ff1  391db4530010         CMP dword ptr [0x100053b4],EBX
10001ff7  7536                 JNZ 0x1000202f
10001ff9  ffd6                 CALL ESI
10001ffb  3bc3                 CMP EAX,EBX
10001ffd  8bf8                 MOV EDI,EAX
10001fff  740c                 JZ 0x1000200d
10002001  c705b453001001000000 MOV dword ptr [0x100053b4],0x1
1000200b  eb22                 JMP 0x1000202f
1000200d  ff15ac810010         CALL dword ptr [0x100081ac]
10002013  8bd8                 MOV EBX,EAX
10002015  85db                 TEST EBX,EBX
10002017  740c                 JZ 0x10002025
10002019  c705b453001002000000 MOV dword ptr [0x100053b4],0x2
10002023  eb0a                 JMP 0x1000202f
10002025  33c0                 XOR EAX,EAX
10002027  5d                   POP EBP
10002028  5f                   POP EDI
10002029  5e                   POP ESI
1000202a  5b                   POP EBX
1000202b  83c404               ADD ESP,0x4
1000202e  c3                   RET
1000202f  833db453001001       CMP dword ptr [0x100053b4],0x1
10002036  0f85a2000000         JNZ 0x100020de
1000203c  85ff                 TEST EDI,EDI
1000203e  7512                 JNZ 0x10002052
10002040  ffd6                 CALL ESI
10002042  8bf8                 MOV EDI,EAX
10002044  85ff                 TEST EDI,EDI
10002046  750a                 JNZ 0x10002052
10002048  33c0                 XOR EAX,EAX
1000204a  5d                   POP EBP
1000204b  5f                   POP EDI
1000204c  5e                   POP ESI
1000204d  5b                   POP EBX
1000204e  83c404               ADD ESP,0x4
10002051  c3                   RET
10002052  66833f00             CMP word ptr [EDI],0x0
10002056  8bf7                 MOV ESI,EDI
10002058  7412                 JZ 0x1000206c
1000205a  83c602               ADD ESI,0x2
1000205d  66833e00             CMP word ptr [ESI],0x0
10002061  75f7                 JNZ 0x1000205a
10002063  83c602               ADD ESI,0x2
10002066  66833e00             CMP word ptr [ESI],0x0
1000206a  75ee                 JNZ 0x1000205a
1000206c  2bf7                 SUB ESI,EDI
1000206e  6a00                 PUSH 0x0
10002070  c1fe01               SAR ESI,0x1
10002073  6a00                 PUSH 0x0
10002075  46                   INC ESI
10002076  6a00                 PUSH 0x0
10002078  6a00                 PUSH 0x0
1000207a  56                   PUSH ESI
1000207b  57                   PUSH EDI
1000207c  6a00                 PUSH 0x0
1000207e  6a00                 PUSH 0x0
10002080  ff15b8810010         CALL dword ptr [0x100081b8]
10002086  8be8                 MOV EBP,EAX
10002088  85ed                 TEST EBP,EBP
1000208a  7441                 JZ 0x100020cd
1000208c  55                   PUSH EBP
1000208d  e8be0d0000           CALL 0x10002e50
10002092  83c404               ADD ESP,0x4
10002095  8bd8                 MOV EBX,EAX
10002097  85db                 TEST EBX,EBX
10002099  7432                 JZ 0x100020cd
1000209b  6a00                 PUSH 0x0
1000209d  6a00                 PUSH 0x0
1000209f  55                   PUSH EBP
100020a0  53                   PUSH EBX
100020a1  56                   PUSH ESI
100020a2  57                   PUSH EDI
100020a3  6a00                 PUSH 0x0
100020a5  6a00                 PUSH 0x0
100020a7  ff15b8810010         CALL dword ptr [0x100081b8]
100020ad  85c0                 TEST EAX,EAX
100020af  750b                 JNZ 0x100020bc
100020b1  53                   PUSH EBX
100020b2  e8c9050000           CALL 0x10002680
100020b7  83c404               ADD ESP,0x4
100020ba  33db                 XOR EBX,EBX
100020bc  57                   PUSH EDI
100020bd  ff15b0810010         CALL dword ptr [0x100081b0]
100020c3  8bc3                 MOV EAX,EBX
100020c5  5d                   POP EBP
100020c6  5f                   POP EDI
100020c7  5e                   POP ESI
100020c8  5b                   POP EBX
100020c9  83c404               ADD ESP,0x4
100020cc  c3                   RET
100020cd  57                   PUSH EDI
100020ce  ff15b0810010         CALL dword ptr [0x100081b0]
100020d4  33c0                 XOR EAX,EAX
100020d6  5d                   POP EBP
100020d7  5f                   POP EDI
100020d8  5e                   POP ESI
100020d9  5b                   POP EBX
100020da  83c404               ADD ESP,0x4
100020dd  c3                   RET
100020de  833db453001002       CMP dword ptr [0x100053b4],0x2
100020e5  757b                 JNZ 0x10002162
100020e7  85db                 TEST EBX,EBX
100020e9  7516                 JNZ 0x10002101
100020eb  ff15ac810010         CALL dword ptr [0x100081ac]
100020f1  8bd8                 MOV EBX,EAX
100020f3  85db                 TEST EBX,EBX
100020f5  750a                 JNZ 0x10002101
100020f7  33c0                 XOR EAX,EAX
100020f9  5d                   POP EBP
100020fa  5f                   POP EDI
100020fb  5e                   POP ESI
100020fc  5b                   POP EBX
100020fd  83c404               ADD ESP,0x4
10002100  c3                   RET
10002101  8beb                 MOV EBP,EBX
10002103  803b00               CMP byte ptr [EBX],0x0
10002106  740e                 JZ 0x10002116
10002108  45                   INC EBP
10002109  807d0000             CMP byte ptr [EBP],0x0
1000210d  75f9                 JNZ 0x10002108
1000210f  45                   INC EBP
10002110  807d0000             CMP byte ptr [EBP],0x0
10002114  75f2                 JNZ 0x10002108
10002116  2beb                 SUB EBP,EBX
10002118  45                   INC EBP
10002119  55                   PUSH EBP
1000211a  e8310d0000           CALL 0x10002e50
1000211f  89442414             MOV dword ptr [ESP + 0x14],EAX
10002123  83c404               ADD ESP,0x4
10002126  85c0                 TEST EAX,EAX
10002128  7511                 JNZ 0x1000213b
1000212a  53                   PUSH EBX
1000212b  ff15a8810010         CALL dword ptr [0x100081a8]
10002131  33c0                 XOR EAX,EAX
10002133  5d                   POP EBP
10002134  5f                   POP EDI
10002135  5e                   POP ESI
10002136  5b                   POP EBX
10002137  83c404               ADD ESP,0x4
1000213a  c3                   RET
1000213b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000213f  8bf3                 MOV ESI,EBX
10002141  8bcd                 MOV ECX,EBP
10002143  c1e902               SHR ECX,0x2
10002146  f3a5                 MOVSD.REP ES:EDI,ESI
10002148  8bcd                 MOV ECX,EBP
1000214a  53                   PUSH EBX
1000214b  83e103               AND ECX,0x3
1000214e  f3a4                 MOVSB.REP ES:EDI,ESI
10002150  ff15a8810010         CALL dword ptr [0x100081a8]
10002156  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000215a  5d                   POP EBP
1000215b  5f                   POP EDI
1000215c  5e                   POP ESI
1000215d  5b                   POP EBX
1000215e  83c404               ADD ESP,0x4
10002161  c3                   RET
10002162  33c0                 XOR EAX,EAX
10002164  5d                   POP EBP
10002165  5f                   POP EDI
10002166  5e                   POP ESI
10002167  5b                   POP EBX
10002168  83c404               ADD ESP,0x4
1000216b  c3                   RET
compiler_data_1000216c:
1000216c  db[4] 

; ==== FUNCTION FUN_10002170 entry=10002170 sig=undefined __cdecl FUN_10002170(undefined4 param_1)
10002170  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002174  a31c510010           MOV [0x1000511c],EAX
10002179  c3                   RET
compiler_data_1000217a:
1000217a  db[6] 

; ==== FUNCTION __FF_MSGBANNER entry=10002180 sig=void __cdecl __FF_MSGBANNER(void)
10002180  a118510010           MOV EAX,[0x10005118]
10002185  83f801               CMP EAX,0x1
10002188  740d                 JZ 0x10002197
1000218a  85c0                 TEST EAX,EAX
1000218c  752e                 JNZ 0x100021bc
1000218e  833d1c51001001       CMP dword ptr [0x1000511c],0x1
10002195  7525                 JNZ 0x100021bc
10002197  68fc000000           PUSH 0xfc
1000219c  e81f000000           CALL 0x100021c0
100021a1  83c404               ADD ESP,0x4
100021a4  a148540010           MOV EAX,[0x10005448]
100021a9  85c0                 TEST EAX,EAX
100021ab  7402                 JZ 0x100021af
100021ad  ffd0                 CALL EAX
100021af  68ff000000           PUSH 0xff
100021b4  e807000000           CALL 0x100021c0
100021b9  83c404               ADD ESP,0x4
100021bc  c3                   RET
compiler_data_100021bd:
100021bd  db[3] 

; ==== FUNCTION __NMSG_WRITE entry=100021c0 sig=void __cdecl __NMSG_WRITE(int param_1)
100021c0  81eca8010000         SUB ESP,0x1a8
100021c6  33c9                 XOR ECX,ECX
100021c8  b8b8530010           MOV EAX,0x100053b8
100021cd  53                   PUSH EBX
100021ce  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
100021d5  56                   PUSH ESI
100021d6  57                   PUSH EDI
100021d7  55                   PUSH EBP
100021d8  3910                 CMP dword ptr [EAX],EDX
100021da  740b                 JZ 0x100021e7
100021dc  83c008               ADD EAX,0x8
100021df  41                   INC ECX
100021e0  3d48540010           CMP EAX,0x10005448
100021e5  72f1                 JC 0x100021d8
100021e7  3914cdb8530010       CMP dword ptr [ECX*0x8 + 0x100053b8],EDX
100021ee  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
100021f5  0f85b0010000         JNZ 0x100023ab
100021fb  833d1851001001       CMP dword ptr [0x10005118],0x1
10002202  0f845f010000         JZ 0x10002367
10002208  833d1851001000       CMP dword ptr [0x10005118],0x0
1000220f  750d                 JNZ 0x1000221e
10002211  833d1c51001001       CMP dword ptr [0x1000511c],0x1
10002218  0f8449010000         JZ 0x10002367
1000221e  81fafc000000         CMP EDX,0xfc
10002224  0f8481010000         JZ 0x100023ab
1000222a  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10002231  6804010000           PUSH 0x104
10002236  50                   PUSH EAX
10002237  8b2d98810010         MOV EBP,dword ptr [0x10008198]
1000223d  6a00                 PUSH 0x0
1000223f  ffd5                 CALL EBP
10002241  85c0                 TEST EAX,EAX
10002243  7516                 JNZ 0x1000225b
10002245  bef0420010           MOV ESI,0x100042f0
1000224a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10002251  b905000000           MOV ECX,0x5
10002256  f3a5                 MOVSD.REP ES:EDI,ESI
10002258  66a5                 MOVSW ES:EDI,ESI
1000225a  a4                   MOVSB ES:EDI,ESI
1000225b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10002262  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10002269  b9ffffffff           MOV ECX,0xffffffff
1000226e  2bc0                 SUB EAX,EAX
10002270  f2ae                 SCASB.REPNE ES:EDI
10002272  f7d1                 NOT ECX
10002274  83f93c               CMP ECX,0x3c
10002277  7626                 JBE 0x1000229f
10002279  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10002280  b9ffffffff           MOV ECX,0xffffffff
10002285  2bc0                 SUB EAX,EAX
10002287  6a03                 PUSH 0x3
10002289  f2ae                 SCASB.REPNE ES:EDI
1000228b  f7d1                 NOT ECX
1000228d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10002291  68ec420010           PUSH 0x100042ec
10002296  55                   PUSH EBP
10002297  e8240d0000           CALL 0x10002fc0
1000229c  83c40c               ADD ESP,0xc
1000229f  bed0420010           MOV ESI,0x100042d0
100022a4  8d7c2414             LEA EDI,[ESP + 0x14]
100022a8  b906000000           MOV ECX,0x6
100022ad  f3a5                 MOVSD.REP ES:EDI,ESI
100022af  66a5                 MOVSW ES:EDI,ESI
100022b1  8bfd                 MOV EDI,EBP
100022b3  b9ffffffff           MOV ECX,0xffffffff
100022b8  2bc0                 SUB EAX,EAX
100022ba  f2ae                 SCASB.REPNE ES:EDI
100022bc  f7d1                 NOT ECX
100022be  2bf9                 SUB EDI,ECX
100022c0  8bd1                 MOV EDX,ECX
100022c2  8bf7                 MOV ESI,EDI
100022c4  b9ffffffff           MOV ECX,0xffffffff
100022c9  8d7c2414             LEA EDI,[ESP + 0x14]
100022cd  2bc0                 SUB EAX,EAX
100022cf  f2ae                 SCASB.REPNE ES:EDI
100022d1  4f                   DEC EDI
100022d2  8bca                 MOV ECX,EDX
100022d4  c1e902               SHR ECX,0x2
100022d7  f3a5                 MOVSD.REP ES:EDI,ESI
100022d9  8bca                 MOV ECX,EDX
100022db  83e103               AND ECX,0x3
100022de  f3a4                 MOVSB.REP ES:EDI,ESI
100022e0  bfcc420010           MOV EDI,0x100042cc
100022e5  b9ffffffff           MOV ECX,0xffffffff
100022ea  2bc0                 SUB EAX,EAX
100022ec  f2ae                 SCASB.REPNE ES:EDI
100022ee  f7d1                 NOT ECX
100022f0  2bf9                 SUB EDI,ECX
100022f2  8bd1                 MOV EDX,ECX
100022f4  8bf7                 MOV ESI,EDI
100022f6  b9ffffffff           MOV ECX,0xffffffff
100022fb  8d7c2414             LEA EDI,[ESP + 0x14]
100022ff  2bc0                 SUB EAX,EAX
10002301  f2ae                 SCASB.REPNE ES:EDI
10002303  4f                   DEC EDI
10002304  8bca                 MOV ECX,EDX
10002306  c1e902               SHR ECX,0x2
10002309  f3a5                 MOVSD.REP ES:EDI,ESI
1000230b  8bca                 MOV ECX,EDX
1000230d  83e103               AND ECX,0x3
10002310  f3a4                 MOVSB.REP ES:EDI,ESI
10002312  8bbbbc530010         MOV EDI,dword ptr [EBX + 0x100053bc]
10002318  b9ffffffff           MOV ECX,0xffffffff
1000231d  2bc0                 SUB EAX,EAX
1000231f  f2ae                 SCASB.REPNE ES:EDI
10002321  f7d1                 NOT ECX
10002323  2bf9                 SUB EDI,ECX
10002325  8bf7                 MOV ESI,EDI
10002327  8bd1                 MOV EDX,ECX
10002329  8d7c2414             LEA EDI,[ESP + 0x14]
1000232d  b9ffffffff           MOV ECX,0xffffffff
10002332  2bc0                 SUB EAX,EAX
10002334  f2ae                 SCASB.REPNE ES:EDI
10002336  4f                   DEC EDI
10002337  8bca                 MOV ECX,EDX
10002339  c1e902               SHR ECX,0x2
1000233c  f3a5                 MOVSD.REP ES:EDI,ESI
1000233e  8bca                 MOV ECX,EDX
10002340  6810200100           PUSH 0x12010
10002345  83e103               AND ECX,0x3
10002348  68a4420010           PUSH 0x100042a4
1000234d  f3a4                 MOVSB.REP ES:EDI,ESI
1000234f  8d44241c             LEA EAX,[ESP + 0x1c]
10002353  50                   PUSH EAX
10002354  e8c70b0000           CALL 0x10002f20
10002359  83c40c               ADD ESP,0xc
1000235c  5d                   POP EBP
1000235d  5f                   POP EDI
1000235e  5e                   POP ESI
1000235f  5b                   POP EBX
10002360  81c4a8010000         ADD ESP,0x1a8
10002366  c3                   RET
10002367  833d5073001000       CMP dword ptr [0x10007350],0x0
1000236e  740d                 JZ 0x1000237d
10002370  a150730010           MOV EAX,[0x10007350]
10002375  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10002378  83feff               CMP ESI,-0x1
1000237b  750a                 JNZ 0x10002387
1000237d  6af4                 PUSH -0xc
1000237f  ff158c810010         CALL dword ptr [0x1000818c]
10002385  8bf0                 MOV ESI,EAX
10002387  8b93bc530010         MOV EDX,dword ptr [EBX + 0x100053bc]
1000238d  6a00                 PUSH 0x0
1000238f  8d442414             LEA EAX,[ESP + 0x14]
10002393  8bfa                 MOV EDI,EDX
10002395  50                   PUSH EAX
10002396  b9ffffffff           MOV ECX,0xffffffff
1000239b  2bc0                 SUB EAX,EAX
1000239d  f2ae                 SCASB.REPNE ES:EDI
1000239f  f7d1                 NOT ECX
100023a1  49                   DEC ECX
100023a2  51                   PUSH ECX
100023a3  52                   PUSH EDX
100023a4  56                   PUSH ESI
100023a5  ff15bc810010         CALL dword ptr [0x100081bc]
100023ab  5d                   POP EBP
100023ac  5f                   POP EDI
100023ad  5e                   POP ESI
100023ae  5b                   POP EBX
100023af  81c4a8010000         ADD ESP,0x1a8
100023b5  c3                   RET
compiler_data_100023b6:
100023b6  db[10] 

; ==== FUNCTION __mtinitlocks entry=100023c0 sig=int __cdecl __mtinitlocks(void)
100023c0  56                   PUSH ESI
100023c1  a194540010           MOV EAX,[0x10005494]
100023c6  50                   PUSH EAX
100023c7  8b35c0810010         MOV ESI,dword ptr [0x100081c0]
100023cd  ffd6                 CALL ESI
100023cf  8b0d84540010         MOV ECX,dword ptr [0x10005484]
100023d5  51                   PUSH ECX
100023d6  ffd6                 CALL ESI
100023d8  a174540010           MOV EAX,[0x10005474]
100023dd  50                   PUSH EAX
100023de  ffd6                 CALL ESI
100023e0  a154540010           MOV EAX,[0x10005454]
100023e5  50                   PUSH EAX
100023e6  ffd6                 CALL ESI
100023e8  5e                   POP ESI
100023e9  c3                   RET
compiler_data_100023ea:
100023ea  db[6] 

; ==== FUNCTION __mtdeletelocks entry=100023f0 sig=void __cdecl __mtdeletelocks(void)
100023f0  53                   PUSH EBX
100023f1  56                   PUSH ESI
100023f2  57                   PUSH EDI
100023f3  8b3594810010         MOV ESI,dword ptr [0x10008194]
100023f9  33ff                 XOR EDI,EDI
100023fb  8d1cbd50540010       LEA EBX,[EDI*0x4 + 0x10005450]
10002402  8b03                 MOV EAX,dword ptr [EBX]
10002404  85c0                 TEST EAX,EAX
10002406  7422                 JZ 0x1000242a
10002408  83ff11               CMP EDI,0x11
1000240b  741d                 JZ 0x1000242a
1000240d  83ff0d               CMP EDI,0xd
10002410  7418                 JZ 0x1000242a
10002412  83ff09               CMP EDI,0x9
10002415  7413                 JZ 0x1000242a
10002417  83ff01               CMP EDI,0x1
1000241a  740e                 JZ 0x1000242a
1000241c  50                   PUSH EAX
1000241d  ffd6                 CALL ESI
1000241f  8b03                 MOV EAX,dword ptr [EBX]
10002421  50                   PUSH EAX
10002422  e859020000           CALL 0x10002680
10002427  83c404               ADD ESP,0x4
1000242a  47                   INC EDI
1000242b  83ff30               CMP EDI,0x30
1000242e  7ccb                 JL 0x100023fb
10002430  a174540010           MOV EAX,[0x10005474]
10002435  50                   PUSH EAX
10002436  ffd6                 CALL ESI
10002438  a184540010           MOV EAX,[0x10005484]
1000243d  50                   PUSH EAX
1000243e  ffd6                 CALL ESI
10002440  a194540010           MOV EAX,[0x10005494]
10002445  50                   PUSH EAX
10002446  ffd6                 CALL ESI
10002448  a154540010           MOV EAX,[0x10005454]
1000244d  50                   PUSH EAX
1000244e  ffd6                 CALL ESI
10002450  5f                   POP EDI
10002451  5e                   POP ESI
10002452  5b                   POP EBX
10002453  c3                   RET
compiler_data_10002454:
10002454  db[12] 

; ==== FUNCTION __lock entry=10002460 sig=void __cdecl __lock(int _File)
10002460  55                   PUSH EBP
10002461  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002465  8bec                 MOV EBP,ESP
10002467  56                   PUSH ESI
10002468  57                   PUSH EDI
10002469  8d3c8550540010       LEA EDI,[EAX*0x4 + 0x10005450]
10002470  833f00               CMP dword ptr [EDI],0x0
10002473  7546                 JNZ 0x100024bb
10002475  6a18                 PUSH 0x18
10002477  e8d4090000           CALL 0x10002e50
1000247c  83c404               ADD ESP,0x4
1000247f  8bf0                 MOV ESI,EAX
10002481  85f6                 TEST ESI,ESI
10002483  750a                 JNZ 0x1000248f
10002485  6a11                 PUSH 0x11
10002487  e8a4eeffff           CALL 0x10001330
1000248c  83c404               ADD ESP,0x4
1000248f  6a11                 PUSH 0x11
10002491  e8caffffff           CALL 0x10002460
10002496  83c404               ADD ESP,0x4
10002499  833f00               CMP dword ptr [EDI],0x0
1000249c  56                   PUSH ESI
1000249d  750a                 JNZ 0x100024a9
1000249f  ff15c0810010         CALL dword ptr [0x100081c0]
100024a5  8937                 MOV dword ptr [EDI],ESI
100024a7  eb08                 JMP 0x100024b1
100024a9  e8d2010000           CALL 0x10002680
100024ae  83c404               ADD ESP,0x4
100024b1  6a11                 PUSH 0x11
100024b3  e818000000           CALL 0x100024d0
100024b8  83c404               ADD ESP,0x4
100024bb  8b07                 MOV EAX,dword ptr [EDI]
100024bd  50                   PUSH EAX
100024be  ff15c4810010         CALL dword ptr [0x100081c4]
100024c4  5f                   POP EDI
100024c5  5e                   POP ESI
100024c6  5d                   POP EBP
100024c7  c3                   RET
compiler_data_100024c8:
100024c8  db[8] 

; ==== FUNCTION FUN_100024d0 entry=100024d0 sig=undefined __cdecl FUN_100024d0(int param_1)
100024d0  55                   PUSH EBP
100024d1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100024d5  8bec                 MOV EBP,ESP
100024d7  8b0c8550540010       MOV ECX,dword ptr [EAX*0x4 + 0x10005450]
100024de  51                   PUSH ECX
100024df  ff15c8810010         CALL dword ptr [0x100081c8]
100024e5  5d                   POP EBP
100024e6  c3                   RET
compiler_data_100024e7:
100024e7  db[9] 

; ==== FUNCTION FID_conflict:__lock_file entry=100024f0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
100024f0  55                   PUSH EBP
100024f1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100024f5  8bec                 MOV EBP,ESP
100024f7  3de05d0010           CMP EAX,0x10005de0
100024fc  721c                 JC 0x1000251a
100024fe  3d40600010           CMP EAX,0x10006040
10002503  7715                 JA 0x1000251a
10002505  2de05d0010           SUB EAX,0x10005de0
1000250a  c1f805               SAR EAX,0x5
1000250d  83c01c               ADD EAX,0x1c
10002510  50                   PUSH EAX
10002511  e84affffff           CALL 0x10002460
10002516  8be5                 MOV ESP,EBP
10002518  5d                   POP EBP
10002519  c3                   RET
1000251a  83c020               ADD EAX,0x20
1000251d  50                   PUSH EAX
1000251e  ff15c4810010         CALL dword ptr [0x100081c4]
10002524  5d                   POP EBP
10002525  c3                   RET
compiler_data_10002526:
10002526  db[10] 

; ==== FUNCTION FID_conflict:__lock_file2 entry=10002530 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10002530  55                   PUSH EBP
10002531  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002535  8bec                 MOV EBP,ESP
10002537  83f814               CMP EAX,0x14
1000253a  7d0d                 JGE 0x10002549
1000253c  83c01c               ADD EAX,0x1c
1000253f  50                   PUSH EAX
10002540  e81bffffff           CALL 0x10002460
10002545  8be5                 MOV ESP,EBP
10002547  5d                   POP EBP
10002548  c3                   RET
10002549  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000254c  83c020               ADD EAX,0x20
1000254f  50                   PUSH EAX
10002550  ff15c4810010         CALL dword ptr [0x100081c4]
10002556  5d                   POP EBP
10002557  c3                   RET
compiler_data_10002558:
10002558  db[8] 

; ==== FUNCTION FID_conflict:__lock_file entry=10002560 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10002560  55                   PUSH EBP
10002561  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002565  8bec                 MOV EBP,ESP
10002567  3de05d0010           CMP EAX,0x10005de0
1000256c  721c                 JC 0x1000258a
1000256e  3d40600010           CMP EAX,0x10006040
10002573  7715                 JA 0x1000258a
10002575  2de05d0010           SUB EAX,0x10005de0
1000257a  c1f805               SAR EAX,0x5
1000257d  83c01c               ADD EAX,0x1c
10002580  50                   PUSH EAX
10002581  e84affffff           CALL 0x100024d0
10002586  8be5                 MOV ESP,EBP
10002588  5d                   POP EBP
10002589  c3                   RET
1000258a  83c020               ADD EAX,0x20
1000258d  50                   PUSH EAX
1000258e  ff15c8810010         CALL dword ptr [0x100081c8]
10002594  5d                   POP EBP
10002595  c3                   RET
compiler_data_10002596:
10002596  db[10] 

; ==== FUNCTION FID_conflict:__lock_file2 entry=100025a0 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
100025a0  55                   PUSH EBP
100025a1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100025a5  8bec                 MOV EBP,ESP
100025a7  83f814               CMP EAX,0x14
100025aa  7d0d                 JGE 0x100025b9
100025ac  83c01c               ADD EAX,0x1c
100025af  50                   PUSH EAX
100025b0  e81bffffff           CALL 0x100024d0
100025b5  8be5                 MOV ESP,EBP
100025b7  5d                   POP EBP
100025b8  c3                   RET
100025b9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100025bc  83c020               ADD EAX,0x20
100025bf  50                   PUSH EAX
100025c0  ff15c8810010         CALL dword ptr [0x100081c8]
100025c6  5d                   POP EBP
100025c7  c3                   RET
compiler_data_100025c8:
100025c8  db[8] 

; ==== FUNCTION _calloc entry=100025d0 sig=void * __cdecl _calloc(size_t _Count, size_t _Size)
100025d0  53                   PUSH EBX
100025d1  56                   PUSH ESI
100025d2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100025d6  57                   PUSH EDI
100025d7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
100025dc  55                   PUSH EBP
100025dd  83fee0               CMP ESI,-0x20
100025e0  7711                 JA 0x100025f3
100025e2  85f6                 TEST ESI,ESI
100025e4  7408                 JZ 0x100025ee
100025e6  83c60f               ADD ESI,0xf
100025e9  83e6f0               AND ESI,0xfffffff0
100025ec  eb05                 JMP 0x100025f3
100025ee  be10000000           MOV ESI,0x10
100025f3  8b1dcc810010         MOV EBX,dword ptr [0x100081cc]
100025f9  33ed                 XOR EBP,EBP
100025fb  83fee0               CMP ESI,-0x20
100025fe  7753                 JA 0x10002653
10002600  3b35b45d0010         CMP ESI,dword ptr [0x10005db4]
10002606  773a                 JA 0x10002642
10002608  6a09                 PUSH 0x9
1000260a  e851feffff           CALL 0x10002460
1000260f  83c404               ADD ESP,0x4
10002612  8bc6                 MOV EAX,ESI
10002614  c1e804               SHR EAX,0x4
10002617  50                   PUSH EAX
10002618  e833040000           CALL 0x10002a50
1000261d  83c404               ADD ESP,0x4
10002620  8be8                 MOV EBP,EAX
10002622  6a09                 PUSH 0x9
10002624  e8a7feffff           CALL 0x100024d0
10002629  83c404               ADD ESP,0x4
1000262c  85ed                 TEST EBP,EBP
1000262e  7416                 JZ 0x10002646
10002630  8bfd                 MOV EDI,EBP
10002632  33c0                 XOR EAX,EAX
10002634  8bce                 MOV ECX,ESI
10002636  c1e902               SHR ECX,0x2
10002639  f3ab                 STOSD.REP ES:EDI
1000263b  8bce                 MOV ECX,ESI
1000263d  83e103               AND ECX,0x3
10002640  f3aa                 STOSB.REP ES:EDI
10002642  85ed                 TEST EBP,EBP
10002644  752e                 JNZ 0x10002674
10002646  56                   PUSH ESI
10002647  a154740010           MOV EAX,[0x10007454]
1000264c  6a08                 PUSH 0x8
1000264e  50                   PUSH EAX
1000264f  ffd3                 CALL EBX
10002651  8be8                 MOV EBP,EAX
10002653  85ed                 TEST EBP,EBP
10002655  751d                 JNZ 0x10002674
10002657  833d6460001000       CMP dword ptr [0x10006064],0x0
1000265e  7414                 JZ 0x10002674
10002660  56                   PUSH ESI
10002661  e84a0b0000           CALL 0x100031b0
10002666  83c404               ADD ESP,0x4
10002669  85c0                 TEST EAX,EAX
1000266b  758c                 JNZ 0x100025f9
1000266d  33c0                 XOR EAX,EAX
1000266f  5d                   POP EBP
10002670  5f                   POP EDI
10002671  5e                   POP ESI
10002672  5b                   POP EBX
10002673  c3                   RET
10002674  8bc5                 MOV EAX,EBP
10002676  5d                   POP EBP
10002677  5f                   POP EDI
10002678  5e                   POP ESI
10002679  5b                   POP EBX
1000267a  c3                   RET
compiler_data_1000267b:
1000267b  db[5] 

; ==== FUNCTION _free entry=10002680 sig=void __cdecl _free(void * _Memory)
10002680  83ec08               SUB ESP,0x8
10002683  56                   PUSH ESI
10002684  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10002688  85f6                 TEST ESI,ESI
1000268a  745c                 JZ 0x100026e8
1000268c  6a09                 PUSH 0x9
1000268e  e8cdfdffff           CALL 0x10002460
10002693  8d442408             LEA EAX,[ESP + 0x8]
10002697  8d4c240c             LEA ECX,[ESP + 0xc]
1000269b  83c404               ADD ESP,0x4
1000269e  50                   PUSH EAX
1000269f  51                   PUSH ECX
100026a0  56                   PUSH ESI
100026a1  e8fa020000           CALL 0x100029a0
100026a6  83c40c               ADD ESP,0xc
100026a9  85c0                 TEST EAX,EAX
100026ab  7422                 JZ 0x100026cf
100026ad  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100026b1  50                   PUSH EAX
100026b2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100026b6  50                   PUSH EAX
100026b7  51                   PUSH ECX
100026b8  e843030000           CALL 0x10002a00
100026bd  83c40c               ADD ESP,0xc
100026c0  6a09                 PUSH 0x9
100026c2  e809feffff           CALL 0x100024d0
100026c7  83c404               ADD ESP,0x4
100026ca  5e                   POP ESI
100026cb  83c408               ADD ESP,0x8
100026ce  c3                   RET
100026cf  6a09                 PUSH 0x9
100026d1  e8fafdffff           CALL 0x100024d0
100026d6  83c404               ADD ESP,0x4
100026d9  a154740010           MOV EAX,[0x10007454]
100026de  56                   PUSH ESI
100026df  6a00                 PUSH 0x0
100026e1  50                   PUSH EAX
100026e2  ff15d0810010         CALL dword ptr [0x100081d0]
100026e8  5e                   POP ESI
100026e9  83c408               ADD ESP,0x8
100026ec  c3                   RET
compiler_data_100026ed:
100026ed  db[3] 

; ==== FUNCTION ___sbh_new_region entry=100026f0 sig=undefined * * __stdcall ___sbh_new_region(void)
100026f0  833da85d001000       CMP dword ptr [0x10005da8],0x0
100026f7  53                   PUSH EBX
100026f8  56                   PUSH ESI
100026f9  57                   PUSH EDI
100026fa  55                   PUSH EBP
100026fb  756c                 JNZ 0x10002769
100026fd  be98550010           MOV ESI,0x10005598
10002702  6a04                 PUSH 0x4
10002704  8b3dd4810010         MOV EDI,dword ptr [0x100081d4]
1000270a  6800200000           PUSH 0x2000
1000270f  6800004000           PUSH 0x400000
10002714  6a00                 PUSH 0x0
10002716  ffd7                 CALL EDI
10002718  8bd8                 MOV EBX,EAX
1000271a  85db                 TEST EBX,EBX
1000271c  0f8420010000         JZ 0x10002842
10002722  6a04                 PUSH 0x4
10002724  6800100000           PUSH 0x1000
10002729  6800000100           PUSH 0x10000
1000272e  53                   PUSH EBX
1000272f  ffd7                 CALL EDI
10002731  85c0                 TEST EAX,EAX
10002733  0f84fb000000         JZ 0x10002834
10002739  81fe98550010         CMP ESI,0x10005598
1000273f  754c                 JNZ 0x1000278d
10002741  833d9855001000       CMP dword ptr [0x10005598],0x0
10002748  750a                 JNZ 0x10002754
1000274a  c7059855001098550010 MOV dword ptr [0x10005598],0x10005598
10002754  833d9c55001000       CMP dword ptr [0x1000559c],0x0
1000275b  7549                 JNZ 0x100027a6
1000275d  c7059c55001098550010 MOV dword ptr [0x1000559c],0x10005598
10002767  eb3d                 JMP 0x100027a6
10002769  6814080000           PUSH 0x814
1000276e  a154740010           MOV EAX,[0x10007454]
10002773  6a00                 PUSH 0x0
10002775  50                   PUSH EAX
10002776  ff15cc810010         CALL dword ptr [0x100081cc]
1000277c  8bf0                 MOV ESI,EAX
1000277e  85f6                 TEST ESI,ESI
10002780  0f857cffffff         JNZ 0x10002702
10002786  33c0                 XOR EAX,EAX
10002788  5d                   POP EBP
10002789  5f                   POP EDI
1000278a  5e                   POP ESI
1000278b  5b                   POP EBX
1000278c  c3                   RET
1000278d  c70698550010         MOV dword ptr [ESI],0x10005598
10002793  a19c550010           MOV EAX,[0x1000559c]
10002798  894604               MOV dword ptr [ESI + 0x4],EAX
1000279b  89359c550010         MOV dword ptr [0x1000559c],ESI
100027a1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100027a4  8930                 MOV dword ptr [EAX],ESI
100027a6  33ed                 XOR EBP,EBP
100027a8  b8f0000000           MOV EAX,0xf0
100027ad  b9ff000000           MOV ECX,0xff
100027b2  baf1000000           MOV EDX,0xf1
100027b7  899e10080000         MOV dword ptr [ESI + 0x810],EBX
100027bd  896e08               MOV dword ptr [ESI + 0x8],EBP
100027c0  c7460c10000000       MOV dword ptr [ESI + 0xc],0x10
100027c7  8d3c2e               LEA EDI,[ESI + EBP*0x1]
100027ca  83fd10               CMP EBP,0x10
100027cd  7d05                 JGE 0x100027d4
100027cf  884710               MOV byte ptr [EDI + 0x10],AL
100027d2  eb03                 JMP 0x100027d7
100027d4  884f10               MOV byte ptr [EDI + 0x10],CL
100027d7  45                   INC EBP
100027d8  889710040000         MOV byte ptr [EDI + 0x410],DL
100027de  81fd00040000         CMP EBP,0x400
100027e4  7ce1                 JL 0x100027c7
100027e6  8bfb                 MOV EDI,EBX
100027e8  33c0                 XOR EAX,EAX
100027ea  b900400000           MOV ECX,0x4000
100027ef  f3ab                 STOSD.REP ES:EDI
100027f1  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100027f7  0500000100           ADD EAX,0x10000
100027fc  3bc3                 CMP EAX,EBX
100027fe  762d                 JBE 0x1000282d
10002800  baf0000000           MOV EDX,0xf0
10002805  b9ff000000           MOV ECX,0xff
1000280a  8d4308               LEA EAX,[EBX + 0x8]
1000280d  8903                 MOV dword ptr [EBX],EAX
1000280f  895304               MOV dword ptr [EBX + 0x4],EDX
10002812  888bf8000000         MOV byte ptr [EBX + 0xf8],CL
10002818  81c300100000         ADD EBX,0x1000
1000281e  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10002824  0500000100           ADD EAX,0x10000
10002829  3bc3                 CMP EAX,EBX
1000282b  77dd                 JA 0x1000280a
1000282d  8bc6                 MOV EAX,ESI
1000282f  5d                   POP EBP
10002830  5f                   POP EDI
10002831  5e                   POP ESI
10002832  5b                   POP EBX
10002833  c3                   RET
10002834  6800800000           PUSH 0x8000
10002839  6a00                 PUSH 0x0
1000283b  53                   PUSH EBX
1000283c  ff1580810010         CALL dword ptr [0x10008180]
10002842  81fe98550010         CMP ESI,0x10005598
10002848  740f                 JZ 0x10002859
1000284a  56                   PUSH ESI
1000284b  a154740010           MOV EAX,[0x10007454]
10002850  6a00                 PUSH 0x0
10002852  50                   PUSH EAX
10002853  ff15d0810010         CALL dword ptr [0x100081d0]
10002859  33c0                 XOR EAX,EAX
1000285b  5d                   POP EBP
1000285c  5f                   POP EDI
1000285d  5e                   POP ESI
1000285e  5b                   POP EBX
1000285f  c3                   RET

; ==== FUNCTION ___sbh_release_region entry=10002860 sig=undefined __cdecl ___sbh_release_region(undefined * * param_1)
10002860  56                   PUSH ESI
10002861  6800800000           PUSH 0x8000
10002866  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000286a  6a00                 PUSH 0x0
1000286c  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10002872  50                   PUSH EAX
10002873  ff1580810010         CALL dword ptr [0x10008180]
10002879  3935ac5d0010         CMP dword ptr [0x10005dac],ESI
1000287f  7508                 JNZ 0x10002889
10002881  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002884  a3ac5d0010           MOV [0x10005dac],EAX
10002889  81fe98550010         CMP ESI,0x10005598
1000288f  7421                 JZ 0x100028b2
10002891  8b06                 MOV EAX,dword ptr [ESI]
10002893  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002896  56                   PUSH ESI
10002897  6a00                 PUSH 0x0
10002899  8901                 MOV dword ptr [ECX],EAX
1000289b  8b06                 MOV EAX,dword ptr [ESI]
1000289d  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100028a0  895004               MOV dword ptr [EAX + 0x4],EDX
100028a3  8b0d54740010         MOV ECX,dword ptr [0x10007454]
100028a9  51                   PUSH ECX
100028aa  ff15d0810010         CALL dword ptr [0x100081d0]
100028b0  5e                   POP ESI
100028b1  c3                   RET
100028b2  c705a85d001000000000 MOV dword ptr [0x10005da8],0x0
100028bc  5e                   POP ESI
100028bd  c3                   RET
compiler_data_100028be:
100028be  db[2] 

; ==== FUNCTION ___sbh_decommit_pages entry=100028c0 sig=undefined __cdecl ___sbh_decommit_pages(int param_1)
100028c0  83ec04               SUB ESP,0x4
100028c3  53                   PUSH EBX
100028c4  56                   PUSH ESI
100028c5  57                   PUSH EDI
100028c6  8b359c550010         MOV ESI,dword ptr [0x1000559c]
100028cc  55                   PUSH EBP
100028cd  83be1008000000       CMP dword ptr [ESI + 0x810],0x0
100028d4  0f84a2000000         JZ 0x1000297c
100028da  bdff030000           MOV EBP,0x3ff
100028df  8d9e0f040000         LEA EBX,[ESI + 0x40f]
100028e5  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100028ed  bf00f03f00           MOV EDI,0x3ff000
100028f2  803bf0               CMP byte ptr [EBX],0xf0
100028f5  753f                 JNZ 0x10002936
100028f7  6800400000           PUSH 0x4000
100028fc  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10002902  6800100000           PUSH 0x1000
10002907  03c7                 ADD EAX,EDI
10002909  50                   PUSH EAX
1000290a  ff1580810010         CALL dword ptr [0x10008180]
10002910  85c0                 TEST EAX,EAX
10002912  7422                 JZ 0x10002936
10002914  c603ff               MOV byte ptr [EBX],0xff
10002917  ff0db05d0010         DEC dword ptr [0x10005db0]
1000291d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002920  83f8ff               CMP EAX,-0x1
10002923  7404                 JZ 0x10002929
10002925  3be8                 CMP EBP,EAX
10002927  7d03                 JGE 0x1000292c
10002929  896e0c               MOV dword ptr [ESI + 0xc],EBP
1000292c  ff442410             INC dword ptr [ESP + 0x10]
10002930  ff4c2418             DEC dword ptr [ESP + 0x18]
10002934  740c                 JZ 0x10002942
10002936  81ef00100000         SUB EDI,0x1000
1000293c  4d                   DEC EBP
1000293d  4b                   DEC EBX
1000293e  85ff                 TEST EDI,EDI
10002940  7db0                 JGE 0x100028f2
10002942  837c241000           CMP dword ptr [ESP + 0x10],0x0
10002947  8bc6                 MOV EAX,ESI
10002949  8b7604               MOV ESI,dword ptr [ESI + 0x4]
1000294c  742e                 JZ 0x1000297c
1000294e  807810ff             CMP byte ptr [EAX + 0x10],0xff
10002952  7528                 JNZ 0x1000297c
10002954  ba01000000           MOV EDX,0x1
10002959  8d4811               LEA ECX,[EAX + 0x11]
1000295c  8039ff               CMP byte ptr [ECX],0xff
1000295f  750a                 JNZ 0x1000296b
10002961  42                   INC EDX
10002962  41                   INC ECX
10002963  81fa00040000         CMP EDX,0x400
10002969  7cf1                 JL 0x1000295c
1000296b  81fa00040000         CMP EDX,0x400
10002971  7509                 JNZ 0x1000297c
10002973  50                   PUSH EAX
10002974  e8e7feffff           CALL 0x10002860
10002979  83c404               ADD ESP,0x4
1000297c  3b359c550010         CMP ESI,dword ptr [0x1000559c]
10002982  740b                 JZ 0x1000298f
10002984  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002989  0f8f3effffff         JG 0x100028cd
1000298f  5d                   POP EBP
10002990  5f                   POP EDI
10002991  5e                   POP ESI
10002992  5b                   POP EBX
10002993  83c404               ADD ESP,0x4
10002996  c3                   RET
compiler_data_10002997:
10002997  db[9] 

; ==== FUNCTION ___sbh_find_block entry=100029a0 sig=int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
100029a0  b998550010           MOV ECX,0x10005598
100029a5  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100029a9  8b8110080000         MOV EAX,dword ptr [ECX + 0x810]
100029af  85c0                 TEST EAX,EAX
100029b1  740d                 JZ 0x100029c0
100029b3  3bd0                 CMP EDX,EAX
100029b5  7609                 JBE 0x100029c0
100029b7  0500004000           ADD EAX,0x400000
100029bc  3bc2                 CMP EAX,EDX
100029be  770d                 JA 0x100029cd
100029c0  8b09                 MOV ECX,dword ptr [ECX]
100029c2  81f998550010         CMP ECX,0x10005598
100029c8  75df                 JNZ 0x100029a9
100029ca  33c0                 XOR EAX,EAX
100029cc  c3                   RET
100029cd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100029d1  8908                 MOV dword ptr [EAX],ECX
100029d3  8bca                 MOV ECX,EDX
100029d5  81e100f0ffff         AND ECX,0xfffff000
100029db  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100029df  2bd1                 SUB EDX,ECX
100029e1  8908                 MOV dword ptr [EAX],ECX
100029e3  81ea00010000         SUB EDX,0x100
100029e9  c1fa04               SAR EDX,0x4
100029ec  8d440a08             LEA EAX,[EDX + ECX*0x1 + 0x8]
100029f0  c3                   RET
compiler_data_100029f1:
100029f1  db[15] 

; ==== FUNCTION ___sbh_free_block entry=10002a00 sig=undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
10002a00  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002a04  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002a08  2b8810080000         SUB ECX,dword ptr [EAX + 0x810]
10002a0e  c1f90c               SAR ECX,0xc
10002a11  03c1                 ADD EAX,ECX
10002a13  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002a17  8a11                 MOV DL,byte ptr [ECX]
10002a19  005010               ADD byte ptr [EAX + 0x10],DL
10002a1c  c60100               MOV byte ptr [ECX],0x0
10002a1f  c68010040000f1       MOV byte ptr [EAX + 0x410],0xf1
10002a26  807810f0             CMP byte ptr [EAX + 0x10],0xf0
10002a2a  7519                 JNZ 0x10002a45
10002a2c  ff05b05d0010         INC dword ptr [0x10005db0]
10002a32  833db05d001020       CMP dword ptr [0x10005db0],0x20
10002a39  750a                 JNZ 0x10002a45
10002a3b  6a10                 PUSH 0x10
10002a3d  e87efeffff           CALL 0x100028c0
10002a42  83c404               ADD ESP,0x4
10002a45  c3                   RET
compiler_data_10002a46:
10002a46  db[10] 

; ==== FUNCTION ___sbh_alloc_block entry=10002a50 sig=undefined * __cdecl ___sbh_alloc_block(uint param_1)
10002a50  53                   PUSH EBX
10002a51  56                   PUSH ESI
10002a52  57                   PUSH EDI
10002a53  8b35ac5d0010         MOV ESI,dword ptr [0x10005dac]
10002a59  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10002a5d  55                   PUSH EBP
10002a5e  83be1008000000       CMP dword ptr [ESI + 0x810],0x0
10002a65  0f84b4000000         JZ 0x10002b1f
10002a6b  8b7e08               MOV EDI,dword ptr [ESI + 0x8]
10002a6e  81ff00040000         CMP EDI,0x400
10002a74  7d54                 JGE 0x10002aca
10002a76  8bef                 MOV EBP,EDI
10002a78  c1e50c               SHL EBP,0xc
10002a7b  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
10002a7f  33c0                 XOR EAX,EAX
10002a81  8ac1                 MOV AL,CL
10002a83  3bd8                 CMP EBX,EAX
10002a85  7734                 JA 0x10002abb
10002a87  80f9ff               CMP CL,0xff
10002a8a  742f                 JZ 0x10002abb
10002a8c  33c9                 XOR ECX,ECX
10002a8e  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
10002a95  3bcb                 CMP ECX,EBX
10002a97  7622                 JBE 0x10002abb
10002a99  53                   PUSH EBX
10002a9a  50                   PUSH EAX
10002a9b  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10002aa1  03c5                 ADD EAX,EBP
10002aa3  50                   PUSH EAX
10002aa4  e827020000           CALL 0x10002cd0
10002aa9  83c40c               ADD ESP,0xc
10002aac  85c0                 TEST EAX,EAX
10002aae  0f85dc000000         JNZ 0x10002b90
10002ab4  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
10002abb  81c500100000         ADD EBP,0x1000
10002ac1  47                   INC EDI
10002ac2  81fd00004000         CMP EBP,0x400000
10002ac8  7cb1                 JL 0x10002a7b
10002aca  33ed                 XOR EBP,EBP
10002acc  33ff                 XOR EDI,EDI
10002ace  396e08               CMP dword ptr [ESI + 0x8],EBP
10002ad1  7e4c                 JLE 0x10002b1f
10002ad3  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
10002ad7  33c0                 XOR EAX,EAX
10002ad9  8ac1                 MOV AL,CL
10002adb  3bd8                 CMP EBX,EAX
10002add  7734                 JA 0x10002b13
10002adf  80f9ff               CMP CL,0xff
10002ae2  742f                 JZ 0x10002b13
10002ae4  33c9                 XOR ECX,ECX
10002ae6  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
10002aed  3bcb                 CMP ECX,EBX
10002aef  7622                 JBE 0x10002b13
10002af1  53                   PUSH EBX
10002af2  50                   PUSH EAX
10002af3  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10002af9  03c5                 ADD EAX,EBP
10002afb  50                   PUSH EAX
10002afc  e8cf010000           CALL 0x10002cd0
10002b01  83c40c               ADD ESP,0xc
10002b04  85c0                 TEST EAX,EAX
10002b06  0f8596000000         JNZ 0x10002ba2
10002b0c  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
10002b13  81c500100000         ADD EBP,0x1000
10002b19  47                   INC EDI
10002b1a  397e08               CMP dword ptr [ESI + 0x8],EDI
10002b1d  7fb4                 JG 0x10002ad3
10002b1f  8b36                 MOV ESI,dword ptr [ESI]
10002b21  3b35ac5d0010         CMP ESI,dword ptr [0x10005dac]
10002b27  0f8531ffffff         JNZ 0x10002a5e
10002b2d  be98550010           MOV ESI,0x10005598
10002b32  33c0                 XOR EAX,EAX
10002b34  b9ffffffff           MOV ECX,0xffffffff
10002b39  398610080000         CMP dword ptr [ESI + 0x810],EAX
10002b3f  7405                 JZ 0x10002b46
10002b41  394e0c               CMP dword ptr [ESI + 0xc],ECX
10002b44  756e                 JNZ 0x10002bb4
10002b46  8b36                 MOV ESI,dword ptr [ESI]
10002b48  81fe98550010         CMP ESI,0x10005598
10002b4e  75e9                 JNZ 0x10002b39
10002b50  e89bfbffff           CALL 0x100026f0
10002b55  85c0                 TEST EAX,EAX
10002b57  0f8466010000         JZ 0x10002cc3
10002b5d  8b9010080000         MOV EDX,dword ptr [EAX + 0x810]
10002b63  8d0c13               LEA ECX,[EBX + EDX*0x1]
10002b66  885a08               MOV byte ptr [EDX + 0x8],BL
10002b69  83c108               ADD ECX,0x8
10002b6c  a3ac5d0010           MOV [0x10005dac],EAX
10002b71  890a                 MOV dword ptr [EDX],ECX
10002b73  b9f0000000           MOV ECX,0xf0
10002b78  2bcb                 SUB ECX,EBX
10002b7a  5d                   POP EBP
10002b7b  5f                   POP EDI
10002b7c  894a04               MOV dword ptr [EDX + 0x4],ECX
10002b7f  5e                   POP ESI
10002b80  285810               SUB byte ptr [EAX + 0x10],BL
10002b83  8b8010080000         MOV EAX,dword ptr [EAX + 0x810]
10002b89  5b                   POP EBX
10002b8a  0500010000           ADD EAX,0x100
10002b8f  c3                   RET
10002b90  5d                   POP EBP
10002b91  8935ac5d0010         MOV dword ptr [0x10005dac],ESI
10002b97  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
10002b9b  897e08               MOV dword ptr [ESI + 0x8],EDI
10002b9e  5f                   POP EDI
10002b9f  5e                   POP ESI
10002ba0  5b                   POP EBX
10002ba1  c3                   RET
10002ba2  5d                   POP EBP
10002ba3  8935ac5d0010         MOV dword ptr [0x10005dac],ESI
10002ba9  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
10002bad  897e08               MOV dword ptr [ESI + 0x8],EDI
10002bb0  5f                   POP EDI
10002bb1  5e                   POP ESI
10002bb2  5b                   POP EBX
10002bb3  c3                   RET
10002bb4  8b560c               MOV EDX,dword ptr [ESI + 0xc]
10002bb7  8bfa                 MOV EDI,EDX
10002bb9  8d4a10               LEA ECX,[EDX + 0x10]
10002bbc  81f900040000         CMP ECX,0x400
10002bc2  7c05                 JL 0x10002bc9
10002bc4  b900040000           MOV ECX,0x400
10002bc9  47                   INC EDI
10002bca  3bcf                 CMP ECX,EDI
10002bcc  7e10                 JLE 0x10002bde
10002bce  b8ff000000           MOV EAX,0xff
10002bd3  38443710             CMP byte ptr [EDI + ESI*0x1 + 0x10],AL
10002bd7  7505                 JNZ 0x10002bde
10002bd9  47                   INC EDI
10002bda  3bcf                 CMP ECX,EDI
10002bdc  7ff5                 JG 0x10002bd3
10002bde  8bea                 MOV EBP,EDX
10002be0  6a04                 PUSH 0x4
10002be2  c1e50c               SHL EBP,0xc
10002be5  6800100000           PUSH 0x1000
10002bea  8bc7                 MOV EAX,EDI
10002bec  2bc2                 SUB EAX,EDX
10002bee  c1e00c               SHL EAX,0xc
10002bf1  50                   PUSH EAX
10002bf2  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10002bf8  03c5                 ADD EAX,EBP
10002bfa  50                   PUSH EAX
10002bfb  ff15d4810010         CALL dword ptr [0x100081d4]
10002c01  03ae10080000         ADD EBP,dword ptr [ESI + 0x810]
10002c07  3bc5                 CMP EAX,EBP
10002c09  0f85ad000000         JNZ 0x10002cbc
10002c0f  8b6e0c               MOV EBP,dword ptr [ESI + 0xc]
10002c12  8bd5                 MOV EDX,EBP
10002c14  c1e20c               SHL EDX,0xc
10002c17  039610080000         ADD EDX,dword ptr [ESI + 0x810]
10002c1d  3bef                 CMP EBP,EDI
10002c1f  7d30                 JGE 0x10002c51
10002c21  b8f0000000           MOV EAX,0xf0
10002c26  8d4a08               LEA ECX,[EDX + 0x8]
10002c29  45                   INC EBP
10002c2a  890a                 MOV dword ptr [EDX],ECX
10002c2c  81c200100000         ADD EDX,0x1000
10002c32  8d4c35ff             LEA ECX,[EBP + ESI*0x1 + -0x1]
10002c36  3bef                 CMP EBP,EDI
10002c38  898204f0ffff         MOV dword ptr [EDX + 0xfffff004],EAX
10002c3e  c682f8f0ffffff       MOV byte ptr [EDX + 0xfffff0f8],0xff
10002c45  884110               MOV byte ptr [ECX + 0x10],AL
10002c48  c68110040000f1       MOV byte ptr [ECX + 0x410],0xf1
10002c4f  7cd5                 JL 0x10002c26
10002c51  8935ac5d0010         MOV dword ptr [0x10005dac],ESI
10002c57  81ff00040000         CMP EDI,0x400
10002c5d  7d14                 JGE 0x10002c73
10002c5f  b8ff000000           MOV EAX,0xff
10002c64  38443710             CMP byte ptr [EDI + ESI*0x1 + 0x10],AL
10002c68  7409                 JZ 0x10002c73
10002c6a  47                   INC EDI
10002c6b  81ff00040000         CMP EDI,0x400
10002c71  7cf1                 JL 0x10002c64
10002c73  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10002c76  81ff00040000         CMP EDI,0x400
10002c7c  c7460cffffffff       MOV dword ptr [ESI + 0xc],0xffffffff
10002c83  7d03                 JGE 0x10002c88
10002c85  897e0c               MOV dword ptr [ESI + 0xc],EDI
10002c88  8bd1                 MOV EDX,ECX
10002c8a  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10002c90  c1e20c               SHL EDX,0xc
10002c93  03c2                 ADD EAX,EDX
10002c95  885808               MOV byte ptr [EAX + 0x8],BL
10002c98  894e08               MOV dword ptr [ESI + 0x8],ECX
10002c9b  285c3110             SUB byte ptr [ECX + ESI*0x1 + 0x10],BL
10002c9f  8d0c03               LEA ECX,[EBX + EAX*0x1]
10002ca2  83c108               ADD ECX,0x8
10002ca5  5d                   POP EBP
10002ca6  5f                   POP EDI
10002ca7  8908                 MOV dword ptr [EAX],ECX
10002ca9  295804               SUB dword ptr [EAX + 0x4],EBX
10002cac  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10002cb2  5e                   POP ESI
10002cb3  5b                   POP EBX
10002cb4  8d841000010000       LEA EAX,[EAX + EDX*0x1 + 0x100]
10002cbb  c3                   RET
10002cbc  33c0                 XOR EAX,EAX
10002cbe  5d                   POP EBP
10002cbf  5f                   POP EDI
10002cc0  5e                   POP ESI
10002cc1  5b                   POP EBX
10002cc2  c3                   RET
10002cc3  33c0                 XOR EAX,EAX
10002cc5  5d                   POP EBP
10002cc6  5f                   POP EDI
10002cc7  5e                   POP ESI
10002cc8  5b                   POP EBX
10002cc9  c3                   RET
compiler_data_10002cca:
10002cca  db[6] 

; ==== FUNCTION ___sbh_alloc_block_from_page entry=10002cd0 sig=int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
10002cd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002cd4  53                   PUSH EBX
10002cd5  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10002cd9  56                   PUSH ESI
10002cda  57                   PUSH EDI
10002cdb  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002cde  55                   PUSH EBP
10002cdf  8b38                 MOV EDI,dword ptr [EAX]
10002ce1  8bef                 MOV EBP,EDI
10002ce3  3bca                 CMP ECX,EDX
10002ce5  7233                 JC 0x10002d1a
10002ce7  8d88f8000000         LEA ECX,[EAX + 0xf8]
10002ced  8d343a               LEA ESI,[EDX + EDI*0x1]
10002cf0  8817                 MOV byte ptr [EDI],DL
10002cf2  3bf1                 CMP ESI,ECX
10002cf4  7307                 JNC 0x10002cfd
10002cf6  0110                 ADD dword ptr [EAX],EDX
10002cf8  295004               SUB dword ptr [EAX + 0x4],EDX
10002cfb  eb0c                 JMP 0x10002d09
10002cfd  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10002d04  8d4808               LEA ECX,[EAX + 0x8]
10002d07  8908                 MOV dword ptr [EAX],ECX
10002d09  2bf8                 SUB EDI,EAX
10002d0b  5d                   POP EBP
10002d0c  c1e704               SHL EDI,0x4
10002d0f  8d840780000000       LEA EAX,[EDI + EAX*0x1 + 0x80]
10002d16  5f                   POP EDI
10002d17  5e                   POP ESI
10002d18  5b                   POP EBX
10002d19  c3                   RET
10002d1a  03cf                 ADD ECX,EDI
10002d1c  803900               CMP byte ptr [ECX],0x0
10002d1f  7402                 JZ 0x10002d23
10002d21  8be9                 MOV EBP,ECX
10002d23  8d342a               LEA ESI,[EDX + EBP*0x1]
10002d26  8d88f8000000         LEA ECX,[EAX + 0xf8]
10002d2c  3bf1                 CMP ESI,ECX
10002d2e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10002d32  0f8386000000         JNC 0x10002dbe
10002d38  8a4d00               MOV CL,byte ptr [EBP]
10002d3b  84c9                 TEST CL,CL
10002d3d  752d                 JNZ 0x10002d6c
10002d3f  8d4d01               LEA ECX,[EBP + 0x1]
10002d42  bb01000000           MOV EBX,0x1
10002d47  803900               CMP byte ptr [ECX],0x0
10002d4a  7507                 JNZ 0x10002d53
10002d4c  41                   INC ECX
10002d4d  43                   INC EBX
10002d4e  803900               CMP byte ptr [ECX],0x0
10002d51  74f9                 JZ 0x10002d4c
10002d53  3bda                 CMP EBX,EDX
10002d55  7331                 JNC 0x10002d88
10002d57  3bfd                 CMP EDI,EBP
10002d59  7507                 JNZ 0x10002d62
10002d5b  8be9                 MOV EBP,ECX
10002d5d  895804               MOV dword ptr [EAX + 0x4],EBX
10002d60  eb10                 JMP 0x10002d72
10002d62  2bf3                 SUB ESI,EBX
10002d64  3bd6                 CMP EDX,ESI
10002d66  7719                 JA 0x10002d81
10002d68  8be9                 MOV EBP,ECX
10002d6a  eb06                 JMP 0x10002d72
10002d6c  33db                 XOR EBX,EBX
10002d6e  8ad9                 MOV BL,CL
10002d70  03eb                 ADD EBP,EBX
10002d72  8d1c2a               LEA EBX,[EDX + EBP*0x1]
10002d75  8d88f8000000         LEA ECX,[EAX + 0xf8]
10002d7b  3bd9                 CMP EBX,ECX
10002d7d  72b9                 JC 0x10002d38
10002d7f  eb3d                 JMP 0x10002dbe
10002d81  33c0                 XOR EAX,EAX
10002d83  5d                   POP EBP
10002d84  5f                   POP EDI
10002d85  5e                   POP ESI
10002d86  5b                   POP EBX
10002d87  c3                   RET
10002d88  8d342a               LEA ESI,[EDX + EBP*0x1]
10002d8b  8d88f8000000         LEA ECX,[EAX + 0xf8]
10002d91  3bf1                 CMP ESI,ECX
10002d93  7309                 JNC 0x10002d9e
10002d95  2bda                 SUB EBX,EDX
10002d97  8930                 MOV dword ptr [EAX],ESI
10002d99  895804               MOV dword ptr [EAX + 0x4],EBX
10002d9c  eb0c                 JMP 0x10002daa
10002d9e  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10002da5  8d4808               LEA ECX,[EAX + 0x8]
10002da8  8908                 MOV dword ptr [EAX],ECX
10002daa  885500               MOV byte ptr [EBP],DL
10002dad  2be8                 SUB EBP,EAX
10002daf  c1e504               SHL EBP,0x4
10002db2  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
10002db9  5d                   POP EBP
10002dba  5f                   POP EDI
10002dbb  5e                   POP ESI
10002dbc  5b                   POP EBX
10002dbd  c3                   RET
10002dbe  8d6808               LEA EBP,[EAX + 0x8]
10002dc1  8d5808               LEA EBX,[EAX + 0x8]
10002dc4  3bfb                 CMP EDI,EBX
10002dc6  7640                 JBE 0x10002e08
10002dc8  8d1c2a               LEA EBX,[EDX + EBP*0x1]
10002dcb  8d88f7000000         LEA ECX,[EAX + 0xf7]
10002dd1  3bd9                 CMP EBX,ECX
10002dd3  7733                 JA 0x10002e08
10002dd5  8a4d00               MOV CL,byte ptr [EBP]
10002dd8  84c9                 TEST CL,CL
10002dda  7522                 JNZ 0x10002dfe
10002ddc  8d4d01               LEA ECX,[EBP + 0x1]
10002ddf  bb01000000           MOV EBX,0x1
10002de4  803900               CMP byte ptr [ECX],0x0
10002de7  7507                 JNZ 0x10002df0
10002de9  41                   INC ECX
10002dea  43                   INC EBX
10002deb  803900               CMP byte ptr [ECX],0x0
10002dee  74f9                 JZ 0x10002de9
10002df0  3bda                 CMP EBX,EDX
10002df2  7322                 JNC 0x10002e16
10002df4  2bf3                 SUB ESI,EBX
10002df6  3bd6                 CMP EDX,ESI
10002df8  7715                 JA 0x10002e0f
10002dfa  8be9                 MOV EBP,ECX
10002dfc  eb06                 JMP 0x10002e04
10002dfe  33db                 XOR EBX,EBX
10002e00  8ad9                 MOV BL,CL
10002e02  03eb                 ADD EBP,EBX
10002e04  3bfd                 CMP EDI,EBP
10002e06  77c0                 JA 0x10002dc8
10002e08  33c0                 XOR EAX,EAX
10002e0a  5d                   POP EBP
10002e0b  5f                   POP EDI
10002e0c  5e                   POP ESI
10002e0d  5b                   POP EBX
10002e0e  c3                   RET
10002e0f  33c0                 XOR EAX,EAX
10002e11  5d                   POP EBP
10002e12  5f                   POP EDI
10002e13  5e                   POP ESI
10002e14  5b                   POP EBX
10002e15  c3                   RET
10002e16  8d342a               LEA ESI,[EDX + EBP*0x1]
10002e19  8d88f8000000         LEA ECX,[EAX + 0xf8]
10002e1f  3bf1                 CMP ESI,ECX
10002e21  7309                 JNC 0x10002e2c
10002e23  2bda                 SUB EBX,EDX
10002e25  8930                 MOV dword ptr [EAX],ESI
10002e27  895804               MOV dword ptr [EAX + 0x4],EBX
10002e2a  eb0c                 JMP 0x10002e38
10002e2c  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10002e33  8d4808               LEA ECX,[EAX + 0x8]
10002e36  8908                 MOV dword ptr [EAX],ECX
10002e38  885500               MOV byte ptr [EBP],DL
10002e3b  2be8                 SUB EBP,EAX
10002e3d  c1e504               SHL EBP,0x4
10002e40  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
10002e47  5d                   POP EBP
10002e48  5f                   POP EDI
10002e49  5e                   POP ESI
10002e4a  5b                   POP EBX
10002e4b  c3                   RET
compiler_data_10002e4c:
10002e4c  db[4] 

; ==== FUNCTION _malloc entry=10002e50 sig=void * __cdecl _malloc(size_t _Size)
10002e50  a164600010           MOV EAX,[0x10006064]
10002e55  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002e59  50                   PUSH EAX
10002e5a  51                   PUSH ECX
10002e5b  e810000000           CALL 0x10002e70
10002e60  83c408               ADD ESP,0x8
10002e63  c3                   RET
compiler_data_10002e64:
10002e64  db[12] 

; ==== FUNCTION __nh_malloc entry=10002e70 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
10002e70  56                   PUSH ESI
10002e71  57                   PUSH EDI
10002e72  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002e76  83fee0               CMP ESI,-0x20
10002e79  7605                 JBE 0x10002e80
10002e7b  33c0                 XOR EAX,EAX
10002e7d  5f                   POP EDI
10002e7e  5e                   POP ESI
10002e7f  c3                   RET
10002e80  85f6                 TEST ESI,ESI
10002e82  7505                 JNZ 0x10002e89
10002e84  be01000000           MOV ESI,0x1
10002e89  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002e8d  b800000000           MOV EAX,0x0
10002e92  83fee0               CMP ESI,-0x20
10002e95  7709                 JA 0x10002ea0
10002e97  56                   PUSH ESI
10002e98  e823000000           CALL 0x10002ec0
10002e9d  83c404               ADD ESP,0x4
10002ea0  85c0                 TEST EAX,EAX
10002ea2  7513                 JNZ 0x10002eb7
10002ea4  85ff                 TEST EDI,EDI
10002ea6  740f                 JZ 0x10002eb7
10002ea8  56                   PUSH ESI
10002ea9  e802030000           CALL 0x100031b0
10002eae  83c404               ADD ESP,0x4
10002eb1  85c0                 TEST EAX,EAX
10002eb3  75d8                 JNZ 0x10002e8d
10002eb5  33c0                 XOR EAX,EAX
10002eb7  5f                   POP EDI
10002eb8  5e                   POP ESI
10002eb9  c3                   RET
compiler_data_10002eba:
10002eba  db[6] 

; ==== FUNCTION __heap_alloc entry=10002ec0 sig=void * __cdecl __heap_alloc(size_t _Size)
10002ec0  56                   PUSH ESI
10002ec1  57                   PUSH EDI
10002ec2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10002ec6  83c70f               ADD EDI,0xf
10002ec9  83e7f0               AND EDI,0xfffffff0
10002ecc  393db45d0010         CMP dword ptr [0x10005db4],EDI
10002ed2  722d                 JC 0x10002f01
10002ed4  6a09                 PUSH 0x9
10002ed6  e885f5ffff           CALL 0x10002460
10002edb  83c404               ADD ESP,0x4
10002ede  8bc7                 MOV EAX,EDI
10002ee0  c1e804               SHR EAX,0x4
10002ee3  50                   PUSH EAX
10002ee4  e867fbffff           CALL 0x10002a50
10002ee9  83c404               ADD ESP,0x4
10002eec  8bf0                 MOV ESI,EAX
10002eee  6a09                 PUSH 0x9
10002ef0  e8dbf5ffff           CALL 0x100024d0
10002ef5  83c404               ADD ESP,0x4
10002ef8  85f6                 TEST ESI,ESI
10002efa  7405                 JZ 0x10002f01
10002efc  8bc6                 MOV EAX,ESI
10002efe  5f                   POP EDI
10002eff  5e                   POP ESI
10002f00  c3                   RET
10002f01  57                   PUSH EDI
10002f02  a154740010           MOV EAX,[0x10007454]
10002f07  6a00                 PUSH 0x0
10002f09  50                   PUSH EAX
10002f0a  ff15cc810010         CALL dword ptr [0x100081cc]
10002f10  5f                   POP EDI
10002f11  5e                   POP ESI
10002f12  c3                   RET
compiler_data_10002f13:
10002f13  db[13] 

; ==== FUNCTION ___crtMessageBoxA entry=10002f20 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10002f20  53                   PUSH EBX
10002f21  56                   PUSH ESI
10002f22  57                   PUSH EDI
10002f23  33f6                 XOR ESI,ESI
10002f25  3935d45d0010         CMP dword ptr [0x10005dd4],ESI
10002f2b  7542                 JNZ 0x10002f6f
10002f2d  6838430010           PUSH 0x10004338
10002f32  ff15d8810010         CALL dword ptr [0x100081d8]
10002f38  8bd8                 MOV EBX,EAX
10002f3a  85db                 TEST EBX,EBX
10002f3c  746e                 JZ 0x10002fac
10002f3e  682c430010           PUSH 0x1000432c
10002f43  8b3d44810010         MOV EDI,dword ptr [0x10008144]
10002f49  53                   PUSH EBX
10002f4a  ffd7                 CALL EDI
10002f4c  a3d45d0010           MOV [0x10005dd4],EAX
10002f51  85c0                 TEST EAX,EAX
10002f53  7457                 JZ 0x10002fac
10002f55  681c430010           PUSH 0x1000431c
10002f5a  53                   PUSH EBX
10002f5b  ffd7                 CALL EDI
10002f5d  6808430010           PUSH 0x10004308
10002f62  a3d85d0010           MOV [0x10005dd8],EAX
10002f67  53                   PUSH EBX
10002f68  ffd7                 CALL EDI
10002f6a  a3dc5d0010           MOV [0x10005ddc],EAX
10002f6f  a1d85d0010           MOV EAX,[0x10005dd8]
10002f74  85c0                 TEST EAX,EAX
10002f76  7404                 JZ 0x10002f7c
10002f78  ffd0                 CALL EAX
10002f7a  8bf0                 MOV ESI,EAX
10002f7c  85f6                 TEST ESI,ESI
10002f7e  7412                 JZ 0x10002f92
10002f80  833ddc5d001000       CMP dword ptr [0x10005ddc],0x0
10002f87  7409                 JZ 0x10002f92
10002f89  56                   PUSH ESI
10002f8a  ff15dc5d0010         CALL dword ptr [0x10005ddc]
10002f90  8bf0                 MOV ESI,EAX
10002f92  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002f96  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002f9a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10002f9e  50                   PUSH EAX
10002f9f  51                   PUSH ECX
10002fa0  52                   PUSH EDX
10002fa1  56                   PUSH ESI
10002fa2  ff15d45d0010         CALL dword ptr [0x10005dd4]
10002fa8  5f                   POP EDI
10002fa9  5e                   POP ESI
10002faa  5b                   POP EBX
10002fab  c3                   RET
10002fac  33c0                 XOR EAX,EAX
10002fae  5f                   POP EDI
10002faf  5e                   POP ESI
10002fb0  5b                   POP EBX
10002fb1  c3                   RET
compiler_data_10002fb2:
10002fb2  db[14] 

; ==== FUNCTION _strncpy entry=10002fc0 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10002fc0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002fc4  57                   PUSH EDI
10002fc5  85c9                 TEST ECX,ECX
10002fc7  747a                 JZ 0x10003043
10002fc9  56                   PUSH ESI
10002fca  53                   PUSH EBX
10002fcb  8bd9                 MOV EBX,ECX
10002fcd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10002fd1  f7c603000000         TEST ESI,0x3
10002fd7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002fdb  7507                 JNZ 0x10002fe4
10002fdd  c1e902               SHR ECX,0x2
10002fe0  756f                 JNZ 0x10003051
10002fe2  eb21                 JMP 0x10003005
10002fe4  8a06                 MOV AL,byte ptr [ESI]
10002fe6  46                   INC ESI
10002fe7  8807                 MOV byte ptr [EDI],AL
10002fe9  47                   INC EDI
10002fea  49                   DEC ECX
10002feb  7425                 JZ 0x10003012
10002fed  84c0                 TEST AL,AL
10002fef  7429                 JZ 0x1000301a
10002ff1  f7c603000000         TEST ESI,0x3
10002ff7  75eb                 JNZ 0x10002fe4
10002ff9  8bd9                 MOV EBX,ECX
10002ffb  c1e902               SHR ECX,0x2
10002ffe  7551                 JNZ 0x10003051
10003000  83e303               AND EBX,0x3
10003003  740d                 JZ 0x10003012
10003005  8a06                 MOV AL,byte ptr [ESI]
10003007  46                   INC ESI
10003008  8807                 MOV byte ptr [EDI],AL
1000300a  47                   INC EDI
1000300b  84c0                 TEST AL,AL
1000300d  742f                 JZ 0x1000303e
1000300f  4b                   DEC EBX
10003010  75f3                 JNZ 0x10003005
10003012  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003016  5b                   POP EBX
10003017  5e                   POP ESI
10003018  5f                   POP EDI
10003019  c3                   RET
1000301a  f7c703000000         TEST EDI,0x3
10003020  7412                 JZ 0x10003034
10003022  8807                 MOV byte ptr [EDI],AL
10003024  47                   INC EDI
10003025  49                   DEC ECX
10003026  0f848a000000         JZ 0x100030b6
1000302c  f7c703000000         TEST EDI,0x3
10003032  75ee                 JNZ 0x10003022
10003034  8bd9                 MOV EBX,ECX
10003036  c1e902               SHR ECX,0x2
10003039  756c                 JNZ 0x100030a7
1000303b  8807                 MOV byte ptr [EDI],AL
1000303d  47                   INC EDI
1000303e  4b                   DEC EBX
1000303f  75fa                 JNZ 0x1000303b
10003041  5b                   POP EBX
10003042  5e                   POP ESI
10003043  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003047  5f                   POP EDI
10003048  c3                   RET
10003049  8917                 MOV dword ptr [EDI],EDX
1000304b  83c704               ADD EDI,0x4
1000304e  49                   DEC ECX
1000304f  74af                 JZ 0x10003000
10003051  bafffefe7e           MOV EDX,0x7efefeff
10003056  8b06                 MOV EAX,dword ptr [ESI]
10003058  03d0                 ADD EDX,EAX
1000305a  83f0ff               XOR EAX,0xffffffff
1000305d  33c2                 XOR EAX,EDX
1000305f  8b16                 MOV EDX,dword ptr [ESI]
10003061  83c604               ADD ESI,0x4
10003064  a900010181           TEST EAX,0x81010100
10003069  74de                 JZ 0x10003049
1000306b  84d2                 TEST DL,DL
1000306d  742c                 JZ 0x1000309b
1000306f  84f6                 TEST DH,DH
10003071  741e                 JZ 0x10003091
10003073  f7c20000ff00         TEST EDX,0xff0000
10003079  740c                 JZ 0x10003087
1000307b  f7c2000000ff         TEST EDX,0xff000000
10003081  75c6                 JNZ 0x10003049
10003083  8917                 MOV dword ptr [EDI],EDX
10003085  eb18                 JMP 0x1000309f
10003087  81e2ffff0000         AND EDX,0xffff
1000308d  8917                 MOV dword ptr [EDI],EDX
1000308f  eb0e                 JMP 0x1000309f
10003091  81e2ff000000         AND EDX,0xff
10003097  8917                 MOV dword ptr [EDI],EDX
10003099  eb04                 JMP 0x1000309f
1000309b  33d2                 XOR EDX,EDX
1000309d  8917                 MOV dword ptr [EDI],EDX
1000309f  83c704               ADD EDI,0x4
100030a2  33c0                 XOR EAX,EAX
100030a4  49                   DEC ECX
100030a5  740a                 JZ 0x100030b1
100030a7  33c0                 XOR EAX,EAX
100030a9  8907                 MOV dword ptr [EDI],EAX
100030ab  83c704               ADD EDI,0x4
100030ae  49                   DEC ECX
100030af  75f8                 JNZ 0x100030a9
100030b1  83e303               AND EBX,0x3
100030b4  7585                 JNZ 0x1000303b
100030b6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100030ba  5b                   POP EBX
100030bb  5e                   POP ESI
100030bc  5f                   POP EDI
100030bd  c3                   RET
compiler_data_100030be:
100030be  db[2] 

; ==== FUNCTION FUN_100030c0 entry=100030c0 sig=undefined __stdcall FUN_100030c0(void)
100030c0  833d4073001000       CMP dword ptr [0x10007340],0x0
100030c7  56                   PUSH ESI
100030c8  750c                 JNZ 0x100030d6
100030ca  c7054073001000020000 MOV dword ptr [0x10007340],0x200
100030d4  eb13                 JMP 0x100030e9
100030d6  833d4073001014       CMP dword ptr [0x10007340],0x14
100030dd  7d0a                 JGE 0x100030e9
100030df  c7054073001014000000 MOV dword ptr [0x10007340],0x14
100030e9  6a04                 PUSH 0x4
100030eb  a140730010           MOV EAX,[0x10007340]
100030f0  50                   PUSH EAX
100030f1  e8daf4ffff           CALL 0x100025d0
100030f6  83c408               ADD ESP,0x8
100030f9  a33c630010           MOV [0x1000633c],EAX
100030fe  85c0                 TEST EAX,EAX
10003100  7529                 JNZ 0x1000312b
10003102  c7054073001014000000 MOV dword ptr [0x10007340],0x14
1000310c  6a04                 PUSH 0x4
1000310e  6a14                 PUSH 0x14
10003110  e8bbf4ffff           CALL 0x100025d0
10003115  83c408               ADD ESP,0x8
10003118  a33c630010           MOV [0x1000633c],EAX
1000311d  85c0                 TEST EAX,EAX
1000311f  750a                 JNZ 0x1000312b
10003121  6a1a                 PUSH 0x1a
10003123  e808e2ffff           CALL 0x10001330
10003128  83c404               ADD ESP,0x4
1000312b  b9e05d0010           MOV ECX,0x10005de0
10003130  33c0                 XOR EAX,EAX
10003132  8b153c630010         MOV EDX,dword ptr [0x1000633c]
10003138  83c004               ADD EAX,0x4
1000313b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
1000313f  83c120               ADD ECX,0x20
10003142  83f850               CMP EAX,0x50
10003145  7ceb                 JL 0x10003132
10003147  33d2                 XOR EDX,EDX
10003149  bef05d0010           MOV ESI,0x10005df0
1000314e  8bc2                 MOV EAX,EDX
10003150  8bca                 MOV ECX,EDX
10003152  83e0e7               AND EAX,0xffffffe7
10003155  83e11f               AND ECX,0x1f
10003158  c1f803               SAR EAX,0x3
1000315b  c1e102               SHL ECX,0x2
1000315e  8b8050730010         MOV EAX,dword ptr [EAX + 0x10007350]
10003164  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10003167  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
1000316a  83f8ff               CMP EAX,-0x1
1000316d  7404                 JZ 0x10003173
1000316f  85c0                 TEST EAX,EAX
10003171  7506                 JNZ 0x10003179
10003173  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10003179  83c620               ADD ESI,0x20
1000317c  42                   INC EDX
1000317d  81fe505e0010         CMP ESI,0x10005e50
10003183  72c9                 JC 0x1000314e
10003185  5e                   POP ESI
10003186  c3                   RET

; ==== FUNCTION __break entry=10003187 sig=noreturn undefined __stdcall __break(void)
10003187  cc                   INT3

; ==== FUNCTION __break entry=10003188 sig=noreturn undefined __stdcall __break(void)
10003188  cc                   INT3

; ==== FUNCTION __break entry=10003189 sig=noreturn undefined __stdcall __break(void)
10003189  cc                   INT3

; ==== FUNCTION __break entry=1000318a sig=noreturn undefined __stdcall __break(void)
1000318a  cc                   INT3

; ==== FUNCTION __break entry=1000318b sig=noreturn undefined __stdcall __break(void)
1000318b  cc                   INT3

; ==== FUNCTION __break entry=1000318c sig=noreturn undefined __stdcall __break(void)
1000318c  cc                   INT3

; ==== FUNCTION __break entry=1000318d sig=noreturn undefined __stdcall __break(void)
1000318d  cc                   INT3

; ==== FUNCTION __break entry=1000318e sig=noreturn undefined __stdcall __break(void)
1000318e  cc                   INT3

; ==== FUNCTION __break entry=1000318f sig=noreturn undefined __stdcall __break(void)
1000318f  cc                   INT3

; ==== FUNCTION FUN_10003190 entry=10003190 sig=undefined __stdcall FUN_10003190(void)
10003190  e8ab010000           CALL 0x10003340
10003195  803d5851001000       CMP byte ptr [0x10005158],0x0
1000319c  7405                 JZ 0x100031a3
1000319e  e94d000000           JMP 0x100031f0
100031a3  c3                   RET

; ==== FUNCTION __break entry=100031a4 sig=noreturn undefined __stdcall __break(void)
100031a4  cc                   INT3

; ==== FUNCTION __break entry=100031a5 sig=noreturn undefined __stdcall __break(void)
100031a5  cc                   INT3

; ==== FUNCTION __break entry=100031a6 sig=noreturn undefined __stdcall __break(void)
100031a6  cc                   INT3

; ==== FUNCTION __break entry=100031a7 sig=noreturn undefined __stdcall __break(void)
100031a7  cc                   INT3

; ==== FUNCTION __break entry=100031a8 sig=noreturn undefined __stdcall __break(void)
100031a8  cc                   INT3

; ==== FUNCTION __break entry=100031a9 sig=noreturn undefined __stdcall __break(void)
100031a9  cc                   INT3

; ==== FUNCTION __break entry=100031aa sig=noreturn undefined __stdcall __break(void)
100031aa  cc                   INT3

; ==== FUNCTION __break entry=100031ab sig=noreturn undefined __stdcall __break(void)
100031ab  cc                   INT3

; ==== FUNCTION __break entry=100031ac sig=noreturn undefined __stdcall __break(void)
100031ac  cc                   INT3

; ==== FUNCTION __break entry=100031ad sig=noreturn undefined __stdcall __break(void)
100031ad  cc                   INT3

; ==== FUNCTION __break entry=100031ae sig=noreturn undefined __stdcall __break(void)
100031ae  cc                   INT3

; ==== FUNCTION __break entry=100031af sig=noreturn undefined __stdcall __break(void)
100031af  cc                   INT3

; ==== FUNCTION __callnewh entry=100031b0 sig=int __cdecl __callnewh(size_t _Size)
100031b0  6a09                 PUSH 0x9
100031b2  e8a9f2ffff           CALL 0x10002460
100031b7  83c404               ADD ESP,0x4
100031ba  a138630010           MOV EAX,[0x10006338]
100031bf  85c0                 TEST EAX,EAX
100031c1  741e                 JZ 0x100031e1
100031c3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100031c7  51                   PUSH ECX
100031c8  ffd0                 CALL EAX
100031ca  83c404               ADD ESP,0x4
100031cd  85c0                 TEST EAX,EAX
100031cf  7410                 JZ 0x100031e1
100031d1  6a09                 PUSH 0x9
100031d3  e8f8f2ffff           CALL 0x100024d0
100031d8  83c404               ADD ESP,0x4
100031db  b801000000           MOV EAX,0x1
100031e0  c3                   RET
100031e1  6a09                 PUSH 0x9
100031e3  e8e8f2ffff           CALL 0x100024d0
100031e8  83c404               ADD ESP,0x4
100031eb  33c0                 XOR EAX,EAX
100031ed  c3                   RET
compiler_data_100031ee:
100031ee  db[2] 

; ==== FUNCTION __fcloseall entry=100031f0 sig=int __cdecl __fcloseall(void)
100031f0  53                   PUSH EBX
100031f1  56                   PUSH ESI
100031f2  57                   PUSH EDI
100031f3  33db                 XOR EBX,EBX
100031f5  55                   PUSH EBP
100031f6  6a02                 PUSH 0x2
100031f8  bd03000000           MOV EBP,0x3
100031fd  e85ef2ffff           CALL 0x10002460
10003202  83c404               ADD ESP,0x4
10003205  392d40730010         CMP dword ptr [0x10007340],EBP
1000320b  7e6a                 JLE 0x10003277
1000320d  bf0c000000           MOV EDI,0xc
10003212  8b3594810010         MOV ESI,dword ptr [0x10008194]
10003218  a13c630010           MOV EAX,[0x1000633c]
1000321d  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
10003220  85c0                 TEST EAX,EAX
10003222  7447                 JZ 0x1000326b
10003224  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10003228  740f                 JZ 0x10003239
1000322a  50                   PUSH EAX
1000322b  e8f0010000           CALL 0x10003420
10003230  83c404               ADD ESP,0x4
10003233  83f8ff               CMP EAX,-0x1
10003236  7401                 JZ 0x10003239
10003238  43                   INC EBX
10003239  83ff50               CMP EDI,0x50
1000323c  7c2d                 JL 0x1000326b
1000323e  a13c630010           MOV EAX,[0x1000633c]
10003243  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
10003246  83c020               ADD EAX,0x20
10003249  50                   PUSH EAX
1000324a  ffd6                 CALL ESI
1000324c  8b0d3c630010         MOV ECX,dword ptr [0x1000633c]
10003252  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
10003255  52                   PUSH EDX
10003256  e825f4ffff           CALL 0x10002680
1000325b  83c404               ADD ESP,0x4
1000325e  8b0d3c630010         MOV ECX,dword ptr [0x1000633c]
10003264  c7043900000000       MOV dword ptr [ECX + EDI*0x1],0x0
1000326b  83c704               ADD EDI,0x4
1000326e  45                   INC EBP
1000326f  3b2d40730010         CMP EBP,dword ptr [0x10007340]
10003275  7ca1                 JL 0x10003218
10003277  6a02                 PUSH 0x2
10003279  e852f2ffff           CALL 0x100024d0
1000327e  83c404               ADD ESP,0x4
10003281  8bc3                 MOV EAX,EBX
10003283  5d                   POP EBP
10003284  5f                   POP EDI
10003285  5e                   POP ESI
10003286  5b                   POP EBX
10003287  c3                   RET
compiler_data_10003288:
10003288  db[8] 

; ==== FUNCTION __fflush_lk entry=10003290 sig=int __cdecl __fflush_lk(FILE * param_1)
10003290  56                   PUSH ESI
10003291  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003295  56                   PUSH ESI
10003296  e835000000           CALL 0x100032d0
1000329b  83c404               ADD ESP,0x4
1000329e  85c0                 TEST EAX,EAX
100032a0  7407                 JZ 0x100032a9
100032a2  b8ffffffff           MOV EAX,0xffffffff
100032a7  5e                   POP ESI
100032a8  c3                   RET
100032a9  f6460d40             TEST byte ptr [ESI + 0xd],0x40
100032ad  7419                 JZ 0x100032c8
100032af  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100032b2  50                   PUSH EAX
100032b3  e808020000           CALL 0x100034c0
100032b8  83c404               ADD ESP,0x4
100032bb  83f801               CMP EAX,0x1
100032be  b800000000           MOV EAX,0x0
100032c3  5e                   POP ESI
100032c4  83d0ff               ADC EAX,-0x1
100032c7  c3                   RET
100032c8  33c0                 XOR EAX,EAX
100032ca  5e                   POP ESI
100032cb  c3                   RET
compiler_data_100032cc:
100032cc  db[4] 

; ==== FUNCTION __flush entry=100032d0 sig=int __cdecl __flush(FILE * _File)
100032d0  53                   PUSH EBX
100032d1  56                   PUSH ESI
100032d2  57                   PUSH EDI
100032d3  33f6                 XOR ESI,ESI
100032d5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100032d9  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100032dc  8bc8                 MOV ECX,EAX
100032de  80e103               AND CL,0x3
100032e1  80f902               CMP CL,0x2
100032e4  753c                 JNZ 0x10003322
100032e6  a908010000           TEST EAX,0x108
100032eb  7435                 JZ 0x10003322
100032ed  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100032f0  8b1f                 MOV EBX,dword ptr [EDI]
100032f2  2bd8                 SUB EBX,EAX
100032f4  85db                 TEST EBX,EBX
100032f6  7e2a                 JLE 0x10003322
100032f8  53                   PUSH EBX
100032f9  50                   PUSH EAX
100032fa  8b4710               MOV EAX,dword ptr [EDI + 0x10]
100032fd  50                   PUSH EAX
100032fe  e86d020000           CALL 0x10003570
10003303  83c40c               ADD ESP,0xc
10003306  3bc3                 CMP EAX,EBX
10003308  750f                 JNZ 0x10003319
1000330a  8b470c               MOV EAX,dword ptr [EDI + 0xc]
1000330d  a880                 TEST AL,0x80
1000330f  7411                 JZ 0x10003322
10003311  83e0fd               AND EAX,0xfffffffd
10003314  89470c               MOV dword ptr [EDI + 0xc],EAX
10003317  eb09                 JMP 0x10003322
10003319  834f0c20             OR dword ptr [EDI + 0xc],0x20
1000331d  beffffffff           MOV ESI,0xffffffff
10003322  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10003325  8907                 MOV dword ptr [EDI],EAX
10003327  8bc6                 MOV EAX,ESI
10003329  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
10003330  5f                   POP EDI
10003331  5e                   POP ESI
10003332  5b                   POP EBX
10003333  c3                   RET
compiler_data_10003334:
10003334  db[12] 

; ==== FUNCTION FUN_10003340 entry=10003340 sig=undefined __stdcall FUN_10003340(void)
10003340  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10003342 entry=10003342 sig=undefined __stdcall FUN_10003342(void)
10003342  e809000000           CALL 0x10003350
10003347  83c404               ADD ESP,0x4
1000334a  c3                   RET

; ==== FUNCTION __break entry=1000334b sig=noreturn undefined __stdcall __break(void)
1000334b  cc                   INT3

; ==== FUNCTION __break entry=1000334c sig=noreturn undefined __stdcall __break(void)
1000334c  cc                   INT3

; ==== FUNCTION __break entry=1000334d sig=noreturn undefined __stdcall __break(void)
1000334d  cc                   INT3

; ==== FUNCTION __break entry=1000334e sig=noreturn undefined __stdcall __break(void)
1000334e  cc                   INT3

; ==== FUNCTION __break entry=1000334f sig=noreturn undefined __stdcall __break(void)
1000334f  cc                   INT3

; ==== FUNCTION flsall entry=10003350 sig=int __cdecl flsall(int param_1)
10003350  83ec04               SUB ESP,0x4
10003353  53                   PUSH EBX
10003354  56                   PUSH ESI
10003355  57                   PUSH EDI
10003356  33db                 XOR EBX,EBX
10003358  55                   PUSH EBP
10003359  33ff                 XOR EDI,EDI
1000335b  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000335f  6a02                 PUSH 0x2
10003361  e8faf0ffff           CALL 0x10002460
10003366  83c404               ADD ESP,0x4
10003369  391d40730010         CMP dword ptr [0x10007340],EBX
1000336f  0f8e85000000         JLE 0x100033fa
10003375  33ed                 XOR EBP,EBP
10003377  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000337b  a13c630010           MOV EAX,[0x1000633c]
10003380  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10003383  85c0                 TEST EAX,EAX
10003385  7465                 JZ 0x100033ec
10003387  f6400c83             TEST byte ptr [EAX + 0xc],0x83
1000338b  745f                 JZ 0x100033ec
1000338d  50                   PUSH EAX
1000338e  57                   PUSH EDI
1000338f  e89cf1ffff           CALL 0x10002530
10003394  83c408               ADD ESP,0x8
10003397  a13c630010           MOV EAX,[0x1000633c]
1000339c  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
1000339f  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100033a2  a883                 TEST AL,0x83
100033a4  7434                 JZ 0x100033da
100033a6  83fe01               CMP ESI,0x1
100033a9  7511                 JNZ 0x100033bc
100033ab  51                   PUSH ECX
100033ac  e8dffeffff           CALL 0x10003290
100033b1  83c404               ADD ESP,0x4
100033b4  83f8ff               CMP EAX,-0x1
100033b7  7421                 JZ 0x100033da
100033b9  43                   INC EBX
100033ba  eb1e                 JMP 0x100033da
100033bc  85f6                 TEST ESI,ESI
100033be  751a                 JNZ 0x100033da
100033c0  a802                 TEST AL,0x2
100033c2  7416                 JZ 0x100033da
100033c4  51                   PUSH ECX
100033c5  e8c6feffff           CALL 0x10003290
100033ca  83c404               ADD ESP,0x4
100033cd  83f8ff               CMP EAX,-0x1
100033d0  7508                 JNZ 0x100033da
100033d2  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
100033da  a13c630010           MOV EAX,[0x1000633c]
100033df  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
100033e2  51                   PUSH ECX
100033e3  57                   PUSH EDI
100033e4  e8b7f1ffff           CALL 0x100025a0
100033e9  83c408               ADD ESP,0x8
100033ec  83c504               ADD EBP,0x4
100033ef  47                   INC EDI
100033f0  3b3d40730010         CMP EDI,dword ptr [0x10007340]
100033f6  7c83                 JL 0x1000337b
100033f8  eb04                 JMP 0x100033fe
100033fa  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100033fe  6a02                 PUSH 0x2
10003400  e8cbf0ffff           CALL 0x100024d0
10003405  83c404               ADD ESP,0x4
10003408  8bc3                 MOV EAX,EBX
1000340a  83fe01               CMP ESI,0x1
1000340d  7404                 JZ 0x10003413
1000340f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003413  5d                   POP EBP
10003414  5f                   POP EDI
10003415  5e                   POP ESI
10003416  5b                   POP EBX
10003417  83c404               ADD ESP,0x4
1000341a  c3                   RET
compiler_data_1000341b:
1000341b  db[5] 

; ==== FUNCTION _fclose entry=10003420 sig=int __cdecl _fclose(FILE * _File)
10003420  56                   PUSH ESI
10003421  57                   PUSH EDI
10003422  bfffffffff           MOV EDI,0xffffffff
10003427  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000342b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000342f  740c                 JZ 0x1000343d
10003431  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10003438  8bc7                 MOV EAX,EDI
1000343a  5f                   POP EDI
1000343b  5e                   POP ESI
1000343c  c3                   RET
1000343d  56                   PUSH ESI
1000343e  e8adf0ffff           CALL 0x100024f0
10003443  83c404               ADD ESP,0x4
10003446  56                   PUSH ESI
10003447  e814000000           CALL 0x10003460
1000344c  83c404               ADD ESP,0x4
1000344f  8bf8                 MOV EDI,EAX
10003451  56                   PUSH ESI
10003452  e809f1ffff           CALL 0x10002560
10003457  83c404               ADD ESP,0x4
1000345a  8bc7                 MOV EAX,EDI
1000345c  5f                   POP EDI
1000345d  5e                   POP ESI
1000345e  c3                   RET
compiler_data_1000345f:
1000345f  db[1] 

; ==== FUNCTION __fclose_lk entry=10003460 sig=int __cdecl __fclose_lk(FILE * param_1)
10003460  56                   PUSH ESI
10003461  57                   PUSH EDI
10003462  bfffffffff           MOV EDI,0xffffffff
10003467  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000346b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
1000346f  7442                 JZ 0x100034b3
10003471  56                   PUSH ESI
10003472  e859feffff           CALL 0x100032d0
10003477  83c404               ADD ESP,0x4
1000347a  8bf8                 MOV EDI,EAX
1000347c  56                   PUSH ESI
1000347d  e86e040000           CALL 0x100038f0
10003482  83c404               ADD ESP,0x4
10003485  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10003488  50                   PUSH EAX
10003489  e862030000           CALL 0x100037f0
1000348e  83c404               ADD ESP,0x4
10003491  85c0                 TEST EAX,EAX
10003493  7d07                 JGE 0x1000349c
10003495  bfffffffff           MOV EDI,0xffffffff
1000349a  eb17                 JMP 0x100034b3
1000349c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000349f  85c0                 TEST EAX,EAX
100034a1  7410                 JZ 0x100034b3
100034a3  50                   PUSH EAX
100034a4  e8d7f1ffff           CALL 0x10002680
100034a9  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
100034b0  83c404               ADD ESP,0x4
100034b3  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
100034ba  8bc7                 MOV EAX,EDI
100034bc  5f                   POP EDI
100034bd  5e                   POP ESI
100034be  c3                   RET
compiler_data_100034bf:
100034bf  db[1] 

; ==== FUNCTION __commit entry=100034c0 sig=int __cdecl __commit(int _FileHandle)
100034c0  53                   PUSH EBX
100034c1  56                   PUSH ESI
100034c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100034c6  57                   PUSH EDI
100034c7  3b3550740010         CMP ESI,dword ptr [0x10007450]
100034cd  737f                 JNC 0x1000354e
100034cf  8bc6                 MOV EAX,ESI
100034d1  83e0e7               AND EAX,0xffffffe7
100034d4  c1f803               SAR EAX,0x3
100034d7  8d9850730010         LEA EBX,[EAX + 0x10007350]
100034dd  8bc6                 MOV EAX,ESI
100034df  83e01f               AND EAX,0x1f
100034e2  8b0b                 MOV ECX,dword ptr [EBX]
100034e4  c1e002               SHL EAX,0x2
100034e7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
100034ea  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
100034ef  745d                 JZ 0x1000354e
100034f1  56                   PUSH ESI
100034f2  e8c9050000           CALL 0x10003ac0
100034f7  83c404               ADD ESP,0x4
100034fa  8b03                 MOV EAX,dword ptr [EBX]
100034fc  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
10003501  742c                 JZ 0x1000352f
10003503  56                   PUSH ESI
10003504  bf00000000           MOV EDI,0x0
10003509  e862050000           CALL 0x10003a70
1000350e  83c404               ADD ESP,0x4
10003511  50                   PUSH EAX
10003512  ff15dc810010         CALL dword ptr [0x100081dc]
10003518  85c0                 TEST EAX,EAX
1000351a  7508                 JNZ 0x10003524
1000351c  ff1574810010         CALL dword ptr [0x10008174]
10003522  8bf8                 MOV EDI,EAX
10003524  85ff                 TEST EDI,EDI
10003526  7417                 JZ 0x1000353f
10003528  e893040000           CALL 0x100039c0
1000352d  8938                 MOV dword ptr [EAX],EDI
1000352f  bfffffffff           MOV EDI,0xffffffff
10003534  e877040000           CALL 0x100039b0
10003539  c70009000000         MOV dword ptr [EAX],0x9
1000353f  56                   PUSH ESI
10003540  e8eb050000           CALL 0x10003b30
10003545  83c404               ADD ESP,0x4
10003548  8bc7                 MOV EAX,EDI
1000354a  5f                   POP EDI
1000354b  5e                   POP ESI
1000354c  5b                   POP EBX
1000354d  c3                   RET
1000354e  e85d040000           CALL 0x100039b0
10003553  5f                   POP EDI
10003554  c70009000000         MOV dword ptr [EAX],0x9
1000355a  b8ffffffff           MOV EAX,0xffffffff
1000355f  5e                   POP ESI
10003560  5b                   POP EBX
10003561  c3                   RET
compiler_data_10003562:
10003562  db[14] 

; ==== FUNCTION __write entry=10003570 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
10003570  56                   PUSH ESI
10003571  57                   PUSH EDI
10003572  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003576  393550740010         CMP dword ptr [0x10007450],ESI
1000357c  764c                 JBE 0x100035ca
1000357e  8bc6                 MOV EAX,ESI
10003580  8bce                 MOV ECX,ESI
10003582  83e0e7               AND EAX,0xffffffe7
10003585  83e11f               AND ECX,0x1f
10003588  c1f803               SAR EAX,0x3
1000358b  c1e102               SHL ECX,0x2
1000358e  8b9050730010         MOV EDX,dword ptr [EAX + 0x10007350]
10003594  8d04c9               LEA EAX,[ECX + ECX*0x8]
10003597  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000359c  742c                 JZ 0x100035ca
1000359e  56                   PUSH ESI
1000359f  e81c050000           CALL 0x10003ac0
100035a4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100035a8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100035ac  83c404               ADD ESP,0x4
100035af  50                   PUSH EAX
100035b0  51                   PUSH ECX
100035b1  56                   PUSH ESI
100035b2  e839000000           CALL 0x100035f0
100035b7  83c40c               ADD ESP,0xc
100035ba  8bf8                 MOV EDI,EAX
100035bc  56                   PUSH ESI
100035bd  e86e050000           CALL 0x10003b30
100035c2  83c404               ADD ESP,0x4
100035c5  8bc7                 MOV EAX,EDI
100035c7  5f                   POP EDI
100035c8  5e                   POP ESI
100035c9  c3                   RET
100035ca  e8e1030000           CALL 0x100039b0
100035cf  c70009000000         MOV dword ptr [EAX],0x9
100035d5  e8e6030000           CALL 0x100039c0
100035da  5f                   POP EDI
100035db  c70000000000         MOV dword ptr [EAX],0x0
100035e1  b8ffffffff           MOV EAX,0xffffffff
100035e6  5e                   POP ESI
100035e7  c3                   RET
compiler_data_100035e8:
100035e8  db[8] 

; ==== FUNCTION __write_lk entry=100035f0 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
100035f0  81ec18040000         SUB ESP,0x418
100035f6  53                   PUSH EBX
100035f7  56                   PUSH ESI
100035f8  57                   PUSH EDI
100035f9  55                   PUSH EBP
100035fa  33ff                 XOR EDI,EDI
100035fc  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
10003603  897c2420             MOV dword ptr [ESP + 0x20],EDI
10003607  3bef                 CMP EBP,EDI
10003609  750d                 JNZ 0x10003618
1000360b  33c0                 XOR EAX,EAX
1000360d  5d                   POP EBP
1000360e  5f                   POP EDI
1000360f  5e                   POP ESI
10003610  5b                   POP EBX
10003611  81c418040000         ADD ESP,0x418
10003617  c3                   RET
10003618  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
1000361f  8bc2                 MOV EAX,EDX
10003621  83e0e7               AND EAX,0xffffffe7
10003624  c1f803               SAR EAX,0x3
10003627  0550730010           ADD EAX,0x10007350
1000362c  89442418             MOV dword ptr [ESP + 0x18],EAX
10003630  8bc2                 MOV EAX,EDX
10003632  83e01f               AND EAX,0x1f
10003635  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10003639  c1e002               SHL EAX,0x2
1000363c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
1000363f  8b03                 MOV EAX,dword ptr [EBX]
10003641  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10003645  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
1000364a  740d                 JZ 0x10003659
1000364c  6a02                 PUSH 0x2
1000364e  6a00                 PUSH 0x0
10003650  52                   PUSH EDX
10003651  e80a050000           CALL 0x10003b60
10003656  83c40c               ADD ESP,0xc
10003659  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000365d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003661  0308                 ADD ECX,dword ptr [EAX]
10003663  f6410480             TEST byte ptr [ECX + 0x4],0x80
10003667  0f8488000000         JZ 0x100036f5
1000366d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10003675  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
1000367c  8bc3                 MOV EAX,EBX
1000367e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10003685  3bc5                 CMP EAX,EBP
10003687  0f83a1000000         JNC 0x1000372e
1000368d  8d742424             LEA ESI,[ESP + 0x24]
10003691  8bc3                 MOV EAX,EBX
10003693  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000369a  3bc5                 CMP EAX,EBP
1000369c  731e                 JNC 0x100036bc
1000369e  8a03                 MOV AL,byte ptr [EBX]
100036a0  43                   INC EBX
100036a1  3c0a                 CMP AL,0xa
100036a3  7505                 JNZ 0x100036aa
100036a5  c6060d               MOV byte ptr [ESI],0xd
100036a8  47                   INC EDI
100036a9  46                   INC ESI
100036aa  8806                 MOV byte ptr [ESI],AL
100036ac  46                   INC ESI
100036ad  8bc6                 MOV EAX,ESI
100036af  8d4c2424             LEA ECX,[ESP + 0x24]
100036b3  2bc1                 SUB EAX,ECX
100036b5  3d00040000           CMP EAX,0x400
100036ba  7cd5                 JL 0x10003691
100036bc  8d442424             LEA EAX,[ESP + 0x24]
100036c0  6a00                 PUSH 0x0
100036c2  2bf0                 SUB ESI,EAX
100036c4  8d4c2428             LEA ECX,[ESP + 0x28]
100036c8  8d442418             LEA EAX,[ESP + 0x18]
100036cc  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100036d0  50                   PUSH EAX
100036d1  56                   PUSH ESI
100036d2  51                   PUSH ECX
100036d3  8b02                 MOV EAX,dword ptr [EDX]
100036d5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100036d9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
100036dc  52                   PUSH EDX
100036dd  ff15bc810010         CALL dword ptr [0x100081bc]
100036e3  85c0                 TEST EAX,EAX
100036e5  743d                 JZ 0x10003724
100036e7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100036eb  01442420             ADD dword ptr [ESP + 0x20],EAX
100036ef  3bc6                 CMP EAX,ESI
100036f1  7d89                 JGE 0x1000367c
100036f3  eb39                 JMP 0x1000372e
100036f5  8d442414             LEA EAX,[ESP + 0x14]
100036f9  6a00                 PUSH 0x0
100036fb  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
10003702  50                   PUSH EAX
10003703  55                   PUSH EBP
10003704  8b09                 MOV ECX,dword ptr [ECX]
10003706  52                   PUSH EDX
10003707  51                   PUSH ECX
10003708  ff15bc810010         CALL dword ptr [0x100081bc]
1000370e  85c0                 TEST EAX,EAX
10003710  7412                 JZ 0x10003724
10003712  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000371a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000371e  89442420             MOV dword ptr [ESP + 0x20],EAX
10003722  eb0a                 JMP 0x1000372e
10003724  ff1574810010         CALL dword ptr [0x10008174]
1000372a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000372e  837c242000           CMP dword ptr [ESP + 0x20],0x0
10003733  0f85a1000000         JNZ 0x100037da
10003739  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000373e  744a                 JZ 0x1000378a
10003740  837c241005           CMP dword ptr [ESP + 0x10],0x5
10003745  7526                 JNZ 0x1000376d
10003747  e864020000           CALL 0x100039b0
1000374c  c70009000000         MOV dword ptr [EAX],0x9
10003752  e869020000           CALL 0x100039c0
10003757  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000375b  5d                   POP EBP
1000375c  5f                   POP EDI
1000375d  8908                 MOV dword ptr [EAX],ECX
1000375f  b8ffffffff           MOV EAX,0xffffffff
10003764  5e                   POP ESI
10003765  5b                   POP EBX
10003766  81c418040000         ADD ESP,0x418
1000376c  c3                   RET
1000376d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003771  51                   PUSH ECX
10003772  e8b9010000           CALL 0x10003930
10003777  83c404               ADD ESP,0x4
1000377a  b8ffffffff           MOV EAX,0xffffffff
1000377f  5d                   POP EBP
10003780  5f                   POP EDI
10003781  5e                   POP ESI
10003782  5b                   POP EBX
10003783  81c418040000         ADD ESP,0x418
10003789  c3                   RET
1000378a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000378e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003792  8b10                 MOV EDX,dword ptr [EAX]
10003794  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
10003799  7419                 JZ 0x100037b4
1000379b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
100037a2  80381a               CMP byte ptr [EAX],0x1a
100037a5  750d                 JNZ 0x100037b4
100037a7  33c0                 XOR EAX,EAX
100037a9  5d                   POP EBP
100037aa  5f                   POP EDI
100037ab  5e                   POP ESI
100037ac  5b                   POP EBX
100037ad  81c418040000         ADD ESP,0x418
100037b3  c3                   RET
100037b4  e8f7010000           CALL 0x100039b0
100037b9  c7001c000000         MOV dword ptr [EAX],0x1c
100037bf  e8fc010000           CALL 0x100039c0
100037c4  5d                   POP EBP
100037c5  c70000000000         MOV dword ptr [EAX],0x0
100037cb  b8ffffffff           MOV EAX,0xffffffff
100037d0  5f                   POP EDI
100037d1  5e                   POP ESI
100037d2  5b                   POP EBX
100037d3  81c418040000         ADD ESP,0x418
100037d9  c3                   RET
100037da  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100037de  5d                   POP EBP
100037df  2bc7                 SUB EAX,EDI
100037e1  5f                   POP EDI
100037e2  5e                   POP ESI
100037e3  5b                   POP EBX
100037e4  81c418040000         ADD ESP,0x418
100037ea  c3                   RET
compiler_data_100037eb:
100037eb  db[5] 

; ==== FUNCTION __close entry=100037f0 sig=int __cdecl __close(int _FileHandle)
100037f0  56                   PUSH ESI
100037f1  57                   PUSH EDI
100037f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100037f6  393550740010         CMP dword ptr [0x10007450],ESI
100037fc  7642                 JBE 0x10003840
100037fe  8bc6                 MOV EAX,ESI
10003800  8bce                 MOV ECX,ESI
10003802  83e0e7               AND EAX,0xffffffe7
10003805  83e11f               AND ECX,0x1f
10003808  c1f803               SAR EAX,0x3
1000380b  c1e102               SHL ECX,0x2
1000380e  8b9050730010         MOV EDX,dword ptr [EAX + 0x10007350]
10003814  8d04c9               LEA EAX,[ECX + ECX*0x8]
10003817  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000381c  7422                 JZ 0x10003840
1000381e  56                   PUSH ESI
1000381f  e89c020000           CALL 0x10003ac0
10003824  83c404               ADD ESP,0x4
10003827  56                   PUSH ESI
10003828  e833000000           CALL 0x10003860
1000382d  83c404               ADD ESP,0x4
10003830  8bf8                 MOV EDI,EAX
10003832  56                   PUSH ESI
10003833  e8f8020000           CALL 0x10003b30
10003838  83c404               ADD ESP,0x4
1000383b  8bc7                 MOV EAX,EDI
1000383d  5f                   POP EDI
1000383e  5e                   POP ESI
1000383f  c3                   RET
10003840  e86b010000           CALL 0x100039b0
10003845  c70009000000         MOV dword ptr [EAX],0x9
1000384b  e870010000           CALL 0x100039c0
10003850  5f                   POP EDI
10003851  c70000000000         MOV dword ptr [EAX],0x0
10003857  b8ffffffff           MOV EAX,0xffffffff
1000385c  5e                   POP ESI
1000385d  c3                   RET
compiler_data_1000385e:
1000385e  db[2] 

; ==== FUNCTION __close_lk entry=10003860 sig=undefined4 __cdecl __close_lk(uint param_1)
10003860  56                   PUSH ESI
10003861  57                   PUSH EDI
10003862  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003866  83fe01               CMP ESI,0x1
10003869  7405                 JZ 0x10003870
1000386b  83fe02               CMP ESI,0x2
1000386e  751a                 JNZ 0x1000388a
10003870  6a02                 PUSH 0x2
10003872  e8f9010000           CALL 0x10003a70
10003877  83c404               ADD ESP,0x4
1000387a  8bf8                 MOV EDI,EAX
1000387c  6a01                 PUSH 0x1
1000387e  e8ed010000           CALL 0x10003a70
10003883  83c404               ADD ESP,0x4
10003886  3bf8                 CMP EDI,EAX
10003888  741e                 JZ 0x100038a8
1000388a  56                   PUSH ESI
1000388b  e8e0010000           CALL 0x10003a70
10003890  83c404               ADD ESP,0x4
10003893  50                   PUSH EAX
10003894  ff15e0810010         CALL dword ptr [0x100081e0]
1000389a  85c0                 TEST EAX,EAX
1000389c  750a                 JNZ 0x100038a8
1000389e  ff1574810010         CALL dword ptr [0x10008174]
100038a4  8bf8                 MOV EDI,EAX
100038a6  eb02                 JMP 0x100038aa
100038a8  33ff                 XOR EDI,EDI
100038aa  56                   PUSH ESI
100038ab  e820010000           CALL 0x100039d0
100038b0  83c404               ADD ESP,0x4
100038b3  85ff                 TEST EDI,EDI
100038b5  7411                 JZ 0x100038c8
100038b7  57                   PUSH EDI
100038b8  e873000000           CALL 0x10003930
100038bd  83c404               ADD ESP,0x4
100038c0  b8ffffffff           MOV EAX,0xffffffff
100038c5  5f                   POP EDI
100038c6  5e                   POP ESI
100038c7  c3                   RET
100038c8  8bc6                 MOV EAX,ESI
100038ca  83e61f               AND ESI,0x1f
100038cd  c1e602               SHL ESI,0x2
100038d0  83e0e7               AND EAX,0xffffffe7
100038d3  c1f803               SAR EAX,0x3
100038d6  5f                   POP EDI
100038d7  8b8850730010         MOV ECX,dword ptr [EAX + 0x10007350]
100038dd  8d04f6               LEA EAX,[ESI + ESI*0x8]
100038e0  5e                   POP ESI
100038e1  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
100038e6  33c0                 XOR EAX,EAX
100038e8  c3                   RET
compiler_data_100038e9:
100038e9  db[7] 

; ==== FUNCTION __freebuf entry=100038f0 sig=void __cdecl __freebuf(FILE * _File)
100038f0  56                   PUSH ESI
100038f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100038f5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100038f8  a883                 TEST AL,0x83
100038fa  742b                 JZ 0x10003927
100038fc  a808                 TEST AL,0x8
100038fe  7427                 JZ 0x10003927
10003900  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003903  50                   PUSH EAX
10003904  e877edffff           CALL 0x10002680
10003909  83c404               ADD ESP,0x4
1000390c  c70600000000         MOV dword ptr [ESI],0x0
10003912  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
10003919  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10003920  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10003927  5e                   POP ESI
10003928  c3                   RET
compiler_data_10003929:
10003929  db[7] 

; ==== FUNCTION __dosmaperr entry=10003930 sig=void __cdecl __dosmaperr(ulong param_1)
10003930  56                   PUSH ESI
10003931  e88a000000           CALL 0x100039c0
10003936  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000393a  33f6                 XOR ESI,ESI
1000393c  8908                 MOV dword ptr [EAX],ECX
1000393e  b868600010           MOV EAX,0x10006068
10003943  3908                 CMP dword ptr [EAX],ECX
10003945  7422                 JZ 0x10003969
10003947  83c008               ADD EAX,0x8
1000394a  46                   INC ESI
1000394b  3dd0610010           CMP EAX,0x100061d0
10003950  72f1                 JC 0x10003943
10003952  83f913               CMP ECX,0x13
10003955  7222                 JC 0x10003979
10003957  83f924               CMP ECX,0x24
1000395a  771d                 JA 0x10003979
1000395c  e84f000000           CALL 0x100039b0
10003961  5e                   POP ESI
10003962  c7000d000000         MOV dword ptr [EAX],0xd
10003968  c3                   RET
10003969  e842000000           CALL 0x100039b0
1000396e  8b0cf56c600010       MOV ECX,dword ptr [ESI*0x8 + 0x1000606c]
10003975  5e                   POP ESI
10003976  8908                 MOV dword ptr [EAX],ECX
10003978  c3                   RET
10003979  81f9bc000000         CMP ECX,0xbc
1000397f  7215                 JC 0x10003996
10003981  81f9ca000000         CMP ECX,0xca
10003987  770d                 JA 0x10003996
10003989  e822000000           CALL 0x100039b0
1000398e  5e                   POP ESI
1000398f  c70008000000         MOV dword ptr [EAX],0x8
10003995  c3                   RET
10003996  e815000000           CALL 0x100039b0
1000399b  5e                   POP ESI
1000399c  c70016000000         MOV dword ptr [EAX],0x16
100039a2  c3                   RET
compiler_data_100039a3:
100039a3  db[13] 

; ==== FUNCTION FUN_100039b0 entry=100039b0 sig=int * __stdcall FUN_100039b0(void)
100039b0  e8cbdbffff           CALL 0x10001580
100039b5  83c008               ADD EAX,0x8
100039b8  c3                   RET
compiler_data_100039b9:
100039b9  db[7] 

; ==== FUNCTION FUN_100039c0 entry=100039c0 sig=ulong * __stdcall FUN_100039c0(void)
100039c0  e8bbdbffff           CALL 0x10001580
100039c5  83c00c               ADD EAX,0xc
100039c8  c3                   RET
compiler_data_100039c9:
100039c9  db[7] 

; ==== FUNCTION __free_osfhnd entry=100039d0 sig=int __cdecl __free_osfhnd(int param_1)
100039d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100039d4  56                   PUSH ESI
100039d5  57                   PUSH EDI
100039d6  390d50740010         CMP dword ptr [0x10007450],ECX
100039dc  7665                 JBE 0x10003a43
100039de  8bc1                 MOV EAX,ECX
100039e0  83e0e7               AND EAX,0xffffffe7
100039e3  c1f803               SAR EAX,0x3
100039e6  8db850730010         LEA EDI,[EAX + 0x10007350]
100039ec  8bc1                 MOV EAX,ECX
100039ee  83e01f               AND EAX,0x1f
100039f1  c1e002               SHL EAX,0x2
100039f4  8d34c0               LEA ESI,[EAX + EAX*0x8]
100039f7  8b07                 MOV EAX,dword ptr [EDI]
100039f9  03c6                 ADD EAX,ESI
100039fb  f6400401             TEST byte ptr [EAX + 0x4],0x1
100039ff  7442                 JZ 0x10003a43
10003a01  8338ff               CMP dword ptr [EAX],-0x1
10003a04  743d                 JZ 0x10003a43
10003a06  833d1c51001001       CMP dword ptr [0x1000511c],0x1
10003a0d  7526                 JNZ 0x10003a35
10003a0f  85c9                 TEST ECX,ECX
10003a11  740c                 JZ 0x10003a1f
10003a13  83f901               CMP ECX,0x1
10003a16  740d                 JZ 0x10003a25
10003a18  83f902               CMP ECX,0x2
10003a1b  740e                 JZ 0x10003a2b
10003a1d  eb16                 JMP 0x10003a35
10003a1f  6a00                 PUSH 0x0
10003a21  6af6                 PUSH -0xa
10003a23  eb0a                 JMP 0x10003a2f
10003a25  6a00                 PUSH 0x0
10003a27  6af5                 PUSH -0xb
10003a29  eb04                 JMP 0x10003a2f
10003a2b  6a00                 PUSH 0x0
10003a2d  6af4                 PUSH -0xc
10003a2f  ff15e4810010         CALL dword ptr [0x100081e4]
10003a35  8b07                 MOV EAX,dword ptr [EDI]
10003a37  5f                   POP EDI
10003a38  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
10003a3f  33c0                 XOR EAX,EAX
10003a41  5e                   POP ESI
10003a42  c3                   RET
10003a43  e868ffffff           CALL 0x100039b0
10003a48  c70009000000         MOV dword ptr [EAX],0x9
10003a4e  e86dffffff           CALL 0x100039c0
10003a53  5f                   POP EDI
10003a54  c70000000000         MOV dword ptr [EAX],0x0
10003a5a  b8ffffffff           MOV EAX,0xffffffff
10003a5f  5e                   POP ESI
10003a60  c3                   RET
compiler_data_10003a61:
10003a61  db[15] 

; ==== FUNCTION __get_osfhandle entry=10003a70 sig=intptr_t __cdecl __get_osfhandle(int _FileHandle)
10003a70  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003a74  3b0d50740010         CMP ECX,dword ptr [0x10007450]
10003a7a  7322                 JNC 0x10003a9e
10003a7c  8bc1                 MOV EAX,ECX
10003a7e  83e11f               AND ECX,0x1f
10003a81  c1e102               SHL ECX,0x2
10003a84  83e0e7               AND EAX,0xffffffe7
10003a87  c1f803               SAR EAX,0x3
10003a8a  8d14c9               LEA EDX,[ECX + ECX*0x8]
10003a8d  8b8050730010         MOV EAX,dword ptr [EAX + 0x10007350]
10003a93  03c2                 ADD EAX,EDX
10003a95  f6400401             TEST byte ptr [EAX + 0x4],0x1
10003a99  7403                 JZ 0x10003a9e
10003a9b  8b00                 MOV EAX,dword ptr [EAX]
10003a9d  c3                   RET
10003a9e  e80dffffff           CALL 0x100039b0
10003aa3  c70009000000         MOV dword ptr [EAX],0x9
10003aa9  e812ffffff           CALL 0x100039c0
10003aae  c70000000000         MOV dword ptr [EAX],0x0
10003ab4  b8ffffffff           MOV EAX,0xffffffff
10003ab9  c3                   RET
compiler_data_10003aba:
10003aba  db[6] 

; ==== FUNCTION __lock_fhandle entry=10003ac0 sig=int __cdecl __lock_fhandle(int _Filehandle)
10003ac0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003ac4  53                   PUSH EBX
10003ac5  56                   PUSH ESI
10003ac6  8bc8                 MOV ECX,EAX
10003ac8  57                   PUSH EDI
10003ac9  83e1e7               AND ECX,0xffffffe7
10003acc  c1f903               SAR ECX,0x3
10003acf  83e01f               AND EAX,0x1f
10003ad2  c1e002               SHL EAX,0x2
10003ad5  8db950730010         LEA EDI,[ECX + 0x10007350]
10003adb  8d34c0               LEA ESI,[EAX + EAX*0x8]
10003ade  8b1f                 MOV EBX,dword ptr [EDI]
10003ae0  03de                 ADD EBX,ESI
10003ae2  837b0800             CMP dword ptr [EBX + 0x8],0x0
10003ae6  7527                 JNZ 0x10003b0f
10003ae8  6a11                 PUSH 0x11
10003aea  e871e9ffff           CALL 0x10002460
10003aef  83c404               ADD ESP,0x4
10003af2  837b0800             CMP dword ptr [EBX + 0x8],0x0
10003af6  750d                 JNZ 0x10003b05
10003af8  8d430c               LEA EAX,[EBX + 0xc]
10003afb  50                   PUSH EAX
10003afc  ff15c0810010         CALL dword ptr [0x100081c0]
10003b02  ff4308               INC dword ptr [EBX + 0x8]
10003b05  6a11                 PUSH 0x11
10003b07  e8c4e9ffff           CALL 0x100024d0
10003b0c  83c404               ADD ESP,0x4
10003b0f  8b07                 MOV EAX,dword ptr [EDI]
10003b11  03c6                 ADD EAX,ESI
10003b13  83c00c               ADD EAX,0xc
10003b16  50                   PUSH EAX
10003b17  ff15c4810010         CALL dword ptr [0x100081c4]
10003b1d  5f                   POP EDI
10003b1e  5e                   POP ESI
10003b1f  5b                   POP EBX
10003b20  c3                   RET
compiler_data_10003b21:
10003b21  db[15] 

; ==== FUNCTION __unlock_fhandle entry=10003b30 sig=void __cdecl __unlock_fhandle(int _Filehandle)
10003b30  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003b34  8bc1                 MOV EAX,ECX
10003b36  83e11f               AND ECX,0x1f
10003b39  c1e102               SHL ECX,0x2
10003b3c  83e0e7               AND EAX,0xffffffe7
10003b3f  c1f803               SAR EAX,0x3
10003b42  8d14c9               LEA EDX,[ECX + ECX*0x8]
10003b45  8b8050730010         MOV EAX,dword ptr [EAX + 0x10007350]
10003b4b  03c2                 ADD EAX,EDX
10003b4d  83c00c               ADD EAX,0xc
10003b50  50                   PUSH EAX
10003b51  ff15c8810010         CALL dword ptr [0x100081c8]
10003b57  c3                   RET
compiler_data_10003b58:
10003b58  db[8] 

; ==== FUNCTION __lseek_lk entry=10003b60 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
10003b60  56                   PUSH ESI
10003b61  57                   PUSH EDI
10003b62  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003b66  56                   PUSH ESI
10003b67  e804ffffff           CALL 0x10003a70
10003b6c  83c404               ADD ESP,0x4
10003b6f  83f8ff               CMP EAX,-0x1
10003b72  7513                 JNZ 0x10003b87
10003b74  e837feffff           CALL 0x100039b0
10003b79  5f                   POP EDI
10003b7a  c70009000000         MOV dword ptr [EAX],0x9
10003b80  b8ffffffff           MOV EAX,0xffffffff
10003b85  5e                   POP ESI
10003b86  c3                   RET
10003b87  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003b8b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003b8f  51                   PUSH ECX
10003b90  6a00                 PUSH 0x0
10003b92  52                   PUSH EDX
10003b93  50                   PUSH EAX
10003b94  ff15e8810010         CALL dword ptr [0x100081e8]
10003b9a  83f8ff               CMP EAX,-0x1
10003b9d  8bf8                 MOV EDI,EAX
10003b9f  b800000000           MOV EAX,0x0
10003ba4  7506                 JNZ 0x10003bac
10003ba6  ff1574810010         CALL dword ptr [0x10008174]
10003bac  85c0                 TEST EAX,EAX
10003bae  7411                 JZ 0x10003bc1
10003bb0  50                   PUSH EAX
10003bb1  e87afdffff           CALL 0x10003930
10003bb6  83c404               ADD ESP,0x4
10003bb9  b8ffffffff           MOV EAX,0xffffffff
10003bbe  5f                   POP EDI
10003bbf  5e                   POP ESI
10003bc0  c3                   RET
10003bc1  8bc6                 MOV EAX,ESI
10003bc3  83e61f               AND ESI,0x1f
10003bc6  c1e602               SHL ESI,0x2
10003bc9  83e0e7               AND EAX,0xffffffe7
10003bcc  c1f803               SAR EAX,0x3
10003bcf  8b8850730010         MOV ECX,dword ptr [EAX + 0x10007350]
10003bd5  8d04f6               LEA EAX,[ESI + ESI*0x8]
10003bd8  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
10003bdd  8bc7                 MOV EAX,EDI
10003bdf  5f                   POP EDI
10003be0  5e                   POP ESI
10003be1  c3                   RET

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_12 entry=10003be2 sig=undefined SMapLS_IP_EBP_12(void)
10003be2  ff2524810010         JMP dword ptr [0x10008124]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_12 entry=10003be8 sig=undefined SUnMapLS_IP_EBP_12(void)
10003be8  ff2528810010         JMP dword ptr [0x10008128]

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_16 entry=10003bee sig=undefined SMapLS_IP_EBP_16(void)
10003bee  ff252c810010         JMP dword ptr [0x1000812c]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_16 entry=10003bf4 sig=undefined SUnMapLS_IP_EBP_16(void)
10003bf4  ff2530810010         JMP dword ptr [0x10008130]

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_20 entry=10003bfa sig=undefined SMapLS_IP_EBP_20(void)
10003bfa  ff2534810010         JMP dword ptr [0x10008134]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_20 entry=10003c00 sig=undefined SUnMapLS_IP_EBP_20(void)
10003c00  ff2538810010         JMP dword ptr [0x10008138]

; ==== FUNCTION KERNEL32.DLL::ThunkConnect32 entry=10003c06 sig=undefined ThunkConnect32(void)
10003c06  ff253c810010         JMP dword ptr [0x1000813c]
; undefined 500 bytes at 10003c0c
10004000  ds "IsTNT"
; undefined 2 bytes at 10004006
10004008  ds "kernel32.dll"
; undefined 3 bytes at 10004015
10004018  ds "runtime error "
; undefined 4 bytes at 10004028
1000402c  ds "TLOSS error\r\n"
1000403c  ds "SING error\r\n"
1000404c  ds "DOMAIN error\r\n"
1000405c  ds "R6028\r\n- unable to initialize heap\r\n"
10004084  ds "R6027\r\n- not enough space for lowio initialization\r\n"
100040bc  ds "R6026\r\n- not enough space for stdio initialization\r\n"
100040f4  ds "R6025\r\n- pure virtual function call\r\n"
1000411c  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
10004154  ds "R6019\r\n- unable to open console device\r\n"
10004180  ds "R6018\r\n- unexpected heap error\r\n"
100041a4  ds "R6017\r\n- unexpected multithread lock error\r\n"
100041d4  ds "R6016\r\n- not enough space for thread data\r\n"
10004200  ds "\r\nabnormal program termination\r\n"
10004224  ds "R6009\r\n- not enough space for environment\r\n"
10004250  ds "R6008\r\n- not enough space for arguments\r\n"
1000427c  ds "R6002\r\n- floating point not loaded\r\n"
100042a4  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 100042c9
100042cc  undefined4 00000A0Ah
100042d0  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 100042ec
100042f0  ds "<program name unknown>"
10004308  ds "GetLastActivePopup"
; undefined 1 bytes at 1000431b
1000431c  ds "GetActiveWindow"
1000432c  ds "MessageBoxA"
10004338  ds "user32.dll"
; undefined 13 bytes at 10004343
10004350  ds "DLL for 32-bit side of thunking layer"
; undefined 8 bytes at 10004378
10004380  IMAGE_DIRECTORY_ENTRY_EXPORT 
100043a8  ibo32 10001040
100043ac  ibo32 10001070
100043b0  ibo32 100050a4
100043b4  ibo32 100043d3
100043b8  ibo32 100043e8
100043bc  ibo32 100043fd
100043c0  dw 0h
100043c2  dw 1h
100043c4  dw 2h
100043c6  ds "DevNode1.dll"
100043d3  ds "GetDisplayInfo32Call"
100043e8  ds "GetMonitorInfo32Call"
100043fd  ds "thk_ThunkData32"
; undefined 547 bytes at 1000440d
10005030  ds "DevNode1.dll"
; undefined 3 bytes at 1000503d
10005040  ds "DevNode2.dll"
; undefined 3 bytes at 1000504d
10005050  ds "\n\rIn 32-bit DllEntryPoint: thk_ThunkConnect32 ret FALSE - DLL names are wrong??\r\n"
; undefined 102 bytes at 100050a2
10005108  undefined4 00000000h
1000510c  undefined4 00000000h
; undefined 4 bytes at 10005110
10005114  addr 100013a0
10005118  undefined4 00000000h
1000511c  undefined4 00000000h
; undefined 4 bytes at 10005120
10005124  undefined4 00000000h
; undefined 48 bytes at 10005128
10005158  undefined1 00h
; undefined 3 bytes at 10005159
1000515c  undefined4 00000000h
10005160  undefined4 00000000h
10005164  undefined4 FFFFFFFFh
; undefined 48 bytes at 10005168
10005198  undefined4 00000000h
1000519c  undefined1 00h
; undefined 255 bytes at 1000519d
1000529c  undefined4 00000000h
; undefined 8 bytes at 100052a0
100052a8  undefined4 00000000h
100052ac  undefined4 00000000h
100052b0  undefined4 00000000h
100052b4  undefined4 00000000h
100052b8  undefined1 01h
100052b9  undefined1 02h
; undefined 6 bytes at 100052ba
100052c0  undefined4 000003A4h
; undefined 44 bytes at 100052c4
100052f0  undefined4 000003A8h
; undefined 192 bytes at 100052f4
100053b4  undefined4 00000000h
100053b8  undefined4 00000002h
; undefined 4 bytes at 100053bc
100053c0  undefined4 00000008h
; undefined 4 bytes at 100053c4
100053c8  undefined4 00000009h
100053cc  addr 10004224
; undefined 120 bytes at 100053d0
10005448  undefined4 00000000h
; undefined 4 bytes at 1000544c
10005450  undefined4 00000000h
10005454  addr 100062d8
; undefined 28 bytes at 10005458
10005474  addr 10006308
; undefined 12 bytes at 10005478
10005484  addr 10006320
; undefined 12 bytes at 10005488
10005494  addr 100062f0
; undefined 256 bytes at 10005498
10005598  addr 10005598
1000559c  addr 10005598
100055a0  undefined4 00000000h
100055a4  undefined4 00000000h
100055a8  undefined1 FFh
100055a9  undefined1 00h
100055aa  undefined1 00h
; undefined 1019 bytes at 100055ab
100059a6  undefined1 00h
100059a7  undefined1 00h
100059a8  undefined1 FFh
100059a9  undefined1 00h
; undefined 1022 bytes at 100059aa
10005da8  undefined4 00000000h
10005dac  addr 10005598
10005db0  undefined4 00000000h
10005db4  undefined4 000001E0h
; undefined 24 bytes at 10005db8
10005dd0  undefined4 00000000h
10005dd4  undefined4 00000000h
10005dd8  undefined4 00000000h
10005ddc  undefined4 00000000h
10005de0  addr 10006340
; undefined 12 bytes at 10005de4
10005df0  undefined4 00000000h
; undefined 28 bytes at 10005df4
10005e10  undefined4 00000001h
; undefined 592 bytes at 10005e14
10006064  undefined4 00000000h
10006068  undefined4 00000001h
; undefined 4 bytes at 1000606c
10006070  undefined4 00000002h
10006074  undefined4 00000002h
; undefined 704 bytes at 10006078
10006338  undefined4 00000000h
1000633c  undefined4 00000000h
; undefined 4096 bytes at 10006340
10007340  undefined4 00000000h
; undefined 12 bytes at 10007344
10007350  undefined4 00000000h
10007354  undefined4 00000000h
; undefined 248 bytes at 10007358
10007450  undefined4 00000000h
10007454  undefined4 00000000h
10007458  undefined4 00000000h
1000745c  undefined4 00000000h
10007460  undefined4 00000000h
10007464  undefined4 00000000h
10007468  undefined4 00000000h
10008000  ddw 8050h
10008004  ddw 0h
10008008  ddw 0h
1000800c  ddw 8206h
10008010  ddw 8120h
10008014  ddw 8050h
10008018  ddw 0h
1000801c  ddw 0h
10008020  ddw 82A4h
10008024  ddw 8120h
; undefined 40 bytes at 10008028
10008050  ddw 83D2h
10008054  ddw 8214h
10008058  ddw 8228h
1000805c  ddw 823Eh
10008060  ddw 8252h
10008064  ddw 8268h
10008068  ddw 827Ch
1000806c  ddw 8292h
10008070  ddw 82B2h
10008074  ddw 82C4h
10008078  ddw 82D6h
1000807c  ddw 82EAh
10008080  ddw 82F8h
10008084  ddw 8306h
10008088  ddw 831Ah
1000808c  ddw 832Eh
10008090  ddw 8344h
10008094  ddw 8352h
10008098  ddw 835Eh
1000809c  ddw 8368h
100080a0  ddw 8378h
100080a4  ddw 8386h
100080a8  ddw 8396h
100080ac  ddw 83A4h
100080b0  ddw 83B2h
100080b4  ddw 83C0h
100080b8  ddw 81F0h
100080bc  ddw 83E0h
100080c0  ddw 83F0h
100080c4  ddw 8402h
100080c8  ddw 841Ah
100080cc  ddw 8430h
100080d0  ddw 843Ch
100080d4  ddw 8446h
100080d8  ddw 8452h
100080dc  ddw 846Ch
100080e0  ddw 8484h
100080e4  ddw 849Eh
100080e8  ddw 84B8h
100080ec  ddw 84CEh
100080f0  ddw 84DAh
100080f4  ddw 84F6h
100080f8  ddw 850Eh
100080fc  ddw 8526h
10008100  ddw 8532h
10008104  ddw 853Eh
10008108  ddw 854Eh
1000810c  ddw 855Eh
10008110  ddw 8572h
10008114  ddw 8580h
10008118  ddw 8590h
; undefined 4 bytes at 1000811c
10008120  addr 000083d2
10008124  addr 00008214
10008128  addr 00008228
1000812c  addr 0000823e
10008130  addr 00008252
10008134  addr 00008268
10008138  addr 0000827c
1000813c  addr 00008292
10008140  addr 000082b2
10008144  addr 000082c4
10008148  addr 000082d6
1000814c  addr 000082ea
10008150  addr 000082f8
10008154  addr 00008306
10008158  addr 0000831a
1000815c  addr 0000832e
10008160  addr 00008344
10008164  addr 00008352
10008168  addr 0000835e
1000816c  addr 00008368
10008170  addr 00008378
10008174  addr 00008386
10008178  addr 00008396
1000817c  addr 000083a4
10008180  addr 000083b2
10008184  addr 000083c0
10008188  addr 000081f0
1000818c  addr 000083e0
10008190  addr 000083f0
10008194  addr 00008402
10008198  addr 0000841a
1000819c  addr 00008430
100081a0  addr 0000843c
100081a4  addr 00008446
100081a8  addr 00008452
100081ac  addr 0000846c
100081b0  addr 00008484
100081b4  addr 0000849e
100081b8  addr 000084b8
100081bc  addr 000084ce
100081c0  addr 000084da
100081c4  addr 000084f6
100081c8  addr 0000850e
100081cc  addr 00008526
100081d0  addr 00008532
100081d4  addr 0000853e
100081d8  addr 0000854e
100081dc  addr 0000855e
100081e0  addr 00008572
100081e4  addr 00008580
100081e8  addr 00008590
; undefined 4 bytes at 100081ec
100081f0  dw 1BAh
100081f2  ds "OutputDebugStringA"
; undefined 1 bytes at 10008205
10008206  ds "KERNEL32.dll"
; undefined 1 bytes at 10008213
10008214  dw 2Ch
10008216  ds "SMapLS_IP_EBP_12"
; undefined 1 bytes at 10008227
10008228  dw 36h
1000822a  ds "SUnMapLS_IP_EBP_12"
; undefined 1 bytes at 1000823d
1000823e  dw 2Dh
10008240  ds "SMapLS_IP_EBP_16"
; undefined 1 bytes at 10008251
10008252  dw 37h
10008254  ds "SUnMapLS_IP_EBP_16"
; undefined 1 bytes at 10008267
10008268  dw 2Eh
1000826a  ds "SMapLS_IP_EBP_20"
; undefined 1 bytes at 1000827b
1000827c  dw 38h
1000827e  ds "SUnMapLS_IP_EBP_20"
; undefined 1 bytes at 10008291
10008292  dw 3Fh
10008294  ds "ThunkConnect32"
; undefined 1 bytes at 100082a3
100082a4  ds "KERNEL32.dll"
; undefined 1 bytes at 100082b1
100082b2  dw AAh
100082b4  ds "GetCommandLineA"
100082c4  dw 116h
100082c6  ds "GetProcAddress"
; undefined 1 bytes at 100082d5
100082d6  dw FEh
100082d8  ds "GetModuleHandleA"
; undefined 1 bytes at 100082e9
100082ea  dw 14Ch
100082ec  ds "GetVersion"
; undefined 1 bytes at 100082f7
100082f8  dw 6Bh
100082fa  ds "ExitProcess"
10008306  dw 246h
10008308  ds "TerminateProcess"
; undefined 1 bytes at 10008319
1000831a  dw D3h
1000831c  ds "GetCurrentProcess"
1000832e  dw D6h
10008330  ds "GetCurrentThreadId"
; undefined 1 bytes at 10008343
10008344  dw 24Bh
10008346  ds "TlsSetValue"
10008352  dw 248h
10008354  ds "TlsAlloc"
; undefined 1 bytes at 1000835d
1000835e  dw 249h
10008360  ds "TlsFree"
10008368  dw 21Eh
1000836a  ds "SetLastError"
; undefined 1 bytes at 10008377
10008378  dw 24Ah
1000837a  ds "TlsGetValue"
10008386  dw F4h
10008388  ds "GetLastError"
; undefined 1 bytes at 10008395
10008396  dw 16Ch
10008398  ds "HeapDestroy"
100083a4  dw 16Ah
100083a6  ds "HeapCreate"
; undefined 1 bytes at 100083b1
100083b2  dw 25Eh
100083b4  ds "VirtualFree"
100083c0  dw 21Bh
100083c2  ds "SetHandleCount"
; undefined 1 bytes at 100083d1
100083d2  dw EFh
100083d4  ds "GetFileType"
100083e0  dw 12Ah
100083e2  ds "GetStdHandle"
; undefined 1 bytes at 100083ef
100083f0  dw 128h
100083f2  ds "GetStartupInfoA"
10008402  dw 4Ch
10008404  ds "DeleteCriticalSection"
1000841a  dw FCh
1000841c  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000842f
10008430  dw A3h
10008432  ds "GetCPInfo"
1000843c  dw 9Dh
1000843e  ds "GetACP"
; undefined 1 bytes at 10008445
10008446  dw 109h
10008448  ds "GetOEMCP"
; undefined 1 bytes at 10008451
10008452  dw 96h
10008454  ds "FreeEnvironmentStringsA"
1000846c  dw E1h
1000846e  ds "GetEnvironmentStrings"
10008484  dw 97h
10008486  ds "FreeEnvironmentStringsW"
1000849e  dw E3h
100084a0  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 100084b7
100084b8  dw 26Eh
100084ba  ds "WideCharToMultiByte"
100084ce  dw 27Bh
100084d0  ds "WriteFile"
100084da  dw 179h
100084dc  ds "InitializeCriticalSection"
100084f6  dw 58h
100084f8  ds "EnterCriticalSection"
; undefined 1 bytes at 1000850d
1000850e  dw 18Fh
10008510  ds "LeaveCriticalSection"
; undefined 1 bytes at 10008525
10008526  dw 168h
10008528  ds "HeapAlloc"
10008532  dw 16Eh
10008534  ds "HeapFree"
; undefined 1 bytes at 1000853d
1000853e  dw 25Bh
10008540  ds "VirtualAlloc"
; undefined 1 bytes at 1000854d
1000854e  dw 190h
10008550  ds "LoadLibraryA"
; undefined 1 bytes at 1000855d
1000855e  dw 8Eh
10008560  ds "FlushFileBuffers"
; undefined 1 bytes at 10008571
10008572  dw 18h
10008574  ds "CloseHandle"
10008580  dw 229h
10008582  ds "SetStdHandle"
; undefined 1 bytes at 1000858f
10008590  dw 219h
10008592  ds "SetFilePointer"
; undefined 95 bytes at 100085a1
10009000  IMAGE_RESOURCE_DIRECTORY 
10009010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10009018  IMAGE_RESOURCE_DIRECTORY 
10009028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10009030  IMAGE_RESOURCE_DIRECTORY 
10009040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10009048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10009058
Rsrc_Version_1_409:
10009060  VS_VERSION_INFO 
100090bc  StringFileInfo 
100090c2  unicode u"StringFileInfo"
100090e0  StringTable 
100090e6  unicode u"040904E4"
100090f8  StringInfo 
100090fe  unicode u"CompanyName"
; undefined 2 bytes at 10009116
10009118  unicode u"Microsoft Corporation"
10009144  StringInfo 
1000914a  unicode u"FileDescription"
; undefined 2 bytes at 1000916a
1000916c  unicode u"Microsoft DirectX DXBug/DXInfo"
; undefined 2 bytes at 100091aa
100091ac  StringInfo 
100091b2  unicode u"FileVersion"
; undefined 2 bytes at 100091ca
100091cc  unicode u"4.05.00.0155"
; undefined 2 bytes at 100091e6
100091e8  StringInfo 
100091ee  unicode u"InternalName"
10009208  unicode u"devnode1.dll"
; undefined 2 bytes at 10009222
10009224  StringInfo 
1000922a  unicode u"LegalCopyright"
10009248  unicode u"Copyright © Microsoft Corp. 1994-1997"
10009294  StringInfo 
1000929a  unicode u"OriginalFilename"
100092bc  unicode u"devnode1.dll"
; undefined 2 bytes at 100092d6
100092d8  StringInfo 
100092de  unicode u"ProductName"
; undefined 2 bytes at 100092f6
100092f8  unicode u"Microsoft® DirectX for Windows®  95"
10009340  StringInfo 
10009346  unicode u"ProductVersion"
10009364  unicode u"4.05.00.0155"
; undefined 2 bytes at 1000937e
10009380  VarFileInfo 
10009386  unicode u"VarFileInfo"
; undefined 2 bytes at 1000939e
100093a0  Var 
100093a6  unicode u"Translation"
; undefined 2 bytes at 100093be
100093c0  ddw 4E40409h
; undefined 60 bytes at 100093c4
1000a000  IMAGE_BASE_RELOCATION 
1000a008  dw 300Ch
1000a00a  dw 3011h
1000a00c  dw 301Fh
1000a00e  dw 3025h
1000a010  dw 30A2h
1000a012  dw 30A7h
1000a014  dw 30C1h
1000a016  dw 30C5h
1000a018  dw 30F0h
1000a01a  dw 311Fh
1000a01c  dw 3125h
1000a01e  dw 312Bh
1000a020  dw 3147h
1000a022  dw 314Dh
1000a024  dw 3156h
1000a026  dw 315Dh
1000a028  dw 3181h
1000a02a  dw 3193h
1000a02c  dw 3198h
1000a02e  dw 31A1h
1000a030  dw 31A8h
1000a032  dw 31C1h
1000a034  dw 31C6h
1000a036  dw 31D1h
1000a038  dw 31D7h
1000a03a  dw 3201h
1000a03c  dw 321Ch
1000a03e  dw 3227h
1000a040  dw 322Dh
1000a042  dw 3283h
1000a044  dw 329Fh
1000a046  dw 3317h
1000a048  dw 3331h
1000a04a  dw 3340h
1000a04c  dw 3360h
1000a04e  dw 3371h
1000a050  dw 337Ch
1000a052  dw 3381h
1000a054  dw 338Eh
1000a056  dw 3393h
1000a058  dw 33DAh
1000a05a  dw 33E8h
1000a05c  dw 33EFh
1000a05e  dw 33F5h
1000a060  dw 3408h
1000a062  dw 3410h
1000a064  dw 3419h
1000a066  dw 3422h
1000a068  dw 3435h
1000a06a  dw 343Ch
1000a06c  dw 3441h
1000a06e  dw 344Eh
1000a070  dw 3453h
1000a072  dw 346Eh
1000a074  dw 3479h
1000a076  dw 34D8h
1000a078  dw 34DDh
1000a07a  dw 34FEh
1000a07c  dw 3505h
1000a07e  dw 3518h
1000a080  dw 3536h
1000a082  dw 3542h
1000a084  dw 3548h
1000a086  dw 3567h
1000a088  dw 3584h
1000a08a  dw 358Bh
1000a08c  dw 3592h
1000a08e  dw 35B0h
1000a090  dw 35B7h
1000a092  dw 35CAh
1000a094  dw 35E6h
1000a096  dw 35F2h
1000a098  dw 3607h
1000a09a  dw 360Eh
1000a09c  dw 3684h
1000a09e  dw 368Bh
1000a0a0  dw 36ABh
1000a0a2  dw 36B0h
1000a0a4  dw 36C5h
1000a0a6  dw 36CCh
1000a0a8  dw 36E3h
1000a0aa  dw 36E9h
1000a0ac  dw 3705h
1000a0ae  dw 370Ch
1000a0b0  dw 3713h
1000a0b2  dw 374Ch
1000a0b4  dw 3752h
1000a0b6  dw 3779h
1000a0b8  dw 378Dh
1000a0ba  dw 37C4h
1000a0bc  dw 37CBh
1000a0be  dw 37EAh
1000a0c0  dw 381Ah
1000a0c2  dw 3824h
1000a0c4  dw 3842h
1000a0c6  dw 385Ch
1000a0c8  dw 387Dh
1000a0ca  dw 38A6h
1000a0cc  dw 38B4h
1000a0ce  dw 38EDh
1000a0d0  dw 38F4h
1000a0d2  dw 3904h
1000a0d4  dw 390Bh
1000a0d6  dw 394Ah
1000a0d8  dw 3965h
1000a0da  dw 399Ch
1000a0dc  dw 39B5h
1000a0de  dw 3A20h
1000a0e0  dw 3A2Ch
1000a0e2  dw 3A5Bh
1000a0e4  dw 3A64h
1000a0e6  dw 3A69h
1000a0e8  dw 3A6Fh
1000a0ea  dw 3A7Ah
1000a0ec  dw 3ADCh
1000a0ee  dw 3AE2h
1000a0f0  dw 3B3Bh
1000a0f2  dw 3B7Fh
1000a0f4  dw 3C62h
1000a0f6  dw 3C83h
1000a0f8  dw 3CE2h
1000a0fa  dw 3D22h
1000a0fc  dw 3D36h
1000a0fe  dw 3D44h
1000a100  dw 3D52h
1000a102  dw 3D8Ah
1000a104  dw 3DA8h
1000a106  dw 3DB8h
1000a108  dw 3DCAh
1000a10a  dw 3DECh
1000a10c  dw 3E0Ah
1000a10e  dw 3E10h
1000a110  dw 3E2Fh
1000a112  dw 3E3Ch
1000a114  dw 3E41h
1000a116  dw 3E4Fh
1000a118  dw 3E58h
1000a11a  dw 3E7Eh
1000a11c  dw 3E83h
1000a11e  dw 3E8Ah
1000a120  dw 3EACh
1000a122  dw 3EF2h
1000a124  dw 3F05h
1000a126  dw 3F0Fh
1000a128  dw 3F1Ah
1000a12a  dw 3F24h
1000a12c  dw 3F2Fh
1000a12e  dw 3F38h
1000a130  dw 3F52h
1000a132  dw 3F59h
1000a134  dw 3F78h
1000a136  dw 3F7Ch
1000a138  dw 3F80h
1000a13a  dw 3F84h
1000a13c  dw 3F88h
1000a13e  dw 3FA4h
1000a140  dw 3FB1h
1000a142  dw 3FB6h
1000a144  dw 3FBCh
1000a146  dw 3FC1h
1000a148  dw 3FEDh
1000a14a  dw 3FF3h
1000a14c  IMAGE_BASE_RELOCATION 
1000a154  dw 3003h
1000a156  dw 300Fh
1000a158  dw 301Bh
1000a15a  dw 3031h
1000a15c  dw 3082h
1000a15e  dw 30A9h
1000a160  dw 30BFh
1000a162  dw 30D0h
1000a164  dw 30E0h
1000a166  dw 30EDh
1000a168  dw 312Dh
1000a16a  dw 3152h
1000a16c  dw 3175h
1000a16e  dw 3181h
1000a170  dw 3190h
1000a172  dw 31A5h
1000a174  dw 31C9h
1000a176  dw 31E1h
1000a178  dw 31EAh
1000a17a  dw 31FDh
1000a17c  dw 320Ah
1000a17e  dw 3213h
1000a180  dw 3239h
1000a182  dw 3246h
1000a184  dw 3292h
1000a186  dw 32A0h
1000a188  dw 32E1h
1000a18a  dw 3314h
1000a18c  dw 3349h
1000a18e  dw 3369h
1000a190  dw 3371h
1000a192  dw 3381h
1000a194  dw 3389h
1000a196  dw 33A7h
1000a198  dw 33C2h
1000a19a  dw 33C9h
1000a19c  dw 33D1h
1000a19e  dw 33D9h
1000a1a0  dw 33E1h
1000a1a2  dw 33F5h
1000a1a4  dw 33FEh
1000a1a6  dw 3431h
1000a1a8  dw 3439h
1000a1aa  dw 3441h
1000a1ac  dw 3449h
1000a1ae  dw 346Ch
1000a1b0  dw 34A1h
1000a1b2  dw 34C0h
1000a1b4  dw 34DAh
1000a1b6  dw 34E1h
1000a1b8  dw 34F8h
1000a1ba  dw 34FFh
1000a1bc  dw 3506h
1000a1be  dw 3520h
1000a1c0  dw 3552h
1000a1c2  dw 3568h
1000a1c4  dw 356Fh
1000a1c6  dw 3576h
1000a1c8  dw 3590h
1000a1ca  dw 35C2h
1000a1cc  dw 35F5h
1000a1ce  dw 3602h
1000a1d0  dw 3648h
1000a1d2  dw 3659h
1000a1d4  dw 36DAh
1000a1d6  dw 36E4h
1000a1d8  dw 36F2h
1000a1da  dw 36FEh
1000a1dc  dw 3706h
1000a1de  dw 373Bh
1000a1e0  dw 3743h
1000a1e2  dw 374Ch
1000a1e4  dw 3750h
1000a1e6  dw 3756h
1000a1e8  dw 375Fh
1000a1ea  dw 3763h
1000a1ec  dw 376Fh
1000a1ee  dw 3778h
1000a1f0  dw 378Fh
1000a1f2  dw 3794h
1000a1f4  dw 379Dh
1000a1f6  dw 383Eh
1000a1f8  dw 3844h
1000a1fa  dw 384Ch
1000a1fc  dw 3855h
1000a1fe  dw 3875h
1000a200  dw 387Bh
1000a202  dw 3885h
1000a204  dw 388Bh
1000a206  dw 38A5h
1000a208  dw 38ACh
1000a20a  dw 38B4h
1000a20c  dw 38C8h
1000a20e  dw 390Ch
1000a210  dw 3919h
1000a212  dw 397Eh
1000a214  dw 39A1h
1000a216  dw 39C4h
1000a218  dw 3A2Eh
1000a21a  dw 3A34h
1000a21c  dw 3A55h
1000a21e  dw 3B23h
1000a220  dw 3B2Eh
1000a222  dw 3B4Ah
1000a224  dw 3B6Dh
1000a226  dw 3B93h
1000a228  dw 3BA5h
1000a22a  dw 3BFDh
1000a22c  dw 3C53h
1000a22e  dw 3E51h
1000a230  dw 3ECEh
1000a232  dw 3F03h
1000a234  dw 3F0Ch
1000a236  dw 3F27h
1000a238  dw 3F2Eh
1000a23a  dw 3F34h
1000a23c  dw 3F3Fh
1000a23e  dw 3F45h
1000a240  dw 3F4Dh
1000a242  dw 3F56h
1000a244  dw 3F5Eh
1000a246  dw 3F63h
1000a248  dw 3F6Bh
1000a24a  dw 3F70h
1000a24c  dw 3F82h
1000a24e  dw 3F8Ch
1000a250  dw 3FA4h
1000a252  dw 0h
1000a254  IMAGE_BASE_RELOCATION 
1000a25c  dw 30C2h
1000a25e  dw 30CCh
1000a260  dw 30D8h
1000a262  dw 30E1h
1000a264  dw 30ECh
1000a266  dw 30FAh
1000a268  dw 3104h
1000a26a  dw 3119h
1000a26c  dw 312Ch
1000a26e  dw 3134h
1000a270  dw 314Ah
1000a272  dw 3160h
1000a274  dw 317Fh
1000a276  dw 3197h
1000a278  dw 31BBh
1000a27a  dw 3207h
1000a27c  dw 3214h
1000a27e  dw 3219h
1000a280  dw 323Fh
1000a282  dw 324Eh
1000a284  dw 3260h
1000a286  dw 3271h
1000a288  dw 336Bh
1000a28a  dw 337Ch
1000a28c  dw 3398h
1000a28e  dw 33DBh
1000a290  dw 33F2h
1000a292  dw 34C9h
1000a294  dw 34D9h
1000a296  dw 3514h
1000a298  dw 351Eh
1000a29a  dw 3578h
1000a29c  dw 3590h
1000a29e  dw 3628h
1000a2a0  dw 36DFh
1000a2a2  dw 370Ah
1000a2a4  dw 3726h
1000a2a6  dw 37F8h
1000a2a8  dw 3810h
1000a2aa  dw 3896h
1000a2ac  dw 38A0h
1000a2ae  dw 38D9h
1000a2b0  dw 393Fh
1000a2b2  dw 394Ch
1000a2b4  dw 3971h
1000a2b6  dw 39D8h
1000a2b8  dw 39E8h
1000a2ba  dw 3A08h
1000a2bc  dw 3A31h
1000a2be  dw 3A76h
1000a2c0  dw 3A8Fh
1000a2c2  dw 3AD7h
1000a2c4  dw 3AFEh
1000a2c6  dw 3B19h
1000a2c8  dw 3B47h
1000a2ca  dw 3B53h
1000a2cc  dw 3B96h
1000a2ce  dw 3BA8h
1000a2d0  dw 3BD1h
1000a2d2  dw 3BE4h
1000a2d4  dw 3BEAh
1000a2d6  dw 3BF0h
1000a2d8  dw 3BF6h
1000a2da  dw 3BFCh
1000a2dc  dw 3C02h
1000a2de  dw 3C08h
1000a2e0  IMAGE_BASE_RELOCATION 
1000a2e8  dw 300Ch
1000a2ea  dw 3018h
1000a2ec  dw 3114h
1000a2ee  dw 33BCh
1000a2f0  dw 33C4h
1000a2f2  dw 33CCh
1000a2f4  dw 33D4h
1000a2f6  dw 33DCh
1000a2f8  dw 33E4h
1000a2fa  dw 33ECh
1000a2fc  dw 33F4h
1000a2fe  dw 33FCh
1000a300  dw 3404h
1000a302  dw 340Ch
1000a304  dw 3414h
1000a306  dw 341Ch
1000a308  dw 3424h
1000a30a  dw 342Ch
1000a30c  dw 3434h
1000a30e  dw 343Ch
1000a310  dw 3444h
1000a312  dw 3454h
1000a314  dw 3474h
1000a316  dw 3484h
1000a318  dw 3494h
1000a31a  dw 3598h
1000a31c  dw 359Ch
1000a31e  dw 3DACh
1000a320  dw 3DE0h
1000a322  dw 3DE8h
; undefined 732 bytes at 1000a324
