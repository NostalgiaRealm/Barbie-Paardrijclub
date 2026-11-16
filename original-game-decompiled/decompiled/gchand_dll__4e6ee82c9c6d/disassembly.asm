; Ghidra listing for gchand.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
2bfa0000  IMAGE_DOS_HEADER 
2bfa0080  IMAGE_NT_HEADERS32 
2bfa0178  IMAGE_SECTION_HEADER 
2bfa01a0  IMAGE_SECTION_HEADER 
2bfa01c8  IMAGE_SECTION_HEADER 
2bfa01f0  IMAGE_SECTION_HEADER 
2bfa0218  IMAGE_SECTION_HEADER 
2bfa0240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 2bfa0268

; ==== FUNCTION FUN_2bfa1000 entry=2bfa1000 sig=undefined4 __stdcall FUN_2bfa1000(void)
2bfa1000  b801000000           MOV EAX,0x1
2bfa1005  c20c00               RET 0xc
compiler_data_2bfa1008:
2bfa1008  db[8] 

; ==== FUNCTION DllGetClassObject entry=2bfa1010 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
2bfa1010  64a100000000         MOV EAX,FS:[0x0]
2bfa1016  55                   PUSH EBP
2bfa1017  8bec                 MOV EBP,ESP
2bfa1019  6aff                 PUSH -0x1
2bfa101b  68c710fa2b           PUSH 0x2bfa10c7
2bfa1020  50                   PUSH EAX
2bfa1021  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa1028  83ec04               SUB ESP,0x4
2bfa102b  b910000000           MOV ECX,0x10
2bfa1030  90                   NOP
2bfa1031  53                   PUSH EBX
2bfa1032  56                   PUSH ESI
2bfa1033  57                   PUSH EDI
2bfa1034  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
2bfa1037  bf84d4fa2b           MOV EDI,0x2bfad484
2bfa103c  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfa103f  c70300000000         MOV dword ptr [EBX],0x0
2bfa1045  f3a6                 CMPSB.REPE ES:EDI,ESI
2bfa1047  7418                 JZ 0x2bfa1061
2bfa1049  b802400080           MOV EAX,0x80004002
2bfa104e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1051  5f                   POP EDI
2bfa1052  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1059  5e                   POP ESI
2bfa105a  5b                   POP EBX
2bfa105b  8be5                 MOV ESP,EBP
2bfa105d  5d                   POP EBP
2bfa105e  c20c00               RET 0xc
2bfa1061  6a18                 PUSH 0x18
2bfa1063  e82c580000           CALL 0x2bfa6894
2bfa1068  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa106b  83c404               ADD ESP,0x4
2bfa106e  8bf8                 MOV EDI,EAX
2bfa1070  be00000000           MOV ESI,0x0
2bfa1075  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa107c  85ff                 TEST EDI,EDI
2bfa107e  7409                 JZ 0x2bfa1089
2bfa1080  8bcf                 MOV ECX,EDI
2bfa1082  e879000000           CALL 0x2bfa1100
2bfa1087  8bf0                 MOV ESI,EAX
2bfa1089  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1090  85f6                 TEST ESI,ESI
2bfa1092  7507                 JNZ 0x2bfa109b
2bfa1094  b80e000780           MOV EAX,0x8007000e
2bfa1099  ebb3                 JMP 0x2bfa104e
2bfa109b  53                   PUSH EBX
2bfa109c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa109f  50                   PUSH EAX
2bfa10a0  8b1e                 MOV EBX,dword ptr [ESI]
2bfa10a2  56                   PUSH ESI
2bfa10a3  ff13                 CALL dword ptr [EBX]
2bfa10a5  85c0                 TEST EAX,EAX
2bfa10a7  7ca5                 JL 0x2bfa104e
2bfa10a9  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfa10ac  83c608               ADD ESI,0x8
2bfa10af  8b0a                 MOV ECX,dword ptr [EDX]
2bfa10b1  890e                 MOV dword ptr [ESI],ECX
2bfa10b3  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
2bfa10b6  895e04               MOV dword ptr [ESI + 0x4],EBX
2bfa10b9  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
2bfa10bc  897e08               MOV dword ptr [ESI + 0x8],EDI
2bfa10bf  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
2bfa10c2  894e0c               MOV dword ptr [ESI + 0xc],ECX
2bfa10c5  eb87                 JMP 0x2bfa104e

; ==== FUNCTION FUN_2bfa10c7 entry=2bfa10c7 sig=undefined __cdecl FUN_2bfa10c7(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa10c7  b8d8e6fa2b           MOV EAX,0x2bfae6d8
2bfa10cc  e99f100000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa10d1 entry=2bfa10d1 sig=undefined __stdcall FUN_2bfa10d1(void)
2bfa10d1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa10d4  50                   PUSH EAX
2bfa10d5  e8ec570000           CALL 0x2bfa68c6
2bfa10da  83c404               ADD ESP,0x4
2bfa10dd  c3                   RET

; ==== FUNCTION __break entry=2bfa10de sig=noreturn undefined __stdcall __break(void)
2bfa10de  cc                   INT3

; ==== FUNCTION __break entry=2bfa10df sig=noreturn undefined __stdcall __break(void)
2bfa10df  cc                   INT3

; ==== FUNCTION DllCanUnloadNow entry=2bfa10e0 sig=HRESULT __stdcall DllCanUnloadNow(void)
2bfa10e0  66833de419fb2b00     CMP word ptr [0x2bfb19e4],0x0
2bfa10e8  750d                 JNZ 0x2bfa10f7
2bfa10ea  66833de019fb2b00     CMP word ptr [0x2bfb19e0],0x0
2bfa10f2  7503                 JNZ 0x2bfa10f7
2bfa10f4  33c0                 XOR EAX,EAX
2bfa10f6  c3                   RET
2bfa10f7  b801000000           MOV EAX,0x1
2bfa10fc  c3                   RET
compiler_data_2bfa10fd:
2bfa10fd  db[3] 

; ==== FUNCTION FUN_2bfa1100 entry=2bfa1100 sig=undefined4 * __fastcall FUN_2bfa1100(undefined4 * param_1)
2bfa1100  8bc1                 MOV EAX,ECX
2bfa1102  c70158d4fa2b         MOV dword ptr [ECX],0x2bfad458
2bfa1108  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
2bfa110f  c70140d4fa2b         MOV dword ptr [ECX],0x2bfad440
2bfa1115  c3                   RET
compiler_data_2bfa1116:
2bfa1116  db[10] 

; ==== FUNCTION FUN_2bfa1120 entry=2bfa1120 sig=undefined __fastcall FUN_2bfa1120(undefined4 * param_1)
2bfa1120  c70140d4fa2b         MOV dword ptr [ECX],0x2bfad440
2bfa1126  c3                   RET
compiler_data_2bfa1127:
2bfa1127  db[9] 

; ==== FUNCTION FUN_2bfa1130 entry=2bfa1130 sig=undefined4 __stdcall FUN_2bfa1130(int * param_1, char * param_2, undefined4 * param_3)
2bfa1130  53                   PUSH EBX
2bfa1131  b910000000           MOV ECX,0x10
2bfa1136  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa113a  56                   PUSH ESI
2bfa113b  57                   PUSH EDI
2bfa113c  8bf0                 MOV ESI,EAX
2bfa113e  bf94d4fa2b           MOV EDI,0x2bfad494
2bfa1143  f3a6                 CMPSB.REPE ES:EDI,ESI
2bfa1145  7518                 JNZ 0x2bfa115f
2bfa1147  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa114b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa114f  8908                 MOV dword ptr [EAX],ECX
2bfa1151  8b19                 MOV EBX,dword ptr [ECX]
2bfa1153  51                   PUSH ECX
2bfa1154  ff5304               CALL dword ptr [EBX + 0x4]
2bfa1157  33c0                 XOR EAX,EAX
2bfa1159  5f                   POP EDI
2bfa115a  5e                   POP ESI
2bfa115b  5b                   POP EBX
2bfa115c  c20c00               RET 0xc
2bfa115f  bf84d4fa2b           MOV EDI,0x2bfad484
2bfa1164  b910000000           MOV ECX,0x10
2bfa1169  8bf0                 MOV ESI,EAX
2bfa116b  f3a6                 CMPSB.REPE ES:EDI,ESI
2bfa116d  7518                 JNZ 0x2bfa1187
2bfa116f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa1173  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa1177  8908                 MOV dword ptr [EAX],ECX
2bfa1179  8b19                 MOV EBX,dword ptr [ECX]
2bfa117b  51                   PUSH ECX
2bfa117c  ff5304               CALL dword ptr [EBX + 0x4]
2bfa117f  33c0                 XOR EAX,EAX
2bfa1181  5f                   POP EDI
2bfa1182  5e                   POP ESI
2bfa1183  5b                   POP EBX
2bfa1184  c20c00               RET 0xc
2bfa1187  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa118b  5f                   POP EDI
2bfa118c  5e                   POP ESI
2bfa118d  5b                   POP EBX
2bfa118e  c70000000000         MOV dword ptr [EAX],0x0
2bfa1194  b802400080           MOV EAX,0x80004002
2bfa1199  c20c00               RET 0xc
compiler_data_2bfa119c:
2bfa119c  db[4] 

; ==== FUNCTION FUN_2bfa11a0 entry=2bfa11a0 sig=undefined __stdcall FUN_2bfa11a0(int param_1)
2bfa11a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa11a4  8b4104               MOV EAX,dword ptr [ECX + 0x4]
2bfa11a7  40                   INC EAX
2bfa11a8  894104               MOV dword ptr [ECX + 0x4],EAX
2bfa11ab  c20400               RET 0x4
compiler_data_2bfa11ae:
2bfa11ae  db[2] 

; ==== FUNCTION FUN_2bfa11b0 entry=2bfa11b0 sig=int __stdcall FUN_2bfa11b0(undefined4 * param_1)
2bfa11b0  56                   PUSH ESI
2bfa11b1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa11b5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
2bfa11b8  48                   DEC EAX
2bfa11b9  894604               MOV dword ptr [ESI + 0x4],EAX
2bfa11bc  7516                 JNZ 0x2bfa11d4
2bfa11be  85f6                 TEST ESI,ESI
2bfa11c0  7410                 JZ 0x2bfa11d2
2bfa11c2  8bce                 MOV ECX,ESI
2bfa11c4  e857ffffff           CALL 0x2bfa1120
2bfa11c9  56                   PUSH ESI
2bfa11ca  e8f7560000           CALL 0x2bfa68c6
2bfa11cf  83c404               ADD ESP,0x4
2bfa11d2  33c0                 XOR EAX,EAX
2bfa11d4  5e                   POP ESI
2bfa11d5  c20400               RET 0x4
compiler_data_2bfa11d8:
2bfa11d8  db[8] 

; ==== FUNCTION FUN_2bfa11e0 entry=2bfa11e0 sig=int __stdcall FUN_2bfa11e0(int param_1, int param_2, undefined4 param_3, undefined4 * param_4)
2bfa11e0  64a100000000         MOV EAX,FS:[0x0]
2bfa11e6  55                   PUSH EBP
2bfa11e7  8bec                 MOV EBP,ESP
2bfa11e9  6aff                 PUSH -0x1
2bfa11eb  689012fa2b           PUSH 0x2bfa1290
2bfa11f0  50                   PUSH EAX
2bfa11f1  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa11f8  83ec04               SUB ESP,0x4
2bfa11fb  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa11fe  85c0                 TEST EAX,EAX
2bfa1200  53                   PUSH EBX
2bfa1201  56                   PUSH ESI
2bfa1202  57                   PUSH EDI
2bfa1203  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
2bfa1206  c70700000000         MOV dword ptr [EDI],0x0
2bfa120c  7418                 JZ 0x2bfa1226
2bfa120e  b810010480           MOV EAX,0x80040110
2bfa1213  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1216  5f                   POP EDI
2bfa1217  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa121e  5e                   POP ESI
2bfa121f  5b                   POP EBX
2bfa1220  8be5                 MOV ESP,EBP
2bfa1222  5d                   POP EBP
2bfa1223  c21000               RET 0x10
2bfa1226  6a1c                 PUSH 0x1c
2bfa1228  e867560000           CALL 0x2bfa6894
2bfa122d  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa1230  83c404               ADD ESP,0x4
2bfa1233  8bd8                 MOV EBX,EAX
2bfa1235  be00000000           MOV ESI,0x0
2bfa123a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa1241  85db                 TEST EBX,EBX
2bfa1243  7409                 JZ 0x2bfa124e
2bfa1245  8bcb                 MOV ECX,EBX
2bfa1247  e884000000           CALL 0x2bfa12d0
2bfa124c  8bf0                 MOV ESI,EAX
2bfa124e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1255  85f6                 TEST ESI,ESI
2bfa1257  7507                 JNZ 0x2bfa1260
2bfa1259  b80e000780           MOV EAX,0x8007000e
2bfa125e  ebb3                 JMP 0x2bfa1213
2bfa1260  57                   PUSH EDI
2bfa1261  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa1264  50                   PUSH EAX
2bfa1265  8b1e                 MOV EBX,dword ptr [ESI]
2bfa1267  56                   PUSH ESI
2bfa1268  ff13                 CALL dword ptr [EBX]
2bfa126a  85c0                 TEST EAX,EAX
2bfa126c  7ca5                 JL 0x2bfa1213
2bfa126e  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfa1271  83c60c               ADD ESI,0xc
2bfa1274  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
2bfa1277  83c208               ADD EDX,0x8
2bfa127a  890e                 MOV dword ptr [ESI],ECX
2bfa127c  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
2bfa127f  895e04               MOV dword ptr [ESI + 0x4],EBX
2bfa1282  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
2bfa1285  897e08               MOV dword ptr [ESI + 0x8],EDI
2bfa1288  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
2bfa128b  894e0c               MOV dword ptr [ESI + 0xc],ECX
2bfa128e  eb83                 JMP 0x2bfa1213

; ==== FUNCTION FUN_2bfa1290 entry=2bfa1290 sig=undefined __cdecl FUN_2bfa1290(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1290  b800e7fa2b           MOV EAX,0x2bfae700
2bfa1295  e9d60e0000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa129a entry=2bfa129a sig=undefined __stdcall FUN_2bfa129a(void)
2bfa129a  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa129d  50                   PUSH EAX
2bfa129e  e823560000           CALL 0x2bfa68c6
2bfa12a3  83c404               ADD ESP,0x4
2bfa12a6  c3                   RET

; ==== FUNCTION __break entry=2bfa12a7 sig=noreturn undefined __stdcall __break(void)
2bfa12a7  cc                   INT3

; ==== FUNCTION __break entry=2bfa12a8 sig=noreturn undefined __stdcall __break(void)
2bfa12a8  cc                   INT3

; ==== FUNCTION __break entry=2bfa12a9 sig=noreturn undefined __stdcall __break(void)
2bfa12a9  cc                   INT3

; ==== FUNCTION __break entry=2bfa12aa sig=noreturn undefined __stdcall __break(void)
2bfa12aa  cc                   INT3

; ==== FUNCTION __break entry=2bfa12ab sig=noreturn undefined __stdcall __break(void)
2bfa12ab  cc                   INT3

; ==== FUNCTION __break entry=2bfa12ac sig=noreturn undefined __stdcall __break(void)
2bfa12ac  cc                   INT3

; ==== FUNCTION __break entry=2bfa12ad sig=noreturn undefined __stdcall __break(void)
2bfa12ad  cc                   INT3

; ==== FUNCTION __break entry=2bfa12ae sig=noreturn undefined __stdcall __break(void)
2bfa12ae  cc                   INT3

; ==== FUNCTION __break entry=2bfa12af sig=noreturn undefined __stdcall __break(void)
2bfa12af  cc                   INT3

; ==== FUNCTION FUN_2bfa12b0 entry=2bfa12b0 sig=undefined4 __stdcall FUN_2bfa12b0(undefined4 param_1, int param_2)
2bfa12b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa12b4  85c0                 TEST EAX,EAX
2bfa12b6  740c                 JZ 0x2bfa12c4
2bfa12b8  66ff05e019fb2b       INC word ptr [0x2bfb19e0]
2bfa12bf  33c0                 XOR EAX,EAX
2bfa12c1  c20800               RET 0x8
2bfa12c4  66ff0de019fb2b       DEC word ptr [0x2bfb19e0]
2bfa12cb  33c0                 XOR EAX,EAX
2bfa12cd  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa12d0 entry=2bfa12d0 sig=undefined4 * __fastcall FUN_2bfa12d0(undefined4 * param_1)
2bfa12d0  33c0                 XOR EAX,EAX
2bfa12d2  c70170d4fa2b         MOV dword ptr [ECX],0x2bfad470
2bfa12d8  66ff05e419fb2b       INC word ptr [0x2bfb19e4]
2bfa12df  894104               MOV dword ptr [ECX + 0x4],EAX
2bfa12e2  894108               MOV dword ptr [ECX + 0x8],EAX
2bfa12e5  8bc1                 MOV EAX,ECX
2bfa12e7  c3                   RET
compiler_data_2bfa12e8:
2bfa12e8  db[8] 

; ==== FUNCTION FUN_2bfa12f0 entry=2bfa12f0 sig=undefined __fastcall FUN_2bfa12f0(undefined4 * param_1)
2bfa12f0  c70170d4fa2b         MOV dword ptr [ECX],0x2bfad470
2bfa12f6  66ff0de419fb2b       DEC word ptr [0x2bfb19e4]
2bfa12fd  c3                   RET
compiler_data_2bfa12fe:
2bfa12fe  db[2] 

; ==== FUNCTION FUN_2bfa1300 entry=2bfa1300 sig=undefined4 __stdcall FUN_2bfa1300(int * param_1, char * param_2, undefined4 * param_3)
2bfa1300  53                   PUSH EBX
2bfa1301  b910000000           MOV ECX,0x10
2bfa1306  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa130a  56                   PUSH ESI
2bfa130b  57                   PUSH EDI
2bfa130c  8bf0                 MOV ESI,EAX
2bfa130e  bf94d4fa2b           MOV EDI,0x2bfad494
2bfa1313  f3a6                 CMPSB.REPE ES:EDI,ESI
2bfa1315  7425                 JZ 0x2bfa133c
2bfa1317  bfc0d3fa2b           MOV EDI,0x2bfad3c0
2bfa131c  b910000000           MOV ECX,0x10
2bfa1321  8bf0                 MOV ESI,EAX
2bfa1323  f3a6                 CMPSB.REPE ES:EDI,ESI
2bfa1325  7415                 JZ 0x2bfa133c
2bfa1327  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa132b  5f                   POP EDI
2bfa132c  5e                   POP ESI
2bfa132d  5b                   POP EBX
2bfa132e  c70000000000         MOV dword ptr [EAX],0x0
2bfa1334  b802400080           MOV EAX,0x80004002
2bfa1339  c20c00               RET 0xc
2bfa133c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa1340  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa1344  8908                 MOV dword ptr [EAX],ECX
2bfa1346  8b19                 MOV EBX,dword ptr [ECX]
2bfa1348  51                   PUSH ECX
2bfa1349  ff5304               CALL dword ptr [EBX + 0x4]
2bfa134c  33c0                 XOR EAX,EAX
2bfa134e  5f                   POP EDI
2bfa134f  5e                   POP ESI
2bfa1350  5b                   POP EBX
2bfa1351  c20c00               RET 0xc
compiler_data_2bfa1354:
2bfa1354  db[12] 

; ==== FUNCTION FUN_2bfa1360 entry=2bfa1360 sig=undefined __stdcall FUN_2bfa1360(int param_1)
2bfa1360  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa1364  8b4108               MOV EAX,dword ptr [ECX + 0x8]
2bfa1367  40                   INC EAX
2bfa1368  894108               MOV dword ptr [ECX + 0x8],EAX
2bfa136b  c20400               RET 0x4
compiler_data_2bfa136e:
2bfa136e  db[2] 

; ==== FUNCTION FUN_2bfa1370 entry=2bfa1370 sig=int __stdcall FUN_2bfa1370(undefined4 * param_1)
2bfa1370  56                   PUSH ESI
2bfa1371  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa1375  8b4608               MOV EAX,dword ptr [ESI + 0x8]
2bfa1378  48                   DEC EAX
2bfa1379  894608               MOV dword ptr [ESI + 0x8],EAX
2bfa137c  7516                 JNZ 0x2bfa1394
2bfa137e  85f6                 TEST ESI,ESI
2bfa1380  7410                 JZ 0x2bfa1392
2bfa1382  8bce                 MOV ECX,ESI
2bfa1384  e867ffffff           CALL 0x2bfa12f0
2bfa1389  56                   PUSH ESI
2bfa138a  e837550000           CALL 0x2bfa68c6
2bfa138f  83c404               ADD ESP,0x4
2bfa1392  33c0                 XOR EAX,EAX
2bfa1394  5e                   POP ESI
2bfa1395  c20400               RET 0x4
compiler_data_2bfa1398:
2bfa1398  db[8] 

; ==== FUNCTION FUN_2bfa13a0 entry=2bfa13a0 sig=undefined4 __stdcall FUN_2bfa13a0(void * param_1, HWND param_2, ushort param_3, undefined2 param_4)
2bfa13a0  55                   PUSH EBP
2bfa13a1  8bec                 MOV EBP,ESP
2bfa13a3  83ec48               SUB ESP,0x48
2bfa13a6  66837d101a           CMP word ptr [EBP + 0x10],0x1a
2bfa13ab  53                   PUSH EBX
2bfa13ac  56                   PUSH ESI
2bfa13ad  57                   PUSH EDI
2bfa13ae  7611                 JBE 0x2bfa13c1
2bfa13b0  b807700980           MOV EAX,0x80097007
2bfa13b5  8d65ac               LEA ESP,[EBP + -0x54]
2bfa13b8  5f                   POP EDI
2bfa13b9  5e                   POP ESI
2bfa13ba  5b                   POP EBX
2bfa13bb  8be5                 MOV ESP,EBP
2bfa13bd  5d                   POP EBP
2bfa13be  c21000               RET 0x10
2bfa13c1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa13c4  8d7104               LEA ESI,[ECX + 0x4]
2bfa13c7  56                   PUSH ESI
2bfa13c8  68d0d3fa2b           PUSH 0x2bfad3d0
2bfa13cd  e8ee040000           CALL 0x2bfa18c0
2bfa13d2  85c0                 TEST EAX,EAX
2bfa13d4  7407                 JZ 0x2bfa13dd
2bfa13d6  8b06                 MOV EAX,dword ptr [ESI]
2bfa13d8  8945f4               MOV dword ptr [EBP + -0xc],EAX
2bfa13db  eb07                 JMP 0x2bfa13e4
2bfa13dd  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
2bfa13e4  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa13e7  85c0                 TEST EAX,EAX
2bfa13e9  7511                 JNZ 0x2bfa13fc
2bfa13eb  b802400080           MOV EAX,0x80004002
2bfa13f0  8d65ac               LEA ESP,[EBP + -0x54]
2bfa13f3  5f                   POP EDI
2bfa13f4  5e                   POP ESI
2bfa13f5  5b                   POP EBX
2bfa13f6  8be5                 MOV ESP,EBP
2bfa13f8  5d                   POP EBP
2bfa13f9  c21000               RET 0x10
2bfa13fc  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa13ff  8d55f8               LEA EDX,[EBP + -0x8]
2bfa1402  52                   PUSH EDX
2bfa1403  50                   PUSH EAX
2bfa1404  8b08                 MOV ECX,dword ptr [EAX]
2bfa1406  894de8               MOV dword ptr [EBP + -0x18],ECX
2bfa1409  ff510c               CALL dword ptr [ECX + 0xc]
2bfa140c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
2bfa140f  668379041a           CMP word ptr [ECX + 0x4],0x1a
2bfa1414  7611                 JBE 0x2bfa1427
2bfa1416  b808700980           MOV EAX,0x80097008
2bfa141b  8d65ac               LEA ESP,[EBP + -0x54]
2bfa141e  5f                   POP EDI
2bfa141f  5e                   POP ESI
2bfa1420  5b                   POP EBX
2bfa1421  8be5                 MOV ESP,EBP
2bfa1423  5d                   POP EBP
2bfa1424  c21000               RET 0x10
2bfa1427  8d45fc               LEA EAX,[EBP + -0x4]
2bfa142a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa142d  50                   PUSH EAX
2bfa142e  8b5de8               MOV EBX,dword ptr [EBP + -0x18]
2bfa1431  51                   PUSH ECX
2bfa1432  ff5310               CALL dword ptr [EBX + 0x10]
2bfa1435  668b4d14             MOV CX,word ptr [EBP + 0x14]
2bfa1439  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa143c  51                   PUSH ECX
2bfa143d  8b5de8               MOV EBX,dword ptr [EBP + -0x18]
2bfa1440  50                   PUSH EAX
2bfa1441  ff5314               CALL dword ptr [EBX + 0x14]
2bfa1444  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
2bfa1447  33c9                 XOR ECX,ECX
2bfa1449  668b4a04             MOV CX,word ptr [EDX + 0x4]
2bfa144d  8945e0               MOV dword ptr [EBP + -0x20],EAX
2bfa1450  8d0c89               LEA ECX,[ECX + ECX*0x4]
2bfa1453  c1e103               SHL ECX,0x3
2bfa1456  51                   PUSH ECX
2bfa1457  e8b4100000           CALL 0x2bfa2510
2bfa145c  83c404               ADD ESP,0x4
2bfa145f  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa1462  85c0                 TEST EAX,EAX
2bfa1464  7511                 JNZ 0x2bfa1477
2bfa1466  b80e000780           MOV EAX,0x8007000e
2bfa146b  8d65ac               LEA ESP,[EBP + -0x54]
2bfa146e  5f                   POP EDI
2bfa146f  5e                   POP ESI
2bfa1470  5b                   POP EBX
2bfa1471  8be5                 MOV ESP,EBP
2bfa1473  5d                   POP EBP
2bfa1474  c21000               RET 0x10
2bfa1477  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
2bfa147e  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa1481  6683780400           CMP word ptr [EAX + 0x4],0x0
2bfa1486  0f8673010000         JBE 0x2bfa15ff
2bfa148c  8b7df0               MOV EDI,dword ptr [EBP + -0x10]
2bfa148f  33f6                 XOR ESI,ESI
2bfa1491  83c704               ADD EDI,0x4
2bfa1494  c747fc28000000       MOV dword ptr [EDI + -0x4],0x28
2bfa149b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa149e  8b4c3020             MOV ECX,dword ptr [EAX + ESI*0x1 + 0x20]
2bfa14a2  894f18               MOV dword ptr [EDI + 0x18],ECX
2bfa14a5  c70700000000         MOV dword ptr [EDI],0x0
2bfa14ab  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa14ae  8b543004             MOV EDX,dword ptr [EAX + ESI*0x1 + 0x4]
2bfa14b2  85d2                 TEST EDX,EDX
2bfa14b4  745e                 JZ 0x2bfa1514
2bfa14b6  c70708000000         MOV dword ptr [EDI],0x8
2bfa14bc  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa14bf  8b443004             MOV EAX,dword ptr [EAX + ESI*0x1 + 0x4]
2bfa14c3  8bc8                 MOV ECX,EAX
2bfa14c5  c1e910               SHR ECX,0x10
2bfa14c8  6685c9               TEST CX,CX
2bfa14cb  744e                 JZ 0x2bfa151b
2bfa14cd  85c0                 TEST EAX,EAX
2bfa14cf  7443                 JZ 0x2bfa1514
2bfa14d1  50                   PUSH EAX
2bfa14d2  ff15f854fb2b         CALL dword ptr [0x2bfb54f8]
2bfa14d8  8d044502000000       LEA EAX,[EAX*0x2 + 0x2]
2bfa14df  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfa14e2  83c003               ADD EAX,0x3
2bfa14e5  83e0fc               AND EAX,0xfffffffc
2bfa14e8  e8d30f0000           CALL 0x2bfa24c0
2bfa14ed  8bdc                 MOV EBX,ESP
2bfa14ef  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa14f2  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
2bfa14f5  6a00                 PUSH 0x0
2bfa14f7  6a00                 PUSH 0x0
2bfa14f9  8b4c3004             MOV ECX,dword ptr [EAX + ESI*0x1 + 0x4]
2bfa14fd  52                   PUSH EDX
2bfa14fe  53                   PUSH EBX
2bfa14ff  c60300               MOV byte ptr [EBX],0x0
2bfa1502  6aff                 PUSH -0x1
2bfa1504  51                   PUSH ECX
2bfa1505  6a00                 PUSH 0x0
2bfa1507  6a00                 PUSH 0x0
2bfa1509  ff156855fb2b         CALL dword ptr [0x2bfb5568]
2bfa150f  895f10               MOV dword ptr [EDI + 0x10],EBX
2bfa1512  eb07                 JMP 0x2bfa151b
2bfa1514  c7471000000000       MOV dword ptr [EDI + 0x10],0x0
2bfa151b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa151e  8b4c3014             MOV ECX,dword ptr [EAX + ESI*0x1 + 0x14]
2bfa1522  85c9                 TEST ECX,ECX
2bfa1524  7467                 JZ 0x2bfa158d
2bfa1526  830f04               OR dword ptr [EDI],0x4
2bfa1529  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfa152c  8b443118             MOV EAX,dword ptr [ECX + ESI*0x1 + 0x18]
2bfa1530  8bc8                 MOV ECX,EAX
2bfa1532  c1e910               SHR ECX,0x10
2bfa1535  6685c9               TEST CX,CX
2bfa1538  7450                 JZ 0x2bfa158a
2bfa153a  85c0                 TEST EAX,EAX
2bfa153c  7509                 JNZ 0x2bfa1547
2bfa153e  c7470c00000000       MOV dword ptr [EDI + 0xc],0x0
2bfa1545  eb46                 JMP 0x2bfa158d
2bfa1547  50                   PUSH EAX
2bfa1548  ff15f854fb2b         CALL dword ptr [0x2bfb54f8]
2bfa154e  8d044502000000       LEA EAX,[EAX*0x2 + 0x2]
2bfa1555  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfa1558  83c003               ADD EAX,0x3
2bfa155b  83e0fc               AND EAX,0xfffffffc
2bfa155e  e85d0f0000           CALL 0x2bfa24c0
2bfa1563  8bdc                 MOV EBX,ESP
2bfa1565  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa1568  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
2bfa156b  6a00                 PUSH 0x0
2bfa156d  6a00                 PUSH 0x0
2bfa156f  8b4c3018             MOV ECX,dword ptr [EAX + ESI*0x1 + 0x18]
2bfa1573  52                   PUSH EDX
2bfa1574  53                   PUSH EBX
2bfa1575  c60300               MOV byte ptr [EBX],0x0
2bfa1578  6aff                 PUSH -0x1
2bfa157a  51                   PUSH ECX
2bfa157b  6a00                 PUSH 0x0
2bfa157d  6a00                 PUSH 0x0
2bfa157f  ff156855fb2b         CALL dword ptr [0x2bfb5568]
2bfa1585  895f0c               MOV dword ptr [EDI + 0xc],EBX
2bfa1588  eb03                 JMP 0x2bfa158d
2bfa158a  89470c               MOV dword ptr [EDI + 0xc],EAX
2bfa158d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa1590  03c6                 ADD EAX,ESI
2bfa1592  8b480c               MOV ECX,dword ptr [EAX + 0xc]
2bfa1595  85c9                 TEST ECX,ECX
2bfa1597  741b                 JZ 0x2bfa15b4
2bfa1599  8b4810               MOV ECX,dword ptr [EAX + 0x10]
2bfa159c  85c9                 TEST ECX,ECX
2bfa159e  0f849f000000         JZ 0x2bfa1643
2bfa15a4  810f80000000         OR dword ptr [EDI],0x80
2bfa15aa  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfa15ad  8b543110             MOV EDX,dword ptr [ECX + ESI*0x1 + 0x10]
2bfa15b1  89571c               MOV dword ptr [EDI + 0x1c],EDX
2bfa15b4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa15b7  8b443008             MOV EAX,dword ptr [EAX + ESI*0x1 + 0x8]
2bfa15bb  85c0                 TEST EAX,EAX
2bfa15bd  0f8491000000         JZ 0x2bfa1654
2bfa15c3  894714               MOV dword ptr [EDI + 0x14],EAX
2bfa15c6  83c728               ADD EDI,0x28
2bfa15c9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa15cc  83c628               ADD ESI,0x28
2bfa15cf  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]
2bfa15d2  43                   INC EBX
2bfa15d3  8b4c30fc             MOV ECX,dword ptr [EAX + ESI*0x1 + -0x4]
2bfa15d7  894fdc               MOV dword ptr [EDI + -0x24],ECX
2bfa15da  895de4               MOV dword ptr [EBP + -0x1c],EBX
2bfa15dd  c747f800000000       MOV dword ptr [EDI + -0x8],0x0
2bfa15e4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa15e7  33c9                 XOR ECX,ECX
2bfa15e9  8b5430f4             MOV EDX,dword ptr [EAX + ESI*0x1 + -0xc]
2bfa15ed  8957e0               MOV dword ptr [EDI + -0x20],EDX
2bfa15f0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa15f3  668b4804             MOV CX,word ptr [EAX + 0x4]
2bfa15f7  3bcb                 CMP ECX,EBX
2bfa15f9  0f8795feffff         JA 0x2bfa1494
2bfa15ff  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa1602  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
2bfa1605  c745b828000000       MOV dword ptr [EBP + -0x48],0x28
2bfa160c  c745bc09000000       MOV dword ptr [EBP + -0x44],0x9
2bfa1613  8945c0               MOV dword ptr [EBP + -0x40],EAX
2bfa1616  8b510c               MOV EDX,dword ptr [ECX + 0xc]
2bfa1619  85d2                 TEST EDX,EDX
2bfa161b  0f848c000000         JZ 0x2bfa16ad
2bfa1621  8b4110               MOV EAX,dword ptr [ECX + 0x10]
2bfa1624  85c0                 TEST EAX,EAX
2bfa1626  0f84cd000000         JZ 0x2bfa16f9
2bfa162c  8bc8                 MOV ECX,EAX
2bfa162e  c1e910               SHR ECX,0x10
2bfa1631  6685c9               TEST CX,CX
2bfa1634  7470                 JZ 0x2bfa16a6
2bfa1636  85c0                 TEST EAX,EAX
2bfa1638  752b                 JNZ 0x2bfa1665
2bfa163a  c745c800000000       MOV dword ptr [EBP + -0x38],0x0
2bfa1641  eb66                 JMP 0x2bfa16a9
2bfa1643  b803700980           MOV EAX,0x80097003
2bfa1648  8d65ac               LEA ESP,[EBP + -0x54]
2bfa164b  5f                   POP EDI
2bfa164c  5e                   POP ESI
2bfa164d  5b                   POP EBX
2bfa164e  8be5                 MOV ESP,EBP
2bfa1650  5d                   POP EBP
2bfa1651  c21000               RET 0x10
2bfa1654  b802700980           MOV EAX,0x80097002
2bfa1659  8d65ac               LEA ESP,[EBP + -0x54]
2bfa165c  5f                   POP EDI
2bfa165d  5e                   POP ESI
2bfa165e  5b                   POP EBX
2bfa165f  8be5                 MOV ESP,EBP
2bfa1661  5d                   POP EBP
2bfa1662  c21000               RET 0x10
2bfa1665  50                   PUSH EAX
2bfa1666  ff15f854fb2b         CALL dword ptr [0x2bfb54f8]
2bfa166c  8d3c4502000000       LEA EDI,[EAX*0x2 + 0x2]
2bfa1673  8d044505000000       LEA EAX,[EAX*0x2 + 0x5]
2bfa167a  83e0fc               AND EAX,0xfffffffc
2bfa167d  e83e0e0000           CALL 0x2bfa24c0
2bfa1682  8bf4                 MOV ESI,ESP
2bfa1684  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa1687  90                   NOP
2bfa1688  6a00                 PUSH 0x0
2bfa168a  6a00                 PUSH 0x0
2bfa168c  8b4810               MOV ECX,dword ptr [EAX + 0x10]
2bfa168f  57                   PUSH EDI
2bfa1690  56                   PUSH ESI
2bfa1691  c60600               MOV byte ptr [ESI],0x0
2bfa1694  6aff                 PUSH -0x1
2bfa1696  51                   PUSH ECX
2bfa1697  6a00                 PUSH 0x0
2bfa1699  6a00                 PUSH 0x0
2bfa169b  ff156855fb2b         CALL dword ptr [0x2bfb5568]
2bfa16a1  8975c8               MOV dword ptr [EBP + -0x38],ESI
2bfa16a4  eb03                 JMP 0x2bfa16a9
2bfa16a6  8945c8               MOV dword ptr [EBP + -0x38],EAX
2bfa16a9  834dbc04             OR dword ptr [EBP + -0x44],0x4
2bfa16ad  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa16b0  8b4008               MOV EAX,dword ptr [EAX + 0x8]
2bfa16b3  85c0                 TEST EAX,EAX
2bfa16b5  7422                 JZ 0x2bfa16d9
2bfa16b7  50                   PUSH EAX
2bfa16b8  e8330e0000           CALL 0x2bfa24f0
2bfa16bd  83c404               ADD ESP,0x4
2bfa16c0  85c0                 TEST EAX,EAX
2bfa16c2  0f8483000000         JZ 0x2bfa174b
2bfa16c8  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa16cb  8b4008               MOV EAX,dword ptr [EAX + 0x8]
2bfa16ce  85c0                 TEST EAX,EAX
2bfa16d0  7538                 JNZ 0x2bfa170a
2bfa16d2  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
2bfa16d9  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
2bfa16dc  668b4104             MOV AX,word ptr [ECX + 0x4]
2bfa16e0  83c104               ADD ECX,0x4
2bfa16e3  6685c0               TEST AX,AX
2bfa16e6  7574                 JNZ 0x2bfa175c
2bfa16e8  b801700980           MOV EAX,0x80097001
2bfa16ed  8d65ac               LEA ESP,[EBP + -0x54]
2bfa16f0  5f                   POP EDI
2bfa16f1  5e                   POP ESI
2bfa16f2  5b                   POP EBX
2bfa16f3  8be5                 MOV ESP,EBP
2bfa16f5  5d                   POP EBP
2bfa16f6  c21000               RET 0x10
2bfa16f9  b806700980           MOV EAX,0x80097006
2bfa16fe  8d65ac               LEA ESP,[EBP + -0x54]
2bfa1701  5f                   POP EDI
2bfa1702  5e                   POP ESI
2bfa1703  5b                   POP EBX
2bfa1704  8be5                 MOV ESP,EBP
2bfa1706  5d                   POP EBP
2bfa1707  c21000               RET 0x10
2bfa170a  50                   PUSH EAX
2bfa170b  ff15f854fb2b         CALL dword ptr [0x2bfb54f8]
2bfa1711  8d3c4502000000       LEA EDI,[EAX*0x2 + 0x2]
2bfa1718  8d044505000000       LEA EAX,[EAX*0x2 + 0x5]
2bfa171f  83e0fc               AND EAX,0xfffffffc
2bfa1722  e8990d0000           CALL 0x2bfa24c0
2bfa1727  8bf4                 MOV ESI,ESP
2bfa1729  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa172c  90                   NOP
2bfa172d  6a00                 PUSH 0x0
2bfa172f  6a00                 PUSH 0x0
2bfa1731  8b4808               MOV ECX,dword ptr [EAX + 0x8]
2bfa1734  57                   PUSH EDI
2bfa1735  56                   PUSH ESI
2bfa1736  c60600               MOV byte ptr [ESI],0x0
2bfa1739  6aff                 PUSH -0x1
2bfa173b  51                   PUSH ECX
2bfa173c  6a00                 PUSH 0x0
2bfa173e  6a00                 PUSH 0x0
2bfa1740  ff156855fb2b         CALL dword ptr [0x2bfb5568]
2bfa1746  8975cc               MOV dword ptr [EBP + -0x34],ESI
2bfa1749  eb8e                 JMP 0x2bfa16d9
2bfa174b  b805700980           MOV EAX,0x80097005
2bfa1750  8d65ac               LEA ESP,[EBP + -0x54]
2bfa1753  5f                   POP EDI
2bfa1754  5e                   POP ESI
2bfa1755  5b                   POP EBX
2bfa1756  8be5                 MOV ESP,EBP
2bfa1758  5d                   POP EBP
2bfa1759  c21000               RET 0x10
2bfa175c  668b5510             MOV DX,word ptr [EBP + 0x10]
2bfa1760  25ffff0000           AND EAX,0xffff
2bfa1765  8945d0               MOV dword ptr [EBP + -0x30],EAX
2bfa1768  663911               CMP word ptr [ECX],DX
2bfa176b  764b                 JBE 0x2bfa17b8
2bfa176d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa1770  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1773  25ffff0000           AND EAX,0xffff
2bfa1778  8d55b8               LEA EDX,[EBP + -0x48]
2bfa177b  52                   PUSH EDX
2bfa177c  8945d4               MOV dword ptr [EBP + -0x2c],EAX
2bfa177f  c745dc00000000       MOV dword ptr [EBP + -0x24],0x0
2bfa1786  894dd8               MOV dword ptr [EBP + -0x28],ECX
2bfa1789  ff15d053fb2b         CALL dword ptr [0x2bfb53d0]
2bfa178f  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1792  85c9                 TEST ECX,ECX
2bfa1794  7409                 JZ 0x2bfa179f
2bfa1796  51                   PUSH ECX
2bfa1797  e8040d0000           CALL 0x2bfa24a0
2bfa179c  83c404               ADD ESP,0x4
2bfa179f  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa17a2  8b5de8               MOV EBX,dword ptr [EBP + -0x18]
2bfa17a5  50                   PUSH EAX
2bfa17a6  ff5308               CALL dword ptr [EBX + 0x8]
2bfa17a9  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
2bfa17ac  8d65ac               LEA ESP,[EBP + -0x54]
2bfa17af  5f                   POP EDI
2bfa17b0  5e                   POP ESI
2bfa17b1  5b                   POP EBX
2bfa17b2  8be5                 MOV ESP,EBP
2bfa17b4  5d                   POP EBP
2bfa17b5  c21000               RET 0x10
2bfa17b8  b807700980           MOV EAX,0x80097007
2bfa17bd  8d65ac               LEA ESP,[EBP + -0x54]
2bfa17c0  5f                   POP EDI
2bfa17c1  5e                   POP ESI
2bfa17c2  5b                   POP EBX
2bfa17c3  8be5                 MOV ESP,EBP
2bfa17c5  5d                   POP EBP
2bfa17c6  c21000               RET 0x10
compiler_data_2bfa17c9:
2bfa17c9  db[7] 

; ==== FUNCTION FUN_2bfa17d0 entry=2bfa17d0 sig=undefined4 __stdcall FUN_2bfa17d0(void * param_1)
2bfa17d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa17d4  83ec08               SUB ESP,0x8
2bfa17d7  53                   PUSH EBX
2bfa17d8  56                   PUSH ESI
2bfa17d9  57                   PUSH EDI
2bfa17da  8d7104               LEA ESI,[ECX + 0x4]
2bfa17dd  55                   PUSH EBP
2bfa17de  bb00000000           MOV EBX,0x0
2bfa17e3  56                   PUSH ESI
2bfa17e4  68d0d3fa2b           PUSH 0x2bfad3d0
2bfa17e9  e8d2000000           CALL 0x2bfa18c0
2bfa17ee  85c0                 TEST EAX,EAX
2bfa17f0  7402                 JZ 0x2bfa17f4
2bfa17f2  8b1e                 MOV EBX,dword ptr [ESI]
2bfa17f4  85db                 TEST EBX,EBX
2bfa17f6  750f                 JNZ 0x2bfa1807
2bfa17f8  b802400080           MOV EAX,0x80004002
2bfa17fd  5d                   POP EBP
2bfa17fe  5f                   POP EDI
2bfa17ff  5e                   POP ESI
2bfa1800  5b                   POP EBX
2bfa1801  83c408               ADD ESP,0x8
2bfa1804  c20c00               RET 0xc
2bfa1807  8b33                 MOV ESI,dword ptr [EBX]
2bfa1809  8d442410             LEA EAX,[ESP + 0x10]
2bfa180d  50                   PUSH EAX
2bfa180e  53                   PUSH EBX
2bfa180f  ff560c               CALL dword ptr [ESI + 0xc]
2bfa1812  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa1816  833814               CMP dword ptr [EAX],0x14
2bfa1819  7427                 JZ 0x2bfa1842
2bfa181b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
2bfa181f  33c0                 XOR EAX,EAX
2bfa1821  53                   PUSH EBX
2bfa1822  8901                 MOV dword ptr [ECX],EAX
2bfa1824  894104               MOV dword ptr [ECX + 0x4],EAX
2bfa1827  894108               MOV dword ptr [ECX + 0x8],EAX
2bfa182a  89410c               MOV dword ptr [ECX + 0xc],EAX
2bfa182d  894110               MOV dword ptr [ECX + 0x10],EAX
2bfa1830  ff5608               CALL dword ptr [ESI + 0x8]
2bfa1833  b809700980           MOV EAX,0x80097009
2bfa1838  5d                   POP EBP
2bfa1839  5f                   POP EDI
2bfa183a  5e                   POP ESI
2bfa183b  5b                   POP EBX
2bfa183c  83c408               ADD ESP,0x8
2bfa183f  c20c00               RET 0xc
2bfa1842  8d442414             LEA EAX,[ESP + 0x14]
2bfa1846  50                   PUSH EAX
2bfa1847  53                   PUSH EBX
2bfa1848  ff5610               CALL dword ptr [ESI + 0x10]
2bfa184b  32c9                 XOR CL,CL
2bfa184d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa1851  668b7804             MOV DI,word ptr [EAX + 0x4]
2bfa1855  6685ff               TEST DI,DI
2bfa1858  741f                 JZ 0x2bfa1879
2bfa185a  33c0                 XOR EAX,EAX
2bfa185c  8b542414             MOV EDX,dword ptr [ESP + 0x14]
2bfa1860  8ac1                 MOV AL,CL
2bfa1862  8d2c80               LEA EBP,[EAX + EAX*0x4]
2bfa1865  833cea28             CMP dword ptr [EDX + EBP*0x8],0x28
2bfa1869  7532                 JNZ 0x2bfa189d
2bfa186b  fec1                 INC CL
2bfa186d  8ac1                 MOV AL,CL
2bfa186f  25ff00ffff           AND EAX,0xffff00ff
2bfa1874  663bc7               CMP AX,DI
2bfa1877  72e1                 JC 0x2bfa185a
2bfa1879  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa187d  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
2bfa1881  8b542414             MOV EDX,dword ptr [ESP + 0x14]
2bfa1885  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
2bfa1889  53                   PUSH EBX
2bfa188a  8901                 MOV dword ptr [ECX],EAX
2bfa188c  8917                 MOV dword ptr [EDI],EDX
2bfa188e  ff5608               CALL dword ptr [ESI + 0x8]
2bfa1891  33c0                 XOR EAX,EAX
2bfa1893  5d                   POP EBP
2bfa1894  5f                   POP EDI
2bfa1895  5e                   POP ESI
2bfa1896  5b                   POP EBX
2bfa1897  83c408               ADD ESP,0x8
2bfa189a  c20c00               RET 0xc
2bfa189d  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
2bfa18a1  33c0                 XOR EAX,EAX
2bfa18a3  b90a000000           MOV ECX,0xa
2bfa18a8  53                   PUSH EBX
2bfa18a9  f3ab                 STOSD.REP ES:EDI
2bfa18ab  ff5608               CALL dword ptr [ESI + 0x8]
2bfa18ae  b809700980           MOV EAX,0x80097009
2bfa18b3  5d                   POP EBP
2bfa18b4  5f                   POP EDI
2bfa18b5  5e                   POP ESI
2bfa18b6  5b                   POP EBX
2bfa18b7  83c408               ADD ESP,0x8
2bfa18ba  c20c00               RET 0xc
compiler_data_2bfa18bd:
2bfa18bd  db[3] 

; ==== FUNCTION FUN_2bfa18c0 entry=2bfa18c0 sig=undefined4 __thiscall FUN_2bfa18c0(void * this, int * param_1, undefined4 * param_2)
2bfa18c0  83ec04               SUB ESP,0x4
2bfa18c3  8d442400             LEA EAX,[ESP]
2bfa18c7  53                   PUSH EBX
2bfa18c8  56                   PUSH ESI
2bfa18c9  83c10c               ADD ECX,0xc
2bfa18cc  50                   PUSH EAX
2bfa18cd  6884d4fa2b           PUSH 0x2bfad484
2bfa18d2  6a00                 PUSH 0x0
2bfa18d4  6a01                 PUSH 0x1
2bfa18d6  51                   PUSH ECX
2bfa18d7  ff15b456fb2b         CALL dword ptr [0x2bfb56b4]
2bfa18dd  85c0                 TEST EAX,EAX
2bfa18df  7c41                 JL 0x2bfa1922
2bfa18e1  8b742414             MOV ESI,dword ptr [ESP + 0x14]
2bfa18e5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa18e9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
2bfa18ed  56                   PUSH ESI
2bfa18ee  50                   PUSH EAX
2bfa18ef  6a00                 PUSH 0x0
2bfa18f1  51                   PUSH ECX
2bfa18f2  8b01                 MOV EAX,dword ptr [ECX]
2bfa18f4  ff500c               CALL dword ptr [EAX + 0xc]
2bfa18f7  85c0                 TEST EAX,EAX
2bfa18f9  7c17                 JL 0x2bfa1912
2bfa18fb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa18ff  50                   PUSH EAX
2bfa1900  8b18                 MOV EBX,dword ptr [EAX]
2bfa1902  ff5308               CALL dword ptr [EBX + 0x8]
2bfa1905  b801000000           MOV EAX,0x1
2bfa190a  5e                   POP ESI
2bfa190b  5b                   POP EBX
2bfa190c  83c404               ADD ESP,0x4
2bfa190f  c20800               RET 0x8
2bfa1912  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa1916  c70600000000         MOV dword ptr [ESI],0x0
2bfa191c  50                   PUSH EAX
2bfa191d  8b18                 MOV EBX,dword ptr [EAX]
2bfa191f  ff5308               CALL dword ptr [EBX + 0x8]
2bfa1922  33c0                 XOR EAX,EAX
2bfa1924  5e                   POP ESI
2bfa1925  5b                   POP EBX
2bfa1926  83c404               ADD ESP,0x4
2bfa1929  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa192c entry=2bfa192c sig=undefined4 * __thiscall FUN_2bfa192c(void * this, byte param_1)
2bfa192c  f644240401           TEST byte ptr [ESP + 0x4],0x1
2bfa1931  56                   PUSH ESI
2bfa1932  c701ccd4fa2b         MOV dword ptr [ECX],0x2bfad4cc
2bfa1938  8bf1                 MOV ESI,ECX
2bfa193a  7409                 JZ 0x2bfa1945
2bfa193c  56                   PUSH ESI
2bfa193d  e8844f0000           CALL 0x2bfa68c6
2bfa1942  83c404               ADD ESP,0x4
2bfa1945  8bc6                 MOV EAX,ESI
2bfa1947  5e                   POP ESI
2bfa1948  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa194b entry=2bfa194b sig=undefined __fastcall FUN_2bfa194b(undefined4 * param_1)
2bfa194b  c701ccd4fa2b         MOV dword ptr [ECX],0x2bfad4cc
2bfa1951  c3                   RET

; ==== FUNCTION FUN_2bfa1952 entry=2bfa1952 sig=undefined __stdcall FUN_2bfa1952(void)
2bfa1952  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1955 entry=2bfa1955 sig=undefined __stdcall FUN_2bfa1955(void)
2bfa1955  c3                   RET

; ==== FUNCTION FUN_2bfa1956 entry=2bfa1956 sig=undefined __stdcall FUN_2bfa1956(void)
2bfa1956  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1959 entry=2bfa1959 sig=undefined __stdcall FUN_2bfa1959(void)
2bfa1959  b88819fa2b           MOV EAX,0x2bfa1988
2bfa195e  e8dd0e0000           CALL 0x2bfa2840
2bfa1963  83ec04               SUB ESP,0x4
2bfa1966  c701acd4fa2b         MOV dword ptr [ECX],0x2bfad4ac
2bfa196c  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1973  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa1976  e817000000           CALL 0x2bfa1992
2bfa197b  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa197e  8be5                 MOV ESP,EBP
2bfa1980  64a300000000         MOV FS:[0x0],EAX
2bfa1986  5d                   POP EBP
2bfa1987  c3                   RET

; ==== FUNCTION FUN_2bfa1988 entry=2bfa1988 sig=undefined __cdecl FUN_2bfa1988(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1988  b8c8e8fa2b           MOV EAX,0x2bfae8c8
2bfa198d  e9de070000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1992 entry=2bfa1992 sig=undefined __stdcall FUN_2bfa1992(void)
2bfa1992  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1995  e9b1ffffff           JMP 0x2bfa194b

; ==== FUNCTION FUN_2bfa199a entry=2bfa199a sig=undefined4 __stdcall FUN_2bfa199a(void)
2bfa199a  b8e019fa2b           MOV EAX,0x2bfa19e0
2bfa199f  e89c0e0000           CALL 0x2bfa2840
2bfa19a4  83ec04               SUB ESP,0x4
2bfa19a7  c701acd4fa2b         MOV dword ptr [ECX],0x2bfad4ac
2bfa19ad  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa19b4  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa19b7  e82e000000           CALL 0x2bfa19ea
2bfa19bc  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfa19c0  740b                 JZ 0x2bfa19cd
2bfa19c2  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa19c5  e8fc4e0000           CALL 0x2bfa68c6
2bfa19ca  83c404               ADD ESP,0x4
2bfa19cd  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa19d0  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa19d3  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa19da  8be5                 MOV ESP,EBP
2bfa19dc  5d                   POP EBP
2bfa19dd  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa19e0 entry=2bfa19e0 sig=undefined __cdecl FUN_2bfa19e0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa19e0  b8f0e8fa2b           MOV EAX,0x2bfae8f0
2bfa19e5  e986070000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa19ea entry=2bfa19ea sig=undefined __stdcall FUN_2bfa19ea(void)
2bfa19ea  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa19ed  e959ffffff           JMP 0x2bfa194b

; ==== FUNCTION FUN_2bfa19f2 entry=2bfa19f2 sig=undefined4 __stdcall FUN_2bfa19f2(void)
2bfa19f2  b8381afa2b           MOV EAX,0x2bfa1a38
2bfa19f7  e8440e0000           CALL 0x2bfa2840
2bfa19fc  83ec04               SUB ESP,0x4
2bfa19ff  c70104d5fa2b         MOV dword ptr [ECX],0x2bfad504
2bfa1a05  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1a0c  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa1a0f  e82e000000           CALL 0x2bfa1a42
2bfa1a14  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfa1a18  740b                 JZ 0x2bfa1a25
2bfa1a1a  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1a1d  e8a44e0000           CALL 0x2bfa68c6
2bfa1a22  83c404               ADD ESP,0x4
2bfa1a25  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa1a28  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1a2b  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1a32  8be5                 MOV ESP,EBP
2bfa1a34  5d                   POP EBP
2bfa1a35  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1a38 entry=2bfa1a38 sig=undefined __cdecl FUN_2bfa1a38(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1a38  b818e9fa2b           MOV EAX,0x2bfae918
2bfa1a3d  e92e070000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1a42 entry=2bfa1a42 sig=undefined __stdcall FUN_2bfa1a42(void)
2bfa1a42  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1a45  e90fffffff           JMP 0x2bfa1959

; ==== FUNCTION FUN_2bfa1a4a entry=2bfa1a4a sig=undefined __stdcall FUN_2bfa1a4a(void)
2bfa1a4a  b8791afa2b           MOV EAX,0x2bfa1a79
2bfa1a4f  e8ec0d0000           CALL 0x2bfa2840
2bfa1a54  83ec04               SUB ESP,0x4
2bfa1a57  c70104d5fa2b         MOV dword ptr [ECX],0x2bfad504
2bfa1a5d  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1a64  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa1a67  e817000000           CALL 0x2bfa1a83
2bfa1a6c  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa1a6f  8be5                 MOV ESP,EBP
2bfa1a71  64a300000000         MOV FS:[0x0],EAX
2bfa1a77  5d                   POP EBP
2bfa1a78  c3                   RET

; ==== FUNCTION FUN_2bfa1a79 entry=2bfa1a79 sig=undefined __cdecl FUN_2bfa1a79(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1a79  b840e9fa2b           MOV EAX,0x2bfae940
2bfa1a7e  e9ed060000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1a83 entry=2bfa1a83 sig=undefined __stdcall FUN_2bfa1a83(void)
2bfa1a83  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1a86  e9cefeffff           JMP 0x2bfa1959

; ==== FUNCTION FUN_2bfa1a8b entry=2bfa1a8b sig=undefined4 __stdcall FUN_2bfa1a8b(void)
2bfa1a8b  b8d11afa2b           MOV EAX,0x2bfa1ad1
2bfa1a90  e8ab0d0000           CALL 0x2bfa2840
2bfa1a95  83ec04               SUB ESP,0x4
2bfa1a98  c701e4d4fa2b         MOV dword ptr [ECX],0x2bfad4e4
2bfa1a9e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1aa5  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa1aa8  e82e000000           CALL 0x2bfa1adb
2bfa1aad  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfa1ab1  740b                 JZ 0x2bfa1abe
2bfa1ab3  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1ab6  e80b4e0000           CALL 0x2bfa68c6
2bfa1abb  83c404               ADD ESP,0x4
2bfa1abe  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa1ac1  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1ac4  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1acb  8be5                 MOV ESP,EBP
2bfa1acd  5d                   POP EBP
2bfa1ace  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1ad1 entry=2bfa1ad1 sig=undefined __cdecl FUN_2bfa1ad1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1ad1  b868e9fa2b           MOV EAX,0x2bfae968
2bfa1ad6  e995060000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1adb entry=2bfa1adb sig=undefined __stdcall FUN_2bfa1adb(void)
2bfa1adb  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1ade  e967ffffff           JMP 0x2bfa1a4a

; ==== FUNCTION FUN_2bfa1ae3 entry=2bfa1ae3 sig=undefined4 __stdcall FUN_2bfa1ae3(void)
2bfa1ae3  b8291bfa2b           MOV EAX,0x2bfa1b29
2bfa1ae8  e8530d0000           CALL 0x2bfa2840
2bfa1aed  83ec04               SUB ESP,0x4
2bfa1af0  c70124d5fa2b         MOV dword ptr [ECX],0x2bfad524
2bfa1af6  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1afd  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa1b00  e82e000000           CALL 0x2bfa1b33
2bfa1b05  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfa1b09  740b                 JZ 0x2bfa1b16
2bfa1b0b  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1b0e  e8b34d0000           CALL 0x2bfa68c6
2bfa1b13  83c404               ADD ESP,0x4
2bfa1b16  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa1b19  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1b1c  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1b23  8be5                 MOV ESP,EBP
2bfa1b25  5d                   POP EBP
2bfa1b26  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1b29 entry=2bfa1b29 sig=undefined __cdecl FUN_2bfa1b29(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1b29  b890e9fa2b           MOV EAX,0x2bfae990
2bfa1b2e  e93d060000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1b33 entry=2bfa1b33 sig=undefined __stdcall FUN_2bfa1b33(void)
2bfa1b33  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1b36  e90fffffff           JMP 0x2bfa1a4a

; ==== FUNCTION CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject entry=2bfa1b3b sig=CNoTrackObject * __stdcall CreateObject(void)
2bfa1b3b  b89d1bfa2b           MOV EAX,0x2bfa1b9d
2bfa1b40  e8fb0c0000           CALL 0x2bfa2840
2bfa1b45  83ec04               SUB ESP,0x4
2bfa1b48  53                   PUSH EBX
2bfa1b49  56                   PUSH ESI
2bfa1b4a  683c100000           PUSH 0x103c
2bfa1b4f  33db                 XOR EBX,EBX
2bfa1b51  e8ae970000           CALL 0x2bfab304
2bfa1b56  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa1b59  8bf0                 MOV ESI,EAX
2bfa1b5b  895dfc               MOV dword ptr [EBP + -0x4],EBX
2bfa1b5e  85f6                 TEST ESI,ESI
2bfa1b60  7422                 JZ 0x2bfa1b84
2bfa1b62  6a01                 PUSH 0x1
2bfa1b64  8bce                 MOV ECX,ESI
2bfa1b66  e8e8910000           CALL 0x2bfaad53
2bfa1b6b  c645fc01             MOV byte ptr [EBP + -0x4],0x1
2bfa1b6f  8bc6                 MOV EAX,ESI
2bfa1b71  c7066cd5fa2b         MOV dword ptr [ESI],0x2bfad56c
2bfa1b77  885dfc               MOV byte ptr [EBP + -0x4],BL
2bfa1b7a  eb0a                 JMP 0x2bfa1b86

; ==== FUNCTION FUN_2bfa1b7c entry=2bfa1b7c sig=undefined __stdcall FUN_2bfa1b7c(void)
2bfa1b7c  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1b7f  e96a960000           JMP 0x2bfab1ee
2bfa1b84  33c0                 XOR EAX,EAX
2bfa1b86  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1b8d  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1b90  5e                   POP ESI
2bfa1b91  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1b98  5b                   POP EBX
2bfa1b99  8be5                 MOV ESP,EBP
2bfa1b9b  5d                   POP EBP
2bfa1b9c  c3                   RET

; ==== FUNCTION FUN_2bfa1b9d entry=2bfa1b9d sig=undefined __cdecl FUN_2bfa1b9d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1b9d  b808ecfa2b           MOV EAX,0x2bfaec08
2bfa1ba2  e9c9050000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1ba7 entry=2bfa1ba7 sig=undefined __stdcall FUN_2bfa1ba7(void)
2bfa1ba7  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1baa  e873970000           CALL 0x2bfab322
2bfa1baf  c3                   RET

; ==== FUNCTION FUN_2bfa1bb0 entry=2bfa1bb0 sig=undefined __fastcall FUN_2bfa1bb0(undefined4 * param_1)
2bfa1bb0  c7014cd5fa2b         MOV dword ptr [ECX],0x2bfad54c
2bfa1bb6  c3                   RET

; ==== FUNCTION FUN_2bfa1bb7 entry=2bfa1bb7 sig=undefined4 * __thiscall FUN_2bfa1bb7(void * this, byte param_1)
2bfa1bb7  f644240401           TEST byte ptr [ESP + 0x4],0x1
2bfa1bbc  56                   PUSH ESI
2bfa1bbd  c7014cd5fa2b         MOV dword ptr [ECX],0x2bfad54c
2bfa1bc3  8bf1                 MOV ESI,ECX
2bfa1bc5  7406                 JZ 0x2bfa1bcd
2bfa1bc7  56                   PUSH ESI
2bfa1bc8  e855970000           CALL 0x2bfab322
2bfa1bcd  8bc6                 MOV EAX,ESI
2bfa1bcf  5e                   POP ESI
2bfa1bd0  c20400               RET 0x4

; ==== FUNCTION CreateObject entry=2bfa1bd3 sig=undefined4 * __stdcall CreateObject(void)
2bfa1bd3  b81a1cfa2b           MOV EAX,0x2bfa1c1a
2bfa1bd8  e8630c0000           CALL 0x2bfa2840
2bfa1bdd  83ec04               SUB ESP,0x4
2bfa1be0  56                   PUSH ESI
2bfa1be1  6a14                 PUSH 0x14
2bfa1be3  e81c970000           CALL 0x2bfab304
2bfa1be8  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa1beb  8bf0                 MOV ESI,EAX
2bfa1bed  b800000000           MOV EAX,0x0
2bfa1bf2  85f6                 TEST ESI,ESI
2bfa1bf4  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa1bfb  7407                 JZ 0x2bfa1c04
2bfa1bfd  8bce                 MOV ECX,ESI
2bfa1bff  e8e0920000           CALL 0x2bfaaee4
2bfa1c04  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1c0b  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1c0e  5e                   POP ESI
2bfa1c0f  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1c16  8be5                 MOV ESP,EBP
2bfa1c18  5d                   POP EBP
2bfa1c19  c3                   RET

; ==== FUNCTION FUN_2bfa1c1a entry=2bfa1c1a sig=undefined __cdecl FUN_2bfa1c1a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1c1a  b898ecfa2b           MOV EAX,0x2bfaec98
2bfa1c1f  e94c050000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1c24 entry=2bfa1c24 sig=undefined __stdcall FUN_2bfa1c24(void)
2bfa1c24  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1c27  e8f6960000           CALL 0x2bfab322
2bfa1c2c  c3                   RET

; ==== FUNCTION CreateObject entry=2bfa1c2d sig=undefined4 * __stdcall CreateObject(void)
2bfa1c2d  b8741cfa2b           MOV EAX,0x2bfa1c74
2bfa1c32  e8090c0000           CALL 0x2bfa2840
2bfa1c37  83ec04               SUB ESP,0x4
2bfa1c3a  56                   PUSH ESI
2bfa1c3b  6a2c                 PUSH 0x2c
2bfa1c3d  e8c2960000           CALL 0x2bfab304
2bfa1c42  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa1c45  8bf0                 MOV ESI,EAX
2bfa1c47  b800000000           MOV EAX,0x0
2bfa1c4c  85f6                 TEST ESI,ESI
2bfa1c4e  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa1c55  7407                 JZ 0x2bfa1c5e
2bfa1c57  8bce                 MOV ECX,ESI
2bfa1c59  e83d930000           CALL 0x2bfaaf9b
2bfa1c5e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1c65  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1c68  5e                   POP ESI
2bfa1c69  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1c70  8be5                 MOV ESP,EBP
2bfa1c72  5d                   POP EBP
2bfa1c73  c3                   RET

; ==== FUNCTION FUN_2bfa1c74 entry=2bfa1c74 sig=undefined __cdecl FUN_2bfa1c74(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1c74  b8c0ecfa2b           MOV EAX,0x2bfaecc0
2bfa1c79  e9f2040000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1c7e entry=2bfa1c7e sig=undefined __stdcall FUN_2bfa1c7e(void)
2bfa1c7e  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1c81  e89c960000           CALL 0x2bfab322
2bfa1c86  c3                   RET

; ==== FUNCTION CThreadLocal<_AFX_THREAD_STATE>::CreateObject entry=2bfa1c87 sig=CNoTrackObject * __stdcall CreateObject(void)
2bfa1c87  b8d11cfa2b           MOV EAX,0x2bfa1cd1
2bfa1c8c  e8af0b0000           CALL 0x2bfa2840
2bfa1c91  83ec04               SUB ESP,0x4
2bfa1c94  56                   PUSH ESI
2bfa1c95  680c010000           PUSH 0x10c
2bfa1c9a  e865960000           CALL 0x2bfab304
2bfa1c9f  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa1ca2  8bf0                 MOV ESI,EAX
2bfa1ca4  b800000000           MOV EAX,0x0
2bfa1ca9  85f6                 TEST ESI,ESI
2bfa1cab  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa1cb2  7407                 JZ 0x2bfa1cbb
2bfa1cb4  8bce                 MOV ECX,ESI
2bfa1cb6  e8238f0000           CALL 0x2bfaabde
2bfa1cbb  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1cc2  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1cc5  5e                   POP ESI
2bfa1cc6  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1ccd  8be5                 MOV ESP,EBP
2bfa1ccf  5d                   POP EBP
2bfa1cd0  c3                   RET

; ==== FUNCTION FUN_2bfa1cd1 entry=2bfa1cd1 sig=undefined __cdecl FUN_2bfa1cd1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1cd1  b8e8ecfa2b           MOV EAX,0x2bfaece8
2bfa1cd6  e995040000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1cdb entry=2bfa1cdb sig=undefined __stdcall FUN_2bfa1cdb(void)
2bfa1cdb  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1cde  e83f960000           CALL 0x2bfab322
2bfa1ce3  c3                   RET

; ==== FUNCTION CreateObject entry=2bfa1ce4 sig=undefined4 * __stdcall CreateObject(void)
2bfa1ce4  b82b1dfa2b           MOV EAX,0x2bfa1d2b
2bfa1ce9  e8520b0000           CALL 0x2bfa2840
2bfa1cee  83ec04               SUB ESP,0x4
2bfa1cf1  56                   PUSH ESI
2bfa1cf2  6a10                 PUSH 0x10
2bfa1cf4  e80b960000           CALL 0x2bfab304
2bfa1cf9  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa1cfc  8bf0                 MOV ESI,EAX
2bfa1cfe  b800000000           MOV EAX,0x0
2bfa1d03  85f6                 TEST ESI,ESI
2bfa1d05  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa1d0c  7407                 JZ 0x2bfa1d15
2bfa1d0e  8bce                 MOV ECX,ESI
2bfa1d10  e8e7a00000           CALL 0x2bfabdfc
2bfa1d15  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1d1c  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1d1f  5e                   POP ESI
2bfa1d20  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1d27  8be5                 MOV ESP,EBP
2bfa1d29  5d                   POP EBP
2bfa1d2a  c3                   RET

; ==== FUNCTION FUN_2bfa1d2b entry=2bfa1d2b sig=undefined __cdecl FUN_2bfa1d2b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1d2b  b8b8effa2b           MOV EAX,0x2bfaefb8
2bfa1d30  e93b040000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1d35 entry=2bfa1d35 sig=undefined __stdcall FUN_2bfa1d35(void)
2bfa1d35  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1d38  e8e5950000           CALL 0x2bfab322
2bfa1d3d  c3                   RET

; ==== FUNCTION FUN_2bfa1d3e entry=2bfa1d3e sig=undefined __stdcall FUN_2bfa1d3e(LPVOID param_1)
2bfa1d3e  ff742404             PUSH dword ptr [ESP + 0x4]
2bfa1d42  e87f4b0000           CALL 0x2bfa68c6
2bfa1d47  83c404               ADD ESP,0x4
2bfa1d4a  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1d4d entry=2bfa1d4d sig=undefined __stdcall FUN_2bfa1d4d(void)
2bfa1d4d  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1d50 entry=2bfa1d50 sig=undefined __fastcall FUN_2bfa1d50(int param_1)
2bfa1d50  6a00                 PUSH 0x0
2bfa1d52  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa1d55  ff158056fb2b         CALL dword ptr [0x2bfb5680]
2bfa1d5b  c3                   RET

; ==== FUNCTION FUN_2bfa1d5c entry=2bfa1d5c sig=undefined __fastcall FUN_2bfa1d5c(int param_1)
2bfa1d5c  6a01                 PUSH 0x1
2bfa1d5e  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa1d61  ff158056fb2b         CALL dword ptr [0x2bfb5680]
2bfa1d67  c3                   RET

; ==== FUNCTION FUN_2bfa1d68 entry=2bfa1d68 sig=undefined __stdcall FUN_2bfa1d68(void)
2bfa1d68  e83c950000           CALL 0x2bfab2a9
2bfa1d6d  8b4804               MOV ECX,dword ptr [EAX + 0x4]
2bfa1d70  e9887c0000           JMP 0x2bfa99fd

; ==== FUNCTION CreateObject entry=2bfa1d75 sig=undefined4 * __stdcall CreateObject(void)
2bfa1d75  b8cf1dfa2b           MOV EAX,0x2bfa1dcf
2bfa1d7a  e8c10a0000           CALL 0x2bfa2840
2bfa1d7f  83ec04               SUB ESP,0x4
2bfa1d82  56                   PUSH ESI
2bfa1d83  6a30                 PUSH 0x30
2bfa1d85  e87a950000           CALL 0x2bfab304
2bfa1d8a  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa1d8d  8bf0                 MOV ESI,EAX
2bfa1d8f  33c0                 XOR EAX,EAX
2bfa1d91  85f6                 TEST ESI,ESI
2bfa1d93  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa1d96  741f                 JZ 0x2bfa1db7
2bfa1d98  c645fc01             MOV byte ptr [EBP + -0x4],0x1
2bfa1d9c  c7064cd5fa2b         MOV dword ptr [ESI],0x2bfad54c
2bfa1da2  8845fc               MOV byte ptr [EBP + -0x4],AL
2bfa1da5  8bc6                 MOV EAX,ESI
2bfa1da7  c7066cd9fa2b         MOV dword ptr [ESI],0x2bfad96c
2bfa1dad  eb0a                 JMP 0x2bfa1db9

; ==== FUNCTION FUN_2bfa1daf entry=2bfa1daf sig=undefined __stdcall FUN_2bfa1daf(void)
2bfa1daf  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1db2  e9f9fdffff           JMP 0x2bfa1bb0
2bfa1db7  33c0                 XOR EAX,EAX
2bfa1db9  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1dc0  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1dc3  5e                   POP ESI
2bfa1dc4  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1dcb  8be5                 MOV ESP,EBP
2bfa1dcd  5d                   POP EBP
2bfa1dce  c3                   RET

; ==== FUNCTION FUN_2bfa1dcf entry=2bfa1dcf sig=undefined __cdecl FUN_2bfa1dcf(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1dcf  b810f1fa2b           MOV EAX,0x2bfaf110
2bfa1dd4  e997030000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1dd9 entry=2bfa1dd9 sig=undefined __stdcall FUN_2bfa1dd9(void)
2bfa1dd9  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1ddc  e841950000           CALL 0x2bfab322
2bfa1de1  c3                   RET

; ==== FUNCTION _AFX_CTL3D_STATE::`scalar_deleting_destructor' entry=2bfa1de2 sig=void * __thiscall `scalar_deleting_destructor'(_AFX_CTL3D_STATE * this, uint param_1)
2bfa1de2  56                   PUSH ESI
2bfa1de3  8bf1                 MOV ESI,ECX
2bfa1de5  e8e2a00000           CALL 0x2bfabecc
2bfa1dea  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfa1def  7406                 JZ 0x2bfa1df7
2bfa1df1  56                   PUSH ESI
2bfa1df2  e82b950000           CALL 0x2bfab322
2bfa1df7  8bc6                 MOV EAX,ESI
2bfa1df9  5e                   POP ESI
2bfa1dfa  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1dfd entry=2bfa1dfd sig=undefined __fastcall FUN_2bfa1dfd(int * param_1)
2bfa1dfd  8b01                 MOV EAX,dword ptr [ECX]
2bfa1dff  ffa0c8000000         JMP dword ptr [EAX + 0xc8]

; ==== FUNCTION FUN_2bfa1e05 entry=2bfa1e05 sig=undefined __fastcall FUN_2bfa1e05(int * param_1)
2bfa1e05  8b01                 MOV EAX,dword ptr [ECX]
2bfa1e07  ffa0cc000000         JMP dword ptr [EAX + 0xcc]

; ==== FUNCTION FUN_2bfa1e0d entry=2bfa1e0d sig=undefined4 __stdcall FUN_2bfa1e0d(void)
2bfa1e0d  b85f1efa2b           MOV EAX,0x2bfa1e5f
2bfa1e12  e8290a0000           CALL 0x2bfa2840
2bfa1e17  83ec04               SUB ESP,0x4
2bfa1e1a  c7018cdcfa2b         MOV dword ptr [ECX],0x2bfadc8c
2bfa1e20  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa1e27  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa1e2a  e8f8810000           CALL 0x2bfaa027
2bfa1e2f  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1e36  e82e000000           CALL 0x2bfa1e69
2bfa1e3b  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfa1e3f  740b                 JZ 0x2bfa1e4c
2bfa1e41  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1e44  e87d4a0000           CALL 0x2bfa68c6
2bfa1e49  83c404               ADD ESP,0x4
2bfa1e4c  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa1e4f  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1e52  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1e59  8be5                 MOV ESP,EBP
2bfa1e5b  5d                   POP EBP
2bfa1e5c  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1e5f entry=2bfa1e5f sig=undefined __cdecl FUN_2bfa1e5f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1e5f  b808f3fa2b           MOV EAX,0x2bfaf308
2bfa1e64  e907030000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1e69 entry=2bfa1e69 sig=undefined __stdcall FUN_2bfa1e69(void)
2bfa1e69  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1e6c  e9dafaffff           JMP 0x2bfa194b

; ==== FUNCTION FUN_2bfa1e71 entry=2bfa1e71 sig=undefined4 __stdcall FUN_2bfa1e71(void)
2bfa1e71  b8b71efa2b           MOV EAX,0x2bfa1eb7
2bfa1e76  e8c5090000           CALL 0x2bfa2840
2bfa1e7b  83ec04               SUB ESP,0x4
2bfa1e7e  c70144ddfa2b         MOV dword ptr [ECX],0x2bfadd44
2bfa1e84  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1e8b  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa1e8e  e82e000000           CALL 0x2bfa1ec1
2bfa1e93  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfa1e97  740b                 JZ 0x2bfa1ea4
2bfa1e99  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1e9c  e8254a0000           CALL 0x2bfa68c6
2bfa1ea1  83c404               ADD ESP,0x4
2bfa1ea4  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa1ea7  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1eaa  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1eb1  8be5                 MOV ESP,EBP
2bfa1eb3  5d                   POP EBP
2bfa1eb4  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1eb7 entry=2bfa1eb7 sig=undefined __cdecl FUN_2bfa1eb7(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1eb7  b8d8f4fa2b           MOV EAX,0x2bfaf4d8
2bfa1ebc  e9af020000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1ec1 entry=2bfa1ec1 sig=undefined __stdcall FUN_2bfa1ec1(void)
2bfa1ec1  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1ec4  e981fbffff           JMP 0x2bfa1a4a

; ==== FUNCTION FUN_2bfa1ec9 entry=2bfa1ec9 sig=undefined4 __stdcall FUN_2bfa1ec9(void)
2bfa1ec9  b80f1ffa2b           MOV EAX,0x2bfa1f0f
2bfa1ece  e86d090000           CALL 0x2bfa2840
2bfa1ed3  83ec04               SUB ESP,0x4
2bfa1ed6  c70164ddfa2b         MOV dword ptr [ECX],0x2bfadd64
2bfa1edc  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1ee3  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa1ee6  e82e000000           CALL 0x2bfa1f19
2bfa1eeb  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfa1eef  740b                 JZ 0x2bfa1efc
2bfa1ef1  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1ef4  e8cd490000           CALL 0x2bfa68c6
2bfa1ef9  83c404               ADD ESP,0x4
2bfa1efc  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa1eff  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1f02  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1f09  8be5                 MOV ESP,EBP
2bfa1f0b  5d                   POP EBP
2bfa1f0c  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1f0f entry=2bfa1f0f sig=undefined __cdecl FUN_2bfa1f0f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1f0f  b800f5fa2b           MOV EAX,0x2bfaf500
2bfa1f14  e957020000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1f19 entry=2bfa1f19 sig=undefined __stdcall FUN_2bfa1f19(void)
2bfa1f19  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1f1c  e929fbffff           JMP 0x2bfa1a4a

; ==== FUNCTION FUN_2bfa1f21 entry=2bfa1f21 sig=undefined4 __stdcall FUN_2bfa1f21(void)
2bfa1f21  b8731ffa2b           MOV EAX,0x2bfa1f73
2bfa1f26  e815090000           CALL 0x2bfa2840
2bfa1f2b  83ec04               SUB ESP,0x4
2bfa1f2e  c7012cddfa2b         MOV dword ptr [ECX],0x2bfadd2c
2bfa1f34  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa1f3b  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa1f3e  e876890000           CALL 0x2bfaa8b9
2bfa1f43  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa1f4a  e82e000000           CALL 0x2bfa1f7d
2bfa1f4f  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfa1f53  740b                 JZ 0x2bfa1f60
2bfa1f55  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa1f58  e869490000           CALL 0x2bfa68c6
2bfa1f5d  83c404               ADD ESP,0x4
2bfa1f60  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa1f63  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa1f66  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa1f6d  8be5                 MOV ESP,EBP
2bfa1f6f  5d                   POP EBP
2bfa1f70  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1f73 entry=2bfa1f73 sig=undefined __cdecl FUN_2bfa1f73(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa1f73  b828f5fa2b           MOV EAX,0x2bfaf528
2bfa1f78  e9f3010000           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa1f7d entry=2bfa1f7d sig=undefined __stdcall FUN_2bfa1f7d(void)
2bfa1f7d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa1f80  e9c6f9ffff           JMP 0x2bfa194b

; ==== FUNCTION FUN_2bfa1f85 entry=2bfa1f85 sig=undefined __thiscall FUN_2bfa1f85(void * this, int param_1, int param_2)
2bfa1f85  ff742408             PUSH dword ptr [ESP + 0x8]
2bfa1f89  ff742408             PUSH dword ptr [ESP + 0x8]
2bfa1f8d  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa1f90  ff152c54fb2b         CALL dword ptr [0x2bfb542c]
2bfa1f96  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa1f99 entry=2bfa1f99 sig=undefined __thiscall FUN_2bfa1f99(void * this, RECT * param_1)
2bfa1f99  ff742404             PUSH dword ptr [ESP + 0x4]
2bfa1f9d  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa1fa0  ff153054fb2b         CALL dword ptr [0x2bfb5430]
2bfa1fa6  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa1fa9 entry=2bfa1fa9 sig=undefined __thiscall FUN_2bfa1fa9(void * this, int param_1, int param_2, LPCSTR param_3, int param_4)
2bfa1fa9  55                   PUSH EBP
2bfa1faa  8bec                 MOV EBP,ESP
2bfa1fac  ff742414             PUSH dword ptr [ESP + 0x14]
2bfa1fb0  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa1fb3  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa1fb6  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa1fb9  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa1fbc  ff153c54fb2b         CALL dword ptr [0x2bfb543c]
2bfa1fc2  5d                   POP EBP
2bfa1fc3  c21000               RET 0x10

; ==== FUNCTION CDC::ExtTextOutA entry=2bfa1fc6 sig=int __thiscall ExtTextOutA(CDC * this, int param_1, int param_2, uint param_3, tagRECT * param_4, char * param_5, uint param_6, int * param_7)
2bfa1fc6  55                   PUSH EBP
2bfa1fc7  8bec                 MOV EBP,ESP
2bfa1fc9  ff742420             PUSH dword ptr [ESP + 0x20]
2bfa1fcd  ff751c               PUSH dword ptr [EBP + 0x1c]
2bfa1fd0  ff7518               PUSH dword ptr [EBP + 0x18]
2bfa1fd3  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa1fd6  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa1fd9  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa1fdc  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa1fdf  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa1fe2  ff153454fb2b         CALL dword ptr [0x2bfb5434]
2bfa1fe8  5d                   POP EBP
2bfa1fe9  c21c00               RET 0x1c

; ==== FUNCTION CDC::TabbedTextOutA entry=2bfa1fec sig=CSize __thiscall TabbedTextOutA(CDC * this, int param_1, int param_2, char * param_3, int param_4, int param_5, int * param_6, int param_7)
2bfa1fec  55                   PUSH EBP
2bfa1fed  8bec                 MOV EBP,ESP
2bfa1fef  ff742424             PUSH dword ptr [ESP + 0x24]
2bfa1ff3  ff7520               PUSH dword ptr [EBP + 0x20]
2bfa1ff6  ff751c               PUSH dword ptr [EBP + 0x1c]
2bfa1ff9  ff7518               PUSH dword ptr [EBP + 0x18]
2bfa1ffc  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa1fff  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa2002  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa2005  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa2008  ff15d855fb2b         CALL dword ptr [0x2bfb55d8]
2bfa200e  0fbfc8               MOVSX ECX,AX
2bfa2011  c1e810               SHR EAX,0x10
2bfa2014  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfa2017  5d                   POP EBP
2bfa2018  890a                 MOV dword ptr [EDX],ECX
2bfa201a  0fbfc8               MOVSX ECX,AX
2bfa201d  8bc2                 MOV EAX,EDX
2bfa201f  894a04               MOV dword ptr [EDX + 0x4],ECX
2bfa2022  c22000               RET 0x20

; ==== FUNCTION FUN_2bfa2025 entry=2bfa2025 sig=undefined __thiscall FUN_2bfa2025(void * this, LPCSTR param_1, int param_2, LPRECT param_3, UINT param_4)
2bfa2025  55                   PUSH EBP
2bfa2026  8bec                 MOV EBP,ESP
2bfa2028  ff742414             PUSH dword ptr [ESP + 0x14]
2bfa202c  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa202f  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa2032  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa2035  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa2038  ff15dc55fb2b         CALL dword ptr [0x2bfb55dc]
2bfa203e  5d                   POP EBP
2bfa203f  c21000               RET 0x10

; ==== FUNCTION FUN_2bfa2042 entry=2bfa2042 sig=undefined __thiscall FUN_2bfa2042(void * this, int param_1, GRAYSTRINGPROC param_2, LPARAM param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
2bfa2042  55                   PUSH EBP
2bfa2043  ba00000000           MOV EDX,0x0
2bfa2048  8bec                 MOV EBP,ESP
2bfa204a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa204e  85c0                 TEST EAX,EAX
2bfa2050  7403                 JZ 0x2bfa2055
2bfa2052  8b5004               MOV EDX,dword ptr [EAX + 0x4]
2bfa2055  ff7524               PUSH dword ptr [EBP + 0x24]
2bfa2058  ff7520               PUSH dword ptr [EBP + 0x20]
2bfa205b  ff751c               PUSH dword ptr [EBP + 0x1c]
2bfa205e  ff7518               PUSH dword ptr [EBP + 0x18]
2bfa2061  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa2064  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa2067  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa206a  52                   PUSH EDX
2bfa206b  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa206e  ff15e055fb2b         CALL dword ptr [0x2bfb55e0]
2bfa2074  5d                   POP EBP
2bfa2075  c22000               RET 0x20

; ==== FUNCTION FUN_2bfa2078 entry=2bfa2078 sig=undefined __thiscall FUN_2bfa2078(void * this, int param_1, int param_2, LPCSTR param_3, LPVOID param_4)
2bfa2078  55                   PUSH EBP
2bfa2079  8bec                 MOV EBP,ESP
2bfa207b  ff742414             PUSH dword ptr [ESP + 0x14]
2bfa207f  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa2082  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa2085  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa2088  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa208b  ff153854fb2b         CALL dword ptr [0x2bfb5438]
2bfa2091  5d                   POP EBP
2bfa2092  c21000               RET 0x10
compiler_data_2bfa2095:
2bfa2095  db[11] 

; ==== FUNCTION _JumpToContinuation entry=2bfa20a0 sig=void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
2bfa20a0  55                   PUSH EBP
2bfa20a1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa20a5  8bec                 MOV EBP,ESP
2bfa20a7  83c00c               ADD EAX,0xc
2bfa20aa  83ec04               SUB ESP,0x4
2bfa20ad  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa20b0  53                   PUSH EBX
2bfa20b1  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
2bfa20b8  8b03                 MOV EAX,dword ptr [EBX]
2bfa20ba  64a300000000         MOV FS:[0x0],EAX
2bfa20c0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa20c3  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
2bfa20c6  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
2bfa20c9  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
2bfa20cc  ffe0                 JMP EAX

; ==== FUNCTION FUN_2bfa20ce entry=2bfa20ce sig=undefined __stdcall FUN_2bfa20ce(void)
2bfa20ce  5b                   POP EBX
2bfa20cf  8be5                 MOV ESP,EBP
2bfa20d1  5d                   POP EBP
2bfa20d2  c20800               RET 0x8

; ==== FUNCTION __break entry=2bfa20d5 sig=noreturn undefined __stdcall __break(void)
2bfa20d5  cc                   INT3

; ==== FUNCTION __break entry=2bfa20d6 sig=noreturn undefined __stdcall __break(void)
2bfa20d6  cc                   INT3

; ==== FUNCTION __break entry=2bfa20d7 sig=noreturn undefined __stdcall __break(void)
2bfa20d7  cc                   INT3

; ==== FUNCTION __break entry=2bfa20d8 sig=noreturn undefined __stdcall __break(void)
2bfa20d8  cc                   INT3

; ==== FUNCTION __break entry=2bfa20d9 sig=noreturn undefined __stdcall __break(void)
2bfa20d9  cc                   INT3

; ==== FUNCTION __break entry=2bfa20da sig=noreturn undefined __stdcall __break(void)
2bfa20da  cc                   INT3

; ==== FUNCTION __break entry=2bfa20db sig=noreturn undefined __stdcall __break(void)
2bfa20db  cc                   INT3

; ==== FUNCTION __break entry=2bfa20dc sig=noreturn undefined __stdcall __break(void)
2bfa20dc  cc                   INT3

; ==== FUNCTION __break entry=2bfa20dd sig=noreturn undefined __stdcall __break(void)
2bfa20dd  cc                   INT3

; ==== FUNCTION __break entry=2bfa20de sig=noreturn undefined __stdcall __break(void)
2bfa20de  cc                   INT3

; ==== FUNCTION __break entry=2bfa20df sig=noreturn undefined __stdcall __break(void)
2bfa20df  cc                   INT3

; ==== FUNCTION _CallMemberFunction0 entry=2bfa20e0 sig=void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
2bfa20e0  58                   POP EAX
2bfa20e1  59                   POP ECX
2bfa20e2  870424               XCHG dword ptr [ESP],EAX
2bfa20e5  ffe0                 JMP EAX
compiler_data_2bfa20e7:
2bfa20e7  db[9] 

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=2bfa20f0 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
2bfa20f0  58                   POP EAX
2bfa20f1  59                   POP ECX
2bfa20f2  870424               XCHG dword ptr [ESP],EAX
2bfa20f5  ffe0                 JMP EAX
compiler_data_2bfa20f7:
2bfa20f7  db[9] 

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=2bfa2100 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
2bfa2100  58                   POP EAX
2bfa2101  59                   POP ECX
2bfa2102  870424               XCHG dword ptr [ESP],EAX
2bfa2105  ffe0                 JMP EAX
compiler_data_2bfa2107:
2bfa2107  db[9] 

; ==== FUNCTION _UnwindNestedFrames entry=2bfa2110 sig=void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
2bfa2110  55                   PUSH EBP
2bfa2111  8bec                 MOV EBP,ESP
2bfa2113  83ec08               SUB ESP,0x8
2bfa2116  53                   PUSH EBX
2bfa2117  56                   PUSH ESI
2bfa2118  57                   PUSH EDI
2bfa2119  64a100000000         MOV EAX,FS:[0x0]
2bfa211f  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa2122  c745f83c21fa2b       MOV dword ptr [EBP + -0x8],0x2bfa213c
2bfa2129  6a00                 PUSH 0x0
2bfa212b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa212e  50                   PUSH EAX
2bfa212f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa2132  50                   PUSH EAX
2bfa2133  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2136  50                   PUSH EAX
2bfa2137  e8a0430000           CALL 0x2bfa64dc
2bfa213c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa213f  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
2bfa2143  64a100000000         MOV EAX,FS:[0x0]
2bfa2149  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
2bfa214c  8903                 MOV dword ptr [EBX],EAX
2bfa214e  64891d00000000       MOV dword ptr FS:[0x0],EBX
2bfa2155  e900000000           JMP 0x2bfa215a
2bfa215a  5f                   POP EDI
2bfa215b  5e                   POP ESI
2bfa215c  5b                   POP EBX
2bfa215d  c9                   LEAVE
2bfa215e  c20800               RET 0x8
compiler_data_2bfa2161:
2bfa2161  db[15] 

; ==== FUNCTION ___CxxFrameHandler entry=2bfa2170 sig=undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa2170  55                   PUSH EBP
2bfa2171  8bec                 MOV EBP,ESP
2bfa2173  83ec08               SUB ESP,0x8
2bfa2176  53                   PUSH EBX
2bfa2177  56                   PUSH ESI
2bfa2178  57                   PUSH EDI
2bfa2179  fc                   CLD
2bfa217a  8945f8               MOV dword ptr [EBP + -0x8],EAX
2bfa217d  6a00                 PUSH 0x0
2bfa217f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa2182  6a00                 PUSH 0x0
2bfa2184  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
2bfa2187  6a00                 PUSH 0x0
2bfa2189  8b5510               MOV EDX,dword ptr [EBP + 0x10]
2bfa218c  50                   PUSH EAX
2bfa218d  51                   PUSH ECX
2bfa218e  52                   PUSH EDX
2bfa218f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa2192  50                   PUSH EAX
2bfa2193  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa2196  51                   PUSH ECX
2bfa2197  e8f4100000           CALL 0x2bfa3290
2bfa219c  83c420               ADD ESP,0x20
2bfa219f  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa21a2  5f                   POP EDI
2bfa21a3  5e                   POP ESI
2bfa21a4  5b                   POP EBX
2bfa21a5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa21a8  8be5                 MOV ESP,EBP
2bfa21aa  5d                   POP EBP
2bfa21ab  c3                   RET
compiler_data_2bfa21ac:
2bfa21ac  db[4] 

; ==== FUNCTION _CallCatchBlock2 entry=2bfa21b0 sig=void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
2bfa21b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa21b4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa21b8  83ec14               SUB ESP,0x14
2bfa21bb  89442408             MOV dword ptr [ESP + 0x8],EAX
2bfa21bf  894c240c             MOV dword ptr [ESP + 0xc],ECX
2bfa21c3  c744240000000000     MOV dword ptr [ESP],0x0
2bfa21cb  c74424042022fa2b     MOV dword ptr [ESP + 0x4],0x2bfa2220
2bfa21d3  8b442424             MOV EAX,dword ptr [ESP + 0x24]
2bfa21d7  40                   INC EAX
2bfa21d8  89442410             MOV dword ptr [ESP + 0x10],EAX
2bfa21dc  64a100000000         MOV EAX,FS:[0x0]
2bfa21e2  89442400             MOV dword ptr [ESP],EAX
2bfa21e6  8d442400             LEA EAX,[ESP]
2bfa21ea  64a300000000         MOV FS:[0x0],EAX
2bfa21f0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
2bfa21f4  50                   PUSH EAX
2bfa21f5  51                   PUSH ECX
2bfa21f6  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
2bfa21fa  51                   PUSH ECX
2bfa21fb  e8001b0000           CALL 0x2bfa3d00
2bfa2200  8bc8                 MOV ECX,EAX
2bfa2202  8b442400             MOV EAX,dword ptr [ESP]
2bfa2206  64a300000000         MOV FS:[0x0],EAX
2bfa220c  8bc1                 MOV EAX,ECX
2bfa220e  83c414               ADD ESP,0x14
2bfa2211  c3                   RET
compiler_data_2bfa2212:
2bfa2212  db[14] 

; ==== FUNCTION FUN_2bfa2220 entry=2bfa2220 sig=undefined __cdecl FUN_2bfa2220(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
2bfa2220  fc                   CLD
2bfa2221  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
2bfa2225  6a00                 PUSH 0x0
2bfa2227  51                   PUSH ECX
2bfa2228  8b4110               MOV EAX,dword ptr [ECX + 0x10]
2bfa222b  50                   PUSH EAX
2bfa222c  8b5108               MOV EDX,dword ptr [ECX + 0x8]
2bfa222f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa2233  52                   PUSH EDX
2bfa2234  6a00                 PUSH 0x0
2bfa2236  8b490c               MOV ECX,dword ptr [ECX + 0xc]
2bfa2239  8b542418             MOV EDX,dword ptr [ESP + 0x18]
2bfa223d  50                   PUSH EAX
2bfa223e  51                   PUSH ECX
2bfa223f  52                   PUSH EDX
2bfa2240  e84b100000           CALL 0x2bfa3290
2bfa2245  83c420               ADD ESP,0x20
2bfa2248  c3                   RET
compiler_data_2bfa2249:
2bfa2249  db[7] 

; ==== FUNCTION _CallSETranslator entry=2bfa2250 sig=int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
2bfa2250  55                   PUSH EBP
2bfa2251  8bec                 MOV EBP,ESP
2bfa2253  83ec34               SUB ESP,0x34
2bfa2256  53                   PUSH EBX
2bfa2257  56                   PUSH ESI
2bfa2258  57                   PUSH EDI
2bfa2259  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
2bfa2260  c745d03023fa2b       MOV dword ptr [EBP + -0x30],0x2bfa2330
2bfa2267  8b4518               MOV EAX,dword ptr [EBP + 0x18]
2bfa226a  8945d4               MOV dword ptr [EBP + -0x2c],EAX
2bfa226d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa2270  8945d8               MOV dword ptr [EBP + -0x28],EAX
2bfa2273  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
2bfa2276  8945dc               MOV dword ptr [EBP + -0x24],EAX
2bfa2279  8b4520               MOV EAX,dword ptr [EBP + 0x20]
2bfa227c  8945e0               MOV dword ptr [EBP + -0x20],EAX
2bfa227f  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
2bfa2286  c745e800000000       MOV dword ptr [EBP + -0x18],0x0
2bfa228d  c745ec00000000       MOV dword ptr [EBP + -0x14],0x0
2bfa2294  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
2bfa229b  c745e4e922fa2b       MOV dword ptr [EBP + -0x1c],0x2bfa22e9
2bfa22a2  8965e8               MOV dword ptr [EBP + -0x18],ESP
2bfa22a5  896dec               MOV dword ptr [EBP + -0x14],EBP
2bfa22a8  64a100000000         MOV EAX,FS:[0x0]
2bfa22ae  8945cc               MOV dword ptr [EBP + -0x34],EAX
2bfa22b1  8d45cc               LEA EAX,[EBP + -0x34]
2bfa22b4  64a300000000         MOV FS:[0x0],EAX
2bfa22ba  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfa22c1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa22c4  8945f4               MOV dword ptr [EBP + -0xc],EAX
2bfa22c7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa22ca  8945f8               MOV dword ptr [EBP + -0x8],EAX
2bfa22cd  8d45f4               LEA EAX,[EBP + -0xc]
2bfa22d0  50                   PUSH EAX
2bfa22d1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa22d4  8b00                 MOV EAX,dword ptr [EAX]
2bfa22d6  50                   PUSH EAX
2bfa22d7  e8241b0000           CALL 0x2bfa3e00
2bfa22dc  ff5068               CALL dword ptr [EAX + 0x68]
2bfa22df  83c408               ADD ESP,0x8
2bfa22e2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa22e9  837df000             CMP dword ptr [EBP + -0x10],0x0
2bfa22ed  0f841a000000         JZ 0x2bfa230d
2bfa22f3  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
2bfa22fa  8b03                 MOV EAX,dword ptr [EBX]
2bfa22fc  8b5dcc               MOV EBX,dword ptr [EBP + -0x34]
2bfa22ff  8903                 MOV dword ptr [EBX],EAX
2bfa2301  64891d00000000       MOV dword ptr FS:[0x0],EBX
2bfa2308  e909000000           JMP 0x2bfa2316
2bfa230d  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
2bfa2310  64a300000000         MOV FS:[0x0],EAX
2bfa2316  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa2319  e900000000           JMP 0x2bfa231e
2bfa231e  5f                   POP EDI
2bfa231f  5e                   POP ESI
2bfa2320  5b                   POP EBX
2bfa2321  c9                   LEAVE
2bfa2322  c3                   RET
compiler_data_2bfa2323:
2bfa2323  db[13] 

; ==== FUNCTION TranslatorGuardHandler entry=2bfa2330 sig=_EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
2bfa2330  55                   PUSH EBP
2bfa2331  8bec                 MOV EBP,ESP
2bfa2333  53                   PUSH EBX
2bfa2334  56                   PUSH ESI
2bfa2335  fc                   CLD
2bfa2336  8b7508               MOV ESI,dword ptr [EBP + 0x8]
2bfa2339  f6460466             TEST byte ptr [ESI + 0x4],0x66
2bfa233d  7413                 JZ 0x2bfa2352
2bfa233f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa2342  5e                   POP ESI
2bfa2343  5b                   POP EBX
2bfa2344  5d                   POP EBP
2bfa2345  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
2bfa234c  b801000000           MOV EAX,0x1
2bfa2351  c3                   RET
2bfa2352  6a01                 PUSH 0x1
2bfa2354  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa2357  8b4814               MOV ECX,dword ptr [EAX + 0x14]
2bfa235a  8b5010               MOV EDX,dword ptr [EAX + 0x10]
2bfa235d  51                   PUSH ECX
2bfa235e  52                   PUSH EDX
2bfa235f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
2bfa2362  8b5510               MOV EDX,dword ptr [EBP + 0x10]
2bfa2365  51                   PUSH ECX
2bfa2366  6a00                 PUSH 0x0
2bfa2368  52                   PUSH EDX
2bfa2369  8b480c               MOV ECX,dword ptr [EAX + 0xc]
2bfa236c  51                   PUSH ECX
2bfa236d  56                   PUSH ESI
2bfa236e  e81d0f0000           CALL 0x2bfa3290
2bfa2373  83c420               ADD ESP,0x20
2bfa2376  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
2bfa2379  83792400             CMP dword ptr [ECX + 0x24],0x0
2bfa237d  7507                 JNZ 0x2bfa2386
2bfa237f  56                   PUSH ESI
2bfa2380  51                   PUSH ECX
2bfa2381  e88afdffff           CALL 0x2bfa2110
2bfa2386  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
2bfa2389  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
2bfa238c  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
2bfa238f  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_2bfa2392 entry=2bfa2392 sig=undefined4 __stdcall FUN_2bfa2392(void)
2bfa2392  b801000000           MOV EAX,0x1
2bfa2397  5e                   POP ESI
2bfa2398  5b                   POP EBX
2bfa2399  5d                   POP EBP
2bfa239a  c3                   RET

; ==== FUNCTION __break entry=2bfa239b sig=noreturn undefined __stdcall __break(void)
2bfa239b  cc                   INT3

; ==== FUNCTION __global_unwind2 entry=2bfa239c sig=undefined __cdecl __global_unwind2(PVOID param_1)
2bfa239c  55                   PUSH EBP
2bfa239d  8bec                 MOV EBP,ESP
2bfa239f  53                   PUSH EBX
2bfa23a0  56                   PUSH ESI
2bfa23a1  57                   PUSH EDI
2bfa23a2  55                   PUSH EBP
2bfa23a3  6a00                 PUSH 0x0
2bfa23a5  6a00                 PUSH 0x0
2bfa23a7  68b423fa2b           PUSH 0x2bfa23b4
2bfa23ac  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa23af  e828410000           CALL 0x2bfa64dc
2bfa23b4  5d                   POP EBP
2bfa23b5  5f                   POP EDI
2bfa23b6  5e                   POP ESI
2bfa23b7  5b                   POP EBX
2bfa23b8  8be5                 MOV ESP,EBP
2bfa23ba  5d                   POP EBP
2bfa23bb  c3                   RET

; ==== FUNCTION FUN_2bfa23bc entry=2bfa23bc sig=undefined4 __cdecl FUN_2bfa23bc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
2bfa23bc  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa23c0  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
2bfa23c7  b801000000           MOV EAX,0x1
2bfa23cc  740f                 JZ 0x2bfa23dd
2bfa23ce  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa23d2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
2bfa23d6  8902                 MOV dword ptr [EDX],EAX
2bfa23d8  b803000000           MOV EAX,0x3
2bfa23dd  c3                   RET

; ==== FUNCTION __local_unwind2 entry=2bfa23de sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
2bfa23de  53                   PUSH EBX
2bfa23df  56                   PUSH ESI
2bfa23e0  57                   PUSH EDI
2bfa23e1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa23e5  50                   PUSH EAX
2bfa23e6  6afe                 PUSH -0x2
2bfa23e8  68bc23fa2b           PUSH 0x2bfa23bc
2bfa23ed  64ff3500000000       PUSH dword ptr FS:[0x0]
2bfa23f4  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa23fb  8b442420             MOV EAX,dword ptr [ESP + 0x20]
2bfa23ff  8b5808               MOV EBX,dword ptr [EAX + 0x8]
2bfa2402  8b700c               MOV ESI,dword ptr [EAX + 0xc]
2bfa2405  83feff               CMP ESI,-0x1
2bfa2408  742e                 JZ 0x2bfa2438
2bfa240a  3b742424             CMP ESI,dword ptr [ESP + 0x24]
2bfa240e  7428                 JZ 0x2bfa2438
2bfa2410  8d3476               LEA ESI,[ESI + ESI*0x2]
2bfa2413  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
2bfa2416  894c2408             MOV dword ptr [ESP + 0x8],ECX
2bfa241a  89480c               MOV dword ptr [EAX + 0xc],ECX
2bfa241d  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
2bfa2422  7512                 JNZ 0x2bfa2436
2bfa2424  6801010000           PUSH 0x101
2bfa2429  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
2bfa242d  e840000000           CALL 0x2bfa2472
2bfa2432  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
2bfa2436  ebc3                 JMP 0x2bfa23fb
2bfa2438  648f0500000000       POP dword ptr FS:[0x0]
2bfa243f  83c40c               ADD ESP,0xc
2bfa2442  5f                   POP EDI
2bfa2443  5e                   POP ESI
2bfa2444  5b                   POP EBX
2bfa2445  c3                   RET

; ==== FUNCTION __abnormal_termination entry=2bfa2446 sig=int __cdecl __abnormal_termination(void)
2bfa2446  33c0                 XOR EAX,EAX
2bfa2448  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
2bfa244f  817904bc23fa2b       CMP dword ptr [ECX + 0x4],0x2bfa23bc
2bfa2456  7510                 JNZ 0x2bfa2468
2bfa2458  8b510c               MOV EDX,dword ptr [ECX + 0xc]
2bfa245b  8b520c               MOV EDX,dword ptr [EDX + 0xc]
2bfa245e  395108               CMP dword ptr [ECX + 0x8],EDX
2bfa2461  7505                 JNZ 0x2bfa2468
2bfa2463  b801000000           MOV EAX,0x1
2bfa2468  c3                   RET

; ==== FUNCTION FUN_2bfa2469 entry=2bfa2469 sig=undefined __fastcall FUN_2bfa2469(undefined4 param_1)
2bfa2469  53                   PUSH EBX
2bfa246a  51                   PUSH ECX
2bfa246b  bb8808fb2b           MOV EBX,0x2bfb0888
2bfa2470  eb0a                 JMP 0x2bfa247c

; ==== FUNCTION FUN_2bfa2472 entry=2bfa2472 sig=undefined __stdcall FUN_2bfa2472(void)
2bfa2472  53                   PUSH EBX
2bfa2473  51                   PUSH ECX
2bfa2474  bb8808fb2b           MOV EBX,0x2bfb0888
2bfa2479  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa247c  894b08               MOV dword ptr [EBX + 0x8],ECX
2bfa247f  894304               MOV dword ptr [EBX + 0x4],EAX
2bfa2482  896b0c               MOV dword ptr [EBX + 0xc],EBP
2bfa2485  59                   POP ECX
2bfa2486  5b                   POP EBX
2bfa2487  c20400               RET 0x4
compiler_data_2bfa248a:
2bfa248a  db[6] 

; ==== FUNCTION FUN_2bfa2490 entry=2bfa2490 sig=undefined __stdcall FUN_2bfa2490(void)
2bfa2490  6a19                 PUSH 0x19
2bfa2492  e819030000           CALL 0x2bfa27b0
2bfa2497  83c404               ADD ESP,0x4
2bfa249a  c3                   RET
compiler_data_2bfa249b:
2bfa249b  db[5] 

; ==== FUNCTION FUN_2bfa24a0 entry=2bfa24a0 sig=undefined __cdecl FUN_2bfa24a0(LPVOID param_1)
2bfa24a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa24a4  85c0                 TEST EAX,EAX
2bfa24a6  740f                 JZ 0x2bfa24b7
2bfa24a8  50                   PUSH EAX
2bfa24a9  6a00                 PUSH 0x0
2bfa24ab  a1b04bfb2b           MOV EAX,[0x2bfb4bb0]
2bfa24b0  50                   PUSH EAX
2bfa24b1  ff154854fb2b         CALL dword ptr [0x2bfb5448]
2bfa24b7  c3                   RET
compiler_data_2bfa24b8:
2bfa24b8  db[8] 

; ==== FUNCTION FUN_2bfa24c0 entry=2bfa24c0 sig=undefined __stdcall FUN_2bfa24c0(void)
2bfa24c0  51                   PUSH ECX
2bfa24c1  3d00100000           CMP EAX,0x1000
2bfa24c6  8d4c2408             LEA ECX,[ESP + 0x8]
2bfa24ca  7214                 JC 0x2bfa24e0
2bfa24cc  81e900100000         SUB ECX,0x1000
2bfa24d2  2d00100000           SUB EAX,0x1000
2bfa24d7  8501                 TEST dword ptr [ECX],EAX
2bfa24d9  3d00100000           CMP EAX,0x1000
2bfa24de  73ec                 JNC 0x2bfa24cc
2bfa24e0  2bc8                 SUB ECX,EAX
2bfa24e2  8bc4                 MOV EAX,ESP
2bfa24e4  8501                 TEST dword ptr [ECX],EAX
2bfa24e6  8be1                 MOV ESP,ECX
2bfa24e8  8b08                 MOV ECX,dword ptr [EAX]
2bfa24ea  8b4004               MOV EAX,dword ptr [EAX + 0x4]
2bfa24ed  50                   PUSH EAX
2bfa24ee  c3                   RET
compiler_data_2bfa24ef:
2bfa24ef  db[1] 

; ==== FUNCTION FUN_2bfa24f0 entry=2bfa24f0 sig=int __cdecl FUN_2bfa24f0(short * param_1)
2bfa24f0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
2bfa24f4  8bc2                 MOV EAX,EDX
2bfa24f6  8bc8                 MOV ECX,EAX
2bfa24f8  83c002               ADD EAX,0x2
2bfa24fb  66833900             CMP word ptr [ECX],0x0
2bfa24ff  75f5                 JNZ 0x2bfa24f6
2bfa2501  2bc2                 SUB EAX,EDX
2bfa2503  c1f801               SAR EAX,0x1
2bfa2506  48                   DEC EAX
2bfa2507  c3                   RET
compiler_data_2bfa2508:
2bfa2508  db[8] 

; ==== FUNCTION FUN_2bfa2510 entry=2bfa2510 sig=undefined __cdecl FUN_2bfa2510(SIZE_T param_1)
2bfa2510  a1b40efb2b           MOV EAX,[0x2bfb0eb4]
2bfa2515  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa2519  50                   PUSH EAX
2bfa251a  51                   PUSH ECX
2bfa251b  e810000000           CALL 0x2bfa2530
2bfa2520  83c408               ADD ESP,0x8
2bfa2523  c3                   RET
compiler_data_2bfa2524:
2bfa2524  db[12] 

; ==== FUNCTION FUN_2bfa2530 entry=2bfa2530 sig=int __cdecl FUN_2bfa2530(SIZE_T param_1, int param_2)
2bfa2530  56                   PUSH ESI
2bfa2531  57                   PUSH EDI
2bfa2532  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
2bfa2536  83ffe0               CMP EDI,-0x20
2bfa2539  7605                 JBE 0x2bfa2540
2bfa253b  33c0                 XOR EAX,EAX
2bfa253d  5f                   POP EDI
2bfa253e  5e                   POP ESI
2bfa253f  c3                   RET
2bfa2540  85ff                 TEST EDI,EDI
2bfa2542  7505                 JNZ 0x2bfa2549
2bfa2544  bf01000000           MOV EDI,0x1
2bfa2549  8b742410             MOV ESI,dword ptr [ESP + 0x10]
2bfa254d  57                   PUSH EDI
2bfa254e  e81d000000           CALL 0x2bfa2570
2bfa2553  83c404               ADD ESP,0x4
2bfa2556  85c0                 TEST EAX,EAX
2bfa2558  7513                 JNZ 0x2bfa256d
2bfa255a  85f6                 TEST ESI,ESI
2bfa255c  740f                 JZ 0x2bfa256d
2bfa255e  57                   PUSH EDI
2bfa255f  e8ec190000           CALL 0x2bfa3f50
2bfa2564  83c404               ADD ESP,0x4
2bfa2567  85c0                 TEST EAX,EAX
2bfa2569  75e2                 JNZ 0x2bfa254d
2bfa256b  33c0                 XOR EAX,EAX
2bfa256d  5f                   POP EDI
2bfa256e  5e                   POP ESI
2bfa256f  c3                   RET

; ==== FUNCTION FUN_2bfa2570 entry=2bfa2570 sig=undefined __cdecl FUN_2bfa2570(SIZE_T param_1)
2bfa2570  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa2574  8b0db04bfb2b         MOV ECX,dword ptr [0x2bfb4bb0]
2bfa257a  50                   PUSH EAX
2bfa257b  6a00                 PUSH 0x0
2bfa257d  51                   PUSH ECX
2bfa257e  ff154c54fb2b         CALL dword ptr [0x2bfb544c]
2bfa2584  c3                   RET
compiler_data_2bfa2585:
2bfa2585  db[11] 

; ==== FUNCTION FUN_2bfa2590 entry=2bfa2590 sig=undefined4 __stdcall FUN_2bfa2590(undefined4 param_1, int param_2)
2bfa2590  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa2594  83f801               CMP EAX,0x1
2bfa2597  0f85ec000000         JNZ 0x2bfa2689
2bfa259d  ff152855fb2b         CALL dword ptr [0x2bfb5528]
2bfa25a3  833dac08fb2b00       CMP dword ptr [0x2bfb08ac],0x0
2bfa25aa  a3e808fb2b           MOV [0x2bfb08e8],EAX
2bfa25af  753e                 JNZ 0x2bfa25ef
2bfa25b1  3c03                 CMP AL,0x3
2bfa25b3  7511                 JNZ 0x2bfa25c6
2bfa25b5  a900000080           TEST EAX,0x80000000
2bfa25ba  740a                 JZ 0x2bfa25c6
2bfa25bc  6a02                 PUSH 0x2
2bfa25be  e80d210000           CALL 0x2bfa46d0
2bfa25c3  83c404               ADD ESP,0x4
2bfa25c6  68b808fb2b           PUSH 0x2bfb08b8
2bfa25cb  ff155454fb2b         CALL dword ptr [0x2bfb5454]
2bfa25d1  85c0                 TEST EAX,EAX
2bfa25d3  741a                 JZ 0x2bfa25ef
2bfa25d5  68b008fb2b           PUSH 0x2bfb08b0
2bfa25da  50                   PUSH EAX
2bfa25db  ff15e054fb2b         CALL dword ptr [0x2bfb54e0]
2bfa25e1  85c0                 TEST EAX,EAX
2bfa25e3  740a                 JZ 0x2bfa25ef
2bfa25e5  6a01                 PUSH 0x1
2bfa25e7  e8e4200000           CALL 0x2bfa46d0
2bfa25ec  83c404               ADD ESP,0x4
2bfa25ef  e82c190000           CALL 0x2bfa3f20
2bfa25f4  33c9                 XOR ECX,ECX
2bfa25f6  8b15e808fb2b         MOV EDX,dword ptr [0x2bfb08e8]
2bfa25fc  8ace                 MOV CL,DH
2bfa25fe  8bc2                 MOV EAX,EDX
2bfa2600  25ff000000           AND EAX,0xff
2bfa2605  ff059808fb2b         INC dword ptr [0x2bfb0898]
2bfa260b  c1ea10               SHR EDX,0x10
2bfa260e  890df408fb2b         MOV dword ptr [0x2bfb08f4],ECX
2bfa2614  a3f008fb2b           MOV [0x2bfb08f0],EAX
2bfa2619  8915e808fb2b         MOV dword ptr [0x2bfb08e8],EDX
2bfa261f  c1e008               SHL EAX,0x8
2bfa2622  03c1                 ADD EAX,ECX
2bfa2624  a3ec08fb2b           MOV [0x2bfb08ec],EAX
2bfa2629  e822170000           CALL 0x2bfa3d50
2bfa262e  85c0                 TEST EAX,EAX
2bfa2630  750a                 JNZ 0x2bfa263c
2bfa2632  e809190000           CALL 0x2bfa3f40
2bfa2637  33c0                 XOR EAX,EAX
2bfa2639  c20c00               RET 0xc
2bfa263c  ff155054fb2b         CALL dword ptr [0x2bfb5450]
2bfa2642  a3c04bfb2b           MOV [0x2bfb4bc0],EAX
2bfa2647  e8e41e0000           CALL 0x2bfa4530
2bfa264c  833dc04bfb2b00       CMP dword ptr [0x2bfb4bc0],0x0
2bfa2653  a39c08fb2b           MOV [0x2bfb089c],EAX
2bfa2658  7425                 JZ 0x2bfa267f
2bfa265a  85c0                 TEST EAX,EAX
2bfa265c  7421                 JZ 0x2bfa267f
2bfa265e  e82d190000           CALL 0x2bfa3f90
2bfa2663  e8180c0000           CALL 0x2bfa3280
2bfa2668  e8431c0000           CALL 0x2bfa42b0
2bfa266d  e85e1b0000           CALL 0x2bfa41d0
2bfa2672  e8a9050000           CALL 0x2bfa2c20
2bfa2677  b801000000           MOV EAX,0x1
2bfa267c  c20c00               RET 0xc
2bfa267f  e8bc180000           CALL 0x2bfa3f40
2bfa2684  33c0                 XOR EAX,EAX
2bfa2686  c20c00               RET 0xc
2bfa2689  85c0                 TEST EAX,EAX
2bfa268b  7539                 JNZ 0x2bfa26c6
2bfa268d  a19808fb2b           MOV EAX,[0x2bfb0898]
2bfa2692  85c0                 TEST EAX,EAX
2bfa2694  7e2b                 JLE 0x2bfa26c1
2bfa2696  48                   DEC EAX
2bfa2697  833d2009fb2b00       CMP dword ptr [0x2bfb0920],0x0
2bfa269e  a39808fb2b           MOV [0x2bfb0898],EAX
2bfa26a3  7505                 JNZ 0x2bfa26aa
2bfa26a5  e8c6050000           CALL 0x2bfa2c70
2bfa26aa  e8c11a0000           CALL 0x2bfa4170
2bfa26af  e8fc160000           CALL 0x2bfa3db0
2bfa26b4  e887180000           CALL 0x2bfa3f40
2bfa26b9  b801000000           MOV EAX,0x1
2bfa26be  c20c00               RET 0xc
2bfa26c1  33c0                 XOR EAX,EAX
2bfa26c3  c20c00               RET 0xc
2bfa26c6  83f803               CMP EAX,0x3
2bfa26c9  750a                 JNZ 0x2bfa26d5
2bfa26cb  6a00                 PUSH 0x0
2bfa26cd  e89e170000           CALL 0x2bfa3e70
2bfa26d2  83c404               ADD ESP,0x4
2bfa26d5  b801000000           MOV EAX,0x1
2bfa26da  c20c00               RET 0xc
compiler_data_2bfa26dd:
2bfa26dd  db[3] 

; ==== FUNCTION entry entry=2bfa26e0 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
2bfa26e0  53                   PUSH EBX
2bfa26e1  56                   PUSH ESI
2bfa26e2  57                   PUSH EDI
2bfa26e3  bb01000000           MOV EBX,0x1
2bfa26e8  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
2bfa26ec  55                   PUSH EBP
2bfa26ed  3bfb                 CMP EDI,EBX
2bfa26ef  752a                 JNZ 0x2bfa271b
2bfa26f1  011d9808fb2b         ADD dword ptr [0x2bfb0898],EBX
2bfa26f7  83ff01               CMP EDI,0x1
2bfa26fa  7405                 JZ 0x2bfa2701
2bfa26fc  83ff02               CMP EDI,0x2
2bfa26ff  7550                 JNZ 0x2bfa2751
2bfa2701  a1c44bfb2b           MOV EAX,[0x2bfb4bc4]
2bfa2706  85c0                 TEST EAX,EAX
2bfa2708  742f                 JZ 0x2bfa2739
2bfa270a  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
2bfa270e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
2bfa2712  55                   PUSH EBP
2bfa2713  57                   PUSH EDI
2bfa2714  56                   PUSH ESI
2bfa2715  ffd0                 CALL EAX
2bfa2717  8bd8                 MOV EBX,EAX
2bfa2719  eb26                 JMP 0x2bfa2741
2bfa271b  85ff                 TEST EDI,EDI
2bfa271d  75d8                 JNZ 0x2bfa26f7
2bfa271f  a19808fb2b           MOV EAX,[0x2bfb0898]
2bfa2724  85c0                 TEST EAX,EAX
2bfa2726  7e08                 JLE 0x2bfa2730
2bfa2728  48                   DEC EAX
2bfa2729  a39808fb2b           MOV [0x2bfb0898],EAX
2bfa272e  ebc7                 JMP 0x2bfa26f7
2bfa2730  33c0                 XOR EAX,EAX
2bfa2732  5d                   POP EBP
2bfa2733  5f                   POP EDI
2bfa2734  5e                   POP ESI
2bfa2735  5b                   POP EBX
2bfa2736  c20c00               RET 0xc
2bfa2739  8b742414             MOV ESI,dword ptr [ESP + 0x14]
2bfa273d  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
2bfa2741  85db                 TEST EBX,EBX
2bfa2743  7422                 JZ 0x2bfa2767
2bfa2745  55                   PUSH EBP
2bfa2746  57                   PUSH EDI
2bfa2747  56                   PUSH ESI
2bfa2748  e843feffff           CALL 0x2bfa2590
2bfa274d  8bd8                 MOV EBX,EAX
2bfa274f  eb08                 JMP 0x2bfa2759
2bfa2751  8b742414             MOV ESI,dword ptr [ESP + 0x14]
2bfa2755  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
2bfa2759  85db                 TEST EBX,EBX
2bfa275b  740e                 JZ 0x2bfa276b
2bfa275d  55                   PUSH EBP
2bfa275e  57                   PUSH EDI
2bfa275f  56                   PUSH ESI
2bfa2760  e89be8ffff           CALL 0x2bfa1000
2bfa2765  8bd8                 MOV EBX,EAX
2bfa2767  85db                 TEST EBX,EBX
2bfa2769  750f                 JNZ 0x2bfa277a
2bfa276b  83ff01               CMP EDI,0x1
2bfa276e  750a                 JNZ 0x2bfa277a
2bfa2770  e83b160000           CALL 0x2bfa3db0
2bfa2775  e8c6170000           CALL 0x2bfa3f40
2bfa277a  85ff                 TEST EDI,EDI
2bfa277c  7405                 JZ 0x2bfa2783
2bfa277e  83ff03               CMP EDI,0x3
2bfa2781  7522                 JNZ 0x2bfa27a5
2bfa2783  55                   PUSH EBP
2bfa2784  57                   PUSH EDI
2bfa2785  56                   PUSH ESI
2bfa2786  e805feffff           CALL 0x2bfa2590
2bfa278b  85c0                 TEST EAX,EAX
2bfa278d  7502                 JNZ 0x2bfa2791
2bfa278f  33db                 XOR EBX,EBX
2bfa2791  85db                 TEST EBX,EBX
2bfa2793  7410                 JZ 0x2bfa27a5
2bfa2795  a1c44bfb2b           MOV EAX,[0x2bfb4bc4]
2bfa279a  85c0                 TEST EAX,EAX
2bfa279c  7407                 JZ 0x2bfa27a5
2bfa279e  55                   PUSH EBP
2bfa279f  57                   PUSH EDI
2bfa27a0  56                   PUSH ESI
2bfa27a1  ffd0                 CALL EAX
2bfa27a3  8bd8                 MOV EBX,EAX
2bfa27a5  8bc3                 MOV EAX,EBX
2bfa27a7  5d                   POP EBP
2bfa27a8  5f                   POP EDI
2bfa27a9  5e                   POP ESI
2bfa27aa  5b                   POP EBX
2bfa27ab  c20c00               RET 0xc
compiler_data_2bfa27ae:
2bfa27ae  db[2] 

; ==== FUNCTION __amsg_exit entry=2bfa27b0 sig=void __cdecl __amsg_exit(int param_1)
2bfa27b0  a1a808fb2b           MOV EAX,[0x2bfb08a8]
2bfa27b5  83f801               CMP EAX,0x1
2bfa27b8  740d                 JZ 0x2bfa27c7
2bfa27ba  85c0                 TEST EAX,EAX
2bfa27bc  750e                 JNZ 0x2bfa27cc
2bfa27be  833dac08fb2b01       CMP dword ptr [0x2bfb08ac],0x1
2bfa27c5  7505                 JNZ 0x2bfa27cc
2bfa27c7  e8141f0000           CALL 0x2bfa46e0
2bfa27cc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa27d0  50                   PUSH EAX
2bfa27d1  e84a1f0000           CALL 0x2bfa4720
2bfa27d6  83c404               ADD ESP,0x4
2bfa27d9  68ff000000           PUSH 0xff
2bfa27de  ff15a408fb2b         CALL dword ptr [0x2bfb08a4]
2bfa27e4  83c404               ADD ESP,0x4
2bfa27e7  c3                   RET
compiler_data_2bfa27e8:
2bfa27e8  db[8] 

; ==== FUNCTION type_info::~type_info entry=2bfa27f0 sig=void __thiscall ~type_info(type_info * this)
2bfa27f0  56                   PUSH ESI
2bfa27f1  6a1b                 PUSH 0x1b
2bfa27f3  c70194ddfa2b         MOV dword ptr [ECX],0x2bfadd94
2bfa27f9  8bf1                 MOV ESI,ECX
2bfa27fb  e8b0210000           CALL 0x2bfa49b0
2bfa2800  83c404               ADD ESP,0x4
2bfa2803  8b4604               MOV EAX,dword ptr [ESI + 0x4]
2bfa2806  85c0                 TEST EAX,EAX
2bfa2808  7409                 JZ 0x2bfa2813
2bfa280a  50                   PUSH EAX
2bfa280b  e890fcffff           CALL 0x2bfa24a0
2bfa2810  83c404               ADD ESP,0x4
2bfa2813  6a1b                 PUSH 0x1b
2bfa2815  e806220000           CALL 0x2bfa4a20
2bfa281a  83c404               ADD ESP,0x4
2bfa281d  5e                   POP ESI
2bfa281e  c3                   RET
compiler_data_2bfa281f:
2bfa281f  db[1] 

; ==== FUNCTION type_info::`scalar_deleting_destructor' entry=2bfa2820 sig=void * __thiscall `scalar_deleting_destructor'(type_info * this, uint param_1)
2bfa2820  56                   PUSH ESI
2bfa2821  8bf1                 MOV ESI,ECX
2bfa2823  e8c8ffffff           CALL 0x2bfa27f0
2bfa2828  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfa282d  7409                 JZ 0x2bfa2838
2bfa282f  56                   PUSH ESI
2bfa2830  e891400000           CALL 0x2bfa68c6
2bfa2835  83c404               ADD ESP,0x4
2bfa2838  8bc6                 MOV EAX,ESI
2bfa283a  5e                   POP ESI
2bfa283b  c20400               RET 0x4
compiler_data_2bfa283e:
2bfa283e  db[2] 

; ==== FUNCTION FUN_2bfa2840 entry=2bfa2840 sig=undefined __stdcall FUN_2bfa2840(void)
2bfa2840  6aff                 PUSH -0x1
2bfa2842  50                   PUSH EAX
2bfa2843  64a100000000         MOV EAX,FS:[0x0]
2bfa2849  50                   PUSH EAX
2bfa284a  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa284e  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa2855  896c240c             MOV dword ptr [ESP + 0xc],EBP
2bfa2859  8d6c240c             LEA EBP,[ESP + 0xc]
2bfa285d  50                   PUSH EAX
2bfa285e  c3                   RET
compiler_data_2bfa285f:
2bfa285f  db[1] 

; ==== FUNCTION FUN_2bfa2860 entry=2bfa2860 sig=undefined4 __cdecl FUN_2bfa2860(undefined4 param_1)
2bfa2860  56                   PUSH ESI
2bfa2861  e8aa040000           CALL 0x2bfa2d10
2bfa2866  a1bc4bfb2b           MOV EAX,[0x2bfb4bbc]
2bfa286b  50                   PUSH EAX
2bfa286c  e85f030000           CALL 0x2bfa2bd0
2bfa2871  83c404               ADD ESP,0x4
2bfa2874  8b0db44bfb2b         MOV ECX,dword ptr [0x2bfb4bb4]
2bfa287a  2b0dbc4bfb2b         SUB ECX,dword ptr [0x2bfb4bbc]
2bfa2880  83c104               ADD ECX,0x4
2bfa2883  3bc1                 CMP EAX,ECX
2bfa2885  734a                 JNC 0x2bfa28d1
2bfa2887  a1bc4bfb2b           MOV EAX,[0x2bfb4bbc]
2bfa288c  50                   PUSH EAX
2bfa288d  e83e030000           CALL 0x2bfa2bd0
2bfa2892  83c404               ADD ESP,0x4
2bfa2895  83c010               ADD EAX,0x10
2bfa2898  8b0dbc4bfb2b         MOV ECX,dword ptr [0x2bfb4bbc]
2bfa289e  50                   PUSH EAX
2bfa289f  51                   PUSH ECX
2bfa28a0  e87b220000           CALL 0x2bfa4b20
2bfa28a5  83c408               ADD ESP,0x8
2bfa28a8  85c0                 TEST EAX,EAX
2bfa28aa  7509                 JNZ 0x2bfa28b5
2bfa28ac  e86f040000           CALL 0x2bfa2d20
2bfa28b1  33c0                 XOR EAX,EAX
2bfa28b3  5e                   POP ESI
2bfa28b4  c3                   RET
2bfa28b5  8b0db44bfb2b         MOV ECX,dword ptr [0x2bfb4bb4]
2bfa28bb  2b0dbc4bfb2b         SUB ECX,dword ptr [0x2bfb4bbc]
2bfa28c1  83e1fc               AND ECX,0xfffffffc
2bfa28c4  a3bc4bfb2b           MOV [0x2bfb4bbc],EAX
2bfa28c9  03c8                 ADD ECX,EAX
2bfa28cb  890db44bfb2b         MOV dword ptr [0x2bfb4bb4],ECX
2bfa28d1  a1b44bfb2b           MOV EAX,[0x2bfb4bb4]
2bfa28d6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa28da  8930                 MOV dword ptr [EAX],ESI
2bfa28dc  8305b44bfb2b04       ADD dword ptr [0x2bfb4bb4],0x4
2bfa28e3  e838040000           CALL 0x2bfa2d20
2bfa28e8  8bc6                 MOV EAX,ESI
2bfa28ea  5e                   POP ESI
2bfa28eb  c3                   RET
compiler_data_2bfa28ec:
2bfa28ec  db[4] 

; ==== FUNCTION FUN_2bfa28f0 entry=2bfa28f0 sig=int __cdecl FUN_2bfa28f0(undefined4 param_1)
2bfa28f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa28f4  50                   PUSH EAX
2bfa28f5  e866ffffff           CALL 0x2bfa2860
2bfa28fa  83c404               ADD ESP,0x4
2bfa28fd  83f801               CMP EAX,0x1
2bfa2900  1bc0                 SBB EAX,EAX
2bfa2902  c3                   RET
compiler_data_2bfa2903:
2bfa2903  db[13] 

; ==== FUNCTION FUN_2bfa2910 entry=2bfa2910 sig=undefined __stdcall FUN_2bfa2910(void)
2bfa2910  6880000000           PUSH 0x80
2bfa2915  e8f6fbffff           CALL 0x2bfa2510
2bfa291a  83c404               ADD ESP,0x4
2bfa291d  a3bc4bfb2b           MOV [0x2bfb4bbc],EAX
2bfa2922  85c0                 TEST EAX,EAX
2bfa2924  750a                 JNZ 0x2bfa2930
2bfa2926  6a18                 PUSH 0x18
2bfa2928  e883feffff           CALL 0x2bfa27b0
2bfa292d  83c404               ADD ESP,0x4
2bfa2930  a1bc4bfb2b           MOV EAX,[0x2bfb4bbc]
2bfa2935  c70000000000         MOV dword ptr [EAX],0x0
2bfa293b  a1bc4bfb2b           MOV EAX,[0x2bfb4bbc]
2bfa2940  a3b44bfb2b           MOV [0x2bfb4bb4],EAX
2bfa2945  c3                   RET
compiler_data_2bfa2946:
2bfa2946  db[10] 

; ==== FUNCTION __CxxThrowException@8 entry=2bfa2950 sig=undefined __stdcall __CxxThrowException@8(undefined4 param_1, undefined4 param_2)
2bfa2950  83ec20               SUB ESP,0x20
2bfa2953  b908000000           MOV ECX,0x8
2bfa2958  56                   PUSH ESI
2bfa2959  57                   PUSH EDI
2bfa295a  be98ddfa2b           MOV ESI,0x2bfadd98
2bfa295f  8d7c2408             LEA EDI,[ESP + 0x8]
2bfa2963  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa2965  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa2969  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
2bfa296d  8d54241c             LEA EDX,[ESP + 0x1c]
2bfa2971  89442420             MOV dword ptr [ESP + 0x20],EAX
2bfa2975  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa2979  52                   PUSH EDX
2bfa297a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
2bfa297e  50                   PUSH EAX
2bfa297f  894c242c             MOV dword ptr [ESP + 0x2c],ECX
2bfa2983  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa2987  51                   PUSH ECX
2bfa2988  52                   PUSH EDX
2bfa2989  ff155c54fb2b         CALL dword ptr [0x2bfb545c]
2bfa298f  5f                   POP EDI
2bfa2990  5e                   POP ESI
2bfa2991  83c420               ADD ESP,0x20
2bfa2994  c20800               RET 0x8
compiler_data_2bfa2997:
2bfa2997  db[9] 

; ==== FUNCTION FID_conflict:_memcpy entry=2bfa29a0 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
2bfa29a0  55                   PUSH EBP
2bfa29a1  8bec                 MOV EBP,ESP
2bfa29a3  57                   PUSH EDI
2bfa29a4  56                   PUSH ESI
2bfa29a5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfa29a8  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa29ab  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
2bfa29ae  3bfe                 CMP EDI,ESI
2bfa29b0  760c                 JBE 0x2bfa29be
2bfa29b2  8bc6                 MOV EAX,ESI
2bfa29b4  03c1                 ADD EAX,ECX
2bfa29b6  3bf8                 CMP EDI,EAX
2bfa29b8  0f828e000000         JC 0x2bfa2a4c
2bfa29be  f7c703000000         TEST EDI,0x3
2bfa29c4  7552                 JNZ 0x2bfa2a18
2bfa29c6  8bd1                 MOV EDX,ECX
2bfa29c8  83e203               AND EDX,0x3
2bfa29cb  c1e902               SHR ECX,0x2
2bfa29ce  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_2bfa29d0::switchD:
2bfa29d0  ff2495d829fa2b       JMP dword ptr [EDX*0x4 + 0x2bfa29d8]
; undefined 1 bytes at 2bfa29d7
switchD_2bfa29d0::switchdataD_2bfa29d8:
2bfa29d8  addr 2bfa2a10
2bfa29dc  addr 2bfa2a0c
2bfa29e0  addr 2bfa29fc
2bfa29e4  addr 2bfa29e8
switchD_2bfa29d0::caseD_3:
2bfa29e8  668b06               MOV AX,word ptr [ESI]
2bfa29eb  668907               MOV word ptr [EDI],AX
2bfa29ee  8a4602               MOV AL,byte ptr [ESI + 0x2]
2bfa29f1  884702               MOV byte ptr [EDI + 0x2],AL
2bfa29f4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa29f7  5e                   POP ESI
2bfa29f8  5f                   POP EDI
2bfa29f9  c9                   LEAVE
2bfa29fa  c3                   RET
; undefined 1 bytes at 2bfa29fb
switchD_2bfa29d0::caseD_2:
2bfa29fc  668b06               MOV AX,word ptr [ESI]
2bfa29ff  668907               MOV word ptr [EDI],AX
2bfa2a02  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2a05  5e                   POP ESI
2bfa2a06  5f                   POP EDI
2bfa2a07  c9                   LEAVE
2bfa2a08  c3                   RET

; ==== FUNCTION FUN_2bfa2a09 entry=2bfa2a09 sig=undefined4 __stdcall FUN_2bfa2a09(void)
2bfa2a09  2e8bc0               MOV EAX,EAX
switchD_2bfa29d0::caseD_1:
2bfa2a0c  8a06                 MOV AL,byte ptr [ESI]
2bfa2a0e  8807                 MOV byte ptr [EDI],AL
switchD_2bfa29d0::caseD_0:
2bfa2a10  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2a13  5e                   POP ESI
2bfa2a14  5f                   POP EDI
2bfa2a15  c9                   LEAVE
2bfa2a16  c3                   RET
; undefined 1 bytes at 2bfa2a17
2bfa2a18  83f90c               CMP ECX,0xc
2bfa2a1b  7623                 JBE 0x2bfa2a40
2bfa2a1d  8bd7                 MOV EDX,EDI
2bfa2a1f  f7da                 NEG EDX
2bfa2a21  83e203               AND EDX,0x3
2bfa2a24  2bca                 SUB ECX,EDX
2bfa2a26  8bc1                 MOV EAX,ECX
2bfa2a28  8bca                 MOV ECX,EDX
2bfa2a2a  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa2a2c  8bc8                 MOV ECX,EAX
2bfa2a2e  83e003               AND EAX,0x3
2bfa2a31  c1e902               SHR ECX,0x2
2bfa2a34  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_2bfa2a36::switchD:
2bfa2a36  ff2485d829fa2b       JMP dword ptr [EAX*0x4 + 0x2bfa29d8]

; ==== FUNCTION FUN_2bfa2a3d entry=2bfa2a3d sig=undefined4 __fastcall FUN_2bfa2a3d(int param_1)
2bfa2a3d  2e8bc0               MOV EAX,EAX
2bfa2a40  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa2a42  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2a45  5e                   POP ESI
2bfa2a46  5f                   POP EDI
2bfa2a47  c9                   LEAVE
2bfa2a48  c3                   RET

; ==== FUNCTION FUN_2bfa2a49 entry=2bfa2a49 sig=undefined4 __fastcall FUN_2bfa2a49(uint param_1, int param_2)
2bfa2a49  2e8bc0               MOV EAX,EAX
2bfa2a4c  fd                   STD
2bfa2a4d  03f1                 ADD ESI,ECX
2bfa2a4f  03f9                 ADD EDI,ECX
2bfa2a51  f7c703000000         TEST EDI,0x3
2bfa2a57  755f                 JNZ 0x2bfa2ab8
2bfa2a59  8bd1                 MOV EDX,ECX
2bfa2a5b  83e203               AND EDX,0x3
2bfa2a5e  83ee04               SUB ESI,0x4
2bfa2a61  83ef04               SUB EDI,0x4
2bfa2a64  c1e902               SHR ECX,0x2
2bfa2a67  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_2bfa2a69::switchD:
2bfa2a69  ff2495702afa2b       JMP dword ptr [EDX*0x4 + 0x2bfa2a70]
switchD_2bfa2a69::switchdataD_2bfa2a70:
2bfa2a70  addr 2bfa2aae
2bfa2a74  addr 2bfa2aa8
2bfa2a78  addr 2bfa2a98
2bfa2a7c  addr 2bfa2a80
switchD_2bfa2a69::caseD_3:
2bfa2a80  668b4602             MOV AX,word ptr [ESI + 0x2]
2bfa2a84  66894702             MOV word ptr [EDI + 0x2],AX
2bfa2a88  8a4601               MOV AL,byte ptr [ESI + 0x1]
2bfa2a8b  884701               MOV byte ptr [EDI + 0x1],AL
2bfa2a8e  fc                   CLD
2bfa2a8f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2a92  5e                   POP ESI
2bfa2a93  5f                   POP EDI
2bfa2a94  c9                   LEAVE
2bfa2a95  c3                   RET

; ==== FUNCTION FUN_2bfa2a96 entry=2bfa2a96 sig=undefined4 __stdcall FUN_2bfa2a96(void)
2bfa2a96  8bc0                 MOV EAX,EAX
switchD_2bfa2a69::caseD_2:
2bfa2a98  668b4602             MOV AX,word ptr [ESI + 0x2]
2bfa2a9c  66894702             MOV word ptr [EDI + 0x2],AX
2bfa2aa0  fc                   CLD
2bfa2aa1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2aa4  5e                   POP ESI
2bfa2aa5  5f                   POP EDI
2bfa2aa6  c9                   LEAVE
2bfa2aa7  c3                   RET
switchD_2bfa2a69::caseD_1:
2bfa2aa8  8a4603               MOV AL,byte ptr [ESI + 0x3]
2bfa2aab  884703               MOV byte ptr [EDI + 0x3],AL
switchD_2bfa2a69::caseD_0:
2bfa2aae  fc                   CLD
2bfa2aaf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2ab2  5e                   POP ESI
2bfa2ab3  5f                   POP EDI
2bfa2ab4  c9                   LEAVE
2bfa2ab5  c3                   RET

; ==== FUNCTION FUN_2bfa2ab6 entry=2bfa2ab6 sig=undefined4 __fastcall FUN_2bfa2ab6(uint param_1, int param_2)
2bfa2ab6  8bc0                 MOV EAX,EAX
2bfa2ab8  4e                   DEC ESI
2bfa2ab9  4f                   DEC EDI
2bfa2aba  83f90c               CMP ECX,0xc
2bfa2abd  7625                 JBE 0x2bfa2ae4
2bfa2abf  f7da                 NEG EDX
2bfa2ac1  83e203               AND EDX,0x3
2bfa2ac4  2bca                 SUB ECX,EDX
2bfa2ac6  8bc1                 MOV EAX,ECX
2bfa2ac8  8bca                 MOV ECX,EDX
2bfa2aca  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa2acc  8bc8                 MOV ECX,EAX
2bfa2ace  83e003               AND EAX,0x3
2bfa2ad1  83ee03               SUB ESI,0x3
2bfa2ad4  83ef03               SUB EDI,0x3
2bfa2ad7  c1e902               SHR ECX,0x2
2bfa2ada  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_2bfa2adc::switchD:
2bfa2adc  ff2485702afa2b       JMP dword ptr [EAX*0x4 + 0x2bfa2a70]
; undefined 1 bytes at 2bfa2ae3
2bfa2ae4  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa2ae6  fc                   CLD
2bfa2ae7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2aea  5e                   POP ESI
2bfa2aeb  5f                   POP EDI
2bfa2aec  c9                   LEAVE
2bfa2aed  c3                   RET
compiler_data_2bfa2aee:
2bfa2aee  db[2] 

; ==== FUNCTION _memset entry=2bfa2af0 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
2bfa2af0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
2bfa2af4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa2af8  85d2                 TEST EDX,EDX
2bfa2afa  7447                 JZ 0x2bfa2b43
2bfa2afc  33c0                 XOR EAX,EAX
2bfa2afe  8a442408             MOV AL,byte ptr [ESP + 0x8]
2bfa2b02  57                   PUSH EDI
2bfa2b03  8bf9                 MOV EDI,ECX
2bfa2b05  83fa04               CMP EDX,0x4
2bfa2b08  722d                 JC 0x2bfa2b37
2bfa2b0a  f7d9                 NEG ECX
2bfa2b0c  83e103               AND ECX,0x3
2bfa2b0f  7408                 JZ 0x2bfa2b19
2bfa2b11  2bd1                 SUB EDX,ECX
2bfa2b13  8807                 MOV byte ptr [EDI],AL
2bfa2b15  47                   INC EDI
2bfa2b16  49                   DEC ECX
2bfa2b17  75fa                 JNZ 0x2bfa2b13
2bfa2b19  8bc8                 MOV ECX,EAX
2bfa2b1b  c1e008               SHL EAX,0x8
2bfa2b1e  03c1                 ADD EAX,ECX
2bfa2b20  8bc8                 MOV ECX,EAX
2bfa2b22  c1e010               SHL EAX,0x10
2bfa2b25  03c1                 ADD EAX,ECX
2bfa2b27  8bca                 MOV ECX,EDX
2bfa2b29  83e203               AND EDX,0x3
2bfa2b2c  c1e902               SHR ECX,0x2
2bfa2b2f  7406                 JZ 0x2bfa2b37
2bfa2b31  f3ab                 STOSD.REP ES:EDI
2bfa2b33  85d2                 TEST EDX,EDX
2bfa2b35  7406                 JZ 0x2bfa2b3d
2bfa2b37  8807                 MOV byte ptr [EDI],AL
2bfa2b39  47                   INC EDI
2bfa2b3a  4a                   DEC EDX
2bfa2b3b  75fa                 JNZ 0x2bfa2b37
2bfa2b3d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa2b41  5f                   POP EDI
2bfa2b42  c3                   RET
2bfa2b43  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa2b47  c3                   RET
compiler_data_2bfa2b48:
2bfa2b48  db[8] 

; ==== FUNCTION FUN_2bfa2b50 entry=2bfa2b50 sig=char * __cdecl FUN_2bfa2b50(uint * param_1)
2bfa2b50  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa2b54  f7c103000000         TEST ECX,0x3
2bfa2b5a  7410                 JZ 0x2bfa2b6c
2bfa2b5c  8a01                 MOV AL,byte ptr [ECX]
2bfa2b5e  41                   INC ECX
2bfa2b5f  84c0                 TEST AL,AL
2bfa2b61  743c                 JZ 0x2bfa2b9f
2bfa2b63  f7c103000000         TEST ECX,0x3
2bfa2b69  75f1                 JNZ 0x2bfa2b5c
2bfa2b6b  90                   NOP
2bfa2b6c  8b01                 MOV EAX,dword ptr [ECX]
2bfa2b6e  bafffefe7e           MOV EDX,0x7efefeff
2bfa2b73  03d0                 ADD EDX,EAX
2bfa2b75  83f0ff               XOR EAX,0xffffffff
2bfa2b78  33c2                 XOR EAX,EDX
2bfa2b7a  83c104               ADD ECX,0x4
2bfa2b7d  a900010181           TEST EAX,0x81010100
2bfa2b82  74e8                 JZ 0x2bfa2b6c
2bfa2b84  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
2bfa2b87  84c0                 TEST AL,AL
2bfa2b89  7432                 JZ 0x2bfa2bbd
2bfa2b8b  84e4                 TEST AH,AH
2bfa2b8d  7424                 JZ 0x2bfa2bb3
2bfa2b8f  a90000ff00           TEST EAX,0xff0000
2bfa2b94  7413                 JZ 0x2bfa2ba9
2bfa2b96  a9000000ff           TEST EAX,0xff000000
2bfa2b9b  7402                 JZ 0x2bfa2b9f
2bfa2b9d  75cd                 JNZ 0x2bfa2b6c
2bfa2b9f  8d41ff               LEA EAX,[ECX + -0x1]
2bfa2ba2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa2ba6  2bc1                 SUB EAX,ECX
2bfa2ba8  c3                   RET
2bfa2ba9  8d41fe               LEA EAX,[ECX + -0x2]
2bfa2bac  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa2bb0  2bc1                 SUB EAX,ECX
2bfa2bb2  c3                   RET
2bfa2bb3  8d41fd               LEA EAX,[ECX + -0x3]
2bfa2bb6  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa2bba  2bc1                 SUB EAX,ECX
2bfa2bbc  c3                   RET
2bfa2bbd  8d41fc               LEA EAX,[ECX + -0x4]
2bfa2bc0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa2bc4  2bc1                 SUB EAX,ECX
2bfa2bc6  c3                   RET
compiler_data_2bfa2bc7:
2bfa2bc7  db[9] 

; ==== FUNCTION FUN_2bfa2bd0 entry=2bfa2bd0 sig=undefined __cdecl FUN_2bfa2bd0(LPCVOID param_1)
2bfa2bd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa2bd4  8b0db04bfb2b         MOV ECX,dword ptr [0x2bfb4bb0]
2bfa2bda  50                   PUSH EAX
2bfa2bdb  6a00                 PUSH 0x0
2bfa2bdd  51                   PUSH ECX
2bfa2bde  ff156054fb2b         CALL dword ptr [0x2bfb5460]
2bfa2be4  c3                   RET
compiler_data_2bfa2be5:
2bfa2be5  db[11] 

; ==== FUNCTION FUN_2bfa2bf0 entry=2bfa2bf0 sig=undefined __cdecl FUN_2bfa2bf0(LPVOID param_1, SIZE_T param_2)
2bfa2bf0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa2bf4  85c0                 TEST EAX,EAX
2bfa2bf6  7505                 JNZ 0x2bfa2bfd
2bfa2bf8  b801000000           MOV EAX,0x1
2bfa2bfd  83f8e0               CMP EAX,-0x20
2bfa2c00  7605                 JBE 0x2bfa2c07
2bfa2c02  b8e0ffffff           MOV EAX,0xffffffe0
2bfa2c07  50                   PUSH EAX
2bfa2c08  8b0db04bfb2b         MOV ECX,dword ptr [0x2bfb4bb0]
2bfa2c0e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa2c12  50                   PUSH EAX
2bfa2c13  6a10                 PUSH 0x10
2bfa2c15  51                   PUSH ECX
2bfa2c16  ff156454fb2b         CALL dword ptr [0x2bfb5464]
2bfa2c1c  c3                   RET
compiler_data_2bfa2c1d:
2bfa2c1d  db[3] 

; ==== FUNCTION __cinit entry=2bfa2c20 sig=int __cdecl __cinit(int param_1)
2bfa2c20  a1b84bfb2b           MOV EAX,[0x2bfb4bb8]
2bfa2c25  85c0                 TEST EAX,EAX
2bfa2c27  7402                 JZ 0x2bfa2c2b
2bfa2c29  ffd0                 CALL EAX
2bfa2c2b  68c000fb2b           PUSH 0x2bfb00c0
2bfa2c30  68b400fb2b           PUSH 0x2bfb00b4
2bfa2c35  e8f6000000           CALL 0x2bfa2d30
2bfa2c3a  83c408               ADD ESP,0x8
2bfa2c3d  68b000fb2b           PUSH 0x2bfb00b0
2bfa2c42  680000fb2b           PUSH 0x2bfb0000
2bfa2c47  e8e4000000           CALL 0x2bfa2d30
2bfa2c4c  83c408               ADD ESP,0x8
2bfa2c4f  c3                   RET

; ==== FUNCTION __exit entry=2bfa2c50 sig=noreturn void __cdecl __exit(int _Code)
2bfa2c50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa2c54  6a00                 PUSH 0x0
2bfa2c56  6a01                 PUSH 0x1
2bfa2c58  50                   PUSH EAX
2bfa2c59  e822000000           CALL 0x2bfa2c80
2bfa2c5e  83c40c               ADD ESP,0xc
2bfa2c61  c3                   RET
compiler_data_2bfa2c62:
2bfa2c62  db[14] 

; ==== FUNCTION FUN_2bfa2c70 entry=2bfa2c70 sig=undefined __stdcall FUN_2bfa2c70(void)
2bfa2c70  6a01                 PUSH 0x1
2bfa2c72  6a00                 PUSH 0x0
2bfa2c74  6a00                 PUSH 0x0
2bfa2c76  e805000000           CALL 0x2bfa2c80
2bfa2c7b  83c40c               ADD ESP,0xc
2bfa2c7e  c3                   RET
compiler_data_2bfa2c7f:
2bfa2c7f  db[1] 

; ==== FUNCTION FUN_2bfa2c80 entry=2bfa2c80 sig=undefined __cdecl FUN_2bfa2c80(UINT param_1, int param_2, int param_3)
2bfa2c80  53                   PUSH EBX
2bfa2c81  56                   PUSH ESI
2bfa2c82  e889000000           CALL 0x2bfa2d10
2bfa2c87  c7052009fb2b01000000 MOV dword ptr [0x2bfb0920],0x1
2bfa2c91  837c241000           CMP dword ptr [ESP + 0x10],0x0
2bfa2c96  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
2bfa2c9a  881d1c09fb2b         MOV byte ptr [0x2bfb091c],BL
2bfa2ca0  753f                 JNZ 0x2bfa2ce1
2bfa2ca2  833dbc4bfb2b00       CMP dword ptr [0x2bfb4bbc],0x0
2bfa2ca9  7424                 JZ 0x2bfa2ccf
2bfa2cab  8b35b44bfb2b         MOV ESI,dword ptr [0x2bfb4bb4]
2bfa2cb1  83ee04               SUB ESI,0x4
2bfa2cb4  3b35bc4bfb2b         CMP ESI,dword ptr [0x2bfb4bbc]
2bfa2cba  7213                 JC 0x2bfa2ccf
2bfa2cbc  8b06                 MOV EAX,dword ptr [ESI]
2bfa2cbe  85c0                 TEST EAX,EAX
2bfa2cc0  7402                 JZ 0x2bfa2cc4
2bfa2cc2  ffd0                 CALL EAX
2bfa2cc4  83ee04               SUB ESI,0x4
2bfa2cc7  3b35bc4bfb2b         CMP ESI,dword ptr [0x2bfb4bbc]
2bfa2ccd  73ed                 JNC 0x2bfa2cbc
2bfa2ccf  68cc00fb2b           PUSH 0x2bfb00cc
2bfa2cd4  68c400fb2b           PUSH 0x2bfb00c4
2bfa2cd9  e852000000           CALL 0x2bfa2d30
2bfa2cde  83c408               ADD ESP,0x8
2bfa2ce1  68d400fb2b           PUSH 0x2bfb00d4
2bfa2ce6  68d000fb2b           PUSH 0x2bfb00d0
2bfa2ceb  e840000000           CALL 0x2bfa2d30
2bfa2cf0  83c408               ADD ESP,0x8
2bfa2cf3  85db                 TEST EBX,EBX
2bfa2cf5  7408                 JZ 0x2bfa2cff
2bfa2cf7  e824000000           CALL 0x2bfa2d20
2bfa2cfc  5e                   POP ESI
2bfa2cfd  5b                   POP EBX
2bfa2cfe  c3                   RET
2bfa2cff  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa2d03  50                   PUSH EAX
2bfa2d04  ff156854fb2b         CALL dword ptr [0x2bfb5468]
2bfa2d0a  5e                   POP ESI
2bfa2d0b  5b                   POP EBX
2bfa2d0c  c3                   RET
compiler_data_2bfa2d0d:
2bfa2d0d  db[3] 

; ==== FUNCTION FUN_2bfa2d10 entry=2bfa2d10 sig=undefined __stdcall FUN_2bfa2d10(void)
2bfa2d10  6a0d                 PUSH 0xd
2bfa2d12  e8991c0000           CALL 0x2bfa49b0
2bfa2d17  83c404               ADD ESP,0x4
2bfa2d1a  c3                   RET
compiler_data_2bfa2d1b:
2bfa2d1b  db[5] 

; ==== FUNCTION FUN_2bfa2d20 entry=2bfa2d20 sig=undefined __stdcall FUN_2bfa2d20(void)
2bfa2d20  6a0d                 PUSH 0xd
2bfa2d22  e8f91c0000           CALL 0x2bfa4a20
2bfa2d27  83c404               ADD ESP,0x4
2bfa2d2a  c3                   RET
compiler_data_2bfa2d2b:
2bfa2d2b  db[5] 

; ==== FUNCTION __initterm entry=2bfa2d30 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
2bfa2d30  56                   PUSH ESI
2bfa2d31  57                   PUSH EDI
2bfa2d32  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
2bfa2d36  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa2d3a  3bfe                 CMP EDI,ESI
2bfa2d3c  760f                 JBE 0x2bfa2d4d
2bfa2d3e  8b06                 MOV EAX,dword ptr [ESI]
2bfa2d40  85c0                 TEST EAX,EAX
2bfa2d42  7402                 JZ 0x2bfa2d46
2bfa2d44  ffd0                 CALL EAX
2bfa2d46  83c604               ADD ESI,0x4
2bfa2d49  3bfe                 CMP EDI,ESI
2bfa2d4b  77f1                 JA 0x2bfa2d3e
2bfa2d4d  5f                   POP EDI
2bfa2d4e  5e                   POP ESI
2bfa2d4f  c3                   RET

; ==== FUNCTION __dosmaperr entry=2bfa2d50 sig=void __cdecl __dosmaperr(ulong param_1)
2bfa2d50  56                   PUSH ESI
2bfa2d51  e88a000000           CALL 0x2bfa2de0
2bfa2d56  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
2bfa2d5a  33f6                 XOR ESI,ESI
2bfa2d5c  8908                 MOV dword ptr [EAX],ECX
2bfa2d5e  b82809fb2b           MOV EAX,0x2bfb0928
2bfa2d63  3908                 CMP dword ptr [EAX],ECX
2bfa2d65  7422                 JZ 0x2bfa2d89
2bfa2d67  83c008               ADD EAX,0x8
2bfa2d6a  46                   INC ESI
2bfa2d6b  3d900afb2b           CMP EAX,0x2bfb0a90
2bfa2d70  72f1                 JC 0x2bfa2d63
2bfa2d72  83f913               CMP ECX,0x13
2bfa2d75  7222                 JC 0x2bfa2d99
2bfa2d77  83f924               CMP ECX,0x24
2bfa2d7a  771d                 JA 0x2bfa2d99
2bfa2d7c  e84f000000           CALL 0x2bfa2dd0
2bfa2d81  5e                   POP ESI
2bfa2d82  c7000d000000         MOV dword ptr [EAX],0xd
2bfa2d88  c3                   RET
2bfa2d89  e842000000           CALL 0x2bfa2dd0
2bfa2d8e  8b0cf52c09fb2b       MOV ECX,dword ptr [ESI*0x8 + 0x2bfb092c]
2bfa2d95  5e                   POP ESI
2bfa2d96  8908                 MOV dword ptr [EAX],ECX
2bfa2d98  c3                   RET
2bfa2d99  81f9bc000000         CMP ECX,0xbc
2bfa2d9f  7215                 JC 0x2bfa2db6
2bfa2da1  81f9ca000000         CMP ECX,0xca
2bfa2da7  770d                 JA 0x2bfa2db6
2bfa2da9  e822000000           CALL 0x2bfa2dd0
2bfa2dae  5e                   POP ESI
2bfa2daf  c70008000000         MOV dword ptr [EAX],0x8
2bfa2db5  c3                   RET
2bfa2db6  e815000000           CALL 0x2bfa2dd0
2bfa2dbb  5e                   POP ESI
2bfa2dbc  c70016000000         MOV dword ptr [EAX],0x16
2bfa2dc2  c3                   RET
compiler_data_2bfa2dc3:
2bfa2dc3  db[13] 

; ==== FUNCTION FUN_2bfa2dd0 entry=2bfa2dd0 sig=int * __stdcall FUN_2bfa2dd0(void)
2bfa2dd0  e82b100000           CALL 0x2bfa3e00
2bfa2dd5  83c008               ADD EAX,0x8
2bfa2dd8  c3                   RET
compiler_data_2bfa2dd9:
2bfa2dd9  db[7] 

; ==== FUNCTION FUN_2bfa2de0 entry=2bfa2de0 sig=ulong * __stdcall FUN_2bfa2de0(void)
2bfa2de0  e81b100000           CALL 0x2bfa3e00
2bfa2de5  83c00c               ADD EAX,0xc
2bfa2de8  c3                   RET
compiler_data_2bfa2de9:
2bfa2de9  db[7] 

; ==== FUNCTION FUN_2bfa2df0 entry=2bfa2df0 sig=undefined __cdecl FUN_2bfa2df0(uint * param_1)
2bfa2df0  55                   PUSH EBP
2bfa2df1  8bec                 MOV EBP,ESP
2bfa2df3  57                   PUSH EDI
2bfa2df4  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa2df7  57                   PUSH EDI
2bfa2df8  e853fdffff           CALL 0x2bfa2b50
2bfa2dfd  5a                   POP EDX
2bfa2dfe  40                   INC EAX
2bfa2dff  50                   PUSH EAX
2bfa2e00  e80bf7ffff           CALL 0x2bfa2510
2bfa2e05  5a                   POP EDX
2bfa2e06  0bc0                 OR EAX,EAX
2bfa2e08  7409                 JZ 0x2bfa2e13
2bfa2e0a  57                   PUSH EDI
2bfa2e0b  50                   PUSH EAX
2bfa2e0c  e88f200000           CALL 0x2bfa4ea0
2bfa2e11  5a                   POP EDX
2bfa2e12  5a                   POP EDX
2bfa2e13  5f                   POP EDI
2bfa2e14  c9                   LEAVE
2bfa2e15  c3                   RET
compiler_data_2bfa2e16:
2bfa2e16  db[10] 

; ==== FUNCTION FID_conflict:_memcpy entry=2bfa2e20 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
2bfa2e20  55                   PUSH EBP
2bfa2e21  8bec                 MOV EBP,ESP
2bfa2e23  57                   PUSH EDI
2bfa2e24  56                   PUSH ESI
2bfa2e25  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfa2e28  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa2e2b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
2bfa2e2e  3bfe                 CMP EDI,ESI
2bfa2e30  760c                 JBE 0x2bfa2e3e
2bfa2e32  8bc6                 MOV EAX,ESI
2bfa2e34  03c1                 ADD EAX,ECX
2bfa2e36  3bf8                 CMP EDI,EAX
2bfa2e38  0f828e000000         JC 0x2bfa2ecc
2bfa2e3e  f7c703000000         TEST EDI,0x3
2bfa2e44  7552                 JNZ 0x2bfa2e98
2bfa2e46  8bd1                 MOV EDX,ECX
2bfa2e48  83e203               AND EDX,0x3
2bfa2e4b  c1e902               SHR ECX,0x2
2bfa2e4e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_2bfa2e50::switchD:
2bfa2e50  ff2495582efa2b       JMP dword ptr [EDX*0x4 + 0x2bfa2e58]
; undefined 1 bytes at 2bfa2e57
switchD_2bfa2e50::switchdataD_2bfa2e58:
2bfa2e58  addr 2bfa2e90
2bfa2e5c  addr 2bfa2e8c
2bfa2e60  addr 2bfa2e7c
2bfa2e64  addr 2bfa2e68
switchD_2bfa2e50::caseD_3:
2bfa2e68  668b06               MOV AX,word ptr [ESI]
2bfa2e6b  668907               MOV word ptr [EDI],AX
2bfa2e6e  8a4602               MOV AL,byte ptr [ESI + 0x2]
2bfa2e71  884702               MOV byte ptr [EDI + 0x2],AL
2bfa2e74  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2e77  5e                   POP ESI
2bfa2e78  5f                   POP EDI
2bfa2e79  c9                   LEAVE
2bfa2e7a  c3                   RET
; undefined 1 bytes at 2bfa2e7b
switchD_2bfa2e50::caseD_2:
2bfa2e7c  668b06               MOV AX,word ptr [ESI]
2bfa2e7f  668907               MOV word ptr [EDI],AX
2bfa2e82  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2e85  5e                   POP ESI
2bfa2e86  5f                   POP EDI
2bfa2e87  c9                   LEAVE
2bfa2e88  c3                   RET

; ==== FUNCTION FUN_2bfa2e89 entry=2bfa2e89 sig=undefined4 __stdcall FUN_2bfa2e89(void)
2bfa2e89  2e8bc0               MOV EAX,EAX
switchD_2bfa2e50::caseD_1:
2bfa2e8c  8a06                 MOV AL,byte ptr [ESI]
2bfa2e8e  8807                 MOV byte ptr [EDI],AL
switchD_2bfa2e50::caseD_0:
2bfa2e90  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2e93  5e                   POP ESI
2bfa2e94  5f                   POP EDI
2bfa2e95  c9                   LEAVE
2bfa2e96  c3                   RET
; undefined 1 bytes at 2bfa2e97
2bfa2e98  83f90c               CMP ECX,0xc
2bfa2e9b  7623                 JBE 0x2bfa2ec0
2bfa2e9d  8bd7                 MOV EDX,EDI
2bfa2e9f  f7da                 NEG EDX
2bfa2ea1  83e203               AND EDX,0x3
2bfa2ea4  2bca                 SUB ECX,EDX
2bfa2ea6  8bc1                 MOV EAX,ECX
2bfa2ea8  8bca                 MOV ECX,EDX
2bfa2eaa  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa2eac  8bc8                 MOV ECX,EAX
2bfa2eae  83e003               AND EAX,0x3
2bfa2eb1  c1e902               SHR ECX,0x2
2bfa2eb4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_2bfa2eb6::switchD:
2bfa2eb6  ff2485582efa2b       JMP dword ptr [EAX*0x4 + 0x2bfa2e58]

; ==== FUNCTION FUN_2bfa2ebd entry=2bfa2ebd sig=undefined4 __fastcall FUN_2bfa2ebd(int param_1)
2bfa2ebd  2e8bc0               MOV EAX,EAX
2bfa2ec0  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa2ec2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2ec5  5e                   POP ESI
2bfa2ec6  5f                   POP EDI
2bfa2ec7  c9                   LEAVE
2bfa2ec8  c3                   RET

; ==== FUNCTION FUN_2bfa2ec9 entry=2bfa2ec9 sig=undefined4 __fastcall FUN_2bfa2ec9(uint param_1, int param_2)
2bfa2ec9  2e8bc0               MOV EAX,EAX
2bfa2ecc  fd                   STD
2bfa2ecd  03f1                 ADD ESI,ECX
2bfa2ecf  03f9                 ADD EDI,ECX
2bfa2ed1  f7c703000000         TEST EDI,0x3
2bfa2ed7  755f                 JNZ 0x2bfa2f38
2bfa2ed9  8bd1                 MOV EDX,ECX
2bfa2edb  83e203               AND EDX,0x3
2bfa2ede  83ee04               SUB ESI,0x4
2bfa2ee1  83ef04               SUB EDI,0x4
2bfa2ee4  c1e902               SHR ECX,0x2
2bfa2ee7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_2bfa2ee9::switchD:
2bfa2ee9  ff2495f02efa2b       JMP dword ptr [EDX*0x4 + 0x2bfa2ef0]
switchD_2bfa2ee9::switchdataD_2bfa2ef0:
2bfa2ef0  addr 2bfa2f2e
2bfa2ef4  addr 2bfa2f28
2bfa2ef8  addr 2bfa2f18
2bfa2efc  addr 2bfa2f00
switchD_2bfa2ee9::caseD_3:
2bfa2f00  668b4602             MOV AX,word ptr [ESI + 0x2]
2bfa2f04  66894702             MOV word ptr [EDI + 0x2],AX
2bfa2f08  8a4601               MOV AL,byte ptr [ESI + 0x1]
2bfa2f0b  884701               MOV byte ptr [EDI + 0x1],AL
2bfa2f0e  fc                   CLD
2bfa2f0f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2f12  5e                   POP ESI
2bfa2f13  5f                   POP EDI
2bfa2f14  c9                   LEAVE
2bfa2f15  c3                   RET

; ==== FUNCTION FUN_2bfa2f16 entry=2bfa2f16 sig=undefined4 __stdcall FUN_2bfa2f16(void)
2bfa2f16  8bc0                 MOV EAX,EAX
switchD_2bfa2ee9::caseD_2:
2bfa2f18  668b4602             MOV AX,word ptr [ESI + 0x2]
2bfa2f1c  66894702             MOV word ptr [EDI + 0x2],AX
2bfa2f20  fc                   CLD
2bfa2f21  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2f24  5e                   POP ESI
2bfa2f25  5f                   POP EDI
2bfa2f26  c9                   LEAVE
2bfa2f27  c3                   RET
switchD_2bfa2ee9::caseD_1:
2bfa2f28  8a4603               MOV AL,byte ptr [ESI + 0x3]
2bfa2f2b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_2bfa2ee9::caseD_0:
2bfa2f2e  fc                   CLD
2bfa2f2f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2f32  5e                   POP ESI
2bfa2f33  5f                   POP EDI
2bfa2f34  c9                   LEAVE
2bfa2f35  c3                   RET

; ==== FUNCTION FUN_2bfa2f36 entry=2bfa2f36 sig=undefined4 __fastcall FUN_2bfa2f36(uint param_1, int param_2)
2bfa2f36  8bc0                 MOV EAX,EAX
2bfa2f38  4e                   DEC ESI
2bfa2f39  4f                   DEC EDI
2bfa2f3a  83f90c               CMP ECX,0xc
2bfa2f3d  7625                 JBE 0x2bfa2f64
2bfa2f3f  f7da                 NEG EDX
2bfa2f41  83e203               AND EDX,0x3
2bfa2f44  2bca                 SUB ECX,EDX
2bfa2f46  8bc1                 MOV EAX,ECX
2bfa2f48  8bca                 MOV ECX,EDX
2bfa2f4a  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa2f4c  8bc8                 MOV ECX,EAX
2bfa2f4e  83e003               AND EAX,0x3
2bfa2f51  83ee03               SUB ESI,0x3
2bfa2f54  83ef03               SUB EDI,0x3
2bfa2f57  c1e902               SHR ECX,0x2
2bfa2f5a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_2bfa2f5c::switchD:
2bfa2f5c  ff2485f02efa2b       JMP dword ptr [EAX*0x4 + 0x2bfa2ef0]
; undefined 1 bytes at 2bfa2f63
2bfa2f64  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa2f66  fc                   CLD
2bfa2f67  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa2f6a  5e                   POP ESI
2bfa2f6b  5f                   POP EDI
2bfa2f6c  c9                   LEAVE
2bfa2f6d  c3                   RET
compiler_data_2bfa2f6e:
2bfa2f6e  db[2] 

; ==== FUNCTION FUN_2bfa2f70 entry=2bfa2f70 sig=undefined4 __cdecl FUN_2bfa2f70(int param_1)
2bfa2f70  83ec18               SUB ESP,0x18
2bfa2f73  53                   PUSH EBX
2bfa2f74  56                   PUSH ESI
2bfa2f75  57                   PUSH EDI
2bfa2f76  55                   PUSH EBP
2bfa2f77  6a19                 PUSH 0x19
2bfa2f79  e8321a0000           CALL 0x2bfa49b0
2bfa2f7e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
2bfa2f82  83c404               ADD ESP,0x4
2bfa2f85  50                   PUSH EAX
2bfa2f86  e815020000           CALL 0x2bfa31a0
2bfa2f8b  83c404               ADD ESP,0x4
2bfa2f8e  8be8                 MOV EBP,EAX
2bfa2f90  3b2d940bfb2b         CMP EBP,dword ptr [0x2bfb0b94]
2bfa2f96  7514                 JNZ 0x2bfa2fac
2bfa2f98  6a19                 PUSH 0x19
2bfa2f9a  e8811a0000           CALL 0x2bfa4a20
2bfa2f9f  83c404               ADD ESP,0x4
2bfa2fa2  33c0                 XOR EAX,EAX
2bfa2fa4  5d                   POP EBP
2bfa2fa5  5f                   POP EDI
2bfa2fa6  5e                   POP ESI
2bfa2fa7  5b                   POP EBX
2bfa2fa8  83c418               ADD ESP,0x18
2bfa2fab  c3                   RET
2bfa2fac  85ed                 TEST EBP,EBP
2bfa2fae  7519                 JNZ 0x2bfa2fc9
2bfa2fb0  e89b020000           CALL 0x2bfa3250
2bfa2fb5  6a19                 PUSH 0x19
2bfa2fb7  e8641a0000           CALL 0x2bfa4a20
2bfa2fbc  83c404               ADD ESP,0x4
2bfa2fbf  33c0                 XOR EAX,EAX
2bfa2fc1  5d                   POP EBP
2bfa2fc2  5f                   POP EDI
2bfa2fc3  5e                   POP ESI
2bfa2fc4  5b                   POP EBX
2bfa2fc5  83c418               ADD ESP,0x18
2bfa2fc8  c3                   RET
2bfa2fc9  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
2bfa2fd1  b8b80bfb2b           MOV EAX,0x2bfb0bb8
2bfa2fd6  3928                 CMP dword ptr [EAX],EBP
2bfa2fd8  0f849b000000         JZ 0x2bfa3079
2bfa2fde  83c030               ADD EAX,0x30
2bfa2fe1  ff442410             INC dword ptr [ESP + 0x10]
2bfa2fe5  3da80cfb2b           CMP EAX,0x2bfb0ca8
2bfa2fea  72ea                 JC 0x2bfa2fd6
2bfa2fec  8d442414             LEA EAX,[ESP + 0x14]
2bfa2ff0  50                   PUSH EAX
2bfa2ff1  55                   PUSH EBP
2bfa2ff2  ff156c54fb2b         CALL dword ptr [0x2bfb546c]
2bfa2ff8  83f801               CMP EAX,0x1
2bfa2ffb  0f8559010000         JNZ 0x2bfa315a
2bfa3001  bf900afb2b           MOV EDI,0x2bfb0a90
2bfa3006  33c0                 XOR EAX,EAX
2bfa3008  b940000000           MOV ECX,0x40
2bfa300d  f3ab                 STOSD.REP ES:EDI
2bfa300f  aa                   STOSB ES:EDI
2bfa3010  837c241401           CMP dword ptr [ESP + 0x14],0x1
2bfa3015  0f8610010000         JBE 0x2bfa312b
2bfa301b  8d74241a             LEA ESI,[ESP + 0x1a]
2bfa301f  3844241a             CMP byte ptr [ESP + 0x1a],AL
2bfa3023  742c                 JZ 0x2bfa3051
2bfa3025  8a4601               MOV AL,byte ptr [ESI + 0x1]
2bfa3028  84c0                 TEST AL,AL
2bfa302a  7425                 JZ 0x2bfa3051
2bfa302c  33c9                 XOR ECX,ECX
2bfa302e  33d2                 XOR EDX,EDX
2bfa3030  8a0e                 MOV CL,byte ptr [ESI]
2bfa3032  8ad0                 MOV DL,AL
2bfa3034  3bd1                 CMP EDX,ECX
2bfa3036  7211                 JC 0x2bfa3049
2bfa3038  8089910afb2b04       OR byte ptr [ECX + 0x2bfb0a91],0x4
2bfa303f  41                   INC ECX
2bfa3040  33c0                 XOR EAX,EAX
2bfa3042  8a4601               MOV AL,byte ptr [ESI + 0x1]
2bfa3045  3bc1                 CMP EAX,ECX
2bfa3047  73ef                 JNC 0x2bfa3038
2bfa3049  83c602               ADD ESI,0x2
2bfa304c  803e00               CMP byte ptr [ESI],0x0
2bfa304f  75d4                 JNZ 0x2bfa3025
2bfa3051  b801000000           MOV EAX,0x1
2bfa3056  8088910afb2b08       OR byte ptr [EAX + 0x2bfb0a91],0x8
2bfa305d  40                   INC EAX
2bfa305e  3dff000000           CMP EAX,0xff
2bfa3063  72f1                 JC 0x2bfa3056
2bfa3065  55                   PUSH EBP
2bfa3066  892d940bfb2b         MOV dword ptr [0x2bfb0b94],EBP
2bfa306c  e87f010000           CALL 0x2bfa31f0
2bfa3071  83c404               ADD ESP,0x4
2bfa3074  e9b9000000           JMP 0x2bfa3132
2bfa3079  bf900afb2b           MOV EDI,0x2bfb0a90
2bfa307e  33c0                 XOR EAX,EAX
2bfa3080  b940000000           MOV ECX,0x40
2bfa3085  f3ab                 STOSD.REP ES:EDI
2bfa3087  aa                   STOSB ES:EDI
2bfa3088  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa308c  8d1449               LEA EDX,[ECX + ECX*0x2]
2bfa308f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
2bfa3096  8d0c07               LEA ECX,[EDI + EAX*0x1]
2bfa3099  8d34cdc80bfb2b       LEA ESI,[ECX*0x8 + 0x2bfb0bc8]
2bfa30a0  803e00               CMP byte ptr [ESI],0x0
2bfa30a3  7431                 JZ 0x2bfa30d6
2bfa30a5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
2bfa30a8  84c9                 TEST CL,CL
2bfa30aa  742a                 JZ 0x2bfa30d6
2bfa30ac  33d2                 XOR EDX,EDX
2bfa30ae  33db                 XOR EBX,EBX
2bfa30b0  8a16                 MOV DL,byte ptr [ESI]
2bfa30b2  8ad9                 MOV BL,CL
2bfa30b4  3bda                 CMP EBX,EDX
2bfa30b6  7216                 JC 0x2bfa30ce
2bfa30b8  8a88b00bfb2b         MOV CL,byte ptr [EAX + 0x2bfb0bb0]
2bfa30be  088a910afb2b         OR byte ptr [EDX + 0x2bfb0a91],CL
2bfa30c4  42                   INC EDX
2bfa30c5  33db                 XOR EBX,EBX
2bfa30c7  8a5e01               MOV BL,byte ptr [ESI + 0x1]
2bfa30ca  3bda                 CMP EBX,EDX
2bfa30cc  73f0                 JNC 0x2bfa30be
2bfa30ce  83c602               ADD ESI,0x2
2bfa30d1  803e00               CMP byte ptr [ESI],0x0
2bfa30d4  75cf                 JNZ 0x2bfa30a5
2bfa30d6  40                   INC EAX
2bfa30d7  83f804               CMP EAX,0x4
2bfa30da  72ba                 JC 0x2bfa3096
2bfa30dc  55                   PUSH EBP
2bfa30dd  892d940bfb2b         MOV dword ptr [0x2bfb0b94],EBP
2bfa30e3  e808010000           CALL 0x2bfa31f0
2bfa30e8  83c404               ADD ESP,0x4
2bfa30eb  baa00bfb2b           MOV EDX,0x2bfb0ba0
2bfa30f0  a3980bfb2b           MOV [0x2bfb0b98],EAX
2bfa30f5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa30f9  c1e004               SHL EAX,0x4
2bfa30fc  8b9c40c00bfb2b       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x2bfb0bc0]
2bfa3103  6a19                 PUSH 0x19
2bfa3105  8d8c40bc0bfb2b       LEA ECX,[EAX + EAX*0x2 + 0x2bfb0bbc]
2bfa310c  8b01                 MOV EAX,dword ptr [ECX]
2bfa310e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
2bfa3111  8902                 MOV dword ptr [EDX],EAX
2bfa3113  895a04               MOV dword ptr [EDX + 0x4],EBX
2bfa3116  894a08               MOV dword ptr [EDX + 0x8],ECX
2bfa3119  e802190000           CALL 0x2bfa4a20
2bfa311e  83c404               ADD ESP,0x4
2bfa3121  33c0                 XOR EAX,EAX
2bfa3123  5d                   POP EBP
2bfa3124  5f                   POP EDI
2bfa3125  5e                   POP ESI
2bfa3126  5b                   POP EBX
2bfa3127  83c418               ADD ESP,0x18
2bfa312a  c3                   RET
2bfa312b  33c0                 XOR EAX,EAX
2bfa312d  a3940bfb2b           MOV [0x2bfb0b94],EAX
2bfa3132  b9a00bfb2b           MOV ECX,0x2bfb0ba0
2bfa3137  6a19                 PUSH 0x19
2bfa3139  a3980bfb2b           MOV [0x2bfb0b98],EAX
2bfa313e  33c0                 XOR EAX,EAX
2bfa3140  8901                 MOV dword ptr [ECX],EAX
2bfa3142  894104               MOV dword ptr [ECX + 0x4],EAX
2bfa3145  894108               MOV dword ptr [ECX + 0x8],EAX
2bfa3148  e8d3180000           CALL 0x2bfa4a20
2bfa314d  83c404               ADD ESP,0x4
2bfa3150  33c0                 XOR EAX,EAX
2bfa3152  5d                   POP EBP
2bfa3153  5f                   POP EDI
2bfa3154  5e                   POP ESI
2bfa3155  5b                   POP EBX
2bfa3156  83c418               ADD ESP,0x18
2bfa3159  c3                   RET
2bfa315a  833dac0bfb2b00       CMP dword ptr [0x2bfb0bac],0x0
2bfa3161  7419                 JZ 0x2bfa317c
2bfa3163  e8e8000000           CALL 0x2bfa3250
2bfa3168  6a19                 PUSH 0x19
2bfa316a  e8b1180000           CALL 0x2bfa4a20
2bfa316f  83c404               ADD ESP,0x4
2bfa3172  33c0                 XOR EAX,EAX
2bfa3174  5d                   POP EBP
2bfa3175  5f                   POP EDI
2bfa3176  5e                   POP ESI
2bfa3177  5b                   POP EBX
2bfa3178  83c418               ADD ESP,0x18
2bfa317b  c3                   RET
2bfa317c  6a19                 PUSH 0x19
2bfa317e  e89d180000           CALL 0x2bfa4a20
2bfa3183  83c404               ADD ESP,0x4
2bfa3186  b8ffffffff           MOV EAX,0xffffffff
2bfa318b  5d                   POP EBP
2bfa318c  5f                   POP EDI
2bfa318d  5e                   POP ESI
2bfa318e  5b                   POP EBX
2bfa318f  83c418               ADD ESP,0x18
2bfa3192  c3                   RET
compiler_data_2bfa3193:
2bfa3193  db[13] 

; ==== FUNCTION getSystemCP entry=2bfa31a0 sig=int __cdecl getSystemCP(int param_1)
2bfa31a0  c705ac0bfb2b00000000 MOV dword ptr [0x2bfb0bac],0x0
2bfa31aa  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa31ae  83f8fe               CMP EAX,-0x2
2bfa31b1  7510                 JNZ 0x2bfa31c3
2bfa31b3  c705ac0bfb2b01000000 MOV dword ptr [0x2bfb0bac],0x1
2bfa31bd  ff257454fb2b         JMP dword ptr [0x2bfb5474]
2bfa31c3  83f8fd               CMP EAX,-0x3
2bfa31c6  7510                 JNZ 0x2bfa31d8
2bfa31c8  c705ac0bfb2b01000000 MOV dword ptr [0x2bfb0bac],0x1
2bfa31d2  ff257054fb2b         JMP dword ptr [0x2bfb5470]
2bfa31d8  83f8fc               CMP EAX,-0x4
2bfa31db  750f                 JNZ 0x2bfa31ec
2bfa31dd  c705ac0bfb2b01000000 MOV dword ptr [0x2bfb0bac],0x1
2bfa31e7  a1b815fb2b           MOV EAX,[0x2bfb15b8]
2bfa31ec  c3                   RET
compiler_data_2bfa31ed:
2bfa31ed  db[3] 

; ==== FUNCTION _CPtoLCID entry=2bfa31f0 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
2bfa31f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa31f4  2da4030000           SUB EAX,0x3a4
2bfa31f9  83f812               CMP EAX,0x12
2bfa31fc  770f                 JA 0x2bfa320d
2bfa31fe  33c9                 XOR ECX,ECX
2bfa3200  8a883c32fa2b         MOV CL,byte ptr [EAX + 0x2bfa323c]
switchD_2bfa3206::switchD:
2bfa3206  ff248d2832fa2b       JMP dword ptr [ECX*0x4 + 0x2bfa3228]
switchD_2bfa3206::caseD_3a5:
2bfa320d  33c0                 XOR EAX,EAX
2bfa320f  c3                   RET
switchD_2bfa3206::caseD_3a4:
2bfa3210  b811040000           MOV EAX,0x411
2bfa3215  c3                   RET
switchD_2bfa3206::caseD_3a8:
2bfa3216  b804080000           MOV EAX,0x804
2bfa321b  c3                   RET
switchD_2bfa3206::caseD_3b5:
2bfa321c  b812040000           MOV EAX,0x412
2bfa3221  c3                   RET
switchD_2bfa3206::caseD_3b6:
2bfa3222  b804040000           MOV EAX,0x404
2bfa3227  c3                   RET
compiler_data_2bfa3228:
2bfa3228  addr[5] 
compiler_data_2bfa323c:
2bfa323c  db[19] 
compiler_data_2bfa324f:
2bfa324f  db[1] 

; ==== FUNCTION setSBCS entry=2bfa3250 sig=undefined __cdecl setSBCS(void)
2bfa3250  57                   PUSH EDI
2bfa3251  33c0                 XOR EAX,EAX
2bfa3253  bf900afb2b           MOV EDI,0x2bfb0a90
2bfa3258  b940000000           MOV ECX,0x40
2bfa325d  f3ab                 STOSD.REP ES:EDI
2bfa325f  aa                   STOSB ES:EDI
2bfa3260  a3a00bfb2b           MOV [0x2bfb0ba0],EAX
2bfa3265  b9a00bfb2b           MOV ECX,0x2bfb0ba0
2bfa326a  5f                   POP EDI
2bfa326b  a3940bfb2b           MOV [0x2bfb0b94],EAX
2bfa3270  a3980bfb2b           MOV [0x2bfb0b98],EAX
2bfa3275  894104               MOV dword ptr [ECX + 0x4],EAX
2bfa3278  894108               MOV dword ptr [ECX + 0x8],EAX
2bfa327b  c3                   RET
compiler_data_2bfa327c:
2bfa327c  db[4] 

; ==== FUNCTION FUN_2bfa3280 entry=2bfa3280 sig=undefined __stdcall FUN_2bfa3280(void)
2bfa3280  6afd                 PUSH -0x3
2bfa3282  e8e9fcffff           CALL 0x2bfa2f70
2bfa3287  83c404               ADD ESP,0x4
2bfa328a  c3                   RET
compiler_data_2bfa328b:
2bfa328b  db[5] 

; ==== FUNCTION ___InternalCxxFrameHandler entry=2bfa3290 sig=undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
2bfa3290  56                   PUSH ESI
2bfa3291  8b742418             MOV ESI,dword ptr [ESP + 0x18]
2bfa3295  813e20059319         CMP dword ptr [ESI],0x19930520
2bfa329b  7405                 JZ 0x2bfa32a2
2bfa329d  e89e1d0000           CALL 0x2bfa5040
2bfa32a2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
2bfa32a6  f6410466             TEST byte ptr [ECX + 0x4],0x66
2bfa32aa  7429                 JZ 0x2bfa32d5
2bfa32ac  837e0400             CMP dword ptr [ESI + 0x4],0x0
2bfa32b0  741c                 JZ 0x2bfa32ce
2bfa32b2  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
2bfa32b7  7515                 JNZ 0x2bfa32ce
2bfa32b9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
2bfa32bd  6aff                 PUSH -0x1
2bfa32bf  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa32c3  56                   PUSH ESI
2bfa32c4  50                   PUSH EAX
2bfa32c5  51                   PUSH ECX
2bfa32c6  e8a5040000           CALL 0x2bfa3770
2bfa32cb  83c410               ADD ESP,0x10
2bfa32ce  b801000000           MOV EAX,0x1
2bfa32d3  5e                   POP ESI
2bfa32d4  c3                   RET
2bfa32d5  837e0c00             CMP dword ptr [ESI + 0xc],0x0
2bfa32d9  746a                 JZ 0x2bfa3345
2bfa32db  813963736de0         CMP dword ptr [ECX],0xe06d7363
2bfa32e1  753a                 JNZ 0x2bfa331d
2bfa32e3  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
2bfa32ea  7631                 JBE 0x2bfa331d
2bfa32ec  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
2bfa32ef  8b5008               MOV EDX,dword ptr [EAX + 0x8]
2bfa32f2  85d2                 TEST EDX,EDX
2bfa32f4  7427                 JZ 0x2bfa331d
2bfa32f6  8b442424             MOV EAX,dword ptr [ESP + 0x24]
2bfa32fa  50                   PUSH EAX
2bfa32fb  8b442424             MOV EAX,dword ptr [ESP + 0x24]
2bfa32ff  50                   PUSH EAX
2bfa3300  8b442424             MOV EAX,dword ptr [ESP + 0x24]
2bfa3304  50                   PUSH EAX
2bfa3305  56                   PUSH ESI
2bfa3306  8b742424             MOV ESI,dword ptr [ESP + 0x24]
2bfa330a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
2bfa330e  56                   PUSH ESI
2bfa330f  50                   PUSH EAX
2bfa3310  8b742424             MOV ESI,dword ptr [ESP + 0x24]
2bfa3314  56                   PUSH ESI
2bfa3315  51                   PUSH ECX
2bfa3316  ffd2                 CALL EDX
2bfa3318  83c420               ADD ESP,0x20
2bfa331b  5e                   POP ESI
2bfa331c  c3                   RET
2bfa331d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
2bfa3321  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
2bfa3325  50                   PUSH EAX
2bfa3326  52                   PUSH EDX
2bfa3327  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa332b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
2bfa332f  50                   PUSH EAX
2bfa3330  56                   PUSH ESI
2bfa3331  8b742424             MOV ESI,dword ptr [ESP + 0x24]
2bfa3335  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
2bfa3339  56                   PUSH ESI
2bfa333a  52                   PUSH EDX
2bfa333b  50                   PUSH EAX
2bfa333c  51                   PUSH ECX
2bfa333d  e80e000000           CALL 0x2bfa3350
2bfa3342  83c420               ADD ESP,0x20
2bfa3345  b801000000           MOV EAX,0x1
2bfa334a  5e                   POP ESI
2bfa334b  c3                   RET
compiler_data_2bfa334c:
2bfa334c  db[4] 

; ==== FUNCTION FindHandler entry=2bfa3350 sig=void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
2bfa3350  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa3354  83ec18               SUB ESP,0x18
2bfa3357  53                   PUSH EBX
2bfa3358  8b4808               MOV ECX,dword ptr [EAX + 0x8]
2bfa335b  894c2408             MOV dword ptr [ESP + 0x8],ECX
2bfa335f  56                   PUSH ESI
2bfa3360  57                   PUSH EDI
2bfa3361  83f9ff               CMP ECX,-0x1
2bfa3364  55                   PUSH EBP
2bfa3365  7c09                 JL 0x2bfa3370
2bfa3367  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
2bfa336b  394804               CMP dword ptr [EAX + 0x4],ECX
2bfa336e  7f05                 JG 0x2bfa3375
2bfa3370  e8cb1c0000           CALL 0x2bfa5040
2bfa3375  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa3379  813863736de0         CMP dword ptr [EAX],0xe06d7363
2bfa337f  757a                 JNZ 0x2bfa33fb
2bfa3381  83781003             CMP dword ptr [EAX + 0x10],0x3
2bfa3385  7574                 JNZ 0x2bfa33fb
2bfa3387  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
2bfa338e  756b                 JNZ 0x2bfa33fb
2bfa3390  83781c00             CMP dword ptr [EAX + 0x1c],0x0
2bfa3394  7565                 JNZ 0x2bfa33fb
2bfa3396  e8650a0000           CALL 0x2bfa3e00
2bfa339b  83786c00             CMP dword ptr [EAX + 0x6c],0x0
2bfa339f  0f8441020000         JZ 0x2bfa35e6
2bfa33a5  e8560a0000           CALL 0x2bfa3e00
2bfa33aa  8b406c               MOV EAX,dword ptr [EAX + 0x6c]
2bfa33ad  8944242c             MOV dword ptr [ESP + 0x2c],EAX
2bfa33b1  e84a0a0000           CALL 0x2bfa3e00
2bfa33b6  8b4070               MOV EAX,dword ptr [EAX + 0x70]
2bfa33b9  6a01                 PUSH 0x1
2bfa33bb  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
2bfa33bf  89442438             MOV dword ptr [ESP + 0x38],EAX
2bfa33c3  51                   PUSH ECX
2bfa33c4  e8a71d0000           CALL 0x2bfa5170
2bfa33c9  83c408               ADD ESP,0x8
2bfa33cc  85c0                 TEST EAX,EAX
2bfa33ce  7505                 JNZ 0x2bfa33d5
2bfa33d0  e86b1c0000           CALL 0x2bfa5040
2bfa33d5  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa33d9  813863736de0         CMP dword ptr [EAX],0xe06d7363
2bfa33df  751a                 JNZ 0x2bfa33fb
2bfa33e1  83781003             CMP dword ptr [EAX + 0x10],0x3
2bfa33e5  7514                 JNZ 0x2bfa33fb
2bfa33e7  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
2bfa33ee  750b                 JNZ 0x2bfa33fb
2bfa33f0  83781c00             CMP dword ptr [EAX + 0x1c],0x0
2bfa33f4  7505                 JNZ 0x2bfa33fb
2bfa33f6  e8451c0000           CALL 0x2bfa5040
2bfa33fb  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa33ff  813863736de0         CMP dword ptr [EAX],0xe06d7363
2bfa3405  0f8597010000         JNZ 0x2bfa35a2
2bfa340b  83781003             CMP dword ptr [EAX + 0x10],0x3
2bfa340f  0f858d010000         JNZ 0x2bfa35a2
2bfa3415  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
2bfa341c  0f8580010000         JNZ 0x2bfa35a2
2bfa3422  8d442420             LEA EAX,[ESP + 0x20]
2bfa3426  8d4c241c             LEA ECX,[ESP + 0x1c]
2bfa342a  8b542414             MOV EDX,dword ptr [ESP + 0x14]
2bfa342e  50                   PUSH EAX
2bfa342f  8b442448             MOV EAX,dword ptr [ESP + 0x48]
2bfa3433  51                   PUSH ECX
2bfa3434  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
2bfa3438  52                   PUSH EDX
2bfa3439  50                   PUSH EAX
2bfa343a  51                   PUSH ECX
2bfa343b  e890020000           CALL 0x2bfa36d0
2bfa3440  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
2bfa3444  89442424             MOV dword ptr [ESP + 0x24],EAX
2bfa3448  83c414               ADD ESP,0x14
2bfa344b  394c2420             CMP dword ptr [ESP + 0x20],ECX
2bfa344f  0f862f010000         JBE 0x2bfa3584
2bfa3455  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa3459  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa345d  3908                 CMP dword ptr [EAX],ECX
2bfa345f  0f8f08010000         JG 0x2bfa356d
2bfa3465  394804               CMP dword ptr [EAX + 0x4],ECX
2bfa3468  0f8cff000000         JL 0x2bfa356d
2bfa346e  8b4810               MOV ECX,dword ptr [EAX + 0x10]
2bfa3471  8b500c               MOV EDX,dword ptr [EAX + 0xc]
2bfa3474  89542418             MOV dword ptr [ESP + 0x18],EDX
2bfa3478  85d2                 TEST EDX,EDX
2bfa347a  0f84ed000000         JZ 0x2bfa356d
2bfa3480  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa3484  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
2bfa3487  8b420c               MOV EAX,dword ptr [EDX + 0xc]
2bfa348a  8d6804               LEA EBP,[EAX + 0x4]
2bfa348d  8b10                 MOV EDX,dword ptr [EAX]
2bfa348f  85d2                 TEST EDX,EDX
2bfa3491  0f848d000000         JZ 0x2bfa3524
2bfa3497  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa349b  8b7104               MOV ESI,dword ptr [ECX + 0x4]
2bfa349e  85f6                 TEST ESI,ESI
2bfa34a0  8b581c               MOV EBX,dword ptr [EAX + 0x1c]
2bfa34a3  8b4500               MOV EAX,dword ptr [EBP]
2bfa34a6  895c2424             MOV dword ptr [ESP + 0x24],EBX
2bfa34aa  7463                 JZ 0x2bfa350f
2bfa34ac  807e0800             CMP byte ptr [ESI + 0x8],0x0
2bfa34b0  745d                 JZ 0x2bfa350f
2bfa34b2  3b7004               CMP ESI,dword ptr [EAX + 0x4]
2bfa34b5  7432                 JZ 0x2bfa34e9
2bfa34b7  83c608               ADD ESI,0x8
2bfa34ba  8b7804               MOV EDI,dword ptr [EAX + 0x4]
2bfa34bd  83c708               ADD EDI,0x8
2bfa34c0  8a1e                 MOV BL,byte ptr [ESI]
2bfa34c2  3a1f                 CMP BL,byte ptr [EDI]
2bfa34c4  751a                 JNZ 0x2bfa34e0
2bfa34c6  0adb                 OR BL,BL
2bfa34c8  7412                 JZ 0x2bfa34dc
2bfa34ca  8a5e01               MOV BL,byte ptr [ESI + 0x1]
2bfa34cd  3a5f01               CMP BL,byte ptr [EDI + 0x1]
2bfa34d0  750e                 JNZ 0x2bfa34e0
2bfa34d2  83c602               ADD ESI,0x2
2bfa34d5  83c702               ADD EDI,0x2
2bfa34d8  0adb                 OR BL,BL
2bfa34da  75e4                 JNZ 0x2bfa34c0
2bfa34dc  33f6                 XOR ESI,ESI
2bfa34de  eb05                 JMP 0x2bfa34e5
2bfa34e0  1bf6                 SBB ESI,ESI
2bfa34e2  83deff               SBB ESI,-0x1
2bfa34e5  85f6                 TEST ESI,ESI
2bfa34e7  7522                 JNZ 0x2bfa350b
2bfa34e9  f60002               TEST byte ptr [EAX],0x2
2bfa34ec  7405                 JZ 0x2bfa34f3
2bfa34ee  f60108               TEST byte ptr [ECX],0x8
2bfa34f1  7418                 JZ 0x2bfa350b
2bfa34f3  8b442424             MOV EAX,dword ptr [ESP + 0x24]
2bfa34f7  8b00                 MOV EAX,dword ptr [EAX]
2bfa34f9  a801                 TEST AL,0x1
2bfa34fb  7405                 JZ 0x2bfa3502
2bfa34fd  f60101               TEST byte ptr [ECX],0x1
2bfa3500  7409                 JZ 0x2bfa350b
2bfa3502  a802                 TEST AL,0x2
2bfa3504  7409                 JZ 0x2bfa350f
2bfa3506  f60102               TEST byte ptr [ECX],0x2
2bfa3509  7504                 JNZ 0x2bfa350f
2bfa350b  33c0                 XOR EAX,EAX
2bfa350d  eb05                 JMP 0x2bfa3514
2bfa350f  b801000000           MOV EAX,0x1
2bfa3514  85c0                 TEST EAX,EAX
2bfa3516  7520                 JNZ 0x2bfa3538
2bfa3518  4a                   DEC EDX
2bfa3519  83c504               ADD EBP,0x4
2bfa351c  85d2                 TEST EDX,EDX
2bfa351e  0f8573ffffff         JNZ 0x2bfa3497
2bfa3524  83c110               ADD ECX,0x10
2bfa3527  ff4c2418             DEC dword ptr [ESP + 0x18]
2bfa352b  837c241800           CMP dword ptr [ESP + 0x18],0x0
2bfa3530  0f854affffff         JNZ 0x2bfa3480
2bfa3536  eb35                 JMP 0x2bfa356d
2bfa3538  8b442448             MOV EAX,dword ptr [ESP + 0x48]
2bfa353c  8b542444             MOV EDX,dword ptr [ESP + 0x44]
2bfa3540  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
2bfa3544  50                   PUSH EAX
2bfa3545  52                   PUSH EDX
2bfa3546  8b4500               MOV EAX,dword ptr [EBP]
2bfa3549  8b542440             MOV EDX,dword ptr [ESP + 0x40]
2bfa354d  53                   PUSH EBX
2bfa354e  50                   PUSH EAX
2bfa354f  51                   PUSH ECX
2bfa3550  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
2bfa3554  8b442448             MOV EAX,dword ptr [ESP + 0x48]
2bfa3558  51                   PUSH ECX
2bfa3559  52                   PUSH EDX
2bfa355a  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
2bfa355e  50                   PUSH EAX
2bfa355f  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
2bfa3563  51                   PUSH ECX
2bfa3564  52                   PUSH EDX
2bfa3565  e8f6020000           CALL 0x2bfa3860
2bfa356a  83c428               ADD ESP,0x28
2bfa356d  8344241014           ADD dword ptr [ESP + 0x10],0x14
2bfa3572  ff44241c             INC dword ptr [ESP + 0x1c]
2bfa3576  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
2bfa357a  39442420             CMP dword ptr [ESP + 0x20],EAX
2bfa357e  0f87d1feffff         JA 0x2bfa3455
2bfa3584  807c244000           CMP byte ptr [ESP + 0x40],0x0
2bfa3589  745b                 JZ 0x2bfa35e6
2bfa358b  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa358f  6a01                 PUSH 0x1
2bfa3591  50                   PUSH EAX
2bfa3592  e8b9060000           CALL 0x2bfa3c50
2bfa3597  83c408               ADD ESP,0x8
2bfa359a  5d                   POP EBP
2bfa359b  5f                   POP EDI
2bfa359c  5e                   POP ESI
2bfa359d  5b                   POP EBX
2bfa359e  83c418               ADD ESP,0x18
2bfa35a1  c3                   RET
2bfa35a2  807c244000           CMP byte ptr [ESP + 0x40],0x0
2bfa35a7  7538                 JNZ 0x2bfa35e1
2bfa35a9  8b442448             MOV EAX,dword ptr [ESP + 0x48]
2bfa35ad  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
2bfa35b1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
2bfa35b5  50                   PUSH EAX
2bfa35b6  8b442440             MOV EAX,dword ptr [ESP + 0x40]
2bfa35ba  51                   PUSH ECX
2bfa35bb  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
2bfa35bf  52                   PUSH EDX
2bfa35c0  8b542440             MOV EDX,dword ptr [ESP + 0x40]
2bfa35c4  50                   PUSH EAX
2bfa35c5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
2bfa35c9  51                   PUSH ECX
2bfa35ca  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
2bfa35ce  52                   PUSH EDX
2bfa35cf  50                   PUSH EAX
2bfa35d0  51                   PUSH ECX
2bfa35d1  e81a000000           CALL 0x2bfa35f0
2bfa35d6  83c420               ADD ESP,0x20
2bfa35d9  5d                   POP EBP
2bfa35da  5f                   POP EDI
2bfa35db  5e                   POP ESI
2bfa35dc  5b                   POP EBX
2bfa35dd  83c418               ADD ESP,0x18
2bfa35e0  c3                   RET
2bfa35e1  e8da190000           CALL 0x2bfa4fc0
2bfa35e6  5d                   POP EBP
2bfa35e7  5f                   POP EDI
2bfa35e8  5e                   POP ESI
2bfa35e9  5b                   POP EBX
2bfa35ea  83c418               ADD ESP,0x18
2bfa35ed  c3                   RET
compiler_data_2bfa35ee:
2bfa35ee  db[2] 

; ==== FUNCTION FUN_2bfa35f0 entry=2bfa35f0 sig=undefined __cdecl FUN_2bfa35f0(pthreadlocinfo param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
2bfa35f0  83ec08               SUB ESP,0x8
2bfa35f3  53                   PUSH EBX
2bfa35f4  56                   PUSH ESI
2bfa35f5  57                   PUSH EDI
2bfa35f6  55                   PUSH EBP
2bfa35f7  e804080000           CALL 0x2bfa3e00
2bfa35fc  83786800             CMP dword ptr [EAX + 0x68],0x0
2bfa3600  7435                 JZ 0x2bfa3637
2bfa3602  8b442438             MOV EAX,dword ptr [ESP + 0x38]
2bfa3606  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
2bfa360a  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
2bfa360e  50                   PUSH EAX
2bfa360f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa3613  57                   PUSH EDI
2bfa3614  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
2bfa3618  56                   PUSH ESI
2bfa3619  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
2bfa361d  50                   PUSH EAX
2bfa361e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa3622  51                   PUSH ECX
2bfa3623  52                   PUSH EDX
2bfa3624  50                   PUSH EAX
2bfa3625  e826ecffff           CALL 0x2bfa2250
2bfa362a  83c41c               ADD ESP,0x1c
2bfa362d  85c0                 TEST EAX,EAX
2bfa362f  0f8589000000         JNZ 0x2bfa36be
2bfa3635  eb08                 JMP 0x2bfa363f
2bfa3637  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
2bfa363b  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
2bfa363f  8d442414             LEA EAX,[ESP + 0x14]
2bfa3643  8d4c2410             LEA ECX,[ESP + 0x10]
2bfa3647  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
2bfa364b  50                   PUSH EAX
2bfa364c  51                   PUSH ECX
2bfa364d  55                   PUSH EBP
2bfa364e  57                   PUSH EDI
2bfa364f  56                   PUSH ESI
2bfa3650  e87b000000           CALL 0x2bfa36d0
2bfa3655  83c414               ADD ESP,0x14
2bfa3658  8bd8                 MOV EBX,EAX
2bfa365a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa365e  39442414             CMP dword ptr [ESP + 0x14],EAX
2bfa3662  765a                 JBE 0x2bfa36be
2bfa3664  392b                 CMP dword ptr [EBX],EBP
2bfa3666  7f45                 JG 0x2bfa36ad
2bfa3668  396b04               CMP dword ptr [EBX + 0x4],EBP
2bfa366b  7c40                 JL 0x2bfa36ad
2bfa366d  8b4b0c               MOV ECX,dword ptr [EBX + 0xc]
2bfa3670  c1e104               SHL ECX,0x4
2bfa3673  034b10               ADD ECX,dword ptr [EBX + 0x10]
2bfa3676  8b41f4               MOV EAX,dword ptr [ECX + -0xc]
2bfa3679  85c0                 TEST EAX,EAX
2bfa367b  7406                 JZ 0x2bfa3683
2bfa367d  80780800             CMP byte ptr [EAX + 0x8],0x0
2bfa3681  752a                 JNZ 0x2bfa36ad
2bfa3683  8b442438             MOV EAX,dword ptr [ESP + 0x38]
2bfa3687  83e910               SUB ECX,0x10
2bfa368a  8b542428             MOV EDX,dword ptr [ESP + 0x28]
2bfa368e  50                   PUSH EAX
2bfa368f  8b442428             MOV EAX,dword ptr [ESP + 0x28]
2bfa3693  57                   PUSH EDI
2bfa3694  53                   PUSH EBX
2bfa3695  6a00                 PUSH 0x0
2bfa3697  51                   PUSH ECX
2bfa3698  56                   PUSH ESI
2bfa3699  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
2bfa369d  52                   PUSH EDX
2bfa369e  8b542438             MOV EDX,dword ptr [ESP + 0x38]
2bfa36a2  50                   PUSH EAX
2bfa36a3  51                   PUSH ECX
2bfa36a4  52                   PUSH EDX
2bfa36a5  e8b6010000           CALL 0x2bfa3860
2bfa36aa  83c428               ADD ESP,0x28
2bfa36ad  83c314               ADD EBX,0x14
2bfa36b0  ff442410             INC dword ptr [ESP + 0x10]
2bfa36b4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa36b8  39442414             CMP dword ptr [ESP + 0x14],EAX
2bfa36bc  77a6                 JA 0x2bfa3664
2bfa36be  5d                   POP EBP
2bfa36bf  5f                   POP EDI
2bfa36c0  5e                   POP ESI
2bfa36c1  5b                   POP EBX
2bfa36c2  83c408               ADD ESP,0x8
2bfa36c5  c3                   RET
compiler_data_2bfa36c6:
2bfa36c6  db[10] 

; ==== FUNCTION FUN_2bfa36d0 entry=2bfa36d0 sig=int __cdecl FUN_2bfa36d0(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
2bfa36d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa36d4  83ec0c               SUB ESP,0xc
2bfa36d7  53                   PUSH EBX
2bfa36d8  8b4810               MOV ECX,dword ptr [EAX + 0x10]
2bfa36db  894c240c             MOV dword ptr [ESP + 0xc],ECX
2bfa36df  56                   PUSH ESI
2bfa36e0  57                   PUSH EDI
2bfa36e1  8b700c               MOV ESI,dword ptr [EAX + 0xc]
2bfa36e4  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
2bfa36e8  55                   PUSH EBP
2bfa36e9  89742410             MOV dword ptr [ESP + 0x10],ESI
2bfa36ed  89742414             MOV dword ptr [ESP + 0x14],ESI
2bfa36f1  85ff                 TEST EDI,EDI
2bfa36f3  7c43                 JL 0x2bfa3738
2bfa36f5  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
2bfa36fc  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa3700  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
2bfa3704  8d1489               LEA EDX,[ECX + ECX*0x4]
2bfa3707  8d5c0204             LEA EBX,[EDX + EAX*0x1 + 0x4]
2bfa370b  83feff               CMP ESI,-0x1
2bfa370e  7505                 JNZ 0x2bfa3715
2bfa3710  e82b190000           CALL 0x2bfa5040
2bfa3715  83eb14               SUB EBX,0x14
2bfa3718  4e                   DEC ESI
2bfa3719  392b                 CMP dword ptr [EBX],EBP
2bfa371b  7d05                 JGE 0x2bfa3722
2bfa371d  396b04               CMP dword ptr [EBX + 0x4],EBP
2bfa3720  7d05                 JGE 0x2bfa3727
2bfa3722  83feff               CMP ESI,-0x1
2bfa3725  750d                 JNZ 0x2bfa3734
2bfa3727  4f                   DEC EDI
2bfa3728  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa372c  894c2410             MOV dword ptr [ESP + 0x10],ECX
2bfa3730  89742414             MOV dword ptr [ESP + 0x14],ESI
2bfa3734  85ff                 TEST EDI,EDI
2bfa3736  7dd3                 JGE 0x2bfa370b
2bfa3738  46                   INC ESI
2bfa3739  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa373d  8b542430             MOV EDX,dword ptr [ESP + 0x30]
2bfa3741  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa3745  8930                 MOV dword ptr [EAX],ESI
2bfa3747  8b442420             MOV EAX,dword ptr [ESP + 0x20]
2bfa374b  890a                 MOV dword ptr [EDX],ECX
2bfa374d  39480c               CMP dword ptr [EAX + 0xc],ECX
2bfa3750  7204                 JC 0x2bfa3756
2bfa3752  3bf1                 CMP ESI,ECX
2bfa3754  7605                 JBE 0x2bfa375b
2bfa3756  e8e5180000           CALL 0x2bfa5040
2bfa375b  c1e602               SHL ESI,0x2
2bfa375e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa3762  5d                   POP EBP
2bfa3763  5f                   POP EDI
2bfa3764  8d0cb6               LEA ECX,[ESI + ESI*0x4]
2bfa3767  5e                   POP ESI
2bfa3768  03c1                 ADD EAX,ECX
2bfa376a  5b                   POP EBX
2bfa376b  83c40c               ADD ESP,0xc
2bfa376e  c3                   RET
compiler_data_2bfa376f:
2bfa376f  db[1] 

; ==== FUNCTION ___FrameUnwindToState entry=2bfa3770 sig=undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
2bfa3770  64a100000000         MOV EAX,FS:[0x0]
2bfa3776  55                   PUSH EBP
2bfa3777  8bec                 MOV EBP,ESP
2bfa3779  6aff                 PUSH -0x1
2bfa377b  68b8ddfa2b           PUSH 0x2bfaddb8
2bfa3780  68ac4cfa2b           PUSH 0x2bfa4cac
2bfa3785  50                   PUSH EAX
2bfa3786  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa3789  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa3790  83c008               ADD EAX,0x8
2bfa3793  83ec14               SUB ESP,0x14
2bfa3796  8b08                 MOV ECX,dword ptr [EAX]
2bfa3798  8945e0               MOV dword ptr [EBP + -0x20],EAX
2bfa379b  894de4               MOV dword ptr [EBP + -0x1c],ECX
2bfa379e  53                   PUSH EBX
2bfa379f  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
2bfa37a2  56                   PUSH ESI
2bfa37a3  57                   PUSH EDI
2bfa37a4  8965e8               MOV dword ptr [EBP + -0x18],ESP
2bfa37a7  7470                 JZ 0x2bfa3819
2bfa37a9  837de4ff             CMP dword ptr [EBP + -0x1c],-0x1
2bfa37ad  7e0b                 JLE 0x2bfa37ba
2bfa37af  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa37b2  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
2bfa37b5  394804               CMP dword ptr [EAX + 0x4],ECX
2bfa37b8  7f05                 JG 0x2bfa37bf
2bfa37ba  e881180000           CALL 0x2bfa5040
2bfa37bf  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa37c6  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa37c9  8b4008               MOV EAX,dword ptr [EAX + 0x8]
2bfa37cc  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
2bfa37cf  8b44c804             MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
2bfa37d3  8945dc               MOV dword ptr [EBP + -0x24],EAX
2bfa37d6  85c0                 TEST EAX,EAX
2bfa37d8  7424                 JZ 0x2bfa37fe
2bfa37da  6803010000           PUSH 0x103
2bfa37df  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa37e2  50                   PUSH EAX
2bfa37e3  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
2bfa37e6  50                   PUSH EAX
2bfa37e7  e814050000           CALL 0x2bfa3d00
2bfa37ec  eb10                 JMP 0x2bfa37fe

; ==== FUNCTION FUN_2bfa37ee entry=2bfa37ee sig=undefined __stdcall FUN_2bfa37ee(void)
2bfa37ee  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfa37f1  50                   PUSH EAX
2bfa37f2  e849000000           CALL 0x2bfa3840
2bfa37f7  83c404               ADD ESP,0x4
2bfa37fa  c3                   RET

; ==== FUNCTION FUN_2bfa37fb entry=2bfa37fb sig=undefined __stdcall FUN_2bfa37fb(void)
2bfa37fb  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
2bfa37fe  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa3805  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa3808  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
2bfa380b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
2bfa380e  8b04ca               MOV EAX,dword ptr [EDX + ECX*0x8]
2bfa3811  8945e4               MOV dword ptr [EBP + -0x1c],EAX
2bfa3814  3b4514               CMP EAX,dword ptr [EBP + 0x14]
2bfa3817  7590                 JNZ 0x2bfa37a9
2bfa3819  8b4514               MOV EAX,dword ptr [EBP + 0x14]
2bfa381c  3945e4               CMP dword ptr [EBP + -0x1c],EAX
2bfa381f  7405                 JZ 0x2bfa3826
2bfa3821  e81a180000           CALL 0x2bfa5040
2bfa3826  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
2bfa3829  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
2bfa382c  5f                   POP EDI
2bfa382d  5e                   POP ESI
2bfa382e  5b                   POP EBX
2bfa382f  8901                 MOV dword ptr [ECX],EAX
2bfa3831  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa3834  8be5                 MOV ESP,EBP
2bfa3836  64a300000000         MOV FS:[0x0],EAX
2bfa383c  5d                   POP EBP
2bfa383d  c3                   RET
compiler_data_2bfa383e:
2bfa383e  db[2] 

; ==== FUNCTION FUN_2bfa3840 entry=2bfa3840 sig=undefined4 __cdecl FUN_2bfa3840(undefined4 * param_1)
2bfa3840  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa3844  8b08                 MOV ECX,dword ptr [EAX]
2bfa3846  813963736de0         CMP dword ptr [ECX],0xe06d7363
2bfa384c  7505                 JNZ 0x2bfa3853
2bfa384e  e86d170000           CALL 0x2bfa4fc0
2bfa3853  33c0                 XOR EAX,EAX
2bfa3855  c3                   RET
compiler_data_2bfa3856:
2bfa3856  db[10] 

; ==== FUNCTION FUN_2bfa3860 entry=2bfa3860 sig=undefined __cdecl FUN_2bfa3860(pthreadlocinfo param_1, EHRegistrationNode * param_2, int param_3, undefined4 param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, int * param_8, int param_9, EHRegistrationNode * param_10)
2bfa3860  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
2bfa3864  53                   PUSH EBX
2bfa3865  56                   PUSH ESI
2bfa3866  85c0                 TEST EAX,EAX
2bfa3868  57                   PUSH EDI
2bfa3869  55                   PUSH EBP
2bfa386a  741a                 JZ 0x2bfa3886
2bfa386c  8b742418             MOV ESI,dword ptr [ESP + 0x18]
2bfa3870  50                   PUSH EAX
2bfa3871  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
2bfa3875  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
2bfa3879  50                   PUSH EAX
2bfa387a  56                   PUSH ESI
2bfa387b  57                   PUSH EDI
2bfa387c  e8cf010000           CALL 0x2bfa3a50
2bfa3881  83c410               ADD ESP,0x10
2bfa3884  eb08                 JMP 0x2bfa388e
2bfa3886  8b742418             MOV ESI,dword ptr [ESP + 0x18]
2bfa388a  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
2bfa388e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
2bfa3892  57                   PUSH EDI
2bfa3893  85c0                 TEST EAX,EAX
2bfa3895  7503                 JNZ 0x2bfa389a
2bfa3897  56                   PUSH ESI
2bfa3898  eb01                 JMP 0x2bfa389b
2bfa389a  50                   PUSH EAX
2bfa389b  e870e8ffff           CALL 0x2bfa2110
2bfa38a0  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
2bfa38a4  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
2bfa38a8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
2bfa38ac  8b4500               MOV EAX,dword ptr [EBP]
2bfa38af  50                   PUSH EAX
2bfa38b0  53                   PUSH EBX
2bfa38b1  51                   PUSH ECX
2bfa38b2  56                   PUSH ESI
2bfa38b3  e8b8feffff           CALL 0x2bfa3770
2bfa38b8  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
2bfa38bc  83c410               ADD ESP,0x10
2bfa38bf  8b4504               MOV EAX,dword ptr [EBP + 0x4]
2bfa38c2  6800010000           PUSH 0x100
2bfa38c7  40                   INC EAX
2bfa38c8  51                   PUSH ECX
2bfa38c9  8b542430             MOV EDX,dword ptr [ESP + 0x30]
2bfa38cd  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
2bfa38d1  894608               MOV dword ptr [ESI + 0x8],EAX
2bfa38d4  8b420c               MOV EAX,dword ptr [EDX + 0xc]
2bfa38d7  50                   PUSH EAX
2bfa38d8  53                   PUSH EBX
2bfa38d9  51                   PUSH ECX
2bfa38da  56                   PUSH ESI
2bfa38db  57                   PUSH EDI
2bfa38dc  e81f000000           CALL 0x2bfa3900
2bfa38e1  83c41c               ADD ESP,0x1c
2bfa38e4  85c0                 TEST EAX,EAX
2bfa38e6  7407                 JZ 0x2bfa38ef
2bfa38e8  56                   PUSH ESI
2bfa38e9  50                   PUSH EAX
2bfa38ea  e8b1e7ffff           CALL 0x2bfa20a0
2bfa38ef  5d                   POP EBP
2bfa38f0  5f                   POP EDI
2bfa38f1  5e                   POP ESI
2bfa38f2  5b                   POP EBX
2bfa38f3  c3                   RET
compiler_data_2bfa38f4:
2bfa38f4  db[12] 

; ==== FUNCTION FUN_2bfa3900 entry=2bfa3900 sig=undefined __cdecl FUN_2bfa3900(pthreadlocinfo param_1, EHRegistrationNode * param_2, int param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
2bfa3900  64a100000000         MOV EAX,FS:[0x0]
2bfa3906  55                   PUSH EBP
2bfa3907  8bec                 MOV EBP,ESP
2bfa3909  6aff                 PUSH -0x1
2bfa390b  68c8ddfa2b           PUSH 0x2bfaddc8
2bfa3910  68ac4cfa2b           PUSH 0x2bfa4cac
2bfa3915  50                   PUSH EAX
2bfa3916  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa391d  83ec20               SUB ESP,0x20
2bfa3920  53                   PUSH EBX
2bfa3921  56                   PUSH ESI
2bfa3922  57                   PUSH EDI
2bfa3923  8b5d18               MOV EBX,dword ptr [EBP + 0x18]
2bfa3926  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfa3929  8965e8               MOV dword ptr [EBP + -0x18],ESP
2bfa392c  895de4               MOV dword ptr [EBP + -0x1c],EBX
2bfa392f  8d46fc               LEA EAX,[ESI + -0x4]
2bfa3932  8945e0               MOV dword ptr [EBP + -0x20],EAX
2bfa3935  8b08                 MOV ECX,dword ptr [EAX]
2bfa3937  894dd4               MOV dword ptr [EBP + -0x2c],ECX
2bfa393a  e8c1040000           CALL 0x2bfa3e00
2bfa393f  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
2bfa3942  894dd8               MOV dword ptr [EBP + -0x28],ECX
2bfa3945  e8b6040000           CALL 0x2bfa3e00
2bfa394a  8b4870               MOV ECX,dword ptr [EAX + 0x70]
2bfa394d  894ddc               MOV dword ptr [EBP + -0x24],ECX
2bfa3950  e8ab040000           CALL 0x2bfa3e00
2bfa3955  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa3958  89486c               MOV dword ptr [EAX + 0x6c],ECX
2bfa395b  e8a0040000           CALL 0x2bfa3e00
2bfa3960  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
2bfa3963  894870               MOV dword ptr [EAX + 0x70],ECX
2bfa3966  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfa396d  8b4520               MOV EAX,dword ptr [EBP + 0x20]
2bfa3970  50                   PUSH EAX
2bfa3971  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
2bfa3974  50                   PUSH EAX
2bfa3975  53                   PUSH EBX
2bfa3976  8b4514               MOV EAX,dword ptr [EBP + 0x14]
2bfa3979  50                   PUSH EAX
2bfa397a  56                   PUSH ESI
2bfa397b  e830e8ffff           CALL 0x2bfa21b0
2bfa3980  83c414               ADD ESP,0x14
2bfa3983  8945e4               MOV dword ptr [EBP + -0x1c],EAX
2bfa3986  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa398d  680a3afa2b           PUSH 0x2bfa3a0a
2bfa3992  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
2bfa3995  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
2bfa3998  8901                 MOV dword ptr [ECX],EAX
2bfa399a  e861040000           CALL 0x2bfa3e00
2bfa399f  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
2bfa39a2  89486c               MOV dword ptr [EAX + 0x6c],ECX
2bfa39a5  e856040000           CALL 0x2bfa3e00
2bfa39aa  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
2bfa39ad  894870               MOV dword ptr [EAX + 0x70],ECX
2bfa39b0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa39b3  813863736de0         CMP dword ptr [EAX],0xe06d7363
2bfa39b9  7527                 JNZ 0x2bfa39e2
2bfa39bb  83781003             CMP dword ptr [EAX + 0x10],0x3
2bfa39bf  7521                 JNZ 0x2bfa39e2
2bfa39c1  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
2bfa39c8  7518                 JNZ 0x2bfa39e2
2bfa39ca  837de400             CMP dword ptr [EBP + -0x1c],0x0
2bfa39ce  7412                 JZ 0x2bfa39e2
2bfa39d0  e871eaffff           CALL 0x2bfa2446
2bfa39d5  50                   PUSH EAX
2bfa39d6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa39d9  50                   PUSH EAX
2bfa39da  e871020000           CALL 0x2bfa3c50
2bfa39df  83c408               ADD ESP,0x8
2bfa39e2  c3                   RET

; ==== FUNCTION FUN_2bfa39e3 entry=2bfa39e3 sig=undefined __stdcall FUN_2bfa39e3(void)
2bfa39e3  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfa39e6  50                   PUSH EAX
2bfa39e7  e834000000           CALL 0x2bfa3a20
2bfa39ec  83c404               ADD ESP,0x4
2bfa39ef  c3                   RET

; ==== FUNCTION FUN_2bfa39f0 entry=2bfa39f0 sig=undefined4 __stdcall FUN_2bfa39f0(void)
2bfa39f0  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
2bfa39f3  33f6                 XOR ESI,ESI
2bfa39f5  8975e4               MOV dword ptr [EBP + -0x1c],ESI
2bfa39f8  6aff                 PUSH -0x1
2bfa39fa  8d45f0               LEA EAX,[EBP + -0x10]
2bfa39fd  50                   PUSH EAX
2bfa39fe  e8dbe9ffff           CALL 0x2bfa23de
2bfa3a03  83c408               ADD ESP,0x8
2bfa3a06  8bc6                 MOV EAX,ESI
2bfa3a08  eb03                 JMP 0x2bfa3a0d

; ==== FUNCTION FUN_2bfa3a0a entry=2bfa3a0a sig=undefined4 __stdcall FUN_2bfa3a0a(void)
2bfa3a0a  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
2bfa3a0d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa3a10  5f                   POP EDI
2bfa3a11  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa3a18  5e                   POP ESI
2bfa3a19  5b                   POP EBX
2bfa3a1a  8be5                 MOV ESP,EBP
2bfa3a1c  5d                   POP EBP
2bfa3a1d  c3                   RET
compiler_data_2bfa3a1e:
2bfa3a1e  db[2] 

; ==== FUNCTION FUN_2bfa3a20 entry=2bfa3a20 sig=undefined4 __cdecl FUN_2bfa3a20(int * param_1)
2bfa3a20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa3a24  8b00                 MOV EAX,dword ptr [EAX]
2bfa3a26  813863736de0         CMP dword ptr [EAX],0xe06d7363
2bfa3a2c  751b                 JNZ 0x2bfa3a49
2bfa3a2e  83781003             CMP dword ptr [EAX + 0x10],0x3
2bfa3a32  7515                 JNZ 0x2bfa3a49
2bfa3a34  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
2bfa3a3b  750c                 JNZ 0x2bfa3a49
2bfa3a3d  83781c00             CMP dword ptr [EAX + 0x1c],0x0
2bfa3a41  7506                 JNZ 0x2bfa3a49
2bfa3a43  b801000000           MOV EAX,0x1
2bfa3a48  c3                   RET
2bfa3a49  33c0                 XOR EAX,EAX
2bfa3a4b  c3                   RET
compiler_data_2bfa3a4c:
2bfa3a4c  db[4] 

; ==== FUNCTION BuildCatchObject entry=2bfa3a50 sig=void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
2bfa3a50  64a100000000         MOV EAX,FS:[0x0]
2bfa3a56  55                   PUSH EBP
2bfa3a57  8bec                 MOV EBP,ESP
2bfa3a59  6aff                 PUSH -0x1
2bfa3a5b  68e0ddfa2b           PUSH 0x2bfadde0
2bfa3a60  68ac4cfa2b           PUSH 0x2bfa4cac
2bfa3a65  50                   PUSH EAX
2bfa3a66  8b5510               MOV EDX,dword ptr [EBP + 0x10]
2bfa3a69  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa3a70  8b4204               MOV EAX,dword ptr [EDX + 0x4]
2bfa3a73  83ec08               SUB ESP,0x8
2bfa3a76  85c0                 TEST EAX,EAX
2bfa3a78  53                   PUSH EBX
2bfa3a79  56                   PUSH ESI
2bfa3a7a  57                   PUSH EDI
2bfa3a7b  8965e8               MOV dword ptr [EBP + -0x18],ESP
2bfa3a7e  0f84ba010000         JZ 0x2bfa3c3e
2bfa3a84  80780800             CMP byte ptr [EAX + 0x8],0x0
2bfa3a88  0f84b0010000         JZ 0x2bfa3c3e
2bfa3a8e  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
2bfa3a91  85c9                 TEST ECX,ECX
2bfa3a93  0f84a5010000         JZ 0x2bfa3c3e
2bfa3a99  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa3a9c  8d74080c             LEA ESI,[EAX + ECX*0x1 + 0xc]
2bfa3aa0  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa3aa7  f60208               TEST byte ptr [EDX],0x8
2bfa3aaa  7448                 JZ 0x2bfa3af4
2bfa3aac  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
2bfa3aaf  6a01                 PUSH 0x1
2bfa3ab1  8b4318               MOV EAX,dword ptr [EBX + 0x18]
2bfa3ab4  50                   PUSH EAX
2bfa3ab5  e8b6160000           CALL 0x2bfa5170
2bfa3aba  83c408               ADD ESP,0x8
2bfa3abd  85c0                 TEST EAX,EAX
2bfa3abf  0f845d010000         JZ 0x2bfa3c22
2bfa3ac5  6a01                 PUSH 0x1
2bfa3ac7  56                   PUSH ESI
2bfa3ac8  e8c3160000           CALL 0x2bfa5190
2bfa3acd  83c408               ADD ESP,0x8
2bfa3ad0  85c0                 TEST EAX,EAX
2bfa3ad2  0f844a010000         JZ 0x2bfa3c22
2bfa3ad8  8b4318               MOV EAX,dword ptr [EBX + 0x18]
2bfa3adb  8906                 MOV dword ptr [ESI],EAX
2bfa3add  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
2bfa3ae0  83c708               ADD EDI,0x8
2bfa3ae3  57                   PUSH EDI
2bfa3ae4  50                   PUSH EAX
2bfa3ae5  e8e6010000           CALL 0x2bfa3cd0
2bfa3aea  83c408               ADD ESP,0x8
2bfa3aed  8906                 MOV dword ptr [ESI],EAX
2bfa3aef  e943010000           JMP 0x2bfa3c37
2bfa3af4  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
2bfa3af7  f60701               TEST byte ptr [EDI],0x1
2bfa3afa  7465                 JZ 0x2bfa3b61
2bfa3afc  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
2bfa3aff  6a01                 PUSH 0x1
2bfa3b01  8b4318               MOV EAX,dword ptr [EBX + 0x18]
2bfa3b04  50                   PUSH EAX
2bfa3b05  e866160000           CALL 0x2bfa5170
2bfa3b0a  83c408               ADD ESP,0x8
2bfa3b0d  85c0                 TEST EAX,EAX
2bfa3b0f  0f840d010000         JZ 0x2bfa3c22
2bfa3b15  6a01                 PUSH 0x1
2bfa3b17  56                   PUSH ESI
2bfa3b18  e873160000           CALL 0x2bfa5190
2bfa3b1d  83c408               ADD ESP,0x8
2bfa3b20  85c0                 TEST EAX,EAX
2bfa3b22  0f84fa000000         JZ 0x2bfa3c22
2bfa3b28  8b4714               MOV EAX,dword ptr [EDI + 0x14]
2bfa3b2b  50                   PUSH EAX
2bfa3b2c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
2bfa3b2f  50                   PUSH EAX
2bfa3b30  56                   PUSH ESI
2bfa3b31  e8eaf2ffff           CALL 0x2bfa2e20
2bfa3b36  83c40c               ADD ESP,0xc
2bfa3b39  837f1404             CMP dword ptr [EDI + 0x14],0x4
2bfa3b3d  0f85f4000000         JNZ 0x2bfa3c37
2bfa3b43  8b06                 MOV EAX,dword ptr [ESI]
2bfa3b45  85c0                 TEST EAX,EAX
2bfa3b47  0f84ea000000         JZ 0x2bfa3c37
2bfa3b4d  83c708               ADD EDI,0x8
2bfa3b50  57                   PUSH EDI
2bfa3b51  50                   PUSH EAX
2bfa3b52  e879010000           CALL 0x2bfa3cd0
2bfa3b57  83c408               ADD ESP,0x8
2bfa3b5a  8906                 MOV dword ptr [ESI],EAX
2bfa3b5c  e9d6000000           JMP 0x2bfa3c37
2bfa3b61  837f1800             CMP dword ptr [EDI + 0x18],0x0
2bfa3b65  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
2bfa3b68  6a01                 PUSH 0x1
2bfa3b6a  8b4318               MOV EAX,dword ptr [EBX + 0x18]
2bfa3b6d  50                   PUSH EAX
2bfa3b6e  7546                 JNZ 0x2bfa3bb6
2bfa3b70  e8fb150000           CALL 0x2bfa5170
2bfa3b75  83c408               ADD ESP,0x8
2bfa3b78  85c0                 TEST EAX,EAX
2bfa3b7a  0f84a2000000         JZ 0x2bfa3c22
2bfa3b80  6a01                 PUSH 0x1
2bfa3b82  56                   PUSH ESI
2bfa3b83  e808160000           CALL 0x2bfa5190
2bfa3b88  83c408               ADD ESP,0x8
2bfa3b8b  85c0                 TEST EAX,EAX
2bfa3b8d  0f848f000000         JZ 0x2bfa3c22
2bfa3b93  8b4714               MOV EAX,dword ptr [EDI + 0x14]
2bfa3b96  50                   PUSH EAX
2bfa3b97  83c708               ADD EDI,0x8
2bfa3b9a  57                   PUSH EDI
2bfa3b9b  8b4318               MOV EAX,dword ptr [EBX + 0x18]
2bfa3b9e  50                   PUSH EAX
2bfa3b9f  e82c010000           CALL 0x2bfa3cd0
2bfa3ba4  83c408               ADD ESP,0x8
2bfa3ba7  50                   PUSH EAX
2bfa3ba8  56                   PUSH ESI
2bfa3ba9  e872f2ffff           CALL 0x2bfa2e20
2bfa3bae  83c40c               ADD ESP,0xc
2bfa3bb1  e981000000           JMP 0x2bfa3c37
2bfa3bb6  e8b5150000           CALL 0x2bfa5170
2bfa3bbb  83c408               ADD ESP,0x8
2bfa3bbe  85c0                 TEST EAX,EAX
2bfa3bc0  7460                 JZ 0x2bfa3c22
2bfa3bc2  6a01                 PUSH 0x1
2bfa3bc4  56                   PUSH ESI
2bfa3bc5  e8c6150000           CALL 0x2bfa5190
2bfa3bca  83c408               ADD ESP,0x8
2bfa3bcd  85c0                 TEST EAX,EAX
2bfa3bcf  7451                 JZ 0x2bfa3c22
2bfa3bd1  8b4718               MOV EAX,dword ptr [EDI + 0x18]
2bfa3bd4  50                   PUSH EAX
2bfa3bd5  e8d6150000           CALL 0x2bfa51b0
2bfa3bda  83c404               ADD ESP,0x4
2bfa3bdd  85c0                 TEST EAX,EAX
2bfa3bdf  7441                 JZ 0x2bfa3c22
2bfa3be1  f60704               TEST byte ptr [EDI],0x4
2bfa3be4  741f                 JZ 0x2bfa3c05
2bfa3be6  6a01                 PUSH 0x1
2bfa3be8  8d4708               LEA EAX,[EDI + 0x8]
2bfa3beb  50                   PUSH EAX
2bfa3bec  8b4318               MOV EAX,dword ptr [EBX + 0x18]
2bfa3bef  50                   PUSH EAX
2bfa3bf0  e8db000000           CALL 0x2bfa3cd0
2bfa3bf5  83c408               ADD ESP,0x8
2bfa3bf8  50                   PUSH EAX
2bfa3bf9  8b4718               MOV EAX,dword ptr [EDI + 0x18]
2bfa3bfc  50                   PUSH EAX
2bfa3bfd  56                   PUSH ESI
2bfa3bfe  e8fde4ffff           CALL 0x2bfa2100
2bfa3c03  eb32                 JMP 0x2bfa3c37
2bfa3c05  8d4708               LEA EAX,[EDI + 0x8]
2bfa3c08  50                   PUSH EAX
2bfa3c09  8b4318               MOV EAX,dword ptr [EBX + 0x18]
2bfa3c0c  50                   PUSH EAX
2bfa3c0d  e8be000000           CALL 0x2bfa3cd0
2bfa3c12  83c408               ADD ESP,0x8
2bfa3c15  50                   PUSH EAX
2bfa3c16  8b4718               MOV EAX,dword ptr [EDI + 0x18]
2bfa3c19  50                   PUSH EAX
2bfa3c1a  56                   PUSH ESI
2bfa3c1b  e8d0e4ffff           CALL 0x2bfa20f0
2bfa3c20  eb15                 JMP 0x2bfa3c37
2bfa3c22  e819140000           CALL 0x2bfa5040
2bfa3c27  eb0e                 JMP 0x2bfa3c37

; ==== FUNCTION FUN_2bfa3c29 entry=2bfa3c29 sig=undefined4 __stdcall FUN_2bfa3c29(void)
2bfa3c29  b801000000           MOV EAX,0x1
2bfa3c2e  c3                   RET

; ==== FUNCTION FUN_2bfa3c2f entry=2bfa3c2f sig=undefined __stdcall FUN_2bfa3c2f(void)
2bfa3c2f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
2bfa3c32  e889130000           CALL 0x2bfa4fc0
2bfa3c37  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa3c3e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa3c41  5f                   POP EDI
2bfa3c42  64a300000000         MOV FS:[0x0],EAX
2bfa3c48  5e                   POP ESI
2bfa3c49  5b                   POP EBX
2bfa3c4a  8be5                 MOV ESP,EBP
2bfa3c4c  5d                   POP EBP
2bfa3c4d  c3                   RET
compiler_data_2bfa3c4e:
2bfa3c4e  db[2] 

; ==== FUNCTION DestructExceptionObject entry=2bfa3c50 sig=void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
2bfa3c50  64a100000000         MOV EAX,FS:[0x0]
2bfa3c56  55                   PUSH EBP
2bfa3c57  8bec                 MOV EBP,ESP
2bfa3c59  6aff                 PUSH -0x1
2bfa3c5b  68f0ddfa2b           PUSH 0x2bfaddf0
2bfa3c60  68ac4cfa2b           PUSH 0x2bfa4cac
2bfa3c65  50                   PUSH EAX
2bfa3c66  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa3c69  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa3c70  83ec08               SUB ESP,0x8
2bfa3c73  85c9                 TEST ECX,ECX
2bfa3c75  53                   PUSH EBX
2bfa3c76  56                   PUSH ESI
2bfa3c77  57                   PUSH EDI
2bfa3c78  8965e8               MOV dword ptr [EBP + -0x18],ESP
2bfa3c7b  7434                 JZ 0x2bfa3cb1
2bfa3c7d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
2bfa3c80  8b4004               MOV EAX,dword ptr [EAX + 0x4]
2bfa3c83  85c0                 TEST EAX,EAX
2bfa3c85  742a                 JZ 0x2bfa3cb1
2bfa3c87  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa3c8e  50                   PUSH EAX
2bfa3c8f  8b4118               MOV EAX,dword ptr [ECX + 0x18]
2bfa3c92  50                   PUSH EAX
2bfa3c93  e848e4ffff           CALL 0x2bfa20e0
2bfa3c98  eb10                 JMP 0x2bfa3caa

; ==== FUNCTION FUN_2bfa3c9a entry=2bfa3c9a sig=bool __stdcall FUN_2bfa3c9a(void)
2bfa3c9a  807d0c01             CMP byte ptr [EBP + 0xc],0x1
2bfa3c9e  1bc0                 SBB EAX,EAX
2bfa3ca0  40                   INC EAX
2bfa3ca1  c3                   RET

; ==== FUNCTION FUN_2bfa3ca2 entry=2bfa3ca2 sig=undefined __stdcall FUN_2bfa3ca2(void)
2bfa3ca2  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
2bfa3ca5  e816130000           CALL 0x2bfa4fc0
2bfa3caa  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa3cb1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa3cb4  5f                   POP EDI
2bfa3cb5  64a300000000         MOV FS:[0x0],EAX
2bfa3cbb  5e                   POP ESI
2bfa3cbc  5b                   POP EBX
2bfa3cbd  8be5                 MOV ESP,EBP
2bfa3cbf  5d                   POP EBP
2bfa3cc0  c3                   RET
compiler_data_2bfa3cc1:
2bfa3cc1  db[15] 

; ==== FUNCTION AdjustPointer entry=2bfa3cd0 sig=void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
2bfa3cd0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
2bfa3cd4  56                   PUSH ESI
2bfa3cd5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
2bfa3cd9  8b02                 MOV EAX,dword ptr [EDX]
2bfa3cdb  03c1                 ADD EAX,ECX
2bfa3cdd  8b7204               MOV ESI,dword ptr [EDX + 0x4]
2bfa3ce0  85f6                 TEST ESI,ESI
2bfa3ce2  7c0b                 JL 0x2bfa3cef
2bfa3ce4  8b0c0e               MOV ECX,dword ptr [ESI + ECX*0x1]
2bfa3ce7  8b5208               MOV EDX,dword ptr [EDX + 0x8]
2bfa3cea  030411               ADD EAX,dword ptr [ECX + EDX*0x1]
2bfa3ced  03c6                 ADD EAX,ESI
2bfa3cef  5e                   POP ESI
2bfa3cf0  c3                   RET
compiler_data_2bfa3cf1:
2bfa3cf1  db[15] 

; ==== FUNCTION __CallSettingFrame@12 entry=2bfa3d00 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
2bfa3d00  55                   PUSH EBP
2bfa3d01  8bec                 MOV EBP,ESP
2bfa3d03  83ec04               SUB ESP,0x4
2bfa3d06  53                   PUSH EBX
2bfa3d07  51                   PUSH ECX
2bfa3d08  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa3d0b  83c00c               ADD EAX,0xc
2bfa3d0e  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa3d11  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa3d14  55                   PUSH EBP
2bfa3d15  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa3d18  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
2bfa3d1b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
2bfa3d1e  e846e7ffff           CALL 0x2bfa2469
2bfa3d23  ffd0                 CALL EAX
2bfa3d25  8bdd                 MOV EBX,EBP
2bfa3d27  5d                   POP EBP
2bfa3d28  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
2bfa3d2b  55                   PUSH EBP
2bfa3d2c  8beb                 MOV EBP,EBX
2bfa3d2e  81f900010000         CMP ECX,0x100
2bfa3d34  7505                 JNZ 0x2bfa3d3b
2bfa3d36  b902000000           MOV ECX,0x2
2bfa3d3b  51                   PUSH ECX
2bfa3d3c  e828e7ffff           CALL 0x2bfa2469
2bfa3d41  5d                   POP EBP
2bfa3d42  59                   POP ECX
2bfa3d43  5b                   POP EBX
2bfa3d44  c9                   LEAVE
2bfa3d45  c20c00               RET 0xc
compiler_data_2bfa3d48:
2bfa3d48  db[8] 

; ==== FUNCTION __mtinit entry=2bfa3d50 sig=int __cdecl __mtinit(void)
2bfa3d50  56                   PUSH ESI
2bfa3d51  e8ba0b0000           CALL 0x2bfa4910
2bfa3d56  ff15c054fb2b         CALL dword ptr [0x2bfb54c0]
2bfa3d5c  a3ac0efb2b           MOV [0x2bfb0eac],EAX
2bfa3d61  83f8ff               CMP EAX,-0x1
2bfa3d64  7504                 JNZ 0x2bfa3d6a
2bfa3d66  33c0                 XOR EAX,EAX
2bfa3d68  5e                   POP ESI
2bfa3d69  c3                   RET
2bfa3d6a  6a74                 PUSH 0x74
2bfa3d6c  6a01                 PUSH 0x1
2bfa3d6e  e8dd0e0000           CALL 0x2bfa4c50
2bfa3d73  83c408               ADD ESP,0x8
2bfa3d76  8bf0                 MOV ESI,EAX
2bfa3d78  85f6                 TEST ESI,ESI
2bfa3d7a  7430                 JZ 0x2bfa3dac
2bfa3d7c  56                   PUSH ESI
2bfa3d7d  a1ac0efb2b           MOV EAX,[0x2bfb0eac]
2bfa3d82  50                   PUSH EAX
2bfa3d83  ff153855fb2b         CALL dword ptr [0x2bfb5538]
2bfa3d89  85c0                 TEST EAX,EAX
2bfa3d8b  741f                 JZ 0x2bfa3dac
2bfa3d8d  56                   PUSH ESI
2bfa3d8e  e84d000000           CALL 0x2bfa3de0
2bfa3d93  83c404               ADD ESP,0x4
2bfa3d96  ff151855fb2b         CALL dword ptr [0x2bfb5518]
2bfa3d9c  8906                 MOV dword ptr [ESI],EAX
2bfa3d9e  b801000000           MOV EAX,0x1
2bfa3da3  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
2bfa3daa  5e                   POP ESI
2bfa3dab  c3                   RET
2bfa3dac  33c0                 XOR EAX,EAX
2bfa3dae  5e                   POP ESI
2bfa3daf  c3                   RET

; ==== FUNCTION __mtterm entry=2bfa3db0 sig=void __cdecl __mtterm(void)
2bfa3db0  e88b0b0000           CALL 0x2bfa4940
2bfa3db5  a1ac0efb2b           MOV EAX,[0x2bfb0eac]
2bfa3dba  83f8ff               CMP EAX,-0x1
2bfa3dbd  7411                 JZ 0x2bfa3dd0
2bfa3dbf  50                   PUSH EAX
2bfa3dc0  ff155455fb2b         CALL dword ptr [0x2bfb5554]
2bfa3dc6  c705ac0efb2bffffffff MOV dword ptr [0x2bfb0eac],0xffffffff
2bfa3dd0  c3                   RET
compiler_data_2bfa3dd1:
2bfa3dd1  db[15] 

; ==== FUNCTION __initptd entry=2bfa3de0 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
2bfa3de0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa3de4  c74050f812fb2b       MOV dword ptr [EAX + 0x50],0x2bfb12f8
2bfa3deb  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
2bfa3df2  c3                   RET
compiler_data_2bfa3df3:
2bfa3df3  db[13] 

; ==== FUNCTION __getptd entry=2bfa3e00 sig=_ptiddata __cdecl __getptd(void)
2bfa3e00  56                   PUSH ESI
2bfa3e01  57                   PUSH EDI
2bfa3e02  ff152c55fb2b         CALL dword ptr [0x2bfb552c]
2bfa3e08  8bf0                 MOV ESI,EAX
2bfa3e0a  a1ac0efb2b           MOV EAX,[0x2bfb0eac]
2bfa3e0f  50                   PUSH EAX
2bfa3e10  ff153c55fb2b         CALL dword ptr [0x2bfb553c]
2bfa3e16  8bf8                 MOV EDI,EAX
2bfa3e18  85ff                 TEST EDI,EDI
2bfa3e1a  7547                 JNZ 0x2bfa3e63
2bfa3e1c  6a74                 PUSH 0x74
2bfa3e1e  6a01                 PUSH 0x1
2bfa3e20  e82b0e0000           CALL 0x2bfa4c50
2bfa3e25  83c408               ADD ESP,0x8
2bfa3e28  8bf8                 MOV EDI,EAX
2bfa3e2a  85ff                 TEST EDI,EDI
2bfa3e2c  742b                 JZ 0x2bfa3e59
2bfa3e2e  57                   PUSH EDI
2bfa3e2f  a1ac0efb2b           MOV EAX,[0x2bfb0eac]
2bfa3e34  50                   PUSH EAX
2bfa3e35  ff153855fb2b         CALL dword ptr [0x2bfb5538]
2bfa3e3b  85c0                 TEST EAX,EAX
2bfa3e3d  741a                 JZ 0x2bfa3e59
2bfa3e3f  57                   PUSH EDI
2bfa3e40  e89bffffff           CALL 0x2bfa3de0
2bfa3e45  83c404               ADD ESP,0x4
2bfa3e48  ff151855fb2b         CALL dword ptr [0x2bfb5518]
2bfa3e4e  8907                 MOV dword ptr [EDI],EAX
2bfa3e50  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
2bfa3e57  eb0a                 JMP 0x2bfa3e63
2bfa3e59  6a10                 PUSH 0x10
2bfa3e5b  e850e9ffff           CALL 0x2bfa27b0
2bfa3e60  83c404               ADD ESP,0x4
2bfa3e63  56                   PUSH ESI
2bfa3e64  ff153055fb2b         CALL dword ptr [0x2bfb5530]
2bfa3e6a  8bc7                 MOV EAX,EDI
2bfa3e6c  5f                   POP EDI
2bfa3e6d  5e                   POP ESI
2bfa3e6e  c3                   RET
compiler_data_2bfa3e6f:
2bfa3e6f  db[1] 

; ==== FUNCTION __freeptd entry=2bfa3e70 sig=void __cdecl __freeptd(_ptiddata _Ptd)
2bfa3e70  833dac0efb2bff       CMP dword ptr [0x2bfb0eac],-0x1
2bfa3e77  56                   PUSH ESI
2bfa3e78  0f8491000000         JZ 0x2bfa3f0f
2bfa3e7e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa3e82  85f6                 TEST ESI,ESI
2bfa3e84  7512                 JNZ 0x2bfa3e98
2bfa3e86  a1ac0efb2b           MOV EAX,[0x2bfb0eac]
2bfa3e8b  50                   PUSH EAX
2bfa3e8c  ff153c55fb2b         CALL dword ptr [0x2bfb553c]
2bfa3e92  8bf0                 MOV ESI,EAX
2bfa3e94  85f6                 TEST ESI,ESI
2bfa3e96  7469                 JZ 0x2bfa3f01
2bfa3e98  8b4624               MOV EAX,dword ptr [ESI + 0x24]
2bfa3e9b  85c0                 TEST EAX,EAX
2bfa3e9d  7409                 JZ 0x2bfa3ea8
2bfa3e9f  50                   PUSH EAX
2bfa3ea0  e8fbe5ffff           CALL 0x2bfa24a0
2bfa3ea5  83c404               ADD ESP,0x4
2bfa3ea8  8b4628               MOV EAX,dword ptr [ESI + 0x28]
2bfa3eab  85c0                 TEST EAX,EAX
2bfa3ead  7409                 JZ 0x2bfa3eb8
2bfa3eaf  50                   PUSH EAX
2bfa3eb0  e8ebe5ffff           CALL 0x2bfa24a0
2bfa3eb5  83c404               ADD ESP,0x4
2bfa3eb8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
2bfa3ebb  85c0                 TEST EAX,EAX
2bfa3ebd  7409                 JZ 0x2bfa3ec8
2bfa3ebf  50                   PUSH EAX
2bfa3ec0  e8dbe5ffff           CALL 0x2bfa24a0
2bfa3ec5  83c404               ADD ESP,0x4
2bfa3ec8  8b4638               MOV EAX,dword ptr [ESI + 0x38]
2bfa3ecb  85c0                 TEST EAX,EAX
2bfa3ecd  7409                 JZ 0x2bfa3ed8
2bfa3ecf  50                   PUSH EAX
2bfa3ed0  e8cbe5ffff           CALL 0x2bfa24a0
2bfa3ed5  83c404               ADD ESP,0x4
2bfa3ed8  8b4640               MOV EAX,dword ptr [ESI + 0x40]
2bfa3edb  85c0                 TEST EAX,EAX
2bfa3edd  7409                 JZ 0x2bfa3ee8
2bfa3edf  50                   PUSH EAX
2bfa3ee0  e8bbe5ffff           CALL 0x2bfa24a0
2bfa3ee5  83c404               ADD ESP,0x4
2bfa3ee8  8b4644               MOV EAX,dword ptr [ESI + 0x44]
2bfa3eeb  85c0                 TEST EAX,EAX
2bfa3eed  7409                 JZ 0x2bfa3ef8
2bfa3eef  50                   PUSH EAX
2bfa3ef0  e8abe5ffff           CALL 0x2bfa24a0
2bfa3ef5  83c404               ADD ESP,0x4
2bfa3ef8  56                   PUSH ESI
2bfa3ef9  e8a2e5ffff           CALL 0x2bfa24a0
2bfa3efe  83c404               ADD ESP,0x4
2bfa3f01  6a00                 PUSH 0x0
2bfa3f03  a1ac0efb2b           MOV EAX,[0x2bfb0eac]
2bfa3f08  50                   PUSH EAX
2bfa3f09  ff153855fb2b         CALL dword ptr [0x2bfb5538]
2bfa3f0f  5e                   POP ESI
2bfa3f10  c3                   RET
compiler_data_2bfa3f11:
2bfa3f11  db[15] 

; ==== FUNCTION FUN_2bfa3f20 entry=2bfa3f20 sig=undefined __stdcall FUN_2bfa3f20(void)
2bfa3f20  6a00                 PUSH 0x0
2bfa3f22  6800100000           PUSH 0x1000
2bfa3f27  6a00                 PUSH 0x0
2bfa3f29  ff157854fb2b         CALL dword ptr [0x2bfb5478]
2bfa3f2f  a3b04bfb2b           MOV [0x2bfb4bb0],EAX
2bfa3f34  c3                   RET
compiler_data_2bfa3f35:
2bfa3f35  db[11] 

; ==== FUNCTION FUN_2bfa3f40 entry=2bfa3f40 sig=undefined __stdcall FUN_2bfa3f40(void)
2bfa3f40  a1b04bfb2b           MOV EAX,[0x2bfb4bb0]
2bfa3f45  50                   PUSH EAX
2bfa3f46  ff157c54fb2b         CALL dword ptr [0x2bfb547c]
2bfa3f4c  c3                   RET
compiler_data_2bfa3f4d:
2bfa3f4d  db[3] 

; ==== FUNCTION __callnewh entry=2bfa3f50 sig=int __cdecl __callnewh(size_t _Size)
2bfa3f50  6a09                 PUSH 0x9
2bfa3f52  e8590a0000           CALL 0x2bfa49b0
2bfa3f57  83c404               ADD ESP,0x4
2bfa3f5a  a11839fb2b           MOV EAX,[0x2bfb3918]
2bfa3f5f  85c0                 TEST EAX,EAX
2bfa3f61  741e                 JZ 0x2bfa3f81
2bfa3f63  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa3f67  51                   PUSH ECX
2bfa3f68  ffd0                 CALL EAX
2bfa3f6a  83c404               ADD ESP,0x4
2bfa3f6d  85c0                 TEST EAX,EAX
2bfa3f6f  7410                 JZ 0x2bfa3f81
2bfa3f71  6a09                 PUSH 0x9
2bfa3f73  e8a80a0000           CALL 0x2bfa4a20
2bfa3f78  83c404               ADD ESP,0x4
2bfa3f7b  b801000000           MOV EAX,0x1
2bfa3f80  c3                   RET
2bfa3f81  6a09                 PUSH 0x9
2bfa3f83  e8980a0000           CALL 0x2bfa4a20
2bfa3f88  83c404               ADD ESP,0x4
2bfa3f8b  33c0                 XOR EAX,EAX
2bfa3f8d  c3                   RET
compiler_data_2bfa3f8e:
2bfa3f8e  db[2] 

; ==== FUNCTION FUN_2bfa3f90 entry=2bfa3f90 sig=undefined __stdcall FUN_2bfa3f90(void)
2bfa3f90  83ec44               SUB ESP,0x44
2bfa3f93  53                   PUSH EBX
2bfa3f94  56                   PUSH ESI
2bfa3f95  57                   PUSH EDI
2bfa3f96  55                   PUSH EBP
2bfa3f97  6880040000           PUSH 0x480
2bfa3f9c  e86fe5ffff           CALL 0x2bfa2510
2bfa3fa1  83c404               ADD ESP,0x4
2bfa3fa4  8bf0                 MOV ESI,EAX
2bfa3fa6  85f6                 TEST ESI,ESI
2bfa3fa8  750a                 JNZ 0x2bfa3fb4
2bfa3faa  6a1b                 PUSH 0x1b
2bfa3fac  e8ffe7ffff           CALL 0x2bfa27b0
2bfa3fb1  83c404               ADD ESP,0x4
2bfa3fb4  8d8680040000         LEA EAX,[ESI + 0x480]
2bfa3fba  8935b04afb2b         MOV dword ptr [0x2bfb4ab0],ESI
2bfa3fc0  c705a04afb2b20000000 MOV dword ptr [0x2bfb4aa0],0x20
2bfa3fca  3bc6                 CMP EAX,ESI
2bfa3fcc  7628                 JBE 0x2bfa3ff6
2bfa3fce  33c9                 XOR ECX,ECX
2bfa3fd0  ba0a000000           MOV EDX,0xa
2bfa3fd5  884e04               MOV byte ptr [ESI + 0x4],CL
2bfa3fd8  83c624               ADD ESI,0x24
2bfa3fdb  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
2bfa3fe2  8856e1               MOV byte ptr [ESI + -0x1f],DL
2bfa3fe5  894ee4               MOV dword ptr [ESI + -0x1c],ECX
2bfa3fe8  a1b04afb2b           MOV EAX,[0x2bfb4ab0]
2bfa3fed  0580040000           ADD EAX,0x480
2bfa3ff2  3bc6                 CMP EAX,ESI
2bfa3ff4  77df                 JA 0x2bfa3fd5
2bfa3ff6  8d442410             LEA EAX,[ESP + 0x10]
2bfa3ffa  50                   PUSH EAX
2bfa3ffb  ff15f054fb2b         CALL dword ptr [0x2bfb54f0]
2bfa4001  66837c244200         CMP word ptr [ESP + 0x42],0x0
2bfa4007  0f84d5000000         JZ 0x2bfa40e2
2bfa400d  837c244400           CMP dword ptr [ESP + 0x44],0x0
2bfa4012  0f84ca000000         JZ 0x2bfa40e2
2bfa4018  8b442444             MOV EAX,dword ptr [ESP + 0x44]
2bfa401c  8b28                 MOV EBP,dword ptr [EAX]
2bfa401e  8d7804               LEA EDI,[EAX + 0x4]
2bfa4021  81fd00080000         CMP EBP,0x800
2bfa4027  8d5c3d00             LEA EBX,[EBP + EDI*0x1]
2bfa402b  7c05                 JL 0x2bfa4032
2bfa402d  bd00080000           MOV EBP,0x800
2bfa4032  392da04afb2b         CMP dword ptr [0x2bfb4aa0],EBP
2bfa4038  7d5e                 JGE 0x2bfa4098
2bfa403a  beb44afb2b           MOV ESI,0x2bfb4ab4
2bfa403f  6880040000           PUSH 0x480
2bfa4044  e8c7e4ffff           CALL 0x2bfa2510
2bfa4049  83c404               ADD ESP,0x4
2bfa404c  85c0                 TEST EAX,EAX
2bfa404e  7442                 JZ 0x2bfa4092
2bfa4050  8d8880040000         LEA ECX,[EAX + 0x480]
2bfa4056  8906                 MOV dword ptr [ESI],EAX
2bfa4058  8305a04afb2b20       ADD dword ptr [0x2bfb4aa0],0x20
2bfa405f  3bc8                 CMP ECX,EAX
2bfa4061  7622                 JBE 0x2bfa4085
2bfa4063  33c9                 XOR ECX,ECX
2bfa4065  884804               MOV byte ptr [EAX + 0x4],CL
2bfa4068  83c024               ADD EAX,0x24
2bfa406b  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
2bfa4072  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
2bfa4076  8948e4               MOV dword ptr [EAX + -0x1c],ECX
2bfa4079  8b16                 MOV EDX,dword ptr [ESI]
2bfa407b  81c280040000         ADD EDX,0x480
2bfa4081  3bd0                 CMP EDX,EAX
2bfa4083  77e0                 JA 0x2bfa4065
2bfa4085  83c604               ADD ESI,0x4
2bfa4088  392da04afb2b         CMP dword ptr [0x2bfb4aa0],EBP
2bfa408e  7caf                 JL 0x2bfa403f
2bfa4090  eb06                 JMP 0x2bfa4098
2bfa4092  8b2da04afb2b         MOV EBP,dword ptr [0x2bfb4aa0]
2bfa4098  33f6                 XOR ESI,ESI
2bfa409a  85ed                 TEST EBP,EBP
2bfa409c  7e44                 JLE 0x2bfa40e2
2bfa409e  8b03                 MOV EAX,dword ptr [EBX]
2bfa40a0  83f8ff               CMP EAX,-0x1
2bfa40a3  7434                 JZ 0x2bfa40d9
2bfa40a5  f60701               TEST byte ptr [EDI],0x1
2bfa40a8  742f                 JZ 0x2bfa40d9
2bfa40aa  50                   PUSH EAX
2bfa40ab  ff156455fb2b         CALL dword ptr [0x2bfb5564]
2bfa40b1  85c0                 TEST EAX,EAX
2bfa40b3  7424                 JZ 0x2bfa40d9
2bfa40b5  8bc6                 MOV EAX,ESI
2bfa40b7  8bce                 MOV ECX,ESI
2bfa40b9  83e0e7               AND EAX,0xffffffe7
2bfa40bc  83e11f               AND ECX,0x1f
2bfa40bf  c1f803               SAR EAX,0x3
2bfa40c2  c1e102               SHL ECX,0x2
2bfa40c5  8b90b04afb2b         MOV EDX,dword ptr [EAX + 0x2bfb4ab0]
2bfa40cb  8b03                 MOV EAX,dword ptr [EBX]
2bfa40cd  8d0cc9               LEA ECX,[ECX + ECX*0x8]
2bfa40d0  03ca                 ADD ECX,EDX
2bfa40d2  8901                 MOV dword ptr [ECX],EAX
2bfa40d4  8a17                 MOV DL,byte ptr [EDI]
2bfa40d6  885104               MOV byte ptr [ECX + 0x4],DL
2bfa40d9  46                   INC ESI
2bfa40da  47                   INC EDI
2bfa40db  83c304               ADD EBX,0x4
2bfa40de  3bf5                 CMP ESI,EBP
2bfa40e0  7cbc                 JL 0x2bfa409e
2bfa40e2  33f6                 XOR ESI,ESI
2bfa40e4  33ff                 XOR EDI,EDI
2bfa40e6  8b1db04afb2b         MOV EBX,dword ptr [0x2bfb4ab0]
2bfa40ec  03de                 ADD EBX,ESI
2bfa40ee  833bff               CMP dword ptr [EBX],-0x1
2bfa40f1  7557                 JNZ 0x2bfa414a
2bfa40f3  b8f6ffffff           MOV EAX,0xfffffff6
2bfa40f8  85f6                 TEST ESI,ESI
2bfa40fa  c6430481             MOV byte ptr [EBX + 0x4],0x81
2bfa40fe  740e                 JZ 0x2bfa410e
2bfa4100  8d47ff               LEA EAX,[EDI + -0x1]
2bfa4103  83f801               CMP EAX,0x1
2bfa4106  b8f5ffffff           MOV EAX,0xfffffff5
2bfa410b  83d0ff               ADC EAX,-0x1
2bfa410e  50                   PUSH EAX
2bfa410f  ff158454fb2b         CALL dword ptr [0x2bfb5484]
2bfa4115  83f8ff               CMP EAX,-0x1
2bfa4118  8be8                 MOV EBP,EAX
2bfa411a  7428                 JZ 0x2bfa4144
2bfa411c  55                   PUSH EBP
2bfa411d  ff156455fb2b         CALL dword ptr [0x2bfb5564]
2bfa4123  85c0                 TEST EAX,EAX
2bfa4125  741d                 JZ 0x2bfa4144
2bfa4127  25ff000000           AND EAX,0xff
2bfa412c  892b                 MOV dword ptr [EBX],EBP
2bfa412e  83f802               CMP EAX,0x2
2bfa4131  7506                 JNZ 0x2bfa4139
2bfa4133  804b0440             OR byte ptr [EBX + 0x4],0x40
2bfa4137  eb15                 JMP 0x2bfa414e
2bfa4139  83f803               CMP EAX,0x3
2bfa413c  7510                 JNZ 0x2bfa414e
2bfa413e  804b0408             OR byte ptr [EBX + 0x4],0x8
2bfa4142  eb0a                 JMP 0x2bfa414e
2bfa4144  804b0440             OR byte ptr [EBX + 0x4],0x40
2bfa4148  eb04                 JMP 0x2bfa414e
2bfa414a  804b0480             OR byte ptr [EBX + 0x4],0x80
2bfa414e  83c624               ADD ESI,0x24
2bfa4151  47                   INC EDI
2bfa4152  83fe6c               CMP ESI,0x6c
2bfa4155  7c8f                 JL 0x2bfa40e6
2bfa4157  a1a04afb2b           MOV EAX,[0x2bfb4aa0]
2bfa415c  50                   PUSH EAX
2bfa415d  ff158054fb2b         CALL dword ptr [0x2bfb5480]
2bfa4163  5d                   POP EBP
2bfa4164  5f                   POP EDI
2bfa4165  5e                   POP ESI
2bfa4166  5b                   POP EBX
2bfa4167  83c444               ADD ESP,0x44
2bfa416a  c3                   RET
compiler_data_2bfa416b:
2bfa416b  db[5] 

; ==== FUNCTION __ioterm entry=2bfa4170 sig=void __cdecl __ioterm(void)
2bfa4170  53                   PUSH EBX
2bfa4171  56                   PUSH ESI
2bfa4172  57                   PUSH EDI
2bfa4173  beb04afb2b           MOV ESI,0x2bfb4ab0
2bfa4178  55                   PUSH EBP
2bfa4179  8b3dbc54fb2b         MOV EDI,dword ptr [0x2bfb54bc]
2bfa417f  8b1e                 MOV EBX,dword ptr [ESI]
2bfa4181  85db                 TEST EBX,EBX
2bfa4183  7430                 JZ 0x2bfa41b5
2bfa4185  8d8380040000         LEA EAX,[EBX + 0x480]
2bfa418b  3bc3                 CMP EAX,EBX
2bfa418d  761b                 JBE 0x2bfa41aa
2bfa418f  33ed                 XOR EBP,EBP
2bfa4191  396b08               CMP dword ptr [EBX + 0x8],EBP
2bfa4194  7406                 JZ 0x2bfa419c
2bfa4196  8d430c               LEA EAX,[EBX + 0xc]
2bfa4199  50                   PUSH EAX
2bfa419a  ffd7                 CALL EDI
2bfa419c  83c324               ADD EBX,0x24
2bfa419f  8b06                 MOV EAX,dword ptr [ESI]
2bfa41a1  0580040000           ADD EAX,0x480
2bfa41a6  3bc3                 CMP EAX,EBX
2bfa41a8  77e7                 JA 0x2bfa4191
2bfa41aa  8b06                 MOV EAX,dword ptr [ESI]
2bfa41ac  50                   PUSH EAX
2bfa41ad  e8eee2ffff           CALL 0x2bfa24a0
2bfa41b2  83c404               ADD ESP,0x4
2bfa41b5  83c604               ADD ESI,0x4
2bfa41b8  81feb04bfb2b         CMP ESI,0x2bfb4bb0
2bfa41be  72bf                 JC 0x2bfa417f
2bfa41c0  5d                   POP EBP
2bfa41c1  5f                   POP EDI
2bfa41c2  5e                   POP ESI
2bfa41c3  5b                   POP EBX
2bfa41c4  c3                   RET
compiler_data_2bfa41c5:
2bfa41c5  db[11] 

; ==== FUNCTION FUN_2bfa41d0 entry=2bfa41d0 sig=undefined __stdcall FUN_2bfa41d0(void)
2bfa41d0  83ec04               SUB ESP,0x4
2bfa41d3  8b159c08fb2b         MOV EDX,dword ptr [0x2bfb089c]
2bfa41d9  53                   PUSH EBX
2bfa41da  56                   PUSH ESI
2bfa41db  57                   PUSH EDI
2bfa41dc  33f6                 XOR ESI,ESI
2bfa41de  55                   PUSH EBP
2bfa41df  803a00               CMP byte ptr [EDX],0x0
2bfa41e2  741a                 JZ 0x2bfa41fe
2bfa41e4  803a3d               CMP byte ptr [EDX],0x3d
2bfa41e7  7401                 JZ 0x2bfa41ea
2bfa41e9  46                   INC ESI
2bfa41ea  8bfa                 MOV EDI,EDX
2bfa41ec  b9ffffffff           MOV ECX,0xffffffff
2bfa41f1  2bc0                 SUB EAX,EAX
2bfa41f3  f2ae                 SCASB.REPNE ES:EDI
2bfa41f5  f7d1                 NOT ECX
2bfa41f7  03d1                 ADD EDX,ECX
2bfa41f9  803a00               CMP byte ptr [EDX],0x0
2bfa41fc  75e6                 JNZ 0x2bfa41e4
2bfa41fe  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
2bfa4205  50                   PUSH EAX
2bfa4206  e805e3ffff           CALL 0x2bfa2510
2bfa420b  a30409fb2b           MOV [0x2bfb0904],EAX
2bfa4210  83c404               ADD ESP,0x4
2bfa4213  8bd8                 MOV EBX,EAX
2bfa4215  85db                 TEST EBX,EBX
2bfa4217  750a                 JNZ 0x2bfa4223
2bfa4219  6a09                 PUSH 0x9
2bfa421b  e890e5ffff           CALL 0x2bfa27b0
2bfa4220  83c404               ADD ESP,0x4
2bfa4223  8b2d9c08fb2b         MOV EBP,dword ptr [0x2bfb089c]
2bfa4229  8bc5                 MOV EAX,EBP
2bfa422b  807d0000             CMP byte ptr [EBP],0x0
2bfa422f  745e                 JZ 0x2bfa428f
2bfa4231  8bfd                 MOV EDI,EBP
2bfa4233  b9ffffffff           MOV ECX,0xffffffff
2bfa4238  2bc0                 SUB EAX,EAX
2bfa423a  f2ae                 SCASB.REPNE ES:EDI
2bfa423c  f7d1                 NOT ECX
2bfa423e  894c2410             MOV dword ptr [ESP + 0x10],ECX
2bfa4242  807d003d             CMP byte ptr [EBP],0x3d
2bfa4246  743d                 JZ 0x2bfa4285
2bfa4248  51                   PUSH ECX
2bfa4249  e8c2e2ffff           CALL 0x2bfa2510
2bfa424e  83c404               ADD ESP,0x4
2bfa4251  8903                 MOV dword ptr [EBX],EAX
2bfa4253  85c0                 TEST EAX,EAX
2bfa4255  750a                 JNZ 0x2bfa4261
2bfa4257  6a09                 PUSH 0x9
2bfa4259  e852e5ffff           CALL 0x2bfa27b0
2bfa425e  83c404               ADD ESP,0x4
2bfa4261  8bfd                 MOV EDI,EBP
2bfa4263  b9ffffffff           MOV ECX,0xffffffff
2bfa4268  2bc0                 SUB EAX,EAX
2bfa426a  f2ae                 SCASB.REPNE ES:EDI
2bfa426c  f7d1                 NOT ECX
2bfa426e  2bf9                 SUB EDI,ECX
2bfa4270  8bc1                 MOV EAX,ECX
2bfa4272  c1e902               SHR ECX,0x2
2bfa4275  8bf7                 MOV ESI,EDI
2bfa4277  8b3b                 MOV EDI,dword ptr [EBX]
2bfa4279  83c304               ADD EBX,0x4
2bfa427c  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa427e  8bc8                 MOV ECX,EAX
2bfa4280  83e103               AND ECX,0x3
2bfa4283  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa4285  036c2410             ADD EBP,dword ptr [ESP + 0x10]
2bfa4289  807d0000             CMP byte ptr [EBP],0x0
2bfa428d  75a2                 JNZ 0x2bfa4231
2bfa428f  a19c08fb2b           MOV EAX,[0x2bfb089c]
2bfa4294  50                   PUSH EAX
2bfa4295  e806e2ffff           CALL 0x2bfa24a0
2bfa429a  83c404               ADD ESP,0x4
2bfa429d  c70300000000         MOV dword ptr [EBX],0x0
2bfa42a3  5d                   POP EBP
2bfa42a4  5f                   POP EDI
2bfa42a5  5e                   POP ESI
2bfa42a6  5b                   POP EBX
2bfa42a7  83c404               ADD ESP,0x4
2bfa42aa  c3                   RET
compiler_data_2bfa42ab:
2bfa42ab  db[5] 

; ==== FUNCTION __setargv entry=2bfa42b0 sig=int __cdecl __setargv(void)
2bfa42b0  83ec08               SUB ESP,0x8
2bfa42b3  56                   PUSH ESI
2bfa42b4  57                   PUSH EDI
2bfa42b5  6804010000           PUSH 0x104
2bfa42ba  be2039fb2b           MOV ESI,0x2bfb3920
2bfa42bf  56                   PUSH ESI
2bfa42c0  6a00                 PUSH 0x0
2bfa42c2  ff15d454fb2b         CALL dword ptr [0x2bfb54d4]
2bfa42c8  a1c04bfb2b           MOV EAX,[0x2bfb4bc0]
2bfa42cd  89351409fb2b         MOV dword ptr [0x2bfb0914],ESI
2bfa42d3  803800               CMP byte ptr [EAX],0x0
2bfa42d6  7406                 JZ 0x2bfa42de
2bfa42d8  8b35c04bfb2b         MOV ESI,dword ptr [0x2bfb4bc0]
2bfa42de  8d44240c             LEA EAX,[ESP + 0xc]
2bfa42e2  8d4c2408             LEA ECX,[ESP + 0x8]
2bfa42e6  50                   PUSH EAX
2bfa42e7  51                   PUSH ECX
2bfa42e8  6a00                 PUSH 0x0
2bfa42ea  6a00                 PUSH 0x0
2bfa42ec  56                   PUSH ESI
2bfa42ed  e85e000000           CALL 0x2bfa4350
2bfa42f2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
2bfa42f6  83c414               ADD ESP,0x14
2bfa42f9  c1e002               SHL EAX,0x2
2bfa42fc  0344240c             ADD EAX,dword ptr [ESP + 0xc]
2bfa4300  50                   PUSH EAX
2bfa4301  e80ae2ffff           CALL 0x2bfa2510
2bfa4306  83c404               ADD ESP,0x4
2bfa4309  8bf8                 MOV EDI,EAX
2bfa430b  85ff                 TEST EDI,EDI
2bfa430d  750a                 JNZ 0x2bfa4319
2bfa430f  6a08                 PUSH 0x8
2bfa4311  e89ae4ffff           CALL 0x2bfa27b0
2bfa4316  83c404               ADD ESP,0x4
2bfa4319  8d44240c             LEA EAX,[ESP + 0xc]
2bfa431d  8d4c2408             LEA ECX,[ESP + 0x8]
2bfa4321  8b542408             MOV EDX,dword ptr [ESP + 0x8]
2bfa4325  50                   PUSH EAX
2bfa4326  51                   PUSH ECX
2bfa4327  8d0497               LEA EAX,[EDI + EDX*0x4]
2bfa432a  50                   PUSH EAX
2bfa432b  57                   PUSH EDI
2bfa432c  56                   PUSH ESI
2bfa432d  e81e000000           CALL 0x2bfa4350
2bfa4332  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
2bfa4336  83c414               ADD ESP,0x14
2bfa4339  48                   DEC EAX
2bfa433a  893dfc08fb2b         MOV dword ptr [0x2bfb08fc],EDI
2bfa4340  5f                   POP EDI
2bfa4341  a3f808fb2b           MOV [0x2bfb08f8],EAX
2bfa4346  5e                   POP ESI
2bfa4347  83c408               ADD ESP,0x8
2bfa434a  c3                   RET
compiler_data_2bfa434b:
2bfa434b  db[5] 

; ==== FUNCTION parse_cmdline entry=2bfa4350 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
2bfa4350  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa4354  53                   PUSH EBX
2bfa4355  8b542414             MOV EDX,dword ptr [ESP + 0x14]
2bfa4359  56                   PUSH ESI
2bfa435a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa435e  57                   PUSH EDI
2bfa435f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa4363  55                   PUSH EBP
2bfa4364  837c241800           CMP dword ptr [ESP + 0x18],0x0
2bfa4369  c70100000000         MOV dword ptr [ECX],0x0
2bfa436f  c70201000000         MOV dword ptr [EDX],0x1
2bfa4375  740b                 JZ 0x2bfa4382
2bfa4377  8b542418             MOV EDX,dword ptr [ESP + 0x18]
2bfa437b  8344241804           ADD dword ptr [ESP + 0x18],0x4
2bfa4380  8902                 MOV dword ptr [EDX],EAX
2bfa4382  803e22               CMP byte ptr [ESI],0x22
2bfa4385  7446                 JZ 0x2bfa43cd
2bfa4387  ff01                 INC dword ptr [ECX]
2bfa4389  85c0                 TEST EAX,EAX
2bfa438b  7405                 JZ 0x2bfa4392
2bfa438d  8a16                 MOV DL,byte ptr [ESI]
2bfa438f  8810                 MOV byte ptr [EAX],DL
2bfa4391  40                   INC EAX
2bfa4392  8a16                 MOV DL,byte ptr [ESI]
2bfa4394  46                   INC ESI
2bfa4395  33db                 XOR EBX,EBX
2bfa4397  8ada                 MOV BL,DL
2bfa4399  f683910afb2b04       TEST byte ptr [EBX + 0x2bfb0a91],0x4
2bfa43a0  740c                 JZ 0x2bfa43ae
2bfa43a2  ff01                 INC dword ptr [ECX]
2bfa43a4  85c0                 TEST EAX,EAX
2bfa43a6  7405                 JZ 0x2bfa43ad
2bfa43a8  8a1e                 MOV BL,byte ptr [ESI]
2bfa43aa  8818                 MOV byte ptr [EAX],BL
2bfa43ac  40                   INC EAX
2bfa43ad  46                   INC ESI
2bfa43ae  80fa20               CMP DL,0x20
2bfa43b1  7409                 JZ 0x2bfa43bc
2bfa43b3  84d2                 TEST DL,DL
2bfa43b5  7409                 JZ 0x2bfa43c0
2bfa43b7  80fa09               CMP DL,0x9
2bfa43ba  75cb                 JNZ 0x2bfa4387
2bfa43bc  84d2                 TEST DL,DL
2bfa43be  7503                 JNZ 0x2bfa43c3
2bfa43c0  4e                   DEC ESI
2bfa43c1  eb50                 JMP 0x2bfa4413
2bfa43c3  85c0                 TEST EAX,EAX
2bfa43c5  744c                 JZ 0x2bfa4413
2bfa43c7  c640ff00             MOV byte ptr [EAX + -0x1],0x0
2bfa43cb  eb46                 JMP 0x2bfa4413
2bfa43cd  46                   INC ESI
2bfa43ce  803e22               CMP byte ptr [ESI],0x22
2bfa43d1  7430                 JZ 0x2bfa4403
2bfa43d3  8a1e                 MOV BL,byte ptr [ESI]
2bfa43d5  84db                 TEST BL,BL
2bfa43d7  742a                 JZ 0x2bfa4403
2bfa43d9  33d2                 XOR EDX,EDX
2bfa43db  8ad3                 MOV DL,BL
2bfa43dd  f682910afb2b04       TEST byte ptr [EDX + 0x2bfb0a91],0x4
2bfa43e4  740c                 JZ 0x2bfa43f2
2bfa43e6  ff01                 INC dword ptr [ECX]
2bfa43e8  85c0                 TEST EAX,EAX
2bfa43ea  7406                 JZ 0x2bfa43f2
2bfa43ec  8a16                 MOV DL,byte ptr [ESI]
2bfa43ee  46                   INC ESI
2bfa43ef  8810                 MOV byte ptr [EAX],DL
2bfa43f1  40                   INC EAX
2bfa43f2  ff01                 INC dword ptr [ECX]
2bfa43f4  85c0                 TEST EAX,EAX
2bfa43f6  7405                 JZ 0x2bfa43fd
2bfa43f8  8a16                 MOV DL,byte ptr [ESI]
2bfa43fa  8810                 MOV byte ptr [EAX],DL
2bfa43fc  40                   INC EAX
2bfa43fd  46                   INC ESI
2bfa43fe  803e22               CMP byte ptr [ESI],0x22
2bfa4401  75d0                 JNZ 0x2bfa43d3
2bfa4403  ff01                 INC dword ptr [ECX]
2bfa4405  85c0                 TEST EAX,EAX
2bfa4407  7404                 JZ 0x2bfa440d
2bfa4409  c60000               MOV byte ptr [EAX],0x0
2bfa440c  40                   INC EAX
2bfa440d  803e22               CMP byte ptr [ESI],0x22
2bfa4410  7501                 JNZ 0x2bfa4413
2bfa4412  46                   INC ESI
2bfa4413  33ff                 XOR EDI,EDI
2bfa4415  803e00               CMP byte ptr [ESI],0x0
2bfa4418  0f84e8000000         JZ 0x2bfa4506
2bfa441e  8a16                 MOV DL,byte ptr [ESI]
2bfa4420  80fa20               CMP DL,0x20
2bfa4423  7405                 JZ 0x2bfa442a
2bfa4425  80fa09               CMP DL,0x9
2bfa4428  7503                 JNZ 0x2bfa442d
2bfa442a  46                   INC ESI
2bfa442b  ebf1                 JMP 0x2bfa441e
2bfa442d  803e00               CMP byte ptr [ESI],0x0
2bfa4430  0f84d0000000         JZ 0x2bfa4506
2bfa4436  837c241800           CMP dword ptr [ESP + 0x18],0x0
2bfa443b  740b                 JZ 0x2bfa4448
2bfa443d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
2bfa4441  8344241804           ADD dword ptr [ESP + 0x18],0x4
2bfa4446  8902                 MOV dword ptr [EDX],EAX
2bfa4448  8b542420             MOV EDX,dword ptr [ESP + 0x20]
2bfa444c  ff02                 INC dword ptr [EDX]
2bfa444e  bb01000000           MOV EBX,0x1
2bfa4453  33ed                 XOR EBP,EBP
2bfa4455  803e5c               CMP byte ptr [ESI],0x5c
2bfa4458  7507                 JNZ 0x2bfa4461
2bfa445a  46                   INC ESI
2bfa445b  45                   INC EBP
2bfa445c  803e5c               CMP byte ptr [ESI],0x5c
2bfa445f  74f9                 JZ 0x2bfa445a
2bfa4461  803e22               CMP byte ptr [ESI],0x22
2bfa4464  7524                 JNZ 0x2bfa448a
2bfa4466  f7c501000000         TEST EBP,0x1
2bfa446c  7519                 JNZ 0x2bfa4487
2bfa446e  85ff                 TEST EDI,EDI
2bfa4470  740c                 JZ 0x2bfa447e
2bfa4472  8d5601               LEA EDX,[ESI + 0x1]
2bfa4475  803a22               CMP byte ptr [EDX],0x22
2bfa4478  7504                 JNZ 0x2bfa447e
2bfa447a  8bf2                 MOV ESI,EDX
2bfa447c  eb02                 JMP 0x2bfa4480
2bfa447e  33db                 XOR EBX,EBX
2bfa4480  83ff01               CMP EDI,0x1
2bfa4483  1bff                 SBB EDI,EDI
2bfa4485  f7df                 NEG EDI
2bfa4487  c1ed01               SHR EBP,0x1
2bfa448a  8bd5                 MOV EDX,EBP
2bfa448c  4d                   DEC EBP
2bfa448d  85d2                 TEST EDX,EDX
2bfa448f  7411                 JZ 0x2bfa44a2
2bfa4491  85c0                 TEST EAX,EAX
2bfa4493  7404                 JZ 0x2bfa4499
2bfa4495  c6005c               MOV byte ptr [EAX],0x5c
2bfa4498  40                   INC EAX
2bfa4499  8bd5                 MOV EDX,EBP
2bfa449b  ff01                 INC dword ptr [ECX]
2bfa449d  4d                   DEC EBP
2bfa449e  85d2                 TEST EDX,EDX
2bfa44a0  75ef                 JNZ 0x2bfa4491
2bfa44a2  8a16                 MOV DL,byte ptr [ESI]
2bfa44a4  84d2                 TEST DL,DL
2bfa44a6  744f                 JZ 0x2bfa44f7
2bfa44a8  85ff                 TEST EDI,EDI
2bfa44aa  750a                 JNZ 0x2bfa44b6
2bfa44ac  80fa20               CMP DL,0x20
2bfa44af  7446                 JZ 0x2bfa44f7
2bfa44b1  80fa09               CMP DL,0x9
2bfa44b4  7441                 JZ 0x2bfa44f7
2bfa44b6  85db                 TEST EBX,EBX
2bfa44b8  7437                 JZ 0x2bfa44f1
2bfa44ba  85c0                 TEST EAX,EAX
2bfa44bc  7421                 JZ 0x2bfa44df
2bfa44be  33db                 XOR EBX,EBX
2bfa44c0  8ada                 MOV BL,DL
2bfa44c2  f683910afb2b04       TEST byte ptr [EBX + 0x2bfb0a91],0x4
2bfa44c9  7406                 JZ 0x2bfa44d1
2bfa44cb  8810                 MOV byte ptr [EAX],DL
2bfa44cd  46                   INC ESI
2bfa44ce  40                   INC EAX
2bfa44cf  ff01                 INC dword ptr [ECX]
2bfa44d1  8a16                 MOV DL,byte ptr [ESI]
2bfa44d3  40                   INC EAX
2bfa44d4  46                   INC ESI
2bfa44d5  8850ff               MOV byte ptr [EAX + -0x1],DL
2bfa44d8  ff01                 INC dword ptr [ECX]
2bfa44da  e96fffffff           JMP 0x2bfa444e
2bfa44df  33db                 XOR EBX,EBX
2bfa44e1  8ada                 MOV BL,DL
2bfa44e3  f683910afb2b04       TEST byte ptr [EBX + 0x2bfb0a91],0x4
2bfa44ea  7403                 JZ 0x2bfa44ef
2bfa44ec  46                   INC ESI
2bfa44ed  ff01                 INC dword ptr [ECX]
2bfa44ef  ff01                 INC dword ptr [ECX]
2bfa44f1  46                   INC ESI
2bfa44f2  e957ffffff           JMP 0x2bfa444e
2bfa44f7  85c0                 TEST EAX,EAX
2bfa44f9  7404                 JZ 0x2bfa44ff
2bfa44fb  c60000               MOV byte ptr [EAX],0x0
2bfa44fe  40                   INC EAX
2bfa44ff  ff01                 INC dword ptr [ECX]
2bfa4501  e90fffffff           JMP 0x2bfa4415
2bfa4506  837c241800           CMP dword ptr [ESP + 0x18],0x0
2bfa450b  740a                 JZ 0x2bfa4517
2bfa450d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
2bfa4511  c70200000000         MOV dword ptr [EDX],0x0
2bfa4517  8b542420             MOV EDX,dword ptr [ESP + 0x20]
2bfa451b  5d                   POP EBP
2bfa451c  5f                   POP EDI
2bfa451d  5e                   POP ESI
2bfa451e  5b                   POP EBX
2bfa451f  ff02                 INC dword ptr [EDX]
2bfa4521  c3                   RET
compiler_data_2bfa4522:
2bfa4522  db[14] 

; ==== FUNCTION FUN_2bfa4530 entry=2bfa4530 sig=LPSTR __stdcall FUN_2bfa4530(void)
2bfa4530  83ec04               SUB ESP,0x4
2bfa4533  833de00efb2b00       CMP dword ptr [0x2bfb0ee0],0x0
2bfa453a  53                   PUSH EBX
2bfa453b  56                   PUSH ESI
2bfa453c  57                   PUSH EDI
2bfa453d  55                   PUSH EBP
2bfa453e  7540                 JNZ 0x2bfa4580
2bfa4540  8b358c54fb2b         MOV ESI,dword ptr [0x2bfb548c]
2bfa4546  ffd6                 CALL ESI
2bfa4548  8bf8                 MOV EDI,EAX
2bfa454a  85ff                 TEST EDI,EDI
2bfa454c  7410                 JZ 0x2bfa455e
2bfa454e  c705e00efb2b01000000 MOV dword ptr [0x2bfb0ee0],0x1
2bfa4558  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
2bfa455c  eb30                 JMP 0x2bfa458e
2bfa455e  ff155c55fb2b         CALL dword ptr [0x2bfb555c]
2bfa4564  8bd8                 MOV EBX,EAX
2bfa4566  85db                 TEST EBX,EBX
2bfa4568  740c                 JZ 0x2bfa4576
2bfa456a  c705e00efb2b02000000 MOV dword ptr [0x2bfb0ee0],0x2
2bfa4574  eb18                 JMP 0x2bfa458e
2bfa4576  33c0                 XOR EAX,EAX
2bfa4578  5d                   POP EBP
2bfa4579  5f                   POP EDI
2bfa457a  5e                   POP ESI
2bfa457b  5b                   POP EBX
2bfa457c  83c404               ADD ESP,0x4
2bfa457f  c3                   RET
2bfa4580  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
2bfa4584  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
2bfa4588  8b358c54fb2b         MOV ESI,dword ptr [0x2bfb548c]
2bfa458e  833de00efb2b01       CMP dword ptr [0x2bfb0ee0],0x1
2bfa4595  0f85a2000000         JNZ 0x2bfa463d
2bfa459b  85ff                 TEST EDI,EDI
2bfa459d  7512                 JNZ 0x2bfa45b1
2bfa459f  ffd6                 CALL ESI
2bfa45a1  8bf8                 MOV EDI,EAX
2bfa45a3  85ff                 TEST EDI,EDI
2bfa45a5  750a                 JNZ 0x2bfa45b1
2bfa45a7  33c0                 XOR EAX,EAX
2bfa45a9  5d                   POP EBP
2bfa45aa  5f                   POP EDI
2bfa45ab  5e                   POP ESI
2bfa45ac  5b                   POP EBX
2bfa45ad  83c404               ADD ESP,0x4
2bfa45b0  c3                   RET
2bfa45b1  66833f00             CMP word ptr [EDI],0x0
2bfa45b5  8bf7                 MOV ESI,EDI
2bfa45b7  7412                 JZ 0x2bfa45cb
2bfa45b9  83c602               ADD ESI,0x2
2bfa45bc  66833e00             CMP word ptr [ESI],0x0
2bfa45c0  75f7                 JNZ 0x2bfa45b9
2bfa45c2  83c602               ADD ESI,0x2
2bfa45c5  66833e00             CMP word ptr [ESI],0x0
2bfa45c9  75ee                 JNZ 0x2bfa45b9
2bfa45cb  2bf7                 SUB ESI,EDI
2bfa45cd  6a00                 PUSH 0x0
2bfa45cf  c1fe01               SAR ESI,0x1
2bfa45d2  6a00                 PUSH 0x0
2bfa45d4  46                   INC ESI
2bfa45d5  6a00                 PUSH 0x0
2bfa45d7  6a00                 PUSH 0x0
2bfa45d9  56                   PUSH ESI
2bfa45da  57                   PUSH EDI
2bfa45db  6a00                 PUSH 0x0
2bfa45dd  6a00                 PUSH 0x0
2bfa45df  ff156855fb2b         CALL dword ptr [0x2bfb5568]
2bfa45e5  8be8                 MOV EBP,EAX
2bfa45e7  85ed                 TEST EBP,EBP
2bfa45e9  7441                 JZ 0x2bfa462c
2bfa45eb  55                   PUSH EBP
2bfa45ec  e81fdfffff           CALL 0x2bfa2510
2bfa45f1  83c404               ADD ESP,0x4
2bfa45f4  8bd8                 MOV EBX,EAX
2bfa45f6  85db                 TEST EBX,EBX
2bfa45f8  7432                 JZ 0x2bfa462c
2bfa45fa  6a00                 PUSH 0x0
2bfa45fc  6a00                 PUSH 0x0
2bfa45fe  55                   PUSH EBP
2bfa45ff  53                   PUSH EBX
2bfa4600  56                   PUSH ESI
2bfa4601  57                   PUSH EDI
2bfa4602  6a00                 PUSH 0x0
2bfa4604  6a00                 PUSH 0x0
2bfa4606  ff156855fb2b         CALL dword ptr [0x2bfb5568]
2bfa460c  85c0                 TEST EAX,EAX
2bfa460e  750b                 JNZ 0x2bfa461b
2bfa4610  53                   PUSH EBX
2bfa4611  e88adeffff           CALL 0x2bfa24a0
2bfa4616  83c404               ADD ESP,0x4
2bfa4619  33db                 XOR EBX,EBX
2bfa461b  57                   PUSH EDI
2bfa461c  ff156055fb2b         CALL dword ptr [0x2bfb5560]
2bfa4622  8bc3                 MOV EAX,EBX
2bfa4624  5d                   POP EBP
2bfa4625  5f                   POP EDI
2bfa4626  5e                   POP ESI
2bfa4627  5b                   POP EBX
2bfa4628  83c404               ADD ESP,0x4
2bfa462b  c3                   RET
2bfa462c  57                   PUSH EDI
2bfa462d  ff156055fb2b         CALL dword ptr [0x2bfb5560]
2bfa4633  33c0                 XOR EAX,EAX
2bfa4635  5d                   POP EBP
2bfa4636  5f                   POP EDI
2bfa4637  5e                   POP ESI
2bfa4638  5b                   POP EBX
2bfa4639  83c404               ADD ESP,0x4
2bfa463c  c3                   RET
2bfa463d  833de00efb2b02       CMP dword ptr [0x2bfb0ee0],0x2
2bfa4644  757b                 JNZ 0x2bfa46c1
2bfa4646  85db                 TEST EBX,EBX
2bfa4648  7516                 JNZ 0x2bfa4660
2bfa464a  ff155c55fb2b         CALL dword ptr [0x2bfb555c]
2bfa4650  8bd8                 MOV EBX,EAX
2bfa4652  85db                 TEST EBX,EBX
2bfa4654  750a                 JNZ 0x2bfa4660
2bfa4656  33c0                 XOR EAX,EAX
2bfa4658  5d                   POP EBP
2bfa4659  5f                   POP EDI
2bfa465a  5e                   POP ESI
2bfa465b  5b                   POP EBX
2bfa465c  83c404               ADD ESP,0x4
2bfa465f  c3                   RET
2bfa4660  8beb                 MOV EBP,EBX
2bfa4662  803b00               CMP byte ptr [EBX],0x0
2bfa4665  740e                 JZ 0x2bfa4675
2bfa4667  45                   INC EBP
2bfa4668  807d0000             CMP byte ptr [EBP],0x0
2bfa466c  75f9                 JNZ 0x2bfa4667
2bfa466e  45                   INC EBP
2bfa466f  807d0000             CMP byte ptr [EBP],0x0
2bfa4673  75f2                 JNZ 0x2bfa4667
2bfa4675  2beb                 SUB EBP,EBX
2bfa4677  45                   INC EBP
2bfa4678  55                   PUSH EBP
2bfa4679  e892deffff           CALL 0x2bfa2510
2bfa467e  89442414             MOV dword ptr [ESP + 0x14],EAX
2bfa4682  83c404               ADD ESP,0x4
2bfa4685  85c0                 TEST EAX,EAX
2bfa4687  7511                 JNZ 0x2bfa469a
2bfa4689  53                   PUSH EBX
2bfa468a  ff15fc54fb2b         CALL dword ptr [0x2bfb54fc]
2bfa4690  33c0                 XOR EAX,EAX
2bfa4692  5d                   POP EBP
2bfa4693  5f                   POP EDI
2bfa4694  5e                   POP ESI
2bfa4695  5b                   POP EBX
2bfa4696  83c404               ADD ESP,0x4
2bfa4699  c3                   RET
2bfa469a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
2bfa469e  8bf3                 MOV ESI,EBX
2bfa46a0  8bcd                 MOV ECX,EBP
2bfa46a2  c1e902               SHR ECX,0x2
2bfa46a5  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa46a7  8bcd                 MOV ECX,EBP
2bfa46a9  53                   PUSH EBX
2bfa46aa  83e103               AND ECX,0x3
2bfa46ad  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa46af  ff15fc54fb2b         CALL dword ptr [0x2bfb54fc]
2bfa46b5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa46b9  5d                   POP EBP
2bfa46ba  5f                   POP EDI
2bfa46bb  5e                   POP ESI
2bfa46bc  5b                   POP EBX
2bfa46bd  83c404               ADD ESP,0x4
2bfa46c0  c3                   RET
2bfa46c1  33c0                 XOR EAX,EAX
2bfa46c3  5d                   POP EBP
2bfa46c4  5f                   POP EDI
2bfa46c5  5e                   POP ESI
2bfa46c6  5b                   POP EBX
2bfa46c7  83c404               ADD ESP,0x4
2bfa46ca  c3                   RET
compiler_data_2bfa46cb:
2bfa46cb  db[5] 

; ==== FUNCTION FUN_2bfa46d0 entry=2bfa46d0 sig=undefined __cdecl FUN_2bfa46d0(undefined4 param_1)
2bfa46d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa46d4  a3ac08fb2b           MOV [0x2bfb08ac],EAX
2bfa46d9  c3                   RET
compiler_data_2bfa46da:
2bfa46da  db[6] 

; ==== FUNCTION __FF_MSGBANNER entry=2bfa46e0 sig=void __cdecl __FF_MSGBANNER(void)
2bfa46e0  a1a808fb2b           MOV EAX,[0x2bfb08a8]
2bfa46e5  83f801               CMP EAX,0x1
2bfa46e8  740d                 JZ 0x2bfa46f7
2bfa46ea  85c0                 TEST EAX,EAX
2bfa46ec  752e                 JNZ 0x2bfa471c
2bfa46ee  833dac08fb2b01       CMP dword ptr [0x2bfb08ac],0x1
2bfa46f5  7525                 JNZ 0x2bfa471c
2bfa46f7  68fc000000           PUSH 0xfc
2bfa46fc  e81f000000           CALL 0x2bfa4720
2bfa4701  83c404               ADD ESP,0x4
2bfa4704  a1d011fb2b           MOV EAX,[0x2bfb11d0]
2bfa4709  85c0                 TEST EAX,EAX
2bfa470b  7402                 JZ 0x2bfa470f
2bfa470d  ffd0                 CALL EAX
2bfa470f  68ff000000           PUSH 0xff
2bfa4714  e807000000           CALL 0x2bfa4720
2bfa4719  83c404               ADD ESP,0x4
2bfa471c  c3                   RET
compiler_data_2bfa471d:
2bfa471d  db[3] 

; ==== FUNCTION FUN_2bfa4720 entry=2bfa4720 sig=undefined __cdecl FUN_2bfa4720(int param_1)
2bfa4720  81eca8010000         SUB ESP,0x1a8
2bfa4726  33c0                 XOR EAX,EAX
2bfa4728  b94811fb2b           MOV ECX,0x2bfb1148
2bfa472d  53                   PUSH EBX
2bfa472e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
2bfa4735  56                   PUSH ESI
2bfa4736  57                   PUSH EDI
2bfa4737  55                   PUSH EBP
2bfa4738  3911                 CMP dword ptr [ECX],EDX
2bfa473a  740c                 JZ 0x2bfa4748
2bfa473c  83c108               ADD ECX,0x8
2bfa473f  40                   INC EAX
2bfa4740  81f9d011fb2b         CMP ECX,0x2bfb11d0
2bfa4746  72f0                 JC 0x2bfa4738
2bfa4748  3914c54811fb2b       CMP dword ptr [EAX*0x8 + 0x2bfb1148],EDX
2bfa474f  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
2bfa4756  0f85a7010000         JNZ 0x2bfa4903
2bfa475c  833da808fb2b01       CMP dword ptr [0x2bfb08a8],0x1
2bfa4763  0f845f010000         JZ 0x2bfa48c8
2bfa4769  833da808fb2b00       CMP dword ptr [0x2bfb08a8],0x0
2bfa4770  750d                 JNZ 0x2bfa477f
2bfa4772  833dac08fb2b01       CMP dword ptr [0x2bfb08ac],0x1
2bfa4779  0f8449010000         JZ 0x2bfa48c8
2bfa477f  81fafc000000         CMP EDX,0xfc
2bfa4785  0f8478010000         JZ 0x2bfa4903
2bfa478b  8d8424b4000000       LEA EAX,[ESP + 0xb4]
2bfa4792  6804010000           PUSH 0x104
2bfa4797  50                   PUSH EAX
2bfa4798  8b2dd454fb2b         MOV EBP,dword ptr [0x2bfb54d4]
2bfa479e  6a00                 PUSH 0x0
2bfa47a0  ffd5                 CALL EBP
2bfa47a2  85c0                 TEST EAX,EAX
2bfa47a4  7516                 JNZ 0x2bfa47bc
2bfa47a6  be2012fb2b           MOV ESI,0x2bfb1220
2bfa47ab  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
2bfa47b2  b905000000           MOV ECX,0x5
2bfa47b7  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa47b9  66a5                 MOVSW ES:EDI,ESI
2bfa47bb  a4                   MOVSB ES:EDI,ESI
2bfa47bc  8dac24b4000000       LEA EBP,[ESP + 0xb4]
2bfa47c3  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
2bfa47ca  b9ffffffff           MOV ECX,0xffffffff
2bfa47cf  2bc0                 SUB EAX,EAX
2bfa47d1  f2ae                 SCASB.REPNE ES:EDI
2bfa47d3  f7d1                 NOT ECX
2bfa47d5  83f93c               CMP ECX,0x3c
2bfa47d8  7626                 JBE 0x2bfa4800
2bfa47da  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
2bfa47e1  b9ffffffff           MOV ECX,0xffffffff
2bfa47e6  2bc0                 SUB EAX,EAX
2bfa47e8  6a03                 PUSH 0x3
2bfa47ea  f2ae                 SCASB.REPNE ES:EDI
2bfa47ec  f7d1                 NOT ECX
2bfa47ee  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
2bfa47f2  681c12fb2b           PUSH 0x2bfb121c
2bfa47f7  55                   PUSH EBP
2bfa47f8  e8730a0000           CALL 0x2bfa5270
2bfa47fd  83c40c               ADD ESP,0xc
2bfa4800  be0012fb2b           MOV ESI,0x2bfb1200
2bfa4805  8d7c2414             LEA EDI,[ESP + 0x14]
2bfa4809  b906000000           MOV ECX,0x6
2bfa480e  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa4810  66a5                 MOVSW ES:EDI,ESI
2bfa4812  8bfd                 MOV EDI,EBP
2bfa4814  b9ffffffff           MOV ECX,0xffffffff
2bfa4819  2bc0                 SUB EAX,EAX
2bfa481b  f2ae                 SCASB.REPNE ES:EDI
2bfa481d  f7d1                 NOT ECX
2bfa481f  2bf9                 SUB EDI,ECX
2bfa4821  8bd1                 MOV EDX,ECX
2bfa4823  8bf7                 MOV ESI,EDI
2bfa4825  b9ffffffff           MOV ECX,0xffffffff
2bfa482a  8d7c2414             LEA EDI,[ESP + 0x14]
2bfa482e  2bc0                 SUB EAX,EAX
2bfa4830  f2ae                 SCASB.REPNE ES:EDI
2bfa4832  4f                   DEC EDI
2bfa4833  8bca                 MOV ECX,EDX
2bfa4835  c1e902               SHR ECX,0x2
2bfa4838  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa483a  8bca                 MOV ECX,EDX
2bfa483c  83e103               AND ECX,0x3
2bfa483f  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa4841  bffc11fb2b           MOV EDI,0x2bfb11fc
2bfa4846  b9ffffffff           MOV ECX,0xffffffff
2bfa484b  2bc0                 SUB EAX,EAX
2bfa484d  f2ae                 SCASB.REPNE ES:EDI
2bfa484f  f7d1                 NOT ECX
2bfa4851  2bf9                 SUB EDI,ECX
2bfa4853  8bd1                 MOV EDX,ECX
2bfa4855  8bf7                 MOV ESI,EDI
2bfa4857  b9ffffffff           MOV ECX,0xffffffff
2bfa485c  8d7c2414             LEA EDI,[ESP + 0x14]
2bfa4860  2bc0                 SUB EAX,EAX
2bfa4862  f2ae                 SCASB.REPNE ES:EDI
2bfa4864  4f                   DEC EDI
2bfa4865  8bca                 MOV ECX,EDX
2bfa4867  c1e902               SHR ECX,0x2
2bfa486a  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa486c  8bca                 MOV ECX,EDX
2bfa486e  83e103               AND ECX,0x3
2bfa4871  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa4873  8bbb4c11fb2b         MOV EDI,dword ptr [EBX + 0x2bfb114c]
2bfa4879  b9ffffffff           MOV ECX,0xffffffff
2bfa487e  2bc0                 SUB EAX,EAX
2bfa4880  f2ae                 SCASB.REPNE ES:EDI
2bfa4882  f7d1                 NOT ECX
2bfa4884  2bf9                 SUB EDI,ECX
2bfa4886  8bf7                 MOV ESI,EDI
2bfa4888  8bd1                 MOV EDX,ECX
2bfa488a  8d7c2414             LEA EDI,[ESP + 0x14]
2bfa488e  b9ffffffff           MOV ECX,0xffffffff
2bfa4893  2bc0                 SUB EAX,EAX
2bfa4895  f2ae                 SCASB.REPNE ES:EDI
2bfa4897  4f                   DEC EDI
2bfa4898  8bca                 MOV ECX,EDX
2bfa489a  c1e902               SHR ECX,0x2
2bfa489d  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa489f  8bca                 MOV ECX,EDX
2bfa48a1  6810200100           PUSH 0x12010
2bfa48a6  83e103               AND ECX,0x3
2bfa48a9  68d411fb2b           PUSH 0x2bfb11d4
2bfa48ae  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa48b0  8d44241c             LEA EAX,[ESP + 0x1c]
2bfa48b4  50                   PUSH EAX
2bfa48b5  e816090000           CALL 0x2bfa51d0
2bfa48ba  83c40c               ADD ESP,0xc
2bfa48bd  5d                   POP EBP
2bfa48be  5f                   POP EDI
2bfa48bf  5e                   POP ESI
2bfa48c0  5b                   POP EBX
2bfa48c1  81c4a8010000         ADD ESP,0x1a8
2bfa48c7  c3                   RET
2bfa48c8  a1b04afb2b           MOV EAX,[0x2bfb4ab0]
2bfa48cd  8b7048               MOV ESI,dword ptr [EAX + 0x48]
2bfa48d0  83feff               CMP ESI,-0x1
2bfa48d3  750a                 JNZ 0x2bfa48df
2bfa48d5  6af4                 PUSH -0xc
2bfa48d7  ff158454fb2b         CALL dword ptr [0x2bfb5484]
2bfa48dd  8bf0                 MOV ESI,EAX
2bfa48df  8b934c11fb2b         MOV EDX,dword ptr [EBX + 0x2bfb114c]
2bfa48e5  6a00                 PUSH 0x0
2bfa48e7  8d442414             LEA EAX,[ESP + 0x14]
2bfa48eb  8bfa                 MOV EDI,EDX
2bfa48ed  50                   PUSH EAX
2bfa48ee  b9ffffffff           MOV ECX,0xffffffff
2bfa48f3  2bc0                 SUB EAX,EAX
2bfa48f5  f2ae                 SCASB.REPNE ES:EDI
2bfa48f7  f7d1                 NOT ECX
2bfa48f9  49                   DEC ECX
2bfa48fa  51                   PUSH ECX
2bfa48fb  52                   PUSH EDX
2bfa48fc  56                   PUSH ESI
2bfa48fd  ff158854fb2b         CALL dword ptr [0x2bfb5488]
2bfa4903  5d                   POP EBP
2bfa4904  5f                   POP EDI
2bfa4905  5e                   POP ESI
2bfa4906  5b                   POP EBX
2bfa4907  81c4a8010000         ADD ESP,0x1a8
2bfa490d  c3                   RET
compiler_data_2bfa490e:
2bfa490e  db[2] 

; ==== FUNCTION __mtinitlocks entry=2bfa4910 sig=int __cdecl __mtinitlocks(void)
2bfa4910  56                   PUSH ESI
2bfa4911  a17c12fb2b           MOV EAX,[0x2bfb127c]
2bfa4916  50                   PUSH EAX
2bfa4917  8b35c454fb2b         MOV ESI,dword ptr [0x2bfb54c4]
2bfa491d  ffd6                 CALL ESI
2bfa491f  8b0d6c12fb2b         MOV ECX,dword ptr [0x2bfb126c]
2bfa4925  51                   PUSH ECX
2bfa4926  ffd6                 CALL ESI
2bfa4928  a15c12fb2b           MOV EAX,[0x2bfb125c]
2bfa492d  50                   PUSH EAX
2bfa492e  ffd6                 CALL ESI
2bfa4930  a13c12fb2b           MOV EAX,[0x2bfb123c]
2bfa4935  50                   PUSH EAX
2bfa4936  ffd6                 CALL ESI
2bfa4938  5e                   POP ESI
2bfa4939  c3                   RET
compiler_data_2bfa493a:
2bfa493a  db[6] 

; ==== FUNCTION __mtdeletelocks entry=2bfa4940 sig=void __cdecl __mtdeletelocks(void)
2bfa4940  53                   PUSH EBX
2bfa4941  56                   PUSH ESI
2bfa4942  57                   PUSH EDI
2bfa4943  8b35bc54fb2b         MOV ESI,dword ptr [0x2bfb54bc]
2bfa4949  33ff                 XOR EDI,EDI
2bfa494b  8d1cbd3812fb2b       LEA EBX,[EDI*0x4 + 0x2bfb1238]
2bfa4952  8b03                 MOV EAX,dword ptr [EBX]
2bfa4954  85c0                 TEST EAX,EAX
2bfa4956  7422                 JZ 0x2bfa497a
2bfa4958  83ff11               CMP EDI,0x11
2bfa495b  741d                 JZ 0x2bfa497a
2bfa495d  83ff0d               CMP EDI,0xd
2bfa4960  7418                 JZ 0x2bfa497a
2bfa4962  83ff09               CMP EDI,0x9
2bfa4965  7413                 JZ 0x2bfa497a
2bfa4967  83ff01               CMP EDI,0x1
2bfa496a  740e                 JZ 0x2bfa497a
2bfa496c  50                   PUSH EAX
2bfa496d  ffd6                 CALL ESI
2bfa496f  8b03                 MOV EAX,dword ptr [EBX]
2bfa4971  50                   PUSH EAX
2bfa4972  e829dbffff           CALL 0x2bfa24a0
2bfa4977  83c404               ADD ESP,0x4
2bfa497a  47                   INC EDI
2bfa497b  83ff30               CMP EDI,0x30
2bfa497e  7ccb                 JL 0x2bfa494b
2bfa4980  a15c12fb2b           MOV EAX,[0x2bfb125c]
2bfa4985  50                   PUSH EAX
2bfa4986  ffd6                 CALL ESI
2bfa4988  a16c12fb2b           MOV EAX,[0x2bfb126c]
2bfa498d  50                   PUSH EAX
2bfa498e  ffd6                 CALL ESI
2bfa4990  a17c12fb2b           MOV EAX,[0x2bfb127c]
2bfa4995  50                   PUSH EAX
2bfa4996  ffd6                 CALL ESI
2bfa4998  a13c12fb2b           MOV EAX,[0x2bfb123c]
2bfa499d  50                   PUSH EAX
2bfa499e  ffd6                 CALL ESI
2bfa49a0  5f                   POP EDI
2bfa49a1  5e                   POP ESI
2bfa49a2  5b                   POP EBX
2bfa49a3  c3                   RET
compiler_data_2bfa49a4:
2bfa49a4  db[12] 

; ==== FUNCTION __lock entry=2bfa49b0 sig=void __cdecl __lock(int _File)
2bfa49b0  55                   PUSH EBP
2bfa49b1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa49b5  8bec                 MOV EBP,ESP
2bfa49b7  56                   PUSH ESI
2bfa49b8  57                   PUSH EDI
2bfa49b9  8d3c853812fb2b       LEA EDI,[EAX*0x4 + 0x2bfb1238]
2bfa49c0  833f00               CMP dword ptr [EDI],0x0
2bfa49c3  7546                 JNZ 0x2bfa4a0b
2bfa49c5  6a18                 PUSH 0x18
2bfa49c7  e844dbffff           CALL 0x2bfa2510
2bfa49cc  83c404               ADD ESP,0x4
2bfa49cf  8bf0                 MOV ESI,EAX
2bfa49d1  85f6                 TEST ESI,ESI
2bfa49d3  750a                 JNZ 0x2bfa49df
2bfa49d5  6a11                 PUSH 0x11
2bfa49d7  e8d4ddffff           CALL 0x2bfa27b0
2bfa49dc  83c404               ADD ESP,0x4
2bfa49df  6a11                 PUSH 0x11
2bfa49e1  e8caffffff           CALL 0x2bfa49b0
2bfa49e6  83c404               ADD ESP,0x4
2bfa49e9  833f00               CMP dword ptr [EDI],0x0
2bfa49ec  56                   PUSH ESI
2bfa49ed  750a                 JNZ 0x2bfa49f9
2bfa49ef  ff15c454fb2b         CALL dword ptr [0x2bfb54c4]
2bfa49f5  8937                 MOV dword ptr [EDI],ESI
2bfa49f7  eb08                 JMP 0x2bfa4a01
2bfa49f9  e8a2daffff           CALL 0x2bfa24a0
2bfa49fe  83c404               ADD ESP,0x4
2bfa4a01  6a11                 PUSH 0x11
2bfa4a03  e818000000           CALL 0x2bfa4a20
2bfa4a08  83c404               ADD ESP,0x4
2bfa4a0b  8b07                 MOV EAX,dword ptr [EDI]
2bfa4a0d  50                   PUSH EAX
2bfa4a0e  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfa4a14  5f                   POP EDI
2bfa4a15  5e                   POP ESI
2bfa4a16  5d                   POP EBP
2bfa4a17  c3                   RET
compiler_data_2bfa4a18:
2bfa4a18  db[8] 

; ==== FUNCTION FUN_2bfa4a20 entry=2bfa4a20 sig=undefined __cdecl FUN_2bfa4a20(int param_1)
2bfa4a20  55                   PUSH EBP
2bfa4a21  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa4a25  8bec                 MOV EBP,ESP
2bfa4a27  8b0c853812fb2b       MOV ECX,dword ptr [EAX*0x4 + 0x2bfb1238]
2bfa4a2e  51                   PUSH ECX
2bfa4a2f  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfa4a35  5d                   POP EBP
2bfa4a36  c3                   RET
compiler_data_2bfa4a37:
2bfa4a37  db[9] 

; ==== FUNCTION FID_conflict:__lock_file entry=2bfa4a40 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
2bfa4a40  55                   PUSH EBP
2bfa4a41  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa4a45  8bec                 MOV EBP,ESP
2bfa4a47  3de816fb2b           CMP EAX,0x2bfb16e8
2bfa4a4c  721c                 JC 0x2bfa4a6a
2bfa4a4e  3d4819fb2b           CMP EAX,0x2bfb1948
2bfa4a53  7715                 JA 0x2bfa4a6a
2bfa4a55  2de816fb2b           SUB EAX,0x2bfb16e8
2bfa4a5a  c1f805               SAR EAX,0x5
2bfa4a5d  83c01c               ADD EAX,0x1c
2bfa4a60  50                   PUSH EAX
2bfa4a61  e84affffff           CALL 0x2bfa49b0
2bfa4a66  8be5                 MOV ESP,EBP
2bfa4a68  5d                   POP EBP
2bfa4a69  c3                   RET
2bfa4a6a  83c020               ADD EAX,0x20
2bfa4a6d  50                   PUSH EAX
2bfa4a6e  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfa4a74  5d                   POP EBP
2bfa4a75  c3                   RET
compiler_data_2bfa4a76:
2bfa4a76  db[10] 

; ==== FUNCTION FUN_2bfa4a80 entry=2bfa4a80 sig=undefined __cdecl FUN_2bfa4a80(int param_1, int param_2)
2bfa4a80  55                   PUSH EBP
2bfa4a81  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa4a85  8bec                 MOV EBP,ESP
2bfa4a87  83f814               CMP EAX,0x14
2bfa4a8a  7d0d                 JGE 0x2bfa4a99
2bfa4a8c  83c01c               ADD EAX,0x1c
2bfa4a8f  50                   PUSH EAX
2bfa4a90  e81bffffff           CALL 0x2bfa49b0
2bfa4a95  8be5                 MOV ESP,EBP
2bfa4a97  5d                   POP EBP
2bfa4a98  c3                   RET
2bfa4a99  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa4a9c  83c020               ADD EAX,0x20
2bfa4a9f  50                   PUSH EAX
2bfa4aa0  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfa4aa6  5d                   POP EBP
2bfa4aa7  c3                   RET
compiler_data_2bfa4aa8:
2bfa4aa8  db[8] 

; ==== FUNCTION FID_conflict:__lock_file entry=2bfa4ab0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
2bfa4ab0  55                   PUSH EBP
2bfa4ab1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa4ab5  8bec                 MOV EBP,ESP
2bfa4ab7  3de816fb2b           CMP EAX,0x2bfb16e8
2bfa4abc  721c                 JC 0x2bfa4ada
2bfa4abe  3d4819fb2b           CMP EAX,0x2bfb1948
2bfa4ac3  7715                 JA 0x2bfa4ada
2bfa4ac5  2de816fb2b           SUB EAX,0x2bfb16e8
2bfa4aca  c1f805               SAR EAX,0x5
2bfa4acd  83c01c               ADD EAX,0x1c
2bfa4ad0  50                   PUSH EAX
2bfa4ad1  e84affffff           CALL 0x2bfa4a20
2bfa4ad6  8be5                 MOV ESP,EBP
2bfa4ad8  5d                   POP EBP
2bfa4ad9  c3                   RET
2bfa4ada  83c020               ADD EAX,0x20
2bfa4add  50                   PUSH EAX
2bfa4ade  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfa4ae4  5d                   POP EBP
2bfa4ae5  c3                   RET
compiler_data_2bfa4ae6:
2bfa4ae6  db[10] 

; ==== FUNCTION FUN_2bfa4af0 entry=2bfa4af0 sig=undefined __cdecl FUN_2bfa4af0(int param_1, int param_2)
2bfa4af0  55                   PUSH EBP
2bfa4af1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa4af5  8bec                 MOV EBP,ESP
2bfa4af7  83f814               CMP EAX,0x14
2bfa4afa  7d0d                 JGE 0x2bfa4b09
2bfa4afc  83c01c               ADD EAX,0x1c
2bfa4aff  50                   PUSH EAX
2bfa4b00  e81bffffff           CALL 0x2bfa4a20
2bfa4b05  8be5                 MOV ESP,EBP
2bfa4b07  5d                   POP EBP
2bfa4b08  c3                   RET
2bfa4b09  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa4b0c  83c020               ADD EAX,0x20
2bfa4b0f  50                   PUSH EAX
2bfa4b10  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfa4b16  5d                   POP EBP
2bfa4b17  c3                   RET
compiler_data_2bfa4b18:
2bfa4b18  db[8] 

; ==== FUNCTION FUN_2bfa4b20 entry=2bfa4b20 sig=LPVOID __cdecl FUN_2bfa4b20(LPVOID param_1, uint param_2)
2bfa4b20  53                   PUSH EBX
2bfa4b21  56                   PUSH ESI
2bfa4b22  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa4b26  57                   PUSH EDI
2bfa4b27  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
2bfa4b2b  85f6                 TEST ESI,ESI
2bfa4b2d  750d                 JNZ 0x2bfa4b3c
2bfa4b2f  57                   PUSH EDI
2bfa4b30  e8dbd9ffff           CALL 0x2bfa2510
2bfa4b35  83c404               ADD ESP,0x4
2bfa4b38  5f                   POP EDI
2bfa4b39  5e                   POP ESI
2bfa4b3a  5b                   POP EBX
2bfa4b3b  c3                   RET
2bfa4b3c  85ff                 TEST EDI,EDI
2bfa4b3e  750f                 JNZ 0x2bfa4b4f
2bfa4b40  56                   PUSH ESI
2bfa4b41  e85ad9ffff           CALL 0x2bfa24a0
2bfa4b46  83c404               ADD ESP,0x4
2bfa4b49  33c0                 XOR EAX,EAX
2bfa4b4b  5f                   POP EDI
2bfa4b4c  5e                   POP ESI
2bfa4b4d  5b                   POP EBX
2bfa4b4e  c3                   RET
2bfa4b4f  8b1d6454fb2b         MOV EBX,dword ptr [0x2bfb5464]
2bfa4b55  a1b04bfb2b           MOV EAX,[0x2bfb4bb0]
2bfa4b5a  83ffe0               CMP EDI,-0x20
2bfa4b5d  7604                 JBE 0x2bfa4b63
2bfa4b5f  33c0                 XOR EAX,EAX
2bfa4b61  eb07                 JMP 0x2bfa4b6a
2bfa4b63  57                   PUSH EDI
2bfa4b64  56                   PUSH ESI
2bfa4b65  6a00                 PUSH 0x0
2bfa4b67  50                   PUSH EAX
2bfa4b68  ffd3                 CALL EBX
2bfa4b6a  85c0                 TEST EAX,EAX
2bfa4b6c  751d                 JNZ 0x2bfa4b8b
2bfa4b6e  833db40efb2b00       CMP dword ptr [0x2bfb0eb4],0x0
2bfa4b75  7414                 JZ 0x2bfa4b8b
2bfa4b77  57                   PUSH EDI
2bfa4b78  e8d3f3ffff           CALL 0x2bfa3f50
2bfa4b7d  83c404               ADD ESP,0x4
2bfa4b80  85c0                 TEST EAX,EAX
2bfa4b82  a1b04bfb2b           MOV EAX,[0x2bfb4bb0]
2bfa4b87  75d1                 JNZ 0x2bfa4b5a
2bfa4b89  33c0                 XOR EAX,EAX
2bfa4b8b  5f                   POP EDI
2bfa4b8c  5e                   POP ESI
2bfa4b8d  5b                   POP EBX
2bfa4b8e  c3                   RET
compiler_data_2bfa4b8f:
2bfa4b8f  db[1] 

; ==== FUNCTION thunk_FUN_2bfa4ba0 entry=2bfa4b90 sig=undefined __stdcall thunk_FUN_2bfa4ba0(void)
2bfa4b90  e90b000000           JMP 0x2bfa4ba0
compiler_data_2bfa4b95:
2bfa4b95  db[11] 

; ==== FUNCTION FUN_2bfa4ba0 entry=2bfa4ba0 sig=undefined __stdcall FUN_2bfa4ba0(void)
2bfa4ba0  68204cfa2b           PUSH 0x2bfa4c20
2bfa4ba5  e846ddffff           CALL 0x2bfa28f0
2bfa4baa  83c404               ADD ESP,0x4
2bfa4bad  68c04bfa2b           PUSH 0x2bfa4bc0
2bfa4bb2  ff159054fb2b         CALL dword ptr [0x2bfb5490]
2bfa4bb8  a3883afb2b           MOV [0x2bfb3a88],EAX
2bfa4bbd  c3                   RET
compiler_data_2bfa4bbe:
2bfa4bbe  db[2] 

; ==== FUNCTION FUN_2bfa4bc0 entry=2bfa4bc0 sig=int __stdcall FUN_2bfa4bc0(int * param_1)
2bfa4bc0  56                   PUSH ESI
2bfa4bc1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa4bc5  8b06                 MOV EAX,dword ptr [ESI]
2bfa4bc7  813863736de0         CMP dword ptr [EAX],0xe06d7363
2bfa4bcd  751d                 JNZ 0x2bfa4bec
2bfa4bcf  83781003             CMP dword ptr [EAX + 0x10],0x3
2bfa4bd3  7517                 JNZ 0x2bfa4bec
2bfa4bd5  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
2bfa4bdc  750e                 JNZ 0x2bfa4bec
2bfa4bde  e8dd030000           CALL 0x2bfa4fc0
2bfa4be3  b801000000           MOV EAX,0x1
2bfa4be8  5e                   POP ESI
2bfa4be9  c20400               RET 0x4
2bfa4bec  833d883afb2b00       CMP dword ptr [0x2bfb3a88],0x0
2bfa4bf3  741d                 JZ 0x2bfa4c12
2bfa4bf5  a1883afb2b           MOV EAX,[0x2bfb3a88]
2bfa4bfa  50                   PUSH EAX
2bfa4bfb  e8b0050000           CALL 0x2bfa51b0
2bfa4c00  83c404               ADD ESP,0x4
2bfa4c03  85c0                 TEST EAX,EAX
2bfa4c05  740b                 JZ 0x2bfa4c12
2bfa4c07  56                   PUSH ESI
2bfa4c08  ff15883afb2b         CALL dword ptr [0x2bfb3a88]
2bfa4c0e  5e                   POP ESI
2bfa4c0f  c20400               RET 0x4
2bfa4c12  33c0                 XOR EAX,EAX
2bfa4c14  5e                   POP ESI
2bfa4c15  c20400               RET 0x4
compiler_data_2bfa4c18:
2bfa4c18  db[8] 

; ==== FUNCTION FUN_2bfa4c20 entry=2bfa4c20 sig=undefined __stdcall FUN_2bfa4c20(void)
2bfa4c20  a1883afb2b           MOV EAX,[0x2bfb3a88]
2bfa4c25  50                   PUSH EAX
2bfa4c26  ff159054fb2b         CALL dword ptr [0x2bfb5490]
2bfa4c2c  c3                   RET
compiler_data_2bfa4c2d:
2bfa4c2d  db[3] 

; ==== FUNCTION FUN_2bfa4c30 entry=2bfa4c30 sig=char * __cdecl FUN_2bfa4c30(char * param_1, char param_2)
2bfa4c30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa4c34  8a4c2408             MOV CL,byte ptr [ESP + 0x8]
2bfa4c38  8a10                 MOV DL,byte ptr [EAX]
2bfa4c3a  38d1                 CMP CL,DL
2bfa4c3c  7409                 JZ 0x2bfa4c47
2bfa4c3e  0ad2                 OR DL,DL
2bfa4c40  7403                 JZ 0x2bfa4c45
2bfa4c42  40                   INC EAX
2bfa4c43  ebf3                 JMP 0x2bfa4c38
2bfa4c45  33c0                 XOR EAX,EAX
2bfa4c47  c3                   RET

; ==== FUNCTION __break entry=2bfa4c48 sig=noreturn undefined __stdcall __break(void)
2bfa4c48  cc                   INT3

; ==== FUNCTION __break entry=2bfa4c49 sig=noreturn undefined __stdcall __break(void)
2bfa4c49  cc                   INT3

; ==== FUNCTION __break entry=2bfa4c4a sig=noreturn undefined __stdcall __break(void)
2bfa4c4a  cc                   INT3

; ==== FUNCTION __break entry=2bfa4c4b sig=noreturn undefined __stdcall __break(void)
2bfa4c4b  cc                   INT3

; ==== FUNCTION __break entry=2bfa4c4c sig=noreturn undefined __stdcall __break(void)
2bfa4c4c  cc                   INT3

; ==== FUNCTION __break entry=2bfa4c4d sig=noreturn undefined __stdcall __break(void)
2bfa4c4d  cc                   INT3

; ==== FUNCTION __break entry=2bfa4c4e sig=noreturn undefined __stdcall __break(void)
2bfa4c4e  cc                   INT3

; ==== FUNCTION __break entry=2bfa4c4f sig=noreturn undefined __stdcall __break(void)
2bfa4c4f  cc                   INT3

; ==== FUNCTION FUN_2bfa4c50 entry=2bfa4c50 sig=LPVOID __cdecl FUN_2bfa4c50(int param_1, int param_2)
2bfa4c50  56                   PUSH ESI
2bfa4c51  57                   PUSH EDI
2bfa4c52  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
2bfa4c56  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
2bfa4c5b  85ff                 TEST EDI,EDI
2bfa4c5d  7505                 JNZ 0x2bfa4c64
2bfa4c5f  bf01000000           MOV EDI,0x1
2bfa4c64  8b354c54fb2b         MOV ESI,dword ptr [0x2bfb544c]
2bfa4c6a  a1b04bfb2b           MOV EAX,[0x2bfb4bb0]
2bfa4c6f  83ffe0               CMP EDI,-0x20
2bfa4c72  7604                 JBE 0x2bfa4c78
2bfa4c74  33c0                 XOR EAX,EAX
2bfa4c76  eb06                 JMP 0x2bfa4c7e
2bfa4c78  57                   PUSH EDI
2bfa4c79  6a08                 PUSH 0x8
2bfa4c7b  50                   PUSH EAX
2bfa4c7c  ffd6                 CALL ESI
2bfa4c7e  85c0                 TEST EAX,EAX
2bfa4c80  751d                 JNZ 0x2bfa4c9f
2bfa4c82  833db40efb2b00       CMP dword ptr [0x2bfb0eb4],0x0
2bfa4c89  7414                 JZ 0x2bfa4c9f
2bfa4c8b  57                   PUSH EDI
2bfa4c8c  e8bff2ffff           CALL 0x2bfa3f50
2bfa4c91  83c404               ADD ESP,0x4
2bfa4c94  85c0                 TEST EAX,EAX
2bfa4c96  a1b04bfb2b           MOV EAX,[0x2bfb4bb0]
2bfa4c9b  75d2                 JNZ 0x2bfa4c6f
2bfa4c9d  33c0                 XOR EAX,EAX
2bfa4c9f  5f                   POP EDI
2bfa4ca0  5e                   POP ESI
2bfa4ca1  c3                   RET
compiler_data_2bfa4ca2:
2bfa4ca2  db[10] 

; ==== FUNCTION FUN_2bfa4cac entry=2bfa4cac sig=undefined4 __cdecl FUN_2bfa4cac(int param_1, PVOID param_2, undefined4 param_3)
2bfa4cac  55                   PUSH EBP
2bfa4cad  8bec                 MOV EBP,ESP
2bfa4caf  83ec08               SUB ESP,0x8
2bfa4cb2  53                   PUSH EBX
2bfa4cb3  56                   PUSH ESI
2bfa4cb4  57                   PUSH EDI
2bfa4cb5  55                   PUSH EBP
2bfa4cb6  fc                   CLD
2bfa4cb7  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
2bfa4cba  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa4cbd  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
2bfa4cc4  0f8582000000         JNZ 0x2bfa4d4c
2bfa4cca  8945f8               MOV dword ptr [EBP + -0x8],EAX
2bfa4ccd  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa4cd0  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa4cd3  8d45f8               LEA EAX,[EBP + -0x8]
2bfa4cd6  8943fc               MOV dword ptr [EBX + -0x4],EAX
2bfa4cd9  8b730c               MOV ESI,dword ptr [EBX + 0xc]
2bfa4cdc  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
2bfa4cdf  83feff               CMP ESI,-0x1
2bfa4ce2  7461                 JZ 0x2bfa4d45
2bfa4ce4  8d0c76               LEA ECX,[ESI + ESI*0x2]
2bfa4ce7  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
2bfa4cec  7445                 JZ 0x2bfa4d33
2bfa4cee  56                   PUSH ESI
2bfa4cef  55                   PUSH EBP
2bfa4cf0  8d6b10               LEA EBP,[EBX + 0x10]
2bfa4cf3  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
2bfa4cf7  5d                   POP EBP
2bfa4cf8  5e                   POP ESI
2bfa4cf9  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
2bfa4cfc  0bc0                 OR EAX,EAX
2bfa4cfe  7433                 JZ 0x2bfa4d33
2bfa4d00  783c                 JS 0x2bfa4d3e
2bfa4d02  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
2bfa4d05  53                   PUSH EBX
2bfa4d06  e891d6ffff           CALL 0x2bfa239c
2bfa4d0b  83c404               ADD ESP,0x4
2bfa4d0e  8d6b10               LEA EBP,[EBX + 0x10]
2bfa4d11  56                   PUSH ESI
2bfa4d12  53                   PUSH EBX
2bfa4d13  e8c6d6ffff           CALL 0x2bfa23de
2bfa4d18  83c408               ADD ESP,0x8
2bfa4d1b  8d0c76               LEA ECX,[ESI + ESI*0x2]
2bfa4d1e  6a01                 PUSH 0x1
2bfa4d20  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
2bfa4d24  e849d7ffff           CALL 0x2bfa2472
2bfa4d29  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
2bfa4d2c  89430c               MOV dword ptr [EBX + 0xc],EAX
2bfa4d2f  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
2bfa4d33  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
2bfa4d36  8d0c76               LEA ECX,[ESI + ESI*0x2]
2bfa4d39  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
2bfa4d3c  eba1                 JMP 0x2bfa4cdf
2bfa4d3e  b800000000           MOV EAX,0x0
2bfa4d43  eb1c                 JMP 0x2bfa4d61
2bfa4d45  b801000000           MOV EAX,0x1
2bfa4d4a  eb15                 JMP 0x2bfa4d61
2bfa4d4c  55                   PUSH EBP
2bfa4d4d  8d6b10               LEA EBP,[EBX + 0x10]
2bfa4d50  6aff                 PUSH -0x1
2bfa4d52  53                   PUSH EBX
2bfa4d53  e886d6ffff           CALL 0x2bfa23de
2bfa4d58  83c408               ADD ESP,0x8
2bfa4d5b  5d                   POP EBP
2bfa4d5c  b801000000           MOV EAX,0x1
2bfa4d61  5d                   POP EBP
2bfa4d62  5f                   POP EDI
2bfa4d63  5e                   POP ESI
2bfa4d64  5b                   POP EBX
2bfa4d65  8be5                 MOV ESP,EBP
2bfa4d67  5d                   POP EBP
2bfa4d68  c3                   RET

; ==== FUNCTION FUN_2bfa4d69 entry=2bfa4d69 sig=undefined __stdcall FUN_2bfa4d69(int param_1)
2bfa4d69  55                   PUSH EBP
2bfa4d6a  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
2bfa4d6e  8b29                 MOV EBP,dword ptr [ECX]
2bfa4d70  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
2bfa4d73  50                   PUSH EAX
2bfa4d74  8b4118               MOV EAX,dword ptr [ECX + 0x18]
2bfa4d77  50                   PUSH EAX
2bfa4d78  e861d6ffff           CALL 0x2bfa23de
2bfa4d7d  83c408               ADD ESP,0x8
2bfa4d80  5d                   POP EBP
2bfa4d81  c20400               RET 0x4
compiler_data_2bfa4d84:
2bfa4d84  db[12] 

; ==== FUNCTION _strpbrk entry=2bfa4d90 sig=char * __cdecl _strpbrk(char * _Str, char * _Control)
2bfa4d90  55                   PUSH EBP
2bfa4d91  8bec                 MOV EBP,ESP
2bfa4d93  56                   PUSH ESI
2bfa4d94  33c0                 XOR EAX,EAX
2bfa4d96  50                   PUSH EAX
2bfa4d97  50                   PUSH EAX
2bfa4d98  50                   PUSH EAX
2bfa4d99  50                   PUSH EAX
2bfa4d9a  50                   PUSH EAX
2bfa4d9b  50                   PUSH EAX
2bfa4d9c  50                   PUSH EAX
2bfa4d9d  50                   PUSH EAX
2bfa4d9e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
2bfa4da1  2e8bc0               MOV EAX,EAX
2bfa4da4  8a02                 MOV AL,byte ptr [EDX]
2bfa4da6  0ac0                 OR AL,AL
2bfa4da8  7407                 JZ 0x2bfa4db1
2bfa4daa  42                   INC EDX
2bfa4dab  0fab0424             BTS [ESP],EAX
2bfa4daf  ebf3                 JMP 0x2bfa4da4
2bfa4db1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
2bfa4db4  8a06                 MOV AL,byte ptr [ESI]
2bfa4db6  0ac0                 OR AL,AL
2bfa4db8  740a                 JZ 0x2bfa4dc4
2bfa4dba  46                   INC ESI
2bfa4dbb  0fa30424             BT [ESP],EAX
2bfa4dbf  73f3                 JNC 0x2bfa4db4
2bfa4dc1  8d46ff               LEA EAX,[ESI + -0x1]
2bfa4dc4  83c420               ADD ESP,0x20
2bfa4dc7  5e                   POP ESI
2bfa4dc8  c9                   LEAVE
2bfa4dc9  c3                   RET
compiler_data_2bfa4dca:
2bfa4dca  db[6] 

; ==== FUNCTION __strrev entry=2bfa4dd0 sig=char * __cdecl __strrev(char * _Str)
2bfa4dd0  55                   PUSH EBP
2bfa4dd1  8bec                 MOV EBP,ESP
2bfa4dd3  57                   PUSH EDI
2bfa4dd4  56                   PUSH ESI
2bfa4dd5  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa4dd8  8bd7                 MOV EDX,EDI
2bfa4dda  8bf7                 MOV ESI,EDI
2bfa4ddc  33c0                 XOR EAX,EAX
2bfa4dde  83c9ff               OR ECX,0xffffffff
2bfa4de1  f2ae                 SCASB.REPNE ES:EDI
2bfa4de3  83f9fe               CMP ECX,-0x2
2bfa4de6  7412                 JZ 0x2bfa4dfa
2bfa4de8  4f                   DEC EDI
2bfa4de9  4f                   DEC EDI
2bfa4dea  3bf7                 CMP ESI,EDI
2bfa4dec  730c                 JNC 0x2bfa4dfa
2bfa4dee  8a26                 MOV AH,byte ptr [ESI]
2bfa4df0  8a07                 MOV AL,byte ptr [EDI]
2bfa4df2  8806                 MOV byte ptr [ESI],AL
2bfa4df4  8827                 MOV byte ptr [EDI],AH
2bfa4df6  46                   INC ESI
2bfa4df7  4f                   DEC EDI
2bfa4df8  ebf0                 JMP 0x2bfa4dea
2bfa4dfa  8bc2                 MOV EAX,EDX
2bfa4dfc  5e                   POP ESI
2bfa4dfd  5f                   POP EDI
2bfa4dfe  c9                   LEAVE
2bfa4dff  c3                   RET

; ==== FUNCTION __isctype entry=2bfa4e00 sig=int __cdecl __isctype(int _C, int _Type)
2bfa4e00  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa4e04  83ec08               SUB ESP,0x8
2bfa4e07  53                   PUSH EBX
2bfa4e08  8d4101               LEA EAX,[ECX + 0x1]
2bfa4e0b  3d00010000           CMP EAX,0x100
2bfa4e10  7715                 JA 0x2bfa4e27
2bfa4e12  8b158013fb2b         MOV EDX,dword ptr [0x2bfb1380]
2bfa4e18  33c0                 XOR EAX,EAX
2bfa4e1a  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
2bfa4e1e  23442414             AND EAX,dword ptr [ESP + 0x14]
2bfa4e22  5b                   POP EBX
2bfa4e23  83c408               ADD ESP,0x8
2bfa4e26  c3                   RET
2bfa4e27  8ad5                 MOV DL,CH
2bfa4e29  33db                 XOR EBX,EBX
2bfa4e2b  8ada                 MOV BL,DL
2bfa4e2d  a18013fb2b           MOV EAX,[0x2bfb1380]
2bfa4e32  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
2bfa4e37  7414                 JZ 0x2bfa4e4d
2bfa4e39  b802000000           MOV EAX,0x2
2bfa4e3e  88542408             MOV byte ptr [ESP + 0x8],DL
2bfa4e42  c644240a00           MOV byte ptr [ESP + 0xa],0x0
2bfa4e47  884c2409             MOV byte ptr [ESP + 0x9],CL
2bfa4e4b  eb0e                 JMP 0x2bfa4e5b
2bfa4e4d  b801000000           MOV EAX,0x1
2bfa4e52  884c2408             MOV byte ptr [ESP + 0x8],CL
2bfa4e56  c644240900           MOV byte ptr [ESP + 0x9],0x0
2bfa4e5b  8d4c2406             LEA ECX,[ESP + 0x6]
2bfa4e5f  6a00                 PUSH 0x0
2bfa4e61  6a00                 PUSH 0x0
2bfa4e63  51                   PUSH ECX
2bfa4e64  50                   PUSH EAX
2bfa4e65  8d442418             LEA EAX,[ESP + 0x18]
2bfa4e69  50                   PUSH EAX
2bfa4e6a  6a01                 PUSH 0x1
2bfa4e6c  e81f050000           CALL 0x2bfa5390
2bfa4e71  83c418               ADD ESP,0x18
2bfa4e74  85c0                 TEST EAX,EAX
2bfa4e76  7507                 JNZ 0x2bfa4e7f
2bfa4e78  33c0                 XOR EAX,EAX
2bfa4e7a  5b                   POP EBX
2bfa4e7b  83c408               ADD ESP,0x8
2bfa4e7e  c3                   RET
2bfa4e7f  8b442406             MOV EAX,dword ptr [ESP + 0x6]
2bfa4e83  25ffff0000           AND EAX,0xffff
2bfa4e88  23442414             AND EAX,dword ptr [ESP + 0x14]
2bfa4e8c  5b                   POP EBX
2bfa4e8d  83c408               ADD ESP,0x8
2bfa4e90  c3                   RET
compiler_data_2bfa4e91:
2bfa4e91  db[15] 

; ==== FUNCTION FID_conflict:__mbscpy entry=2bfa4ea0 sig=char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
2bfa4ea0  57                   PUSH EDI
2bfa4ea1  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
2bfa4ea5  eb62                 JMP 0x2bfa4f09
compiler_data_2bfa4ea7:
2bfa4ea7  db[1] 

; ==== FUNCTION FUN_2bfa4ea8 entry=2bfa4ea8 sig=uint * __cdecl FUN_2bfa4ea8(uint * param_1, uint * param_2)
2bfa4ea8  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa4eac  57                   PUSH EDI
2bfa4ead  f7c103000000         TEST ECX,0x3
2bfa4eb3  740f                 JZ 0x2bfa4ec4
2bfa4eb5  8a01                 MOV AL,byte ptr [ECX]
2bfa4eb7  41                   INC ECX
2bfa4eb8  84c0                 TEST AL,AL
2bfa4eba  743b                 JZ 0x2bfa4ef7
2bfa4ebc  f7c103000000         TEST ECX,0x3
2bfa4ec2  75f1                 JNZ 0x2bfa4eb5
2bfa4ec4  8b01                 MOV EAX,dword ptr [ECX]
2bfa4ec6  bafffefe7e           MOV EDX,0x7efefeff
2bfa4ecb  03d0                 ADD EDX,EAX
2bfa4ecd  83f0ff               XOR EAX,0xffffffff
2bfa4ed0  33c2                 XOR EAX,EDX
2bfa4ed2  83c104               ADD ECX,0x4
2bfa4ed5  a900010181           TEST EAX,0x81010100
2bfa4eda  74e8                 JZ 0x2bfa4ec4
2bfa4edc  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
2bfa4edf  84c0                 TEST AL,AL
2bfa4ee1  7423                 JZ 0x2bfa4f06
2bfa4ee3  84e4                 TEST AH,AH
2bfa4ee5  741a                 JZ 0x2bfa4f01
2bfa4ee7  a90000ff00           TEST EAX,0xff0000
2bfa4eec  740e                 JZ 0x2bfa4efc
2bfa4eee  a9000000ff           TEST EAX,0xff000000
2bfa4ef3  7402                 JZ 0x2bfa4ef7
2bfa4ef5  ebcd                 JMP 0x2bfa4ec4
2bfa4ef7  8d79ff               LEA EDI,[ECX + -0x1]
2bfa4efa  eb0d                 JMP 0x2bfa4f09
2bfa4efc  8d79fe               LEA EDI,[ECX + -0x2]
2bfa4eff  eb08                 JMP 0x2bfa4f09
2bfa4f01  8d79fd               LEA EDI,[ECX + -0x3]
2bfa4f04  eb03                 JMP 0x2bfa4f09
2bfa4f06  8d79fc               LEA EDI,[ECX + -0x4]
2bfa4f09  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
2bfa4f0d  f7c103000000         TEST ECX,0x3
2bfa4f13  7419                 JZ 0x2bfa4f2e
2bfa4f15  8a11                 MOV DL,byte ptr [ECX]
2bfa4f17  41                   INC ECX
2bfa4f18  84d2                 TEST DL,DL
2bfa4f1a  7464                 JZ 0x2bfa4f80
2bfa4f1c  8817                 MOV byte ptr [EDI],DL
2bfa4f1e  47                   INC EDI
2bfa4f1f  f7c103000000         TEST ECX,0x3
2bfa4f25  75ee                 JNZ 0x2bfa4f15
2bfa4f27  eb05                 JMP 0x2bfa4f2e
2bfa4f29  8917                 MOV dword ptr [EDI],EDX
2bfa4f2b  83c704               ADD EDI,0x4
2bfa4f2e  bafffefe7e           MOV EDX,0x7efefeff
2bfa4f33  8b01                 MOV EAX,dword ptr [ECX]
2bfa4f35  03d0                 ADD EDX,EAX
2bfa4f37  83f0ff               XOR EAX,0xffffffff
2bfa4f3a  33c2                 XOR EAX,EDX
2bfa4f3c  8b11                 MOV EDX,dword ptr [ECX]
2bfa4f3e  83c104               ADD ECX,0x4
2bfa4f41  a900010181           TEST EAX,0x81010100
2bfa4f46  74e1                 JZ 0x2bfa4f29
2bfa4f48  84d2                 TEST DL,DL
2bfa4f4a  7434                 JZ 0x2bfa4f80
2bfa4f4c  84f6                 TEST DH,DH
2bfa4f4e  7427                 JZ 0x2bfa4f77
2bfa4f50  f7c20000ff00         TEST EDX,0xff0000
2bfa4f56  7412                 JZ 0x2bfa4f6a
2bfa4f58  f7c2000000ff         TEST EDX,0xff000000
2bfa4f5e  7402                 JZ 0x2bfa4f62
2bfa4f60  ebc7                 JMP 0x2bfa4f29
2bfa4f62  8917                 MOV dword ptr [EDI],EDX
2bfa4f64  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa4f68  5f                   POP EDI
2bfa4f69  c3                   RET
2bfa4f6a  668917               MOV word ptr [EDI],DX
2bfa4f6d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa4f71  c6470200             MOV byte ptr [EDI + 0x2],0x0
2bfa4f75  5f                   POP EDI
2bfa4f76  c3                   RET
2bfa4f77  668917               MOV word ptr [EDI],DX
2bfa4f7a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa4f7e  5f                   POP EDI
2bfa4f7f  c3                   RET
2bfa4f80  8817                 MOV byte ptr [EDI],DL
2bfa4f82  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa4f86  5f                   POP EDI
2bfa4f87  c3                   RET
compiler_data_2bfa4f88:
2bfa4f88  db[8] 

; ==== FUNCTION _strrchr entry=2bfa4f90 sig=char * __cdecl _strrchr(char * _Str, int _Ch)
2bfa4f90  55                   PUSH EBP
2bfa4f91  8bec                 MOV EBP,ESP
2bfa4f93  57                   PUSH EDI
2bfa4f94  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa4f97  33c0                 XOR EAX,EAX
2bfa4f99  83c9ff               OR ECX,0xffffffff
2bfa4f9c  f2ae                 SCASB.REPNE ES:EDI
2bfa4f9e  41                   INC ECX
2bfa4f9f  f7d9                 NEG ECX
2bfa4fa1  4f                   DEC EDI
2bfa4fa2  8a450c               MOV AL,byte ptr [EBP + 0xc]
2bfa4fa5  fd                   STD
2bfa4fa6  f2ae                 SCASB.REPNE ES:EDI
2bfa4fa8  47                   INC EDI
2bfa4fa9  3807                 CMP byte ptr [EDI],AL
2bfa4fab  7404                 JZ 0x2bfa4fb1
2bfa4fad  33c0                 XOR EAX,EAX
2bfa4faf  eb02                 JMP 0x2bfa4fb3
2bfa4fb1  8bc7                 MOV EAX,EDI
2bfa4fb3  fc                   CLD
2bfa4fb4  5f                   POP EDI
2bfa4fb5  c9                   LEAVE
2bfa4fb6  c3                   RET
compiler_data_2bfa4fb7:
2bfa4fb7  db[9] 

; ==== FUNCTION FUN_2bfa4fc0 entry=2bfa4fc0 sig=undefined __stdcall FUN_2bfa4fc0(void)
2bfa4fc0  64a100000000         MOV EAX,FS:[0x0]
2bfa4fc6  55                   PUSH EBP
2bfa4fc7  8bec                 MOV EBP,ESP
2bfa4fc9  6aff                 PUSH -0x1
2bfa4fcb  6800defa2b           PUSH 0x2bfade00
2bfa4fd0  68ac4cfa2b           PUSH 0x2bfa4cac
2bfa4fd5  50                   PUSH EAX
2bfa4fd6  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa4fdd  83ec08               SUB ESP,0x8
2bfa4fe0  53                   PUSH EBX
2bfa4fe1  56                   PUSH ESI
2bfa4fe2  57                   PUSH EDI
2bfa4fe3  8965e8               MOV dword ptr [EBP + -0x18],ESP
2bfa4fe6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa4fed  e80eeeffff           CALL 0x2bfa3e00
2bfa4ff2  83786000             CMP dword ptr [EAX + 0x60],0x0
2bfa4ff6  7431                 JZ 0x2bfa5029
2bfa4ff8  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfa4fff  e8fcedffff           CALL 0x2bfa3e00
2bfa5004  ff5060               CALL dword ptr [EAX + 0x60]
2bfa5007  eb19                 JMP 0x2bfa5022

; ==== FUNCTION FUN_2bfa5009 entry=2bfa5009 sig=undefined4 __stdcall FUN_2bfa5009(void)
2bfa5009  b801000000           MOV EAX,0x1
2bfa500e  c3                   RET

; ==== FUNCTION FUN_2bfa500f entry=2bfa500f sig=undefined __stdcall FUN_2bfa500f(void)
2bfa500f  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa5012  5f                   POP EDI
2bfa5013  64a300000000         MOV FS:[0x0],EAX
2bfa5019  5e                   POP ESI
2bfa501a  5b                   POP EBX
2bfa501b  8be5                 MOV ESP,EBP
2bfa501d  5d                   POP EBP
2bfa501e  c3                   RET

; ==== FUNCTION FUN_2bfa501f entry=2bfa501f sig=undefined __stdcall FUN_2bfa501f(void)
2bfa501f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
2bfa5022  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa5029  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa5030  680f50fa2b           PUSH 0x2bfa500f
2bfa5035  e986040000           JMP 0x2bfa54c0
2bfa503a  c3                   RET
compiler_data_2bfa503b:
2bfa503b  db[5] 

; ==== FUNCTION FUN_2bfa5040 entry=2bfa5040 sig=undefined __stdcall FUN_2bfa5040(void)
2bfa5040  64a100000000         MOV EAX,FS:[0x0]
2bfa5046  55                   PUSH EBP
2bfa5047  8bec                 MOV EBP,ESP
2bfa5049  6aff                 PUSH -0x1
2bfa504b  6818defa2b           PUSH 0x2bfade18
2bfa5050  68ac4cfa2b           PUSH 0x2bfa4cac
2bfa5055  50                   PUSH EAX
2bfa5056  64892500000000       MOV dword ptr FS:[0x0],ESP
2bfa505d  83ec08               SUB ESP,0x8
2bfa5060  53                   PUSH EBX
2bfa5061  56                   PUSH ESI
2bfa5062  57                   PUSH EDI
2bfa5063  8965e8               MOV dword ptr [EBP + -0x18],ESP
2bfa5066  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa506d  a19815fb2b           MOV EAX,[0x2bfb1598]
2bfa5072  85c0                 TEST EAX,EAX
2bfa5074  742b                 JZ 0x2bfa50a1
2bfa5076  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfa507d  ffd0                 CALL EAX
2bfa507f  eb19                 JMP 0x2bfa509a

; ==== FUNCTION FUN_2bfa5081 entry=2bfa5081 sig=undefined4 __stdcall FUN_2bfa5081(void)
2bfa5081  b801000000           MOV EAX,0x1
2bfa5086  c3                   RET

; ==== FUNCTION FUN_2bfa5087 entry=2bfa5087 sig=undefined __stdcall FUN_2bfa5087(void)
2bfa5087  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa508a  5f                   POP EDI
2bfa508b  64a300000000         MOV FS:[0x0],EAX
2bfa5091  5e                   POP ESI
2bfa5092  5b                   POP EBX
2bfa5093  8be5                 MOV ESP,EBP
2bfa5095  5d                   POP EBP
2bfa5096  c3                   RET

; ==== FUNCTION FUN_2bfa5097 entry=2bfa5097 sig=undefined __stdcall FUN_2bfa5097(void)
2bfa5097  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
2bfa509a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa50a1  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa50a8  688750fa2b           PUSH 0x2bfa5087
2bfa50ad  e90effffff           JMP 0x2bfa4fc0

; ==== FUNCTION FUN_2bfa50b2 entry=2bfa50b2 sig=undefined __stdcall FUN_2bfa50b2(void)
2bfa50b2  c3                   RET

; ==== FUNCTION __break entry=2bfa50b3 sig=noreturn undefined __stdcall __break(void)
2bfa50b3  cc                   INT3

; ==== FUNCTION __break entry=2bfa50b4 sig=noreturn undefined __stdcall __break(void)
2bfa50b4  cc                   INT3

; ==== FUNCTION __break entry=2bfa50b5 sig=noreturn undefined __stdcall __break(void)
2bfa50b5  cc                   INT3

; ==== FUNCTION __break entry=2bfa50b6 sig=noreturn undefined __stdcall __break(void)
2bfa50b6  cc                   INT3

; ==== FUNCTION __break entry=2bfa50b7 sig=noreturn undefined __stdcall __break(void)
2bfa50b7  cc                   INT3

; ==== FUNCTION __break entry=2bfa50b8 sig=noreturn undefined __stdcall __break(void)
2bfa50b8  cc                   INT3

; ==== FUNCTION __break entry=2bfa50b9 sig=noreturn undefined __stdcall __break(void)
2bfa50b9  cc                   INT3

; ==== FUNCTION __break entry=2bfa50ba sig=noreturn undefined __stdcall __break(void)
2bfa50ba  cc                   INT3

; ==== FUNCTION __break entry=2bfa50bb sig=noreturn undefined __stdcall __break(void)
2bfa50bb  cc                   INT3

; ==== FUNCTION __break entry=2bfa50bc sig=noreturn undefined __stdcall __break(void)
2bfa50bc  cc                   INT3

; ==== FUNCTION __break entry=2bfa50bd sig=noreturn undefined __stdcall __break(void)
2bfa50bd  cc                   INT3

; ==== FUNCTION __break entry=2bfa50be sig=noreturn undefined __stdcall __break(void)
2bfa50be  cc                   INT3

; ==== FUNCTION __break entry=2bfa50bf sig=noreturn undefined __stdcall __break(void)
2bfa50bf  cc                   INT3

; ==== FUNCTION FUN_2bfa50c0 entry=2bfa50c0 sig=int __cdecl FUN_2bfa50c0(byte * param_1, byte * param_2)
2bfa50c0  55                   PUSH EBP
2bfa50c1  8bec                 MOV EBP,ESP
2bfa50c3  57                   PUSH EDI
2bfa50c4  56                   PUSH ESI
2bfa50c5  53                   PUSH EBX
2bfa50c6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfa50c9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa50cc  8d05a015fb2b         LEA EAX,[0x2bfb15a0]
2bfa50d2  83780800             CMP dword ptr [EAX + 0x8],0x0
2bfa50d6  753b                 JNZ 0x2bfa5113
2bfa50d8  b0ff                 MOV AL,0xff
2bfa50da  8bc0                 MOV EAX,EAX
2bfa50dc  0ac0                 OR AL,AL
2bfa50de  742e                 JZ 0x2bfa510e
2bfa50e0  8a06                 MOV AL,byte ptr [ESI]
2bfa50e2  46                   INC ESI
2bfa50e3  8a27                 MOV AH,byte ptr [EDI]
2bfa50e5  47                   INC EDI
2bfa50e6  38c4                 CMP AH,AL
2bfa50e8  74f2                 JZ 0x2bfa50dc
2bfa50ea  2c41                 SUB AL,0x41
2bfa50ec  3c1a                 CMP AL,0x1a
2bfa50ee  1ac9                 SBB CL,CL
2bfa50f0  80e120               AND CL,0x20
2bfa50f3  02c1                 ADD AL,CL
2bfa50f5  0441                 ADD AL,0x41
2bfa50f7  86e0                 XCHG AL,AH
2bfa50f9  2c41                 SUB AL,0x41
2bfa50fb  3c1a                 CMP AL,0x1a
2bfa50fd  1ac9                 SBB CL,CL
2bfa50ff  80e120               AND CL,0x20
2bfa5102  02c1                 ADD AL,CL
2bfa5104  0441                 ADD AL,0x41
2bfa5106  38e0                 CMP AL,AH
2bfa5108  74d2                 JZ 0x2bfa50dc
2bfa510a  1ac0                 SBB AL,AL
2bfa510c  1cff                 SBB AL,0xff
2bfa510e  0fbec0               MOVSX EAX,AL
2bfa5111  eb4a                 JMP 0x2bfa515d
2bfa5113  6a15                 PUSH 0x15
2bfa5115  e896f8ffff           CALL 0x2bfa49b0
2bfa511a  83c404               ADD ESP,0x4
2bfa511d  b8ff000000           MOV EAX,0xff
2bfa5122  33db                 XOR EBX,EBX
2bfa5124  0ac0                 OR AL,AL
2bfa5126  7427                 JZ 0x2bfa514f
2bfa5128  8a06                 MOV AL,byte ptr [ESI]
2bfa512a  46                   INC ESI
2bfa512b  8a1f                 MOV BL,byte ptr [EDI]
2bfa512d  47                   INC EDI
2bfa512e  38d8                 CMP AL,BL
2bfa5130  74f2                 JZ 0x2bfa5124
2bfa5132  50                   PUSH EAX
2bfa5133  53                   PUSH EBX
2bfa5134  e8a7030000           CALL 0x2bfa54e0
2bfa5139  8bd8                 MOV EBX,EAX
2bfa513b  83c404               ADD ESP,0x4
2bfa513e  e89d030000           CALL 0x2bfa54e0
2bfa5143  83c404               ADD ESP,0x4
2bfa5146  38c3                 CMP BL,AL
2bfa5148  74da                 JZ 0x2bfa5124
2bfa514a  1bc0                 SBB EAX,EAX
2bfa514c  83d8ff               SBB EAX,-0x1
2bfa514f  8bd8                 MOV EBX,EAX
2bfa5151  6a15                 PUSH 0x15
2bfa5153  e8c8f8ffff           CALL 0x2bfa4a20
2bfa5158  83c404               ADD ESP,0x4
2bfa515b  8bc3                 MOV EAX,EBX
2bfa515d  5b                   POP EBX
2bfa515e  5e                   POP ESI
2bfa515f  5f                   POP EDI
2bfa5160  c9                   LEAVE
2bfa5161  c3                   RET
compiler_data_2bfa5162:
2bfa5162  db[14] 

; ==== FUNCTION _ValidateRead entry=2bfa5170 sig=int __cdecl _ValidateRead(void * param_1, uint param_2)
2bfa5170  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa5174  56                   PUSH ESI
2bfa5175  be01000000           MOV ESI,0x1
2bfa517a  50                   PUSH EAX
2bfa517b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
2bfa517f  51                   PUSH ECX
2bfa5180  ff159454fb2b         CALL dword ptr [0x2bfb5494]
2bfa5186  85c0                 TEST EAX,EAX
2bfa5188  7402                 JZ 0x2bfa518c
2bfa518a  33f6                 XOR ESI,ESI
2bfa518c  8bc6                 MOV EAX,ESI
2bfa518e  5e                   POP ESI
2bfa518f  c3                   RET

; ==== FUNCTION _ValidateWrite entry=2bfa5190 sig=int __cdecl _ValidateWrite(void * param_1, uint param_2)
2bfa5190  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa5194  56                   PUSH ESI
2bfa5195  be01000000           MOV ESI,0x1
2bfa519a  50                   PUSH EAX
2bfa519b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
2bfa519f  51                   PUSH ECX
2bfa51a0  ff159854fb2b         CALL dword ptr [0x2bfb5498]
2bfa51a6  85c0                 TEST EAX,EAX
2bfa51a8  7402                 JZ 0x2bfa51ac
2bfa51aa  33f6                 XOR ESI,ESI
2bfa51ac  8bc6                 MOV EAX,ESI
2bfa51ae  5e                   POP ESI
2bfa51af  c3                   RET

; ==== FUNCTION _ValidateExecute entry=2bfa51b0 sig=int __cdecl _ValidateExecute(_func_int * param_1)
2bfa51b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa51b4  56                   PUSH ESI
2bfa51b5  be01000000           MOV ESI,0x1
2bfa51ba  50                   PUSH EAX
2bfa51bb  ff159c54fb2b         CALL dword ptr [0x2bfb549c]
2bfa51c1  85c0                 TEST EAX,EAX
2bfa51c3  7402                 JZ 0x2bfa51c7
2bfa51c5  33f6                 XOR ESI,ESI
2bfa51c7  8bc6                 MOV EAX,ESI
2bfa51c9  5e                   POP ESI
2bfa51ca  c3                   RET
compiler_data_2bfa51cb:
2bfa51cb  db[5] 

; ==== FUNCTION ___crtMessageBoxA entry=2bfa51d0 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
2bfa51d0  53                   PUSH EBX
2bfa51d1  56                   PUSH ESI
2bfa51d2  57                   PUSH EDI
2bfa51d3  33f6                 XOR ESI,ESI
2bfa51d5  39359c16fb2b         CMP dword ptr [0x2bfb169c],ESI
2bfa51db  7542                 JNZ 0x2bfa521f
2bfa51dd  68d816fb2b           PUSH 0x2bfb16d8
2bfa51e2  ff15dc54fb2b         CALL dword ptr [0x2bfb54dc]
2bfa51e8  8bf8                 MOV EDI,EAX
2bfa51ea  85ff                 TEST EDI,EDI
2bfa51ec  746e                 JZ 0x2bfa525c
2bfa51ee  68cc16fb2b           PUSH 0x2bfb16cc
2bfa51f3  8b1de054fb2b         MOV EBX,dword ptr [0x2bfb54e0]
2bfa51f9  57                   PUSH EDI
2bfa51fa  ffd3                 CALL EBX
2bfa51fc  a39c16fb2b           MOV [0x2bfb169c],EAX
2bfa5201  85c0                 TEST EAX,EAX
2bfa5203  7457                 JZ 0x2bfa525c
2bfa5205  68bc16fb2b           PUSH 0x2bfb16bc
2bfa520a  57                   PUSH EDI
2bfa520b  ffd3                 CALL EBX
2bfa520d  68a816fb2b           PUSH 0x2bfb16a8
2bfa5212  a3a016fb2b           MOV [0x2bfb16a0],EAX
2bfa5217  57                   PUSH EDI
2bfa5218  ffd3                 CALL EBX
2bfa521a  a3a416fb2b           MOV [0x2bfb16a4],EAX
2bfa521f  a1a016fb2b           MOV EAX,[0x2bfb16a0]
2bfa5224  85c0                 TEST EAX,EAX
2bfa5226  7404                 JZ 0x2bfa522c
2bfa5228  ffd0                 CALL EAX
2bfa522a  8bf0                 MOV ESI,EAX
2bfa522c  85f6                 TEST ESI,ESI
2bfa522e  7412                 JZ 0x2bfa5242
2bfa5230  833da416fb2b00       CMP dword ptr [0x2bfb16a4],0x0
2bfa5237  7409                 JZ 0x2bfa5242
2bfa5239  56                   PUSH ESI
2bfa523a  ff15a416fb2b         CALL dword ptr [0x2bfb16a4]
2bfa5240  8bf0                 MOV ESI,EAX
2bfa5242  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa5246  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa524a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
2bfa524e  50                   PUSH EAX
2bfa524f  51                   PUSH ECX
2bfa5250  52                   PUSH EDX
2bfa5251  56                   PUSH ESI
2bfa5252  ff159c16fb2b         CALL dword ptr [0x2bfb169c]
2bfa5258  5f                   POP EDI
2bfa5259  5e                   POP ESI
2bfa525a  5b                   POP EBX
2bfa525b  c3                   RET
2bfa525c  33c0                 XOR EAX,EAX
2bfa525e  5f                   POP EDI
2bfa525f  5e                   POP ESI
2bfa5260  5b                   POP EBX
2bfa5261  c3                   RET
compiler_data_2bfa5262:
2bfa5262  db[14] 

; ==== FUNCTION FUN_2bfa5270 entry=2bfa5270 sig=char * __cdecl FUN_2bfa5270(char * param_1, char * param_2, int param_3)
2bfa5270  55                   PUSH EBP
2bfa5271  8bec                 MOV EBP,ESP
2bfa5273  57                   PUSH EDI
2bfa5274  56                   PUSH ESI
2bfa5275  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa5278  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfa527b  8bd7                 MOV EDX,EDI
2bfa527d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
2bfa5280  e30c                 JECXZ 0x2bfa528e
2bfa5282  ac                   LODSB ESI
2bfa5283  0ac0                 OR AL,AL
2bfa5285  7403                 JZ 0x2bfa528a
2bfa5287  aa                   STOSB ES:EDI
2bfa5288  e2f8                 LOOP 0x2bfa5282
2bfa528a  32c0                 XOR AL,AL
2bfa528c  f3aa                 STOSB.REP ES:EDI
2bfa528e  8bc2                 MOV EAX,EDX
2bfa5290  5e                   POP ESI
2bfa5291  5f                   POP EDI
2bfa5292  c9                   LEAVE
2bfa5293  c3                   RET
compiler_data_2bfa5294:
2bfa5294  db[12] 

; ==== FUNCTION FUN_2bfa52a0 entry=2bfa52a0 sig=undefined __stdcall FUN_2bfa52a0(void)
2bfa52a0  833d8c3afb2b00       CMP dword ptr [0x2bfb3a8c],0x0
2bfa52a7  56                   PUSH ESI
2bfa52a8  750c                 JNZ 0x2bfa52b6
2bfa52aa  c7058c3afb2b00020000 MOV dword ptr [0x2bfb3a8c],0x200
2bfa52b4  eb13                 JMP 0x2bfa52c9
2bfa52b6  833d8c3afb2b14       CMP dword ptr [0x2bfb3a8c],0x14
2bfa52bd  7d0a                 JGE 0x2bfa52c9
2bfa52bf  c7058c3afb2b14000000 MOV dword ptr [0x2bfb3a8c],0x14
2bfa52c9  6a04                 PUSH 0x4
2bfa52cb  a18c3afb2b           MOV EAX,[0x2bfb3a8c]
2bfa52d0  50                   PUSH EAX
2bfa52d1  e87af9ffff           CALL 0x2bfa4c50
2bfa52d6  83c408               ADD ESP,0x8
2bfa52d9  a3903afb2b           MOV [0x2bfb3a90],EAX
2bfa52de  85c0                 TEST EAX,EAX
2bfa52e0  7529                 JNZ 0x2bfa530b
2bfa52e2  c7058c3afb2b14000000 MOV dword ptr [0x2bfb3a8c],0x14
2bfa52ec  6a04                 PUSH 0x4
2bfa52ee  6a14                 PUSH 0x14
2bfa52f0  e85bf9ffff           CALL 0x2bfa4c50
2bfa52f5  83c408               ADD ESP,0x8
2bfa52f8  a3903afb2b           MOV [0x2bfb3a90],EAX
2bfa52fd  85c0                 TEST EAX,EAX
2bfa52ff  750a                 JNZ 0x2bfa530b
2bfa5301  6a1a                 PUSH 0x1a
2bfa5303  e8a8d4ffff           CALL 0x2bfa27b0
2bfa5308  83c404               ADD ESP,0x4
2bfa530b  b9e816fb2b           MOV ECX,0x2bfb16e8
2bfa5310  33c0                 XOR EAX,EAX
2bfa5312  8b15903afb2b         MOV EDX,dword ptr [0x2bfb3a90]
2bfa5318  83c004               ADD EAX,0x4
2bfa531b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
2bfa531f  83c120               ADD ECX,0x20
2bfa5322  83f850               CMP EAX,0x50
2bfa5325  7ceb                 JL 0x2bfa5312
2bfa5327  33d2                 XOR EDX,EDX
2bfa5329  bef816fb2b           MOV ESI,0x2bfb16f8
2bfa532e  8bc2                 MOV EAX,EDX
2bfa5330  8bca                 MOV ECX,EDX
2bfa5332  83e0e7               AND EAX,0xffffffe7
2bfa5335  83e11f               AND ECX,0x1f
2bfa5338  c1f803               SAR EAX,0x3
2bfa533b  c1e102               SHL ECX,0x2
2bfa533e  8b80b04afb2b         MOV EAX,dword ptr [EAX + 0x2bfb4ab0]
2bfa5344  8d0cc9               LEA ECX,[ECX + ECX*0x8]
2bfa5347  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
2bfa534a  83f8ff               CMP EAX,-0x1
2bfa534d  7404                 JZ 0x2bfa5353
2bfa534f  85c0                 TEST EAX,EAX
2bfa5351  7506                 JNZ 0x2bfa5359
2bfa5353  c706ffffffff         MOV dword ptr [ESI],0xffffffff
2bfa5359  83c620               ADD ESI,0x20
2bfa535c  42                   INC EDX
2bfa535d  81fe5817fb2b         CMP ESI,0x2bfb1758
2bfa5363  72c9                 JC 0x2bfa532e
2bfa5365  5e                   POP ESI
2bfa5366  c3                   RET
compiler_data_2bfa5367:
2bfa5367  db[9] 

; ==== FUNCTION FUN_2bfa5370 entry=2bfa5370 sig=undefined __stdcall FUN_2bfa5370(void)
2bfa5370  e80b030000           CALL 0x2bfa5680
2bfa5375  803d1c09fb2b00       CMP byte ptr [0x2bfb091c],0x0
2bfa537c  7405                 JZ 0x2bfa5383
2bfa537e  e92d060000           JMP 0x2bfa59b0
2bfa5383  c3                   RET

; ==== FUNCTION __break entry=2bfa5384 sig=noreturn undefined __stdcall __break(void)
2bfa5384  cc                   INT3

; ==== FUNCTION __break entry=2bfa5385 sig=noreturn undefined __stdcall __break(void)
2bfa5385  cc                   INT3

; ==== FUNCTION __break entry=2bfa5386 sig=noreturn undefined __stdcall __break(void)
2bfa5386  cc                   INT3

; ==== FUNCTION __break entry=2bfa5387 sig=noreturn undefined __stdcall __break(void)
2bfa5387  cc                   INT3

; ==== FUNCTION __break entry=2bfa5388 sig=noreturn undefined __stdcall __break(void)
2bfa5388  cc                   INT3

; ==== FUNCTION __break entry=2bfa5389 sig=noreturn undefined __stdcall __break(void)
2bfa5389  cc                   INT3

; ==== FUNCTION __break entry=2bfa538a sig=noreturn undefined __stdcall __break(void)
2bfa538a  cc                   INT3

; ==== FUNCTION __break entry=2bfa538b sig=noreturn undefined __stdcall __break(void)
2bfa538b  cc                   INT3

; ==== FUNCTION __break entry=2bfa538c sig=noreturn undefined __stdcall __break(void)
2bfa538c  cc                   INT3

; ==== FUNCTION __break entry=2bfa538d sig=noreturn undefined __stdcall __break(void)
2bfa538d  cc                   INT3

; ==== FUNCTION __break entry=2bfa538e sig=noreturn undefined __stdcall __break(void)
2bfa538e  cc                   INT3

; ==== FUNCTION __break entry=2bfa538f sig=noreturn undefined __stdcall __break(void)
2bfa538f  cc                   INT3

; ==== FUNCTION ___crtGetStringTypeA entry=2bfa5390 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
2bfa5390  83ec04               SUB ESP,0x4
2bfa5393  a17019fb2b           MOV EAX,[0x2bfb1970]
2bfa5398  85c0                 TEST EAX,EAX
2bfa539a  53                   PUSH EBX
2bfa539b  56                   PUSH ESI
2bfa539c  57                   PUSH EDI
2bfa539d  55                   PUSH EBP
2bfa539e  754c                 JNZ 0x2bfa53ec
2bfa53a0  8d442412             LEA EAX,[ESP + 0x12]
2bfa53a4  8b35a054fb2b         MOV ESI,dword ptr [0x2bfb54a0]
2bfa53aa  50                   PUSH EAX
2bfa53ab  6a01                 PUSH 0x1
2bfa53ad  687419fb2b           PUSH 0x2bfb1974
2bfa53b2  6a01                 PUSH 0x1
2bfa53b4  6a00                 PUSH 0x0
2bfa53b6  ffd6                 CALL ESI
2bfa53b8  85c0                 TEST EAX,EAX
2bfa53ba  7407                 JZ 0x2bfa53c3
2bfa53bc  b802000000           MOV EAX,0x2
2bfa53c1  eb2f                 JMP 0x2bfa53f2
2bfa53c3  8d442412             LEA EAX,[ESP + 0x12]
2bfa53c7  50                   PUSH EAX
2bfa53c8  6a01                 PUSH 0x1
2bfa53ca  687819fb2b           PUSH 0x2bfb1978
2bfa53cf  6a01                 PUSH 0x1
2bfa53d1  ff15a454fb2b         CALL dword ptr [0x2bfb54a4]
2bfa53d7  85c0                 TEST EAX,EAX
2bfa53d9  7407                 JZ 0x2bfa53e2
2bfa53db  b801000000           MOV EAX,0x1
2bfa53e0  eb10                 JMP 0x2bfa53f2
2bfa53e2  33c0                 XOR EAX,EAX
2bfa53e4  5d                   POP EBP
2bfa53e5  5f                   POP EDI
2bfa53e6  5e                   POP ESI
2bfa53e7  5b                   POP EBX
2bfa53e8  83c404               ADD ESP,0x4
2bfa53eb  c3                   RET
2bfa53ec  8b35a054fb2b         MOV ESI,dword ptr [0x2bfb54a0]
2bfa53f2  a37019fb2b           MOV [0x2bfb1970],EAX
2bfa53f7  83f802               CMP EAX,0x2
2bfa53fa  752d                 JNZ 0x2bfa5429
2bfa53fc  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
2bfa5400  85d2                 TEST EDX,EDX
2bfa5402  7506                 JNZ 0x2bfa540a
2bfa5404  8b15a815fb2b         MOV EDX,dword ptr [0x2bfb15a8]
2bfa540a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
2bfa540e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
2bfa5412  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
2bfa5416  51                   PUSH ECX
2bfa5417  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
2bfa541b  50                   PUSH EAX
2bfa541c  53                   PUSH EBX
2bfa541d  51                   PUSH ECX
2bfa541e  52                   PUSH EDX
2bfa541f  ffd6                 CALL ESI
2bfa5421  5d                   POP EBP
2bfa5422  5f                   POP EDI
2bfa5423  5e                   POP ESI
2bfa5424  5b                   POP EBX
2bfa5425  83c404               ADD ESP,0x4
2bfa5428  c3                   RET
2bfa5429  a37019fb2b           MOV [0x2bfb1970],EAX
2bfa542e  83f801               CMP EAX,0x1
2bfa5431  7578                 JNZ 0x2bfa54ab
2bfa5433  33db                 XOR EBX,EBX
2bfa5435  33f6                 XOR ESI,ESI
2bfa5437  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
2bfa543b  3bfb                 CMP EDI,EBX
2bfa543d  7506                 JNZ 0x2bfa5445
2bfa543f  8b3db815fb2b         MOV EDI,dword ptr [0x2bfb15b8]
2bfa5445  8b442420             MOV EAX,dword ptr [ESP + 0x20]
2bfa5449  6a00                 PUSH 0x0
2bfa544b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
2bfa544f  6a00                 PUSH 0x0
2bfa5451  50                   PUSH EAX
2bfa5452  51                   PUSH ECX
2bfa5453  6a09                 PUSH 0x9
2bfa5455  57                   PUSH EDI
2bfa5456  ff150055fb2b         CALL dword ptr [0x2bfb5500]
2bfa545c  8be8                 MOV EBP,EAX
2bfa545e  85ed                 TEST EBP,EBP
2bfa5460  743e                 JZ 0x2bfa54a0
2bfa5462  55                   PUSH EBP
2bfa5463  6a02                 PUSH 0x2
2bfa5465  e8e6f7ffff           CALL 0x2bfa4c50
2bfa546a  83c408               ADD ESP,0x8
2bfa546d  8bf0                 MOV ESI,EAX
2bfa546f  85f6                 TEST ESI,ESI
2bfa5471  742d                 JZ 0x2bfa54a0
2bfa5473  8b442420             MOV EAX,dword ptr [ESP + 0x20]
2bfa5477  55                   PUSH EBP
2bfa5478  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
2bfa547c  56                   PUSH ESI
2bfa547d  50                   PUSH EAX
2bfa547e  51                   PUSH ECX
2bfa547f  6a01                 PUSH 0x1
2bfa5481  57                   PUSH EDI
2bfa5482  ff150055fb2b         CALL dword ptr [0x2bfb5500]
2bfa5488  85c0                 TEST EAX,EAX
2bfa548a  7414                 JZ 0x2bfa54a0
2bfa548c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
2bfa5490  51                   PUSH ECX
2bfa5491  50                   PUSH EAX
2bfa5492  8b442420             MOV EAX,dword ptr [ESP + 0x20]
2bfa5496  56                   PUSH ESI
2bfa5497  50                   PUSH EAX
2bfa5498  ff15a454fb2b         CALL dword ptr [0x2bfb54a4]
2bfa549e  8bd8                 MOV EBX,EAX
2bfa54a0  56                   PUSH ESI
2bfa54a1  e8facfffff           CALL 0x2bfa24a0
2bfa54a6  83c404               ADD ESP,0x4
2bfa54a9  8bc3                 MOV EAX,EBX
2bfa54ab  5d                   POP EBP
2bfa54ac  5f                   POP EDI
2bfa54ad  5e                   POP ESI
2bfa54ae  5b                   POP EBX
2bfa54af  83c404               ADD ESP,0x4
2bfa54b2  c3                   RET
compiler_data_2bfa54b3:
2bfa54b3  db[13] 

; ==== FUNCTION _abort entry=2bfa54c0 sig=noreturn void __cdecl _abort(void)
2bfa54c0  6a0a                 PUSH 0xa
2bfa54c2  e859f2ffff           CALL 0x2bfa4720
2bfa54c7  83c404               ADD ESP,0x4
2bfa54ca  6a16                 PUSH 0x16
2bfa54cc  e87f020000           CALL 0x2bfa5750
2bfa54d1  83c404               ADD ESP,0x4
2bfa54d4  6a03                 PUSH 0x3
2bfa54d6  e875d7ffff           CALL 0x2bfa2c50
2bfa54db  83c404               ADD ESP,0x4
2bfa54de  c3                   RET
compiler_data_2bfa54df:
2bfa54df  db[1] 

; ==== FUNCTION FID_conflict:_tolower entry=2bfa54e0 sig=int __cdecl FID_conflict:_tolower(int _C)
2bfa54e0  83ec08               SUB ESP,0x8
2bfa54e3  833da815fb2b00       CMP dword ptr [0x2bfb15a8],0x0
2bfa54ea  53                   PUSH EBX
2bfa54eb  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
2bfa54ef  7514                 JNZ 0x2bfa5505
2bfa54f1  83fb41               CMP EBX,0x41
2bfa54f4  7c08                 JL 0x2bfa54fe
2bfa54f6  83fb5a               CMP EBX,0x5a
2bfa54f9  7f03                 JG 0x2bfa54fe
2bfa54fb  83c320               ADD EBX,0x20
2bfa54fe  8bc3                 MOV EAX,EBX
2bfa5500  5b                   POP EBX
2bfa5501  83c408               ADD ESP,0x8
2bfa5504  c3                   RET
2bfa5505  81fb00010000         CMP EBX,0x100
2bfa550b  7d30                 JGE 0x2bfa553d
2bfa550d  833d8c15fb2b01       CMP dword ptr [0x2bfb158c],0x1
2bfa5514  7e0d                 JLE 0x2bfa5523
2bfa5516  6a01                 PUSH 0x1
2bfa5518  53                   PUSH EBX
2bfa5519  e8e2f8ffff           CALL 0x2bfa4e00
2bfa551e  83c408               ADD ESP,0x8
2bfa5521  eb0f                 JMP 0x2bfa5532
2bfa5523  8b0d8013fb2b         MOV ECX,dword ptr [0x2bfb1380]
2bfa5529  33c0                 XOR EAX,EAX
2bfa552b  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
2bfa552f  83e001               AND EAX,0x1
2bfa5532  85c0                 TEST EAX,EAX
2bfa5534  7507                 JNZ 0x2bfa553d
2bfa5536  8bc3                 MOV EAX,EBX
2bfa5538  5b                   POP EBX
2bfa5539  83c408               ADD ESP,0x8
2bfa553c  c3                   RET
2bfa553d  8acf                 MOV CL,BH
2bfa553f  33d2                 XOR EDX,EDX
2bfa5541  8ad1                 MOV DL,CL
2bfa5543  a18013fb2b           MOV EAX,[0x2bfb1380]
2bfa5548  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
2bfa554d  7414                 JZ 0x2bfa5563
2bfa554f  b802000000           MOV EAX,0x2
2bfa5554  884c2408             MOV byte ptr [ESP + 0x8],CL
2bfa5558  c644240a00           MOV byte ptr [ESP + 0xa],0x0
2bfa555d  885c2409             MOV byte ptr [ESP + 0x9],BL
2bfa5561  eb0e                 JMP 0x2bfa5571
2bfa5563  b801000000           MOV EAX,0x1
2bfa5568  885c2408             MOV byte ptr [ESP + 0x8],BL
2bfa556c  c644240900           MOV byte ptr [ESP + 0x9],0x0
2bfa5571  8d4c2404             LEA ECX,[ESP + 0x4]
2bfa5575  6a00                 PUSH 0x0
2bfa5577  6a03                 PUSH 0x3
2bfa5579  8b15a815fb2b         MOV EDX,dword ptr [0x2bfb15a8]
2bfa557f  51                   PUSH ECX
2bfa5580  50                   PUSH EAX
2bfa5581  8d442418             LEA EAX,[ESP + 0x18]
2bfa5585  50                   PUSH EAX
2bfa5586  6800010000           PUSH 0x100
2bfa558b  52                   PUSH EDX
2bfa558c  e8bf040000           CALL 0x2bfa5a50
2bfa5591  83c41c               ADD ESP,0x1c
2bfa5594  85c0                 TEST EAX,EAX
2bfa5596  7507                 JNZ 0x2bfa559f
2bfa5598  8bc3                 MOV EAX,EBX
2bfa559a  5b                   POP EBX
2bfa559b  83c408               ADD ESP,0x8
2bfa559e  c3                   RET
2bfa559f  83f801               CMP EAX,0x1
2bfa55a2  750b                 JNZ 0x2bfa55af
2bfa55a4  33c0                 XOR EAX,EAX
2bfa55a6  8a442404             MOV AL,byte ptr [ESP + 0x4]
2bfa55aa  5b                   POP EBX
2bfa55ab  83c408               ADD ESP,0x8
2bfa55ae  c3                   RET
2bfa55af  33c0                 XOR EAX,EAX
2bfa55b1  33c9                 XOR ECX,ECX
2bfa55b3  8a442405             MOV AL,byte ptr [ESP + 0x5]
2bfa55b7  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
2bfa55bb  c1e008               SHL EAX,0x8
2bfa55be  5b                   POP EBX
2bfa55bf  0bc1                 OR EAX,ECX
2bfa55c1  83c408               ADD ESP,0x8
2bfa55c4  c3                   RET
compiler_data_2bfa55c5:
2bfa55c5  db[11] 

; ==== FUNCTION __fflush_lk entry=2bfa55d0 sig=int __cdecl __fflush_lk(FILE * param_1)
2bfa55d0  56                   PUSH ESI
2bfa55d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa55d5  56                   PUSH ESI
2bfa55d6  e835000000           CALL 0x2bfa5610
2bfa55db  83c404               ADD ESP,0x4
2bfa55de  85c0                 TEST EAX,EAX
2bfa55e0  7407                 JZ 0x2bfa55e9
2bfa55e2  b8ffffffff           MOV EAX,0xffffffff
2bfa55e7  5e                   POP ESI
2bfa55e8  c3                   RET
2bfa55e9  f6460d40             TEST byte ptr [ESI + 0xd],0x40
2bfa55ed  7419                 JZ 0x2bfa5608
2bfa55ef  8b4610               MOV EAX,dword ptr [ESI + 0x10]
2bfa55f2  50                   PUSH EAX
2bfa55f3  e8b8060000           CALL 0x2bfa5cb0
2bfa55f8  83c404               ADD ESP,0x4
2bfa55fb  83f801               CMP EAX,0x1
2bfa55fe  b800000000           MOV EAX,0x0
2bfa5603  5e                   POP ESI
2bfa5604  83d0ff               ADC EAX,-0x1
2bfa5607  c3                   RET
2bfa5608  33c0                 XOR EAX,EAX
2bfa560a  5e                   POP ESI
2bfa560b  c3                   RET
compiler_data_2bfa560c:
2bfa560c  db[4] 

; ==== FUNCTION __flush entry=2bfa5610 sig=int __cdecl __flush(FILE * _File)
2bfa5610  53                   PUSH EBX
2bfa5611  56                   PUSH ESI
2bfa5612  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa5616  57                   PUSH EDI
2bfa5617  33ff                 XOR EDI,EDI
2bfa5619  8b460c               MOV EAX,dword ptr [ESI + 0xc]
2bfa561c  8bc8                 MOV ECX,EAX
2bfa561e  80e103               AND CL,0x3
2bfa5621  80f902               CMP CL,0x2
2bfa5624  753c                 JNZ 0x2bfa5662
2bfa5626  a908010000           TEST EAX,0x108
2bfa562b  7435                 JZ 0x2bfa5662
2bfa562d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
2bfa5630  8b1e                 MOV EBX,dword ptr [ESI]
2bfa5632  2bd8                 SUB EBX,EAX
2bfa5634  85db                 TEST EBX,EBX
2bfa5636  7e2a                 JLE 0x2bfa5662
2bfa5638  53                   PUSH EBX
2bfa5639  50                   PUSH EAX
2bfa563a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
2bfa563d  50                   PUSH EAX
2bfa563e  e81d070000           CALL 0x2bfa5d60
2bfa5643  83c40c               ADD ESP,0xc
2bfa5646  3bc3                 CMP EAX,EBX
2bfa5648  750f                 JNZ 0x2bfa5659
2bfa564a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
2bfa564d  a880                 TEST AL,0x80
2bfa564f  7411                 JZ 0x2bfa5662
2bfa5651  83e0fd               AND EAX,0xfffffffd
2bfa5654  89460c               MOV dword ptr [ESI + 0xc],EAX
2bfa5657  eb09                 JMP 0x2bfa5662
2bfa5659  834e0c20             OR dword ptr [ESI + 0xc],0x20
2bfa565d  bfffffffff           MOV EDI,0xffffffff
2bfa5662  8b4608               MOV EAX,dword ptr [ESI + 0x8]
2bfa5665  8906                 MOV dword ptr [ESI],EAX
2bfa5667  8bc7                 MOV EAX,EDI
2bfa5669  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
2bfa5670  5f                   POP EDI
2bfa5671  5e                   POP ESI
2bfa5672  5b                   POP EBX
2bfa5673  c3                   RET
compiler_data_2bfa5674:
2bfa5674  db[12] 

; ==== FUNCTION FUN_2bfa5680 entry=2bfa5680 sig=undefined __stdcall FUN_2bfa5680(void)
2bfa5680  6a01                 PUSH 0x1

; ==== FUNCTION FUN_2bfa5682 entry=2bfa5682 sig=undefined __stdcall FUN_2bfa5682(void)
2bfa5682  e809000000           CALL 0x2bfa5690
2bfa5687  83c404               ADD ESP,0x4
2bfa568a  c3                   RET

; ==== FUNCTION __break entry=2bfa568b sig=noreturn undefined __stdcall __break(void)
2bfa568b  cc                   INT3

; ==== FUNCTION __break entry=2bfa568c sig=noreturn undefined __stdcall __break(void)
2bfa568c  cc                   INT3

; ==== FUNCTION __break entry=2bfa568d sig=noreturn undefined __stdcall __break(void)
2bfa568d  cc                   INT3

; ==== FUNCTION __break entry=2bfa568e sig=noreturn undefined __stdcall __break(void)
2bfa568e  cc                   INT3

; ==== FUNCTION __break entry=2bfa568f sig=noreturn undefined __stdcall __break(void)
2bfa568f  cc                   INT3

; ==== FUNCTION FUN_2bfa5690 entry=2bfa5690 sig=int __cdecl FUN_2bfa5690(int param_1)
2bfa5690  83ec04               SUB ESP,0x4
2bfa5693  53                   PUSH EBX
2bfa5694  56                   PUSH ESI
2bfa5695  57                   PUSH EDI
2bfa5696  55                   PUSH EBP
2bfa5697  33ff                 XOR EDI,EDI
2bfa5699  6a02                 PUSH 0x2
2bfa569b  33f6                 XOR ESI,ESI
2bfa569d  33db                 XOR EBX,EBX
2bfa569f  897c2414             MOV dword ptr [ESP + 0x14],EDI
2bfa56a3  e808f3ffff           CALL 0x2bfa49b0
2bfa56a8  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
2bfa56ac  83c404               ADD ESP,0x4
2bfa56af  a1903afb2b           MOV EAX,[0x2bfb3a90]
2bfa56b4  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
2bfa56b7  85c0                 TEST EAX,EAX
2bfa56b9  7465                 JZ 0x2bfa5720
2bfa56bb  f6400c83             TEST byte ptr [EAX + 0xc],0x83
2bfa56bf  745f                 JZ 0x2bfa5720
2bfa56c1  50                   PUSH EAX
2bfa56c2  56                   PUSH ESI
2bfa56c3  e8b8f3ffff           CALL 0x2bfa4a80
2bfa56c8  83c408               ADD ESP,0x8
2bfa56cb  a1903afb2b           MOV EAX,[0x2bfb3a90]
2bfa56d0  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
2bfa56d3  8b410c               MOV EAX,dword ptr [ECX + 0xc]
2bfa56d6  a883                 TEST AL,0x83
2bfa56d8  7434                 JZ 0x2bfa570e
2bfa56da  83fd01               CMP EBP,0x1
2bfa56dd  7511                 JNZ 0x2bfa56f0
2bfa56df  51                   PUSH ECX
2bfa56e0  e8ebfeffff           CALL 0x2bfa55d0
2bfa56e5  83c404               ADD ESP,0x4
2bfa56e8  83f8ff               CMP EAX,-0x1
2bfa56eb  7421                 JZ 0x2bfa570e
2bfa56ed  47                   INC EDI
2bfa56ee  eb1e                 JMP 0x2bfa570e
2bfa56f0  85ed                 TEST EBP,EBP
2bfa56f2  751a                 JNZ 0x2bfa570e
2bfa56f4  a802                 TEST AL,0x2
2bfa56f6  7416                 JZ 0x2bfa570e
2bfa56f8  51                   PUSH ECX
2bfa56f9  e8d2feffff           CALL 0x2bfa55d0
2bfa56fe  83c404               ADD ESP,0x4
2bfa5701  83f8ff               CMP EAX,-0x1
2bfa5704  7508                 JNZ 0x2bfa570e
2bfa5706  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
2bfa570e  a1903afb2b           MOV EAX,[0x2bfb3a90]
2bfa5713  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
2bfa5716  51                   PUSH ECX
2bfa5717  56                   PUSH ESI
2bfa5718  e8d3f3ffff           CALL 0x2bfa4af0
2bfa571d  83c408               ADD ESP,0x8
2bfa5720  83c304               ADD EBX,0x4
2bfa5723  46                   INC ESI
2bfa5724  81fb00080000         CMP EBX,0x800
2bfa572a  7c83                 JL 0x2bfa56af
2bfa572c  6a02                 PUSH 0x2
2bfa572e  e8edf2ffff           CALL 0x2bfa4a20
2bfa5733  83c404               ADD ESP,0x4
2bfa5736  8bc7                 MOV EAX,EDI
2bfa5738  83fd01               CMP EBP,0x1
2bfa573b  7404                 JZ 0x2bfa5741
2bfa573d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa5741  5d                   POP EBP
2bfa5742  5f                   POP EDI
2bfa5743  5e                   POP ESI
2bfa5744  5b                   POP EBX
2bfa5745  83c404               ADD ESP,0x4
2bfa5748  c3                   RET
compiler_data_2bfa5749:
2bfa5749  db[7] 

; ==== FUNCTION _raise entry=2bfa5750 sig=int __cdecl _raise(int _SigNum)
2bfa5750  83ec0c               SUB ESP,0xc
2bfa5753  53                   PUSH EBX
2bfa5754  56                   PUSH ESI
2bfa5755  57                   PUSH EDI
2bfa5756  33db                 XOR EBX,EBX
2bfa5758  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
2bfa575c  55                   PUSH EBP
2bfa575d  8d47fe               LEA EAX,[EDI + -0x2]
2bfa5760  83f814               CMP EAX,0x14
2bfa5763  770f                 JA 0x2bfa5774
2bfa5765  33c9                 XOR ECX,ECX
2bfa5767  8a881859fa2b         MOV CL,byte ptr [EAX + 0x2bfa5918]
switchD_2bfa576d::switchD:
2bfa576d  ff248df858fa2b       JMP dword ptr [ECX*0x4 + 0x2bfa58f8]
switchD_2bfa576d::caseD_3:
2bfa5774  b8ffffffff           MOV EAX,0xffffffff
2bfa5779  5d                   POP EBP
2bfa577a  5f                   POP EDI
2bfa577b  5e                   POP ESI
2bfa577c  5b                   POP EBX
2bfa577d  83c40c               ADD ESP,0xc
2bfa5780  c3                   RET
switchD_2bfa576d::caseD_2:
2bfa5781  c74424107c19fb2b     MOV dword ptr [ESP + 0x10],0x2bfb197c
2bfa5789  8b357c19fb2b         MOV ESI,dword ptr [0x2bfb197c]
2bfa578f  eb4e                 JMP 0x2bfa57df
switchD_2bfa576d::caseD_4:
2bfa5791  e86ae6ffff           CALL 0x2bfa3e00
2bfa5796  8be8                 MOV EBP,EAX
2bfa5798  8b4050               MOV EAX,dword ptr [EAX + 0x50]
2bfa579b  50                   PUSH EAX
2bfa579c  57                   PUSH EDI
2bfa579d  e88e010000           CALL 0x2bfa5930
2bfa57a2  8b7008               MOV ESI,dword ptr [EAX + 0x8]
2bfa57a5  83c408               ADD ESP,0x8
2bfa57a8  83c008               ADD EAX,0x8
2bfa57ab  89442410             MOV dword ptr [ESP + 0x10],EAX
2bfa57af  eb37                 JMP 0x2bfa57e8
switchD_2bfa576d::caseD_f:
2bfa57b1  c74424108819fb2b     MOV dword ptr [ESP + 0x10],0x2bfb1988
2bfa57b9  8b358819fb2b         MOV ESI,dword ptr [0x2bfb1988]
2bfa57bf  eb1e                 JMP 0x2bfa57df
switchD_2bfa576d::caseD_15:
2bfa57c1  c74424108019fb2b     MOV dword ptr [ESP + 0x10],0x2bfb1980
2bfa57c9  8b358019fb2b         MOV ESI,dword ptr [0x2bfb1980]
2bfa57cf  eb0e                 JMP 0x2bfa57df
switchD_2bfa576d::caseD_16:
2bfa57d1  c74424108419fb2b     MOV dword ptr [ESP + 0x10],0x2bfb1984
2bfa57d9  8b358419fb2b         MOV ESI,dword ptr [0x2bfb1984]
2bfa57df  bb01000000           MOV EBX,0x1
2bfa57e4  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
2bfa57e8  85db                 TEST EBX,EBX
2bfa57ea  740a                 JZ 0x2bfa57f6
2bfa57ec  6a01                 PUSH 0x1
2bfa57ee  e8bdf1ffff           CALL 0x2bfa49b0
2bfa57f3  83c404               ADD ESP,0x4
2bfa57f6  83fe01               CMP ESI,0x1
2bfa57f9  7518                 JNZ 0x2bfa5813
2bfa57fb  85db                 TEST EBX,EBX
2bfa57fd  740a                 JZ 0x2bfa5809
2bfa57ff  6a01                 PUSH 0x1
2bfa5801  e81af2ffff           CALL 0x2bfa4a20
2bfa5806  83c404               ADD ESP,0x4
2bfa5809  33c0                 XOR EAX,EAX
2bfa580b  5d                   POP EBP
2bfa580c  5f                   POP EDI
2bfa580d  5e                   POP ESI
2bfa580e  5b                   POP EBX
2bfa580f  83c40c               ADD ESP,0xc
2bfa5812  c3                   RET
2bfa5813  85f6                 TEST ESI,ESI
2bfa5815  7518                 JNZ 0x2bfa582f
2bfa5817  85db                 TEST EBX,EBX
2bfa5819  740a                 JZ 0x2bfa5825
2bfa581b  6a01                 PUSH 0x1
2bfa581d  e8fef1ffff           CALL 0x2bfa4a20
2bfa5822  83c404               ADD ESP,0x4
2bfa5825  6a03                 PUSH 0x3
2bfa5827  e824d4ffff           CALL 0x2bfa2c50
2bfa582c  83c404               ADD ESP,0x4
2bfa582f  83ff08               CMP EDI,0x8
2bfa5832  740a                 JZ 0x2bfa583e
2bfa5834  83ff0b               CMP EDI,0xb
2bfa5837  7405                 JZ 0x2bfa583e
2bfa5839  83ff04               CMP EDI,0x4
2bfa583c  7521                 JNZ 0x2bfa585f
2bfa583e  8b4554               MOV EAX,dword ptr [EBP + 0x54]
2bfa5841  83ff08               CMP EDI,0x8
2bfa5844  c7455400000000       MOV dword ptr [EBP + 0x54],0x0
2bfa584b  89442414             MOV dword ptr [ESP + 0x14],EAX
2bfa584f  754b                 JNZ 0x2bfa589c
2bfa5851  8b4558               MOV EAX,dword ptr [EBP + 0x58]
2bfa5854  c745588c000000       MOV dword ptr [EBP + 0x58],0x8c
2bfa585b  89442418             MOV dword ptr [ESP + 0x18],EAX
2bfa585f  83ff08               CMP EDI,0x8
2bfa5862  7538                 JNZ 0x2bfa589c
2bfa5864  8b0d7013fb2b         MOV ECX,dword ptr [0x2bfb1370]
2bfa586a  a17413fb2b           MOV EAX,[0x2bfb1374]
2bfa586f  03c1                 ADD EAX,ECX
2bfa5871  3bc1                 CMP EAX,ECX
2bfa5873  7e31                 JLE 0x2bfa58a6
2bfa5875  8d0449               LEA EAX,[ECX + ECX*0x2]
2bfa5878  c1e002               SHL EAX,0x2
2bfa587b  8b5550               MOV EDX,dword ptr [EBP + 0x50]
2bfa587e  83c00c               ADD EAX,0xc
2bfa5881  41                   INC ECX
2bfa5882  c74402fc00000000     MOV dword ptr [EDX + EAX*0x1 + -0x4],0x0
2bfa588a  8b157413fb2b         MOV EDX,dword ptr [0x2bfb1374]
2bfa5890  03157013fb2b         ADD EDX,dword ptr [0x2bfb1370]
2bfa5896  3bd1                 CMP EDX,ECX
2bfa5898  7fe1                 JG 0x2bfa587b
2bfa589a  eb0a                 JMP 0x2bfa58a6
2bfa589c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa58a0  c70000000000         MOV dword ptr [EAX],0x0
2bfa58a6  85db                 TEST EBX,EBX
2bfa58a8  740a                 JZ 0x2bfa58b4
2bfa58aa  6a01                 PUSH 0x1
2bfa58ac  e86ff1ffff           CALL 0x2bfa4a20
2bfa58b1  83c404               ADD ESP,0x4
2bfa58b4  83ff08               CMP EDI,0x8
2bfa58b7  750d                 JNZ 0x2bfa58c6
2bfa58b9  8b4558               MOV EAX,dword ptr [EBP + 0x58]
2bfa58bc  50                   PUSH EAX
2bfa58bd  6a08                 PUSH 0x8
2bfa58bf  ffd6                 CALL ESI
2bfa58c1  83c408               ADD ESP,0x8
2bfa58c4  eb06                 JMP 0x2bfa58cc
2bfa58c6  57                   PUSH EDI
2bfa58c7  ffd6                 CALL ESI
2bfa58c9  83c404               ADD ESP,0x4
2bfa58cc  83ff08               CMP EDI,0x8
2bfa58cf  740a                 JZ 0x2bfa58db
2bfa58d1  83ff0b               CMP EDI,0xb
2bfa58d4  7405                 JZ 0x2bfa58db
2bfa58d6  83ff04               CMP EDI,0x4
2bfa58d9  7513                 JNZ 0x2bfa58ee
2bfa58db  8b442414             MOV EAX,dword ptr [ESP + 0x14]
2bfa58df  83ff08               CMP EDI,0x8
2bfa58e2  894554               MOV dword ptr [EBP + 0x54],EAX
2bfa58e5  7507                 JNZ 0x2bfa58ee
2bfa58e7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa58eb  894558               MOV dword ptr [EBP + 0x58],EAX
2bfa58ee  33c0                 XOR EAX,EAX
2bfa58f0  5d                   POP EBP
2bfa58f1  5f                   POP EDI
2bfa58f2  5e                   POP ESI
2bfa58f3  5b                   POP EBX
2bfa58f4  83c40c               ADD ESP,0xc
2bfa58f7  c3                   RET
compiler_data_2bfa58f8:
2bfa58f8  addr[8] 
compiler_data_2bfa5918:
2bfa5918  db[21] 
compiler_data_2bfa592d:
2bfa592d  db[3] 

; ==== FUNCTION siglookup entry=2bfa5930 sig=uint __cdecl siglookup(int param_1, uint param_2)
2bfa5930  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa5934  56                   PUSH ESI
2bfa5935  8bf0                 MOV ESI,EAX
2bfa5937  8b542408             MOV EDX,dword ptr [ESP + 0x8]
2bfa593b  395604               CMP dword ptr [ESI + 0x4],EDX
2bfa593e  7413                 JZ 0x2bfa5953
2bfa5940  83c60c               ADD ESI,0xc
2bfa5943  8b0d7c13fb2b         MOV ECX,dword ptr [0x2bfb137c]
2bfa5949  8d0c49               LEA ECX,[ECX + ECX*0x2]
2bfa594c  8d0c88               LEA ECX,[EAX + ECX*0x4]
2bfa594f  3bce                 CMP ECX,ESI
2bfa5951  77e8                 JA 0x2bfa593b
2bfa5953  8b4604               MOV EAX,dword ptr [ESI + 0x4]
2bfa5956  2bc2                 SUB EAX,EDX
2bfa5958  83f801               CMP EAX,0x1
2bfa595b  1bc0                 SBB EAX,EAX
2bfa595d  23c6                 AND EAX,ESI
2bfa595f  5e                   POP ESI
2bfa5960  c3                   RET
compiler_data_2bfa5961:
2bfa5961  db[15] 

; ==== FUNCTION FUN_2bfa5970 entry=2bfa5970 sig=char * __cdecl FUN_2bfa5970(char * param_1, char * param_2, int param_3)
2bfa5970  55                   PUSH EBP
2bfa5971  8bec                 MOV EBP,ESP
2bfa5973  57                   PUSH EDI
2bfa5974  56                   PUSH ESI
2bfa5975  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa5978  8bd7                 MOV EDX,EDI
2bfa597a  33c0                 XOR EAX,EAX
2bfa597c  83c9ff               OR ECX,0xffffffff
2bfa597f  f2ae                 SCASB.REPNE ES:EDI
2bfa5981  4f                   DEC EDI
2bfa5982  8bf7                 MOV ESI,EDI
2bfa5984  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
2bfa5987  57                   PUSH EDI
2bfa5988  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
2bfa598b  f2ae                 SCASB.REPNE ES:EDI
2bfa598d  7501                 JNZ 0x2bfa5990
2bfa598f  41                   INC ECX
2bfa5990  2b4d10               SUB ECX,dword ptr [EBP + 0x10]
2bfa5993  f7d9                 NEG ECX
2bfa5995  8bfe                 MOV EDI,ESI
2bfa5997  5e                   POP ESI
2bfa5998  f3a4                 MOVSB.REP ES:EDI,ESI
2bfa599a  aa                   STOSB ES:EDI
2bfa599b  8bc2                 MOV EAX,EDX
2bfa599d  5e                   POP ESI
2bfa599e  5f                   POP EDI
2bfa599f  c9                   LEAVE
2bfa59a0  c3                   RET
compiler_data_2bfa59a1:
2bfa59a1  db[15] 

; ==== FUNCTION FUN_2bfa59b0 entry=2bfa59b0 sig=int __stdcall FUN_2bfa59b0(void)
2bfa59b0  53                   PUSH EBX
2bfa59b1  56                   PUSH ESI
2bfa59b2  57                   PUSH EDI
2bfa59b3  33f6                 XOR ESI,ESI
2bfa59b5  55                   PUSH EBP
2bfa59b6  bf03000000           MOV EDI,0x3
2bfa59bb  6a02                 PUSH 0x2
2bfa59bd  e8eeefffff           CALL 0x2bfa49b0
2bfa59c2  83c404               ADD ESP,0x4
2bfa59c5  393d8c3afb2b         CMP dword ptr [0x2bfb3a8c],EDI
2bfa59cb  7e6a                 JLE 0x2bfa5a37
2bfa59cd  bd0c000000           MOV EBP,0xc
2bfa59d2  8b1dbc54fb2b         MOV EBX,dword ptr [0x2bfb54bc]
2bfa59d8  a1903afb2b           MOV EAX,[0x2bfb3a90]
2bfa59dd  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
2bfa59e0  85c0                 TEST EAX,EAX
2bfa59e2  7447                 JZ 0x2bfa5a2b
2bfa59e4  f6400c83             TEST byte ptr [EAX + 0xc],0x83
2bfa59e8  740f                 JZ 0x2bfa59f9
2bfa59ea  50                   PUSH EAX
2bfa59eb  e830060000           CALL 0x2bfa6020
2bfa59f0  83c404               ADD ESP,0x4
2bfa59f3  83f8ff               CMP EAX,-0x1
2bfa59f6  7401                 JZ 0x2bfa59f9
2bfa59f8  46                   INC ESI
2bfa59f9  83fd50               CMP EBP,0x50
2bfa59fc  7c2d                 JL 0x2bfa5a2b
2bfa59fe  a1903afb2b           MOV EAX,[0x2bfb3a90]
2bfa5a03  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
2bfa5a06  83c020               ADD EAX,0x20
2bfa5a09  50                   PUSH EAX
2bfa5a0a  ffd3                 CALL EBX
2bfa5a0c  8b0d903afb2b         MOV ECX,dword ptr [0x2bfb3a90]
2bfa5a12  8b1429               MOV EDX,dword ptr [ECX + EBP*0x1]
2bfa5a15  52                   PUSH EDX
2bfa5a16  e885caffff           CALL 0x2bfa24a0
2bfa5a1b  83c404               ADD ESP,0x4
2bfa5a1e  8b0d903afb2b         MOV ECX,dword ptr [0x2bfb3a90]
2bfa5a24  c7042900000000       MOV dword ptr [ECX + EBP*0x1],0x0
2bfa5a2b  83c504               ADD EBP,0x4
2bfa5a2e  47                   INC EDI
2bfa5a2f  3b3d8c3afb2b         CMP EDI,dword ptr [0x2bfb3a8c]
2bfa5a35  7ca1                 JL 0x2bfa59d8
2bfa5a37  6a02                 PUSH 0x2
2bfa5a39  e8e2efffff           CALL 0x2bfa4a20
2bfa5a3e  83c404               ADD ESP,0x4
2bfa5a41  8bc6                 MOV EAX,ESI
2bfa5a43  5d                   POP EBP
2bfa5a44  5f                   POP EDI
2bfa5a45  5e                   POP ESI
2bfa5a46  5b                   POP EBX
2bfa5a47  c3                   RET
compiler_data_2bfa5a48:
2bfa5a48  db[8] 

; ==== FUNCTION ___crtLCMapStringA entry=2bfa5a50 sig=int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
2bfa5a50  53                   PUSH EBX
2bfa5a51  a19419fb2b           MOV EAX,[0x2bfb1994]
2bfa5a56  56                   PUSH ESI
2bfa5a57  85c0                 TEST EAX,EAX
2bfa5a59  57                   PUSH EDI
2bfa5a5a  55                   PUSH EBP
2bfa5a5b  754f                 JNZ 0x2bfa5aac
2bfa5a5d  6a00                 PUSH 0x0
2bfa5a5f  8b35a854fb2b         MOV ESI,dword ptr [0x2bfb54a8]
2bfa5a65  6a00                 PUSH 0x0
2bfa5a67  6a01                 PUSH 0x1
2bfa5a69  687419fb2b           PUSH 0x2bfb1974
2bfa5a6e  6800010000           PUSH 0x100
2bfa5a73  6a00                 PUSH 0x0
2bfa5a75  ffd6                 CALL ESI
2bfa5a77  85c0                 TEST EAX,EAX
2bfa5a79  7407                 JZ 0x2bfa5a82
2bfa5a7b  b802000000           MOV EAX,0x2
2bfa5a80  eb30                 JMP 0x2bfa5ab2
2bfa5a82  6a00                 PUSH 0x0
2bfa5a84  6a00                 PUSH 0x0
2bfa5a86  6a01                 PUSH 0x1
2bfa5a88  687819fb2b           PUSH 0x2bfb1978
2bfa5a8d  6800010000           PUSH 0x100
2bfa5a92  6a00                 PUSH 0x0
2bfa5a94  ff15ac54fb2b         CALL dword ptr [0x2bfb54ac]
2bfa5a9a  85c0                 TEST EAX,EAX
2bfa5a9c  7407                 JZ 0x2bfa5aa5
2bfa5a9e  b801000000           MOV EAX,0x1
2bfa5aa3  eb0d                 JMP 0x2bfa5ab2
2bfa5aa5  33c0                 XOR EAX,EAX
2bfa5aa7  5d                   POP EBP
2bfa5aa8  5f                   POP EDI
2bfa5aa9  5e                   POP ESI
2bfa5aaa  5b                   POP EBX
2bfa5aab  c3                   RET
2bfa5aac  8b35a854fb2b         MOV ESI,dword ptr [0x2bfb54a8]
2bfa5ab2  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
2bfa5ab6  a39419fb2b           MOV [0x2bfb1994],EAX
2bfa5abb  85ff                 TEST EDI,EDI
2bfa5abd  7e15                 JLE 0x2bfa5ad4
2bfa5abf  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
2bfa5ac3  57                   PUSH EDI
2bfa5ac4  50                   PUSH EAX
2bfa5ac5  e8b6010000           CALL 0x2bfa5c80
2bfa5aca  83c408               ADD ESP,0x8
2bfa5acd  8bf8                 MOV EDI,EAX
2bfa5acf  a19419fb2b           MOV EAX,[0x2bfb1994]
2bfa5ad4  a39419fb2b           MOV [0x2bfb1994],EAX
2bfa5ad9  83f802               CMP EAX,0x2
2bfa5adc  7521                 JNZ 0x2bfa5aff
2bfa5ade  8b442428             MOV EAX,dword ptr [ESP + 0x28]
2bfa5ae2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
2bfa5ae6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
2bfa5aea  50                   PUSH EAX
2bfa5aeb  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
2bfa5aef  51                   PUSH ECX
2bfa5af0  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
2bfa5af4  57                   PUSH EDI
2bfa5af5  52                   PUSH EDX
2bfa5af6  50                   PUSH EAX
2bfa5af7  51                   PUSH ECX
2bfa5af8  ffd6                 CALL ESI
2bfa5afa  5d                   POP EBP
2bfa5afb  5f                   POP EDI
2bfa5afc  5e                   POP ESI
2bfa5afd  5b                   POP EBX
2bfa5afe  c3                   RET
2bfa5aff  a39419fb2b           MOV [0x2bfb1994],EAX
2bfa5b04  83f801               CMP EAX,0x1
2bfa5b07  0f85d2000000         JNZ 0x2bfa5bdf
2bfa5b0d  33f6                 XOR ESI,ESI
2bfa5b0f  3974242c             CMP dword ptr [ESP + 0x2c],ESI
2bfa5b13  7509                 JNZ 0x2bfa5b1e
2bfa5b15  a1b815fb2b           MOV EAX,[0x2bfb15b8]
2bfa5b1a  8944242c             MOV dword ptr [ESP + 0x2c],EAX
2bfa5b1e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
2bfa5b22  6a00                 PUSH 0x0
2bfa5b24  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
2bfa5b28  6a00                 PUSH 0x0
2bfa5b2a  57                   PUSH EDI
2bfa5b2b  50                   PUSH EAX
2bfa5b2c  6a09                 PUSH 0x9
2bfa5b2e  51                   PUSH ECX
2bfa5b2f  ff150055fb2b         CALL dword ptr [0x2bfb5500]
2bfa5b35  8be8                 MOV EBP,EAX
2bfa5b37  85ed                 TEST EBP,EBP
2bfa5b39  7507                 JNZ 0x2bfa5b42
2bfa5b3b  33c0                 XOR EAX,EAX
2bfa5b3d  5d                   POP EBP
2bfa5b3e  5f                   POP EDI
2bfa5b3f  5e                   POP ESI
2bfa5b40  5b                   POP EBX
2bfa5b41  c3                   RET
2bfa5b42  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
2bfa5b49  50                   PUSH EAX
2bfa5b4a  e8c1c9ffff           CALL 0x2bfa2510
2bfa5b4f  83c404               ADD ESP,0x4
2bfa5b52  8bd8                 MOV EBX,EAX
2bfa5b54  85db                 TEST EBX,EBX
2bfa5b56  7507                 JNZ 0x2bfa5b5f
2bfa5b58  33c0                 XOR EAX,EAX
2bfa5b5a  5d                   POP EBP
2bfa5b5b  5f                   POP EDI
2bfa5b5c  5e                   POP ESI
2bfa5b5d  5b                   POP EBX
2bfa5b5e  c3                   RET
2bfa5b5f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
2bfa5b63  55                   PUSH EBP
2bfa5b64  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
2bfa5b68  53                   PUSH EBX
2bfa5b69  57                   PUSH EDI
2bfa5b6a  50                   PUSH EAX
2bfa5b6b  6a01                 PUSH 0x1
2bfa5b6d  51                   PUSH ECX
2bfa5b6e  ff150055fb2b         CALL dword ptr [0x2bfb5500]
2bfa5b74  85c0                 TEST EAX,EAX
2bfa5b76  7453                 JZ 0x2bfa5bcb
2bfa5b78  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa5b7c  6a00                 PUSH 0x0
2bfa5b7e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
2bfa5b82  6a00                 PUSH 0x0
2bfa5b84  55                   PUSH EBP
2bfa5b85  53                   PUSH EBX
2bfa5b86  50                   PUSH EAX
2bfa5b87  51                   PUSH ECX
2bfa5b88  ff15ac54fb2b         CALL dword ptr [0x2bfb54ac]
2bfa5b8e  8bf8                 MOV EDI,EAX
2bfa5b90  85ff                 TEST EDI,EDI
2bfa5b92  7437                 JZ 0x2bfa5bcb
2bfa5b94  f644241904           TEST byte ptr [ESP + 0x19],0x4
2bfa5b99  7449                 JZ 0x2bfa5be4
2bfa5b9b  8b442428             MOV EAX,dword ptr [ESP + 0x28]
2bfa5b9f  85c0                 TEST EAX,EAX
2bfa5ba1  0f84bb000000         JZ 0x2bfa5c62
2bfa5ba7  3bf8                 CMP EDI,EAX
2bfa5ba9  7f20                 JG 0x2bfa5bcb
2bfa5bab  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
2bfa5baf  50                   PUSH EAX
2bfa5bb0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
2bfa5bb4  8b542418             MOV EDX,dword ptr [ESP + 0x18]
2bfa5bb8  50                   PUSH EAX
2bfa5bb9  55                   PUSH EBP
2bfa5bba  53                   PUSH EBX
2bfa5bbb  51                   PUSH ECX
2bfa5bbc  52                   PUSH EDX
2bfa5bbd  ff15ac54fb2b         CALL dword ptr [0x2bfb54ac]
2bfa5bc3  85c0                 TEST EAX,EAX
2bfa5bc5  0f8597000000         JNZ 0x2bfa5c62
2bfa5bcb  53                   PUSH EBX
2bfa5bcc  e8cfc8ffff           CALL 0x2bfa24a0
2bfa5bd1  83c404               ADD ESP,0x4
2bfa5bd4  56                   PUSH ESI
2bfa5bd5  e8c6c8ffff           CALL 0x2bfa24a0
2bfa5bda  83c404               ADD ESP,0x4
2bfa5bdd  33c0                 XOR EAX,EAX
2bfa5bdf  5d                   POP EBP
2bfa5be0  5f                   POP EDI
2bfa5be1  5e                   POP ESI
2bfa5be2  5b                   POP EBX
2bfa5be3  c3                   RET
2bfa5be4  8d047d00000000       LEA EAX,[EDI*0x2 + 0x0]
2bfa5beb  50                   PUSH EAX
2bfa5bec  e81fc9ffff           CALL 0x2bfa2510
2bfa5bf1  83c404               ADD ESP,0x4
2bfa5bf4  8bf0                 MOV ESI,EAX
2bfa5bf6  85f6                 TEST ESI,ESI
2bfa5bf8  74d1                 JZ 0x2bfa5bcb
2bfa5bfa  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa5bfe  57                   PUSH EDI
2bfa5bff  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
2bfa5c03  56                   PUSH ESI
2bfa5c04  55                   PUSH EBP
2bfa5c05  53                   PUSH EBX
2bfa5c06  50                   PUSH EAX
2bfa5c07  51                   PUSH ECX
2bfa5c08  ff15ac54fb2b         CALL dword ptr [0x2bfb54ac]
2bfa5c0e  85c0                 TEST EAX,EAX
2bfa5c10  74b9                 JZ 0x2bfa5bcb
2bfa5c12  8b442428             MOV EAX,dword ptr [ESP + 0x28]
2bfa5c16  6a00                 PUSH 0x0
2bfa5c18  6a00                 PUSH 0x0
2bfa5c1a  85c0                 TEST EAX,EAX
2bfa5c1c  7520                 JNZ 0x2bfa5c3e
2bfa5c1e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
2bfa5c22  6a00                 PUSH 0x0
2bfa5c24  6a00                 PUSH 0x0
2bfa5c26  8b2d6855fb2b         MOV EBP,dword ptr [0x2bfb5568]
2bfa5c2c  57                   PUSH EDI
2bfa5c2d  56                   PUSH ESI
2bfa5c2e  6820020000           PUSH 0x220
2bfa5c33  50                   PUSH EAX
2bfa5c34  ffd5                 CALL EBP
2bfa5c36  8bf8                 MOV EDI,EAX
2bfa5c38  85ff                 TEST EDI,EDI
2bfa5c3a  7526                 JNZ 0x2bfa5c62
2bfa5c3c  eb8d                 JMP 0x2bfa5bcb
2bfa5c3e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
2bfa5c42  50                   PUSH EAX
2bfa5c43  8b442430             MOV EAX,dword ptr [ESP + 0x30]
2bfa5c47  8b2d6855fb2b         MOV EBP,dword ptr [0x2bfb5568]
2bfa5c4d  50                   PUSH EAX
2bfa5c4e  57                   PUSH EDI
2bfa5c4f  56                   PUSH ESI
2bfa5c50  6820020000           PUSH 0x220
2bfa5c55  51                   PUSH ECX
2bfa5c56  ffd5                 CALL EBP
2bfa5c58  8bf8                 MOV EDI,EAX
2bfa5c5a  85ff                 TEST EDI,EDI
2bfa5c5c  0f8469ffffff         JZ 0x2bfa5bcb
2bfa5c62  53                   PUSH EBX
2bfa5c63  e838c8ffff           CALL 0x2bfa24a0
2bfa5c68  83c404               ADD ESP,0x4
2bfa5c6b  56                   PUSH ESI
2bfa5c6c  e82fc8ffff           CALL 0x2bfa24a0
2bfa5c71  83c404               ADD ESP,0x4
2bfa5c74  8bc7                 MOV EAX,EDI
2bfa5c76  5d                   POP EBP
2bfa5c77  5f                   POP EDI
2bfa5c78  5e                   POP ESI
2bfa5c79  5b                   POP EBX
2bfa5c7a  c3                   RET
compiler_data_2bfa5c7b:
2bfa5c7b  db[5] 

; ==== FUNCTION FUN_2bfa5c80 entry=2bfa5c80 sig=int __cdecl FUN_2bfa5c80(char * param_1, int param_2)
2bfa5c80  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa5c84  56                   PUSH ESI
2bfa5c85  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa5c89  57                   PUSH EDI
2bfa5c8a  8bf9                 MOV EDI,ECX
2bfa5c8c  85c0                 TEST EAX,EAX
2bfa5c8e  8d70ff               LEA ESI,[EAX + -0x1]
2bfa5c91  740d                 JZ 0x2bfa5ca0
2bfa5c93  803f00               CMP byte ptr [EDI],0x0
2bfa5c96  740d                 JZ 0x2bfa5ca5
2bfa5c98  47                   INC EDI
2bfa5c99  8bd6                 MOV EDX,ESI
2bfa5c9b  4e                   DEC ESI
2bfa5c9c  85d2                 TEST EDX,EDX
2bfa5c9e  75f3                 JNZ 0x2bfa5c93
2bfa5ca0  803f00               CMP byte ptr [EDI],0x0
2bfa5ca3  7504                 JNZ 0x2bfa5ca9
2bfa5ca5  2bf9                 SUB EDI,ECX
2bfa5ca7  8bc7                 MOV EAX,EDI
2bfa5ca9  5f                   POP EDI
2bfa5caa  5e                   POP ESI
2bfa5cab  c3                   RET
compiler_data_2bfa5cac:
2bfa5cac  db[4] 

; ==== FUNCTION FUN_2bfa5cb0 entry=2bfa5cb0 sig=undefined4 __cdecl FUN_2bfa5cb0(uint param_1)
2bfa5cb0  53                   PUSH EBX
2bfa5cb1  56                   PUSH ESI
2bfa5cb2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa5cb6  57                   PUSH EDI
2bfa5cb7  3935a04afb2b         CMP dword ptr [0x2bfb4aa0],ESI
2bfa5cbd  767f                 JBE 0x2bfa5d3e
2bfa5cbf  8bc6                 MOV EAX,ESI
2bfa5cc1  83e0e7               AND EAX,0xffffffe7
2bfa5cc4  c1f803               SAR EAX,0x3
2bfa5cc7  8d98b04afb2b         LEA EBX,[EAX + 0x2bfb4ab0]
2bfa5ccd  8bc6                 MOV EAX,ESI
2bfa5ccf  83e01f               AND EAX,0x1f
2bfa5cd2  8b0b                 MOV ECX,dword ptr [EBX]
2bfa5cd4  c1e002               SHL EAX,0x2
2bfa5cd7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
2bfa5cda  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
2bfa5cdf  745d                 JZ 0x2bfa5d3e
2bfa5ce1  56                   PUSH ESI
2bfa5ce2  e8c9040000           CALL 0x2bfa61b0
2bfa5ce7  83c404               ADD ESP,0x4
2bfa5cea  8b03                 MOV EAX,dword ptr [EBX]
2bfa5cec  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
2bfa5cf1  742c                 JZ 0x2bfa5d1f
2bfa5cf3  56                   PUSH ESI
2bfa5cf4  bf00000000           MOV EDI,0x0
2bfa5cf9  e862040000           CALL 0x2bfa6160
2bfa5cfe  83c404               ADD ESP,0x4
2bfa5d01  50                   PUSH EAX
2bfa5d02  ff15ec54fb2b         CALL dword ptr [0x2bfb54ec]
2bfa5d08  85c0                 TEST EAX,EAX
2bfa5d0a  7508                 JNZ 0x2bfa5d14
2bfa5d0c  ff152c55fb2b         CALL dword ptr [0x2bfb552c]
2bfa5d12  8bf8                 MOV EDI,EAX
2bfa5d14  85ff                 TEST EDI,EDI
2bfa5d16  7417                 JZ 0x2bfa5d2f
2bfa5d18  e8c3d0ffff           CALL 0x2bfa2de0
2bfa5d1d  8938                 MOV dword ptr [EAX],EDI
2bfa5d1f  bfffffffff           MOV EDI,0xffffffff
2bfa5d24  e8a7d0ffff           CALL 0x2bfa2dd0
2bfa5d29  c70009000000         MOV dword ptr [EAX],0x9
2bfa5d2f  56                   PUSH ESI
2bfa5d30  e8eb040000           CALL 0x2bfa6220
2bfa5d35  83c404               ADD ESP,0x4
2bfa5d38  8bc7                 MOV EAX,EDI
2bfa5d3a  5f                   POP EDI
2bfa5d3b  5e                   POP ESI
2bfa5d3c  5b                   POP EBX
2bfa5d3d  c3                   RET
2bfa5d3e  e88dd0ffff           CALL 0x2bfa2dd0
2bfa5d43  5f                   POP EDI
2bfa5d44  c70009000000         MOV dword ptr [EAX],0x9
2bfa5d4a  b8ffffffff           MOV EAX,0xffffffff
2bfa5d4f  5e                   POP ESI
2bfa5d50  5b                   POP EBX
2bfa5d51  c3                   RET
compiler_data_2bfa5d52:
2bfa5d52  db[14] 

; ==== FUNCTION __write entry=2bfa5d60 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
2bfa5d60  56                   PUSH ESI
2bfa5d61  57                   PUSH EDI
2bfa5d62  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa5d66  3935a04afb2b         CMP dword ptr [0x2bfb4aa0],ESI
2bfa5d6c  764c                 JBE 0x2bfa5dba
2bfa5d6e  8bc6                 MOV EAX,ESI
2bfa5d70  8bce                 MOV ECX,ESI
2bfa5d72  83e0e7               AND EAX,0xffffffe7
2bfa5d75  83e11f               AND ECX,0x1f
2bfa5d78  c1f803               SAR EAX,0x3
2bfa5d7b  c1e102               SHL ECX,0x2
2bfa5d7e  8b90b04afb2b         MOV EDX,dword ptr [EAX + 0x2bfb4ab0]
2bfa5d84  8d04c9               LEA EAX,[ECX + ECX*0x8]
2bfa5d87  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
2bfa5d8c  742c                 JZ 0x2bfa5dba
2bfa5d8e  56                   PUSH ESI
2bfa5d8f  e81c040000           CALL 0x2bfa61b0
2bfa5d94  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa5d98  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa5d9c  83c404               ADD ESP,0x4
2bfa5d9f  50                   PUSH EAX
2bfa5da0  51                   PUSH ECX
2bfa5da1  56                   PUSH ESI
2bfa5da2  e839000000           CALL 0x2bfa5de0
2bfa5da7  83c40c               ADD ESP,0xc
2bfa5daa  8bf8                 MOV EDI,EAX
2bfa5dac  56                   PUSH ESI
2bfa5dad  e86e040000           CALL 0x2bfa6220
2bfa5db2  83c404               ADD ESP,0x4
2bfa5db5  8bc7                 MOV EAX,EDI
2bfa5db7  5f                   POP EDI
2bfa5db8  5e                   POP ESI
2bfa5db9  c3                   RET
2bfa5dba  e811d0ffff           CALL 0x2bfa2dd0
2bfa5dbf  c70009000000         MOV dword ptr [EAX],0x9
2bfa5dc5  e816d0ffff           CALL 0x2bfa2de0
2bfa5dca  5f                   POP EDI
2bfa5dcb  c70000000000         MOV dword ptr [EAX],0x0
2bfa5dd1  b8ffffffff           MOV EAX,0xffffffff
2bfa5dd6  5e                   POP ESI
2bfa5dd7  c3                   RET
compiler_data_2bfa5dd8:
2bfa5dd8  db[8] 

; ==== FUNCTION __write_lk entry=2bfa5de0 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
2bfa5de0  81ec18040000         SUB ESP,0x418
2bfa5de6  53                   PUSH EBX
2bfa5de7  56                   PUSH ESI
2bfa5de8  57                   PUSH EDI
2bfa5de9  55                   PUSH EBP
2bfa5dea  33ff                 XOR EDI,EDI
2bfa5dec  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
2bfa5df3  897c2420             MOV dword ptr [ESP + 0x20],EDI
2bfa5df7  3bef                 CMP EBP,EDI
2bfa5df9  750d                 JNZ 0x2bfa5e08
2bfa5dfb  33c0                 XOR EAX,EAX
2bfa5dfd  5d                   POP EBP
2bfa5dfe  5f                   POP EDI
2bfa5dff  5e                   POP ESI
2bfa5e00  5b                   POP EBX
2bfa5e01  81c418040000         ADD ESP,0x418
2bfa5e07  c3                   RET
2bfa5e08  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
2bfa5e0f  8bc2                 MOV EAX,EDX
2bfa5e11  83e0e7               AND EAX,0xffffffe7
2bfa5e14  c1f803               SAR EAX,0x3
2bfa5e17  05b04afb2b           ADD EAX,0x2bfb4ab0
2bfa5e1c  89442418             MOV dword ptr [ESP + 0x18],EAX
2bfa5e20  8bc2                 MOV EAX,EDX
2bfa5e22  83e01f               AND EAX,0x1f
2bfa5e25  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
2bfa5e29  c1e002               SHL EAX,0x2
2bfa5e2c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
2bfa5e2f  8b03                 MOV EAX,dword ptr [EBX]
2bfa5e31  894c241c             MOV dword ptr [ESP + 0x1c],ECX
2bfa5e35  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
2bfa5e3a  740d                 JZ 0x2bfa5e49
2bfa5e3c  6a02                 PUSH 0x2
2bfa5e3e  6a00                 PUSH 0x0
2bfa5e40  52                   PUSH EDX
2bfa5e41  e80a040000           CALL 0x2bfa6250
2bfa5e46  83c40c               ADD ESP,0xc
2bfa5e49  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa5e4d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
2bfa5e51  0308                 ADD ECX,dword ptr [EAX]
2bfa5e53  f6410480             TEST byte ptr [ECX + 0x4],0x80
2bfa5e57  0f8488000000         JZ 0x2bfa5ee5
2bfa5e5d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
2bfa5e65  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
2bfa5e6c  8bc3                 MOV EAX,EBX
2bfa5e6e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
2bfa5e75  3bc5                 CMP EAX,EBP
2bfa5e77  0f83a1000000         JNC 0x2bfa5f1e
2bfa5e7d  8d742424             LEA ESI,[ESP + 0x24]
2bfa5e81  8bc3                 MOV EAX,EBX
2bfa5e83  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
2bfa5e8a  3bc5                 CMP EAX,EBP
2bfa5e8c  731e                 JNC 0x2bfa5eac
2bfa5e8e  8a03                 MOV AL,byte ptr [EBX]
2bfa5e90  43                   INC EBX
2bfa5e91  3c0a                 CMP AL,0xa
2bfa5e93  7505                 JNZ 0x2bfa5e9a
2bfa5e95  c6060d               MOV byte ptr [ESI],0xd
2bfa5e98  47                   INC EDI
2bfa5e99  46                   INC ESI
2bfa5e9a  8806                 MOV byte ptr [ESI],AL
2bfa5e9c  46                   INC ESI
2bfa5e9d  8bc6                 MOV EAX,ESI
2bfa5e9f  8d4c2424             LEA ECX,[ESP + 0x24]
2bfa5ea3  2bc1                 SUB EAX,ECX
2bfa5ea5  3d00040000           CMP EAX,0x400
2bfa5eaa  7cd5                 JL 0x2bfa5e81
2bfa5eac  8d442424             LEA EAX,[ESP + 0x24]
2bfa5eb0  6a00                 PUSH 0x0
2bfa5eb2  2bf0                 SUB ESI,EAX
2bfa5eb4  8d4c2428             LEA ECX,[ESP + 0x28]
2bfa5eb8  8d442418             LEA EAX,[ESP + 0x18]
2bfa5ebc  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
2bfa5ec0  50                   PUSH EAX
2bfa5ec1  56                   PUSH ESI
2bfa5ec2  51                   PUSH ECX
2bfa5ec3  8b02                 MOV EAX,dword ptr [EDX]
2bfa5ec5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
2bfa5ec9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
2bfa5ecc  52                   PUSH EDX
2bfa5ecd  ff158854fb2b         CALL dword ptr [0x2bfb5488]
2bfa5ed3  85c0                 TEST EAX,EAX
2bfa5ed5  743d                 JZ 0x2bfa5f14
2bfa5ed7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
2bfa5edb  01442420             ADD dword ptr [ESP + 0x20],EAX
2bfa5edf  3bc6                 CMP EAX,ESI
2bfa5ee1  7d89                 JGE 0x2bfa5e6c
2bfa5ee3  eb39                 JMP 0x2bfa5f1e
2bfa5ee5  8d442414             LEA EAX,[ESP + 0x14]
2bfa5ee9  6a00                 PUSH 0x0
2bfa5eeb  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
2bfa5ef2  50                   PUSH EAX
2bfa5ef3  55                   PUSH EBP
2bfa5ef4  8b09                 MOV ECX,dword ptr [ECX]
2bfa5ef6  52                   PUSH EDX
2bfa5ef7  51                   PUSH ECX
2bfa5ef8  ff158854fb2b         CALL dword ptr [0x2bfb5488]
2bfa5efe  85c0                 TEST EAX,EAX
2bfa5f00  7412                 JZ 0x2bfa5f14
2bfa5f02  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
2bfa5f0a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
2bfa5f0e  89442420             MOV dword ptr [ESP + 0x20],EAX
2bfa5f12  eb0a                 JMP 0x2bfa5f1e
2bfa5f14  ff152c55fb2b         CALL dword ptr [0x2bfb552c]
2bfa5f1a  89442410             MOV dword ptr [ESP + 0x10],EAX
2bfa5f1e  837c242000           CMP dword ptr [ESP + 0x20],0x0
2bfa5f23  0f85a1000000         JNZ 0x2bfa5fca
2bfa5f29  837c241000           CMP dword ptr [ESP + 0x10],0x0
2bfa5f2e  744a                 JZ 0x2bfa5f7a
2bfa5f30  837c241005           CMP dword ptr [ESP + 0x10],0x5
2bfa5f35  7526                 JNZ 0x2bfa5f5d
2bfa5f37  e894ceffff           CALL 0x2bfa2dd0
2bfa5f3c  c70009000000         MOV dword ptr [EAX],0x9
2bfa5f42  e899ceffff           CALL 0x2bfa2de0
2bfa5f47  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa5f4b  5d                   POP EBP
2bfa5f4c  5f                   POP EDI
2bfa5f4d  8908                 MOV dword ptr [EAX],ECX
2bfa5f4f  b8ffffffff           MOV EAX,0xffffffff
2bfa5f54  5e                   POP ESI
2bfa5f55  5b                   POP EBX
2bfa5f56  81c418040000         ADD ESP,0x418
2bfa5f5c  c3                   RET
2bfa5f5d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa5f61  51                   PUSH ECX
2bfa5f62  e8e9cdffff           CALL 0x2bfa2d50
2bfa5f67  83c404               ADD ESP,0x4
2bfa5f6a  b8ffffffff           MOV EAX,0xffffffff
2bfa5f6f  5d                   POP EBP
2bfa5f70  5f                   POP EDI
2bfa5f71  5e                   POP ESI
2bfa5f72  5b                   POP EBX
2bfa5f73  81c418040000         ADD ESP,0x418
2bfa5f79  c3                   RET
2bfa5f7a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa5f7e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
2bfa5f82  8b10                 MOV EDX,dword ptr [EAX]
2bfa5f84  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
2bfa5f89  7419                 JZ 0x2bfa5fa4
2bfa5f8b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
2bfa5f92  80381a               CMP byte ptr [EAX],0x1a
2bfa5f95  750d                 JNZ 0x2bfa5fa4
2bfa5f97  33c0                 XOR EAX,EAX
2bfa5f99  5d                   POP EBP
2bfa5f9a  5f                   POP EDI
2bfa5f9b  5e                   POP ESI
2bfa5f9c  5b                   POP EBX
2bfa5f9d  81c418040000         ADD ESP,0x418
2bfa5fa3  c3                   RET
2bfa5fa4  e827ceffff           CALL 0x2bfa2dd0
2bfa5fa9  c7001c000000         MOV dword ptr [EAX],0x1c
2bfa5faf  e82cceffff           CALL 0x2bfa2de0
2bfa5fb4  5d                   POP EBP
2bfa5fb5  c70000000000         MOV dword ptr [EAX],0x0
2bfa5fbb  b8ffffffff           MOV EAX,0xffffffff
2bfa5fc0  5f                   POP EDI
2bfa5fc1  5e                   POP ESI
2bfa5fc2  5b                   POP EBX
2bfa5fc3  81c418040000         ADD ESP,0x418
2bfa5fc9  c3                   RET
2bfa5fca  8b442420             MOV EAX,dword ptr [ESP + 0x20]
2bfa5fce  5d                   POP EBP
2bfa5fcf  2bc7                 SUB EAX,EDI
2bfa5fd1  5f                   POP EDI
2bfa5fd2  5e                   POP ESI
2bfa5fd3  5b                   POP EBX
2bfa5fd4  81c418040000         ADD ESP,0x418
2bfa5fda  c3                   RET
compiler_data_2bfa5fdb:
2bfa5fdb  db[5] 

; ==== FUNCTION __freebuf entry=2bfa5fe0 sig=void __cdecl __freebuf(FILE * _File)
2bfa5fe0  56                   PUSH ESI
2bfa5fe1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa5fe5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
2bfa5fe8  a883                 TEST AL,0x83
2bfa5fea  742b                 JZ 0x2bfa6017
2bfa5fec  a808                 TEST AL,0x8
2bfa5fee  7427                 JZ 0x2bfa6017
2bfa5ff0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
2bfa5ff3  50                   PUSH EAX
2bfa5ff4  e8a7c4ffff           CALL 0x2bfa24a0
2bfa5ff9  83c404               ADD ESP,0x4
2bfa5ffc  c70600000000         MOV dword ptr [ESI],0x0
2bfa6002  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
2bfa6009  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
2bfa6010  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
2bfa6017  5e                   POP ESI
2bfa6018  c3                   RET
compiler_data_2bfa6019:
2bfa6019  db[7] 

; ==== FUNCTION _fclose entry=2bfa6020 sig=int __cdecl _fclose(FILE * _File)
2bfa6020  56                   PUSH ESI
2bfa6021  57                   PUSH EDI
2bfa6022  bfffffffff           MOV EDI,0xffffffff
2bfa6027  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa602b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
2bfa602f  740c                 JZ 0x2bfa603d
2bfa6031  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
2bfa6038  8bc7                 MOV EAX,EDI
2bfa603a  5f                   POP EDI
2bfa603b  5e                   POP ESI
2bfa603c  c3                   RET
2bfa603d  56                   PUSH ESI
2bfa603e  e8fde9ffff           CALL 0x2bfa4a40
2bfa6043  83c404               ADD ESP,0x4
2bfa6046  56                   PUSH ESI
2bfa6047  e814000000           CALL 0x2bfa6060
2bfa604c  83c404               ADD ESP,0x4
2bfa604f  8bf8                 MOV EDI,EAX
2bfa6051  56                   PUSH ESI
2bfa6052  e859eaffff           CALL 0x2bfa4ab0
2bfa6057  83c404               ADD ESP,0x4
2bfa605a  8bc7                 MOV EAX,EDI
2bfa605c  5f                   POP EDI
2bfa605d  5e                   POP ESI
2bfa605e  c3                   RET
compiler_data_2bfa605f:
2bfa605f  db[1] 

; ==== FUNCTION __fclose_lk entry=2bfa6060 sig=int __cdecl __fclose_lk(FILE * param_1)
2bfa6060  56                   PUSH ESI
2bfa6061  57                   PUSH EDI
2bfa6062  bfffffffff           MOV EDI,0xffffffff
2bfa6067  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa606b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
2bfa606f  7442                 JZ 0x2bfa60b3
2bfa6071  56                   PUSH ESI
2bfa6072  e899f5ffff           CALL 0x2bfa5610
2bfa6077  83c404               ADD ESP,0x4
2bfa607a  8bf8                 MOV EDI,EAX
2bfa607c  56                   PUSH ESI
2bfa607d  e85effffff           CALL 0x2bfa5fe0
2bfa6082  83c404               ADD ESP,0x4
2bfa6085  8b4610               MOV EAX,dword ptr [ESI + 0x10]
2bfa6088  50                   PUSH EAX
2bfa6089  e842030000           CALL 0x2bfa63d0
2bfa608e  83c404               ADD ESP,0x4
2bfa6091  85c0                 TEST EAX,EAX
2bfa6093  7d07                 JGE 0x2bfa609c
2bfa6095  bfffffffff           MOV EDI,0xffffffff
2bfa609a  eb17                 JMP 0x2bfa60b3
2bfa609c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
2bfa609f  85c0                 TEST EAX,EAX
2bfa60a1  7410                 JZ 0x2bfa60b3
2bfa60a3  50                   PUSH EAX
2bfa60a4  e8f7c3ffff           CALL 0x2bfa24a0
2bfa60a9  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
2bfa60b0  83c404               ADD ESP,0x4
2bfa60b3  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
2bfa60ba  8bc7                 MOV EAX,EDI
2bfa60bc  5f                   POP EDI
2bfa60bd  5e                   POP ESI
2bfa60be  c3                   RET
compiler_data_2bfa60bf:
2bfa60bf  db[1] 

; ==== FUNCTION __free_osfhnd entry=2bfa60c0 sig=int __cdecl __free_osfhnd(int param_1)
2bfa60c0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa60c4  56                   PUSH ESI
2bfa60c5  57                   PUSH EDI
2bfa60c6  390da04afb2b         CMP dword ptr [0x2bfb4aa0],ECX
2bfa60cc  7665                 JBE 0x2bfa6133
2bfa60ce  8bc1                 MOV EAX,ECX
2bfa60d0  83e0e7               AND EAX,0xffffffe7
2bfa60d3  c1f803               SAR EAX,0x3
2bfa60d6  8db8b04afb2b         LEA EDI,[EAX + 0x2bfb4ab0]
2bfa60dc  8bc1                 MOV EAX,ECX
2bfa60de  83e01f               AND EAX,0x1f
2bfa60e1  c1e002               SHL EAX,0x2
2bfa60e4  8d34c0               LEA ESI,[EAX + EAX*0x8]
2bfa60e7  8b07                 MOV EAX,dword ptr [EDI]
2bfa60e9  03c6                 ADD EAX,ESI
2bfa60eb  f6400401             TEST byte ptr [EAX + 0x4],0x1
2bfa60ef  7442                 JZ 0x2bfa6133
2bfa60f1  8338ff               CMP dword ptr [EAX],-0x1
2bfa60f4  743d                 JZ 0x2bfa6133
2bfa60f6  833dac08fb2b01       CMP dword ptr [0x2bfb08ac],0x1
2bfa60fd  7526                 JNZ 0x2bfa6125
2bfa60ff  85c9                 TEST ECX,ECX
2bfa6101  740c                 JZ 0x2bfa610f
2bfa6103  83f901               CMP ECX,0x1
2bfa6106  740d                 JZ 0x2bfa6115
2bfa6108  83f902               CMP ECX,0x2
2bfa610b  740e                 JZ 0x2bfa611b
2bfa610d  eb16                 JMP 0x2bfa6125
2bfa610f  6a00                 PUSH 0x0
2bfa6111  6af6                 PUSH -0xa
2bfa6113  eb0a                 JMP 0x2bfa611f
2bfa6115  6a00                 PUSH 0x0
2bfa6117  6af5                 PUSH -0xb
2bfa6119  eb04                 JMP 0x2bfa611f
2bfa611b  6a00                 PUSH 0x0
2bfa611d  6af4                 PUSH -0xc
2bfa611f  ff15b054fb2b         CALL dword ptr [0x2bfb54b0]
2bfa6125  8b07                 MOV EAX,dword ptr [EDI]
2bfa6127  5f                   POP EDI
2bfa6128  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
2bfa612f  33c0                 XOR EAX,EAX
2bfa6131  5e                   POP ESI
2bfa6132  c3                   RET
2bfa6133  e898ccffff           CALL 0x2bfa2dd0
2bfa6138  c70009000000         MOV dword ptr [EAX],0x9
2bfa613e  e89dccffff           CALL 0x2bfa2de0
2bfa6143  5f                   POP EDI
2bfa6144  c70000000000         MOV dword ptr [EAX],0x0
2bfa614a  b8ffffffff           MOV EAX,0xffffffff
2bfa614f  5e                   POP ESI
2bfa6150  c3                   RET
compiler_data_2bfa6151:
2bfa6151  db[15] 

; ==== FUNCTION FUN_2bfa6160 entry=2bfa6160 sig=undefined4 __cdecl FUN_2bfa6160(uint param_1)
2bfa6160  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa6164  390da04afb2b         CMP dword ptr [0x2bfb4aa0],ECX
2bfa616a  7622                 JBE 0x2bfa618e
2bfa616c  8bc1                 MOV EAX,ECX
2bfa616e  83e11f               AND ECX,0x1f
2bfa6171  c1e102               SHL ECX,0x2
2bfa6174  83e0e7               AND EAX,0xffffffe7
2bfa6177  c1f803               SAR EAX,0x3
2bfa617a  8d14c9               LEA EDX,[ECX + ECX*0x8]
2bfa617d  8b80b04afb2b         MOV EAX,dword ptr [EAX + 0x2bfb4ab0]
2bfa6183  03c2                 ADD EAX,EDX
2bfa6185  f6400401             TEST byte ptr [EAX + 0x4],0x1
2bfa6189  7403                 JZ 0x2bfa618e
2bfa618b  8b00                 MOV EAX,dword ptr [EAX]
2bfa618d  c3                   RET
2bfa618e  e83dccffff           CALL 0x2bfa2dd0
2bfa6193  c70009000000         MOV dword ptr [EAX],0x9
2bfa6199  e842ccffff           CALL 0x2bfa2de0
2bfa619e  c70000000000         MOV dword ptr [EAX],0x0
2bfa61a4  b8ffffffff           MOV EAX,0xffffffff
2bfa61a9  c3                   RET
compiler_data_2bfa61aa:
2bfa61aa  db[6] 

; ==== FUNCTION __lock_fhandle entry=2bfa61b0 sig=int __cdecl __lock_fhandle(int _Filehandle)
2bfa61b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa61b4  53                   PUSH EBX
2bfa61b5  56                   PUSH ESI
2bfa61b6  8bc8                 MOV ECX,EAX
2bfa61b8  57                   PUSH EDI
2bfa61b9  83e1e7               AND ECX,0xffffffe7
2bfa61bc  c1f903               SAR ECX,0x3
2bfa61bf  83e01f               AND EAX,0x1f
2bfa61c2  c1e002               SHL EAX,0x2
2bfa61c5  8db9b04afb2b         LEA EDI,[ECX + 0x2bfb4ab0]
2bfa61cb  8d34c0               LEA ESI,[EAX + EAX*0x8]
2bfa61ce  8b1f                 MOV EBX,dword ptr [EDI]
2bfa61d0  03de                 ADD EBX,ESI
2bfa61d2  837b0800             CMP dword ptr [EBX + 0x8],0x0
2bfa61d6  7527                 JNZ 0x2bfa61ff
2bfa61d8  6a11                 PUSH 0x11
2bfa61da  e8d1e7ffff           CALL 0x2bfa49b0
2bfa61df  83c404               ADD ESP,0x4
2bfa61e2  837b0800             CMP dword ptr [EBX + 0x8],0x0
2bfa61e6  750d                 JNZ 0x2bfa61f5
2bfa61e8  8d430c               LEA EAX,[EBX + 0xc]
2bfa61eb  50                   PUSH EAX
2bfa61ec  ff15c454fb2b         CALL dword ptr [0x2bfb54c4]
2bfa61f2  ff4308               INC dword ptr [EBX + 0x8]
2bfa61f5  6a11                 PUSH 0x11
2bfa61f7  e824e8ffff           CALL 0x2bfa4a20
2bfa61fc  83c404               ADD ESP,0x4
2bfa61ff  8b07                 MOV EAX,dword ptr [EDI]
2bfa6201  03c6                 ADD EAX,ESI
2bfa6203  83c00c               ADD EAX,0xc
2bfa6206  50                   PUSH EAX
2bfa6207  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfa620d  5f                   POP EDI
2bfa620e  5e                   POP ESI
2bfa620f  5b                   POP EBX
2bfa6210  c3                   RET
compiler_data_2bfa6211:
2bfa6211  db[15] 

; ==== FUNCTION __unlock_fhandle entry=2bfa6220 sig=void __cdecl __unlock_fhandle(int _Filehandle)
2bfa6220  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa6224  8bc1                 MOV EAX,ECX
2bfa6226  83e11f               AND ECX,0x1f
2bfa6229  c1e102               SHL ECX,0x2
2bfa622c  83e0e7               AND EAX,0xffffffe7
2bfa622f  c1f803               SAR EAX,0x3
2bfa6232  8d14c9               LEA EDX,[ECX + ECX*0x8]
2bfa6235  8b80b04afb2b         MOV EAX,dword ptr [EAX + 0x2bfb4ab0]
2bfa623b  03c2                 ADD EAX,EDX
2bfa623d  83c00c               ADD EAX,0xc
2bfa6240  50                   PUSH EAX
2bfa6241  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfa6247  c3                   RET
compiler_data_2bfa6248:
2bfa6248  db[8] 

; ==== FUNCTION __lseek_lk entry=2bfa6250 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
2bfa6250  56                   PUSH ESI
2bfa6251  57                   PUSH EDI
2bfa6252  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa6256  56                   PUSH ESI
2bfa6257  e804ffffff           CALL 0x2bfa6160
2bfa625c  83c404               ADD ESP,0x4
2bfa625f  83f8ff               CMP EAX,-0x1
2bfa6262  7513                 JNZ 0x2bfa6277
2bfa6264  e867cbffff           CALL 0x2bfa2dd0
2bfa6269  5f                   POP EDI
2bfa626a  c70009000000         MOV dword ptr [EAX],0x9
2bfa6270  b8ffffffff           MOV EAX,0xffffffff
2bfa6275  5e                   POP ESI
2bfa6276  c3                   RET
2bfa6277  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa627b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
2bfa627f  51                   PUSH ECX
2bfa6280  6a00                 PUSH 0x0
2bfa6282  52                   PUSH EDX
2bfa6283  50                   PUSH EAX
2bfa6284  ff15e854fb2b         CALL dword ptr [0x2bfb54e8]
2bfa628a  83f8ff               CMP EAX,-0x1
2bfa628d  8bf8                 MOV EDI,EAX
2bfa628f  b800000000           MOV EAX,0x0
2bfa6294  7506                 JNZ 0x2bfa629c
2bfa6296  ff152c55fb2b         CALL dword ptr [0x2bfb552c]
2bfa629c  85c0                 TEST EAX,EAX
2bfa629e  7411                 JZ 0x2bfa62b1
2bfa62a0  50                   PUSH EAX
2bfa62a1  e8aacaffff           CALL 0x2bfa2d50
2bfa62a6  83c404               ADD ESP,0x4
2bfa62a9  b8ffffffff           MOV EAX,0xffffffff
2bfa62ae  5f                   POP EDI
2bfa62af  5e                   POP ESI
2bfa62b0  c3                   RET
2bfa62b1  8bc6                 MOV EAX,ESI
2bfa62b3  83e61f               AND ESI,0x1f
2bfa62b6  c1e602               SHL ESI,0x2
2bfa62b9  83e0e7               AND EAX,0xffffffe7
2bfa62bc  c1f803               SAR EAX,0x3
2bfa62bf  8b88b04afb2b         MOV ECX,dword ptr [EAX + 0x2bfb4ab0]
2bfa62c5  8d04f6               LEA EAX,[ESI + ESI*0x8]
2bfa62c8  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
2bfa62cd  8bc7                 MOV EAX,EDI
2bfa62cf  5f                   POP EDI
2bfa62d0  5e                   POP ESI
2bfa62d1  c3                   RET
compiler_data_2bfa62d2:
2bfa62d2  db[14] 

; ==== FUNCTION FUN_2bfa62e0 entry=2bfa62e0 sig=undefined8 __stdcall FUN_2bfa62e0(uint param_1, uint param_2, uint param_3, uint param_4)
2bfa62e0  53                   PUSH EBX
2bfa62e1  56                   PUSH ESI
2bfa62e2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa62e6  0bc0                 OR EAX,EAX
2bfa62e8  7518                 JNZ 0x2bfa6302
2bfa62ea  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa62ee  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa62f2  33d2                 XOR EDX,EDX
2bfa62f4  f7f1                 DIV ECX
2bfa62f6  8bd8                 MOV EBX,EAX
2bfa62f8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa62fc  f7f1                 DIV ECX
2bfa62fe  8bd3                 MOV EDX,EBX
2bfa6300  eb41                 JMP 0x2bfa6343
2bfa6302  8bc8                 MOV ECX,EAX
2bfa6304  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
2bfa6308  8b542410             MOV EDX,dword ptr [ESP + 0x10]
2bfa630c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa6310  d1e9                 SHR ECX,0x1
2bfa6312  d1db                 RCR EBX,0x1
2bfa6314  d1ea                 SHR EDX,0x1
2bfa6316  d1d8                 RCR EAX,0x1
2bfa6318  0bc9                 OR ECX,ECX
2bfa631a  75f4                 JNZ 0x2bfa6310
2bfa631c  f7f3                 DIV EBX
2bfa631e  8bf0                 MOV ESI,EAX
2bfa6320  f7642418             MUL dword ptr [ESP + 0x18]
2bfa6324  8bc8                 MOV ECX,EAX
2bfa6326  8b442414             MOV EAX,dword ptr [ESP + 0x14]
2bfa632a  f7e6                 MUL ESI
2bfa632c  03d1                 ADD EDX,ECX
2bfa632e  720e                 JC 0x2bfa633e
2bfa6330  3b542410             CMP EDX,dword ptr [ESP + 0x10]
2bfa6334  7708                 JA 0x2bfa633e
2bfa6336  7207                 JC 0x2bfa633f
2bfa6338  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
2bfa633c  7601                 JBE 0x2bfa633f
2bfa633e  4e                   DEC ESI
2bfa633f  33d2                 XOR EDX,EDX
2bfa6341  8bc6                 MOV EAX,ESI
2bfa6343  5e                   POP ESI
2bfa6344  5b                   POP EBX
2bfa6345  c21000               RET 0x10

; ==== FUNCTION __break entry=2bfa6348 sig=noreturn undefined __stdcall __break(void)
2bfa6348  cc                   INT3

; ==== FUNCTION __break entry=2bfa6349 sig=noreturn undefined __stdcall __break(void)
2bfa6349  cc                   INT3

; ==== FUNCTION __break entry=2bfa634a sig=noreturn undefined __stdcall __break(void)
2bfa634a  cc                   INT3

; ==== FUNCTION __break entry=2bfa634b sig=noreturn undefined __stdcall __break(void)
2bfa634b  cc                   INT3

; ==== FUNCTION __break entry=2bfa634c sig=noreturn undefined __stdcall __break(void)
2bfa634c  cc                   INT3

; ==== FUNCTION __break entry=2bfa634d sig=noreturn undefined __stdcall __break(void)
2bfa634d  cc                   INT3

; ==== FUNCTION __break entry=2bfa634e sig=noreturn undefined __stdcall __break(void)
2bfa634e  cc                   INT3

; ==== FUNCTION __break entry=2bfa634f sig=noreturn undefined __stdcall __break(void)
2bfa634f  cc                   INT3

; ==== FUNCTION FUN_2bfa6350 entry=2bfa6350 sig=undefined8 __stdcall FUN_2bfa6350(uint param_1, uint param_2, uint param_3, uint param_4)
2bfa6350  53                   PUSH EBX
2bfa6351  8b442414             MOV EAX,dword ptr [ESP + 0x14]
2bfa6355  0bc0                 OR EAX,EAX
2bfa6357  7518                 JNZ 0x2bfa6371
2bfa6359  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa635d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa6361  33d2                 XOR EDX,EDX
2bfa6363  f7f1                 DIV ECX
2bfa6365  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa6369  f7f1                 DIV ECX
2bfa636b  8bc2                 MOV EAX,EDX
2bfa636d  33d2                 XOR EDX,EDX
2bfa636f  eb50                 JMP 0x2bfa63c1

; ==== FUNCTION FUN_2bfa6371 entry=2bfa6371 sig=undefined8 __stdcall FUN_2bfa6371(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
2bfa6371  8bc8                 MOV ECX,EAX
2bfa6373  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
2bfa6377  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
2bfa637b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa637f  d1e9                 SHR ECX,0x1
2bfa6381  d1db                 RCR EBX,0x1
2bfa6383  d1ea                 SHR EDX,0x1
2bfa6385  d1d8                 RCR EAX,0x1
2bfa6387  0bc9                 OR ECX,ECX
2bfa6389  75f4                 JNZ 0x2bfa637f
2bfa638b  f7f3                 DIV EBX
2bfa638d  8bc8                 MOV ECX,EAX
2bfa638f  f7642414             MUL dword ptr [ESP + 0x14]
2bfa6393  91                   XCHG EAX,ECX
2bfa6394  f7642410             MUL dword ptr [ESP + 0x10]
2bfa6398  03d1                 ADD EDX,ECX
2bfa639a  720e                 JC 0x2bfa63aa
2bfa639c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
2bfa63a0  7708                 JA 0x2bfa63aa
2bfa63a2  720e                 JC 0x2bfa63b2
2bfa63a4  3b442408             CMP EAX,dword ptr [ESP + 0x8]
2bfa63a8  7608                 JBE 0x2bfa63b2
2bfa63aa  2b442410             SUB EAX,dword ptr [ESP + 0x10]
2bfa63ae  1b542414             SBB EDX,dword ptr [ESP + 0x14]
2bfa63b2  2b442408             SUB EAX,dword ptr [ESP + 0x8]
2bfa63b6  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
2bfa63ba  f7da                 NEG EDX
2bfa63bc  f7d8                 NEG EAX
2bfa63be  83da00               SBB EDX,0x0
2bfa63c1  5b                   POP EBX
2bfa63c2  c21000               RET 0x10

; ==== FUNCTION __break entry=2bfa63c5 sig=noreturn undefined __stdcall __break(void)
2bfa63c5  cc                   INT3

; ==== FUNCTION __break entry=2bfa63c6 sig=noreturn undefined __stdcall __break(void)
2bfa63c6  cc                   INT3

; ==== FUNCTION __break entry=2bfa63c7 sig=noreturn undefined __stdcall __break(void)
2bfa63c7  cc                   INT3

; ==== FUNCTION __break entry=2bfa63c8 sig=noreturn undefined __stdcall __break(void)
2bfa63c8  cc                   INT3

; ==== FUNCTION __break entry=2bfa63c9 sig=noreturn undefined __stdcall __break(void)
2bfa63c9  cc                   INT3

; ==== FUNCTION __break entry=2bfa63ca sig=noreturn undefined __stdcall __break(void)
2bfa63ca  cc                   INT3

; ==== FUNCTION __break entry=2bfa63cb sig=noreturn undefined __stdcall __break(void)
2bfa63cb  cc                   INT3

; ==== FUNCTION __break entry=2bfa63cc sig=noreturn undefined __stdcall __break(void)
2bfa63cc  cc                   INT3

; ==== FUNCTION __break entry=2bfa63cd sig=noreturn undefined __stdcall __break(void)
2bfa63cd  cc                   INT3

; ==== FUNCTION __break entry=2bfa63ce sig=noreturn undefined __stdcall __break(void)
2bfa63ce  cc                   INT3

; ==== FUNCTION __break entry=2bfa63cf sig=noreturn undefined __stdcall __break(void)
2bfa63cf  cc                   INT3

; ==== FUNCTION __close entry=2bfa63d0 sig=int __cdecl __close(int _FileHandle)
2bfa63d0  56                   PUSH ESI
2bfa63d1  57                   PUSH EDI
2bfa63d2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa63d6  3935a04afb2b         CMP dword ptr [0x2bfb4aa0],ESI
2bfa63dc  7642                 JBE 0x2bfa6420
2bfa63de  8bc6                 MOV EAX,ESI
2bfa63e0  8bce                 MOV ECX,ESI
2bfa63e2  83e0e7               AND EAX,0xffffffe7
2bfa63e5  83e11f               AND ECX,0x1f
2bfa63e8  c1f803               SAR EAX,0x3
2bfa63eb  c1e102               SHL ECX,0x2
2bfa63ee  8b90b04afb2b         MOV EDX,dword ptr [EAX + 0x2bfb4ab0]
2bfa63f4  8d04c9               LEA EAX,[ECX + ECX*0x8]
2bfa63f7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
2bfa63fc  7422                 JZ 0x2bfa6420
2bfa63fe  56                   PUSH ESI
2bfa63ff  e8acfdffff           CALL 0x2bfa61b0
2bfa6404  83c404               ADD ESP,0x4
2bfa6407  56                   PUSH ESI
2bfa6408  e833000000           CALL 0x2bfa6440
2bfa640d  83c404               ADD ESP,0x4
2bfa6410  8bf8                 MOV EDI,EAX
2bfa6412  56                   PUSH ESI
2bfa6413  e808feffff           CALL 0x2bfa6220
2bfa6418  83c404               ADD ESP,0x4
2bfa641b  8bc7                 MOV EAX,EDI
2bfa641d  5f                   POP EDI
2bfa641e  5e                   POP ESI
2bfa641f  c3                   RET
2bfa6420  e8abc9ffff           CALL 0x2bfa2dd0
2bfa6425  c70009000000         MOV dword ptr [EAX],0x9
2bfa642b  e8b0c9ffff           CALL 0x2bfa2de0
2bfa6430  5f                   POP EDI
2bfa6431  c70000000000         MOV dword ptr [EAX],0x0
2bfa6437  b8ffffffff           MOV EAX,0xffffffff
2bfa643c  5e                   POP ESI
2bfa643d  c3                   RET
compiler_data_2bfa643e:
2bfa643e  db[2] 

; ==== FUNCTION __close_lk entry=2bfa6440 sig=undefined4 __cdecl __close_lk(uint param_1)
2bfa6440  56                   PUSH ESI
2bfa6441  57                   PUSH EDI
2bfa6442  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa6446  83fe01               CMP ESI,0x1
2bfa6449  7405                 JZ 0x2bfa6450
2bfa644b  83fe02               CMP ESI,0x2
2bfa644e  751a                 JNZ 0x2bfa646a
2bfa6450  6a02                 PUSH 0x2
2bfa6452  e809fdffff           CALL 0x2bfa6160
2bfa6457  83c404               ADD ESP,0x4
2bfa645a  8bf8                 MOV EDI,EAX
2bfa645c  6a01                 PUSH 0x1
2bfa645e  e8fdfcffff           CALL 0x2bfa6160
2bfa6463  83c404               ADD ESP,0x4
2bfa6466  3bf8                 CMP EDI,EAX
2bfa6468  741e                 JZ 0x2bfa6488
2bfa646a  56                   PUSH ESI
2bfa646b  e8f0fcffff           CALL 0x2bfa6160
2bfa6470  83c404               ADD ESP,0x4
2bfa6473  50                   PUSH EAX
2bfa6474  ff152055fb2b         CALL dword ptr [0x2bfb5520]
2bfa647a  85c0                 TEST EAX,EAX
2bfa647c  750a                 JNZ 0x2bfa6488
2bfa647e  ff152c55fb2b         CALL dword ptr [0x2bfb552c]
2bfa6484  8bf8                 MOV EDI,EAX
2bfa6486  eb02                 JMP 0x2bfa648a
2bfa6488  33ff                 XOR EDI,EDI
2bfa648a  56                   PUSH ESI
2bfa648b  e830fcffff           CALL 0x2bfa60c0
2bfa6490  83c404               ADD ESP,0x4
2bfa6493  85ff                 TEST EDI,EDI
2bfa6495  7411                 JZ 0x2bfa64a8
2bfa6497  57                   PUSH EDI
2bfa6498  e8b3c8ffff           CALL 0x2bfa2d50
2bfa649d  83c404               ADD ESP,0x4
2bfa64a0  b8ffffffff           MOV EAX,0xffffffff
2bfa64a5  5f                   POP EDI
2bfa64a6  5e                   POP ESI
2bfa64a7  c3                   RET
2bfa64a8  8bc6                 MOV EAX,ESI
2bfa64aa  83e61f               AND ESI,0x1f
2bfa64ad  c1e602               SHL ESI,0x2
2bfa64b0  83e0e7               AND EAX,0xffffffe7
2bfa64b3  c1f803               SAR EAX,0x3
2bfa64b6  5f                   POP EDI
2bfa64b7  8b88b04afb2b         MOV ECX,dword ptr [EAX + 0x2bfb4ab0]
2bfa64bd  8d04f6               LEA EAX,[ESI + ESI*0x8]
2bfa64c0  5e                   POP ESI
2bfa64c1  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
2bfa64c6  33c0                 XOR EAX,EAX
2bfa64c8  c3                   RET
compiler_data_2bfa64c9:
2bfa64c9  db[7] 

; ==== FUNCTION FUN_2bfa64d0 entry=2bfa64d0 sig=undefined __stdcall FUN_2bfa64d0(void)
2bfa64d0  6a02                 PUSH 0x2
2bfa64d2  e8d9c2ffff           CALL 0x2bfa27b0
2bfa64d7  83c404               ADD ESP,0x4
2bfa64da  c3                   RET
compiler_data_2bfa64db:
2bfa64db  db[1] 

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=2bfa64dc sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
2bfa64dc  ff255854fb2b         JMP dword ptr [0x2bfb5458]

; ==== FUNCTION WINSPOOL.DRV::ClosePrinter entry=2bfa64e2 sig=BOOL __stdcall ClosePrinter(HANDLE hPrinter)
2bfa64e2  ff25a456fb2b         JMP dword ptr [0x2bfb56a4]

; ==== FUNCTION WINSPOOL.DRV::DocumentPropertiesA entry=2bfa64e8 sig=LONG __stdcall DocumentPropertiesA(HWND hWnd, HANDLE hPrinter, LPSTR pDeviceName, PDEVMODEA pDevModeOutput, PDEVMODEA pDevModeInput, DWORD fMode)
2bfa64e8  ff25a056fb2b         JMP dword ptr [0x2bfb56a0]

; ==== FUNCTION WINSPOOL.DRV::OpenPrinterA entry=2bfa64ee sig=BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
2bfa64ee  ff259c56fb2b         JMP dword ptr [0x2bfb569c]

; ==== FUNCTION CSimpleException::InitString entry=2bfa64f4 sig=void __thiscall InitString(CSimpleException * this)
2bfa64f4  56                   PUSH ESI
2bfa64f5  6880000000           PUSH 0x80
2bfa64fa  8d4114               LEA EAX,[ECX + 0x14]
2bfa64fd  8bf1                 MOV ESI,ECX
2bfa64ff  50                   PUSH EAX
2bfa6500  ffb694000000         PUSH dword ptr [ESI + 0x94]
2bfa6506  c7460c01000000       MOV dword ptr [ESI + 0xc],0x1
2bfa650d  e890050000           CALL 0x2bfa6aa2
2bfa6512  83f801               CMP EAX,0x1
2bfa6515  1bc0                 SBB EAX,EAX
2bfa6517  40                   INC EAX
2bfa6518  894610               MOV dword ptr [ESI + 0x10],EAX
2bfa651b  5e                   POP ESI
2bfa651c  c3                   RET

; ==== FUNCTION FUN_2bfa651d entry=2bfa651d sig=undefined4 __thiscall FUN_2bfa651d(void * this, LPSTR param_1, int param_2, undefined4 * param_3)
2bfa651d  55                   PUSH EBP
2bfa651e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa6522  8bec                 MOV EBP,ESP
2bfa6524  56                   PUSH ESI
2bfa6525  8bf1                 MOV ESI,ECX
2bfa6527  33c9                 XOR ECX,ECX
2bfa6529  85c0                 TEST EAX,EAX
2bfa652b  7402                 JZ 0x2bfa652f
2bfa652d  8908                 MOV dword ptr [EAX],ECX
2bfa652f  837e0c00             CMP dword ptr [ESI + 0xc],0x0
2bfa6533  7507                 JNZ 0x2bfa653c
2bfa6535  8bce                 MOV ECX,ESI
2bfa6537  e8b8ffffff           CALL 0x2bfa64f4
2bfa653c  837e1000             CMP dword ptr [ESI + 0x10],0x0
2bfa6540  7412                 JZ 0x2bfa6554
2bfa6542  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa6545  8d4e14               LEA ECX,[ESI + 0x14]
2bfa6548  51                   PUSH ECX
2bfa6549  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa654c  ff150455fb2b         CALL dword ptr [0x2bfb5504]
2bfa6552  eb06                 JMP 0x2bfa655a
2bfa6554  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa6557  c60000               MOV byte ptr [EAX],0x0
2bfa655a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
2bfa655d  5e                   POP ESI
2bfa655e  5d                   POP EBP
2bfa655f  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa6562 entry=2bfa6562 sig=undefined __stdcall FUN_2bfa6562(void)
2bfa6562  83ec04               SUB ESP,0x4
2bfa6565  8d442400             LEA EAX,[ESP]
2bfa6569  68b8e8fa2b           PUSH 0x2bfae8b8
2bfa656e  c7442404001afb2b     MOV dword ptr [ESP + 0x4],0x2bfb1a00
2bfa6576  50                   PUSH EAX
2bfa6577  e8d4c3ffff           CALL 0x2bfa2950
2bfa657c  83c404               ADD ESP,0x4
2bfa657f  c3                   RET

; ==== FUNCTION FUN_2bfa6580 entry=2bfa6580 sig=undefined __stdcall FUN_2bfa6580(undefined4 * param_1, int param_2, int param_3)
2bfa6580  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa6584  0faf442408           IMUL EAX,dword ptr [ESP + 0x8]
2bfa6589  83c004               ADD EAX,0x4
2bfa658c  50                   PUSH EAX
2bfa658d  e802030000           CALL 0x2bfa6894
2bfa6592  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
2bfa6596  83c404               ADD ESP,0x4
2bfa6599  8b11                 MOV EDX,dword ptr [ECX]
2bfa659b  8910                 MOV dword ptr [EAX],EDX
2bfa659d  8901                 MOV dword ptr [ECX],EAX
2bfa659f  c20c00               RET 0xc

; ==== FUNCTION CPlex::FreeDataChain entry=2bfa65a2 sig=void __thiscall FreeDataChain(CPlex * this)
2bfa65a2  56                   PUSH ESI
2bfa65a3  85c9                 TEST ECX,ECX
2bfa65a5  7411                 JZ 0x2bfa65b8
2bfa65a7  8b31                 MOV ESI,dword ptr [ECX]
2bfa65a9  51                   PUSH ECX
2bfa65aa  e817030000           CALL 0x2bfa68c6
2bfa65af  83c404               ADD ESP,0x4
2bfa65b2  8bce                 MOV ECX,ESI
2bfa65b4  85f6                 TEST ESI,ESI
2bfa65b6  75ef                 JNZ 0x2bfa65a7
2bfa65b8  5e                   POP ESI
2bfa65b9  c3                   RET

; ==== FUNCTION CMapPtrToPtr::CMapPtrToPtr entry=2bfa65ba sig=undefined __thiscall CMapPtrToPtr(CMapPtrToPtr * this, int param_1)
2bfa65ba  b81166fa2b           MOV EAX,0x2bfa6611
2bfa65bf  e87cc2ffff           CALL 0x2bfa2840
2bfa65c4  83ec04               SUB ESP,0x4
2bfa65c7  33c0                 XOR EAX,EAX
2bfa65c9  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa65cc  56                   PUSH ESI
2bfa65cd  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa65d0  c701ccd4fa2b         MOV dword ptr [ECX],0x2bfad4cc
2bfa65d6  c7017cd5fa2b         MOV dword ptr [ECX],0x2bfad57c
2bfa65dc  894104               MOV dword ptr [ECX + 0x4],EAX
2bfa65df  89410c               MOV dword ptr [ECX + 0xc],EAX
2bfa65e2  894110               MOV dword ptr [ECX + 0x10],EAX
2bfa65e5  894114               MOV dword ptr [ECX + 0x14],EAX
2bfa65e8  8bf1                 MOV ESI,ECX
2bfa65ea  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa65ed  8bc6                 MOV EAX,ESI
2bfa65ef  c7460811000000       MOV dword ptr [ESI + 0x8],0x11
2bfa65f6  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa65fd  894e18               MOV dword ptr [ESI + 0x18],ECX
2bfa6600  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa6603  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa660a  5e                   POP ESI
2bfa660b  8be5                 MOV ESP,EBP
2bfa660d  5d                   POP EBP
2bfa660e  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa6611 entry=2bfa6611 sig=undefined __cdecl FUN_2bfa6611(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa6611  b840eefa2b           MOV EAX,0x2bfaee40
2bfa6616  e955bbffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa661b entry=2bfa661b sig=undefined __stdcall FUN_2bfa661b(void)
2bfa661b  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa661e  e928b3ffff           JMP 0x2bfa194b

; ==== FUNCTION FUN_2bfa6623 entry=2bfa6623 sig=LPVOID __thiscall FUN_2bfa6623(void * this, byte param_1)
2bfa6623  56                   PUSH ESI
2bfa6624  8bf1                 MOV ESI,ECX
2bfa6626  e894000000           CALL 0x2bfa66bf
2bfa662b  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfa6630  7409                 JZ 0x2bfa663b
2bfa6632  56                   PUSH ESI
2bfa6633  e88e020000           CALL 0x2bfa68c6
2bfa6638  83c404               ADD ESP,0x4
2bfa663b  8bc6                 MOV EAX,ESI
2bfa663d  5e                   POP ESI
2bfa663e  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa6641 entry=2bfa6641 sig=undefined __thiscall FUN_2bfa6641(void * this, int param_1, int param_2)
2bfa6641  53                   PUSH EBX
2bfa6642  56                   PUSH ESI
2bfa6643  57                   PUSH EDI
2bfa6644  33db                 XOR EBX,EBX
2bfa6646  8d7104               LEA ESI,[ECX + 0x4]
2bfa6649  55                   PUSH EBP
2bfa664a  8bf9                 MOV EDI,ECX
2bfa664c  8b06                 MOV EAX,dword ptr [ESI]
2bfa664e  85c0                 TEST EAX,EAX
2bfa6650  740b                 JZ 0x2bfa665d
2bfa6652  50                   PUSH EAX
2bfa6653  e86e020000           CALL 0x2bfa68c6
2bfa6658  83c404               ADD ESP,0x4
2bfa665b  891e                 MOV dword ptr [ESI],EBX
2bfa665d  837c241800           CMP dword ptr [ESP + 0x18],0x0
2bfa6662  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
2bfa6666  741e                 JZ 0x2bfa6686
2bfa6668  8d2c9d00000000       LEA EBP,[EBX*0x4 + 0x0]
2bfa666f  55                   PUSH EBP
2bfa6670  e81f020000           CALL 0x2bfa6894
2bfa6675  83c404               ADD ESP,0x4
2bfa6678  8906                 MOV dword ptr [ESI],EAX
2bfa667a  55                   PUSH EBP
2bfa667b  6a00                 PUSH 0x0
2bfa667d  50                   PUSH EAX
2bfa667e  e86dc4ffff           CALL 0x2bfa2af0
2bfa6683  83c40c               ADD ESP,0xc
2bfa6686  5d                   POP EBP
2bfa6687  895f08               MOV dword ptr [EDI + 0x8],EBX
2bfa668a  5f                   POP EDI
2bfa668b  5e                   POP ESI
2bfa668c  5b                   POP EBX
2bfa668d  c20800               RET 0x8

; ==== FUNCTION RemoveAll entry=2bfa6690 sig=undefined __fastcall RemoveAll(int param_1)
2bfa6690  56                   PUSH ESI
2bfa6691  57                   PUSH EDI
2bfa6692  8b4104               MOV EAX,dword ptr [ECX + 0x4]
2bfa6695  8bf9                 MOV EDI,ECX
2bfa6697  33f6                 XOR ESI,ESI
2bfa6699  85c0                 TEST EAX,EAX
2bfa669b  740c                 JZ 0x2bfa66a9
2bfa669d  50                   PUSH EAX
2bfa669e  e823020000           CALL 0x2bfa68c6
2bfa66a3  83c404               ADD ESP,0x4
2bfa66a6  897704               MOV dword ptr [EDI + 0x4],ESI
2bfa66a9  33f6                 XOR ESI,ESI
2bfa66ab  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
2bfa66ae  89770c               MOV dword ptr [EDI + 0xc],ESI
2bfa66b1  897710               MOV dword ptr [EDI + 0x10],ESI
2bfa66b4  e8e9feffff           CALL 0x2bfa65a2
2bfa66b9  897714               MOV dword ptr [EDI + 0x14],ESI
2bfa66bc  5f                   POP EDI
2bfa66bd  5e                   POP ESI
2bfa66be  c3                   RET

; ==== FUNCTION FID_conflict:~CMapPtrToWord entry=2bfa66bf sig=undefined __stdcall FID_conflict:~CMapPtrToWord(void)
2bfa66bf  b8fa66fa2b           MOV EAX,0x2bfa66fa
2bfa66c4  e877c1ffff           CALL 0x2bfa2840
2bfa66c9  83ec04               SUB ESP,0x4
2bfa66cc  c7017cd5fa2b         MOV dword ptr [ECX],0x2bfad57c
2bfa66d2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa66d9  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa66dc  e8afffffff           CALL 0x2bfa6690
2bfa66e1  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa66e8  e817000000           CALL 0x2bfa6704
2bfa66ed  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa66f0  8be5                 MOV ESP,EBP
2bfa66f2  64a300000000         MOV FS:[0x0],EAX
2bfa66f8  5d                   POP EBP
2bfa66f9  c3                   RET

; ==== FUNCTION FUN_2bfa66fa entry=2bfa66fa sig=undefined __cdecl FUN_2bfa66fa(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa66fa  b868eefa2b           MOV EAX,0x2bfaee68
2bfa66ff  e96cbaffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa6704 entry=2bfa6704 sig=undefined __stdcall FUN_2bfa6704(void)
2bfa6704  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa6707  e93fb2ffff           JMP 0x2bfa194b

; ==== FUNCTION FUN_2bfa670c entry=2bfa670c sig=undefined __fastcall FUN_2bfa670c(int param_1)
2bfa670c  56                   PUSH ESI
2bfa670d  57                   PUSH EDI
2bfa670e  8d7110               LEA ESI,[ECX + 0x10]
2bfa6711  8bf9                 MOV EDI,ECX
2bfa6713  833e00               CMP dword ptr [ESI],0x0
2bfa6716  752b                 JNZ 0x2bfa6743
2bfa6718  6a10                 PUSH 0x10
2bfa671a  8d4f14               LEA ECX,[EDI + 0x14]
2bfa671d  ff7718               PUSH dword ptr [EDI + 0x18]
2bfa6720  51                   PUSH ECX
2bfa6721  e85afeffff           CALL 0x2bfa6580
2bfa6726  8b5718               MOV EDX,dword ptr [EDI + 0x18]
2bfa6729  8bca                 MOV ECX,EDX
2bfa672b  c1e104               SHL ECX,0x4
2bfa672e  4a                   DEC EDX
2bfa672f  8d4401f4             LEA EAX,[ECX + EAX*0x1 + -0xc]
2bfa6733  780e                 JS 0x2bfa6743
2bfa6735  8b0e                 MOV ECX,dword ptr [ESI]
2bfa6737  4a                   DEC EDX
2bfa6738  8908                 MOV dword ptr [EAX],ECX
2bfa673a  8906                 MOV dword ptr [ESI],EAX
2bfa673c  83e810               SUB EAX,0x10
2bfa673f  85d2                 TEST EDX,EDX
2bfa6741  7df2                 JGE 0x2bfa6735
2bfa6743  8b06                 MOV EAX,dword ptr [ESI]
2bfa6745  8b08                 MOV ECX,dword ptr [EAX]
2bfa6747  890e                 MOV dword ptr [ESI],ECX
2bfa6749  ff470c               INC dword ptr [EDI + 0xc]
2bfa674c  33c9                 XOR ECX,ECX
2bfa674e  5f                   POP EDI
2bfa674f  5e                   POP ESI
2bfa6750  894808               MOV dword ptr [EAX + 0x8],ECX
2bfa6753  89480c               MOV dword ptr [EAX + 0xc],ECX
2bfa6756  c3                   RET

; ==== FUNCTION FreeAssoc entry=2bfa6757 sig=undefined __thiscall FreeAssoc(void * this, undefined4 * param_1)
2bfa6757  8b5110               MOV EDX,dword ptr [ECX + 0x10]
2bfa675a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa675e  8910                 MOV dword ptr [EAX],EDX
2bfa6760  894110               MOV dword ptr [ECX + 0x10],EAX
2bfa6763  8b410c               MOV EAX,dword ptr [ECX + 0xc]
2bfa6766  48                   DEC EAX
2bfa6767  89410c               MOV dword ptr [ECX + 0xc],EAX
2bfa676a  7505                 JNZ 0x2bfa6771
2bfa676c  e81fffffff           CALL 0x2bfa6690
2bfa6771  c20400               RET 0x4

; ==== FUNCTION CMapPtrToPtr::GetAssocAt entry=2bfa6774 sig=CAssoc * __thiscall GetAssocAt(CMapPtrToPtr * this, void * param_1, uint * param_2)
2bfa6774  56                   PUSH ESI
2bfa6775  2bd2                 SUB EDX,EDX
2bfa6777  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa677b  8bc6                 MOV EAX,ESI
2bfa677d  c1e804               SHR EAX,0x4
2bfa6780  f77108               DIV dword ptr [ECX + 0x8]
2bfa6783  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa6787  8910                 MOV dword ptr [EAX],EDX
2bfa6789  8b4104               MOV EAX,dword ptr [ECX + 0x4]
2bfa678c  85c0                 TEST EAX,EAX
2bfa678e  7412                 JZ 0x2bfa67a2
2bfa6790  8b0490               MOV EAX,dword ptr [EAX + EDX*0x4]
2bfa6793  85c0                 TEST EAX,EAX
2bfa6795  740b                 JZ 0x2bfa67a2
2bfa6797  397008               CMP dword ptr [EAX + 0x8],ESI
2bfa679a  7408                 JZ 0x2bfa67a4
2bfa679c  8b00                 MOV EAX,dword ptr [EAX]
2bfa679e  85c0                 TEST EAX,EAX
2bfa67a0  75f5                 JNZ 0x2bfa6797
2bfa67a2  33c0                 XOR EAX,EAX
2bfa67a4  5e                   POP ESI
2bfa67a5  c20800               RET 0x8

; ==== FUNCTION CMapPtrToPtr::Lookup entry=2bfa67a8 sig=int __thiscall Lookup(CMapPtrToPtr * this, void * param_1, void * * param_2)
2bfa67a8  83ec04               SUB ESP,0x4
2bfa67ab  8d442400             LEA EAX,[ESP]
2bfa67af  50                   PUSH EAX
2bfa67b0  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa67b4  e8bbffffff           CALL 0x2bfa6774
2bfa67b9  85c0                 TEST EAX,EAX
2bfa67bb  7504                 JNZ 0x2bfa67c1
2bfa67bd  33c0                 XOR EAX,EAX
2bfa67bf  eb0e                 JMP 0x2bfa67cf
2bfa67c1  8b480c               MOV ECX,dword ptr [EAX + 0xc]
2bfa67c4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa67c8  8908                 MOV dword ptr [EAX],ECX
2bfa67ca  b801000000           MOV EAX,0x1
2bfa67cf  83c404               ADD ESP,0x4
2bfa67d2  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa67d5 entry=2bfa67d5 sig=CAssoc * __thiscall FUN_2bfa67d5(void * this, void * param_1)
2bfa67d5  55                   PUSH EBP
2bfa67d6  8bec                 MOV EBP,ESP
2bfa67d8  83ec04               SUB ESP,0x4
2bfa67db  53                   PUSH EBX
2bfa67dc  8d45fc               LEA EAX,[EBP + -0x4]
2bfa67df  56                   PUSH ESI
2bfa67e0  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
2bfa67e3  57                   PUSH EDI
2bfa67e4  50                   PUSH EAX
2bfa67e5  8bf9                 MOV EDI,ECX
2bfa67e7  53                   PUSH EBX
2bfa67e8  e887ffffff           CALL 0x2bfa6774
2bfa67ed  85c0                 TEST EAX,EAX
2bfa67ef  7536                 JNZ 0x2bfa6827
2bfa67f1  8d7704               LEA ESI,[EDI + 0x4]
2bfa67f4  833e00               CMP dword ptr [ESI],0x0
2bfa67f7  750c                 JNZ 0x2bfa6805
2bfa67f9  6a01                 PUSH 0x1
2bfa67fb  8bcf                 MOV ECX,EDI
2bfa67fd  ff7708               PUSH dword ptr [EDI + 0x8]
2bfa6800  e83cfeffff           CALL 0x2bfa6641
2bfa6805  8bcf                 MOV ECX,EDI
2bfa6807  e800ffffff           CALL 0x2bfa670c
2bfa680c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfa680f  894804               MOV dword ptr [EAX + 0x4],ECX
2bfa6812  895808               MOV dword ptr [EAX + 0x8],EBX
2bfa6815  8b1e                 MOV EBX,dword ptr [ESI]
2bfa6817  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
2bfa681a  8b0c93               MOV ECX,dword ptr [EBX + EDX*0x4]
2bfa681d  8908                 MOV dword ptr [EAX],ECX
2bfa681f  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
2bfa6822  8b1e                 MOV EBX,dword ptr [ESI]
2bfa6824  890493               MOV dword ptr [EBX + EDX*0x4],EAX
2bfa6827  83c00c               ADD EAX,0xc
2bfa682a  5f                   POP EDI
2bfa682b  5e                   POP ESI
2bfa682c  5b                   POP EBX
2bfa682d  8be5                 MOV ESP,EBP
2bfa682f  5d                   POP EBP
2bfa6830  c20400               RET 0x4

; ==== FUNCTION CMapPtrToPtr::RemoveKey entry=2bfa6833 sig=int __thiscall RemoveKey(CMapPtrToPtr * this, void * param_1)
2bfa6833  56                   PUSH ESI
2bfa6834  57                   PUSH EDI
2bfa6835  8b7104               MOV ESI,dword ptr [ECX + 0x4]
2bfa6838  85f6                 TEST ESI,ESI
2bfa683a  7424                 JZ 0x2bfa6860
2bfa683c  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
2bfa6840  2bd2                 SUB EDX,EDX
2bfa6842  8bc7                 MOV EAX,EDI
2bfa6844  c1e804               SHR EAX,0x4
2bfa6847  f77108               DIV dword ptr [ECX + 0x8]
2bfa684a  8d0496               LEA EAX,[ESI + EDX*0x4]
2bfa684d  8b10                 MOV EDX,dword ptr [EAX]
2bfa684f  85d2                 TEST EDX,EDX
2bfa6851  740d                 JZ 0x2bfa6860
2bfa6853  397a08               CMP dword ptr [EDX + 0x8],EDI
2bfa6856  740f                 JZ 0x2bfa6867
2bfa6858  8bc2                 MOV EAX,EDX
2bfa685a  8b12                 MOV EDX,dword ptr [EDX]
2bfa685c  85d2                 TEST EDX,EDX
2bfa685e  75f3                 JNZ 0x2bfa6853
2bfa6860  33c0                 XOR EAX,EAX
2bfa6862  5f                   POP EDI
2bfa6863  5e                   POP ESI
2bfa6864  c20400               RET 0x4
2bfa6867  8b32                 MOV ESI,dword ptr [EDX]
2bfa6869  52                   PUSH EDX
2bfa686a  8930                 MOV dword ptr [EAX],ESI
2bfa686c  e8e6feffff           CALL 0x2bfa6757
2bfa6871  b801000000           MOV EAX,0x1
2bfa6876  ebea                 JMP 0x2bfa6862

; ==== FUNCTION FUN_2bfa6878 entry=2bfa6878 sig=undefined4 __stdcall FUN_2bfa6878(void)
2bfa6878  e8e5fcffff           CALL 0x2bfa6562
2bfa687d  33c0                 XOR EAX,EAX
2bfa687f  c3                   RET

; ==== FUNCTION AfxSetNewHandler entry=2bfa6880 sig=_func_int_uint * __stdcall AfxSetNewHandler(_func_int_uint * param_1)
2bfa6880  e8564a0000           CALL 0x2bfab2db
2bfa6885  8b5028               MOV EDX,dword ptr [EAX + 0x28]
2bfa6888  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
2bfa688c  894828               MOV dword ptr [EAX + 0x28],ECX
2bfa688f  8bc2                 MOV EAX,EDX
2bfa6891  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa6894 entry=2bfa6894 sig=int __cdecl FUN_2bfa6894(SIZE_T param_1)
2bfa6894  56                   PUSH ESI
2bfa6895  57                   PUSH EDI
2bfa6896  e8404a0000           CALL 0x2bfab2db
2bfa689b  8b7828               MOV EDI,dword ptr [EAX + 0x28]
2bfa689e  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa68a2  e869bcffff           CALL 0x2bfa2510
2bfa68a7  83c404               ADD ESP,0x4
2bfa68aa  8bf0                 MOV ESI,EAX
2bfa68ac  85f6                 TEST ESI,ESI
2bfa68ae  7511                 JNZ 0x2bfa68c1
2bfa68b0  85ff                 TEST EDI,EDI
2bfa68b2  740d                 JZ 0x2bfa68c1
2bfa68b4  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa68b8  ffd7                 CALL EDI
2bfa68ba  83c404               ADD ESP,0x4
2bfa68bd  85c0                 TEST EAX,EAX
2bfa68bf  75dd                 JNZ 0x2bfa689e
2bfa68c1  8bc6                 MOV EAX,ESI
2bfa68c3  5f                   POP EDI
2bfa68c4  5e                   POP ESI
2bfa68c5  c3                   RET

; ==== FUNCTION FUN_2bfa68c6 entry=2bfa68c6 sig=undefined __cdecl FUN_2bfa68c6(LPVOID param_1)
2bfa68c6  ff742404             PUSH dword ptr [ESP + 0x4]
2bfa68ca  e8d1bbffff           CALL 0x2bfa24a0
2bfa68cf  83c404               ADD ESP,0x4
2bfa68d2  c3                   RET

; ==== FUNCTION CException::CException entry=2bfa68d3 sig=undefined __thiscall CException(CException * this, int param_1)
2bfa68d3  b81969fa2b           MOV EAX,0x2bfa6919
2bfa68d8  e863bfffff           CALL 0x2bfa2840
2bfa68dd  83ec04               SUB ESP,0x4
2bfa68e0  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa68e7  56                   PUSH ESI
2bfa68e8  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa68eb  8bc1                 MOV EAX,ECX
2bfa68ed  c701ccd4fa2b         MOV dword ptr [ECX],0x2bfad4cc
2bfa68f3  c701acd4fa2b         MOV dword ptr [ECX],0x2bfad4ac
2bfa68f9  8bf1                 MOV ESI,ECX
2bfa68fb  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa6902  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa6905  894e04               MOV dword ptr [ESI + 0x4],ECX
2bfa6908  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa690b  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa6912  5e                   POP ESI
2bfa6913  8be5                 MOV ESP,EBP
2bfa6915  5d                   POP EBP
2bfa6916  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa6919 entry=2bfa6919 sig=undefined __cdecl FUN_2bfa6919(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa6919  b828e7fa2b           MOV EAX,0x2bfae728
2bfa691e  e94db8ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa6923 entry=2bfa6923 sig=undefined __stdcall FUN_2bfa6923(void)
2bfa6923  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa6926  e920b0ffff           JMP 0x2bfa194b

; ==== FUNCTION FUN_2bfa692b entry=2bfa692b sig=undefined __fastcall FUN_2bfa692b(int * param_1)
2bfa692b  83790400             CMP dword ptr [ECX + 0x4],0x0
2bfa692f  7e0b                 JLE 0x2bfa693c
2bfa6931  85c9                 TEST ECX,ECX
2bfa6933  7407                 JZ 0x2bfa693c
2bfa6935  6a01                 PUSH 0x1
2bfa6937  8b01                 MOV EAX,dword ptr [ECX]
2bfa6939  ff5004               CALL dword ptr [EAX + 0x4]
2bfa693c  c3                   RET

; ==== FUNCTION FUN_2bfa693d entry=2bfa693d sig=undefined4 __stdcall FUN_2bfa693d(undefined1 * param_1, int param_2, undefined4 * param_3)
2bfa693d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
2bfa6941  33c9                 XOR ECX,ECX
2bfa6943  85c0                 TEST EAX,EAX
2bfa6945  7402                 JZ 0x2bfa6949
2bfa6947  8908                 MOV dword ptr [EAX],ECX
2bfa6949  837c240800           CMP dword ptr [ESP + 0x8],0x0
2bfa694e  740b                 JZ 0x2bfa695b
2bfa6950  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa6954  85c0                 TEST EAX,EAX
2bfa6956  7403                 JZ 0x2bfa695b
2bfa6958  c60000               MOV byte ptr [EAX],0x0
2bfa695b  33c0                 XOR EAX,EAX
2bfa695d  c20c00               RET 0xc

; ==== FUNCTION CException::ReportError entry=2bfa6960 sig=int __thiscall ReportError(CException * this, uint param_1, uint param_2)
2bfa6960  55                   PUSH EBP
2bfa6961  8bec                 MOV EBP,ESP
2bfa6963  81ec84000000         SUB ESP,0x84
2bfa6969  8d45fc               LEA EAX,[EBP + -0x4]
2bfa696c  8d957cffffff         LEA EDX,[EBP + 0xffffff7c]
2bfa6972  50                   PUSH EAX
2bfa6973  6880000000           PUSH 0x80
2bfa6978  52                   PUSH EDX
2bfa6979  8b01                 MOV EAX,dword ptr [ECX]
2bfa697b  ff5014               CALL dword ptr [EAX + 0x14]
2bfa697e  85c0                 TEST EAX,EAX
2bfa6980  7414                 JZ 0x2bfa6996
2bfa6982  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfa6985  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa6988  8d957cffffff         LEA EDX,[EBP + 0xffffff7c]
2bfa698e  52                   PUSH EDX
2bfa698f  e83d3f0000           CALL 0x2bfaa8d1
2bfa6994  eb18                 JMP 0x2bfa69ae
2bfa6996  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
2bfa6999  85c9                 TEST ECX,ECX
2bfa699b  7505                 JNZ 0x2bfa69a2
2bfa699d  b920f00000           MOV ECX,0xf020
2bfa69a2  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfa69a5  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa69a8  51                   PUSH ECX
2bfa69a9  e8423f0000           CALL 0x2bfaa8f0
2bfa69ae  8be5                 MOV ESP,EBP
2bfa69b0  5d                   POP EBP
2bfa69b1  c20800               RET 0x8

; ==== FUNCTION thunk_FUN_2bfa69b9 entry=2bfa69b4 sig=undefined __stdcall thunk_FUN_2bfa69b9(void)
2bfa69b4  e900000000           JMP 0x2bfa69b9

; ==== FUNCTION FUN_2bfa69b9 entry=2bfa69b9 sig=undefined __stdcall FUN_2bfa69b9(void)
2bfa69b9  686803fb2b           PUSH 0x2bfb0368
2bfa69be  b9381bfb2b           MOV ECX,0x2bfb1b38
2bfa69c3  e865000000           CALL 0x2bfa6a2d
2bfa69c8  c3                   RET

; ==== FUNCTION FUN_2bfa69c9 entry=2bfa69c9 sig=undefined * * __stdcall FUN_2bfa69c9(void)
2bfa69c9  b86803fb2b           MOV EAX,0x2bfb0368
2bfa69ce  c3                   RET

; ==== FUNCTION CRuntimeClass::CreateObject entry=2bfa69cf sig=CObject * __thiscall CreateObject(CRuntimeClass * this)
2bfa69cf  b8236afa2b           MOV EAX,0x2bfa6a23
2bfa69d4  e867beffff           CALL 0x2bfa2840
2bfa69d9  83ec0c               SUB ESP,0xc
2bfa69dc  8b410c               MOV EAX,dword ptr [ECX + 0xc]
2bfa69df  85c0                 TEST EAX,EAX
2bfa69e1  53                   PUSH EBX
2bfa69e2  56                   PUSH ESI
2bfa69e3  57                   PUSH EDI
2bfa69e4  8965f0               MOV dword ptr [EBP + -0x10],ESP
2bfa69e7  7513                 JNZ 0x2bfa69fc
2bfa69e9  33c0                 XOR EAX,EAX
2bfa69eb  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa69ee  5f                   POP EDI
2bfa69ef  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa69f6  5e                   POP ESI
2bfa69f7  5b                   POP EBX
2bfa69f8  8be5                 MOV ESP,EBP
2bfa69fa  5d                   POP EBP
2bfa69fb  c3                   RET
2bfa69fc  33c9                 XOR ECX,ECX
2bfa69fe  894dec               MOV dword ptr [EBP + -0x14],ECX
2bfa6a01  894dfc               MOV dword ptr [EBP + -0x4],ECX
2bfa6a04  ffd0                 CALL EAX
2bfa6a06  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfa6a09  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa6a10  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfa6a13  ebd6                 JMP 0x2bfa69eb

; ==== FUNCTION FUN_2bfa6a15 entry=2bfa6a15 sig=undefined4 __stdcall FUN_2bfa6a15(void)
2bfa6a15  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
2bfa6a18  e80effffff           CALL 0x2bfa692b
2bfa6a1d  b8096afa2b           MOV EAX,0x2bfa6a09
2bfa6a22  c3                   RET

; ==== FUNCTION FUN_2bfa6a23 entry=2bfa6a23 sig=undefined __cdecl FUN_2bfa6a23(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa6a23  b810edfa2b           MOV EAX,0x2bfaed10
2bfa6a28  e943b7ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa6a2d entry=2bfa6a2d sig=undefined4 __thiscall FUN_2bfa6a2d(void * this, int param_1)
2bfa6a2d  56                   PUSH ESI
2bfa6a2e  57                   PUSH EDI
2bfa6a2f  8bf1                 MOV ESI,ECX
2bfa6a31  e873480000           CALL 0x2bfab2a9
2bfa6a36  8bf8                 MOV EDI,EAX
2bfa6a38  6a0b                 PUSH 0xb
2bfa6a3a  e8f24e0000           CALL 0x2bfab931
2bfa6a3f  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa6a43  8d4f1c               LEA ECX,[EDI + 0x1c]
2bfa6a46  e8a6480000           CALL 0x2bfab2f1
2bfa6a4b  6a0b                 PUSH 0xb
2bfa6a4d  e8f84f0000           CALL 0x2bfaba4a
2bfa6a52  8bc6                 MOV EAX,ESI
2bfa6a54  5f                   POP EDI
2bfa6a55  5e                   POP ESI
2bfa6a56  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa6a59 entry=2bfa6a59 sig=bool __thiscall FUN_2bfa6a59(void * this, uint param_1)
2bfa6a59  53                   PUSH EBX
2bfa6a5a  56                   PUSH ESI
2bfa6a5b  57                   PUSH EDI
2bfa6a5c  8bf1                 MOV ESI,ECX
2bfa6a5e  bfffffffff           MOV EDI,0xffffffff
2bfa6a63  8d8701010000         LEA EAX,[EDI + 0x101]
2bfa6a69  81c700010000         ADD EDI,0x100
2bfa6a6f  50                   PUSH EAX
2bfa6a70  8bce                 MOV ECX,ESI
2bfa6a72  57                   PUSH EDI
2bfa6a73  e81d2c0000           CALL 0x2bfa9695
2bfa6a78  50                   PUSH EAX
2bfa6a79  ff742418             PUSH dword ptr [ESP + 0x18]
2bfa6a7d  e820000000           CALL 0x2bfa6aa2
2bfa6a82  3bc7                 CMP EAX,EDI
2bfa6a84  8bd8                 MOV EBX,EAX
2bfa6a86  74db                 JZ 0x2bfa6a63
2bfa6a88  6aff                 PUSH -0x1
2bfa6a8a  8bce                 MOV ECX,ESI
2bfa6a8c  e8592c0000           CALL 0x2bfa96ea
2bfa6a91  b801000000           MOV EAX,0x1
2bfa6a96  85db                 TEST EBX,EBX
2bfa6a98  7f02                 JG 0x2bfa6a9c
2bfa6a9a  33c0                 XOR EAX,EAX
2bfa6a9c  5f                   POP EDI
2bfa6a9d  5e                   POP ESI
2bfa6a9e  5b                   POP EBX
2bfa6a9f  c20400               RET 0x4

; ==== FUNCTION AfxLoadString entry=2bfa6aa2 sig=int __stdcall AfxLoadString(uint param_1, char * param_2, uint param_3)
2bfa6aa2  56                   PUSH ESI
2bfa6aa3  ff742410             PUSH dword ptr [ESP + 0x10]
2bfa6aa7  8b742410             MOV ESI,dword ptr [ESP + 0x10]
2bfa6aab  56                   PUSH ESI
2bfa6aac  ff742410             PUSH dword ptr [ESP + 0x10]
2bfa6ab0  e8f4470000           CALL 0x2bfab2a9
2bfa6ab5  ff700c               PUSH dword ptr [EAX + 0xc]
2bfa6ab8  ff157c56fb2b         CALL dword ptr [0x2bfb567c]
2bfa6abe  85c0                 TEST EAX,EAX
2bfa6ac0  7503                 JNZ 0x2bfa6ac5
2bfa6ac2  c60600               MOV byte ptr [ESI],0x0
2bfa6ac5  5e                   POP ESI
2bfa6ac6  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa6ac9 entry=2bfa6ac9 sig=undefined __thiscall FUN_2bfa6ac9(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
2bfa6ac9  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa6acd  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa6ad1  8b4934               MOV ECX,dword ptr [ECX + 0x34]
2bfa6ad4  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa6ad8  8b01                 MOV EAX,dword ptr [ECX]
2bfa6ada  ff5058               CALL dword ptr [EAX + 0x58]
2bfa6add  c20c00               RET 0xc

; ==== FUNCTION CWnd::GetExStyle entry=2bfa6ae0 sig=ulong __thiscall GetExStyle(CWnd * this)
2bfa6ae0  8b4138               MOV EAX,dword ptr [ECX + 0x38]
2bfa6ae3  85c0                 TEST EAX,EAX
2bfa6ae5  750d                 JNZ 0x2bfa6af4
2bfa6ae7  6af0                 PUSH -0x10
2bfa6ae9  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa6aec  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfa6af2  eb07                 JMP 0x2bfa6afb
2bfa6af4  8b10                 MOV EDX,dword ptr [EAX]
2bfa6af6  8bc8                 MOV ECX,EAX
2bfa6af8  ff6274               JMP dword ptr [EDX + 0x74]
2bfa6afb  c3                   RET

; ==== FUNCTION CWnd::GetExStyle entry=2bfa6afc sig=ulong __thiscall GetExStyle(CWnd * this)
2bfa6afc  8b4138               MOV EAX,dword ptr [ECX + 0x38]
2bfa6aff  85c0                 TEST EAX,EAX
2bfa6b01  750d                 JNZ 0x2bfa6b10
2bfa6b03  6aec                 PUSH -0x14
2bfa6b05  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa6b08  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfa6b0e  eb07                 JMP 0x2bfa6b17
2bfa6b10  8b10                 MOV EDX,dword ptr [EAX]
2bfa6b12  8bc8                 MOV ECX,EAX
2bfa6b14  ff6278               JMP dword ptr [EDX + 0x78]
2bfa6b17  c3                   RET

; ==== FUNCTION CWnd::SetWindowPos entry=2bfa6b18 sig=int __thiscall SetWindowPos(CWnd * this, CWnd * param_1, int param_2, int param_3, int param_4, int param_5, uint param_6)
2bfa6b18  55                   PUSH EBP
2bfa6b19  8b5138               MOV EDX,dword ptr [ECX + 0x38]
2bfa6b1c  8bec                 MOV EBP,ESP
2bfa6b1e  85d2                 TEST EDX,EDX
2bfa6b20  752a                 JNZ 0x2bfa6b4c
2bfa6b22  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa6b25  ba00000000           MOV EDX,0x0
2bfa6b2a  85c0                 TEST EAX,EAX
2bfa6b2c  7403                 JZ 0x2bfa6b31
2bfa6b2e  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
2bfa6b31  ff751c               PUSH dword ptr [EBP + 0x1c]
2bfa6b34  ff7518               PUSH dword ptr [EBP + 0x18]
2bfa6b37  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa6b3a  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa6b3d  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa6b40  52                   PUSH EDX
2bfa6b41  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa6b44  ff156056fb2b         CALL dword ptr [0x2bfb5660]
2bfa6b4a  eb1c                 JMP 0x2bfa6b68
2bfa6b4c  ff751c               PUSH dword ptr [EBP + 0x1c]
2bfa6b4f  8b02                 MOV EAX,dword ptr [EDX]
2bfa6b51  8bca                 MOV ECX,EDX
2bfa6b53  ff7518               PUSH dword ptr [EBP + 0x18]
2bfa6b56  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa6b59  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa6b5c  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa6b5f  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa6b62  ff90a0000000         CALL dword ptr [EAX + 0xa0]
2bfa6b68  5d                   POP EBP
2bfa6b69  c21800               RET 0x18

; ==== FUNCTION CWnd::IsWindowEnabled entry=2bfa6b6c sig=int __thiscall IsWindowEnabled(CWnd * this)
2bfa6b6c  8b4138               MOV EAX,dword ptr [ECX + 0x38]
2bfa6b6f  85c0                 TEST EAX,EAX
2bfa6b71  750b                 JNZ 0x2bfa6b7e
2bfa6b73  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa6b76  ff155c56fb2b         CALL dword ptr [0x2bfb565c]
2bfa6b7c  eb0a                 JMP 0x2bfa6b88
2bfa6b7e  8b10                 MOV EDX,dword ptr [EAX]
2bfa6b80  8bc8                 MOV ECX,EAX
2bfa6b82  ffa2a8000000         JMP dword ptr [EDX + 0xa8]
2bfa6b88  c3                   RET

; ==== FUNCTION FUN_2bfa6b89 entry=2bfa6b89 sig=undefined __thiscall FUN_2bfa6b89(void * this, BOOL param_1)
2bfa6b89  ff742404             PUSH dword ptr [ESP + 0x4]
2bfa6b8d  8b5138               MOV EDX,dword ptr [ECX + 0x38]
2bfa6b90  85d2                 TEST EDX,EDX
2bfa6b92  750b                 JNZ 0x2bfa6b9f
2bfa6b94  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa6b97  ff158056fb2b         CALL dword ptr [0x2bfb5680]
2bfa6b9d  eb0a                 JMP 0x2bfa6ba9
2bfa6b9f  8b02                 MOV EAX,dword ptr [EDX]
2bfa6ba1  8bca                 MOV ECX,EDX
2bfa6ba3  ff90ac000000         CALL dword ptr [EAX + 0xac]
2bfa6ba9  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa6bac entry=2bfa6bac sig=undefined __fastcall FUN_2bfa6bac(int param_1)
2bfa6bac  8b4138               MOV EAX,dword ptr [ECX + 0x38]
2bfa6baf  85c0                 TEST EAX,EAX
2bfa6bb1  7511                 JNZ 0x2bfa6bc4
2bfa6bb3  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa6bb6  ff155856fb2b         CALL dword ptr [0x2bfb5658]
2bfa6bbc  50                   PUSH EAX
2bfa6bbd  e816050000           CALL 0x2bfa70d8
2bfa6bc2  eb0a                 JMP 0x2bfa6bce
2bfa6bc4  8b10                 MOV EDX,dword ptr [EAX]
2bfa6bc6  8bc8                 MOV ECX,EAX
2bfa6bc8  ffa2b0000000         JMP dword ptr [EDX + 0xb0]
2bfa6bce  c3                   RET

; ==== FUNCTION FUN_2bfa6bcf entry=2bfa6bcf sig=undefined __thiscall FUN_2bfa6bcf(void * this, CMapPtrToPtr * param_1)
2bfa6bcf  83ec04               SUB ESP,0x4
2bfa6bd2  56                   PUSH ESI
2bfa6bd3  8bf1                 MOV ESI,ECX
2bfa6bd5  85f6                 TEST ESI,ESI
2bfa6bd7  742d                 JZ 0x2bfa6c06
2bfa6bd9  837e3800             CMP dword ptr [ESI + 0x38],0x0
2bfa6bdd  7527                 JNZ 0x2bfa6c06
2bfa6bdf  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa6be2  ff155456fb2b         CALL dword ptr [0x2bfb5654]
2bfa6be8  8d4c2404             LEA ECX,[ESP + 0x4]
2bfa6bec  51                   PUSH ECX
2bfa6bed  50                   PUSH EAX
2bfa6bee  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa6bf2  e8b1fbffff           CALL 0x2bfa67a8
2bfa6bf7  85c0                 TEST EAX,EAX
2bfa6bf9  740b                 JZ 0x2bfa6c06
2bfa6bfb  ff742404             PUSH dword ptr [ESP + 0x4]
2bfa6bff  8bce                 MOV ECX,ESI
2bfa6c01  e807000000           CALL 0x2bfa6c0d
2bfa6c06  5e                   POP ESI
2bfa6c07  83c404               ADD ESP,0x4
2bfa6c0a  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa6c0d entry=2bfa6c0d sig=undefined __thiscall FUN_2bfa6c0d(void * this, int param_1)
2bfa6c0d  55                   PUSH EBP
2bfa6c0e  8bec                 MOV EBP,ESP
2bfa6c10  83ec04               SUB ESP,0x4
2bfa6c13  56                   PUSH ESI
2bfa6c14  57                   PUSH EDI
2bfa6c15  8bf1                 MOV ESI,ECX
2bfa6c17  33ff                 XOR EDI,EDI
2bfa6c19  85f6                 TEST ESI,ESI
2bfa6c1b  7444                 JZ 0x2bfa6c61
2bfa6c1d  397e38               CMP dword ptr [ESI + 0x38],EDI
2bfa6c20  753f                 JNZ 0x2bfa6c61
2bfa6c22  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa6c25  3bc7                 CMP EAX,EDI
2bfa6c27  7438                 JZ 0x2bfa6c61
2bfa6c29  8b4834               MOV ECX,dword ptr [EAX + 0x34]
2bfa6c2c  85c9                 TEST ECX,ECX
2bfa6c2e  7431                 JZ 0x2bfa6c61
2bfa6c30  8d45fc               LEA EAX,[EBP + -0x4]
2bfa6c33  83c120               ADD ECX,0x20
2bfa6c36  50                   PUSH EAX
2bfa6c37  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa6c3a  e869fbffff           CALL 0x2bfa67a8
2bfa6c3f  85c0                 TEST EAX,EAX
2bfa6c41  741e                 JZ 0x2bfa6c61
2bfa6c43  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa6c46  8b4024               MOV EAX,dword ptr [EAX + 0x24]
2bfa6c49  85c0                 TEST EAX,EAX
2bfa6c4b  740b                 JZ 0x2bfa6c58
2bfa6c4d  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfa6c50  394838               CMP dword ptr [EAX + 0x38],ECX
2bfa6c53  7503                 JNZ 0x2bfa6c58
2bfa6c55  897838               MOV dword ptr [EAX + 0x38],EDI
2bfa6c58  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa6c5b  894638               MOV dword ptr [ESI + 0x38],EAX
2bfa6c5e  897024               MOV dword ptr [EAX + 0x24],ESI
2bfa6c61  5f                   POP EDI
2bfa6c62  5e                   POP ESI
2bfa6c63  8be5                 MOV ESP,EBP
2bfa6c65  5d                   POP EBP
2bfa6c66  c20400               RET 0x4

; ==== FUNCTION thunk_FUN_2bfa6c6e entry=2bfa6c69 sig=undefined __stdcall thunk_FUN_2bfa6c6e(void)
2bfa6c69  e900000000           JMP 0x2bfa6c6e

; ==== FUNCTION FUN_2bfa6c6e entry=2bfa6c6e sig=undefined __stdcall FUN_2bfa6c6e(void)
2bfa6c6e  680804fb2b           PUSH 0x2bfb0408
2bfa6c73  ff155056fb2b         CALL dword ptr [0x2bfb5650]
2bfa6c79  a37036fb2b           MOV [0x2bfb3670],EAX
2bfa6c7e  c3                   RET

; ==== FUNCTION FUN_2bfa6c7f entry=2bfa6c7f sig=undefined __stdcall FUN_2bfa6c7f(void)
2bfa6c7f  e805000000           CALL 0x2bfa6c89
2bfa6c84  e90d000000           JMP 0x2bfa6c96

; ==== FUNCTION FUN_2bfa6c89 entry=2bfa6c89 sig=undefined __stdcall FUN_2bfa6c89(void)
2bfa6c89  6a00                 PUSH 0x0
2bfa6c8b  b9e81dfb2b           MOV ECX,0x2bfb1de8
2bfa6c90  e864010000           CALL 0x2bfa6df9
2bfa6c95  c3                   RET

; ==== FUNCTION FUN_2bfa6c96 entry=2bfa6c96 sig=undefined __stdcall FUN_2bfa6c96(void)
2bfa6c96  68a46cfa2b           PUSH 0x2bfa6ca4
2bfa6c9b  e850bcffff           CALL 0x2bfa28f0
2bfa6ca0  83c404               ADD ESP,0x4
2bfa6ca3  c3                   RET

; ==== FUNCTION FUN_2bfa6ca4 entry=2bfa6ca4 sig=undefined __stdcall FUN_2bfa6ca4(void)
2bfa6ca4  f605641efb2b01       TEST byte ptr [0x2bfb1e64],0x1
2bfa6cab  7511                 JNZ 0x2bfa6cbe
2bfa6cad  800d641efb2b01       OR byte ptr [0x2bfb1e64],0x1
2bfa6cb4  b9e81dfb2b           MOV ECX,0x2bfb1de8
2bfa6cb9  e9e50b0000           JMP 0x2bfa78a3
2bfa6cbe  c3                   RET

; ==== FUNCTION FUN_2bfa6cbf entry=2bfa6cbf sig=undefined __stdcall FUN_2bfa6cbf(void)
2bfa6cbf  e805000000           CALL 0x2bfa6cc9
2bfa6cc4  e90d000000           JMP 0x2bfa6cd6

; ==== FUNCTION FUN_2bfa6cc9 entry=2bfa6cc9 sig=undefined __stdcall FUN_2bfa6cc9(void)
2bfa6cc9  6a01                 PUSH 0x1
2bfa6ccb  b9b836fb2b           MOV ECX,0x2bfb36b8
2bfa6cd0  e824010000           CALL 0x2bfa6df9
2bfa6cd5  c3                   RET

; ==== FUNCTION FUN_2bfa6cd6 entry=2bfa6cd6 sig=undefined __stdcall FUN_2bfa6cd6(void)
2bfa6cd6  68e46cfa2b           PUSH 0x2bfa6ce4
2bfa6cdb  e810bcffff           CALL 0x2bfa28f0
2bfa6ce0  83c404               ADD ESP,0x4
2bfa6ce3  c3                   RET

; ==== FUNCTION FUN_2bfa6ce4 entry=2bfa6ce4 sig=undefined __stdcall FUN_2bfa6ce4(void)
2bfa6ce4  f605641efb2b02       TEST byte ptr [0x2bfb1e64],0x2
2bfa6ceb  7511                 JNZ 0x2bfa6cfe
2bfa6ced  800d641efb2b02       OR byte ptr [0x2bfb1e64],0x2
2bfa6cf4  b9b836fb2b           MOV ECX,0x2bfb36b8
2bfa6cf9  e9a50b0000           JMP 0x2bfa78a3
2bfa6cfe  c3                   RET

; ==== FUNCTION FUN_2bfa6cff entry=2bfa6cff sig=undefined __stdcall FUN_2bfa6cff(void)
2bfa6cff  e805000000           CALL 0x2bfa6d09
2bfa6d04  e90d000000           JMP 0x2bfa6d16

; ==== FUNCTION FUN_2bfa6d09 entry=2bfa6d09 sig=undefined __stdcall FUN_2bfa6d09(void)
2bfa6d09  6aff                 PUSH -0x1
2bfa6d0b  b9281efb2b           MOV ECX,0x2bfb1e28
2bfa6d10  e8e4000000           CALL 0x2bfa6df9
2bfa6d15  c3                   RET

; ==== FUNCTION FUN_2bfa6d16 entry=2bfa6d16 sig=undefined __stdcall FUN_2bfa6d16(void)
2bfa6d16  68246dfa2b           PUSH 0x2bfa6d24
2bfa6d1b  e8d0bbffff           CALL 0x2bfa28f0
2bfa6d20  83c404               ADD ESP,0x4
2bfa6d23  c3                   RET

; ==== FUNCTION FUN_2bfa6d24 entry=2bfa6d24 sig=undefined __stdcall FUN_2bfa6d24(void)
2bfa6d24  f605641efb2b04       TEST byte ptr [0x2bfb1e64],0x4
2bfa6d2b  7511                 JNZ 0x2bfa6d3e
2bfa6d2d  800d641efb2b04       OR byte ptr [0x2bfb1e64],0x4
2bfa6d34  b9281efb2b           MOV ECX,0x2bfb1e28
2bfa6d39  e9650b0000           JMP 0x2bfa78a3
2bfa6d3e  c3                   RET

; ==== FUNCTION FUN_2bfa6d3f entry=2bfa6d3f sig=undefined __stdcall FUN_2bfa6d3f(void)
2bfa6d3f  e805000000           CALL 0x2bfa6d49
2bfa6d44  e90d000000           JMP 0x2bfa6d56

; ==== FUNCTION FUN_2bfa6d49 entry=2bfa6d49 sig=undefined __stdcall FUN_2bfa6d49(void)
2bfa6d49  6afe                 PUSH -0x2
2bfa6d4b  b97836fb2b           MOV ECX,0x2bfb3678
2bfa6d50  e8a4000000           CALL 0x2bfa6df9
2bfa6d55  c3                   RET

; ==== FUNCTION FUN_2bfa6d56 entry=2bfa6d56 sig=undefined __stdcall FUN_2bfa6d56(void)
2bfa6d56  68646dfa2b           PUSH 0x2bfa6d64
2bfa6d5b  e890bbffff           CALL 0x2bfa28f0
2bfa6d60  83c404               ADD ESP,0x4
2bfa6d63  c3                   RET

; ==== FUNCTION FUN_2bfa6d64 entry=2bfa6d64 sig=undefined __stdcall FUN_2bfa6d64(void)
2bfa6d64  f605641efb2b08       TEST byte ptr [0x2bfb1e64],0x8
2bfa6d6b  7511                 JNZ 0x2bfa6d7e
2bfa6d6d  800d641efb2b08       OR byte ptr [0x2bfb1e64],0x8
2bfa6d74  b97836fb2b           MOV ECX,0x2bfb3678
2bfa6d79  e9250b0000           JMP 0x2bfa78a3
2bfa6d7e  c3                   RET

; ==== FUNCTION CWnd::CWnd entry=2bfa6d7f sig=undefined __thiscall CWnd(CWnd * this)
2bfa6d7f  b8c96dfa2b           MOV EAX,0x2bfa6dc9
2bfa6d84  e8b7baffff           CALL 0x2bfa2840
2bfa6d89  83ec04               SUB ESP,0x4
2bfa6d8c  56                   PUSH ESI
2bfa6d8d  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa6d90  8bf1                 MOV ESI,ECX
2bfa6d92  e87b290000           CALL 0x2bfa9712
2bfa6d97  33c0                 XOR EAX,EAX
2bfa6d99  6a20                 PUSH 0x20
2bfa6d9b  50                   PUSH EAX
2bfa6d9c  8d4e1c               LEA ECX,[ESI + 0x1c]
2bfa6d9f  51                   PUSH ECX
2bfa6da0  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa6da3  c70694d8fa2b         MOV dword ptr [ESI],0x2bfad894
2bfa6da9  e842bdffff           CALL 0x2bfa2af0
2bfa6dae  83c40c               ADD ESP,0xc
2bfa6db1  8bc6                 MOV EAX,ESI
2bfa6db3  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa6dba  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa6dbd  5e                   POP ESI
2bfa6dbe  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa6dc5  8be5                 MOV ESP,EBP
2bfa6dc7  5d                   POP EBP
2bfa6dc8  c3                   RET

; ==== FUNCTION FUN_2bfa6dc9 entry=2bfa6dc9 sig=undefined __cdecl FUN_2bfa6dc9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa6dc9  b890eefa2b           MOV EAX,0x2bfaee90
2bfa6dce  e99db3ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa6dd3 entry=2bfa6dd3 sig=undefined __stdcall FUN_2bfa6dd3(void)
2bfa6dd3  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa6dd6  e9ba290000           JMP 0x2bfa9795

; ==== FUNCTION CWnd::`scalar_deleting_destructor' entry=2bfa6ddb sig=void * __thiscall `scalar_deleting_destructor'(CWnd * this, uint param_1)
2bfa6ddb  56                   PUSH ESI
2bfa6ddc  8bf1                 MOV ESI,ECX
2bfa6dde  e8c00a0000           CALL 0x2bfa78a3
2bfa6de3  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfa6de8  7409                 JZ 0x2bfa6df3
2bfa6dea  56                   PUSH ESI
2bfa6deb  e8d6faffff           CALL 0x2bfa68c6
2bfa6df0  83c404               ADD ESP,0x4
2bfa6df3  8bc6                 MOV EAX,ESI
2bfa6df5  5e                   POP ESI
2bfa6df6  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa6df9 entry=2bfa6df9 sig=CCmdTarget * __stdcall FUN_2bfa6df9(void)
2bfa6df9  b84c6efa2b           MOV EAX,0x2bfa6e4c
2bfa6dfe  e83dbaffff           CALL 0x2bfa2840
2bfa6e03  83ec04               SUB ESP,0x4
2bfa6e06  56                   PUSH ESI
2bfa6e07  57                   PUSH EDI
2bfa6e08  8d791c               LEA EDI,[ECX + 0x1c]
2bfa6e0b  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa6e0e  8bf1                 MOV ESI,ECX
2bfa6e10  e8fd280000           CALL 0x2bfa9712
2bfa6e15  33c0                 XOR EAX,EAX
2bfa6e17  6a20                 PUSH 0x20
2bfa6e19  50                   PUSH EAX
2bfa6e1a  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa6e1d  57                   PUSH EDI
2bfa6e1e  c70694d8fa2b         MOV dword ptr [ESI],0x2bfad894
2bfa6e24  e8c7bcffff           CALL 0x2bfa2af0
2bfa6e29  83c40c               ADD ESP,0xc
2bfa6e2c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa6e2f  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa6e36  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa6e39  8907                 MOV dword ptr [EDI],EAX
2bfa6e3b  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa6e42  8bc6                 MOV EAX,ESI
2bfa6e44  5f                   POP EDI
2bfa6e45  5e                   POP ESI
2bfa6e46  8be5                 MOV ESP,EBP
2bfa6e48  5d                   POP EBP
2bfa6e49  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa6e4c entry=2bfa6e4c sig=undefined __cdecl FUN_2bfa6e4c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa6e4c  b8b8eefa2b           MOV EAX,0x2bfaeeb8
2bfa6e51  e91ab3ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa6e56 entry=2bfa6e56 sig=undefined __stdcall FUN_2bfa6e56(void)
2bfa6e56  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa6e59  e937290000           JMP 0x2bfa9795

; ==== FUNCTION FUN_2bfa6e5e entry=2bfa6e5e sig=undefined4 __stdcall FUN_2bfa6e5e(void)
2bfa6e5e  b8466ffa2b           MOV EAX,0x2bfa6f46
2bfa6e63  e8d8b9ffff           CALL 0x2bfa2840
2bfa6e68  83ec40               SUB ESP,0x40
2bfa6e6b  53                   PUSH EBX
2bfa6e6c  56                   PUSH ESI
2bfa6e6d  57                   PUSH EDI
2bfa6e6e  8d7db4               LEA EDI,[EBP + -0x4c]
2bfa6e71  8965f0               MOV dword ptr [EBP + -0x10],ESP
2bfa6e74  e87a3e0000           CALL 0x2bfaacf3
2bfa6e79  8d4838               LEA ECX,[EAX + 0x38]
2bfa6e7c  8bf1                 MOV ESI,ECX
2bfa6e7e  894dec               MOV dword ptr [EBP + -0x14],ECX
2bfa6e81  b907000000           MOV ECX,0x7
2bfa6e86  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa6e88  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
2bfa6e8b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
2bfa6e8e  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
2bfa6e91  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
2bfa6e94  891a                 MOV dword ptr [EDX],EBX
2bfa6e96  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
2bfa6e99  89783c               MOV dword ptr [EAX + 0x3c],EDI
2bfa6e9c  895840               MOV dword ptr [EAX + 0x40],EBX
2bfa6e9f  894844               MOV dword ptr [EAX + 0x44],ECX
2bfa6ea2  33c0                 XOR EAX,EAX
2bfa6ea4  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa6ea7  83ff02               CMP EDI,0x2
2bfa6eaa  8b7508               MOV ESI,dword ptr [EBP + 0x8]
2bfa6ead  750d                 JNZ 0x2bfa6ebc
2bfa6eaf  8b4e34               MOV ECX,dword ptr [ESI + 0x34]
2bfa6eb2  85c9                 TEST ECX,ECX
2bfa6eb4  7406                 JZ 0x2bfa6ebc
2bfa6eb6  50                   PUSH EAX
2bfa6eb7  8b01                 MOV EAX,dword ptr [ECX]
2bfa6eb9  ff5060               CALL dword ptr [EAX + 0x60]
2bfa6ebc  81ff10010000         CMP EDI,0x110
2bfa6ec2  750e                 JNZ 0x2bfa6ed2
2bfa6ec4  8d45e0               LEA EAX,[EBP + -0x20]
2bfa6ec7  50                   PUSH EAX
2bfa6ec8  8d45d0               LEA EAX,[EBP + -0x30]
2bfa6ecb  50                   PUSH EAX
2bfa6ecc  56                   PUSH ESI
2bfa6ecd  e87e000000           CALL 0x2bfa6f50
2bfa6ed2  ff7518               PUSH dword ptr [EBP + 0x18]
2bfa6ed5  53                   PUSH EBX
2bfa6ed6  57                   PUSH EDI
2bfa6ed7  8b06                 MOV EAX,dword ptr [ESI]
2bfa6ed9  8bce                 MOV ECX,ESI
2bfa6edb  ff909c000000         CALL dword ptr [EAX + 0x9c]
2bfa6ee1  8945e8               MOV dword ptr [EBP + -0x18],EAX
2bfa6ee4  81ff10010000         CMP EDI,0x110
2bfa6eea  750d                 JNZ 0x2bfa6ef9
2bfa6eec  ff75e0               PUSH dword ptr [EBP + -0x20]
2bfa6eef  8d45d0               LEA EAX,[EBP + -0x30]
2bfa6ef2  50                   PUSH EAX
2bfa6ef3  56                   PUSH ESI
2bfa6ef4  e87a000000           CALL 0x2bfa6f73
2bfa6ef9  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa6f00  8d75b4               LEA ESI,[EBP + -0x4c]
2bfa6f03  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
2bfa6f06  b907000000           MOV ECX,0x7
2bfa6f0b  f3a5                 MOVSD.REP ES:EDI,ESI
2bfa6f0d  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
2bfa6f10  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa6f13  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa6f1a  5f                   POP EDI
2bfa6f1b  5e                   POP ESI
2bfa6f1c  5b                   POP EBX
2bfa6f1d  8be5                 MOV ESP,EBP
2bfa6f1f  5d                   POP EBP
2bfa6f20  c21400               RET 0x14

; ==== FUNCTION FUN_2bfa6f23 entry=2bfa6f23 sig=undefined4 __stdcall FUN_2bfa6f23(void)
2bfa6f23  e851260000           CALL 0x2bfa9579
2bfa6f28  8bc8                 MOV ECX,EAX
2bfa6f2a  ff75ec               PUSH dword ptr [EBP + -0x14]
2bfa6f2d  ff75e4               PUSH dword ptr [EBP + -0x1c]
2bfa6f30  8b01                 MOV EAX,dword ptr [ECX]
2bfa6f32  ff5070               CALL dword ptr [EAX + 0x70]
2bfa6f35  8945e8               MOV dword ptr [EBP + -0x18],EAX
2bfa6f38  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
2bfa6f3b  e8ebf9ffff           CALL 0x2bfa692b
2bfa6f40  b8f96efa2b           MOV EAX,0x2bfa6ef9
2bfa6f45  c3                   RET

; ==== FUNCTION FUN_2bfa6f46 entry=2bfa6f46 sig=undefined __cdecl FUN_2bfa6f46(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa6f46  b8e0eefa2b           MOV EAX,0x2bfaeee0
2bfa6f4b  e920b2ffff           JMP 0x2bfa2170

; ==== FUNCTION _AfxPreInitDialog entry=2bfa6f50 sig=void __stdcall _AfxPreInitDialog(CWnd * param_1, tagRECT * param_2, ulong * param_3)
2bfa6f50  56                   PUSH ESI
2bfa6f51  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa6f55  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa6f59  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa6f5c  ff154c56fb2b         CALL dword ptr [0x2bfb564c]
2bfa6f62  8bce                 MOV ECX,ESI
2bfa6f64  e877fbffff           CALL 0x2bfa6ae0
2bfa6f69  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa6f6d  5e                   POP ESI
2bfa6f6e  8901                 MOV dword ptr [ECX],EAX
2bfa6f70  c20c00               RET 0xc

; ==== FUNCTION _AfxPostInitDialog entry=2bfa6f73 sig=void __stdcall _AfxPostInitDialog(CWnd * param_1, tagRECT * param_2, ulong param_3)
2bfa6f73  55                   PUSH EBP
2bfa6f74  8bec                 MOV EBP,ESP
2bfa6f76  83ec10               SUB ESP,0x10
2bfa6f79  f6451310             TEST byte ptr [EBP + 0x13],0x10
2bfa6f7d  56                   PUSH ESI
2bfa6f7e  7567                 JNZ 0x2bfa6fe7
2bfa6f80  8b7508               MOV ESI,dword ptr [EBP + 0x8]
2bfa6f83  8bce                 MOV ECX,ESI
2bfa6f85  e856fbffff           CALL 0x2bfa6ae0
2bfa6f8a  a900000050           TEST EAX,0x50000000
2bfa6f8f  7556                 JNZ 0x2bfa6fe7
2bfa6f91  8d45f0               LEA EAX,[EBP + -0x10]
2bfa6f94  50                   PUSH EAX
2bfa6f95  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa6f98  ff154c56fb2b         CALL dword ptr [0x2bfb564c]
2bfa6f9e  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
2bfa6fa1  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
2bfa6fa4  3911                 CMP dword ptr [ECX],EDX
2bfa6fa6  753f                 JNZ 0x2bfa6fe7
2bfa6fa8  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa6fab  394104               CMP dword ptr [ECX + 0x4],EAX
2bfa6fae  7537                 JNZ 0x2bfa6fe7
2bfa6fb0  6a04                 PUSH 0x4
2bfa6fb2  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa6fb5  ff154856fb2b         CALL dword ptr [0x2bfb5648]
2bfa6fbb  50                   PUSH EAX
2bfa6fbc  e817010000           CALL 0x2bfa70d8
2bfa6fc1  8bc8                 MOV ECX,EAX
2bfa6fc3  85c9                 TEST ECX,ECX
2bfa6fc5  7409                 JZ 0x2bfa6fd0
2bfa6fc7  e8a0fbffff           CALL 0x2bfa6b6c
2bfa6fcc  85c0                 TEST EAX,EAX
2bfa6fce  7517                 JNZ 0x2bfa6fe7
2bfa6fd0  8b06                 MOV EAX,dword ptr [ESI]
2bfa6fd2  8bce                 MOV ECX,ESI
2bfa6fd4  ff90b0000000         CALL dword ptr [EAX + 0xb0]
2bfa6fda  85c0                 TEST EAX,EAX
2bfa6fdc  7409                 JZ 0x2bfa6fe7
2bfa6fde  6a00                 PUSH 0x0
2bfa6fe0  8bce                 MOV ECX,ESI
2bfa6fe2  e867210000           CALL 0x2bfa914e
2bfa6fe7  5e                   POP ESI
2bfa6fe8  8be5                 MOV ESP,EBP
2bfa6fea  5d                   POP EBP
2bfa6feb  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa6fee entry=2bfa6fee sig=_AFX_THREAD_STATE * __stdcall FUN_2bfa6fee(void)
2bfa6fee  55                   PUSH EBP
2bfa6fef  8bec                 MOV EBP,ESP
2bfa6ff1  83ec08               SUB ESP,0x8
2bfa6ff4  56                   PUSH ESI
2bfa6ff5  e8f93c0000           CALL 0x2bfaacf3
2bfa6ffa  8bf0                 MOV ESI,EAX
2bfa6ffc  ff154056fb2b         CALL dword ptr [0x2bfb5640]
2bfa7002  894648               MOV dword ptr [ESI + 0x48],EAX
2bfa7005  ff154456fb2b         CALL dword ptr [0x2bfb5644]
2bfa700b  0fbfc8               MOVSX ECX,AX
2bfa700e  c1e810               SHR EAX,0x10
2bfa7011  8d564c               LEA EDX,[ESI + 0x4c]
2bfa7014  894df8               MOV dword ptr [EBP + -0x8],ECX
2bfa7017  0fbfc8               MOVSX ECX,AX
2bfa701a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa701d  8902                 MOV dword ptr [EDX],EAX
2bfa701f  8d4638               LEA EAX,[ESI + 0x38]
2bfa7022  5e                   POP ESI
2bfa7023  894a04               MOV dword ptr [EDX + 0x4],ECX
2bfa7026  8be5                 MOV ESP,EBP
2bfa7028  5d                   POP EBP
2bfa7029  c3                   RET

; ==== FUNCTION FUN_2bfa702a entry=2bfa702a sig=undefined __fastcall FUN_2bfa702a(int * param_1)
2bfa702a  56                   PUSH ESI
2bfa702b  8bf1                 MOV ESI,ECX
2bfa702d  e8c13c0000           CALL 0x2bfaacf3
2bfa7032  ff7044               PUSH dword ptr [EAX + 0x44]
2bfa7035  ff7040               PUSH dword ptr [EAX + 0x40]
2bfa7038  ff703c               PUSH dword ptr [EAX + 0x3c]
2bfa703b  8b06                 MOV EAX,dword ptr [ESI]
2bfa703d  8bce                 MOV ECX,ESI
2bfa703f  ff90a4000000         CALL dword ptr [EAX + 0xa4]
2bfa7045  5e                   POP ESI
2bfa7046  c3                   RET

; ==== FUNCTION FID_conflict:afxMapHGDIOBJ entry=2bfa7047 sig=undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
2bfa7047  b8c270fa2b           MOV EAX,0x2bfa70c2
2bfa704c  e8efb7ffff           CALL 0x2bfa2840
2bfa7051  83ec04               SUB ESP,0x4
2bfa7054  53                   PUSH EBX
2bfa7055  56                   PUSH ESI
2bfa7056  57                   PUSH EDI
2bfa7057  33db                 XOR EBX,EBX
2bfa7059  e87d420000           CALL 0x2bfab2db
2bfa705e  395814               CMP dword ptr [EAX + 0x14],EBX
2bfa7061  8bf0                 MOV ESI,EAX
2bfa7063  7549                 JNZ 0x2bfa70ae
2bfa7065  395d08               CMP dword ptr [EBP + 0x8],EBX
2bfa7068  7444                 JZ 0x2bfa70ae
2bfa706a  68d2a1fa2b           PUSH 0x2bfaa1d2
2bfa706f  e80cf8ffff           CALL 0x2bfa6880
2bfa7074  8bf8                 MOV EDI,EAX
2bfa7076  6a44                 PUSH 0x44
2bfa7078  e817f8ffff           CALL 0x2bfa6894
2bfa707d  83c404               ADD ESP,0x4
2bfa7080  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa7083  895dfc               MOV dword ptr [EBP + -0x4],EBX
2bfa7086  3bc3                 CMP EAX,EBX
2bfa7088  7412                 JZ 0x2bfa709c
2bfa708a  6a01                 PUSH 0x1
2bfa708c  8bc8                 MOV ECX,EAX
2bfa708e  6a1c                 PUSH 0x1c
2bfa7090  68f003fb2b           PUSH 0x2bfb03f0
2bfa7095  e8c22c0000           CALL 0x2bfa9d5c
2bfa709a  eb02                 JMP 0x2bfa709e
2bfa709c  33c0                 XOR EAX,EAX
2bfa709e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa70a5  57                   PUSH EDI
2bfa70a6  894614               MOV dword ptr [ESI + 0x14],EAX
2bfa70a9  e8d2f7ffff           CALL 0x2bfa6880
2bfa70ae  8b4614               MOV EAX,dword ptr [ESI + 0x14]
2bfa70b1  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa70b4  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa70bb  5f                   POP EDI
2bfa70bc  5e                   POP ESI
2bfa70bd  5b                   POP EBX
2bfa70be  8be5                 MOV ESP,EBP
2bfa70c0  5d                   POP EBP
2bfa70c1  c3                   RET

; ==== FUNCTION FUN_2bfa70c2 entry=2bfa70c2 sig=undefined __cdecl FUN_2bfa70c2(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa70c2  b838effa2b           MOV EAX,0x2bfaef38
2bfa70c7  e9a4b0ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa70cc entry=2bfa70cc sig=undefined __stdcall FUN_2bfa70cc(void)
2bfa70cc  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa70cf  e8f2f7ffff           CALL 0x2bfa68c6
2bfa70d4  83c404               ADD ESP,0x4
2bfa70d7  c3                   RET

; ==== FUNCTION CWnd::FromHandle entry=2bfa70d8 sig=CWnd * __stdcall FromHandle(HWND__ * param_1)
2bfa70d8  56                   PUSH ESI
2bfa70d9  57                   PUSH EDI
2bfa70da  6a01                 PUSH 0x1
2bfa70dc  e866ffffff           CALL 0x2bfa7047
2bfa70e1  8bc8                 MOV ECX,EAX
2bfa70e3  83c404               ADD ESP,0x4
2bfa70e6  8bf8                 MOV EDI,EAX
2bfa70e8  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa70ec  e8f12c0000           CALL 0x2bfa9de2
2bfa70f1  8bc8                 MOV ECX,EAX
2bfa70f3  8bf0                 MOV ESI,EAX
2bfa70f5  57                   PUSH EDI
2bfa70f6  e8d4faffff           CALL 0x2bfa6bcf
2bfa70fb  8bc6                 MOV EAX,ESI
2bfa70fd  5f                   POP EDI
2bfa70fe  5e                   POP ESI
2bfa70ff  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa7102 entry=2bfa7102 sig=void * __stdcall FUN_2bfa7102(void * param_1)
2bfa7102  55                   PUSH EBP
2bfa7103  8bec                 MOV EBP,ESP
2bfa7105  83ec04               SUB ESP,0x4
2bfa7108  56                   PUSH ESI
2bfa7109  33f6                 XOR ESI,ESI
2bfa710b  56                   PUSH ESI
2bfa710c  e836ffffff           CALL 0x2bfa7047
2bfa7111  83c404               ADD ESP,0x4
2bfa7114  8975fc               MOV dword ptr [EBP + -0x4],ESI
2bfa7117  85c0                 TEST EAX,EAX
2bfa7119  740e                 JZ 0x2bfa7129
2bfa711b  8d4dfc               LEA ECX,[EBP + -0x4]
2bfa711e  51                   PUSH ECX
2bfa711f  8bc8                 MOV ECX,EAX
2bfa7121  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa7124  e87ff6ffff           CALL 0x2bfa67a8
2bfa7129  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa712c  5e                   POP ESI
2bfa712d  8be5                 MOV ESP,EBP
2bfa712f  5d                   POP EBP
2bfa7130  c20400               RET 0x4

; ==== FUNCTION CWnd::Attach entry=2bfa7133 sig=int __thiscall Attach(CWnd * this, HWND__ * param_1)
2bfa7133  53                   PUSH EBX
2bfa7134  b800000000           MOV EAX,0x0
2bfa7139  56                   PUSH ESI
2bfa713a  57                   PUSH EDI
2bfa713b  8bf9                 MOV EDI,ECX
2bfa713d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
2bfa7141  85f6                 TEST ESI,ESI
2bfa7143  7426                 JZ 0x2bfa716b
2bfa7145  6a01                 PUSH 0x1
2bfa7147  e8fbfeffff           CALL 0x2bfa7047
2bfa714c  8bc8                 MOV ECX,EAX
2bfa714e  83c404               ADD ESP,0x4
2bfa7151  8bd8                 MOV EBX,EAX
2bfa7153  89771c               MOV dword ptr [EDI + 0x1c],ESI
2bfa7156  56                   PUSH ESI
2bfa7157  e879f6ffff           CALL 0x2bfa67d5
2bfa715c  53                   PUSH EBX
2bfa715d  8bcf                 MOV ECX,EDI
2bfa715f  8938                 MOV dword ptr [EAX],EDI
2bfa7161  e869faffff           CALL 0x2bfa6bcf
2bfa7166  b801000000           MOV EAX,0x1
2bfa716b  5f                   POP EDI
2bfa716c  5e                   POP ESI
2bfa716d  5b                   POP EBX
2bfa716e  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa7171 entry=2bfa7171 sig=int __fastcall FUN_2bfa7171(int param_1)
2bfa7171  53                   PUSH EBX
2bfa7172  56                   PUSH ESI
2bfa7173  57                   PUSH EDI
2bfa7174  8d711c               LEA ESI,[ECX + 0x1c]
2bfa7177  8bf9                 MOV EDI,ECX
2bfa7179  8b1e                 MOV EBX,dword ptr [ESI]
2bfa717b  85db                 TEST EBX,EBX
2bfa717d  7417                 JZ 0x2bfa7196
2bfa717f  6a00                 PUSH 0x0
2bfa7181  e8c1feffff           CALL 0x2bfa7047
2bfa7186  83c404               ADD ESP,0x4
2bfa7189  85c0                 TEST EAX,EAX
2bfa718b  7409                 JZ 0x2bfa7196
2bfa718d  ff36                 PUSH dword ptr [ESI]
2bfa718f  8bc8                 MOV ECX,EAX
2bfa7191  e89df6ffff           CALL 0x2bfa6833
2bfa7196  33c0                 XOR EAX,EAX
2bfa7198  8906                 MOV dword ptr [ESI],EAX
2bfa719a  894738               MOV dword ptr [EDI + 0x38],EAX
2bfa719d  8bc3                 MOV EAX,EBX
2bfa719f  5f                   POP EDI
2bfa71a0  5e                   POP ESI
2bfa71a1  5b                   POP EBX
2bfa71a2  c3                   RET

; ==== FUNCTION FUN_2bfa71a3 entry=2bfa71a3 sig=undefined __stdcall FUN_2bfa71a3(void)
2bfa71a3  c3                   RET

; ==== FUNCTION FUN_2bfa71a4 entry=2bfa71a4 sig=undefined4 __stdcall FUN_2bfa71a4(void * param_1, int param_2)
2bfa71a4  55                   PUSH EBP
2bfa71a5  b801000000           MOV EAX,0x1
2bfa71aa  8bec                 MOV EBP,ESP
2bfa71ac  817c240c60030000     CMP dword ptr [ESP + 0xc],0x360
2bfa71b4  741a                 JZ 0x2bfa71d0
2bfa71b6  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa71b9  e844ffffff           CALL 0x2bfa7102
2bfa71be  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa71c1  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa71c4  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa71c7  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa71ca  50                   PUSH EAX
2bfa71cb  e88efcffff           CALL 0x2bfa6e5e
2bfa71d0  5d                   POP EBP
2bfa71d1  c21000               RET 0x10

; ==== FUNCTION FUN_2bfa71d4 entry=2bfa71d4 sig=undefined1 * __stdcall FUN_2bfa71d4(void)
2bfa71d4  b8a471fa2b           MOV EAX,0x2bfa71a4
2bfa71d9  c3                   RET

; ==== FUNCTION _AfxActivationWndProc entry=2bfa71da sig=long __stdcall _AfxActivationWndProc(HWND__ * param_1, uint param_2, uint param_3, long param_4)
2bfa71da  b84773fa2b           MOV EAX,0x2bfa7347
2bfa71df  e85cb6ffff           CALL 0x2bfa2840
2bfa71e4  83ec44               SUB ESP,0x44
2bfa71e7  53                   PUSH EBX
2bfa71e8  56                   PUSH ESI
2bfa71e9  57                   PUSH EDI
2bfa71ea  8965f0               MOV dword ptr [EBP + -0x10],ESP
2bfa71ed  68e0d5fa2b           PUSH 0x2bfad5e0
2bfa71f2  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa71f5  ff153456fb2b         CALL dword ptr [0x2bfb5634]
2bfa71fb  8bf0                 MOV ESI,EAX
2bfa71fd  33c0                 XOR EAX,EAX
2bfa71ff  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfa7202  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa7205  c745e801000000       MOV dword ptr [EBP + -0x18],0x1
2bfa720c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa720f  83f806               CMP EAX,0x6
2bfa7212  7418                 JZ 0x2bfa722c
2bfa7214  83f820               CMP EAX,0x20
2bfa7217  7432                 JZ 0x2bfa724b
2bfa7219  3d82000000           CMP EAX,0x82
2bfa721e  7454                 JZ 0x2bfa7274
2bfa7220  3d10010000           CMP EAX,0x110
2bfa7225  7469                 JZ 0x2bfa7290
2bfa7227  e9a6000000           JMP 0x2bfa72d2
2bfa722c  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa722f  e8a4feffff           CALL 0x2bfa70d8
2bfa7234  50                   PUSH EAX
2bfa7235  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa7238  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa723b  e898feffff           CALL 0x2bfa70d8
2bfa7240  50                   PUSH EAX
2bfa7241  e80b010000           CALL 0x2bfa7351
2bfa7246  e987000000           JMP 0x2bfa72d2
2bfa724b  8b4514               MOV EAX,dword ptr [EBP + 0x14]
2bfa724e  c1e810               SHR EAX,0x10
2bfa7251  0fb7c0               MOVZX EAX,AX
2bfa7254  50                   PUSH EAX
2bfa7255  0fbf4514             MOVSX EAX,word ptr [EBP + 0x14]
2bfa7259  50                   PUSH EAX
2bfa725a  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa725d  e876feffff           CALL 0x2bfa70d8
2bfa7262  50                   PUSH EAX
2bfa7263  e84a010000           CALL 0x2bfa73b2
2bfa7268  83f801               CMP EAX,0x1
2bfa726b  1bc0                 SBB EAX,EAX
2bfa726d  f7d8                 NEG EAX
2bfa726f  8945e8               MOV dword ptr [EBP + -0x18],EAX
2bfa7272  eb5e                 JMP 0x2bfa72d2
2bfa7274  56                   PUSH ESI
2bfa7275  6afc                 PUSH -0x4
2bfa7277  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa727a  ff156456fb2b         CALL dword ptr [0x2bfb5664]
2bfa7280  68e0d5fa2b           PUSH 0x2bfad5e0
2bfa7285  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa7288  ff153856fb2b         CALL dword ptr [0x2bfb5638]
2bfa728e  eb42                 JMP 0x2bfa72d2
2bfa7290  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa7293  e840feffff           CALL 0x2bfa70d8
2bfa7298  8bf8                 MOV EDI,EAX
2bfa729a  8d45e0               LEA EAX,[EBP + -0x20]
2bfa729d  50                   PUSH EAX
2bfa729e  8d45cc               LEA EAX,[EBP + -0x34]
2bfa72a1  50                   PUSH EAX
2bfa72a2  57                   PUSH EDI
2bfa72a3  e8a8fcffff           CALL 0x2bfa6f50
2bfa72a8  c745e800000000       MOV dword ptr [EBP + -0x18],0x0
2bfa72af  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa72b2  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa72b5  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa72b8  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa72bb  56                   PUSH ESI
2bfa72bc  ff153c56fb2b         CALL dword ptr [0x2bfb563c]
2bfa72c2  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfa72c5  ff75e0               PUSH dword ptr [EBP + -0x20]
2bfa72c8  8d45cc               LEA EAX,[EBP + -0x34]
2bfa72cb  50                   PUSH EAX
2bfa72cc  57                   PUSH EDI
2bfa72cd  e8a1fcffff           CALL 0x2bfa6f73
2bfa72d2  837de800             CMP dword ptr [EBP + -0x18],0x0
2bfa72d6  7416                 JZ 0x2bfa72ee
2bfa72d8  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa72db  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa72de  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa72e1  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa72e4  56                   PUSH ESI
2bfa72e5  ff153c56fb2b         CALL dword ptr [0x2bfb563c]
2bfa72eb  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfa72ee  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa72f5  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfa72f8  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa72fb  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa7302  5f                   POP EDI
2bfa7303  5e                   POP ESI
2bfa7304  5b                   POP EBX
2bfa7305  8be5                 MOV ESP,EBP
2bfa7307  5d                   POP EBP
2bfa7308  c21000               RET 0x10

; ==== FUNCTION FUN_2bfa730b entry=2bfa730b sig=undefined4 __stdcall FUN_2bfa730b(void)
2bfa730b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa730e  8945b0               MOV dword ptr [EBP + -0x50],EAX
2bfa7311  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa7314  8945b4               MOV dword ptr [EBP + -0x4c],EAX
2bfa7317  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa731a  8945b8               MOV dword ptr [EBP + -0x48],EAX
2bfa731d  8b4514               MOV EAX,dword ptr [EBP + 0x14]
2bfa7320  8945bc               MOV dword ptr [EBP + -0x44],EAX
2bfa7323  e851220000           CALL 0x2bfa9579
2bfa7328  8bc8                 MOV ECX,EAX
2bfa732a  8d45b0               LEA EAX,[EBP + -0x50]
2bfa732d  50                   PUSH EAX
2bfa732e  ff75e4               PUSH dword ptr [EBP + -0x1c]
2bfa7331  8b01                 MOV EAX,dword ptr [ECX]
2bfa7333  ff5070               CALL dword ptr [EAX + 0x70]
2bfa7336  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfa7339  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
2bfa733c  e8eaf5ffff           CALL 0x2bfa692b
2bfa7341  b8ee72fa2b           MOV EAX,0x2bfa72ee
2bfa7346  c3                   RET

; ==== FUNCTION FUN_2bfa7347 entry=2bfa7347 sig=undefined __cdecl FUN_2bfa7347(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa7347  b860effa2b           MOV EAX,0x2bfaef60
2bfa734c  e91faeffff           JMP 0x2bfa2170

; ==== FUNCTION _AfxHandleActivate entry=2bfa7351 sig=void __stdcall _AfxHandleActivate(CWnd * param_1, uint param_2, CWnd * param_3)
2bfa7351  55                   PUSH EBP
2bfa7352  8bec                 MOV EBP,ESP
2bfa7354  83ec08               SUB ESP,0x8
2bfa7357  53                   PUSH EBX
2bfa7358  56                   PUSH ESI
2bfa7359  57                   PUSH EDI
2bfa735a  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
2bfa735d  8bcb                 MOV ECX,EBX
2bfa735f  e87cf7ffff           CALL 0x2bfa6ae0
2bfa7364  a900000040           TEST EAX,0x40000000
2bfa7369  753e                 JNZ 0x2bfa73a9
2bfa736b  8bcb                 MOV ECX,EBX
2bfa736d  e8db150000           CALL 0x2bfa894d
2bfa7372  8bf0                 MOV ESI,EAX
2bfa7374  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
2bfa7377  8bcf                 MOV ECX,EDI
2bfa7379  e8cf150000           CALL 0x2bfa894d
2bfa737e  3bc6                 CMP EAX,ESI
2bfa7380  7427                 JZ 0x2bfa73a9
2bfa7382  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
2bfa7385  8945f8               MOV dword ptr [EBP + -0x8],EAX
2bfa7388  33c0                 XOR EAX,EAX
2bfa738a  85ff                 TEST EDI,EDI
2bfa738c  7403                 JZ 0x2bfa7391
2bfa738e  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
2bfa7391  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa7394  8d45f8               LEA EAX,[EBP + -0x8]
2bfa7397  50                   PUSH EAX
2bfa7398  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa739b  686e030000           PUSH 0x36e
2bfa73a0  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa73a3  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa73a9  5f                   POP EDI
2bfa73aa  5e                   POP ESI
2bfa73ab  5b                   POP EBX
2bfa73ac  8be5                 MOV ESP,EBP
2bfa73ae  5d                   POP EBP
2bfa73af  c20c00               RET 0xc

; ==== FUNCTION _AfxHandleSetCursor entry=2bfa73b2 sig=int __stdcall _AfxHandleSetCursor(CWnd * param_1, uint param_2, uint param_3)
2bfa73b2  837c2408fe           CMP dword ptr [ESP + 0x8],-0x2
2bfa73b7  56                   PUSH ESI
2bfa73b8  7568                 JNZ 0x2bfa7422
2bfa73ba  8b442410             MOV EAX,dword ptr [ESP + 0x10]
2bfa73be  3d01020000           CMP EAX,0x201
2bfa73c3  740e                 JZ 0x2bfa73d3
2bfa73c5  3d07020000           CMP EAX,0x207
2bfa73ca  7407                 JZ 0x2bfa73d3
2bfa73cc  3d04020000           CMP EAX,0x204
2bfa73d1  754f                 JNZ 0x2bfa7422
2bfa73d3  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
2bfa73d7  e871150000           CALL 0x2bfa894d
2bfa73dc  8bf0                 MOV ESI,EAX
2bfa73de  85f6                 TEST ESI,ESI
2bfa73e0  7440                 JZ 0x2bfa7422
2bfa73e2  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa73e5  ff152856fb2b         CALL dword ptr [0x2bfb5628]
2bfa73eb  50                   PUSH EAX
2bfa73ec  e8e7fcffff           CALL 0x2bfa70d8
2bfa73f1  8bf0                 MOV ESI,EAX
2bfa73f3  85f6                 TEST ESI,ESI
2bfa73f5  742b                 JZ 0x2bfa7422
2bfa73f7  ff152c56fb2b         CALL dword ptr [0x2bfb562c]
2bfa73fd  50                   PUSH EAX
2bfa73fe  e8d5fcffff           CALL 0x2bfa70d8
2bfa7403  3bc6                 CMP EAX,ESI
2bfa7405  741b                 JZ 0x2bfa7422
2bfa7407  8bce                 MOV ECX,ESI
2bfa7409  e85ef7ffff           CALL 0x2bfa6b6c
2bfa740e  85c0                 TEST EAX,EAX
2bfa7410  7410                 JZ 0x2bfa7422
2bfa7412  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa7415  ff153056fb2b         CALL dword ptr [0x2bfb5630]
2bfa741b  b801000000           MOV EAX,0x1
2bfa7420  eb02                 JMP 0x2bfa7424
2bfa7422  33c0                 XOR EAX,EAX
2bfa7424  5e                   POP ESI
2bfa7425  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa7428 entry=2bfa7428 sig=long __stdcall FUN_2bfa7428(HWND__ * param_1, uint param_2, HDC__ * param_3, HWND__ * param_4)
2bfa7428  55                   PUSH EBP
2bfa7429  b99837fb2b           MOV ECX,0x2bfb3798
2bfa742e  8bec                 MOV EBP,ESP
2bfa7430  56                   PUSH ESI
2bfa7431  57                   PUSH EDI
2bfa7432  68e41cfa2b           PUSH 0x2bfa1ce4
2bfa7437  e834430000           CALL 0x2bfab770
2bfa743c  8bf8                 MOV EDI,EAX
2bfa743e  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfa7441  8b4704               MOV EAX,dword ptr [EDI + 0x4]
2bfa7444  85c0                 TEST EAX,EAX
2bfa7446  7447                 JZ 0x2bfa748f
2bfa7448  81fe35010000         CMP ESI,0x135
2bfa744e  7420                 JZ 0x2bfa7470
2bfa7450  81fe36010000         CMP ESI,0x136
2bfa7456  7418                 JZ 0x2bfa7470
2bfa7458  81fe38010000         CMP ESI,0x138
2bfa745e  7410                 JZ 0x2bfa7470
2bfa7460  81fe37010000         CMP ESI,0x137
2bfa7466  7408                 JZ 0x2bfa7470
2bfa7468  81fe34010000         CMP ESI,0x134
2bfa746e  751f                 JNZ 0x2bfa748f
2bfa7470  ff7708               PUSH dword ptr [EDI + 0x8]
2bfa7473  50                   PUSH EAX
2bfa7474  8d96cefeffff         LEA EDX,[ESI + 0xfffffece]
2bfa747a  52                   PUSH EDX
2bfa747b  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa747e  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa7481  e8431c0000           CALL 0x2bfa90c9
2bfa7486  85c0                 TEST EAX,EAX
2bfa7488  7405                 JZ 0x2bfa748f
2bfa748a  8b4704               MOV EAX,dword ptr [EDI + 0x4]
2bfa748d  eb0f                 JMP 0x2bfa749e
2bfa748f  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa7492  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa7495  56                   PUSH ESI
2bfa7496  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa7499  e83cfdffff           CALL 0x2bfa71da
2bfa749e  5f                   POP EDI
2bfa749f  5e                   POP ESI
2bfa74a0  5d                   POP EBP
2bfa74a1  c21000               RET 0x10

; ==== FUNCTION FUN_2bfa74a4 entry=2bfa74a4 sig=undefined __stdcall FUN_2bfa74a4(HWND__ * param_1)
2bfa74a4  83ec08               SUB ESP,0x8
2bfa74a7  53                   PUSH EBX
2bfa74a8  56                   PUSH ESI
2bfa74a9  57                   PUSH EDI
2bfa74aa  55                   PUSH EBP
2bfa74ab  e843380000           CALL 0x2bfaacf3
2bfa74b0  8b5814               MOV EBX,dword ptr [EAX + 0x14]
2bfa74b3  8bf0                 MOV ESI,EAX
2bfa74b5  85db                 TEST EBX,EBX
2bfa74b7  0f849c000000         JZ 0x2bfa7559
2bfa74bd  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
2bfa74c1  8bcb                 MOV ECX,EBX
2bfa74c3  57                   PUSH EDI
2bfa74c4  e86afcffff           CALL 0x2bfa7133
2bfa74c9  8b2b                 MOV EBP,dword ptr [EBX]
2bfa74cb  8bcb                 MOV ECX,EBX
2bfa74cd  ff5554               CALL dword ptr [EBP + 0x54]
2bfa74d0  8bcb                 MOV ECX,EBX
2bfa74d2  ff9584000000         CALL dword ptr [EBP + 0x84]
2bfa74d8  89442414             MOV dword ptr [ESP + 0x14],EAX
2bfa74dc  6afc                 PUSH -0x4
2bfa74de  57                   PUSH EDI
2bfa74df  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfa74e5  8be8                 MOV EBP,EAX
2bfa74e7  e8e8fcffff           CALL 0x2bfa71d4
2bfa74ec  2be8                 SUB EBP,EAX
2bfa74ee  83fd01               CMP EBP,0x1
2bfa74f1  1bc0                 SBB EAX,EAX
2bfa74f3  f7d8                 NEG EAX
2bfa74f5  89442410             MOV dword ptr [ESP + 0x10],EAX
2bfa74f9  e8ab3d0000           CALL 0x2bfab2a9
2bfa74fe  80781400             CMP byte ptr [EAX + 0x14],0x0
2bfa7502  7530                 JNZ 0x2bfa7534
2bfa7504  68751dfa2b           PUSH 0x2bfa1d75
2bfa7509  b9a037fb2b           MOV ECX,0x2bfb37a0
2bfa750e  e85d420000           CALL 0x2bfab770
2bfa7513  83782000             CMP dword ptr [EAX + 0x20],0x0
2bfa7517  8be8                 MOV EBP,EAX
2bfa7519  7419                 JZ 0x2bfa7534
2bfa751b  6a00                 PUSH 0x0
2bfa751d  6a00                 PUSH 0x0
2bfa751f  686f030000           PUSH 0x36f
2bfa7524  57                   PUSH EDI
2bfa7525  53                   PUSH EBX
2bfa7526  e833f9ffff           CALL 0x2bfa6e5e
2bfa752b  85c0                 TEST EAX,EAX
2bfa752d  7405                 JZ 0x2bfa7534
2bfa752f  50                   PUSH EAX
2bfa7530  57                   PUSH EDI
2bfa7531  ff5520               CALL dword ptr [EBP + 0x20]
2bfa7534  837c241000           CMP dword ptr [ESP + 0x10],0x0
2bfa7539  7515                 JNZ 0x2bfa7550
2bfa753b  e894fcffff           CALL 0x2bfa71d4
2bfa7540  50                   PUSH EAX
2bfa7541  6afc                 PUSH -0x4
2bfa7543  57                   PUSH EDI
2bfa7544  ff156456fb2b         CALL dword ptr [0x2bfb5664]
2bfa754a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa754e  8901                 MOV dword ptr [ECX],EAX
2bfa7550  c7461400000000       MOV dword ptr [ESI + 0x14],0x0
2bfa7557  eb47                 JMP 0x2bfa75a0
2bfa7559  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
2bfa755d  6afc                 PUSH -0x4
2bfa755f  57                   PUSH EDI
2bfa7560  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfa7566  8bd8                 MOV EBX,EAX
2bfa7568  85db                 TEST EBX,EBX
2bfa756a  7434                 JZ 0x2bfa75a0
2bfa756c  53                   PUSH EBX
2bfa756d  bde0d5fa2b           MOV EBP,0x2bfad5e0
2bfa7572  55                   PUSH EBP
2bfa7573  57                   PUSH EDI
2bfa7574  ff158c56fb2b         CALL dword ptr [0x2bfb568c]
2bfa757a  55                   PUSH EBP
2bfa757b  57                   PUSH EDI
2bfa757c  ff153456fb2b         CALL dword ptr [0x2bfb5634]
2bfa7582  3bc3                 CMP EAX,EBX
2bfa7584  751a                 JNZ 0x2bfa75a0
2bfa7586  837e2800             CMP dword ptr [ESI + 0x28],0x0
2bfa758a  b82874fa2b           MOV EAX,0x2bfa7428
2bfa758f  7505                 JNZ 0x2bfa7596
2bfa7591  b8da71fa2b           MOV EAX,0x2bfa71da
2bfa7596  50                   PUSH EAX
2bfa7597  6afc                 PUSH -0x4
2bfa7599  57                   PUSH EDI
2bfa759a  ff156456fb2b         CALL dword ptr [0x2bfb5664]
2bfa75a0  5d                   POP EBP
2bfa75a1  5f                   POP EDI
2bfa75a2  5e                   POP ESI
2bfa75a3  5b                   POP EBX
2bfa75a4  83c408               ADD ESP,0x8
2bfa75a7  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa75aa entry=2bfa75aa sig=LRESULT __stdcall FUN_2bfa75aa(int param_1, HWND__ * param_2, int * param_3)
2bfa75aa  55                   PUSH EBP
2bfa75ab  8bec                 MOV EBP,ESP
2bfa75ad  53                   PUSH EBX
2bfa75ae  56                   PUSH ESI
2bfa75af  57                   PUSH EDI
2bfa75b0  e83e370000           CALL 0x2bfaacf3
2bfa75b5  8bf0                 MOV ESI,EAX
2bfa75b7  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa75ba  83ff03               CMP EDI,0x3
2bfa75bd  7412                 JZ 0x2bfa75d1
2bfa75bf  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa75c2  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa75c5  57                   PUSH EDI
2bfa75c6  ff7630               PUSH dword ptr [ESI + 0x30]
2bfa75c9  ff152456fb2b         CALL dword ptr [0x2bfb5624]
2bfa75cf  eb6b                 JMP 0x2bfa763c
2bfa75d1  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa75d4  837e1400             CMP dword ptr [ESI + 0x14],0x0
2bfa75d8  8b18                 MOV EBX,dword ptr [EAX]
2bfa75da  7511                 JNZ 0x2bfa75ed
2bfa75dc  f6432340             TEST byte ptr [EBX + 0x23],0x40
2bfa75e0  752e                 JNZ 0x2bfa7610
2bfa75e2  e8c23c0000           CALL 0x2bfab2a9
2bfa75e7  80781400             CMP byte ptr [EAX + 0x14],0x0
2bfa75eb  7523                 JNZ 0x2bfa7610
2bfa75ed  8b4328               MOV EAX,dword ptr [EBX + 0x28]
2bfa75f0  2d02800000           SUB EAX,0x8002
2bfa75f5  83f801               CMP EAX,0x1
2bfa75f8  1bc0                 SBB EAX,EAX
2bfa75fa  f7d8                 NEG EAX
2bfa75fc  894628               MOV dword ptr [ESI + 0x28],EAX
2bfa75ff  833d7c37fb2b00       CMP dword ptr [0x2bfb377c],0x0
2bfa7606  753b                 JNZ 0x2bfa7643
2bfa7608  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa760b  e894feffff           CALL 0x2bfa74a4
2bfa7610  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa7613  83c630               ADD ESI,0x30
2bfa7616  33db                 XOR EBX,EBX
2bfa7618  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa761b  57                   PUSH EDI
2bfa761c  ff36                 PUSH dword ptr [ESI]
2bfa761e  ff152456fb2b         CALL dword ptr [0x2bfb5624]
2bfa7624  8bf8                 MOV EDI,EAX
2bfa7626  e87e3c0000           CALL 0x2bfab2a9
2bfa762b  385814               CMP byte ptr [EAX + 0x14],BL
2bfa762e  740a                 JZ 0x2bfa763a
2bfa7630  ff36                 PUSH dword ptr [ESI]
2bfa7632  ff158856fb2b         CALL dword ptr [0x2bfb5688]
2bfa7638  891e                 MOV dword ptr [ESI],EBX
2bfa763a  8bc7                 MOV EAX,EDI
2bfa763c  5f                   POP EDI
2bfa763d  5e                   POP ESI
2bfa763e  5b                   POP EBX
2bfa763f  5d                   POP EBP
2bfa7640  c20c00               RET 0xc
2bfa7643  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa7646  894624               MOV dword ptr [ESI + 0x24],EAX
2bfa7649  ff151855fb2b         CALL dword ptr [0x2bfb5518]
2bfa764f  50                   PUSH EAX
2bfa7650  6a00                 PUSH 0x0
2bfa7652  686d76fa2b           PUSH 0x2bfa766d
2bfa7657  6a04                 PUSH 0x4
2bfa7659  ff159056fb2b         CALL dword ptr [0x2bfb5690]
2bfa765f  89462c               MOV dword ptr [ESI + 0x2c],EAX
2bfa7662  85c0                 TEST EAX,EAX
2bfa7664  75aa                 JNZ 0x2bfa7610
2bfa7666  b801000000           MOV EAX,0x1
2bfa766b  ebcf                 JMP 0x2bfa763c

; ==== FUNCTION FUN_2bfa766d entry=2bfa766d sig=LRESULT __stdcall FUN_2bfa766d(int param_1, WPARAM param_2, int param_3)
2bfa766d  53                   PUSH EBX
2bfa766e  56                   PUSH ESI
2bfa766f  57                   PUSH EDI
2bfa7670  e87e360000           CALL 0x2bfaacf3
2bfa7675  8bf0                 MOV ESI,EAX
2bfa7677  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
2bfa767b  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa767f  33ff                 XOR EDI,EDI
2bfa7681  85c9                 TEST ECX,ECX
2bfa7683  7c23                 JL 0x2bfa76a8
2bfa7685  8b4624               MOV EAX,dword ptr [ESI + 0x24]
2bfa7688  39430c               CMP dword ptr [EBX + 0xc],EAX
2bfa768b  751b                 JNZ 0x2bfa76a8
2bfa768d  ff762c               PUSH dword ptr [ESI + 0x2c]
2bfa7690  ff158856fb2b         CALL dword ptr [0x2bfb5688]
2bfa7696  897e2c               MOV dword ptr [ESI + 0x2c],EDI
2bfa7699  ff730c               PUSH dword ptr [EBX + 0xc]
2bfa769c  e803feffff           CALL 0x2bfa74a4
2bfa76a1  33c0                 XOR EAX,EAX
2bfa76a3  897e24               MOV dword ptr [ESI + 0x24],EDI
2bfa76a6  eb12                 JMP 0x2bfa76ba
2bfa76a8  ff742418             PUSH dword ptr [ESP + 0x18]
2bfa76ac  ff742418             PUSH dword ptr [ESP + 0x18]
2bfa76b0  51                   PUSH ECX
2bfa76b1  ff762c               PUSH dword ptr [ESI + 0x2c]
2bfa76b4  ff152456fb2b         CALL dword ptr [0x2bfb5624]
2bfa76ba  5f                   POP EDI
2bfa76bb  5e                   POP ESI
2bfa76bc  5b                   POP EBX
2bfa76bd  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa76c0 entry=2bfa76c0 sig=undefined __stdcall FUN_2bfa76c0(int param_1)
2bfa76c0  53                   PUSH EBX
2bfa76c1  56                   PUSH ESI
2bfa76c2  57                   PUSH EDI
2bfa76c3  e82b360000           CALL 0x2bfaacf3
2bfa76c8  8bf8                 MOV EDI,EAX
2bfa76ca  8b742410             MOV ESI,dword ptr [ESP + 0x10]
2bfa76ce  397714               CMP dword ptr [EDI + 0x14],ESI
2bfa76d1  742c                 JZ 0x2bfa76ff
2bfa76d3  8d5f30               LEA EBX,[EDI + 0x30]
2bfa76d6  833b00               CMP dword ptr [EBX],0x0
2bfa76d9  7521                 JNZ 0x2bfa76fc
2bfa76db  ff151855fb2b         CALL dword ptr [0x2bfb5518]
2bfa76e1  50                   PUSH EAX
2bfa76e2  6a00                 PUSH 0x0
2bfa76e4  68aa75fa2b           PUSH 0x2bfa75aa
2bfa76e9  6a05                 PUSH 0x5
2bfa76eb  ff159056fb2b         CALL dword ptr [0x2bfb5690]
2bfa76f1  8903                 MOV dword ptr [EBX],EAX
2bfa76f3  85c0                 TEST EAX,EAX
2bfa76f5  7505                 JNZ 0x2bfa76fc
2bfa76f7  e866eeffff           CALL 0x2bfa6562
2bfa76fc  897714               MOV dword ptr [EDI + 0x14],ESI
2bfa76ff  5f                   POP EDI
2bfa7700  5e                   POP ESI
2bfa7701  5b                   POP EBX
2bfa7702  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa7705 entry=2bfa7705 sig=bool __stdcall FUN_2bfa7705(void)
2bfa7705  53                   PUSH EBX
2bfa7706  56                   PUSH ESI
2bfa7707  57                   PUSH EDI
2bfa7708  33db                 XOR EBX,EBX
2bfa770a  e8e4350000           CALL 0x2bfaacf3
2bfa770f  8bf0                 MOV ESI,EAX
2bfa7711  e8933b0000           CALL 0x2bfab2a9
2bfa7716  385814               CMP byte ptr [EAX + 0x14],BL
2bfa7719  7411                 JZ 0x2bfa772c
2bfa771b  8b4630               MOV EAX,dword ptr [ESI + 0x30]
2bfa771e  85c0                 TEST EAX,EAX
2bfa7720  740a                 JZ 0x2bfa772c
2bfa7722  50                   PUSH EAX
2bfa7723  ff158856fb2b         CALL dword ptr [0x2bfb5688]
2bfa7729  895e30               MOV dword ptr [ESI + 0x30],EBX
2bfa772c  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
2bfa772f  33ff                 XOR EDI,EDI
2bfa7731  85c0                 TEST EAX,EAX
2bfa7733  740a                 JZ 0x2bfa773f
2bfa7735  50                   PUSH EAX
2bfa7736  ff158856fb2b         CALL dword ptr [0x2bfb5688]
2bfa773c  897e2c               MOV dword ptr [ESI + 0x2c],EDI
2bfa773f  33c0                 XOR EAX,EAX
2bfa7741  394614               CMP dword ptr [ESI + 0x14],EAX
2bfa7744  7405                 JZ 0x2bfa774b
2bfa7746  894614               MOV dword ptr [ESI + 0x14],EAX
2bfa7749  eb05                 JMP 0x2bfa7750
2bfa774b  b801000000           MOV EAX,0x1
2bfa7750  5f                   POP EDI
2bfa7751  5e                   POP ESI
2bfa7752  5b                   POP EBX
2bfa7753  c3                   RET

; ==== FUNCTION FUN_2bfa7754 entry=2bfa7754 sig=bool __thiscall FUN_2bfa7754(void * this, DWORD param_1, LPCSTR param_2, LPCSTR param_3, DWORD param_4, int param_5, int param_6, int param_7, int param_8, HWND param_9, HMENU param_10, LPVOID param_11)
2bfa7754  55                   PUSH EBP
2bfa7755  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa7759  8bec                 MOV EBP,ESP
2bfa775b  83ec30               SUB ESP,0x30
2bfa775e  53                   PUSH EBX
2bfa775f  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa7762  56                   PUSH ESI
2bfa7763  8b5510               MOV EDX,dword ptr [EBP + 0x10]
2bfa7766  57                   PUSH EDI
2bfa7767  8bf1                 MOV ESI,ECX
2bfa7769  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
2bfa776c  8b4514               MOV EAX,dword ptr [EBP + 0x14]
2bfa776f  894df8               MOV dword ptr [EBP + -0x8],ECX
2bfa7772  8955f4               MOV dword ptr [EBP + -0xc],EDX
2bfa7775  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
2bfa7778  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
2bfa777b  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa777e  894dec               MOV dword ptr [EBP + -0x14],ECX
2bfa7781  8b4520               MOV EAX,dword ptr [EBP + 0x20]
2bfa7784  8b4d24               MOV ECX,dword ptr [EBP + 0x24]
2bfa7787  8955e8               MOV dword ptr [EBP + -0x18],EDX
2bfa778a  8945e4               MOV dword ptr [EBP + -0x1c],EAX
2bfa778d  8b5528               MOV EDX,dword ptr [EBP + 0x28]
2bfa7790  8b452c               MOV EAX,dword ptr [EBP + 0x2c]
2bfa7793  894de0               MOV dword ptr [EBP + -0x20],ECX
2bfa7796  8955dc               MOV dword ptr [EBP + -0x24],EDX
2bfa7799  8945d8               MOV dword ptr [EBP + -0x28],EAX
2bfa779c  e8083b0000           CALL 0x2bfab2a9
2bfa77a1  8b4808               MOV ECX,dword ptr [EAX + 0x8]
2bfa77a4  8b5530               MOV EDX,dword ptr [EBP + 0x30]
2bfa77a7  8b3e                 MOV EDI,dword ptr [ESI]
2bfa77a9  894dd4               MOV dword ptr [EBP + -0x2c],ECX
2bfa77ac  8bce                 MOV ECX,ESI
2bfa77ae  8955d0               MOV dword ptr [EBP + -0x30],EDX
2bfa77b1  8d55d0               LEA EDX,[EBP + -0x30]
2bfa77b4  52                   PUSH EDX
2bfa77b5  ff5760               CALL dword ptr [EDI + 0x60]
2bfa77b8  85c0                 TEST EAX,EAX
2bfa77ba  750c                 JNZ 0x2bfa77c8
2bfa77bc  8bce                 MOV ECX,ESI
2bfa77be  ff97a8000000         CALL dword ptr [EDI + 0xa8]
2bfa77c4  33c0                 XOR EAX,EAX
2bfa77c6  eb49                 JMP 0x2bfa7811
2bfa77c8  56                   PUSH ESI
2bfa77c9  e8f2feffff           CALL 0x2bfa76c0
2bfa77ce  ff75d0               PUSH dword ptr [EBP + -0x30]
2bfa77d1  ff75d4               PUSH dword ptr [EBP + -0x2c]
2bfa77d4  ff75d8               PUSH dword ptr [EBP + -0x28]
2bfa77d7  ff75dc               PUSH dword ptr [EBP + -0x24]
2bfa77da  ff75e0               PUSH dword ptr [EBP + -0x20]
2bfa77dd  ff75e4               PUSH dword ptr [EBP + -0x1c]
2bfa77e0  ff75e8               PUSH dword ptr [EBP + -0x18]
2bfa77e3  ff75ec               PUSH dword ptr [EBP + -0x14]
2bfa77e6  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa77e9  ff75f4               PUSH dword ptr [EBP + -0xc]
2bfa77ec  ff75f8               PUSH dword ptr [EBP + -0x8]
2bfa77ef  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfa77f2  ff152056fb2b         CALL dword ptr [0x2bfb5620]
2bfa77f8  8bd8                 MOV EBX,EAX
2bfa77fa  e806ffffff           CALL 0x2bfa7705
2bfa77ff  85c0                 TEST EAX,EAX
2bfa7801  7508                 JNZ 0x2bfa780b
2bfa7803  8bce                 MOV ECX,ESI
2bfa7805  ff97a8000000         CALL dword ptr [EDI + 0xa8]
2bfa780b  83fb01               CMP EBX,0x1
2bfa780e  1bc0                 SBB EAX,EAX
2bfa7810  40                   INC EAX
2bfa7811  5f                   POP EDI
2bfa7812  5e                   POP ESI
2bfa7813  5b                   POP EBX
2bfa7814  8be5                 MOV ESP,EBP
2bfa7816  5d                   POP EBP
2bfa7817  c22c00               RET 0x2c

; ==== FUNCTION FUN_2bfa781a entry=2bfa781a sig=undefined4 __stdcall FUN_2bfa781a(int param_1)
2bfa781a  56                   PUSH ESI
2bfa781b  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa781f  837e2800             CMP dword ptr [ESI + 0x28],0x0
2bfa7823  7526                 JNZ 0x2bfa784b
2bfa7825  e87f3a0000           CALL 0x2bfab2a9
2bfa782a  f6401801             TEST byte ptr [EAX + 0x18],0x1
2bfa782e  b801000000           MOV EAX,0x1
2bfa7833  7507                 JNZ 0x2bfa783c
2bfa7835  6a01                 PUSH 0x1
2bfa7837  e8bf1a0000           CALL 0x2bfa92fb
2bfa783c  85c0                 TEST EAX,EAX
2bfa783e  7504                 JNZ 0x2bfa7844
2bfa7840  33c0                 XOR EAX,EAX
2bfa7842  eb0c                 JMP 0x2bfa7850
2bfa7844  c7462890d5fa2b       MOV dword ptr [ESI + 0x28],0x2bfad590
2bfa784b  b801000000           MOV EAX,0x1
2bfa7850  5e                   POP ESI
2bfa7851  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa7854 entry=2bfa7854 sig=undefined __thiscall FUN_2bfa7854(void * this, LPCSTR param_1, LPCSTR param_2, uint param_3, int * param_4, int param_5, HMENU param_6, LPVOID param_7)
2bfa7854  55                   PUSH EBP
2bfa7855  8b442418             MOV EAX,dword ptr [ESP + 0x18]
2bfa7859  8bec                 MOV EBP,ESP
2bfa785b  85c0                 TEST EAX,EAX
2bfa785d  53                   PUSH EBX
2bfa785e  56                   PUSH ESI
2bfa785f  57                   PUSH EDI
2bfa7860  7504                 JNZ 0x2bfa7866
2bfa7862  33c0                 XOR EAX,EAX
2bfa7864  eb03                 JMP 0x2bfa7869
2bfa7866  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
2bfa7869  ff7520               PUSH dword ptr [EBP + 0x20]
2bfa786c  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
2bfa786f  ff751c               PUSH dword ptr [EBP + 0x1c]
2bfa7872  50                   PUSH EAX
2bfa7873  8b7704               MOV ESI,dword ptr [EDI + 0x4]
2bfa7876  8b17                 MOV EDX,dword ptr [EDI]
2bfa7878  8b470c               MOV EAX,dword ptr [EDI + 0xc]
2bfa787b  2bc6                 SUB EAX,ESI
2bfa787d  50                   PUSH EAX
2bfa787e  8b4708               MOV EAX,dword ptr [EDI + 0x8]
2bfa7881  2bc2                 SUB EAX,EDX
2bfa7883  50                   PUSH EAX
2bfa7884  56                   PUSH ESI
2bfa7885  52                   PUSH EDX
2bfa7886  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa7889  0d00000040           OR EAX,0x40000000
2bfa788e  50                   PUSH EAX
2bfa788f  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa7892  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa7895  6a00                 PUSH 0x0
2bfa7897  e8b8feffff           CALL 0x2bfa7754
2bfa789c  5f                   POP EDI
2bfa789d  5e                   POP ESI
2bfa789e  5b                   POP EBX
2bfa789f  5d                   POP EBP
2bfa78a0  c21c00               RET 0x1c

; ==== FUNCTION CWnd::~CWnd entry=2bfa78a3 sig=void __thiscall ~CWnd(CWnd * this)
2bfa78a3  b82679fa2b           MOV EAX,0x2bfa7926
2bfa78a8  e893afffff           CALL 0x2bfa2840
2bfa78ad  83ec04               SUB ESP,0x4
2bfa78b0  33c0                 XOR EAX,EAX
2bfa78b2  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa78b5  c70194d8fa2b         MOV dword ptr [ECX],0x2bfad894
2bfa78bb  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa78be  39411c               CMP dword ptr [ECX + 0x1c],EAX
2bfa78c1  7425                 JZ 0x2bfa78e8
2bfa78c3  81f9e81dfb2b         CMP ECX,0x2bfb1de8
2bfa78c9  741d                 JZ 0x2bfa78e8
2bfa78cb  81f9b836fb2b         CMP ECX,0x2bfb36b8
2bfa78d1  7415                 JZ 0x2bfa78e8
2bfa78d3  81f9281efb2b         CMP ECX,0x2bfb1e28
2bfa78d9  740d                 JZ 0x2bfa78e8
2bfa78db  81f97836fb2b         CMP ECX,0x2bfb3678
2bfa78e1  7405                 JZ 0x2bfa78e8
2bfa78e3  e886010000           CALL 0x2bfa7a6e
2bfa78e8  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
2bfa78eb  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
2bfa78ee  85c9                 TEST ECX,ECX
2bfa78f0  7407                 JZ 0x2bfa78f9
2bfa78f2  6a01                 PUSH 0x1
2bfa78f4  8b01                 MOV EAX,dword ptr [ECX]
2bfa78f6  ff5004               CALL dword ptr [EAX + 0x4]
2bfa78f9  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
2bfa78fc  33c9                 XOR ECX,ECX
2bfa78fe  8b4238               MOV EAX,dword ptr [EDX + 0x38]
2bfa7901  85c0                 TEST EAX,EAX
2bfa7903  7408                 JZ 0x2bfa790d
2bfa7905  395024               CMP dword ptr [EAX + 0x24],EDX
2bfa7908  7503                 JNZ 0x2bfa790d
2bfa790a  894824               MOV dword ptr [EAX + 0x24],ECX
2bfa790d  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa7914  e817000000           CALL 0x2bfa7930
2bfa7919  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa791c  8be5                 MOV ESP,EBP
2bfa791e  64a300000000         MOV FS:[0x0],EAX
2bfa7924  5d                   POP EBP
2bfa7925  c3                   RET

; ==== FUNCTION FUN_2bfa7926 entry=2bfa7926 sig=undefined __cdecl FUN_2bfa7926(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa7926  b8e0effa2b           MOV EAX,0x2bfaefe0
2bfa792b  e940a8ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa7930 entry=2bfa7930 sig=undefined __stdcall FUN_2bfa7930(void)
2bfa7930  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa7933  e95d1e0000           JMP 0x2bfa9795

; ==== FUNCTION CWnd::OnNcDestroy entry=2bfa7938 sig=void __thiscall OnNcDestroy(CWnd * this)
2bfa7938  55                   PUSH EBP
2bfa7939  8bec                 MOV EBP,ESP
2bfa793b  83ec28               SUB ESP,0x28
2bfa793e  53                   PUSH EBX
2bfa793f  56                   PUSH ESI
2bfa7940  57                   PUSH EDI
2bfa7941  8bf1                 MOV ESI,ECX
2bfa7943  e8311c0000           CALL 0x2bfa9579
2bfa7948  8bf8                 MOV EDI,EAX
2bfa794a  85ff                 TEST EDI,EDI
2bfa794c  743d                 JZ 0x2bfa798b
2bfa794e  39771c               CMP dword ptr [EDI + 0x1c],ESI
2bfa7951  752c                 JNZ 0x2bfa797f
2bfa7953  e851390000           CALL 0x2bfab2a9
2bfa7958  80781400             CMP byte ptr [EAX + 0x14],0x0
2bfa795c  751a                 JNZ 0x2bfa7978
2bfa795e  e846390000           CALL 0x2bfab2a9
2bfa7963  397804               CMP dword ptr [EAX + 0x4],EDI
2bfa7966  7509                 JNZ 0x2bfa7971
2bfa7968  e860300000           CALL 0x2bfaa9cd
2bfa796d  85c0                 TEST EAX,EAX
2bfa796f  7407                 JZ 0x2bfa7978
2bfa7971  6a00                 PUSH 0x0
2bfa7973  e86b4b0000           CALL 0x2bfac4e3
2bfa7978  c7471c00000000       MOV dword ptr [EDI + 0x1c],0x0
2bfa797f  397720               CMP dword ptr [EDI + 0x20],ESI
2bfa7982  7507                 JNZ 0x2bfa798b
2bfa7984  c7472000000000       MOV dword ptr [EDI + 0x20],0x0
2bfa798b  8b4e30               MOV ECX,dword ptr [ESI + 0x30]
2bfa798e  33ff                 XOR EDI,EDI
2bfa7990  85c9                 TEST ECX,ECX
2bfa7992  7408                 JZ 0x2bfa799c
2bfa7994  8b01                 MOV EAX,dword ptr [ECX]
2bfa7996  ff5054               CALL dword ptr [EAX + 0x54]
2bfa7999  897e30               MOV dword ptr [ESI + 0x30],EDI
2bfa799c  8b4e34               MOV ECX,dword ptr [ESI + 0x34]
2bfa799f  85c9                 TEST ECX,ECX
2bfa79a1  7407                 JZ 0x2bfa79aa
2bfa79a3  6a01                 PUSH 0x1
2bfa79a5  8b01                 MOV EAX,dword ptr [ECX]
2bfa79a7  ff5004               CALL dword ptr [EAX + 0x4]
2bfa79aa  33db                 XOR EBX,EBX
2bfa79ac  f6462401             TEST byte ptr [ESI + 0x24],0x1
2bfa79b0  895e34               MOV dword ptr [ESI + 0x34],EBX
2bfa79b3  744d                 JZ 0x2bfa7a02
2bfa79b5  e839330000           CALL 0x2bfaacf3
2bfa79ba  8bb8d0000000         MOV EDI,dword ptr [EAX + 0xd0]
2bfa79c0  85ff                 TEST EDI,EDI
2bfa79c2  743e                 JZ 0x2bfa7a02
2bfa79c4  395f1c               CMP dword ptr [EDI + 0x1c],EBX
2bfa79c7  7439                 JZ 0x2bfa7a02
2bfa79c9  6a28                 PUSH 0x28
2bfa79cb  8d45d8               LEA EAX,[EBP + -0x28]
2bfa79ce  53                   PUSH EBX
2bfa79cf  50                   PUSH EAX
2bfa79d0  e81bb1ffff           CALL 0x2bfa2af0
2bfa79d5  83c40c               ADD ESP,0xc
2bfa79d8  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
2bfa79db  8d4dd8               LEA ECX,[EBP + -0x28]
2bfa79de  8945e0               MOV dword ptr [EBP + -0x20],EAX
2bfa79e1  51                   PUSH ECX
2bfa79e2  8945e4               MOV dword ptr [EBP + -0x1c],EAX
2bfa79e5  c745d828000000       MOV dword ptr [EBP + -0x28],0x28
2bfa79ec  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
2bfa79f3  53                   PUSH EBX
2bfa79f4  6805040000           PUSH 0x405
2bfa79f9  ff771c               PUSH dword ptr [EDI + 0x1c]
2bfa79fc  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa7a02  8d7e1c               LEA EDI,[ESI + 0x1c]
2bfa7a05  6afc                 PUSH -0x4
2bfa7a07  ff37                 PUSH dword ptr [EDI]
2bfa7a09  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfa7a0f  8bd8                 MOV EBX,EAX
2bfa7a11  8bce                 MOV ECX,ESI
2bfa7a13  e812f6ffff           CALL 0x2bfa702a
2bfa7a18  6afc                 PUSH -0x4
2bfa7a1a  ff37                 PUSH dword ptr [EDI]
2bfa7a1c  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfa7a22  3bc3                 CMP EAX,EBX
2bfa7a24  751b                 JNZ 0x2bfa7a41
2bfa7a26  8b06                 MOV EAX,dword ptr [ESI]
2bfa7a28  8bce                 MOV ECX,ESI
2bfa7a2a  ff9084000000         CALL dword ptr [EAX + 0x84]
2bfa7a30  8b00                 MOV EAX,dword ptr [EAX]
2bfa7a32  85c0                 TEST EAX,EAX
2bfa7a34  740b                 JZ 0x2bfa7a41
2bfa7a36  50                   PUSH EAX
2bfa7a37  6afc                 PUSH -0x4
2bfa7a39  ff37                 PUSH dword ptr [EDI]
2bfa7a3b  ff156456fb2b         CALL dword ptr [0x2bfb5664]
2bfa7a41  8bce                 MOV ECX,ESI
2bfa7a43  e829f7ffff           CALL 0x2bfa7171
2bfa7a48  8b06                 MOV EAX,dword ptr [ESI]
2bfa7a4a  8bce                 MOV ECX,ESI
2bfa7a4c  ff90a8000000         CALL dword ptr [EAX + 0xa8]
2bfa7a52  5f                   POP EDI
2bfa7a53  5e                   POP ESI
2bfa7a54  5b                   POP EBX
2bfa7a55  8be5                 MOV ESP,EBP
2bfa7a57  5d                   POP EBP
2bfa7a58  c3                   RET

; ==== FUNCTION FUN_2bfa7a59 entry=2bfa7a59 sig=undefined __stdcall FUN_2bfa7a59(void)
2bfa7a59  c3                   RET

; ==== FUNCTION FUN_2bfa7a5a entry=2bfa7a5a sig=undefined __fastcall FUN_2bfa7a5a(int * param_1)
2bfa7a5a  83791c00             CMP dword ptr [ECX + 0x1c],0x0
2bfa7a5e  8b01                 MOV EAX,dword ptr [ECX]
2bfa7a60  7405                 JZ 0x2bfa7a67
2bfa7a62  ff505c               CALL dword ptr [EAX + 0x5c]
2bfa7a65  eb06                 JMP 0x2bfa7a6d
2bfa7a67  ffa0a8000000         JMP dword ptr [EAX + 0xa8]
2bfa7a6d  c3                   RET

; ==== FUNCTION FUN_2bfa7a6e entry=2bfa7a6e sig=BOOL __fastcall FUN_2bfa7a6e(int param_1)
2bfa7a6e  83ec04               SUB ESP,0x4
2bfa7a71  53                   PUSH EBX
2bfa7a72  56                   PUSH ESI
2bfa7a73  57                   PUSH EDI
2bfa7a74  8bf1                 MOV ESI,ECX
2bfa7a76  8d791c               LEA EDI,[ECX + 0x1c]
2bfa7a79  833f00               CMP dword ptr [EDI],0x0
2bfa7a7c  7504                 JNZ 0x2bfa7a82
2bfa7a7e  33c0                 XOR EAX,EAX
2bfa7a80  eb3f                 JMP 0x2bfa7ac1
2bfa7a82  6a00                 PUSH 0x0
2bfa7a84  e8bef5ffff           CALL 0x2bfa7047
2bfa7a89  8d4c2410             LEA ECX,[ESP + 0x10]
2bfa7a8d  83c404               ADD ESP,0x4
2bfa7a90  51                   PUSH ECX
2bfa7a91  8bc8                 MOV ECX,EAX
2bfa7a93  ff37                 PUSH dword ptr [EDI]
2bfa7a95  e80eedffff           CALL 0x2bfa67a8
2bfa7a9a  8bd8                 MOV EBX,EAX
2bfa7a9c  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
2bfa7a9f  85c9                 TEST ECX,ECX
2bfa7aa1  750a                 JNZ 0x2bfa7aad
2bfa7aa3  ff37                 PUSH dword ptr [EDI]
2bfa7aa5  ff151c56fb2b         CALL dword ptr [0x2bfb561c]
2bfa7aab  eb05                 JMP 0x2bfa7ab2
2bfa7aad  8b01                 MOV EAX,dword ptr [ECX]
2bfa7aaf  ff5054               CALL dword ptr [EAX + 0x54]
2bfa7ab2  8bf8                 MOV EDI,EAX
2bfa7ab4  85db                 TEST EBX,EBX
2bfa7ab6  7507                 JNZ 0x2bfa7abf
2bfa7ab8  8bce                 MOV ECX,ESI
2bfa7aba  e8b2f6ffff           CALL 0x2bfa7171
2bfa7abf  8bc7                 MOV EAX,EDI
2bfa7ac1  5f                   POP EDI
2bfa7ac2  5e                   POP ESI
2bfa7ac3  5b                   POP EBX
2bfa7ac4  83c404               ADD ESP,0x4
2bfa7ac7  c3                   RET

; ==== FUNCTION CWnd::DefWindowProcA entry=2bfa7ac8 sig=long __thiscall DefWindowProcA(CWnd * this, uint param_1, uint param_2, long param_3)
2bfa7ac8  55                   PUSH EBP
2bfa7ac9  8bec                 MOV EBP,ESP
2bfa7acb  56                   PUSH ESI
2bfa7acc  8bf1                 MOV ESI,ECX
2bfa7ace  8b4928               MOV ECX,dword ptr [ECX + 0x28]
2bfa7ad1  85c9                 TEST ECX,ECX
2bfa7ad3  7524                 JNZ 0x2bfa7af9
2bfa7ad5  8b06                 MOV EAX,dword ptr [ESI]
2bfa7ad7  8bce                 MOV ECX,ESI
2bfa7ad9  ff9084000000         CALL dword ptr [EAX + 0x84]
2bfa7adf  8b08                 MOV ECX,dword ptr [EAX]
2bfa7ae1  85c9                 TEST ECX,ECX
2bfa7ae3  7514                 JNZ 0x2bfa7af9
2bfa7ae5  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa7ae8  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa7aeb  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa7aee  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa7af1  ff159456fb2b         CALL dword ptr [0x2bfb5694]
2bfa7af7  eb13                 JMP 0x2bfa7b0c
2bfa7af9  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa7afc  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa7aff  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa7b02  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa7b05  51                   PUSH ECX
2bfa7b06  ff153c56fb2b         CALL dword ptr [0x2bfb563c]
2bfa7b0c  5e                   POP ESI
2bfa7b0d  5d                   POP EBP
2bfa7b0e  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa7b11 entry=2bfa7b11 sig=int __fastcall FUN_2bfa7b11(int param_1)
2bfa7b11  8d4128               LEA EAX,[ECX + 0x28]
2bfa7b14  c3                   RET

; ==== FUNCTION FUN_2bfa7b15 entry=2bfa7b15 sig=undefined4 __thiscall FUN_2bfa7b15(void * this, undefined4 param_1)
2bfa7b15  56                   PUSH ESI
2bfa7b16  8bf1                 MOV ESI,ECX
2bfa7b18  e8a8370000           CALL 0x2bfab2c5
2bfa7b1d  8b4004               MOV EAX,dword ptr [EAX + 0x4]
2bfa7b20  85c0                 TEST EAX,EAX
2bfa7b22  7407                 JZ 0x2bfa7b2b
2bfa7b24  56                   PUSH ESI
2bfa7b25  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa7b29  ffd0                 CALL EAX
2bfa7b2b  33c0                 XOR EAX,EAX
2bfa7b2d  5e                   POP ESI
2bfa7b2e  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa7b31 entry=2bfa7b31 sig=undefined __stdcall FUN_2bfa7b31(int param_1)
2bfa7b31  56                   PUSH ESI
2bfa7b32  e8bc310000           CALL 0x2bfaacf3
2bfa7b37  8bf0                 MOV ESI,EAX
2bfa7b39  8b80d0000000         MOV EAX,dword ptr [EAX + 0xd0]
2bfa7b3f  85c0                 TEST EAX,EAX
2bfa7b41  7417                 JZ 0x2bfa7b5a
2bfa7b43  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
2bfa7b46  85c0                 TEST EAX,EAX
2bfa7b48  7410                 JZ 0x2bfa7b5a
2bfa7b4a  6a00                 PUSH 0x0
2bfa7b4c  6a00                 PUSH 0x0
2bfa7b4e  6801040000           PUSH 0x401
2bfa7b53  50                   PUSH EAX
2bfa7b54  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa7b5a  837c240800           CMP dword ptr [ESP + 0x8],0x0
2bfa7b5f  8bb608010000         MOV ESI,dword ptr [ESI + 0x108]
2bfa7b65  741d                 JZ 0x2bfa7b84
2bfa7b67  85f6                 TEST ESI,ESI
2bfa7b69  7419                 JZ 0x2bfa7b84
2bfa7b6b  6a01                 PUSH 0x1
2bfa7b6d  ff151856fb2b         CALL dword ptr [0x2bfb5618]
2bfa7b73  6685c0               TEST AX,AX
2bfa7b76  7c0c                 JL 0x2bfa7b84
2bfa7b78  6aff                 PUSH -0x1
2bfa7b7a  8b06                 MOV EAX,dword ptr [ESI]
2bfa7b7c  8bce                 MOV ECX,ESI
2bfa7b7e  ff90e0000000         CALL dword ptr [EAX + 0xe0]
2bfa7b84  5e                   POP ESI
2bfa7b85  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa7b88 entry=2bfa7b88 sig=uint __thiscall FUN_2bfa7b88(void * this, LONG param_1, LONG param_2, int param_3)
2bfa7b88  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa7b8c  53                   PUSH EBX
2bfa7b8d  56                   PUSH ESI
2bfa7b8e  57                   PUSH EDI
2bfa7b8f  55                   PUSH EBP
2bfa7b90  8bf1                 MOV ESI,ECX
2bfa7b92  ff742418             PUSH dword ptr [ESP + 0x18]
2bfa7b96  50                   PUSH EAX
2bfa7b97  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa7b9a  e83a250000           CALL 0x2bfaa0d9
2bfa7b9f  8bd8                 MOV EBX,EAX
2bfa7ba1  85db                 TEST EBX,EBX
2bfa7ba3  7446                 JZ 0x2bfa7beb
2bfa7ba5  53                   PUSH EBX
2bfa7ba6  ff156856fb2b         CALL dword ptr [0x2bfb5668]
2bfa7bac  0fb7e8               MOVZX EBP,AX
2bfa7baf  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
2bfa7bb3  85ff                 TEST EDI,EDI
2bfa7bb5  7430                 JZ 0x2bfa7be7
2bfa7bb7  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
2bfa7bba  6a00                 PUSH 0x0
2bfa7bbc  6a00                 PUSH 0x0
2bfa7bbe  894708               MOV dword ptr [EDI + 0x8],EAX
2bfa7bc1  6887000000           PUSH 0x87
2bfa7bc6  895f0c               MOV dword ptr [EDI + 0xc],EBX
2bfa7bc9  804f0401             OR byte ptr [EDI + 0x4],0x1
2bfa7bcd  c74724ffffffff       MOV dword ptr [EDI + 0x24],0xffffffff
2bfa7bd4  53                   PUSH EBX
2bfa7bd5  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa7bdb  f6c420               TEST AH,0x20
2bfa7bde  7507                 JNZ 0x2bfa7be7
2bfa7be0  814f0402000080       OR dword ptr [EDI + 0x4],0x80000002
2bfa7be7  8bc5                 MOV EAX,EBP
2bfa7be9  eb05                 JMP 0x2bfa7bf0
2bfa7beb  b8ffffffff           MOV EAX,0xffffffff
2bfa7bf0  5d                   POP EBP
2bfa7bf1  5f                   POP EDI
2bfa7bf2  5e                   POP ESI
2bfa7bf3  5b                   POP EBX
2bfa7bf4  c20c00               RET 0xc

; ==== FUNCTION CWnd::OnDrawItem entry=2bfa7bf7 sig=void __thiscall OnDrawItem(CWnd * this, int param_1, tagDRAWITEMSTRUCT * param_2)
2bfa7bf7  56                   PUSH ESI
2bfa7bf8  57                   PUSH EDI
2bfa7bf9  8bf9                 MOV EDI,ECX
2bfa7bfb  8b742410             MOV ESI,dword ptr [ESP + 0x10]
2bfa7bff  833e01               CMP dword ptr [ESI],0x1
2bfa7c02  7516                 JNZ 0x2bfa7c1a
2bfa7c04  ff7614               PUSH dword ptr [ESI + 0x14]
2bfa7c07  e8bd230000           CALL 0x2bfa9fc9
2bfa7c0c  85c0                 TEST EAX,EAX
2bfa7c0e  7418                 JZ 0x2bfa7c28
2bfa7c10  56                   PUSH ESI
2bfa7c11  8b10                 MOV EDX,dword ptr [EAX]
2bfa7c13  8bc8                 MOV ECX,EAX
2bfa7c15  ff5214               CALL dword ptr [EDX + 0x14]
2bfa7c18  eb15                 JMP 0x2bfa7c2f
2bfa7c1a  6a00                 PUSH 0x0
2bfa7c1c  ff7614               PUSH dword ptr [ESI + 0x14]
2bfa7c1f  e89d0e0000           CALL 0x2bfa8ac1
2bfa7c24  85c0                 TEST EAX,EAX
2bfa7c26  7507                 JNZ 0x2bfa7c2f
2bfa7c28  8bcf                 MOV ECX,EDI
2bfa7c2a  e8fbf3ffff           CALL 0x2bfa702a
2bfa7c2f  5f                   POP EDI
2bfa7c30  5e                   POP ESI
2bfa7c31  c20800               RET 0x8

; ==== FUNCTION CWnd::OnCompareItem entry=2bfa7c34 sig=int __thiscall OnCompareItem(CWnd * this, int param_1, tagCOMPAREITEMSTRUCT * param_2)
2bfa7c34  83ec04               SUB ESP,0x4
2bfa7c37  8d442400             LEA EAX,[ESP]
2bfa7c3b  56                   PUSH ESI
2bfa7c3c  8bf1                 MOV ESI,ECX
2bfa7c3e  50                   PUSH EAX
2bfa7c3f  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa7c43  ff7108               PUSH dword ptr [ECX + 0x8]
2bfa7c46  e8760e0000           CALL 0x2bfa8ac1
2bfa7c4b  85c0                 TEST EAX,EAX
2bfa7c4d  7406                 JZ 0x2bfa7c55
2bfa7c4f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa7c53  eb07                 JMP 0x2bfa7c5c
2bfa7c55  8bce                 MOV ECX,ESI
2bfa7c57  e8cef3ffff           CALL 0x2bfa702a
2bfa7c5c  5e                   POP ESI
2bfa7c5d  83c404               ADD ESP,0x4
2bfa7c60  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa7c63 entry=2bfa7c63 sig=undefined __fastcall FUN_2bfa7c63(int * param_1)
2bfa7c63  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa7c67  56                   PUSH ESI
2bfa7c68  8bf1                 MOV ESI,ECX
2bfa7c6a  6a00                 PUSH 0x0
2bfa7c6c  ff700c               PUSH dword ptr [EAX + 0xc]
2bfa7c6f  e84d0e0000           CALL 0x2bfa8ac1
2bfa7c74  85c0                 TEST EAX,EAX
2bfa7c76  7507                 JNZ 0x2bfa7c7f
2bfa7c78  8bce                 MOV ECX,ESI
2bfa7c7a  e8abf3ffff           CALL 0x2bfa702a
2bfa7c7f  5e                   POP ESI
2bfa7c80  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa7c83 entry=2bfa7c83 sig=undefined4 __thiscall FUN_2bfa7c83(void * this, undefined4 param_1, void * param_2)
2bfa7c83  83ec04               SUB ESP,0x4
2bfa7c86  56                   PUSH ESI
2bfa7c87  8bf1                 MOV ESI,ECX
2bfa7c89  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa7c8d  85c9                 TEST ECX,ECX
2bfa7c8f  7414                 JZ 0x2bfa7ca5
2bfa7c91  8d442404             LEA EAX,[ESP + 0x4]
2bfa7c95  50                   PUSH EAX
2bfa7c96  e8030e0000           CALL 0x2bfa8a9e
2bfa7c9b  85c0                 TEST EAX,EAX
2bfa7c9d  7406                 JZ 0x2bfa7ca5
2bfa7c9f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa7ca3  eb07                 JMP 0x2bfa7cac
2bfa7ca5  8bce                 MOV ECX,ESI
2bfa7ca7  e87ef3ffff           CALL 0x2bfa702a
2bfa7cac  5e                   POP ESI
2bfa7cad  83c404               ADD ESP,0x4
2bfa7cb0  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa7cb3 entry=2bfa7cb3 sig=undefined4 __thiscall FUN_2bfa7cb3(void * this, undefined4 param_1, void * param_2)
2bfa7cb3  83ec04               SUB ESP,0x4
2bfa7cb6  56                   PUSH ESI
2bfa7cb7  8bf1                 MOV ESI,ECX
2bfa7cb9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa7cbd  85c9                 TEST ECX,ECX
2bfa7cbf  7414                 JZ 0x2bfa7cd5
2bfa7cc1  8d442404             LEA EAX,[ESP + 0x4]
2bfa7cc5  50                   PUSH EAX
2bfa7cc6  e8d30d0000           CALL 0x2bfa8a9e
2bfa7ccb  85c0                 TEST EAX,EAX
2bfa7ccd  7406                 JZ 0x2bfa7cd5
2bfa7ccf  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa7cd3  eb07                 JMP 0x2bfa7cdc
2bfa7cd5  8bce                 MOV ECX,ESI
2bfa7cd7  e84ef3ffff           CALL 0x2bfa702a
2bfa7cdc  5e                   POP ESI
2bfa7cdd  83c404               ADD ESP,0x4
2bfa7ce0  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa7ce3 entry=2bfa7ce3 sig=undefined __thiscall FUN_2bfa7ce3(void * this, undefined4 param_1, int * param_2)
2bfa7ce3  56                   PUSH ESI
2bfa7ce4  57                   PUSH EDI
2bfa7ce5  8bf1                 MOV ESI,ECX
2bfa7ce7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
2bfa7ceb  833f01               CMP dword ptr [EDI],0x1
2bfa7cee  7539                 JNZ 0x2bfa7d29
2bfa7cf0  e8fe2f0000           CALL 0x2bfaacf3
2bfa7cf5  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
2bfa7cf8  394854               CMP dword ptr [EAX + 0x54],ECX
2bfa7cfb  7505                 JNZ 0x2bfa7d02
2bfa7cfd  ff7058               PUSH dword ptr [EAX + 0x58]
2bfa7d00  eb08                 JMP 0x2bfa7d0a
2bfa7d02  51                   PUSH ECX
2bfa7d03  ff151456fb2b         CALL dword ptr [0x2bfb5614]
2bfa7d09  50                   PUSH EAX
2bfa7d0a  e8a2220000           CALL 0x2bfa9fb1
2bfa7d0f  ff7708               PUSH dword ptr [EDI + 0x8]
2bfa7d12  50                   PUSH EAX
2bfa7d13  e83b000000           CALL 0x2bfa7d53
2bfa7d18  83c408               ADD ESP,0x8
2bfa7d1b  8bc8                 MOV ECX,EAX
2bfa7d1d  85c9                 TEST ECX,ECX
2bfa7d1f  7426                 JZ 0x2bfa7d47
2bfa7d21  57                   PUSH EDI
2bfa7d22  8b01                 MOV EAX,dword ptr [ECX]
2bfa7d24  ff5018               CALL dword ptr [EAX + 0x18]
2bfa7d27  eb1e                 JMP 0x2bfa7d47
2bfa7d29  6a01                 PUSH 0x1
2bfa7d2b  ff7704               PUSH dword ptr [EDI + 0x4]
2bfa7d2e  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa7d31  e83d0c0000           CALL 0x2bfa8973
2bfa7d36  8bc8                 MOV ECX,EAX
2bfa7d38  85c9                 TEST ECX,ECX
2bfa7d3a  740b                 JZ 0x2bfa7d47
2bfa7d3c  6a00                 PUSH 0x0
2bfa7d3e  e85b0d0000           CALL 0x2bfa8a9e
2bfa7d43  85c0                 TEST EAX,EAX
2bfa7d45  7507                 JNZ 0x2bfa7d4e
2bfa7d47  8bce                 MOV ECX,ESI
2bfa7d49  e8dcf2ffff           CALL 0x2bfa702a
2bfa7d4e  5f                   POP EDI
2bfa7d4f  5e                   POP ESI
2bfa7d50  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa7d53 entry=2bfa7d53 sig=void * __cdecl FUN_2bfa7d53(int param_1, UINT param_2)
2bfa7d53  53                   PUSH EBX
2bfa7d54  56                   PUSH ESI
2bfa7d55  57                   PUSH EDI
2bfa7d56  33db                 XOR EBX,EBX
2bfa7d58  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
2bfa7d5c  83c704               ADD EDI,0x4
2bfa7d5f  ff37                 PUSH dword ptr [EDI]
2bfa7d61  ff150856fb2b         CALL dword ptr [0x2bfb5608]
2bfa7d67  8bf0                 MOV ESI,EAX
2bfa7d69  3bde                 CMP EBX,ESI
2bfa7d6b  7d38                 JGE 0x2bfa7da5
2bfa7d6d  53                   PUSH EBX
2bfa7d6e  ff37                 PUSH dword ptr [EDI]
2bfa7d70  ff150c56fb2b         CALL dword ptr [0x2bfb560c]
2bfa7d76  50                   PUSH EAX
2bfa7d77  e835220000           CALL 0x2bfa9fb1
2bfa7d7c  85c0                 TEST EAX,EAX
2bfa7d7e  7413                 JZ 0x2bfa7d93
2bfa7d80  ff742414             PUSH dword ptr [ESP + 0x14]
2bfa7d84  50                   PUSH EAX
2bfa7d85  e8c9ffffff           CALL 0x2bfa7d53
2bfa7d8a  83c408               ADD ESP,0x8
2bfa7d8d  85c0                 TEST EAX,EAX
2bfa7d8f  7411                 JZ 0x2bfa7da2
2bfa7d91  eb1d                 JMP 0x2bfa7db0
2bfa7d93  53                   PUSH EBX
2bfa7d94  ff37                 PUSH dword ptr [EDI]
2bfa7d96  ff151056fb2b         CALL dword ptr [0x2bfb5610]
2bfa7d9c  3b442414             CMP EAX,dword ptr [ESP + 0x14]
2bfa7da0  7407                 JZ 0x2bfa7da9
2bfa7da2  43                   INC EBX
2bfa7da3  ebc4                 JMP 0x2bfa7d69
2bfa7da5  33c0                 XOR EAX,EAX
2bfa7da7  eb07                 JMP 0x2bfa7db0
2bfa7da9  ff37                 PUSH dword ptr [EDI]
2bfa7dab  e819220000           CALL 0x2bfa9fc9
2bfa7db0  5f                   POP EDI
2bfa7db1  5e                   POP ESI
2bfa7db2  5b                   POP EBX
2bfa7db3  c3                   RET

; ==== FUNCTION FUN_2bfa7db4 entry=2bfa7db4 sig=undefined4 __stdcall FUN_2bfa7db4(void)
2bfa7db4  b8627efa2b           MOV EAX,0x2bfa7e62
2bfa7db9  e882aaffff           CALL 0x2bfa2840
2bfa7dbe  83ec3c               SUB ESP,0x3c
2bfa7dc1  8d45b8               LEA EAX,[EBP + -0x48]
2bfa7dc4  53                   PUSH EBX
2bfa7dc5  56                   PUSH ESI
2bfa7dc6  57                   PUSH EDI
2bfa7dc7  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa7dca  8965f0               MOV dword ptr [EBP + -0x10],ESP
2bfa7dcd  50                   PUSH EAX
2bfa7dce  ff7724               PUSH dword ptr [EDI + 0x24]
2bfa7dd1  ff7710               PUSH dword ptr [EDI + 0x10]
2bfa7dd4  ff150056fb2b         CALL dword ptr [0x2bfb5600]
2bfa7dda  85c0                 TEST EAX,EAX
2bfa7ddc  7557                 JNZ 0x2bfa7e35
2bfa7dde  57                   PUSH EDI
2bfa7ddf  ff150456fb2b         CALL dword ptr [0x2bfb5604]
2bfa7de5  6685c0               TEST AX,AX
2bfa7de8  7504                 JNZ 0x2bfa7dee
2bfa7dea  33c0                 XOR EAX,EAX
2bfa7dec  eb4c                 JMP 0x2bfa7e3a
2bfa7dee  33db                 XOR EBX,EBX
2bfa7df0  e8b4340000           CALL 0x2bfab2a9
2bfa7df5  385814               CMP byte ptr [EAX + 0x14],BL
2bfa7df8  743b                 JZ 0x2bfa7e35
2bfa7dfa  53                   PUSH EBX
2bfa7dfb  e8313b0000           CALL 0x2bfab931
2bfa7e00  895dfc               MOV dword ptr [EBP + -0x4],EBX
2bfa7e03  e8a1340000           CALL 0x2bfab2a9
2bfa7e08  8d7034               LEA ESI,[EAX + 0x34]
2bfa7e0b  ff7724               PUSH dword ptr [EDI + 0x24]
2bfa7e0e  56                   PUSH ESI
2bfa7e0f  ff151055fb2b         CALL dword ptr [0x2bfb5510]
2bfa7e15  c645ee0a             MOV byte ptr [EBP + -0x12],0xa
2bfa7e19  885def               MOV byte ptr [EBP + -0x11],BL
2bfa7e1c  8d45ee               LEA EAX,[EBP + -0x12]
2bfa7e1f  50                   PUSH EAX
2bfa7e20  56                   PUSH ESI
2bfa7e21  ff151055fb2b         CALL dword ptr [0x2bfb5510]
2bfa7e27  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa7e2e  6a00                 PUSH 0x0
2bfa7e30  e8153c0000           CALL 0x2bfaba4a
2bfa7e35  b801000000           MOV EAX,0x1
2bfa7e3a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa7e3d  5f                   POP EDI
2bfa7e3e  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa7e45  5e                   POP ESI
2bfa7e46  5b                   POP EBX
2bfa7e47  8be5                 MOV ESP,EBP
2bfa7e49  5d                   POP EBP
2bfa7e4a  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa7e4d entry=2bfa7e4d sig=undefined4 __stdcall FUN_2bfa7e4d(void)
2bfa7e4d  33f6                 XOR ESI,ESI
2bfa7e4f  56                   PUSH ESI
2bfa7e50  e8f53b0000           CALL 0x2bfaba4a
2bfa7e55  56                   PUSH ESI
2bfa7e56  56                   PUSH ESI
2bfa7e57  e8f4aaffff           CALL 0x2bfa2950
2bfa7e5c  b8277efa2b           MOV EAX,0x2bfa7e27
2bfa7e61  c3                   RET

; ==== FUNCTION FUN_2bfa7e62 entry=2bfa7e62 sig=undefined __cdecl FUN_2bfa7e62(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa7e62  b808f0fa2b           MOV EAX,0x2bfaf008
2bfa7e67  e904a3ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa7e6c entry=2bfa7e6c sig=undefined __thiscall FUN_2bfa7e6c(void * this, undefined4 param_1, undefined4 param_2)
2bfa7e6c  55                   PUSH EBP
2bfa7e6d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa7e71  8bec                 MOV EBP,ESP
2bfa7e73  83ec0c               SUB ESP,0xc
2bfa7e76  56                   PUSH ESI
2bfa7e77  8945f8               MOV dword ptr [EBP + -0x8],EAX
2bfa7e7a  8bf1                 MOV ESI,ECX
2bfa7e7c  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
2bfa7e7f  894df4               MOV dword ptr [EBP + -0xc],ECX
2bfa7e82  e867f1ffff           CALL 0x2bfa6fee
2bfa7e87  8b4004               MOV EAX,dword ptr [EAX + 0x4]
2bfa7e8a  8d4df4               LEA ECX,[EBP + -0xc]
2bfa7e8d  2d32010000           SUB EAX,0x132
2bfa7e92  51                   PUSH ECX
2bfa7e93  6a00                 PUSH 0x0
2bfa7e95  8bce                 MOV ECX,ESI
2bfa7e97  6a19                 PUSH 0x19
2bfa7e99  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa7e9c  8b06                 MOV EAX,dword ptr [ESI]
2bfa7e9e  ff909c000000         CALL dword ptr [EAX + 0x9c]
2bfa7ea4  5e                   POP ESI
2bfa7ea5  8be5                 MOV ESP,EBP
2bfa7ea7  5d                   POP EBP
2bfa7ea8  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa7eab entry=2bfa7eab sig=undefined __stdcall FUN_2bfa7eab(void)
2bfa7eab  b88c7ffa2b           MOV EAX,0x2bfa7f8c
2bfa7eb0  e88ba9ffff           CALL 0x2bfa2840
2bfa7eb5  83ec04               SUB ESP,0x4
2bfa7eb8  53                   PUSH EBX
2bfa7eb9  56                   PUSH ESI
2bfa7eba  57                   PUSH EDI
2bfa7ebb  8bf9                 MOV EDI,ECX
2bfa7ebd  e8e7330000           CALL 0x2bfab2a9
2bfa7ec2  8b7004               MOV ESI,dword ptr [EAX + 0x4]
2bfa7ec5  e8df330000           CALL 0x2bfab2a9
2bfa7eca  8b4804               MOV ECX,dword ptr [EAX + 0x4]
2bfa7ecd  e8181b0000           CALL 0x2bfa99ea
2bfa7ed2  8b1f                 MOV EBX,dword ptr [EDI]
2bfa7ed4  8bcf                 MOV ECX,EDI
2bfa7ed6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa7edd  ff93b4000000         CALL dword ptr [EBX + 0xb4]
2bfa7ee3  85c0                 TEST EAX,EAX
2bfa7ee5  7408                 JZ 0x2bfa7eef
2bfa7ee7  8bcf                 MOV ECX,EDI
2bfa7ee9  ff93f4000000         CALL dword ptr [EBX + 0xf4]
2bfa7eef  33db                 XOR EBX,EBX
2bfa7ef1  53                   PUSH EBX
2bfa7ef2  53                   PUSH EBX
2bfa7ef3  6a1f                 PUSH 0x1f
2bfa7ef5  ff771c               PUSH dword ptr [EDI + 0x1c]
2bfa7ef8  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa7efe  6a01                 PUSH 0x1
2bfa7f00  6a01                 PUSH 0x1
2bfa7f02  53                   PUSH EBX
2bfa7f03  53                   PUSH EBX
2bfa7f04  6a1f                 PUSH 0x1f
2bfa7f06  ff771c               PUSH dword ptr [EDI + 0x1c]
2bfa7f09  e8e10a0000           CALL 0x2bfa89ef
2bfa7f0e  8bcf                 MOV ECX,EDI
2bfa7f10  e8380a0000           CALL 0x2bfa894d
2bfa7f15  8d781c               LEA EDI,[EAX + 0x1c]
2bfa7f18  53                   PUSH EBX
2bfa7f19  53                   PUSH EBX
2bfa7f1a  6a1f                 PUSH 0x1f
2bfa7f1c  ff37                 PUSH dword ptr [EDI]
2bfa7f1e  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa7f24  6a01                 PUSH 0x1
2bfa7f26  6a01                 PUSH 0x1
2bfa7f28  53                   PUSH EBX
2bfa7f29  53                   PUSH EBX
2bfa7f2a  6a1f                 PUSH 0x1f
2bfa7f2c  ff37                 PUSH dword ptr [EDI]
2bfa7f2e  e8bc0a0000           CALL 0x2bfa89ef
2bfa7f33  ff15f855fb2b         CALL dword ptr [0x2bfb55f8]
2bfa7f39  85c0                 TEST EAX,EAX
2bfa7f3b  740b                 JZ 0x2bfa7f48
2bfa7f3d  53                   PUSH EBX
2bfa7f3e  53                   PUSH EBX
2bfa7f3f  6a1f                 PUSH 0x1f
2bfa7f41  50                   PUSH EAX
2bfa7f42  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa7f48  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa7f4b  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa7f4e  ffb684000000         PUSH dword ptr [ESI + 0x84]
2bfa7f54  ff37                 PUSH dword ptr [EDI]
2bfa7f56  ff15fc55fb2b         CALL dword ptr [0x2bfb55fc]
2bfa7f5c  85c0                 TEST EAX,EAX
2bfa7f5e  750e                 JNZ 0x2bfa7f6e
2bfa7f60  6aff                 PUSH -0x1
2bfa7f62  6a00                 PUSH 0x0
2bfa7f64  6807f10000           PUSH 0xf107
2bfa7f69  e882290000           CALL 0x2bfaa8f0
2bfa7f6e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa7f75  e81c000000           CALL 0x2bfa7f96
2bfa7f7a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa7f7d  5f                   POP EDI
2bfa7f7e  64a300000000         MOV FS:[0x0],EAX
2bfa7f84  5e                   POP ESI
2bfa7f85  5b                   POP EBX
2bfa7f86  8be5                 MOV ESP,EBP
2bfa7f88  5d                   POP EBP
2bfa7f89  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa7f8c entry=2bfa7f8c sig=undefined __cdecl FUN_2bfa7f8c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa7f8c  b860f0fa2b           MOV EAX,0x2bfaf060
2bfa7f91  e9daa1ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa7f96 entry=2bfa7f96 sig=undefined __stdcall FUN_2bfa7f96(void)
2bfa7f96  8d4df3               LEA ECX,[EBP + -0xd]
2bfa7f99  e9ca9dffff           JMP 0x2bfa1d68

; ==== FUNCTION FUN_2bfa7f9e entry=2bfa7f9e sig=undefined * * __stdcall FUN_2bfa7f9e(void)
2bfa7f9e  b8f0d5fa2b           MOV EAX,0x2bfad5f0
2bfa7fa3  c3                   RET

; ==== FUNCTION AfxFindMessageEntry entry=2bfa7fa4 sig=AFX_MSGMAP_ENTRY * __stdcall AfxFindMessageEntry(AFX_MSGMAP_ENTRY * param_1, uint param_2, uint param_3, uint param_4)
2bfa7fa4  55                   PUSH EBP
2bfa7fa5  8bec                 MOV EBP,ESP
2bfa7fa7  53                   PUSH EBX
2bfa7fa8  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
2bfa7fab  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa7fae  8b5510               MOV EDX,dword ptr [EBP + 0x10]
2bfa7fb1  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
2bfa7fb4  837b1000             CMP dword ptr [EBX + 0x10],0x0
2bfa7fb8  741d                 JZ 0x2bfa7fd7
2bfa7fba  3b03                 CMP EAX,dword ptr [EBX]
2bfa7fbc  7405                 JZ 0x2bfa7fc3
2bfa7fbe  83c318               ADD EBX,0x18
2bfa7fc1  ebf1                 JMP 0x2bfa7fb4
2bfa7fc3  3b5304               CMP EDX,dword ptr [EBX + 0x4]
2bfa7fc6  75f6                 JNZ 0x2bfa7fbe
2bfa7fc8  3b4b08               CMP ECX,dword ptr [EBX + 0x8]
2bfa7fcb  72f1                 JC 0x2bfa7fbe
2bfa7fcd  3b4b0c               CMP ECX,dword ptr [EBX + 0xc]
2bfa7fd0  77ec                 JA 0x2bfa7fbe
2bfa7fd2  895d08               MOV dword ptr [EBP + 0x8],EBX
2bfa7fd5  eb05                 JMP 0x2bfa7fdc
2bfa7fd7  33c0                 XOR EAX,EAX
2bfa7fd9  894508               MOV dword ptr [EBP + 0x8],EAX
2bfa7fdc  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa7fdf  5b                   POP EBX
2bfa7fe0  5d                   POP EBP
2bfa7fe1  c21000               RET 0x10

; ==== FUNCTION CWnd::WindowProc entry=2bfa7fe4 sig=long __thiscall WindowProc(CWnd * this, uint param_1, uint param_2, long param_3)
2bfa7fe4  55                   PUSH EBP
2bfa7fe5  8bec                 MOV EBP,ESP
2bfa7fe7  83ec04               SUB ESP,0x4
2bfa7fea  56                   PUSH ESI
2bfa7feb  8d45fc               LEA EAX,[EBP + -0x4]
2bfa7fee  57                   PUSH EDI
2bfa7fef  8bf1                 MOV ESI,ECX
2bfa7ff1  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfa7ff8  8b3e                 MOV EDI,dword ptr [ESI]
2bfa7ffa  50                   PUSH EAX
2bfa7ffb  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa7ffe  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8001  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa8004  ff97a0000000         CALL dword ptr [EDI + 0xa0]
2bfa800a  85c0                 TEST EAX,EAX
2bfa800c  7514                 JNZ 0x2bfa8022
2bfa800e  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8011  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8014  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa8017  8bce                 MOV ECX,ESI
2bfa8019  ff97a4000000         CALL dword ptr [EDI + 0xa4]
2bfa801f  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa8022  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa8025  5f                   POP EDI
2bfa8026  5e                   POP ESI
2bfa8027  8be5                 MOV ESP,EBP
2bfa8029  5d                   POP EBP
2bfa802a  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa802d entry=2bfa802d sig=undefined4 __stdcall FUN_2bfa802d(void)
2bfa802d  b8e982fa2b           MOV EAX,0x2bfa82e9
2bfa8032  e809a8ffff           CALL 0x2bfa2840
2bfa8037  81ec80000000         SUB ESP,0x80
2bfa803d  c745ec00000000       MOV dword ptr [EBP + -0x14],0x0
2bfa8044  817d0811010000       CMP dword ptr [EBP + 0x8],0x111
2bfa804b  53                   PUSH EBX
2bfa804c  56                   PUSH ESI
2bfa804d  57                   PUSH EDI
2bfa804e  8bd9                 MOV EBX,ECX
2bfa8050  751f                 JNZ 0x2bfa8071
2bfa8052  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8055  8b33                 MOV ESI,dword ptr [EBX]
2bfa8057  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa805a  ff567c               CALL dword ptr [ESI + 0x7c]
2bfa805d  85c0                 TEST EAX,EAX
2bfa805f  0f8458010000         JZ 0x2bfa81bd
2bfa8065  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
2bfa806c  e95c060000           JMP 0x2bfa86cd
2bfa8071  837d084e             CMP dword ptr [EBP + 0x8],0x4e
2bfa8075  752d                 JNZ 0x2bfa80a4
2bfa8077  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa807a  833800               CMP dword ptr [EAX],0x0
2bfa807d  0f843a010000         JZ 0x2bfa81bd
2bfa8083  8d45ec               LEA EAX,[EBP + -0x14]
2bfa8086  8bcb                 MOV ECX,EBX
2bfa8088  50                   PUSH EAX
2bfa8089  8b03                 MOV EAX,dword ptr [EBX]
2bfa808b  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa808e  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8091  ff9080000000         CALL dword ptr [EAX + 0x80]
2bfa8097  85c0                 TEST EAX,EAX
2bfa8099  0f852e060000         JNZ 0x2bfa86cd
2bfa809f  e919010000           JMP 0x2bfa81bd
2bfa80a4  837d0806             CMP dword ptr [EBP + 0x8],0x6
2bfa80a8  7512                 JNZ 0x2bfa80bc
2bfa80aa  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa80ad  e826f0ffff           CALL 0x2bfa70d8
2bfa80b2  50                   PUSH EAX
2bfa80b3  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa80b6  53                   PUSH EBX
2bfa80b7  e895f2ffff           CALL 0x2bfa7351
2bfa80bc  837d0820             CMP dword ptr [EBP + 0x8],0x20
2bfa80c0  7525                 JNZ 0x2bfa80e7
2bfa80c2  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa80c5  c1e810               SHR EAX,0x10
2bfa80c8  0fbf5510             MOVSX EDX,word ptr [EBP + 0x10]
2bfa80cc  0fb7c8               MOVZX ECX,AX
2bfa80cf  51                   PUSH ECX
2bfa80d0  52                   PUSH EDX
2bfa80d1  53                   PUSH EBX
2bfa80d2  e8dbf2ffff           CALL 0x2bfa73b2
2bfa80d7  85c0                 TEST EAX,EAX
2bfa80d9  740c                 JZ 0x2bfa80e7
2bfa80db  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
2bfa80e2  e9e6050000           JMP 0x2bfa86cd
2bfa80e7  8b03                 MOV EAX,dword ptr [EBX]
2bfa80e9  8bcb                 MOV ECX,EBX
2bfa80eb  ff5030               CALL dword ptr [EAX + 0x30]
2bfa80ee  6a06                 PUSH 0x6
2bfa80f0  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa80f3  8d7de0               LEA EDI,[EBP + -0x20]
2bfa80f6  e836380000           CALL 0x2bfab931
2bfa80fb  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
2bfa80ff  334508               XOR EAX,dword ptr [EBP + 0x8]
2bfa8102  6a06                 PUSH 0x6
2bfa8104  25ff010000           AND EAX,0x1ff
2bfa8109  6bc00c               IMUL EAX,EAX,0xc
2bfa810c  8db0701efb2b         LEA ESI,[EAX + 0x2bfb1e70]
2bfa8112  a5                   MOVSD ES:EDI,ESI
2bfa8113  a5                   MOVSD ES:EDI,ESI
2bfa8114  a5                   MOVSD ES:EDI,ESI
2bfa8115  e830390000           CALL 0x2bfaba4a
2bfa811a  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa811d  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
2bfa8120  394de0               CMP dword ptr [EBP + -0x20],ECX
2bfa8123  7537                 JNZ 0x2bfa815c
2bfa8125  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa8128  3945e8               CMP dword ptr [EBP + -0x18],EAX
2bfa812b  752f                 JNZ 0x2bfa815c
2bfa812d  85f6                 TEST ESI,ESI
2bfa812f  0f8488000000         JZ 0x2bfa81bd
2bfa8135  817d0800c00000       CMP dword ptr [EBP + 0x8],0xc000
2bfa813c  0f8378050000         JNC 0x2bfa86ba
2bfa8142  8b4614               MOV EAX,dword ptr [ESI + 0x14]
2bfa8145  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa8148  8b4610               MOV EAX,dword ptr [ESI + 0x10]
2bfa814b  48                   DEC EAX
2bfa814c  83f830               CMP EAX,0x30
2bfa814f  0f8778050000         JA 0x2bfa86cd
switchD_2bfa8155::switchD:
2bfa8155  ff2485e386fa2b       JMP dword ptr [EAX*0x4 + 0x2bfa86e3]
2bfa815c  837df000             CMP dword ptr [EBP + -0x10],0x0
2bfa8160  745b                 JZ 0x2bfa81bd
2bfa8162  33ff                 XOR EDI,EDI
2bfa8164  817d0800c00000       CMP dword ptr [EBP + 0x8],0xc000
2bfa816b  7318                 JNC 0x2bfa8185
2bfa816d  57                   PUSH EDI
2bfa816e  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa8171  57                   PUSH EDI
2bfa8172  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa8175  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa8178  e827feffff           CALL 0x2bfa7fa4
2bfa817d  8bf0                 MOV ESI,EAX
2bfa817f  85f6                 TEST ESI,ESI
2bfa8181  742e                 JZ 0x2bfa81b1
2bfa8183  ebbd                 JMP 0x2bfa8142
2bfa8185  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa8188  8b7004               MOV ESI,dword ptr [EAX + 0x4]
2bfa818b  57                   PUSH EDI
2bfa818c  57                   PUSH EDI
2bfa818d  6800c00000           PUSH 0xc000
2bfa8192  56                   PUSH ESI
2bfa8193  e80cfeffff           CALL 0x2bfa7fa4
2bfa8198  8bf0                 MOV ESI,EAX
2bfa819a  85f6                 TEST ESI,ESI
2bfa819c  7413                 JZ 0x2bfa81b1
2bfa819e  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
2bfa81a1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa81a4  3901                 CMP dword ptr [ECX],EAX
2bfa81a6  0f840e050000         JZ 0x2bfa86ba
2bfa81ac  83c618               ADD ESI,0x18
2bfa81af  ebda                 JMP 0x2bfa818b
2bfa81b1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa81b4  8b08                 MOV ECX,dword ptr [EAX]
2bfa81b6  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa81b9  3bcf                 CMP ECX,EDI
2bfa81bb  75a7                 JNZ 0x2bfa8164
2bfa81bd  33c0                 XOR EAX,EAX
2bfa81bf  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa81c2  5f                   POP EDI
2bfa81c3  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa81ca  5e                   POP ESI
2bfa81cb  5b                   POP EBX
2bfa81cc  8be5                 MOV ESP,EBP
2bfa81ce  5d                   POP EBP
2bfa81cf  c21000               RET 0x10
switchD_2bfa8155::caseD_1:
2bfa81d2  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa81d5  e857210000           CALL 0x2bfaa331
2bfa81da  50                   PUSH EAX
2bfa81db  8bcb                 MOV ECX,EBX
2bfa81dd  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa81e0  e9e5040000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_2:
2bfa81e5  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa81e8  8bcb                 MOV ECX,EBX
2bfa81ea  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa81ed  e9d8040000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_3:
2bfa81f2  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa81f5  c1e810               SHR EAX,0x10
2bfa81f8  0fbf5510             MOVSX EDX,word ptr [EBP + 0x10]
2bfa81fc  0fb7c8               MOVZX ECX,AX
2bfa81ff  51                   PUSH ECX
2bfa8200  52                   PUSH EDX
2bfa8201  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8204  e8cfeeffff           CALL 0x2bfa70d8
2bfa8209  50                   PUSH EAX
2bfa820a  8bcb                 MOV ECX,EBX
2bfa820c  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa820f  e9b6040000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_4:
2bfa8214  8b7510               MOV ESI,dword ptr [EBP + 0x10]
2bfa8217  8d4dcc               LEA ECX,[EBP + -0x34]
2bfa821a  33ff                 XOR EDI,EDI
2bfa821c  e80a200000           CALL 0x2bfaa22b
2bfa8221  8d4d90               LEA ECX,[EBP + -0x70]
2bfa8224  897dfc               MOV dword ptr [EBP + -0x4],EDI
2bfa8227  8b4604               MOV EAX,dword ptr [ESI + 0x4]
2bfa822a  8945d0               MOV dword ptr [EBP + -0x30],EAX
2bfa822d  e84debffff           CALL 0x2bfa6d7f
2bfa8232  c645fc01             MOV byte ptr [EBP + -0x4],0x1
2bfa8236  8b06                 MOV EAX,dword ptr [ESI]
2bfa8238  50                   PUSH EAX
2bfa8239  8945ac               MOV dword ptr [EBP + -0x54],EAX
2bfa823c  8b7608               MOV ESI,dword ptr [ESI + 0x8]
2bfa823f  e8beeeffff           CALL 0x2bfa7102
2bfa8244  85c0                 TEST EAX,EAX
2bfa8246  7523                 JNZ 0x2bfa826b
2bfa8248  8b4b34               MOV ECX,dword ptr [EBX + 0x34]
2bfa824b  85c9                 TEST ECX,ECX
2bfa824d  7419                 JZ 0x2bfa8268
2bfa824f  8d45e8               LEA EAX,[EBP + -0x18]
2bfa8252  83c120               ADD ECX,0x20
2bfa8255  50                   PUSH EAX
2bfa8256  ff75ac               PUSH dword ptr [EBP + -0x54]
2bfa8259  e84ae5ffff           CALL 0x2bfa67a8
2bfa825e  85c0                 TEST EAX,EAX
2bfa8260  7406                 JZ 0x2bfa8268
2bfa8262  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
2bfa8265  8945c8               MOV dword ptr [EBP + -0x38],EAX
2bfa8268  8d4590               LEA EAX,[EBP + -0x70]
2bfa826b  56                   PUSH ESI
2bfa826c  8d4dcc               LEA ECX,[EBP + -0x34]
2bfa826f  50                   PUSH EAX
2bfa8270  51                   PUSH ECX
2bfa8271  8bcb                 MOV ECX,EBX
2bfa8273  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8276  33c9                 XOR ECX,ECX
2bfa8278  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfa827b  894dd0               MOV dword ptr [EBP + -0x30],ECX
2bfa827e  894dac               MOV dword ptr [EBP + -0x54],ECX
2bfa8281  884dfc               MOV byte ptr [EBP + -0x4],CL
2bfa8284  e811000000           CALL 0x2bfa829a
2bfa8289  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa8290  e80d000000           CALL 0x2bfa82a2
2bfa8295  e933040000           JMP 0x2bfa86cd

; ==== FUNCTION FUN_2bfa829a entry=2bfa829a sig=undefined __stdcall FUN_2bfa829a(void)
2bfa829a  8d4d90               LEA ECX,[EBP + -0x70]
2bfa829d  e901f6ffff           JMP 0x2bfa78a3

; ==== FUNCTION FUN_2bfa82a2 entry=2bfa82a2 sig=undefined __stdcall FUN_2bfa82a2(void)
2bfa82a2  8d4dcc               LEA ECX,[EBP + -0x34]
2bfa82a5  e9d7200000           JMP 0x2bfaa381
switchD_2bfa8155::caseD_5:
2bfa82aa  8b7510               MOV ESI,dword ptr [EBP + 0x10]
2bfa82ad  8d4ddc               LEA ECX,[EBP + -0x24]
2bfa82b0  e8761f0000           CALL 0x2bfaa22b
2bfa82b5  8d55dc               LEA EDX,[EBP + -0x24]
2bfa82b8  8bcb                 MOV ECX,EBX
2bfa82ba  c745fc02000000       MOV dword ptr [EBP + -0x4],0x2
2bfa82c1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
2bfa82c4  8945e0               MOV dword ptr [EBP + -0x20],EAX
2bfa82c7  ff7608               PUSH dword ptr [ESI + 0x8]
2bfa82ca  52                   PUSH EDX
2bfa82cb  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa82ce  c745e000000000       MOV dword ptr [EBP + -0x20],0x0
2bfa82d5  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa82dc  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfa82df  e80f000000           CALL 0x2bfa82f3
2bfa82e4  e9e4030000           JMP 0x2bfa86cd

; ==== FUNCTION FUN_2bfa82e9 entry=2bfa82e9 sig=undefined __cdecl FUN_2bfa82e9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa82e9  b888f0fa2b           MOV EAX,0x2bfaf088
2bfa82ee  e97d9effff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa82f3 entry=2bfa82f3 sig=undefined __stdcall FUN_2bfa82f3(void)
2bfa82f3  8d4ddc               LEA ECX,[EBP + -0x24]
2bfa82f6  e986200000           JMP 0x2bfaa381
switchD_2bfa8155::caseD_6:
2bfa82fb  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa82fe  c1e810               SHR EAX,0x10
2bfa8301  0fb7c8               MOVZX ECX,AX
2bfa8304  51                   PUSH ECX
2bfa8305  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8308  e8cbedffff           CALL 0x2bfa70d8
2bfa830d  0fb74d0c             MOVZX ECX,word ptr [EBP + 0xc]
2bfa8311  50                   PUSH EAX
2bfa8312  51                   PUSH ECX
2bfa8313  8bcb                 MOV ECX,EBX
2bfa8315  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8318  e9ad030000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_7:
2bfa831d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa8320  c1e810               SHR EAX,0x10
2bfa8323  0fb7550c             MOVZX EDX,word ptr [EBP + 0xc]
2bfa8327  0fb7c8               MOVZX ECX,AX
2bfa832a  51                   PUSH ECX
2bfa832b  52                   PUSH EDX
2bfa832c  8bcb                 MOV ECX,EBX
2bfa832e  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8331  e994030000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_8:
2bfa8336  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa8339  c1e810               SHR EAX,0x10
2bfa833c  0fbf5510             MOVSX EDX,word ptr [EBP + 0x10]
2bfa8340  0fb7c8               MOVZX ECX,AX
2bfa8343  51                   PUSH ECX
2bfa8344  52                   PUSH EDX
2bfa8345  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8348  e88bedffff           CALL 0x2bfa70d8
2bfa834d  50                   PUSH EAX
2bfa834e  8bcb                 MOV ECX,EBX
2bfa8350  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8353  e972030000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_9:
2bfa8358  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa835b  8bcb                 MOV ECX,EBX
2bfa835d  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8360  e965030000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_a:
2bfa8365  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8368  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa836b  8bcb                 MOV ECX,EBX
2bfa836d  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8370  e955030000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_b:
2bfa8375  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8378  e8341c0000           CALL 0x2bfa9fb1
2bfa837d  50                   PUSH EAX
2bfa837e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa8381  c1e810               SHR EAX,0x10
2bfa8384  0fb7550c             MOVZX EDX,word ptr [EBP + 0xc]
2bfa8388  0fb7c8               MOVZX ECX,AX
2bfa838b  51                   PUSH ECX
2bfa838c  52                   PUSH EDX
2bfa838d  8bcb                 MOV ECX,EBX
2bfa838f  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8392  e933030000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_c:
2bfa8397  8bcb                 MOV ECX,EBX
2bfa8399  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa839c  e92c030000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_d:
2bfa83a1  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa83a4  8bcb                 MOV ECX,EBX
2bfa83a6  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa83a9  e91f030000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_e:
2bfa83ae  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa83b1  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa83b4  8bcb                 MOV ECX,EBX
2bfa83b6  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa83b9  e90f030000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_f:
2bfa83be  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa83c1  c1e810               SHR EAX,0x10
2bfa83c4  0fb75510             MOVZX EDX,word ptr [EBP + 0x10]
2bfa83c8  0fb7c8               MOVZX ECX,AX
2bfa83cb  51                   PUSH ECX
2bfa83cc  52                   PUSH EDX
2bfa83cd  8bcb                 MOV ECX,EBX
2bfa83cf  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa83d2  e9f6020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_10:
2bfa83d7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa83da  c1e810               SHR EAX,0x10
2bfa83dd  0fb75510             MOVZX EDX,word ptr [EBP + 0x10]
2bfa83e1  0fb7c8               MOVZX ECX,AX
2bfa83e4  51                   PUSH ECX
2bfa83e5  52                   PUSH EDX
2bfa83e6  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa83e9  8bcb                 MOV ECX,EBX
2bfa83eb  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa83ee  e9da020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_11:
2bfa83f3  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa83f6  c1e810               SHR EAX,0x10
2bfa83f9  0fb75510             MOVZX EDX,word ptr [EBP + 0x10]
2bfa83fd  0fb7c8               MOVZX ECX,AX
2bfa8400  51                   PUSH ECX
2bfa8401  52                   PUSH EDX
2bfa8402  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8405  8bcb                 MOV ECX,EBX
2bfa8407  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa840a  e9be020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_12:
2bfa840f  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8412  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8415  8bcb                 MOV ECX,EBX
2bfa8417  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa841a  e9ae020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_13:
2bfa841f  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8422  8b7510               MOV ESI,dword ptr [EBP + 0x10]
2bfa8425  e8aeecffff           CALL 0x2bfa70d8
2bfa842a  50                   PUSH EAX
2bfa842b  56                   PUSH ESI
2bfa842c  e8a7ecffff           CALL 0x2bfa70d8
2bfa8431  50                   PUSH EAX
2bfa8432  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
2bfa8435  2bc6                 SUB EAX,ESI
2bfa8437  8bcb                 MOV ECX,EBX
2bfa8439  83f801               CMP EAX,0x1
2bfa843c  1bc0                 SBB EAX,EAX
2bfa843e  f7d8                 NEG EAX
2bfa8440  50                   PUSH EAX
2bfa8441  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8444  e984020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_14:
2bfa8449  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa844c  e8e01e0000           CALL 0x2bfaa331
2bfa8451  50                   PUSH EAX
2bfa8452  8bcb                 MOV ECX,EBX
2bfa8454  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8457  e971020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_15:
2bfa845c  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa845f  e84d1b0000           CALL 0x2bfa9fb1
2bfa8464  50                   PUSH EAX
2bfa8465  8bcb                 MOV ECX,EBX
2bfa8467  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa846a  e95e020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_16:
2bfa846f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa8472  c1e810               SHR EAX,0x10
2bfa8475  0fb75510             MOVZX EDX,word ptr [EBP + 0x10]
2bfa8479  0fb7c8               MOVZX ECX,AX
2bfa847c  51                   PUSH ECX
2bfa847d  52                   PUSH EDX
2bfa847e  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8481  e82b1b0000           CALL 0x2bfa9fb1
2bfa8486  50                   PUSH EAX
2bfa8487  8bcb                 MOV ECX,EBX
2bfa8489  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa848c  e93c020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_17:
2bfa8491  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8494  e83fecffff           CALL 0x2bfa70d8
2bfa8499  50                   PUSH EAX
2bfa849a  8bcb                 MOV ECX,EBX
2bfa849c  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa849f  e929020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_18:
2bfa84a4  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa84a7  c1e810               SHR EAX,0x10
2bfa84aa  0fb75510             MOVZX EDX,word ptr [EBP + 0x10]
2bfa84ae  0fb7c8               MOVZX ECX,AX
2bfa84b1  51                   PUSH ECX
2bfa84b2  52                   PUSH EDX
2bfa84b3  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa84b6  e81decffff           CALL 0x2bfa70d8
2bfa84bb  50                   PUSH EAX
2bfa84bc  8bcb                 MOV ECX,EBX
2bfa84be  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa84c1  e907020000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_19:
2bfa84c6  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa84c9  0fbfc8               MOVSX ECX,AX
2bfa84cc  c1e810               SHR EAX,0x10
2bfa84cf  894de4               MOV dword ptr [EBP + -0x1c],ECX
2bfa84d2  0fbfc8               MOVSX ECX,AX
2bfa84d5  51                   PUSH ECX
2bfa84d6  ff75e4               PUSH dword ptr [EBP + -0x1c]
2bfa84d9  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa84dc  e8f7ebffff           CALL 0x2bfa70d8
2bfa84e1  50                   PUSH EAX
2bfa84e2  8bcb                 MOV ECX,EBX
2bfa84e4  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa84e7  e9e1010000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_1a:
2bfa84ec  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa84ef  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa84f2  e8e1ebffff           CALL 0x2bfa70d8
2bfa84f7  50                   PUSH EAX
2bfa84f8  8bcb                 MOV ECX,EBX
2bfa84fa  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa84fd  e9cb010000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_1b:
2bfa8502  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8505  e8ceebffff           CALL 0x2bfa70d8
2bfa850a  50                   PUSH EAX
2bfa850b  8bcb                 MOV ECX,EBX
2bfa850d  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8510  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8513  e9b5010000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_1c:
2bfa8518  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa851b  c1e810               SHR EAX,0x10
2bfa851e  0fb7c8               MOVZX ECX,AX
2bfa8521  51                   PUSH ECX
2bfa8522  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8525  e8aeebffff           CALL 0x2bfa70d8
2bfa852a  0fb74d0c             MOVZX ECX,word ptr [EBP + 0xc]
2bfa852e  50                   PUSH EAX
2bfa852f  51                   PUSH ECX
2bfa8530  8bcb                 MOV ECX,EBX
2bfa8532  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8535  e993010000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_1d:
2bfa853a  0fbf450c             MOVSX EAX,word ptr [EBP + 0xc]
2bfa853e  8945e8               MOV dword ptr [EBP + -0x18],EAX
2bfa8541  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa8544  c1e810               SHR EAX,0x10
2bfa8547  813d6837fb2b33030000 CMP dword ptr [0x2bfb3768],0x333
2bfa8551  0fbff8               MOVSX EDI,AX
2bfa8554  7276                 JC 0x2bfa85cc
2bfa8556  837de805             CMP dword ptr [EBP + -0x18],0x5
2bfa855a  7406                 JZ 0x2bfa8562
2bfa855c  837de804             CMP dword ptr [EBP + -0x18],0x4
2bfa8560  756a                 JNZ 0x2bfa85cc
2bfa8562  c745c802000000       MOV dword ptr [EBP + -0x38],0x2
2bfa8569  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa856c  8945d8               MOV dword ptr [EBP + -0x28],EAX
2bfa856f  85c0                 TEST EAX,EAX
2bfa8571  7518                 JNZ 0x2bfa858b
2bfa8573  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
2bfa8576  8945d8               MOV dword ptr [EBP + -0x28],EAX
2bfa8579  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa857c  2d15010000           SUB EAX,0x115
2bfa8581  83f801               CMP EAX,0x1
2bfa8584  1bc0                 SBB EAX,EAX
2bfa8586  f7d8                 NEG EAX
2bfa8588  8945c8               MOV dword ptr [EBP + -0x38],EAX
2bfa858b  837dc802             CMP dword ptr [EBP + -0x38],0x2
2bfa858f  7511                 JNZ 0x2bfa85a2
2bfa8591  6880d8fa2b           PUSH 0x2bfad880
2bfa8596  ff75d8               PUSH dword ptr [EBP + -0x28]
2bfa8599  e80c1b0000           CALL 0x2bfaa0aa
2bfa859e  85c0                 TEST EAX,EAX
2bfa85a0  742a                 JZ 0x2bfa85cc
2bfa85a2  c78574ffffff1c000000 MOV dword ptr [EBP + 0xffffff74],0x1c
2bfa85ac  c78578ffffff10000000 MOV dword ptr [EBP + 0xffffff78],0x10
2bfa85b6  8d8574ffffff         LEA EAX,[EBP + 0xffffff74]
2bfa85bc  50                   PUSH EAX
2bfa85bd  ff75c8               PUSH dword ptr [EBP + -0x38]
2bfa85c0  ff75d8               PUSH dword ptr [EBP + -0x28]
2bfa85c3  ff15f455fb2b         CALL dword ptr [0x2bfb55f4]
2bfa85c9  8b7d8c               MOV EDI,dword ptr [EBP + -0x74]
2bfa85cc  837e101d             CMP dword ptr [ESI + 0x10],0x1d
2bfa85d0  7517                 JNZ 0x2bfa85e9
2bfa85d2  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa85d5  e8feeaffff           CALL 0x2bfa70d8
2bfa85da  50                   PUSH EAX
2bfa85db  8bcb                 MOV ECX,EBX
2bfa85dd  57                   PUSH EDI
2bfa85de  ff75e8               PUSH dword ptr [EBP + -0x18]
2bfa85e1  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa85e4  e9e4000000           JMP 0x2bfa86cd
2bfa85e9  57                   PUSH EDI
2bfa85ea  8bcb                 MOV ECX,EBX
2bfa85ec  ff75e8               PUSH dword ptr [EBP + -0x18]
2bfa85ef  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa85f2  e9d6000000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_1f:
2bfa85f7  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa85fa  8bcb                 MOV ECX,EBX
2bfa85fc  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa85ff  e9c9000000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_20:
2bfa8604  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8607  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa860a  8bcb                 MOV ECX,EBX
2bfa860c  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa860f  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
2bfa8616  e9b2000000           JMP 0x2bfa86cd
switchD_2bfa8155::caseD_21:
2bfa861b  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa861e  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8621  8bcb                 MOV ECX,EBX
2bfa8623  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8626  e99f000000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_22:
2bfa862b  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa862e  0fbfc8               MOVSX ECX,AX
2bfa8631  c1e810               SHR EAX,0x10
2bfa8634  894de4               MOV dword ptr [EBP + -0x1c],ECX
2bfa8637  0fbfc8               MOVSX ECX,AX
2bfa863a  51                   PUSH ECX
2bfa863b  8bcb                 MOV ECX,EBX
2bfa863d  ff75e4               PUSH dword ptr [EBP + -0x1c]
2bfa8640  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8643  e982000000           JMP 0x2bfa86ca
switchD_2bfa8155::caseD_23:
2bfa8648  8bcb                 MOV ECX,EBX
2bfa864a  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa864d  eb7b                 JMP 0x2bfa86ca
switchD_2bfa8155::caseD_24:
2bfa864f  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8652  8bcb                 MOV ECX,EBX
2bfa8654  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8657  eb74                 JMP 0x2bfa86cd
switchD_2bfa8155::caseD_25:
2bfa8659  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa865c  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa865f  8bcb                 MOV ECX,EBX
2bfa8661  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa8664  eb67                 JMP 0x2bfa86cd
switchD_2bfa8155::caseD_2a:
2bfa8666  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8669  8bcb                 MOV ECX,EBX
2bfa866b  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa866e  eb5a                 JMP 0x2bfa86ca
switchD_2bfa8155::caseD_2b:
2bfa8670  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8673  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8676  8bcb                 MOV ECX,EBX
2bfa8678  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa867b  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
2bfa8682  eb49                 JMP 0x2bfa86cd
switchD_2bfa8155::caseD_30:
2bfa8684  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8687  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa868a  c1e810               SHR EAX,0x10
2bfa868d  0fb7550c             MOVZX EDX,word ptr [EBP + 0xc]
2bfa8691  0fb7c8               MOVZX ECX,AX
2bfa8694  51                   PUSH ECX
2bfa8695  52                   PUSH EDX
2bfa8696  8bcb                 MOV ECX,EBX
2bfa8698  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa869b  eb30                 JMP 0x2bfa86cd
switchD_2bfa8155::caseD_31:
2bfa869d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa86a0  0fbfc8               MOVSX ECX,AX
2bfa86a3  c1e810               SHR EAX,0x10
2bfa86a6  894de4               MOV dword ptr [EBP + -0x1c],ECX
2bfa86a9  0fbfc8               MOVSX ECX,AX
2bfa86ac  51                   PUSH ECX
2bfa86ad  8bcb                 MOV ECX,EBX
2bfa86af  ff75e4               PUSH dword ptr [EBP + -0x1c]
2bfa86b2  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa86b5  ff55f0               CALL dword ptr [EBP + -0x10]
2bfa86b8  eb13                 JMP 0x2bfa86cd
2bfa86ba  8b4614               MOV EAX,dword ptr [ESI + 0x14]
2bfa86bd  8bcb                 MOV ECX,EBX
2bfa86bf  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa86c2  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa86c5  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa86c8  ffd0                 CALL EAX
2bfa86ca  8945ec               MOV dword ptr [EBP + -0x14],EAX
switchD_2bfa8155::caseD_26:
2bfa86cd  8b4514               MOV EAX,dword ptr [EBP + 0x14]
2bfa86d0  85c0                 TEST EAX,EAX
2bfa86d2  7405                 JZ 0x2bfa86d9
2bfa86d4  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
2bfa86d7  8908                 MOV dword ptr [EAX],ECX
2bfa86d9  b801000000           MOV EAX,0x1
2bfa86de  e9dcfaffff           JMP 0x2bfa81bf
switchD_2bfa8155::switchdataD_2bfa86e3:
2bfa86e3  addr 2bfa81d2
2bfa86e7  addr 2bfa81e5
2bfa86eb  addr 2bfa81f2
2bfa86ef  addr 2bfa8214
2bfa86f3  addr 2bfa82aa
2bfa86f7  addr 2bfa82fb
2bfa86fb  addr 2bfa831d
2bfa86ff  addr 2bfa8336
2bfa8703  addr 2bfa8358
2bfa8707  addr 2bfa8365
2bfa870b  addr 2bfa8375
2bfa870f  addr 2bfa8397
2bfa8713  addr 2bfa83a1
2bfa8717  addr 2bfa83ae
2bfa871b  addr 2bfa83be
2bfa871f  addr 2bfa83d7
2bfa8723  addr 2bfa83f3
2bfa8727  addr 2bfa840f
2bfa872b  addr 2bfa841f
2bfa872f  addr 2bfa8449
2bfa8733  addr 2bfa845c
2bfa8737  addr 2bfa846f
2bfa873b  addr 2bfa8491
2bfa873f  addr 2bfa84a4
2bfa8743  addr 2bfa84c6
2bfa8747  addr 2bfa84ec
2bfa874b  addr 2bfa8502
2bfa874f  addr 2bfa8518
2bfa8753  addr 2bfa853a
2bfa8757  addr 2bfa853a
2bfa875b  addr 2bfa85f7
2bfa875f  addr 2bfa8604
2bfa8763  addr 2bfa861b
2bfa8767  addr 2bfa862b
2bfa876b  addr 2bfa8648
2bfa876f  addr 2bfa864f
2bfa8773  addr 2bfa8659
2bfa8777  addr 2bfa86cd
2bfa877b  addr 2bfa86cd
2bfa877f  addr 2bfa86cd
2bfa8783  addr 2bfa86cd
2bfa8787  addr 2bfa8666
2bfa878b  addr 2bfa8670
2bfa878f  addr 2bfa86cd
2bfa8793  addr 2bfa86cd
2bfa8797  addr 2bfa86cd
2bfa879b  addr 2bfa86cd
2bfa879f  addr 2bfa8684
2bfa87a3  addr 2bfa869d

; ==== FUNCTION CTestCmdUI::CTestCmdUI entry=2bfa87a7 sig=undefined __thiscall CTestCmdUI(CTestCmdUI * this)
2bfa87a7  56                   PUSH ESI
2bfa87a8  8bf1                 MOV ESI,ECX
2bfa87aa  e8b5120000           CALL 0x2bfa9a64
2bfa87af  8bc6                 MOV EAX,ESI
2bfa87b1  c70654d9fa2b         MOV dword ptr [ESI],0x2bfad954
2bfa87b7  c7462801000000       MOV dword ptr [ESI + 0x28],0x1
2bfa87be  5e                   POP ESI
2bfa87bf  c3                   RET

; ==== FUNCTION FUN_2bfa87c0 entry=2bfa87c0 sig=undefined __thiscall FUN_2bfa87c0(void * this, undefined4 param_1)
2bfa87c0  c7411801000000       MOV dword ptr [ECX + 0x18],0x1
2bfa87c7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa87cb  894128               MOV dword ptr [ECX + 0x28],EAX
2bfa87ce  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa87d1 entry=2bfa87d1 sig=undefined __stdcall FUN_2bfa87d1(void)
2bfa87d1  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa87d4 entry=2bfa87d4 sig=undefined __stdcall FUN_2bfa87d4(void)
2bfa87d4  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa87d7 entry=2bfa87d7 sig=undefined __stdcall FUN_2bfa87d7(void)
2bfa87d7  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa87da entry=2bfa87da sig=undefined4 __thiscall FUN_2bfa87da(void * this, uint param_1, int param_2)
2bfa87da  55                   PUSH EBP
2bfa87db  8bec                 MOV EBP,ESP
2bfa87dd  83ec2c               SUB ESP,0x2c
2bfa87e0  53                   PUSH EBX
2bfa87e1  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa87e4  56                   PUSH ESI
2bfa87e5  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa87e8  57                   PUSH EDI
2bfa87e9  8bf1                 MOV ESI,ECX
2bfa87eb  0fb77d08             MOVZX EDI,word ptr [EBP + 0x8]
2bfa87ef  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa87f2  c1e810               SHR EAX,0x10
2bfa87f5  837dfc00             CMP dword ptr [EBP + -0x4],0x0
2bfa87f9  0fb7d8               MOVZX EBX,AX
2bfa87fc  7548                 JNZ 0x2bfa8846
2bfa87fe  85ff                 TEST EDI,EDI
2bfa8800  7504                 JNZ 0x2bfa8806
2bfa8802  33c0                 XOR EAX,EAX
2bfa8804  eb37                 JMP 0x2bfa883d
2bfa8806  8d4dd4               LEA ECX,[EBP + -0x2c]
2bfa8809  e899ffffff           CALL 0x2bfa87a7
2bfa880e  6a00                 PUSH 0x0
2bfa8810  8d45d4               LEA EAX,[EBP + -0x2c]
2bfa8813  50                   PUSH EAX
2bfa8814  8b1e                 MOV EBX,dword ptr [ESI]
2bfa8816  6aff                 PUSH -0x1
2bfa8818  8bce                 MOV ECX,ESI
2bfa881a  57                   PUSH EDI
2bfa881b  897dd8               MOV dword ptr [EBP + -0x28],EDI
2bfa881e  ff5314               CALL dword ptr [EBX + 0x14]
2bfa8821  837dfc00             CMP dword ptr [EBP + -0x4],0x0
2bfa8825  7507                 JNZ 0x2bfa882e
2bfa8827  b801000000           MOV EAX,0x1
2bfa882c  eb0f                 JMP 0x2bfa883d
2bfa882e  33db                 XOR EBX,EBX
2bfa8830  6a00                 PUSH 0x0
2bfa8832  8b06                 MOV EAX,dword ptr [ESI]
2bfa8834  6a00                 PUSH 0x0
2bfa8836  8bce                 MOV ECX,ESI
2bfa8838  53                   PUSH EBX
2bfa8839  57                   PUSH EDI
2bfa883a  ff5014               CALL dword ptr [EAX + 0x14]
2bfa883d  5f                   POP EDI
2bfa883e  5e                   POP ESI
2bfa883f  5b                   POP EBX
2bfa8840  8be5                 MOV ESP,EBP
2bfa8842  5d                   POP EBP
2bfa8843  c20800               RET 0x8
2bfa8846  e8a8240000           CALL 0x2bfaacf3
2bfa884b  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
2bfa884e  3988bc000000         CMP dword ptr [EAX + 0xbc],ECX
2bfa8854  7507                 JNZ 0x2bfa885d
2bfa8856  b801000000           MOV EAX,0x1
2bfa885b  ebe0                 JMP 0x2bfa883d
2bfa885d  6a00                 PUSH 0x0
2bfa885f  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfa8862  e85a020000           CALL 0x2bfa8ac1
2bfa8867  85c0                 TEST EAX,EAX
2bfa8869  7407                 JZ 0x2bfa8872
2bfa886b  b801000000           MOV EAX,0x1
2bfa8870  ebcb                 JMP 0x2bfa883d
2bfa8872  85ff                 TEST EDI,EDI
2bfa8874  75ba                 JNZ 0x2bfa8830
2bfa8876  33c0                 XOR EAX,EAX
2bfa8878  ebc3                 JMP 0x2bfa883d

; ==== FUNCTION FUN_2bfa887a entry=2bfa887a sig=undefined4 __thiscall FUN_2bfa887a(void * this, undefined4 param_1, undefined4 * param_2, undefined4 param_3)
2bfa887a  55                   PUSH EBP
2bfa887b  8bec                 MOV EBP,ESP
2bfa887d  83ec10               SUB ESP,0x10
2bfa8880  53                   PUSH EBX
2bfa8881  56                   PUSH ESI
2bfa8882  57                   PUSH EDI
2bfa8883  8bf1                 MOV ESI,ECX
2bfa8885  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
2bfa8888  8b1f                 MOV EBX,dword ptr [EDI]
2bfa888a  53                   PUSH EBX
2bfa888b  ff156856fb2b         CALL dword ptr [0x2bfb5668]
2bfa8891  0fb7c0               MOVZX EAX,AX
2bfa8894  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
2bfa8897  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa889a  894df8               MOV dword ptr [EBP + -0x8],ECX
2bfa889d  e851240000           CALL 0x2bfaacf3
2bfa88a2  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
2bfa88a5  3988bc000000         CMP dword ptr [EAX + 0xbc],ECX
2bfa88ab  7507                 JNZ 0x2bfa88b4
2bfa88ad  b801000000           MOV EAX,0x1
2bfa88b2  eb35                 JMP 0x2bfa88e9
2bfa88b4  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa88b7  53                   PUSH EBX
2bfa88b8  e804020000           CALL 0x2bfa8ac1
2bfa88bd  85c0                 TEST EAX,EAX
2bfa88bf  b801000000           MOV EAX,0x1
2bfa88c4  7523                 JNZ 0x2bfa88e9
2bfa88c6  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa88c9  6a00                 PUSH 0x0
2bfa88cb  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa88ce  897df4               MOV dword ptr [EBP + -0xc],EDI
2bfa88d1  8d45f0               LEA EAX,[EBP + -0x10]
2bfa88d4  8b1e                 MOV EBX,dword ptr [ESI]
2bfa88d6  50                   PUSH EAX
2bfa88d7  8bce                 MOV ECX,ESI
2bfa88d9  0fb745f8             MOVZX EAX,word ptr [EBP + -0x8]
2bfa88dd  0d00004e00           OR EAX,0x4e0000
2bfa88e2  50                   PUSH EAX
2bfa88e3  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfa88e6  ff5314               CALL dword ptr [EBX + 0x14]
2bfa88e9  5f                   POP EDI
2bfa88ea  5e                   POP ESI
2bfa88eb  5b                   POP EBX
2bfa88ec  8be5                 MOV ESP,EBP
2bfa88ee  5d                   POP EBP
2bfa88ef  c20c00               RET 0xc

; ==== FUNCTION AfxGetParentOwner entry=2bfa88f2 sig=HWND__ * __stdcall AfxGetParentOwner(HWND__ * param_1)
2bfa88f2  56                   PUSH ESI
2bfa88f3  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa88f7  56                   PUSH ESI
2bfa88f8  e805e8ffff           CALL 0x2bfa7102
2bfa88fd  85c0                 TEST EAX,EAX
2bfa88ff  7426                 JZ 0x2bfa8927
2bfa8901  8b4820               MOV ECX,dword ptr [EAX + 0x20]
2bfa8904  85c9                 TEST ECX,ECX
2bfa8906  7403                 JZ 0x2bfa890b
2bfa8908  51                   PUSH ECX
2bfa8909  eb0a                 JMP 0x2bfa8915
2bfa890b  ff701c               PUSH dword ptr [EAX + 0x1c]
2bfa890e  ff155456fb2b         CALL dword ptr [0x2bfb5654]
2bfa8914  50                   PUSH EAX
2bfa8915  e8bee7ffff           CALL 0x2bfa70d8
2bfa891a  85c0                 TEST EAX,EAX
2bfa891c  7504                 JNZ 0x2bfa8922
2bfa891e  33c0                 XOR EAX,EAX
2bfa8920  eb27                 JMP 0x2bfa8949
2bfa8922  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
2bfa8925  eb22                 JMP 0x2bfa8949
2bfa8927  6af0                 PUSH -0x10
2bfa8929  56                   PUSH ESI
2bfa892a  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfa8930  a900000040           TEST EAX,0x40000000
2bfa8935  7409                 JZ 0x2bfa8940
2bfa8937  56                   PUSH ESI
2bfa8938  ff155456fb2b         CALL dword ptr [0x2bfb5654]
2bfa893e  eb09                 JMP 0x2bfa8949
2bfa8940  6a04                 PUSH 0x4
2bfa8942  56                   PUSH ESI
2bfa8943  ff154856fb2b         CALL dword ptr [0x2bfb5648]
2bfa8949  5e                   POP ESI
2bfa894a  c20400               RET 0x4

; ==== FUNCTION CWnd::GetTopLevelParent entry=2bfa894d sig=CWnd * __thiscall GetTopLevelParent(CWnd * this)
2bfa894d  56                   PUSH ESI
2bfa894e  85c9                 TEST ECX,ECX
2bfa8950  741d                 JZ 0x2bfa896f
2bfa8952  8b711c               MOV ESI,dword ptr [ECX + 0x1c]
2bfa8955  85f6                 TEST ESI,ESI
2bfa8957  7416                 JZ 0x2bfa896f
2bfa8959  56                   PUSH ESI
2bfa895a  e893ffffff           CALL 0x2bfa88f2
2bfa895f  85c0                 TEST EAX,EAX
2bfa8961  7404                 JZ 0x2bfa8967
2bfa8963  8bf0                 MOV ESI,EAX
2bfa8965  ebf2                 JMP 0x2bfa8959
2bfa8967  56                   PUSH ESI
2bfa8968  e86be7ffff           CALL 0x2bfa70d8
2bfa896d  eb02                 JMP 0x2bfa8971
2bfa896f  33c0                 XOR EAX,EAX
2bfa8971  5e                   POP ESI
2bfa8972  c3                   RET

; ==== FUNCTION CWnd::GetDescendantWindow entry=2bfa8973 sig=CWnd * __stdcall GetDescendantWindow(HWND__ * param_1, int param_2, int param_3)
2bfa8973  55                   PUSH EBP
2bfa8974  8bec                 MOV EBP,ESP
2bfa8976  56                   PUSH ESI
2bfa8977  57                   PUSH EDI
2bfa8978  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfa897b  56                   PUSH ESI
2bfa897c  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa897f  ff157856fb2b         CALL dword ptr [0x2bfb5678]
2bfa8985  8bf8                 MOV EDI,EAX
2bfa8987  85ff                 TEST EDI,EDI
2bfa8989  7430                 JZ 0x2bfa89bb
2bfa898b  57                   PUSH EDI
2bfa898c  ff15f055fb2b         CALL dword ptr [0x2bfb55f0]
2bfa8992  85c0                 TEST EAX,EAX
2bfa8994  740e                 JZ 0x2bfa89a4
2bfa8996  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8999  56                   PUSH ESI
2bfa899a  57                   PUSH EDI
2bfa899b  e8d3ffffff           CALL 0x2bfa8973
2bfa89a0  85c0                 TEST EAX,EAX
2bfa89a2  7545                 JNZ 0x2bfa89e9
2bfa89a4  837d1000             CMP dword ptr [EBP + 0x10],0x0
2bfa89a8  57                   PUSH EDI
2bfa89a9  7507                 JNZ 0x2bfa89b2
2bfa89ab  e828e7ffff           CALL 0x2bfa70d8
2bfa89b0  eb37                 JMP 0x2bfa89e9
2bfa89b2  e84be7ffff           CALL 0x2bfa7102
2bfa89b7  85c0                 TEST EAX,EAX
2bfa89b9  752e                 JNZ 0x2bfa89e9
2bfa89bb  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa89be  ff15f055fb2b         CALL dword ptr [0x2bfb55f0]
2bfa89c4  8bf8                 MOV EDI,EAX
2bfa89c6  85ff                 TEST EDI,EDI
2bfa89c8  741d                 JZ 0x2bfa89e7
2bfa89ca  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa89cd  56                   PUSH ESI
2bfa89ce  57                   PUSH EDI
2bfa89cf  e89fffffff           CALL 0x2bfa8973
2bfa89d4  85c0                 TEST EAX,EAX
2bfa89d6  7511                 JNZ 0x2bfa89e9
2bfa89d8  6a02                 PUSH 0x2
2bfa89da  57                   PUSH EDI
2bfa89db  ff154856fb2b         CALL dword ptr [0x2bfb5648]
2bfa89e1  8bf8                 MOV EDI,EAX
2bfa89e3  85ff                 TEST EDI,EDI
2bfa89e5  75e3                 JNZ 0x2bfa89ca
2bfa89e7  33c0                 XOR EAX,EAX
2bfa89e9  5f                   POP EDI
2bfa89ea  5e                   POP ESI
2bfa89eb  5d                   POP EBP
2bfa89ec  c20c00               RET 0xc

; ==== FUNCTION CWnd::SendMessageToDescendants entry=2bfa89ef sig=void __stdcall SendMessageToDescendants(HWND__ * param_1, uint param_2, uint param_3, long param_4, int param_5, int param_6)
2bfa89ef  55                   PUSH EBP
2bfa89f0  8bec                 MOV EBP,ESP
2bfa89f2  53                   PUSH EBX
2bfa89f3  56                   PUSH ESI
2bfa89f4  57                   PUSH EDI
2bfa89f5  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa89f8  ff15f055fb2b         CALL dword ptr [0x2bfb55f0]
2bfa89fe  8bd8                 MOV EBX,EAX
2bfa8a00  85db                 TEST EBX,EBX
2bfa8a02  7463                 JZ 0x2bfa8a67
2bfa8a04  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfa8a07  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
2bfa8a0a  837d1c00             CMP dword ptr [EBP + 0x1c],0x0
2bfa8a0e  741a                 JZ 0x2bfa8a2a
2bfa8a10  53                   PUSH EBX
2bfa8a11  e8ece6ffff           CALL 0x2bfa7102
2bfa8a16  85c0                 TEST EAX,EAX
2bfa8a18  741c                 JZ 0x2bfa8a36
2bfa8a1a  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa8a1d  57                   PUSH EDI
2bfa8a1e  56                   PUSH ESI
2bfa8a1f  ff701c               PUSH dword ptr [EAX + 0x1c]
2bfa8a22  50                   PUSH EAX
2bfa8a23  e836e4ffff           CALL 0x2bfa6e5e
2bfa8a28  eb0c                 JMP 0x2bfa8a36
2bfa8a2a  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa8a2d  57                   PUSH EDI
2bfa8a2e  56                   PUSH ESI
2bfa8a2f  53                   PUSH EBX
2bfa8a30  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa8a36  837d1800             CMP dword ptr [EBP + 0x18],0x0
2bfa8a3a  741c                 JZ 0x2bfa8a58
2bfa8a3c  53                   PUSH EBX
2bfa8a3d  ff15f055fb2b         CALL dword ptr [0x2bfb55f0]
2bfa8a43  85c0                 TEST EAX,EAX
2bfa8a45  7411                 JZ 0x2bfa8a58
2bfa8a47  ff751c               PUSH dword ptr [EBP + 0x1c]
2bfa8a4a  ff7518               PUSH dword ptr [EBP + 0x18]
2bfa8a4d  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa8a50  57                   PUSH EDI
2bfa8a51  56                   PUSH ESI
2bfa8a52  53                   PUSH EBX
2bfa8a53  e897ffffff           CALL 0x2bfa89ef
2bfa8a58  6a02                 PUSH 0x2
2bfa8a5a  53                   PUSH EBX
2bfa8a5b  ff154856fb2b         CALL dword ptr [0x2bfb5648]
2bfa8a61  8bd8                 MOV EBX,EAX
2bfa8a63  85db                 TEST EBX,EBX
2bfa8a65  75a3                 JNZ 0x2bfa8a0a
2bfa8a67  5f                   POP EDI
2bfa8a68  5e                   POP ESI
2bfa8a69  5b                   POP EBX
2bfa8a6a  5d                   POP EBP
2bfa8a6b  c21800               RET 0x18

; ==== FUNCTION FUN_2bfa8a6e entry=2bfa8a6e sig=undefined4 __stdcall FUN_2bfa8a6e(void)
2bfa8a6e  33c0                 XOR EAX,EAX
2bfa8a70  c20400               RET 0x4

; ==== FUNCTION CWnd::CalcWindowRect entry=2bfa8a73 sig=void __thiscall CalcWindowRect(CWnd * this, tagRECT * param_1, uint param_2)
2bfa8a73  56                   PUSH ESI
2bfa8a74  8bf1                 MOV ESI,ECX
2bfa8a76  e881e0ffff           CALL 0x2bfa6afc
2bfa8a7b  837c240c00           CMP dword ptr [ESP + 0xc],0x0
2bfa8a80  7503                 JNZ 0x2bfa8a85
2bfa8a82  80e4fd               AND AH,0xfd
2bfa8a85  50                   PUSH EAX
2bfa8a86  8bce                 MOV ECX,ESI
2bfa8a88  6a00                 PUSH 0x0
2bfa8a8a  e851e0ffff           CALL 0x2bfa6ae0
2bfa8a8f  50                   PUSH EAX
2bfa8a90  ff742414             PUSH dword ptr [ESP + 0x14]
2bfa8a94  ff15e455fb2b         CALL dword ptr [0x2bfb55e4]
2bfa8a9a  5e                   POP ESI
2bfa8a9b  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa8a9e entry=2bfa8a9e sig=undefined __thiscall FUN_2bfa8a9e(void * this, undefined4 param_1)
2bfa8a9e  56                   PUSH ESI
2bfa8a9f  8bf1                 MOV ESI,ECX
2bfa8aa1  e84d220000           CALL 0x2bfaacf3
2bfa8aa6  ff742408             PUSH dword ptr [ESP + 0x8]
2bfa8aaa  ff7044               PUSH dword ptr [EAX + 0x44]
2bfa8aad  ff7040               PUSH dword ptr [EAX + 0x40]
2bfa8ab0  ff703c               PUSH dword ptr [EAX + 0x3c]
2bfa8ab3  8b06                 MOV EAX,dword ptr [ESI]
2bfa8ab5  8bce                 MOV ECX,ESI
2bfa8ab7  ff90ac000000         CALL dword ptr [EAX + 0xac]
2bfa8abd  5e                   POP ESI
2bfa8abe  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa8ac1 entry=2bfa8ac1 sig=undefined4 __stdcall FUN_2bfa8ac1(void)
2bfa8ac1  b8708bfa2b           MOV EAX,0x2bfa8b70
2bfa8ac6  e8759dffff           CALL 0x2bfa2840
2bfa8acb  83ec4c               SUB ESP,0x4c
2bfa8ace  53                   PUSH EBX
2bfa8acf  56                   PUSH ESI
2bfa8ad0  57                   PUSH EDI
2bfa8ad1  6a00                 PUSH 0x0
2bfa8ad3  e86fe5ffff           CALL 0x2bfa7047
2bfa8ad8  83c404               ADD ESP,0x4
2bfa8adb  8bf8                 MOV EDI,EAX
2bfa8add  85ff                 TEST EDI,EDI
2bfa8adf  7507                 JNZ 0x2bfa8ae8
2bfa8ae1  33c0                 XOR EAX,EAX
2bfa8ae3  e9a9000000           JMP 0x2bfa8b91
2bfa8ae8  33f6                 XOR ESI,ESI
2bfa8aea  8d45f0               LEA EAX,[EBP + -0x10]
2bfa8aed  50                   PUSH EAX
2bfa8aee  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
2bfa8af1  53                   PUSH EBX
2bfa8af2  8bcf                 MOV ECX,EDI
2bfa8af4  8975f0               MOV dword ptr [EBP + -0x10],ESI
2bfa8af7  e8acdcffff           CALL 0x2bfa67a8
2bfa8afc  3975f0               CMP dword ptr [EBP + -0x10],ESI
2bfa8aff  0f8581000000         JNZ 0x2bfa8b86
2bfa8b05  53                   PUSH EBX
2bfa8b06  ff155456fb2b         CALL dword ptr [0x2bfb5654]
2bfa8b0c  8d4dec               LEA ECX,[EBP + -0x14]
2bfa8b0f  51                   PUSH ECX
2bfa8b10  50                   PUSH EAX
2bfa8b11  8bcf                 MOV ECX,EDI
2bfa8b13  e890dcffff           CALL 0x2bfa67a8
2bfa8b18  85c0                 TEST EAX,EAX
2bfa8b1a  7466                 JZ 0x2bfa8b82
2bfa8b1c  3975ec               CMP dword ptr [EBP + -0x14],ESI
2bfa8b1f  7461                 JZ 0x2bfa8b82
2bfa8b21  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfa8b24  8b4834               MOV ECX,dword ptr [EAX + 0x34]
2bfa8b27  85c9                 TEST ECX,ECX
2bfa8b29  7457                 JZ 0x2bfa8b82
2bfa8b2b  8d45e4               LEA EAX,[EBP + -0x1c]
2bfa8b2e  83c120               ADD ECX,0x20
2bfa8b31  50                   PUSH EAX
2bfa8b32  53                   PUSH EBX
2bfa8b33  e870dcffff           CALL 0x2bfa67a8
2bfa8b38  85c0                 TEST EAX,EAX
2bfa8b3a  7446                 JZ 0x2bfa8b82
2bfa8b3c  53                   PUSH EBX
2bfa8b3d  8d4da8               LEA ECX,[EBP + -0x58]
2bfa8b40  e8b4e2ffff           CALL 0x2bfa6df9
2bfa8b45  8d4da8               LEA ECX,[EBP + -0x58]
2bfa8b48  8975fc               MOV dword ptr [EBP + -0x4],ESI
2bfa8b4b  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8b4e  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
2bfa8b51  8945e0               MOV dword ptr [EBP + -0x20],EAX
2bfa8b54  e845ffffff           CALL 0x2bfa8a9e
2bfa8b59  8945e8               MOV dword ptr [EBP + -0x18],EAX
2bfa8b5c  8975c4               MOV dword ptr [EBP + -0x3c],ESI
2bfa8b5f  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa8b66  e80f000000           CALL 0x2bfa8b7a
2bfa8b6b  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
2bfa8b6e  eb21                 JMP 0x2bfa8b91

; ==== FUNCTION FUN_2bfa8b70 entry=2bfa8b70 sig=undefined __cdecl FUN_2bfa8b70(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa8b70  b8c0f0fa2b           MOV EAX,0x2bfaf0c0
2bfa8b75  e9f695ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa8b7a entry=2bfa8b7a sig=undefined __stdcall FUN_2bfa8b7a(void)
2bfa8b7a  8d4da8               LEA ECX,[EBP + -0x58]
2bfa8b7d  e921edffff           JMP 0x2bfa78a3
2bfa8b82  33c0                 XOR EAX,EAX
2bfa8b84  eb0b                 JMP 0x2bfa8b91
2bfa8b86  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8b89  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa8b8c  e80dffffff           CALL 0x2bfa8a9e
2bfa8b91  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa8b94  5f                   POP EDI
2bfa8b95  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa8b9c  5e                   POP ESI
2bfa8b9d  5b                   POP EBX
2bfa8b9e  8be5                 MOV ESP,EBP
2bfa8ba0  5d                   POP EBP
2bfa8ba1  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa8ba4 entry=2bfa8ba4 sig=int __thiscall FUN_2bfa8ba4(void * this, uint param_1, uint param_2, long param_3, long * param_4)
2bfa8ba4  55                   PUSH EBP
2bfa8ba5  8bec                 MOV EBP,ESP
2bfa8ba7  56                   PUSH ESI
2bfa8ba8  57                   PUSH EDI
2bfa8ba9  8bf1                 MOV ESI,ECX
2bfa8bab  83793800             CMP dword ptr [ECX + 0x38],0x0
2bfa8baf  746c                 JZ 0x2bfa8c1d
2bfa8bb1  833d7c37fb2b00       CMP dword ptr [0x2bfb377c],0x0
2bfa8bb8  7422                 JZ 0x2bfa8bdc
2bfa8bba  6afc                 PUSH -0x4
2bfa8bbc  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa8bbf  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfa8bc5  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8bc8  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa8bcb  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8bce  8d8f00200000         LEA ECX,[EDI + 0x2000]
2bfa8bd4  51                   PUSH ECX
2bfa8bd5  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa8bd8  ffd0                 CALL EAX
2bfa8bda  eb19                 JMP 0x2bfa8bf5
2bfa8bdc  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8bdf  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa8be2  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8be5  8d8700200000         LEA EAX,[EDI + 0x2000]
2bfa8beb  50                   PUSH EAX
2bfa8bec  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa8bef  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa8bf5  81ff32010000         CMP EDI,0x132
2bfa8bfb  7210                 JC 0x2bfa8c0d
2bfa8bfd  81ff38010000         CMP EDI,0x138
2bfa8c03  7708                 JA 0x2bfa8c0d
2bfa8c05  85c0                 TEST EAX,EAX
2bfa8c07  7504                 JNZ 0x2bfa8c0d
2bfa8c09  33c0                 XOR EAX,EAX
2bfa8c0b  eb23                 JMP 0x2bfa8c30
2bfa8c0d  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
2bfa8c10  85c9                 TEST ECX,ECX
2bfa8c12  7402                 JZ 0x2bfa8c16
2bfa8c14  8901                 MOV dword ptr [ECX],EAX
2bfa8c16  b801000000           MOV EAX,0x1
2bfa8c1b  eb13                 JMP 0x2bfa8c30
2bfa8c1d  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa8c20  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8c23  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8c26  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa8c29  8bce                 MOV ECX,ESI
2bfa8c2b  e806000000           CALL 0x2bfa8c36
2bfa8c30  5f                   POP EDI
2bfa8c31  5e                   POP ESI
2bfa8c32  5d                   POP EBP
2bfa8c33  c21000               RET 0x10

; ==== FUNCTION CWnd::ReflectChildNotify entry=2bfa8c36 sig=int __thiscall ReflectChildNotify(CWnd * this, uint param_1, uint param_2, long param_3, long * param_4)
2bfa8c36  55                   PUSH EBP
2bfa8c37  8b542408             MOV EDX,dword ptr [ESP + 0x8]
2bfa8c3b  8bec                 MOV EBP,ESP
2bfa8c3d  83ec0c               SUB ESP,0xc
2bfa8c40  83fa39               CMP EDX,0x39
2bfa8c43  56                   PUSH ESI
2bfa8c44  57                   PUSH EDI
2bfa8c45  770e                 JA 0x2bfa8c55
2bfa8c47  7477                 JZ 0x2bfa8cc0
2bfa8c49  83fa2b               CMP EDX,0x2b
2bfa8c4c  7230                 JC 0x2bfa8c7e
2bfa8c4e  83fa2f               CMP EDX,0x2f
2bfa8c51  766d                 JBE 0x2bfa8cc0
2bfa8c53  eb29                 JMP 0x2bfa8c7e
2bfa8c55  83fa4e               CMP EDX,0x4e
2bfa8c58  747d                 JZ 0x2bfa8cd7
2bfa8c5a  81fa11010000         CMP EDX,0x111
2bfa8c60  0f8498000000         JZ 0x2bfa8cfe
2bfa8c66  81fa14010000         CMP EDX,0x114
2bfa8c6c  7210                 JC 0x2bfa8c7e
2bfa8c6e  81fa15010000         CMP EDX,0x115
2bfa8c74  764a                 JBE 0x2bfa8cc0
2bfa8c76  81fa10020000         CMP EDX,0x210
2bfa8c7c  7442                 JZ 0x2bfa8cc0
2bfa8c7e  81fa32010000         CMP EDX,0x132
2bfa8c84  0f82a6000000         JC 0x2bfa8d30
2bfa8c8a  81fa38010000         CMP EDX,0x138
2bfa8c90  0f879a000000         JA 0x2bfa8d30
2bfa8c96  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa8c99  81ea32010000         SUB EDX,0x132
2bfa8c9f  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
2bfa8ca2  8945f8               MOV dword ptr [EBP + -0x8],EAX
2bfa8ca5  57                   PUSH EDI
2bfa8ca6  8d45f4               LEA EAX,[EBP + -0xc]
2bfa8ca9  50                   PUSH EAX
2bfa8caa  8955fc               MOV dword ptr [EBP + -0x4],EDX
2bfa8cad  6a00                 PUSH 0x0
2bfa8caf  6819bc0000           PUSH 0xbc19
2bfa8cb4  e874f3ffff           CALL 0x2bfa802d
2bfa8cb9  833f00               CMP dword ptr [EDI],0x0
2bfa8cbc  7574                 JNZ 0x2bfa8d32
2bfa8cbe  eb70                 JMP 0x2bfa8d30
2bfa8cc0  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa8cc3  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa8cc6  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa8cc9  81c200bc0000         ADD EDX,0xbc00
2bfa8ccf  52                   PUSH EDX
2bfa8cd0  e858f3ffff           CALL 0x2bfa802d
2bfa8cd5  eb5b                 JMP 0x2bfa8d32
2bfa8cd7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa8cda  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
2bfa8cdd  6a00                 PUSH 0x0
2bfa8cdf  8b5008               MOV EDX,dword ptr [EAX + 0x8]
2bfa8ce2  897df8               MOV dword ptr [EBP + -0x8],EDI
2bfa8ce5  8d7df8               LEA EDI,[EBP + -0x8]
2bfa8ce8  57                   PUSH EDI
2bfa8ce9  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa8cec  0fb7c2               MOVZX EAX,DX
2bfa8cef  0d00004ebc           OR EAX,0xbc4e0000
2bfa8cf4  50                   PUSH EAX
2bfa8cf5  6a00                 PUSH 0x0
2bfa8cf7  e8eb0a0000           CALL 0x2bfa97e7
2bfa8cfc  eb34                 JMP 0x2bfa8d32
2bfa8cfe  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa8d01  6a00                 PUSH 0x0
2bfa8d03  c1e810               SHR EAX,0x10
2bfa8d06  6a00                 PUSH 0x0
2bfa8d08  0fb7c0               MOVZX EAX,AX
2bfa8d0b  0d000011bd           OR EAX,0xbd110000
2bfa8d10  50                   PUSH EAX
2bfa8d11  6a00                 PUSH 0x0
2bfa8d13  e8cf0a0000           CALL 0x2bfa97e7
2bfa8d18  85c0                 TEST EAX,EAX
2bfa8d1a  7414                 JZ 0x2bfa8d30
2bfa8d1c  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
2bfa8d1f  85ff                 TEST EDI,EDI
2bfa8d21  7406                 JZ 0x2bfa8d29
2bfa8d23  c70701000000         MOV dword ptr [EDI],0x1
2bfa8d29  b801000000           MOV EAX,0x1
2bfa8d2e  eb02                 JMP 0x2bfa8d32
2bfa8d30  33c0                 XOR EAX,EAX
2bfa8d32  5f                   POP EDI
2bfa8d33  5e                   POP ESI
2bfa8d34  8be5                 MOV ESP,EBP
2bfa8d36  5d                   POP EBP
2bfa8d37  c21000               RET 0x10

; ==== FUNCTION FUN_2bfa8d3a entry=2bfa8d3a sig=undefined __thiscall FUN_2bfa8d3a(void * this, short param_1)
2bfa8d3a  668b442404           MOV AX,word ptr [ESP + 0x4]
2bfa8d3f  56                   PUSH ESI
2bfa8d40  663d0100             CMP AX,0x1
2bfa8d44  8bf1                 MOV ESI,ECX
2bfa8d46  7406                 JZ 0x2bfa8d4e
2bfa8d48  663d0200             CMP AX,0x2
2bfa8d4c  750f                 JNZ 0x2bfa8d5d
2bfa8d4e  6a00                 PUSH 0x0
2bfa8d50  ff742410             PUSH dword ptr [ESP + 0x10]
2bfa8d54  e868fdffff           CALL 0x2bfa8ac1
2bfa8d59  85c0                 TEST EAX,EAX
2bfa8d5b  7507                 JNZ 0x2bfa8d64
2bfa8d5d  8bce                 MOV ECX,ESI
2bfa8d5f  e8c6e2ffff           CALL 0x2bfa702a
2bfa8d64  5e                   POP ESI
2bfa8d65  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa8d68 entry=2bfa8d68 sig=undefined4 __stdcall FUN_2bfa8d68(short param_1)
2bfa8d68  66837c240400         CMP word ptr [ESP + 0x4],0x0
2bfa8d6e  7515                 JNZ 0x2bfa8d85
2bfa8d70  e87e1f0000           CALL 0x2bfaacf3
2bfa8d75  f680e300000040       TEST byte ptr [EAX + 0xe3],0x40
2bfa8d7c  7507                 JNZ 0x2bfa8d85
2bfa8d7e  6a01                 PUSH 0x1
2bfa8d80  e8acedffff           CALL 0x2bfa7b31
2bfa8d85  33c0                 XOR EAX,EAX
2bfa8d87  c20800               RET 0x8

; ==== FUNCTION CWnd::OnSysColorChange entry=2bfa8d8a sig=void __thiscall OnSysColorChange(CWnd * this)
2bfa8d8a  56                   PUSH ESI
2bfa8d8b  57                   PUSH EDI
2bfa8d8c  8bf9                 MOV EDI,ECX
2bfa8d8e  e816250000           CALL 0x2bfab2a9
2bfa8d93  8b7004               MOV ESI,dword ptr [EAX + 0x4]
2bfa8d96  68e41cfa2b           PUSH 0x2bfa1ce4
2bfa8d9b  b99837fb2b           MOV ECX,0x2bfb3798
2bfa8da0  e8cb290000           CALL 0x2bfab770
2bfa8da5  397e1c               CMP dword ptr [ESI + 0x1c],EDI
2bfa8da8  750a                 JNZ 0x2bfa8db4
2bfa8daa  b9f836fb2b           MOV ECX,0x2bfb36f8
2bfa8daf  e8ab060000           CALL 0x2bfa945f
2bfa8db4  e8f0240000           CALL 0x2bfab2a9
2bfa8db9  80781400             CMP byte ptr [EAX + 0x14],0x0
2bfa8dbd  752b                 JNZ 0x2bfa8dea
2bfa8dbf  e8b5070000           CALL 0x2bfa9579
2bfa8dc4  85c0                 TEST EAX,EAX
2bfa8dc6  7422                 JZ 0x2bfa8dea
2bfa8dc8  e8ac070000           CALL 0x2bfa9579
2bfa8dcd  39781c               CMP dword ptr [EAX + 0x1c],EDI
2bfa8dd0  7518                 JNZ 0x2bfa8dea
2bfa8dd2  68751dfa2b           PUSH 0x2bfa1d75
2bfa8dd7  b9a037fb2b           MOV ECX,0x2bfb37a0
2bfa8ddc  e88f290000           CALL 0x2bfab770
2bfa8de1  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
2bfa8de4  85c0                 TEST EAX,EAX
2bfa8de6  7402                 JZ 0x2bfa8dea
2bfa8de8  ffd0                 CALL EAX
2bfa8dea  8bcf                 MOV ECX,EDI
2bfa8dec  e8efdcffff           CALL 0x2bfa6ae0
2bfa8df1  a900000040           TEST EAX,0x40000000
2bfa8df6  7512                 JNZ 0x2bfa8e0a
2bfa8df8  6a01                 PUSH 0x1
2bfa8dfa  6a01                 PUSH 0x1
2bfa8dfc  6a00                 PUSH 0x0
2bfa8dfe  6a00                 PUSH 0x0
2bfa8e00  6a15                 PUSH 0x15
2bfa8e02  ff771c               PUSH dword ptr [EDI + 0x1c]
2bfa8e05  e8e5fbffff           CALL 0x2bfa89ef
2bfa8e0a  8bcf                 MOV ECX,EDI
2bfa8e0c  e819e2ffff           CALL 0x2bfa702a
2bfa8e11  5f                   POP EDI
2bfa8e12  5e                   POP ESI
2bfa8e13  c3                   RET

; ==== FUNCTION CWnd::OnWinIniChange entry=2bfa8e14 sig=void __thiscall OnWinIniChange(CWnd * this, char * param_1)
2bfa8e14  56                   PUSH ESI
2bfa8e15  57                   PUSH EDI
2bfa8e16  8bf9                 MOV EDI,ECX
2bfa8e18  e88c240000           CALL 0x2bfab2a9
2bfa8e1d  80781400             CMP byte ptr [EAX + 0x14],0x0
2bfa8e21  752d                 JNZ 0x2bfa8e50
2bfa8e23  68751dfa2b           PUSH 0x2bfa1d75
2bfa8e28  b9a037fb2b           MOV ECX,0x2bfb37a0
2bfa8e2d  e83e290000           CALL 0x2bfab770
2bfa8e32  8bf0                 MOV ESI,EAX
2bfa8e34  e840070000           CALL 0x2bfa9579
2bfa8e39  85c0                 TEST EAX,EAX
2bfa8e3b  7413                 JZ 0x2bfa8e50
2bfa8e3d  e837070000           CALL 0x2bfa9579
2bfa8e42  39781c               CMP dword ptr [EAX + 0x1c],EDI
2bfa8e45  7509                 JNZ 0x2bfa8e50
2bfa8e47  8b4624               MOV EAX,dword ptr [ESI + 0x24]
2bfa8e4a  85c0                 TEST EAX,EAX
2bfa8e4c  7402                 JZ 0x2bfa8e50
2bfa8e4e  ffd0                 CALL EAX
2bfa8e50  6a00                 PUSH 0x0
2bfa8e52  8bcf                 MOV ECX,EDI
2bfa8e54  6a00                 PUSH 0x0
2bfa8e56  e8c7000000           CALL 0x2bfa8f22
2bfa8e5b  5f                   POP EDI
2bfa8e5c  5e                   POP ESI
2bfa8e5d  c20400               RET 0x4

; ==== FUNCTION CWnd::OnDevModeChange entry=2bfa8e60 sig=void __thiscall OnDevModeChange(CWnd * this, char * param_1)
2bfa8e60  56                   PUSH ESI
2bfa8e61  8bf1                 MOV ESI,ECX
2bfa8e63  e811070000           CALL 0x2bfa9579
2bfa8e68  85c0                 TEST EAX,EAX
2bfa8e6a  741b                 JZ 0x2bfa8e87
2bfa8e6c  e808070000           CALL 0x2bfa9579
2bfa8e71  39701c               CMP dword ptr [EAX + 0x1c],ESI
2bfa8e74  7511                 JNZ 0x2bfa8e87
2bfa8e76  ff742408             PUSH dword ptr [ESP + 0x8]
2bfa8e7a  e82a240000           CALL 0x2bfab2a9
2bfa8e7f  8b4804               MOV ECX,dword ptr [EAX + 0x4]
2bfa8e82  e8f20f0000           CALL 0x2bfa9e79
2bfa8e87  8bce                 MOV ECX,ESI
2bfa8e89  e852dcffff           CALL 0x2bfa6ae0
2bfa8e8e  a900000040           TEST EAX,0x40000000
2bfa8e93  751a                 JNZ 0x2bfa8eaf
2bfa8e95  e854e1ffff           CALL 0x2bfa6fee
2bfa8e9a  6a01                 PUSH 0x1
2bfa8e9c  6a01                 PUSH 0x1
2bfa8e9e  ff700c               PUSH dword ptr [EAX + 0xc]
2bfa8ea1  ff7008               PUSH dword ptr [EAX + 0x8]
2bfa8ea4  ff7004               PUSH dword ptr [EAX + 0x4]
2bfa8ea7  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa8eaa  e840fbffff           CALL 0x2bfa89ef
2bfa8eaf  5e                   POP ESI
2bfa8eb0  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa8eb3 entry=2bfa8eb3 sig=undefined4 __fastcall FUN_2bfa8eb3(int * param_1)
2bfa8eb3  53                   PUSH EBX
2bfa8eb4  56                   PUSH ESI
2bfa8eb5  57                   PUSH EDI
2bfa8eb6  8bd9                 MOV EBX,ECX
2bfa8eb8  be00000000           MOV ESI,0x0
2bfa8ebd  e8b7060000           CALL 0x2bfa9579
2bfa8ec2  85c0                 TEST EAX,EAX
2bfa8ec4  740e                 JZ 0x2bfa8ed4
2bfa8ec6  e8ae060000           CALL 0x2bfa9579
2bfa8ecb  8b10                 MOV EDX,dword ptr [EAX]
2bfa8ecd  8bc8                 MOV ECX,EAX
2bfa8ecf  ff5278               CALL dword ptr [EDX + 0x78]
2bfa8ed2  8bf0                 MOV ESI,EAX
2bfa8ed4  85f6                 TEST ESI,ESI
2bfa8ed6  743d                 JZ 0x2bfa8f15
2bfa8ed8  6a10                 PUSH 0x10
2bfa8eda  8b3d1856fb2b         MOV EDI,dword ptr [0x2bfb5618]
2bfa8ee0  ffd7                 CALL EDI
2bfa8ee2  6685c0               TEST AX,AX
2bfa8ee5  7c2e                 JL 0x2bfa8f15
2bfa8ee7  6a11                 PUSH 0x11
2bfa8ee9  ffd7                 CALL EDI
2bfa8eeb  6685c0               TEST AX,AX
2bfa8eee  7c25                 JL 0x2bfa8f15
2bfa8ef0  6a12                 PUSH 0x12
2bfa8ef2  ffd7                 CALL EDI
2bfa8ef4  6685c0               TEST AX,AX
2bfa8ef7  7c1c                 JL 0x2bfa8f15
2bfa8ef9  6a00                 PUSH 0x0
2bfa8efb  6846e10000           PUSH 0xe146
2bfa8f00  6811010000           PUSH 0x111
2bfa8f05  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa8f08  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa8f0e  b801000000           MOV EAX,0x1
2bfa8f13  eb07                 JMP 0x2bfa8f1c
2bfa8f15  8bcb                 MOV ECX,EBX
2bfa8f17  e80ee1ffff           CALL 0x2bfa702a
2bfa8f1c  5f                   POP EDI
2bfa8f1d  5e                   POP ESI
2bfa8f1e  5b                   POP EBX
2bfa8f1f  c20400               RET 0x4

; ==== FUNCTION CWnd::OnDisplayChange entry=2bfa8f22 sig=long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
2bfa8f22  56                   PUSH ESI
2bfa8f23  8bf1                 MOV ESI,ECX
2bfa8f25  e87f230000           CALL 0x2bfab2a9
2bfa8f2a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
2bfa8f2d  39701c               CMP dword ptr [EAX + 0x1c],ESI
2bfa8f30  750a                 JNZ 0x2bfa8f3c
2bfa8f32  b9f836fb2b           MOV ECX,0x2bfb36f8
2bfa8f37  e8e0050000           CALL 0x2bfa951c
2bfa8f3c  8bce                 MOV ECX,ESI
2bfa8f3e  e89ddbffff           CALL 0x2bfa6ae0
2bfa8f43  a900000040           TEST EAX,0x40000000
2bfa8f48  751a                 JNZ 0x2bfa8f64
2bfa8f4a  e89fe0ffff           CALL 0x2bfa6fee
2bfa8f4f  6a01                 PUSH 0x1
2bfa8f51  6a01                 PUSH 0x1
2bfa8f53  ff700c               PUSH dword ptr [EAX + 0xc]
2bfa8f56  ff7008               PUSH dword ptr [EAX + 0x8]
2bfa8f59  ff7004               PUSH dword ptr [EAX + 0x4]
2bfa8f5c  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa8f5f  e88bfaffff           CALL 0x2bfa89ef
2bfa8f64  8bce                 MOV ECX,ESI
2bfa8f66  e8bfe0ffff           CALL 0x2bfa702a
2bfa8f6b  5e                   POP ESI
2bfa8f6c  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa8f6f entry=2bfa8f6f sig=undefined4 __fastcall FUN_2bfa8f6f(int * param_1)
2bfa8f6f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa8f73  83ec04               SUB ESP,0x4
2bfa8f76  56                   PUSH ESI
2bfa8f77  8bf1                 MOV ESI,ECX
2bfa8f79  8d4c2404             LEA ECX,[ESP + 0x4]
2bfa8f7d  51                   PUSH ECX
2bfa8f7e  ff7004               PUSH dword ptr [EAX + 0x4]
2bfa8f81  e83bfbffff           CALL 0x2bfa8ac1
2bfa8f86  85c0                 TEST EAX,EAX
2bfa8f88  7406                 JZ 0x2bfa8f90
2bfa8f8a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa8f8e  eb07                 JMP 0x2bfa8f97
2bfa8f90  8bce                 MOV ECX,ESI
2bfa8f92  e893e0ffff           CALL 0x2bfa702a
2bfa8f97  5e                   POP ESI
2bfa8f98  83c404               ADD ESP,0x4
2bfa8f9b  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa8f9e entry=2bfa8f9e sig=undefined __thiscall FUN_2bfa8f9e(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
2bfa8f9e  56                   PUSH ESI
2bfa8f9f  8bf1                 MOV ESI,ECX
2bfa8fa1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa8fa5  85c9                 TEST ECX,ECX
2bfa8fa7  740b                 JZ 0x2bfa8fb4
2bfa8fa9  6a00                 PUSH 0x0
2bfa8fab  e8eefaffff           CALL 0x2bfa8a9e
2bfa8fb0  85c0                 TEST EAX,EAX
2bfa8fb2  7507                 JNZ 0x2bfa8fbb
2bfa8fb4  8bce                 MOV ECX,ESI
2bfa8fb6  e86fe0ffff           CALL 0x2bfa702a
2bfa8fbb  5e                   POP ESI
2bfa8fbc  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa8fbf entry=2bfa8fbf sig=undefined __thiscall FUN_2bfa8fbf(void * this, undefined4 param_1, undefined4 param_2, void * param_3)
2bfa8fbf  56                   PUSH ESI
2bfa8fc0  8bf1                 MOV ESI,ECX
2bfa8fc2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfa8fc6  85c9                 TEST ECX,ECX
2bfa8fc8  740b                 JZ 0x2bfa8fd5
2bfa8fca  6a00                 PUSH 0x0
2bfa8fcc  e8cdfaffff           CALL 0x2bfa8a9e
2bfa8fd1  85c0                 TEST EAX,EAX
2bfa8fd3  7507                 JNZ 0x2bfa8fdc
2bfa8fd5  8bce                 MOV ECX,ESI
2bfa8fd7  e84ee0ffff           CALL 0x2bfa702a
2bfa8fdc  5e                   POP ESI
2bfa8fdd  c20c00               RET 0xc

; ==== FUNCTION CWnd::OnEnterIdle entry=2bfa8fe0 sig=void __thiscall OnEnterIdle(CWnd * this, uint param_1, CWnd * param_2)
2bfa8fe0  83ec1c               SUB ESP,0x1c
2bfa8fe3  56                   PUSH ESI
2bfa8fe4  57                   PUSH EDI
2bfa8fe5  8bf1                 MOV ESI,ECX
2bfa8fe7  6a01                 PUSH 0x1
2bfa8fe9  bf21010000           MOV EDI,0x121
2bfa8fee  8d44240c             LEA EAX,[ESP + 0xc]
2bfa8ff2  57                   PUSH EDI
2bfa8ff3  57                   PUSH EDI
2bfa8ff4  6a00                 PUSH 0x0
2bfa8ff6  50                   PUSH EAX
2bfa8ff7  ff15ec55fb2b         CALL dword ptr [0x2bfb55ec]
2bfa8ffd  85c0                 TEST EAX,EAX
2bfa8fff  7420                 JZ 0x2bfa9021
2bfa9001  8d442408             LEA EAX,[ESP + 0x8]
2bfa9005  50                   PUSH EAX
2bfa9006  ff157855fb2b         CALL dword ptr [0x2bfb5578]
2bfa900c  8d442408             LEA EAX,[ESP + 0x8]
2bfa9010  6a01                 PUSH 0x1
2bfa9012  57                   PUSH EDI
2bfa9013  57                   PUSH EDI
2bfa9014  6a00                 PUSH 0x0
2bfa9016  50                   PUSH EAX
2bfa9017  ff15ec55fb2b         CALL dword ptr [0x2bfb55ec]
2bfa901d  85c0                 TEST EAX,EAX
2bfa901f  75e0                 JNZ 0x2bfa9001
2bfa9021  8bce                 MOV ECX,ESI
2bfa9023  e802e0ffff           CALL 0x2bfa702a
2bfa9028  5f                   POP EDI
2bfa9029  5e                   POP ESI
2bfa902a  83c41c               ADD ESP,0x1c
2bfa902d  c20800               RET 0x8

; ==== FUNCTION CWnd::OnCtlColor entry=2bfa9030 sig=HBRUSH__ * __thiscall OnCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
2bfa9030  83ec04               SUB ESP,0x4
2bfa9033  8d442400             LEA EAX,[ESP]
2bfa9037  56                   PUSH ESI
2bfa9038  8bf1                 MOV ESI,ECX
2bfa903a  50                   PUSH EAX
2bfa903b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
2bfa903f  e85afaffff           CALL 0x2bfa8a9e
2bfa9044  85c0                 TEST EAX,EAX
2bfa9046  7406                 JZ 0x2bfa904e
2bfa9048  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa904c  eb07                 JMP 0x2bfa9055
2bfa904e  8bce                 MOV ECX,ESI
2bfa9050  e8d5dfffff           CALL 0x2bfa702a
2bfa9055  5e                   POP ESI
2bfa9056  83c404               ADD ESP,0x4
2bfa9059  c20c00               RET 0xc

; ==== FUNCTION CWnd::OnGrayCtlColor entry=2bfa905c sig=HBRUSH__ * __thiscall OnGrayCtlColor(CWnd * this, CDC * param_1, CWnd * param_2, uint param_3)
2bfa905c  55                   PUSH EBP
2bfa905d  8bec                 MOV EBP,ESP
2bfa905f  83ec04               SUB ESP,0x4
2bfa9062  53                   PUSH EBX
2bfa9063  8d45fc               LEA EAX,[EBP + -0x4]
2bfa9066  56                   PUSH ESI
2bfa9067  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
2bfa906a  57                   PUSH EDI
2bfa906b  8bf1                 MOV ESI,ECX
2bfa906d  50                   PUSH EAX
2bfa906e  8bcb                 MOV ECX,EBX
2bfa9070  e829faffff           CALL 0x2bfa8a9e
2bfa9075  85c0                 TEST EAX,EAX
2bfa9077  7405                 JZ 0x2bfa907e
2bfa9079  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa907c  eb42                 JMP 0x2bfa90c0
2bfa907e  68e41cfa2b           PUSH 0x2bfa1ce4
2bfa9083  b99837fb2b           MOV ECX,0x2bfb3798
2bfa9088  e8e3260000           CALL 0x2bfab770
2bfa908d  8bf8                 MOV EDI,EAX
2bfa908f  b900000000           MOV ECX,0x0
2bfa9094  85db                 TEST EBX,EBX
2bfa9096  7403                 JZ 0x2bfa909b
2bfa9098  8b4b1c               MOV ECX,dword ptr [EBX + 0x1c]
2bfa909b  ff7708               PUSH dword ptr [EDI + 0x8]
2bfa909e  ff7704               PUSH dword ptr [EDI + 0x4]
2bfa90a1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa90a4  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa90a7  51                   PUSH ECX
2bfa90a8  ff7004               PUSH dword ptr [EAX + 0x4]
2bfa90ab  e819000000           CALL 0x2bfa90c9
2bfa90b0  85c0                 TEST EAX,EAX
2bfa90b2  7509                 JNZ 0x2bfa90bd
2bfa90b4  8bce                 MOV ECX,ESI
2bfa90b6  e86fdfffff           CALL 0x2bfa702a
2bfa90bb  eb03                 JMP 0x2bfa90c0
2bfa90bd  8b4704               MOV EAX,dword ptr [EDI + 0x4]
2bfa90c0  5f                   POP EDI
2bfa90c1  5e                   POP ESI
2bfa90c2  5b                   POP EBX
2bfa90c3  8be5                 MOV ESP,EBP
2bfa90c5  5d                   POP EBP
2bfa90c6  c20c00               RET 0xc

; ==== FUNCTION CWnd::GrayCtlColor entry=2bfa90c9 sig=int __stdcall GrayCtlColor(HDC__ * param_1, HWND__ * param_2, uint param_3, HBRUSH__ * param_4, ulong param_5)
2bfa90c9  55                   PUSH EBP
2bfa90ca  8bec                 MOV EBP,ESP
2bfa90cc  83ec0c               SUB ESP,0xc
2bfa90cf  56                   PUSH ESI
2bfa90d0  57                   PUSH EDI
2bfa90d1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
2bfa90d4  85f6                 TEST ESI,ESI
2bfa90d6  7464                 JZ 0x2bfa913c
2bfa90d8  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
2bfa90db  85ff                 TEST EDI,EDI
2bfa90dd  745d                 JZ 0x2bfa913c
2bfa90df  8b4510               MOV EAX,dword ptr [EBP + 0x10]
2bfa90e2  83f801               CMP EAX,0x1
2bfa90e5  7455                 JZ 0x2bfa913c
2bfa90e7  85c0                 TEST EAX,EAX
2bfa90e9  7451                 JZ 0x2bfa913c
2bfa90eb  83f805               CMP EAX,0x5
2bfa90ee  744c                 JZ 0x2bfa913c
2bfa90f0  83f802               CMP EAX,0x2
2bfa90f3  750e                 JNZ 0x2bfa9103
2bfa90f5  6a02                 PUSH 0x2
2bfa90f7  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa90fa  e8590f0000           CALL 0x2bfaa058
2bfa90ff  85c0                 TEST EAX,EAX
2bfa9101  7439                 JZ 0x2bfa913c
2bfa9103  8d45f4               LEA EAX,[EBP + -0xc]
2bfa9106  50                   PUSH EAX
2bfa9107  6a0c                 PUSH 0xc
2bfa9109  57                   PUSH EDI
2bfa910a  ff15e053fb2b         CALL dword ptr [0x2bfb53e0]
2bfa9110  ff75f8               PUSH dword ptr [EBP + -0x8]
2bfa9113  56                   PUSH ESI
2bfa9114  ff154054fb2b         CALL dword ptr [0x2bfb5440]
2bfa911a  837d18ff             CMP dword ptr [EBP + 0x18],-0x1
2bfa911e  750b                 JNZ 0x2bfa912b
2bfa9120  6a08                 PUSH 0x8
2bfa9122  ff157c55fb2b         CALL dword ptr [0x2bfb557c]
2bfa9128  894518               MOV dword ptr [EBP + 0x18],EAX
2bfa912b  ff7518               PUSH dword ptr [EBP + 0x18]
2bfa912e  56                   PUSH ESI
2bfa912f  ff15dc53fb2b         CALL dword ptr [0x2bfb53dc]
2bfa9135  b801000000           MOV EAX,0x1
2bfa913a  eb02                 JMP 0x2bfa913e
2bfa913c  33c0                 XOR EAX,EAX
2bfa913e  5f                   POP EDI
2bfa913f  5e                   POP ESI
2bfa9140  8be5                 MOV ESP,EBP
2bfa9142  5d                   POP EBP
2bfa9143  c21400               RET 0x14

; ==== FUNCTION FUN_2bfa9146 entry=2bfa9146 sig=undefined4 __stdcall FUN_2bfa9146(void)
2bfa9146  b8ffff0000           MOV EAX,0xffff
2bfa914b  c20800               RET 0x8

; ==== FUNCTION CWnd::CenterWindow entry=2bfa914e sig=void __thiscall CenterWindow(CWnd * this, CWnd * param_1)
2bfa914e  55                   PUSH EBP
2bfa914f  8bec                 MOV EBP,ESP
2bfa9151  83ec30               SUB ESP,0x30
2bfa9154  53                   PUSH EBX
2bfa9155  56                   PUSH ESI
2bfa9156  57                   PUSH EDI
2bfa9157  8bd9                 MOV EBX,ECX
2bfa9159  be00000000           MOV ESI,0x0
2bfa915e  e87dd9ffff           CALL 0x2bfa6ae0
2bfa9163  8bf8                 MOV EDI,EAX
2bfa9165  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa9168  85c0                 TEST EAX,EAX
2bfa916a  7403                 JZ 0x2bfa916f
2bfa916c  8b701c               MOV ESI,dword ptr [EAX + 0x1c]
2bfa916f  85c0                 TEST EAX,EAX
2bfa9171  753a                 JNZ 0x2bfa91ad
2bfa9173  f7c700000040         TEST EDI,0x40000000
2bfa9179  740b                 JZ 0x2bfa9186
2bfa917b  ff731c               PUSH dword ptr [EBX + 0x1c]
2bfa917e  ff155456fb2b         CALL dword ptr [0x2bfb5654]
2bfa9184  eb0b                 JMP 0x2bfa9191
2bfa9186  6a04                 PUSH 0x4
2bfa9188  ff731c               PUSH dword ptr [EBX + 0x1c]
2bfa918b  ff154856fb2b         CALL dword ptr [0x2bfb5648]
2bfa9191  8bf0                 MOV ESI,EAX
2bfa9193  85f6                 TEST ESI,ESI
2bfa9195  7416                 JZ 0x2bfa91ad
2bfa9197  6a00                 PUSH 0x0
2bfa9199  6a00                 PUSH 0x0
2bfa919b  686b030000           PUSH 0x36b
2bfa91a0  56                   PUSH ESI
2bfa91a1  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa91a7  85c0                 TEST EAX,EAX
2bfa91a9  7402                 JZ 0x2bfa91ad
2bfa91ab  8bf0                 MOV ESI,EAX
2bfa91ad  8d45f0               LEA EAX,[EBP + -0x10]
2bfa91b0  50                   PUSH EAX
2bfa91b1  ff731c               PUSH dword ptr [EBX + 0x1c]
2bfa91b4  ff154c56fb2b         CALL dword ptr [0x2bfb564c]
2bfa91ba  f7c700000040         TEST EDI,0x40000000
2bfa91c0  754a                 JNZ 0x2bfa920c
2bfa91c2  85f6                 TEST ESI,ESI
2bfa91c4  7419                 JZ 0x2bfa91df
2bfa91c6  6af0                 PUSH -0x10
2bfa91c8  56                   PUSH ESI
2bfa91c9  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfa91cf  a900000010           TEST EAX,0x10000000
2bfa91d4  7407                 JZ 0x2bfa91dd
2bfa91d6  a900000020           TEST EAX,0x20000000
2bfa91db  7402                 JZ 0x2bfa91df
2bfa91dd  33f6                 XOR ESI,ESI
2bfa91df  6a00                 PUSH 0x0
2bfa91e1  8d45e0               LEA EAX,[EBP + -0x20]
2bfa91e4  50                   PUSH EAX
2bfa91e5  6a00                 PUSH 0x0
2bfa91e7  6a30                 PUSH 0x30
2bfa91e9  ff158455fb2b         CALL dword ptr [0x2bfb5584]
2bfa91ef  85f6                 TEST ESI,ESI
2bfa91f1  750c                 JNZ 0x2bfa91ff
2bfa91f3  8d75e0               LEA ESI,[EBP + -0x20]
2bfa91f6  8d7dd0               LEA EDI,[EBP + -0x30]
2bfa91f9  a5                   MOVSD ES:EDI,ESI
2bfa91fa  a5                   MOVSD ES:EDI,ESI
2bfa91fb  a5                   MOVSD ES:EDI,ESI
2bfa91fc  a5                   MOVSD ES:EDI,ESI
2bfa91fd  eb3c                 JMP 0x2bfa923b
2bfa91ff  8d45d0               LEA EAX,[EBP + -0x30]
2bfa9202  50                   PUSH EAX
2bfa9203  56                   PUSH ESI
2bfa9204  ff154c56fb2b         CALL dword ptr [0x2bfb564c]
2bfa920a  eb2f                 JMP 0x2bfa923b
2bfa920c  ff731c               PUSH dword ptr [EBX + 0x1c]
2bfa920f  ff155456fb2b         CALL dword ptr [0x2bfb5654]
2bfa9215  8bf8                 MOV EDI,EAX
2bfa9217  8d45e0               LEA EAX,[EBP + -0x20]
2bfa921a  50                   PUSH EAX
2bfa921b  57                   PUSH EDI
2bfa921c  ff15e855fb2b         CALL dword ptr [0x2bfb55e8]
2bfa9222  8d4dd0               LEA ECX,[EBP + -0x30]
2bfa9225  51                   PUSH ECX
2bfa9226  56                   PUSH ESI
2bfa9227  ff15e855fb2b         CALL dword ptr [0x2bfb55e8]
2bfa922d  6a02                 PUSH 0x2
2bfa922f  8d4dd0               LEA ECX,[EBP + -0x30]
2bfa9232  51                   PUSH ECX
2bfa9233  57                   PUSH EDI
2bfa9234  56                   PUSH ESI
2bfa9235  ff158055fb2b         CALL dword ptr [0x2bfb5580]
2bfa923b  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
2bfa923e  0345d0               ADD EAX,dword ptr [EBP + -0x30]
2bfa9241  99                   CDQ
2bfa9242  2bc2                 SUB EAX,EDX
2bfa9244  d1f8                 SAR EAX,0x1
2bfa9246  8bc8                 MOV ECX,EAX
2bfa9248  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfa924b  2b45f8               SUB EAX,dword ptr [EBP + -0x8]
2bfa924e  99                   CDQ
2bfa924f  2bc2                 SUB EAX,EDX
2bfa9251  d1f8                 SAR EAX,0x1
2bfa9253  03c8                 ADD ECX,EAX
2bfa9255  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
2bfa9258  0345dc               ADD EAX,dword ptr [EBP + -0x24]
2bfa925b  99                   CDQ
2bfa925c  2bc2                 SUB EAX,EDX
2bfa925e  d1f8                 SAR EAX,0x1
2bfa9260  8bf0                 MOV ESI,EAX
2bfa9262  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa9265  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
2bfa9268  99                   CDQ
2bfa9269  2bc2                 SUB EAX,EDX
2bfa926b  d1f8                 SAR EAX,0x1
2bfa926d  394de0               CMP dword ptr [EBP + -0x20],ECX
2bfa9270  8d1406               LEA EDX,[ESI + EAX*0x1]
2bfa9273  7e05                 JLE 0x2bfa927a
2bfa9275  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
2bfa9278  eb16                 JMP 0x2bfa9290
2bfa927a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfa927d  2b45f0               SUB EAX,dword ptr [EBP + -0x10]
2bfa9280  03c1                 ADD EAX,ECX
2bfa9282  3b45e8               CMP EAX,dword ptr [EBP + -0x18]
2bfa9285  7e09                 JLE 0x2bfa9290
2bfa9287  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
2bfa928a  2b4df8               SUB ECX,dword ptr [EBP + -0x8]
2bfa928d  034df0               ADD ECX,dword ptr [EBP + -0x10]
2bfa9290  3955e4               CMP dword ptr [EBP + -0x1c],EDX
2bfa9293  7e05                 JLE 0x2bfa929a
2bfa9295  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
2bfa9298  eb16                 JMP 0x2bfa92b0
2bfa929a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa929d  2b45f4               SUB EAX,dword ptr [EBP + -0xc]
2bfa92a0  03c2                 ADD EAX,EDX
2bfa92a2  3b45ec               CMP EAX,dword ptr [EBP + -0x14]
2bfa92a5  7e09                 JLE 0x2bfa92b0
2bfa92a7  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
2bfa92aa  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
2bfa92ad  0355f4               ADD EDX,dword ptr [EBP + -0xc]
2bfa92b0  6a15                 PUSH 0x15
2bfa92b2  6aff                 PUSH -0x1
2bfa92b4  6aff                 PUSH -0x1
2bfa92b6  52                   PUSH EDX
2bfa92b7  51                   PUSH ECX
2bfa92b8  6a00                 PUSH 0x0
2bfa92ba  8bcb                 MOV ECX,EBX
2bfa92bc  e857d8ffff           CALL 0x2bfa6b18
2bfa92c1  5f                   POP EDI
2bfa92c2  5e                   POP ESI
2bfa92c3  5b                   POP EBX
2bfa92c4  8be5                 MOV ESP,EBP
2bfa92c6  5d                   POP EBP
2bfa92c7  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa92ca entry=2bfa92ca sig=undefined4 __stdcall FUN_2bfa92ca(void)
2bfa92ca  b801000000           MOV EAX,0x1
2bfa92cf  c3                   RET

; ==== FUNCTION FUN_2bfa92d0 entry=2bfa92d0 sig=uint __fastcall FUN_2bfa92d0(int param_1)
2bfa92d0  8b4124               MOV EAX,dword ptr [ECX + 0x24]
2bfa92d3  83e010               AND EAX,0x10
2bfa92d6  c3                   RET

; ==== FUNCTION FUN_2bfa92d7 entry=2bfa92d7 sig=undefined __thiscall FUN_2bfa92d7(void * this, undefined4 param_1)
2bfa92d7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfa92db  89412c               MOV dword ptr [ECX + 0x2c],EAX
2bfa92de  8b4124               MOV EAX,dword ptr [ECX + 0x24]
2bfa92e1  a810                 TEST AL,0x10
2bfa92e3  7413                 JZ 0x2bfa92f8
2bfa92e5  24ef                 AND AL,0xef
2bfa92e7  894124               MOV dword ptr [ECX + 0x24],EAX
2bfa92ea  33c0                 XOR EAX,EAX
2bfa92ec  50                   PUSH EAX
2bfa92ed  50                   PUSH EAX
2bfa92ee  50                   PUSH EAX
2bfa92ef  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa92f2  ff158855fb2b         CALL dword ptr [0x2bfb5588]
2bfa92f8  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa92fb entry=2bfa92fb sig=int __stdcall FUN_2bfa92fb(ushort param_1)
2bfa92fb  55                   PUSH EBP
2bfa92fc  8bec                 MOV EBP,ESP
2bfa92fe  83ec28               SUB ESP,0x28
2bfa9301  53                   PUSH EBX
2bfa9302  8d45d8               LEA EAX,[EBP + -0x28]
2bfa9305  56                   PUSH ESI
2bfa9306  57                   PUSH EDI
2bfa9307  33f6                 XOR ESI,ESI
2bfa9309  6a28                 PUSH 0x28
2bfa930b  56                   PUSH ESI
2bfa930c  50                   PUSH EAX
2bfa930d  e8de97ffff           CALL 0x2bfa2af0
2bfa9312  83c40c               ADD ESP,0xc
2bfa9315  a19456fb2b           MOV EAX,[0x2bfb5694]
2bfa931a  8945dc               MOV dword ptr [EBP + -0x24],EAX
2bfa931d  e8871f0000           CALL 0x2bfab2a9
2bfa9322  8b4008               MOV EAX,dword ptr [EAX + 0x8]
2bfa9325  8b0d5437fb2b         MOV ECX,dword ptr [0x2bfb3754]
2bfa932b  8945e8               MOV dword ptr [EBP + -0x18],EAX
2bfa932e  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa9331  e8731f0000           CALL 0x2bfab2a9
2bfa9336  8bf8                 MOV EDI,EAX
2bfa9338  668b4508             MOV AX,word ptr [EBP + 0x8]
2bfa933c  a801                 TEST AL,0x1
2bfa933e  742a                 JZ 0x2bfa936a
2bfa9340  c745d80b000000       MOV dword ptr [EBP + -0x28],0xb
2bfa9347  c745fc90d5fa2b       MOV dword ptr [EBP + -0x4],0x2bfad590
2bfa934e  8d45d8               LEA EAX,[EBP + -0x28]
2bfa9351  50                   PUSH EAX
2bfa9352  e85deaffff           CALL 0x2bfa7db4
2bfa9357  8bf0                 MOV ESI,EAX
2bfa9359  85f6                 TEST ESI,ESI
2bfa935b  0f84ac000000         JZ 0x2bfa940d
2bfa9361  804f1801             OR byte ptr [EDI + 0x18],0x1
2bfa9365  e9a3000000           JMP 0x2bfa940d
2bfa936a  a802                 TEST AL,0x2
2bfa936c  742a                 JZ 0x2bfa9398
2bfa936e  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
2bfa9375  c745fca0d5fa2b       MOV dword ptr [EBP + -0x4],0x2bfad5a0
2bfa937c  c745f410000000       MOV dword ptr [EBP + -0xc],0x10
2bfa9383  8d45d8               LEA EAX,[EBP + -0x28]
2bfa9386  50                   PUSH EAX
2bfa9387  e828eaffff           CALL 0x2bfa7db4
2bfa938c  8bf0                 MOV ESI,EAX
2bfa938e  85f6                 TEST ESI,ESI
2bfa9390  747b                 JZ 0x2bfa940d
2bfa9392  804f1802             OR byte ptr [EDI + 0x18],0x2
2bfa9396  eb75                 JMP 0x2bfa940d
2bfa9398  a804                 TEST AL,0x4
2bfa939a  742d                 JZ 0x2bfa93c9
2bfa939c  68017a0000           PUSH 0x7a01
2bfa93a1  8d45d8               LEA EAX,[EBP + -0x28]
2bfa93a4  c745d808000000       MOV dword ptr [EBP + -0x28],0x8
2bfa93ab  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
2bfa93b2  68b8d5fa2b           PUSH 0x2bfad5b8
2bfa93b7  50                   PUSH EAX
2bfa93b8  e85b000000           CALL 0x2bfa9418
2bfa93bd  8bf0                 MOV ESI,EAX
2bfa93bf  85f6                 TEST ESI,ESI
2bfa93c1  744a                 JZ 0x2bfa940d
2bfa93c3  804f1804             OR byte ptr [EDI + 0x18],0x4
2bfa93c7  eb44                 JMP 0x2bfa940d
2bfa93c9  a808                 TEST AL,0x8
2bfa93cb  742d                 JZ 0x2bfa93fa
2bfa93cd  68027a0000           PUSH 0x7a02
2bfa93d2  8d45d8               LEA EAX,[EBP + -0x28]
2bfa93d5  c745d80b000000       MOV dword ptr [EBP + -0x28],0xb
2bfa93dc  c745f406000000       MOV dword ptr [EBP + -0xc],0x6
2bfa93e3  68c8d5fa2b           PUSH 0x2bfad5c8
2bfa93e8  50                   PUSH EAX
2bfa93e9  e82a000000           CALL 0x2bfa9418
2bfa93ee  8bf0                 MOV ESI,EAX
2bfa93f0  85f6                 TEST ESI,ESI
2bfa93f2  7419                 JZ 0x2bfa940d
2bfa93f4  804f1808             OR byte ptr [EDI + 0x18],0x8
2bfa93f8  eb13                 JMP 0x2bfa940d
2bfa93fa  a810                 TEST AL,0x10
2bfa93fc  740f                 JZ 0x2bfa940d
2bfa93fe  be01000000           MOV ESI,0x1
2bfa9403  ff15d453fb2b         CALL dword ptr [0x2bfb53d4]
2bfa9409  804f1810             OR byte ptr [EDI + 0x18],0x10
2bfa940d  8bc6                 MOV EAX,ESI
2bfa940f  5f                   POP EDI
2bfa9410  5e                   POP ESI
2bfa9411  5b                   POP EBX
2bfa9412  8be5                 MOV ESP,EBP
2bfa9414  5d                   POP EBP
2bfa9415  c20400               RET 0x4

; ==== FUNCTION RegisterWithIcon entry=2bfa9418 sig=int __stdcall RegisterWithIcon(tagWNDCLASSA * param_1, char * param_2, uint param_3)
2bfa9418  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa941c  56                   PUSH ESI
2bfa941d  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa9421  57                   PUSH EDI
2bfa9422  8d7e14               LEA EDI,[ESI + 0x14]
2bfa9425  894624               MOV dword ptr [ESI + 0x24],EAX
2bfa9428  e87c1e0000           CALL 0x2bfab2a9
2bfa942d  0fb74c2414           MOVZX ECX,word ptr [ESP + 0x14]
2bfa9432  51                   PUSH ECX
2bfa9433  ff700c               PUSH dword ptr [EAX + 0xc]
2bfa9436  ff158c55fb2b         CALL dword ptr [0x2bfb558c]
2bfa943c  8907                 MOV dword ptr [EDI],EAX
2bfa943e  85c0                 TEST EAX,EAX
2bfa9440  750f                 JNZ 0x2bfa9451
2bfa9442  68007f0000           PUSH 0x7f00
2bfa9447  6a00                 PUSH 0x0
2bfa9449  ff158c55fb2b         CALL dword ptr [0x2bfb558c]
2bfa944f  8907                 MOV dword ptr [EDI],EAX
2bfa9451  56                   PUSH ESI
2bfa9452  e85de9ffff           CALL 0x2bfa7db4
2bfa9457  5f                   POP EDI
2bfa9458  5e                   POP ESI
2bfa9459  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa945c entry=2bfa945c sig=undefined4 __stdcall FUN_2bfa945c(void)
2bfa945c  33c0                 XOR EAX,EAX
2bfa945e  c3                   RET

; ==== FUNCTION FUN_2bfa945f entry=2bfa945f sig=undefined __fastcall FUN_2bfa945f(int param_1)
2bfa945f  53                   PUSH EBX
2bfa9460  56                   PUSH ESI
2bfa9461  57                   PUSH EDI
2bfa9462  8bf1                 MOV ESI,ECX
2bfa9464  55                   PUSH EBP
2bfa9465  8b3d7c55fb2b         MOV EDI,dword ptr [0x2bfb557c]
2bfa946b  6a0f                 PUSH 0xf
2bfa946d  ffd7                 CALL EDI
2bfa946f  6a10                 PUSH 0x10
2bfa9471  894644               MOV dword ptr [ESI + 0x44],EAX
2bfa9474  ffd7                 CALL EDI
2bfa9476  6a14                 PUSH 0x14
2bfa9478  894648               MOV dword ptr [ESI + 0x48],EAX
2bfa947b  ffd7                 CALL EDI
2bfa947d  6a12                 PUSH 0x12
2bfa947f  89464c               MOV dword ptr [ESI + 0x4c],EAX
2bfa9482  8d6e2c               LEA EBP,[ESI + 0x2c]
2bfa9485  ffd7                 CALL EDI
2bfa9487  6a06                 PUSH 0x6
2bfa9489  8d5e30               LEA EBX,[ESI + 0x30]
2bfa948c  894650               MOV dword ptr [ESI + 0x50],EAX
2bfa948f  ffd7                 CALL EDI
2bfa9491  55                   PUSH EBP
2bfa9492  894654               MOV dword ptr [ESI + 0x54],EAX
2bfa9495  e81c0d0000           CALL 0x2bfaa1b6
2bfa949a  53                   PUSH EBX
2bfa949b  e8160d0000           CALL 0x2bfaa1b6
2bfa94a0  8d4628               LEA EAX,[ESI + 0x28]
2bfa94a3  50                   PUSH EAX
2bfa94a4  e80d0d0000           CALL 0x2bfaa1b6
2bfa94a9  8d4634               LEA EAX,[ESI + 0x34]
2bfa94ac  50                   PUSH EAX
2bfa94ad  e8040d0000           CALL 0x2bfaa1b6
2bfa94b2  ff7644               PUSH dword ptr [ESI + 0x44]
2bfa94b5  8b3de453fb2b         MOV EDI,dword ptr [0x2bfb53e4]
2bfa94bb  ffd7                 CALL EDI
2bfa94bd  ff7648               PUSH dword ptr [ESI + 0x48]
2bfa94c0  894500               MOV dword ptr [EBP],EAX
2bfa94c3  ffd7                 CALL EDI
2bfa94c5  ff764c               PUSH dword ptr [ESI + 0x4c]
2bfa94c8  8903                 MOV dword ptr [EBX],EAX
2bfa94ca  ffd7                 CALL EDI
2bfa94cc  ff7654               PUSH dword ptr [ESI + 0x54]
2bfa94cf  894628               MOV dword ptr [ESI + 0x28],EAX
2bfa94d2  ffd7                 CALL EDI
2bfa94d4  8d7e3c               LEA EDI,[ESI + 0x3c]
2bfa94d7  894634               MOV dword ptr [ESI + 0x34],EAX
2bfa94da  57                   PUSH EDI
2bfa94db  e8d60c0000           CALL 0x2bfaa1b6
2bfa94e0  8d4638               LEA EAX,[ESI + 0x38]
2bfa94e3  33ed                 XOR EBP,EBP
2bfa94e5  50                   PUSH EAX
2bfa94e6  e8cb0c0000           CALL 0x2bfaa1b6
2bfa94eb  8d4640               LEA EAX,[ESI + 0x40]
2bfa94ee  50                   PUSH EAX
2bfa94ef  e8c20c0000           CALL 0x2bfaa1b6
2bfa94f4  ff7648               PUSH dword ptr [ESI + 0x48]
2bfa94f7  55                   PUSH EBP
2bfa94f8  55                   PUSH EBP
2bfa94f9  8b1de853fb2b         MOV EBX,dword ptr [0x2bfb53e8]
2bfa94ff  ffd3                 CALL EBX
2bfa9501  ff764c               PUSH dword ptr [ESI + 0x4c]
2bfa9504  55                   PUSH EBP
2bfa9505  55                   PUSH EBP
2bfa9506  8907                 MOV dword ptr [EDI],EAX
2bfa9508  ffd3                 CALL EBX
2bfa950a  ff7650               PUSH dword ptr [ESI + 0x50]
2bfa950d  55                   PUSH EBP
2bfa950e  55                   PUSH EBP
2bfa950f  894638               MOV dword ptr [ESI + 0x38],EAX
2bfa9512  ffd3                 CALL EBX
2bfa9514  5d                   POP EBP
2bfa9515  894640               MOV dword ptr [ESI + 0x40],EAX
2bfa9518  5f                   POP EDI
2bfa9519  5e                   POP ESI
2bfa951a  5b                   POP EBX
2bfa951b  c3                   RET

; ==== FUNCTION FUN_2bfa951c entry=2bfa951c sig=undefined __fastcall FUN_2bfa951c(int param_1)
2bfa951c  56                   PUSH ESI
2bfa951d  57                   PUSH EDI
2bfa951e  8bf1                 MOV ESI,ECX
2bfa9520  6a0b                 PUSH 0xb
2bfa9522  ff159055fb2b         CALL dword ptr [0x2bfb5590]
2bfa9528  6a0c                 PUSH 0xc
2bfa952a  894608               MOV dword ptr [ESI + 0x8],EAX
2bfa952d  ff159055fb2b         CALL dword ptr [0x2bfb5590]
2bfa9533  83be8800000000       CMP dword ptr [ESI + 0x88],0x0
2bfa953a  89460c               MOV dword ptr [ESI + 0xc],EAX
2bfa953d  7407                 JZ 0x2bfa9546
2bfa953f  e837260000           CALL 0x2bfabb7b
2bfa9544  eb05                 JMP 0x2bfa954b
2bfa9546  e860260000           CALL 0x2bfabbab
2bfa954b  6a00                 PUSH 0x0
2bfa954d  ff159c55fb2b         CALL dword ptr [0x2bfb559c]
2bfa9553  8bf8                 MOV EDI,EAX
2bfa9555  6a58                 PUSH 0x58
2bfa9557  57                   PUSH EDI
2bfa9558  ff15ec53fb2b         CALL dword ptr [0x2bfb53ec]
2bfa955e  6a5a                 PUSH 0x5a
2bfa9560  894618               MOV dword ptr [ESI + 0x18],EAX
2bfa9563  57                   PUSH EDI
2bfa9564  ff15ec53fb2b         CALL dword ptr [0x2bfb53ec]
2bfa956a  57                   PUSH EDI
2bfa956b  89461c               MOV dword ptr [ESI + 0x1c],EAX
2bfa956e  6a00                 PUSH 0x0
2bfa9570  ff159855fb2b         CALL dword ptr [0x2bfb5598]
2bfa9576  5f                   POP EDI
2bfa9577  5e                   POP ESI
2bfa9578  c3                   RET

; ==== FUNCTION FUN_2bfa9579 entry=2bfa9579 sig=undefined4 __stdcall FUN_2bfa9579(void)
2bfa9579  e85d1d0000           CALL 0x2bfab2db
2bfa957e  8b4004               MOV EAX,dword ptr [EAX + 0x4]
2bfa9581  c3                   RET

; ==== FUNCTION FUN_2bfa9582 entry=2bfa9582 sig=undefined * * __stdcall FUN_2bfa9582(void)
2bfa9582  b8f404fb2b           MOV EAX,0x2bfb04f4
2bfa9587  c3                   RET

; ==== FUNCTION FUN_2bfa9588 entry=2bfa9588 sig=undefined4 * __fastcall FUN_2bfa9588(undefined4 * param_1)
2bfa9588  56                   PUSH ESI
2bfa9589  8bf1                 MOV ESI,ECX
2bfa958b  e8f2ffffff           CALL 0x2bfa9582
2bfa9590  8b00                 MOV EAX,dword ptr [EAX]
2bfa9592  8906                 MOV dword ptr [ESI],EAX
2bfa9594  8bc6                 MOV EAX,ESI
2bfa9596  5e                   POP ESI
2bfa9597  c3                   RET

; ==== FUNCTION CString::AllocBuffer entry=2bfa9598 sig=void __thiscall AllocBuffer(CString * this, int param_1)
2bfa9598  56                   PUSH ESI
2bfa9599  57                   PUSH EDI
2bfa959a  8bf9                 MOV EDI,ECX
2bfa959c  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa95a0  85f6                 TEST ESI,ESI
2bfa95a2  7509                 JNZ 0x2bfa95ad
2bfa95a4  e8d9ffffff           CALL 0x2bfa9582
2bfa95a9  8b00                 MOV EAX,dword ptr [EAX]
2bfa95ab  eb20                 JMP 0x2bfa95cd
2bfa95ad  8d460d               LEA EAX,[ESI + 0xd]
2bfa95b0  50                   PUSH EAX
2bfa95b1  e8ded2ffff           CALL 0x2bfa6894
2bfa95b6  83c404               ADD ESP,0x4
2bfa95b9  c70001000000         MOV dword ptr [EAX],0x1
2bfa95bf  c644060c00           MOV byte ptr [ESI + EAX*0x1 + 0xc],0x0
2bfa95c4  897004               MOV dword ptr [EAX + 0x4],ESI
2bfa95c7  897008               MOV dword ptr [EAX + 0x8],ESI
2bfa95ca  83c00c               ADD EAX,0xc
2bfa95cd  8907                 MOV dword ptr [EDI],EAX
2bfa95cf  5f                   POP EDI
2bfa95d0  5e                   POP ESI
2bfa95d1  c20400               RET 0x4

; ==== FUNCTION CString::Release entry=2bfa95d4 sig=void __thiscall Release(CString * this)
2bfa95d4  56                   PUSH ESI
2bfa95d5  8b01                 MOV EAX,dword ptr [ECX]
2bfa95d7  8bf1                 MOV ESI,ECX
2bfa95d9  8bc8                 MOV ECX,EAX
2bfa95db  2b0df004fb2b         SUB ECX,dword ptr [0x2bfb04f0]
2bfa95e1  83f90c               CMP ECX,0xc
2bfa95e4  7425                 JZ 0x2bfa960b
2bfa95e6  83e80c               SUB EAX,0xc
2bfa95e9  50                   PUSH EAX
2bfa95ea  ff150855fb2b         CALL dword ptr [0x2bfb5508]
2bfa95f0  85c0                 TEST EAX,EAX
2bfa95f2  7f0e                 JG 0x2bfa9602
2bfa95f4  8b06                 MOV EAX,dword ptr [ESI]
2bfa95f6  83e80c               SUB EAX,0xc
2bfa95f9  50                   PUSH EAX
2bfa95fa  e8c7d2ffff           CALL 0x2bfa68c6
2bfa95ff  83c404               ADD ESP,0x4
2bfa9602  e87bffffff           CALL 0x2bfa9582
2bfa9607  8b00                 MOV EAX,dword ptr [EAX]
2bfa9609  8906                 MOV dword ptr [ESI],EAX
2bfa960b  5e                   POP ESI
2bfa960c  c3                   RET

; ==== FUNCTION FUN_2bfa960d entry=2bfa960d sig=undefined __stdcall FUN_2bfa960d(LONG * param_1)
2bfa960d  56                   PUSH ESI
2bfa960e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
2bfa9612  3935f004fb2b         CMP dword ptr [0x2bfb04f0],ESI
2bfa9618  7414                 JZ 0x2bfa962e
2bfa961a  56                   PUSH ESI
2bfa961b  ff150855fb2b         CALL dword ptr [0x2bfb5508]
2bfa9621  85c0                 TEST EAX,EAX
2bfa9623  7f09                 JG 0x2bfa962e
2bfa9625  56                   PUSH ESI
2bfa9626  e89bd2ffff           CALL 0x2bfa68c6
2bfa962b  83c404               ADD ESP,0x4
2bfa962e  5e                   POP ESI
2bfa962f  c20400               RET 0x4

; ==== FUNCTION CString::CopyBeforeWrite entry=2bfa9632 sig=void __thiscall CopyBeforeWrite(CString * this)
2bfa9632  56                   PUSH ESI
2bfa9633  57                   PUSH EDI
2bfa9634  8b39                 MOV EDI,dword ptr [ECX]
2bfa9636  8bf1                 MOV ESI,ECX
2bfa9638  83ef0c               SUB EDI,0xc
2bfa963b  833f01               CMP dword ptr [EDI],0x1
2bfa963e  7e22                 JLE 0x2bfa9662
2bfa9640  e88fffffff           CALL 0x2bfa95d4
2bfa9645  ff7704               PUSH dword ptr [EDI + 0x4]
2bfa9648  8bce                 MOV ECX,ESI
2bfa964a  83c70c               ADD EDI,0xc
2bfa964d  e846ffffff           CALL 0x2bfa9598
2bfa9652  8b47f8               MOV EAX,dword ptr [EDI + -0x8]
2bfa9655  40                   INC EAX
2bfa9656  50                   PUSH EAX
2bfa9657  57                   PUSH EDI
2bfa9658  ff36                 PUSH dword ptr [ESI]
2bfa965a  e84193ffff           CALL 0x2bfa29a0
2bfa965f  83c40c               ADD ESP,0xc
2bfa9662  5f                   POP EDI
2bfa9663  5e                   POP ESI
2bfa9664  c3                   RET

; ==== FUNCTION CString::~CString entry=2bfa9665 sig=void __thiscall ~CString(CString * this)
2bfa9665  56                   PUSH ESI
2bfa9666  8b01                 MOV EAX,dword ptr [ECX]
2bfa9668  8bf1                 MOV ESI,ECX
2bfa966a  8bc8                 MOV ECX,EAX
2bfa966c  2b0df004fb2b         SUB ECX,dword ptr [0x2bfb04f0]
2bfa9672  83f90c               CMP ECX,0xc
2bfa9675  741c                 JZ 0x2bfa9693
2bfa9677  83e80c               SUB EAX,0xc
2bfa967a  50                   PUSH EAX
2bfa967b  ff150855fb2b         CALL dword ptr [0x2bfb5508]
2bfa9681  85c0                 TEST EAX,EAX
2bfa9683  7f0e                 JG 0x2bfa9693
2bfa9685  8b06                 MOV EAX,dword ptr [ESI]
2bfa9687  83e80c               SUB EAX,0xc
2bfa968a  50                   PUSH EAX
2bfa968b  e836d2ffff           CALL 0x2bfa68c6
2bfa9690  83c404               ADD ESP,0x4
2bfa9693  5e                   POP ESI
2bfa9694  c3                   RET

; ==== FUNCTION FUN_2bfa9695 entry=2bfa9695 sig=undefined4 __thiscall FUN_2bfa9695(void * this, int param_1)
2bfa9695  55                   PUSH EBP
2bfa9696  8bec                 MOV EBP,ESP
2bfa9698  53                   PUSH EBX
2bfa9699  56                   PUSH ESI
2bfa969a  57                   PUSH EDI
2bfa969b  8b01                 MOV EAX,dword ptr [ECX]
2bfa969d  8bf9                 MOV EDI,ECX
2bfa969f  8d70f4               LEA ESI,[EAX + -0xc]
2bfa96a2  833e01               CMP dword ptr [ESI],0x1
2bfa96a5  7f08                 JG 0x2bfa96af
2bfa96a7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa96aa  3948fc               CMP dword ptr [EAX + -0x4],ECX
2bfa96ad  7d32                 JGE 0x2bfa96e1
2bfa96af  8b58f8               MOV EBX,dword ptr [EAX + -0x8]
2bfa96b2  395d08               CMP dword ptr [EBP + 0x8],EBX
2bfa96b5  7d03                 JGE 0x2bfa96ba
2bfa96b7  895d08               MOV dword ptr [EBP + 0x8],EBX
2bfa96ba  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa96bd  8bcf                 MOV ECX,EDI
2bfa96bf  e8d4feffff           CALL 0x2bfa9598
2bfa96c4  8d4301               LEA EAX,[EBX + 0x1]
2bfa96c7  8d4e0c               LEA ECX,[ESI + 0xc]
2bfa96ca  50                   PUSH EAX
2bfa96cb  51                   PUSH ECX
2bfa96cc  ff37                 PUSH dword ptr [EDI]
2bfa96ce  e8cd92ffff           CALL 0x2bfa29a0
2bfa96d3  83c40c               ADD ESP,0xc
2bfa96d6  8b0f                 MOV ECX,dword ptr [EDI]
2bfa96d8  56                   PUSH ESI
2bfa96d9  8959f8               MOV dword ptr [ECX + -0x8],EBX
2bfa96dc  e82cffffff           CALL 0x2bfa960d
2bfa96e1  8b07                 MOV EAX,dword ptr [EDI]
2bfa96e3  5f                   POP EDI
2bfa96e4  5e                   POP ESI
2bfa96e5  5b                   POP EBX
2bfa96e6  5d                   POP EBP
2bfa96e7  c20400               RET 0x4

; ==== FUNCTION CString::ReleaseBuffer entry=2bfa96ea sig=void __thiscall ReleaseBuffer(CString * this, int param_1)
2bfa96ea  56                   PUSH ESI
2bfa96eb  8bf1                 MOV ESI,ECX
2bfa96ed  e840ffffff           CALL 0x2bfa9632
2bfa96f2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfa96f6  83f8ff               CMP EAX,-0x1
2bfa96f9  7508                 JNZ 0x2bfa9703
2bfa96fb  ff36                 PUSH dword ptr [ESI]
2bfa96fd  ff15f454fb2b         CALL dword ptr [0x2bfb54f4]
2bfa9703  8b0e                 MOV ECX,dword ptr [ESI]
2bfa9705  8941f8               MOV dword ptr [ECX + -0x8],EAX
2bfa9708  8b0e                 MOV ECX,dword ptr [ESI]
2bfa970a  5e                   POP ESI
2bfa970b  c6040100             MOV byte ptr [ECX + EAX*0x1],0x0
2bfa970f  c20400               RET 0x4

; ==== FUNCTION CCmdTarget::CCmdTarget entry=2bfa9712 sig=undefined __thiscall CCmdTarget(CCmdTarget * this)
2bfa9712  b86597fa2b           MOV EAX,0x2bfa9765
2bfa9717  e82491ffff           CALL 0x2bfa2840
2bfa971c  83ec04               SUB ESP,0x4
2bfa971f  33c0                 XOR EAX,EAX
2bfa9721  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfa9724  56                   PUSH ESI
2bfa9725  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa9728  c701ccd4fa2b         MOV dword ptr [ECX],0x2bfad4cc
2bfa972e  c7017cdafa2b         MOV dword ptr [ECX],0x2bfada7c
2bfa9734  894108               MOV dword ptr [ECX + 0x8],EAX
2bfa9737  89410c               MOV dword ptr [ECX + 0xc],EAX
2bfa973a  894110               MOV dword ptr [ECX + 0x10],EAX
2bfa973d  894118               MOV dword ptr [ECX + 0x18],EAX
2bfa9740  8bf1                 MOV ESI,ECX
2bfa9742  b901000000           MOV ECX,0x1
2bfa9747  8bc6                 MOV EAX,ESI
2bfa9749  894e04               MOV dword ptr [ESI + 0x4],ECX
2bfa974c  894e14               MOV dword ptr [ESI + 0x14],ECX
2bfa974f  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa9756  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa9759  5e                   POP ESI
2bfa975a  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa9761  8be5                 MOV ESP,EBP
2bfa9763  5d                   POP EBP
2bfa9764  c3                   RET

; ==== FUNCTION FUN_2bfa9765 entry=2bfa9765 sig=undefined __cdecl FUN_2bfa9765(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa9765  b840f1fa2b           MOV EAX,0x2bfaf140
2bfa976a  e9018affff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa976f entry=2bfa976f sig=undefined __stdcall FUN_2bfa976f(void)
2bfa976f  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa9772  e9d481ffff           JMP 0x2bfa194b

; ==== FUNCTION CCmdTarget::`scalar_deleting_destructor' entry=2bfa9777 sig=void * __thiscall `scalar_deleting_destructor'(CCmdTarget * this, uint param_1)
2bfa9777  56                   PUSH ESI
2bfa9778  8bf1                 MOV ESI,ECX
2bfa977a  e816000000           CALL 0x2bfa9795
2bfa977f  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfa9784  7409                 JZ 0x2bfa978f
2bfa9786  56                   PUSH ESI
2bfa9787  e83ad1ffff           CALL 0x2bfa68c6
2bfa978c  83c404               ADD ESP,0x4
2bfa978f  8bc6                 MOV EAX,ESI
2bfa9791  5e                   POP ESI
2bfa9792  c20400               RET 0x4

; ==== FUNCTION CCmdTarget::~CCmdTarget entry=2bfa9795 sig=void __thiscall ~CCmdTarget(CCmdTarget * this)
2bfa9795  b8d597fa2b           MOV EAX,0x2bfa97d5
2bfa979a  e8a190ffff           CALL 0x2bfa2840
2bfa979f  83ec04               SUB ESP,0x4
2bfa97a2  33d2                 XOR EDX,EDX
2bfa97a4  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa97a7  c7017cdafa2b         MOV dword ptr [ECX],0x2bfada7c
2bfa97ad  83c110               ADD ECX,0x10
2bfa97b0  8955fc               MOV dword ptr [EBP + -0x4],EDX
2bfa97b3  3911                 CMP dword ptr [ECX],EDX
2bfa97b5  7405                 JZ 0x2bfa97bc
2bfa97b7  8b01                 MOV EAX,dword ptr [ECX]
2bfa97b9  ff501c               CALL dword ptr [EAX + 0x1c]
2bfa97bc  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa97c3  e817000000           CALL 0x2bfa97df
2bfa97c8  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfa97cb  8be5                 MOV ESP,EBP
2bfa97cd  64a300000000         MOV FS:[0x0],EAX
2bfa97d3  5d                   POP EBP
2bfa97d4  c3                   RET

; ==== FUNCTION FUN_2bfa97d5 entry=2bfa97d5 sig=undefined __cdecl FUN_2bfa97d5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa97d5  b868f1fa2b           MOV EAX,0x2bfaf168
2bfa97da  e99189ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa97df entry=2bfa97df sig=undefined __stdcall FUN_2bfa97df(void)
2bfa97df  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa97e2  e96481ffff           JMP 0x2bfa194b

; ==== FUNCTION FUN_2bfa97e7 entry=2bfa97e7 sig=int __thiscall FUN_2bfa97e7(void * this, uint param_1, uint param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
2bfa97e7  55                   PUSH EBP
2bfa97e8  8bec                 MOV EBP,ESP
2bfa97ea  53                   PUSH EBX
2bfa97eb  56                   PUSH ESI
2bfa97ec  57                   PUSH EDI
2bfa97ed  837d0cfe             CMP dword ptr [EBP + 0xc],-0x2
2bfa97f1  8bf1                 MOV ESI,ECX
2bfa97f3  7519                 JNZ 0x2bfa980e
2bfa97f5  e8cb1a0000           CALL 0x2bfab2c5
2bfa97fa  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa97fd  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa9800  8b4808               MOV ECX,dword ptr [EAX + 0x8]
2bfa9803  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa9806  56                   PUSH ESI
2bfa9807  8b01                 MOV EAX,dword ptr [ECX]
2bfa9809  ff5004               CALL dword ptr [EAX + 0x4]
2bfa980c  eb49                 JMP 0x2bfa9857
2bfa980e  33ff                 XOR EDI,EDI
2bfa9810  837d0cff             CMP dword ptr [EBP + 0xc],-0x1
2bfa9814  7410                 JZ 0x2bfa9826
2bfa9816  0fb74d0c             MOVZX ECX,word ptr [EBP + 0xc]
2bfa981a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfa981d  c1e810               SHR EAX,0x10
2bfa9820  894d0c               MOV dword ptr [EBP + 0xc],ECX
2bfa9823  0fb7f8               MOVZX EDI,AX
2bfa9826  85ff                 TEST EDI,EDI
2bfa9828  7505                 JNZ 0x2bfa982f
2bfa982a  bf11010000           MOV EDI,0x111
2bfa982f  8b06                 MOV EAX,dword ptr [ESI]
2bfa9831  8bce                 MOV ECX,ESI
2bfa9833  ff5030               CALL dword ptr [EAX + 0x30]
2bfa9836  8bd8                 MOV EBX,EAX
2bfa9838  85db                 TEST EBX,EBX
2bfa983a  7419                 JZ 0x2bfa9855
2bfa983c  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa983f  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa9842  57                   PUSH EDI
2bfa9843  ff7304               PUSH dword ptr [EBX + 0x4]
2bfa9846  e859e7ffff           CALL 0x2bfa7fa4
2bfa984b  85c0                 TEST EAX,EAX
2bfa984d  750f                 JNZ 0x2bfa985e
2bfa984f  8b1b                 MOV EBX,dword ptr [EBX]
2bfa9851  85db                 TEST EBX,EBX
2bfa9853  75e7                 JNZ 0x2bfa983c
2bfa9855  33c0                 XOR EAX,EAX
2bfa9857  5f                   POP EDI
2bfa9858  5e                   POP ESI
2bfa9859  5b                   POP EBX
2bfa985a  5d                   POP EBP
2bfa985b  c21000               RET 0x10
2bfa985e  ff7514               PUSH dword ptr [EBP + 0x14]
2bfa9861  ff7010               PUSH dword ptr [EAX + 0x10]
2bfa9864  ff7510               PUSH dword ptr [EBP + 0x10]
2bfa9867  ff7014               PUSH dword ptr [EAX + 0x14]
2bfa986a  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa986d  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa9870  56                   PUSH ESI
2bfa9871  e805000000           CALL 0x2bfa987b
2bfa9876  83c41c               ADD ESP,0x1c
2bfa9879  ebdc                 JMP 0x2bfa9857

; ==== FUNCTION DispatchCmdMsg entry=2bfa987b sig=int __cdecl DispatchCmdMsg(CCmdTarget * param_1, uint param_2, int param_3, _func_void * param_4, void * param_5, uint param_6, AFX_CMDHANDLERINFO * param_7)
2bfa987b  55                   PUSH EBP
2bfa987c  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
2bfa9880  8bec                 MOV EBP,ESP
2bfa9882  85c9                 TEST ECX,ECX
2bfa9884  56                   PUSH ESI
2bfa9885  57                   PUSH EDI
2bfa9886  be01000000           MOV ESI,0x1
2bfa988b  7410                 JZ 0x2bfa989d
2bfa988d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa9890  8b5514               MOV EDX,dword ptr [EBP + 0x14]
2bfa9893  8901                 MOV dword ptr [ECX],EAX
2bfa9895  895104               MOV dword ptr [ECX + 0x4],EDX
2bfa9898  e9ca000000           JMP 0x2bfa9967
2bfa989d  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
2bfa98a0  83e802               SUB EAX,0x2
2bfa98a3  83f82d               CMP EAX,0x2d
2bfa98a6  770e                 JA 0x2bfa98b6
2bfa98a8  0fb688a199fa2b       MOVZX ECX,byte ptr [EAX + 0x2bfa99a1]
switchD_2bfa98af::switchD:
2bfa98af  ff248d6d99fa2b       JMP dword ptr [ECX*0x4 + 0x2bfa996d]
switchD_2bfa98af::caseD_3:
2bfa98b6  33c0                 XOR EAX,EAX
2bfa98b8  e9ac000000           JMP 0x2bfa9969
switchD_2bfa98af::caseD_2:
2bfa98bd  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa98c0  e99a000000           JMP 0x2bfa995f
switchD_2bfa98af::caseD_c:
2bfa98c5  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa98c8  ff5514               CALL dword ptr [EBP + 0x14]
2bfa98cb  e997000000           JMP 0x2bfa9967
switchD_2bfa98af::caseD_d:
2bfa98d0  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa98d3  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa98d6  ff5514               CALL dword ptr [EBP + 0x14]
2bfa98d9  e989000000           JMP 0x2bfa9967
switchD_2bfa98af::caseD_26:
2bfa98de  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
2bfa98e1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa98e4  ff37                 PUSH dword ptr [EDI]
2bfa98e6  ff7704               PUSH dword ptr [EDI + 0x4]
2bfa98e9  ff5514               CALL dword ptr [EBP + 0x14]
2bfa98ec  eb79                 JMP 0x2bfa9967
switchD_2bfa98af::caseD_27:
2bfa98ee  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
2bfa98f1  ff37                 PUSH dword ptr [EDI]
2bfa98f3  ff7704               PUSH dword ptr [EDI + 0x4]
2bfa98f6  eb67                 JMP 0x2bfa995f
switchD_2bfa98af::caseD_28:
2bfa98f8  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
2bfa98fb  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa98fe  ff37                 PUSH dword ptr [EDI]
2bfa9900  ff7704               PUSH dword ptr [EDI + 0x4]
2bfa9903  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa9906  ff5514               CALL dword ptr [EBP + 0x14]
2bfa9909  eb5c                 JMP 0x2bfa9967
switchD_2bfa98af::caseD_29:
2bfa990b  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
2bfa990e  ff37                 PUSH dword ptr [EDI]
2bfa9910  ff7704               PUSH dword ptr [EDI + 0x4]
2bfa9913  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa9916  eb47                 JMP 0x2bfa995f
switchD_2bfa98af::caseD_2c:
2bfa9918  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
2bfa991b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa991e  57                   PUSH EDI
2bfa991f  ff5514               CALL dword ptr [EBP + 0x14]
2bfa9922  837f1c01             CMP dword ptr [EDI + 0x1c],0x1
2bfa9926  c7471c00000000       MOV dword ptr [EDI + 0x1c],0x0
2bfa992d  1bf6                 SBB ESI,ESI
2bfa992f  f7de                 NEG ESI
2bfa9931  eb34                 JMP 0x2bfa9967
switchD_2bfa98af::caseD_2d:
2bfa9933  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
2bfa9936  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa9939  ff750c               PUSH dword ptr [EBP + 0xc]
2bfa993c  57                   PUSH EDI
2bfa993d  ff5514               CALL dword ptr [EBP + 0x14]
2bfa9940  837f1c01             CMP dword ptr [EDI + 0x1c],0x1
2bfa9944  c7471c00000000       MOV dword ptr [EDI + 0x1c],0x0
2bfa994b  1bf6                 SBB ESI,ESI
2bfa994d  f7de                 NEG ESI
2bfa994f  eb16                 JMP 0x2bfa9967
switchD_2bfa98af::caseD_2e:
2bfa9951  ff7518               PUSH dword ptr [EBP + 0x18]
2bfa9954  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa9957  ff5514               CALL dword ptr [EBP + 0x14]
2bfa995a  eb0b                 JMP 0x2bfa9967
switchD_2bfa98af::caseD_2f:
2bfa995c  ff7518               PUSH dword ptr [EBP + 0x18]
switchD_2bfa98af::caseD_23:
2bfa995f  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfa9962  ff5514               CALL dword ptr [EBP + 0x14]
2bfa9965  8bf0                 MOV ESI,EAX
2bfa9967  8bc6                 MOV EAX,ESI
2bfa9969  5f                   POP EDI
2bfa996a  5e                   POP ESI
2bfa996b  5d                   POP EBP
2bfa996c  c3                   RET
switchD_2bfa98af::switchdataD_2bfa996d:
2bfa996d  addr 2bfa98bd
2bfa9971  addr 2bfa98c5
2bfa9975  addr 2bfa98d0
2bfa9979  addr 2bfa995f
2bfa997d  addr 2bfa98de
2bfa9981  addr 2bfa98ee
2bfa9985  addr 2bfa98f8
2bfa9989  addr 2bfa990b
2bfa998d  addr 2bfa9918
2bfa9991  addr 2bfa9933
2bfa9995  addr 2bfa9951
2bfa9999  addr 2bfa995c
2bfa999d  addr 2bfa98b6
switchD_2bfa98af::switchdataD_2bfa99a1:
2bfa99a1  db 0h
2bfa99a2  db Ch
2bfa99a3  db Ch
2bfa99a4  db Ch
2bfa99a5  db Ch
2bfa99a6  db Ch
2bfa99a7  db Ch
2bfa99a8  db Ch
2bfa99a9  db Ch
2bfa99aa  db Ch
2bfa99ab  db 1h
2bfa99ac  db 2h
2bfa99ad  db Ch
2bfa99ae  db Ch
2bfa99af  db Ch
2bfa99b0  db Ch
2bfa99b1  db Ch
2bfa99b2  db Ch
2bfa99b3  db Ch
2bfa99b4  db Ch
2bfa99b5  db Ch
2bfa99b6  db Ch
2bfa99b7  db Ch
2bfa99b8  db Ch
2bfa99b9  db Ch
2bfa99ba  db Ch
2bfa99bb  db Ch
2bfa99bc  db Ch
2bfa99bd  db Ch
2bfa99be  db Ch
2bfa99bf  db Ch
2bfa99c0  db Ch
2bfa99c1  db Ch
2bfa99c2  db 3h
2bfa99c3  db Ch
2bfa99c4  db Ch
2bfa99c5  db 4h
2bfa99c6  db 5h
2bfa99c7  db 6h
2bfa99c8  db 7h
2bfa99c9  db Ch
2bfa99ca  db Ch
2bfa99cb  db 8h
2bfa99cc  db 9h
2bfa99cd  db Ah
2bfa99ce  db Bh

; ==== FUNCTION FUN_2bfa99cf entry=2bfa99cf sig=undefined4 __stdcall FUN_2bfa99cf(void)
2bfa99cf  b801000000           MOV EAX,0x1
2bfa99d4  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa99d7 entry=2bfa99d7 sig=undefined4 __stdcall FUN_2bfa99d7(void)
2bfa99d7  33c0                 XOR EAX,EAX
2bfa99d9  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa99dc entry=2bfa99dc sig=undefined4 __stdcall FUN_2bfa99dc(void)
2bfa99dc  33c0                 XOR EAX,EAX
2bfa99de  c3                   RET

; ==== FUNCTION FUN_2bfa99df entry=2bfa99df sig=undefined4 __stdcall FUN_2bfa99df(void)
2bfa99df  33c0                 XOR EAX,EAX
2bfa99e1  c3                   RET

; ==== FUNCTION FUN_2bfa99e2 entry=2bfa99e2 sig=undefined4 __stdcall FUN_2bfa99e2(void)
2bfa99e2  b84a9c0280           MOV EAX,0x80029c4a
2bfa99e7  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa99ea entry=2bfa99ea sig=undefined __stdcall FUN_2bfa99ea(void)
2bfa99ea  e8ba180000           CALL 0x2bfab2a9
2bfa99ef  8b4804               MOV ECX,dword ptr [EAX + 0x4]
2bfa99f2  6a01                 PUSH 0x1
2bfa99f4  8b01                 MOV EAX,dword ptr [ECX]
2bfa99f6  ff9094000000         CALL dword ptr [EAX + 0x94]
2bfa99fc  c3                   RET

; ==== FUNCTION FUN_2bfa99fd entry=2bfa99fd sig=undefined __stdcall FUN_2bfa99fd(void)
2bfa99fd  e8a7180000           CALL 0x2bfab2a9
2bfa9a02  8b4804               MOV ECX,dword ptr [EAX + 0x4]
2bfa9a05  6aff                 PUSH -0x1
2bfa9a07  8b01                 MOV EAX,dword ptr [ECX]
2bfa9a09  ff9094000000         CALL dword ptr [EAX + 0x94]
2bfa9a0f  c3                   RET

; ==== FUNCTION FUN_2bfa9a10 entry=2bfa9a10 sig=undefined * __stdcall FUN_2bfa9a10(void)
2bfa9a10  b8b0d9fa2b           MOV EAX,0x2bfad9b0
2bfa9a15  c3                   RET

; ==== FUNCTION FUN_2bfa9a16 entry=2bfa9a16 sig=undefined * __stdcall FUN_2bfa9a16(void)
2bfa9a16  b8d0d9fa2b           MOV EAX,0x2bfad9d0
2bfa9a1b  c3                   RET

; ==== FUNCTION FUN_2bfa9a1c entry=2bfa9a1c sig=undefined * __stdcall FUN_2bfa9a1c(void)
2bfa9a1c  b800dafa2b           MOV EAX,0x2bfada00
2bfa9a21  c3                   RET

; ==== FUNCTION FUN_2bfa9a22 entry=2bfa9a22 sig=undefined * __stdcall FUN_2bfa9a22(void)
2bfa9a22  b838dafa2b           MOV EAX,0x2bfada38
2bfa9a27  c3                   RET

; ==== FUNCTION FUN_2bfa9a28 entry=2bfa9a28 sig=undefined __fastcall FUN_2bfa9a28(int * param_1)
2bfa9a28  56                   PUSH ESI
2bfa9a29  57                   PUSH EDI
2bfa9a2a  8b39                 MOV EDI,dword ptr [ECX]
2bfa9a2c  8bf1                 MOV ESI,ECX
2bfa9a2e  ff5728               CALL dword ptr [EDI + 0x28]
2bfa9a31  85c0                 TEST EAX,EAX
2bfa9a33  7406                 JZ 0x2bfa9a3b
2bfa9a35  8b10                 MOV EDX,dword ptr [EAX]
2bfa9a37  8bc8                 MOV ECX,EAX
2bfa9a39  ff12                 CALL dword ptr [EDX]
2bfa9a3b  85f6                 TEST ESI,ESI
2bfa9a3d  7407                 JZ 0x2bfa9a46
2bfa9a3f  6a01                 PUSH 0x1
2bfa9a41  8bce                 MOV ECX,ESI
2bfa9a43  ff5704               CALL dword ptr [EDI + 0x4]
2bfa9a46  5f                   POP EDI
2bfa9a47  5e                   POP ESI
2bfa9a48  c3                   RET

; ==== FUNCTION FUN_2bfa9a49 entry=2bfa9a49 sig=undefined4 __stdcall FUN_2bfa9a49(void)
2bfa9a49  b801000000           MOV EAX,0x1
2bfa9a4e  c3                   RET

; ==== FUNCTION FUN_2bfa9a4f entry=2bfa9a4f sig=undefined4 __stdcall FUN_2bfa9a4f(void)
2bfa9a4f  33c0                 XOR EAX,EAX
2bfa9a51  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa9a54 entry=2bfa9a54 sig=undefined * __stdcall FUN_2bfa9a54(void)
2bfa9a54  b860dafa2b           MOV EAX,0x2bfada60
2bfa9a59  c3                   RET

; ==== FUNCTION FUN_2bfa9a5a entry=2bfa9a5a sig=undefined4 __stdcall FUN_2bfa9a5a(void)
2bfa9a5a  33c0                 XOR EAX,EAX
2bfa9a5c  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa9a5f entry=2bfa9a5f sig=undefined4 __stdcall FUN_2bfa9a5f(void)
2bfa9a5f  33c0                 XOR EAX,EAX
2bfa9a61  c20400               RET 0x4

; ==== FUNCTION CCmdUI::CCmdUI entry=2bfa9a64 sig=undefined __thiscall CCmdUI(CCmdUI * this)
2bfa9a64  33c0                 XOR EAX,EAX
2bfa9a66  c701d4dafa2b         MOV dword ptr [ECX],0x2bfadad4
2bfa9a6c  894120               MOV dword ptr [ECX + 0x20],EAX
2bfa9a6f  894108               MOV dword ptr [ECX + 0x8],EAX
2bfa9a72  894104               MOV dword ptr [ECX + 0x4],EAX
2bfa9a75  894124               MOV dword ptr [ECX + 0x24],EAX
2bfa9a78  894110               MOV dword ptr [ECX + 0x10],EAX
2bfa9a7b  89410c               MOV dword ptr [ECX + 0xc],EAX
2bfa9a7e  894114               MOV dword ptr [ECX + 0x14],EAX
2bfa9a81  89411c               MOV dword ptr [ECX + 0x1c],EAX
2bfa9a84  894118               MOV dword ptr [ECX + 0x18],EAX
2bfa9a87  8bc1                 MOV EAX,ECX
2bfa9a89  c3                   RET

; ==== FUNCTION FUN_2bfa9a8a entry=2bfa9a8a sig=undefined __thiscall FUN_2bfa9a8a(void * this, int param_1)
2bfa9a8a  53                   PUSH EBX
2bfa9a8b  56                   PUSH ESI
2bfa9a8c  8b410c               MOV EAX,dword ptr [ECX + 0xc]
2bfa9a8f  57                   PUSH EDI
2bfa9a90  8bf1                 MOV ESI,ECX
2bfa9a92  85c0                 TEST EAX,EAX
2bfa9a94  7421                 JZ 0x2bfa9ab7
2bfa9a96  837e1000             CMP dword ptr [ESI + 0x10],0x0
2bfa9a9a  7579                 JNZ 0x2bfa9b15
2bfa9a9c  837c241001           CMP dword ptr [ESP + 0x10],0x1
2bfa9aa1  1bc9                 SBB ECX,ECX
2bfa9aa3  83e103               AND ECX,0x3
2bfa9aa6  b504                 MOV CH,0x4
2bfa9aa8  51                   PUSH ECX
2bfa9aa9  ff7608               PUSH dword ptr [ESI + 0x8]
2bfa9aac  ff7004               PUSH dword ptr [EAX + 0x4]
2bfa9aaf  ff15a455fb2b         CALL dword ptr [0x2bfb55a4]
2bfa9ab5  eb57                 JMP 0x2bfa9b0e
2bfa9ab7  837c241000           CMP dword ptr [ESP + 0x10],0x0
2bfa9abc  7544                 JNZ 0x2bfa9b02
2bfa9abe  ff157455fb2b         CALL dword ptr [0x2bfb5574]
2bfa9ac4  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
2bfa9ac7  3b411c               CMP EAX,dword ptr [ECX + 0x1c]
2bfa9aca  7536                 JNZ 0x2bfa9b02
2bfa9acc  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa9acf  8bf9                 MOV EDI,ECX
2bfa9ad1  ff155456fb2b         CALL dword ptr [0x2bfb5654]
2bfa9ad7  50                   PUSH EAX
2bfa9ad8  e8fbd5ffff           CALL 0x2bfa70d8
2bfa9add  b900000000           MOV ECX,0x0
2bfa9ae2  85ff                 TEST EDI,EDI
2bfa9ae4  7403                 JZ 0x2bfa9ae9
2bfa9ae6  8b4f1c               MOV ECX,dword ptr [EDI + 0x1c]
2bfa9ae9  6a00                 PUSH 0x0
2bfa9aeb  51                   PUSH ECX
2bfa9aec  ff701c               PUSH dword ptr [EAX + 0x1c]
2bfa9aef  ff15a055fb2b         CALL dword ptr [0x2bfb55a0]
2bfa9af5  50                   PUSH EAX
2bfa9af6  e8ddd5ffff           CALL 0x2bfa70d8
2bfa9afb  8bc8                 MOV ECX,EAX
2bfa9afd  e8aad0ffff           CALL 0x2bfa6bac
2bfa9b02  ff742410             PUSH dword ptr [ESP + 0x10]
2bfa9b06  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
2bfa9b09  e87bd0ffff           CALL 0x2bfa6b89
2bfa9b0e  c7461801000000       MOV dword ptr [ESI + 0x18],0x1
2bfa9b15  5f                   POP EDI
2bfa9b16  5e                   POP ESI
2bfa9b17  5b                   POP EBX
2bfa9b18  c20400               RET 0x4

; ==== FUNCTION CCmdUI::SetCheck entry=2bfa9b1b sig=void __thiscall SetCheck(CCmdUI * this, int param_1)
2bfa9b1b  56                   PUSH ESI
2bfa9b1c  8bf1                 MOV ESI,ECX
2bfa9b1e  8b490c               MOV ECX,dword ptr [ECX + 0xc]
2bfa9b21  85c9                 TEST ECX,ECX
2bfa9b23  7427                 JZ 0x2bfa9b4c
2bfa9b25  837e1000             CMP dword ptr [ESI + 0x10],0x0
2bfa9b29  7552                 JNZ 0x2bfa9b7d
2bfa9b2b  837c240801           CMP dword ptr [ESP + 0x8],0x1
2bfa9b30  b800000000           MOV EAX,0x0
2bfa9b35  83d0ff               ADC EAX,-0x1
2bfa9b38  83e008               AND EAX,0x8
2bfa9b3b  b404                 MOV AH,0x4
2bfa9b3d  50                   PUSH EAX
2bfa9b3e  ff7608               PUSH dword ptr [ESI + 0x8]
2bfa9b41  ff7104               PUSH dword ptr [ECX + 0x4]
2bfa9b44  ff15a855fb2b         CALL dword ptr [0x2bfb55a8]
2bfa9b4a  eb31                 JMP 0x2bfa9b7d
2bfa9b4c  6a00                 PUSH 0x0
2bfa9b4e  8b4614               MOV EAX,dword ptr [ESI + 0x14]
2bfa9b51  6a00                 PUSH 0x0
2bfa9b53  6887000000           PUSH 0x87
2bfa9b58  ff701c               PUSH dword ptr [EAX + 0x1c]
2bfa9b5b  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa9b61  f6c420               TEST AH,0x20
2bfa9b64  7417                 JZ 0x2bfa9b7d
2bfa9b66  6a00                 PUSH 0x0
2bfa9b68  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
2bfa9b6b  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa9b6f  68f1000000           PUSH 0xf1
2bfa9b74  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa9b77  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfa9b7d  5e                   POP ESI
2bfa9b7e  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa9b81 entry=2bfa9b81 sig=undefined __thiscall FUN_2bfa9b81(void * this, int param_1)
2bfa9b81  837c240401           CMP dword ptr [ESP + 0x4],0x1
2bfa9b86  1bc0                 SBB EAX,EAX
2bfa9b88  56                   PUSH ESI
2bfa9b89  8bf1                 MOV ESI,ECX
2bfa9b8b  40                   INC EAX
2bfa9b8c  50                   PUSH EAX
2bfa9b8d  8b06                 MOV EAX,dword ptr [ESI]
2bfa9b8f  ff5004               CALL dword ptr [EAX + 0x4]
2bfa9b92  33c0                 XOR EAX,EAX
2bfa9b94  39460c               CMP dword ptr [ESI + 0xc],EAX
2bfa9b97  7437                 JZ 0x2bfa9bd0
2bfa9b99  394610               CMP dword ptr [ESI + 0x10],EAX
2bfa9b9c  7532                 JNZ 0x2bfa9bd0
2bfa9b9e  39056437fb2b         CMP dword ptr [0x2bfb3764],EAX
2bfa9ba4  7505                 JNZ 0x2bfa9bab
2bfa9ba6  e841210000           CALL 0x2bfabcec
2bfa9bab  833d6437fb2b00       CMP dword ptr [0x2bfb3764],0x0
2bfa9bb2  741c                 JZ 0x2bfa9bd0
2bfa9bb4  a16437fb2b           MOV EAX,[0x2bfb3764]
2bfa9bb9  8b560c               MOV EDX,dword ptr [ESI + 0xc]
2bfa9bbc  50                   PUSH EAX
2bfa9bbd  6a00                 PUSH 0x0
2bfa9bbf  6800040000           PUSH 0x400
2bfa9bc4  ff7608               PUSH dword ptr [ESI + 0x8]
2bfa9bc7  ff7204               PUSH dword ptr [EDX + 0x4]
2bfa9bca  ff15ac55fb2b         CALL dword ptr [0x2bfb55ac]
2bfa9bd0  5e                   POP ESI
2bfa9bd1  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa9bd4 entry=2bfa9bd4 sig=undefined __thiscall FUN_2bfa9bd4(void * this, char * param_1)
2bfa9bd4  56                   PUSH ESI
2bfa9bd5  57                   PUSH EDI
2bfa9bd6  8b410c               MOV EAX,dword ptr [ECX + 0xc]
2bfa9bd9  8bf1                 MOV ESI,ECX
2bfa9bdb  85c0                 TEST EAX,EAX
2bfa9bdd  7438                 JZ 0x2bfa9c17
2bfa9bdf  837e1000             CMP dword ptr [ESI + 0x10],0x0
2bfa9be3  7541                 JNZ 0x2bfa9c26
2bfa9be5  bf00040000           MOV EDI,0x400
2bfa9bea  57                   PUSH EDI
2bfa9beb  ff7608               PUSH dword ptr [ESI + 0x8]
2bfa9bee  ff7004               PUSH dword ptr [EAX + 0x4]
2bfa9bf1  ff15b455fb2b         CALL dword ptr [0x2bfb55b4]
2bfa9bf7  25fbf6ffff           AND EAX,0xfffff6fb
2bfa9bfc  8b560c               MOV EDX,dword ptr [ESI + 0xc]
2bfa9bff  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa9c03  ff7604               PUSH dword ptr [ESI + 0x4]
2bfa9c06  0bc7                 OR EAX,EDI
2bfa9c08  50                   PUSH EAX
2bfa9c09  ff7608               PUSH dword ptr [ESI + 0x8]
2bfa9c0c  ff7204               PUSH dword ptr [EDX + 0x4]
2bfa9c0f  ff15b055fb2b         CALL dword ptr [0x2bfb55b0]
2bfa9c15  eb0f                 JMP 0x2bfa9c26
2bfa9c17  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
2bfa9c1a  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa9c1e  ff711c               PUSH dword ptr [ECX + 0x1c]
2bfa9c21  e837050000           CALL 0x2bfaa15d
2bfa9c26  5f                   POP EDI
2bfa9c27  5e                   POP ESI
2bfa9c28  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa9c2b entry=2bfa9c2b sig=undefined4 __stdcall FUN_2bfa9c2b(void)
2bfa9c2b  33c0                 XOR EAX,EAX
2bfa9c2d  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa9c30 entry=2bfa9c30 sig=undefined __thiscall FUN_2bfa9c30(void * this, INT_PTR param_1)
2bfa9c30  56                   PUSH ESI
2bfa9c31  8bf1                 MOV ESI,ECX
2bfa9c33  f6412418             TEST byte ptr [ECX + 0x24],0x18
2bfa9c37  7409                 JZ 0x2bfa9c42
2bfa9c39  8b06                 MOV EAX,dword ptr [ESI]
2bfa9c3b  ff742408             PUSH dword ptr [ESP + 0x8]
2bfa9c3f  ff5078               CALL dword ptr [EAX + 0x78]
2bfa9c42  ff742408             PUSH dword ptr [ESP + 0x8]
2bfa9c46  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa9c49  ff15c055fb2b         CALL dword ptr [0x2bfb55c0]
2bfa9c4f  5e                   POP ESI
2bfa9c50  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa9c53 entry=2bfa9c53 sig=undefined __thiscall FUN_2bfa9c53(void * this, void * param_1)
2bfa9c53  56                   PUSH ESI
2bfa9c54  8bf1                 MOV ESI,ECX
2bfa9c56  ff742408             PUSH dword ptr [ESP + 0x8]
2bfa9c5a  e8150c0000           CALL 0x2bfaa874
2bfa9c5f  50                   PUSH EAX
2bfa9c60  8bce                 MOV ECX,ESI
2bfa9c62  8b06                 MOV EAX,dword ptr [ESI]
2bfa9c64  ff90c4000000         CALL dword ptr [EAX + 0xc4]
2bfa9c6a  8bce                 MOV ECX,ESI
2bfa9c6c  e8b9d3ffff           CALL 0x2bfa702a
2bfa9c71  5e                   POP ESI
2bfa9c72  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa9c75 entry=2bfa9c75 sig=int __fastcall FUN_2bfa9c75(int * param_1)
2bfa9c75  53                   PUSH EBX
2bfa9c76  56                   PUSH ESI
2bfa9c77  8b01                 MOV EAX,dword ptr [ECX]
2bfa9c79  57                   PUSH EDI
2bfa9c7a  8bf1                 MOV ESI,ECX
2bfa9c7c  ff90d0000000         CALL dword ptr [EAX + 0xd0]
2bfa9c82  e83e160000           CALL 0x2bfab2c5
2bfa9c87  8b4808               MOV ECX,dword ptr [EAX + 0x8]
2bfa9c8a  85c9                 TEST ECX,ECX
2bfa9c8c  7432                 JZ 0x2bfa9cc0
2bfa9c8e  8b5658               MOV EDX,dword ptr [ESI + 0x58]
2bfa9c91  85d2                 TEST EDX,EDX
2bfa9c93  742b                 JZ 0x2bfa9cc0
2bfa9c95  8b464c               MOV EAX,dword ptr [ESI + 0x4c]
2bfa9c98  52                   PUSH EDX
2bfa9c99  85c0                 TEST EAX,EAX
2bfa9c9b  7409                 JZ 0x2bfa9ca6
2bfa9c9d  50                   PUSH EAX
2bfa9c9e  8b19                 MOV EBX,dword ptr [ECX]
2bfa9ca0  56                   PUSH ESI
2bfa9ca1  ff5314               CALL dword ptr [EBX + 0x14]
2bfa9ca4  eb09                 JMP 0x2bfa9caf
2bfa9ca6  8b19                 MOV EBX,dword ptr [ECX]
2bfa9ca8  ff7640               PUSH dword ptr [ESI + 0x40]
2bfa9cab  56                   PUSH ESI
2bfa9cac  ff5318               CALL dword ptr [EBX + 0x18]
2bfa9caf  85c0                 TEST EAX,EAX
2bfa9cb1  750d                 JNZ 0x2bfa9cc0
2bfa9cb3  6aff                 PUSH -0x1
2bfa9cb5  8bce                 MOV ECX,ESI
2bfa9cb7  e874ffffff           CALL 0x2bfa9c30
2bfa9cbc  33c0                 XOR EAX,EAX
2bfa9cbe  eb35                 JMP 0x2bfa9cf5
2bfa9cc0  8bce                 MOV ECX,ESI
2bfa9cc2  e863d3ffff           CALL 0x2bfa702a
2bfa9cc7  8bf8                 MOV EDI,EAX
2bfa9cc9  85ff                 TEST EDI,EDI
2bfa9ccb  7426                 JZ 0x2bfa9cf3
2bfa9ccd  f6462501             TEST byte ptr [ESI + 0x25],0x1
2bfa9cd1  7420                 JZ 0x2bfa9cf3
2bfa9cd3  6a00                 PUSH 0x0
2bfa9cd5  6a00                 PUSH 0x0
2bfa9cd7  ff761c               PUSH dword ptr [ESI + 0x1c]
2bfa9cda  ff15a055fb2b         CALL dword ptr [0x2bfb55a0]
2bfa9ce0  50                   PUSH EAX
2bfa9ce1  e8f2d3ffff           CALL 0x2bfa70d8
2bfa9ce6  8bc8                 MOV ECX,EAX
2bfa9ce8  85c9                 TEST ECX,ECX
2bfa9cea  7407                 JZ 0x2bfa9cf3
2bfa9cec  33ff                 XOR EDI,EDI
2bfa9cee  e8b9ceffff           CALL 0x2bfa6bac
2bfa9cf3  8bc7                 MOV EAX,EDI
2bfa9cf5  5f                   POP EDI
2bfa9cf6  5e                   POP ESI
2bfa9cf7  5b                   POP EBX
2bfa9cf8  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa9cfb entry=2bfa9cfb sig=undefined __thiscall FUN_2bfa9cfb(void * this, CDC * param_1, CWnd * param_2, uint param_3)
2bfa9cfb  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa9cff  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa9d03  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfa9d07  e850f3ffff           CALL 0x2bfa905c
2bfa9d0c  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa9d0f entry=2bfa9d0f sig=undefined4 __thiscall FUN_2bfa9d0f(void * this, undefined4 param_1, int param_2)
2bfa9d0f  56                   PUSH ESI
2bfa9d10  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfa9d14  85f6                 TEST ESI,ESI
2bfa9d16  7511                 JNZ 0x2bfa9d29
2bfa9d18  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
2bfa9d1b  85c0                 TEST EAX,EAX
2bfa9d1d  7406                 JZ 0x2bfa9d25
2bfa9d1f  8db000000200         LEA ESI,[EAX + 0x20000]
2bfa9d25  85f6                 TEST ESI,ESI
2bfa9d27  741a                 JZ 0x2bfa9d43
2bfa9d29  e87b150000           CALL 0x2bfab2a9
2bfa9d2e  8b4804               MOV ECX,dword ptr [EAX + 0x4]
2bfa9d31  6a01                 PUSH 0x1
2bfa9d33  56                   PUSH ESI
2bfa9d34  8b01                 MOV EAX,dword ptr [ECX]
2bfa9d36  ff909c000000         CALL dword ptr [EAX + 0x9c]
2bfa9d3c  b801000000           MOV EAX,0x1
2bfa9d41  eb02                 JMP 0x2bfa9d45

; ==== FUNCTION FUN_2bfa9d43 entry=2bfa9d43 sig=undefined4 __stdcall FUN_2bfa9d43(void)
2bfa9d43  33c0                 XOR EAX,EAX
2bfa9d45  5e                   POP ESI
2bfa9d46  c20800               RET 0x8

; ==== FUNCTION FUN_2bfa9d49 entry=2bfa9d49 sig=int __fastcall FUN_2bfa9d49(int param_1)
2bfa9d49  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
2bfa9d4c  85c0                 TEST EAX,EAX
2bfa9d4e  7407                 JZ 0x2bfa9d57
2bfa9d50  0500000200           ADD EAX,0x20000
2bfa9d55  eb02                 JMP 0x2bfa9d59
2bfa9d57  33c0                 XOR EAX,EAX
2bfa9d59  c20800               RET 0x8

; ==== FUNCTION CHandleMap::CHandleMap entry=2bfa9d5c sig=undefined __thiscall CHandleMap(CHandleMap * this, CRuntimeClass * param_1, uint param_2, int param_3)
2bfa9d5c  b8d09dfa2b           MOV EAX,0x2bfa9dd0
2bfa9d61  e8da8affff           CALL 0x2bfa2840
2bfa9d66  83ec04               SUB ESP,0x4
2bfa9d69  53                   PUSH EBX
2bfa9d6a  56                   PUSH ESI
2bfa9d6b  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfa9d6e  57                   PUSH EDI
2bfa9d6f  8d791c               LEA EDI,[ECX + 0x1c]
2bfa9d72  8bf1                 MOV ESI,ECX
2bfa9d74  6a0a                 PUSH 0xa
2bfa9d76  33db                 XOR EBX,EBX
2bfa9d78  e83dc8ffff           CALL 0x2bfa65ba
2bfa9d7d  6a04                 PUSH 0x4
2bfa9d7f  8bcf                 MOV ECX,EDI
2bfa9d81  895dfc               MOV dword ptr [EBP + -0x4],EBX
2bfa9d84  e831c8ffff           CALL 0x2bfa65ba
2bfa9d89  53                   PUSH EBX
2bfa9d8a  8bcf                 MOV ECX,EDI
2bfa9d8c  c645fc01             MOV byte ptr [EBP + -0x4],0x1
2bfa9d90  6a07                 PUSH 0x7
2bfa9d92  e8aac8ffff           CALL 0x2bfa6641
2bfa9d97  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfa9d9a  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
2bfa9d9d  8b5510               MOV EDX,dword ptr [EBP + 0x10]
2bfa9da0  894638               MOV dword ptr [ESI + 0x38],EAX
2bfa9da3  8bc6                 MOV EAX,ESI
2bfa9da5  5f                   POP EDI
2bfa9da6  894e3c               MOV dword ptr [ESI + 0x3c],ECX
2bfa9da9  895640               MOV dword ptr [ESI + 0x40],EDX
2bfa9dac  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa9db3  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa9db6  5e                   POP ESI
2bfa9db7  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa9dbe  5b                   POP EBX
2bfa9dbf  8be5                 MOV ESP,EBP
2bfa9dc1  5d                   POP EBP
2bfa9dc2  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfa9dc5 entry=2bfa9dc5 sig=undefined __stdcall FUN_2bfa9dc5(void)
2bfa9dc5  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa9dc8  83c11c               ADD ECX,0x1c
2bfa9dcb  e9efc8ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfa9dd0 entry=2bfa9dd0 sig=undefined __cdecl FUN_2bfa9dd0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa9dd0  b890f1fa2b           MOV EAX,0x2bfaf190
2bfa9dd5  e99683ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa9dda entry=2bfa9dda sig=undefined __stdcall FUN_2bfa9dda(void)
2bfa9dda  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfa9ddd  e9ddc8ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfa9de2 entry=2bfa9de2 sig=CObject * __thiscall FUN_2bfa9de2(void * this, void * param_1)
2bfa9de2  55                   PUSH EBP
2bfa9de3  8bec                 MOV EBP,ESP
2bfa9de5  83ec08               SUB ESP,0x8
2bfa9de8  53                   PUSH EBX
2bfa9de9  56                   PUSH ESI
2bfa9dea  57                   PUSH EDI
2bfa9deb  8b7508               MOV ESI,dword ptr [EBP + 0x8]
2bfa9dee  8bf9                 MOV EDI,ECX
2bfa9df0  85f6                 TEST ESI,ESI
2bfa9df2  7504                 JNZ 0x2bfa9df8
2bfa9df4  33c0                 XOR EAX,EAX
2bfa9df6  eb78                 JMP 0x2bfa9e70
2bfa9df8  8d45fc               LEA EAX,[EBP + -0x4]
2bfa9dfb  8bcf                 MOV ECX,EDI
2bfa9dfd  50                   PUSH EAX
2bfa9dfe  56                   PUSH ESI
2bfa9dff  e8a4c9ffff           CALL 0x2bfa67a8
2bfa9e04  85c0                 TEST EAX,EAX
2bfa9e06  7405                 JZ 0x2bfa9e0d
2bfa9e08  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa9e0b  eb63                 JMP 0x2bfa9e70
2bfa9e0d  8d45fc               LEA EAX,[EBP + -0x4]
2bfa9e10  8d4f1c               LEA ECX,[EDI + 0x1c]
2bfa9e13  50                   PUSH EAX
2bfa9e14  56                   PUSH ESI
2bfa9e15  e88ec9ffff           CALL 0x2bfa67a8
2bfa9e1a  85c0                 TEST EAX,EAX
2bfa9e1c  7416                 JZ 0x2bfa9e34
2bfa9e1e  8b473c               MOV EAX,dword ptr [EDI + 0x3c]
2bfa9e21  0345fc               ADD EAX,dword ptr [EBP + -0x4]
2bfa9e24  8930                 MOV dword ptr [EAX],ESI
2bfa9e26  837f4002             CMP dword ptr [EDI + 0x40],0x2
2bfa9e2a  7503                 JNZ 0x2bfa9e2f
2bfa9e2c  897004               MOV dword ptr [EAX + 0x4],ESI
2bfa9e2f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa9e32  eb3c                 JMP 0x2bfa9e70
2bfa9e34  68d2a1fa2b           PUSH 0x2bfaa1d2
2bfa9e39  e842caffff           CALL 0x2bfa6880
2bfa9e3e  8b4f38               MOV ECX,dword ptr [EDI + 0x38]
2bfa9e41  8945f8               MOV dword ptr [EBP + -0x8],EAX
2bfa9e44  e886cbffff           CALL 0x2bfa69cf
2bfa9e49  8bd8                 MOV EBX,EAX
2bfa9e4b  56                   PUSH ESI
2bfa9e4c  8d4f1c               LEA ECX,[EDI + 0x1c]
2bfa9e4f  e881c9ffff           CALL 0x2bfa67d5
2bfa9e54  ff75f8               PUSH dword ptr [EBP + -0x8]
2bfa9e57  8918                 MOV dword ptr [EAX],EBX
2bfa9e59  e822caffff           CALL 0x2bfa6880
2bfa9e5e  8b473c               MOV EAX,dword ptr [EDI + 0x3c]
2bfa9e61  03c3                 ADD EAX,EBX
2bfa9e63  8930                 MOV dword ptr [EAX],ESI
2bfa9e65  837f4002             CMP dword ptr [EDI + 0x40],0x2
2bfa9e69  7503                 JNZ 0x2bfa9e6e
2bfa9e6b  897004               MOV dword ptr [EAX + 0x4],ESI
2bfa9e6e  8bc3                 MOV EAX,EBX
2bfa9e70  5f                   POP EDI
2bfa9e71  5e                   POP ESI
2bfa9e72  5b                   POP EBX
2bfa9e73  8be5                 MOV ESP,EBP
2bfa9e75  5d                   POP EBP
2bfa9e76  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa9e79 entry=2bfa9e79 sig=undefined __thiscall FUN_2bfa9e79(void * this, LPSTR param_1)
2bfa9e79  55                   PUSH EBP
2bfa9e7a  8bec                 MOV EBP,ESP
2bfa9e7c  83ec04               SUB ESP,0x4
2bfa9e7f  53                   PUSH EBX
2bfa9e80  56                   PUSH ESI
2bfa9e81  8b8190000000         MOV EAX,dword ptr [ECX + 0x90]
2bfa9e87  57                   PUSH EDI
2bfa9e88  8bf1                 MOV ESI,ECX
2bfa9e8a  85c0                 TEST EAX,EAX
2bfa9e8c  0f8485000000         JZ 0x2bfa9f17
2bfa9e92  50                   PUSH EAX
2bfa9e93  ff154c55fb2b         CALL dword ptr [0x2bfb554c]
2bfa9e99  0fb74802             MOVZX ECX,word ptr [EAX + 0x2]
2bfa9e9d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfa9ea0  03c8                 ADD ECX,EAX
2bfa9ea2  57                   PUSH EDI
2bfa9ea3  51                   PUSH ECX
2bfa9ea4  ff15d054fb2b         CALL dword ptr [0x2bfb54d0]
2bfa9eaa  85c0                 TEST EAX,EAX
2bfa9eac  7569                 JNZ 0x2bfa9f17
2bfa9eae  6a00                 PUSH 0x0
2bfa9eb0  8d45fc               LEA EAX,[EBP + -0x4]
2bfa9eb3  50                   PUSH EAX
2bfa9eb4  57                   PUSH EDI
2bfa9eb5  e834c6ffff           CALL 0x2bfa64ee
2bfa9eba  85c0                 TEST EAX,EAX
2bfa9ebc  7459                 JZ 0x2bfa9f17
2bfa9ebe  81c68c000000         ADD ESI,0x8c
2bfa9ec4  8b06                 MOV EAX,dword ptr [ESI]
2bfa9ec6  85c0                 TEST EAX,EAX
2bfa9ec8  7407                 JZ 0x2bfa9ed1
2bfa9eca  50                   PUSH EAX
2bfa9ecb  ff15b854fb2b         CALL dword ptr [0x2bfb54b8]
2bfa9ed1  33db                 XOR EBX,EBX
2bfa9ed3  53                   PUSH EBX
2bfa9ed4  53                   PUSH EBX
2bfa9ed5  53                   PUSH EBX
2bfa9ed6  57                   PUSH EDI
2bfa9ed7  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfa9eda  53                   PUSH EBX
2bfa9edb  e808c6ffff           CALL 0x2bfa64e8
2bfa9ee0  50                   PUSH EAX
2bfa9ee1  6a42                 PUSH 0x42
2bfa9ee3  ff154455fb2b         CALL dword ptr [0x2bfb5544]
2bfa9ee9  50                   PUSH EAX
2bfa9eea  8906                 MOV dword ptr [ESI],EAX
2bfa9eec  ff154c55fb2b         CALL dword ptr [0x2bfb554c]
2bfa9ef2  6a02                 PUSH 0x2
2bfa9ef4  53                   PUSH EBX
2bfa9ef5  50                   PUSH EAX
2bfa9ef6  57                   PUSH EDI
2bfa9ef7  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfa9efa  53                   PUSH EBX
2bfa9efb  e8e8c5ffff           CALL 0x2bfa64e8
2bfa9f00  83f801               CMP EAX,0x1
2bfa9f03  740a                 JZ 0x2bfa9f0f
2bfa9f05  ff36                 PUSH dword ptr [ESI]
2bfa9f07  ff15b854fb2b         CALL dword ptr [0x2bfb54b8]
2bfa9f0d  891e                 MOV dword ptr [ESI],EBX
2bfa9f0f  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfa9f12  e8cbc5ffff           CALL 0x2bfa64e2
2bfa9f17  5f                   POP EDI
2bfa9f18  5e                   POP ESI
2bfa9f19  5b                   POP EBX
2bfa9f1a  8be5                 MOV ESP,EBP
2bfa9f1c  5d                   POP EBP
2bfa9f1d  c20400               RET 0x4

; ==== FUNCTION afxMapHIMAGELIST entry=2bfa9f20 sig=CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
2bfa9f20  b89b9ffa2b           MOV EAX,0x2bfa9f9b
2bfa9f25  e81689ffff           CALL 0x2bfa2840
2bfa9f2a  83ec04               SUB ESP,0x4
2bfa9f2d  53                   PUSH EBX
2bfa9f2e  56                   PUSH ESI
2bfa9f2f  57                   PUSH EDI
2bfa9f30  33db                 XOR EBX,EBX
2bfa9f32  e8a4130000           CALL 0x2bfab2db
2bfa9f37  395818               CMP dword ptr [EAX + 0x18],EBX
2bfa9f3a  8bf0                 MOV ESI,EAX
2bfa9f3c  7549                 JNZ 0x2bfa9f87
2bfa9f3e  395d08               CMP dword ptr [EBP + 0x8],EBX
2bfa9f41  7444                 JZ 0x2bfa9f87
2bfa9f43  68d2a1fa2b           PUSH 0x2bfaa1d2
2bfa9f48  e833c9ffff           CALL 0x2bfa6880
2bfa9f4d  8bf8                 MOV EDI,EAX
2bfa9f4f  6a44                 PUSH 0x44
2bfa9f51  e83ec9ffff           CALL 0x2bfa6894
2bfa9f56  83c404               ADD ESP,0x4
2bfa9f59  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfa9f5c  895dfc               MOV dword ptr [EBP + -0x4],EBX
2bfa9f5f  3bc3                 CMP EAX,EBX
2bfa9f61  7412                 JZ 0x2bfa9f75
2bfa9f63  6a01                 PUSH 0x1
2bfa9f65  8bc8                 MOV ECX,EAX
2bfa9f67  6a04                 PUSH 0x4
2bfa9f69  68c005fb2b           PUSH 0x2bfb05c0
2bfa9f6e  e8e9fdffff           CALL 0x2bfa9d5c
2bfa9f73  eb02                 JMP 0x2bfa9f77
2bfa9f75  33c0                 XOR EAX,EAX
2bfa9f77  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfa9f7e  57                   PUSH EDI
2bfa9f7f  894618               MOV dword ptr [ESI + 0x18],EAX
2bfa9f82  e8f9c8ffff           CALL 0x2bfa6880
2bfa9f87  8b4618               MOV EAX,dword ptr [ESI + 0x18]
2bfa9f8a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfa9f8d  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfa9f94  5f                   POP EDI
2bfa9f95  5e                   POP ESI
2bfa9f96  5b                   POP EBX
2bfa9f97  8be5                 MOV ESP,EBP
2bfa9f99  5d                   POP EBP
2bfa9f9a  c3                   RET

; ==== FUNCTION FUN_2bfa9f9b entry=2bfa9f9b sig=undefined __cdecl FUN_2bfa9f9b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfa9f9b  b8b0f2fa2b           MOV EAX,0x2bfaf2b0
2bfa9fa0  e9cb81ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfa9fa5 entry=2bfa9fa5 sig=undefined __stdcall FUN_2bfa9fa5(void)
2bfa9fa5  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfa9fa8  e819c9ffff           CALL 0x2bfa68c6
2bfa9fad  83c404               ADD ESP,0x4
2bfa9fb0  c3                   RET

; ==== FUNCTION FromHandle entry=2bfa9fb1 sig=undefined __stdcall FromHandle(void * param_1)
2bfa9fb1  6a01                 PUSH 0x1
2bfa9fb3  e868ffffff           CALL 0x2bfa9f20
2bfa9fb8  83c404               ADD ESP,0x4
2bfa9fbb  8bc8                 MOV ECX,EAX
2bfa9fbd  ff742404             PUSH dword ptr [ESP + 0x4]
2bfa9fc1  e81cfeffff           CALL 0x2bfa9de2
2bfa9fc6  c20400               RET 0x4

; ==== FUNCTION FUN_2bfa9fc9 entry=2bfa9fc9 sig=void * __stdcall FUN_2bfa9fc9(void * param_1)
2bfa9fc9  55                   PUSH EBP
2bfa9fca  8bec                 MOV EBP,ESP
2bfa9fcc  83ec04               SUB ESP,0x4
2bfa9fcf  56                   PUSH ESI
2bfa9fd0  33f6                 XOR ESI,ESI
2bfa9fd2  56                   PUSH ESI
2bfa9fd3  e848ffffff           CALL 0x2bfa9f20
2bfa9fd8  83c404               ADD ESP,0x4
2bfa9fdb  8975fc               MOV dword ptr [EBP + -0x4],ESI
2bfa9fde  85c0                 TEST EAX,EAX
2bfa9fe0  740e                 JZ 0x2bfa9ff0
2bfa9fe2  8d4dfc               LEA ECX,[EBP + -0x4]
2bfa9fe5  51                   PUSH ECX
2bfa9fe6  8bc8                 MOV ECX,EAX
2bfa9fe8  ff7508               PUSH dword ptr [EBP + 0x8]
2bfa9feb  e8b8c7ffff           CALL 0x2bfa67a8
2bfa9ff0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfa9ff3  5e                   POP ESI
2bfa9ff4  8be5                 MOV ESP,EBP
2bfa9ff6  5d                   POP EBP
2bfa9ff7  c20400               RET 0x4

; ==== FUNCTION CImageList::Detach entry=2bfa9ffa sig=_IMAGELIST * __thiscall Detach(CImageList * this)
2bfa9ffa  56                   PUSH ESI
2bfa9ffb  57                   PUSH EDI
2bfa9ffc  8d7104               LEA ESI,[ECX + 0x4]
2bfa9fff  8b3e                 MOV EDI,dword ptr [ESI]
2bfaa001  85ff                 TEST EDI,EDI
2bfaa003  7417                 JZ 0x2bfaa01c
2bfaa005  6a00                 PUSH 0x0
2bfaa007  e814ffffff           CALL 0x2bfa9f20
2bfaa00c  83c404               ADD ESP,0x4
2bfaa00f  8bc8                 MOV ECX,EAX
2bfaa011  85c9                 TEST ECX,ECX
2bfaa013  7407                 JZ 0x2bfaa01c
2bfaa015  ff36                 PUSH dword ptr [ESI]
2bfaa017  e817c8ffff           CALL 0x2bfa6833
2bfaa01c  8bc7                 MOV EAX,EDI
2bfaa01e  c70600000000         MOV dword ptr [ESI],0x0
2bfaa024  5f                   POP EDI
2bfaa025  5e                   POP ESI
2bfaa026  c3                   RET

; ==== FUNCTION CImageList::DeleteImageList entry=2bfaa027 sig=int __thiscall DeleteImageList(CImageList * this)
2bfaa027  83790400             CMP dword ptr [ECX + 0x4],0x0
2bfaa02b  b800000000           MOV EAX,0x0
2bfaa030  740c                 JZ 0x2bfaa03e
2bfaa032  e8c3ffffff           CALL 0x2bfa9ffa
2bfaa037  50                   PUSH EAX
2bfaa038  ff15d455fb2b         CALL dword ptr [0x2bfb55d4]
2bfaa03e  c3                   RET

; ==== FUNCTION FUN_2bfaa03f entry=2bfaa03f sig=undefined __stdcall FUN_2bfaa03f(void)
2bfaa03f  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa042 entry=2bfaa042 sig=undefined __stdcall FUN_2bfaa042(void)
2bfaa042  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa045 entry=2bfaa045 sig=undefined __fastcall FUN_2bfaa045(int param_1)
2bfaa045  6a00                 PUSH 0x0
2bfaa047  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
2bfaa04a  6a00                 PUSH 0x0
2bfaa04c  6a10                 PUSH 0x10
2bfaa04e  ff701c               PUSH dword ptr [EAX + 0x1c]
2bfaa051  ff158456fb2b         CALL dword ptr [0x2bfb5684]
2bfaa057  c3                   RET

; ==== FUNCTION _AfxIsComboBoxControl entry=2bfaa058 sig=int __stdcall _AfxIsComboBoxControl(HWND__ * param_1, uint param_2)
2bfaa058  55                   PUSH EBP
2bfaa059  8bec                 MOV EBP,ESP
2bfaa05b  83ec0c               SUB ESP,0xc
2bfaa05e  56                   PUSH ESI
2bfaa05f  8b7508               MOV ESI,dword ptr [EBP + 0x8]
2bfaa062  85f6                 TEST ESI,ESI
2bfaa064  7504                 JNZ 0x2bfaa06a
2bfaa066  33c0                 XOR EAX,EAX
2bfaa068  eb39                 JMP 0x2bfaa0a3
2bfaa06a  6af0                 PUSH -0x10
2bfaa06c  56                   PUSH ESI
2bfaa06d  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfaa073  83e00f               AND EAX,0xf
2bfaa076  3b450c               CMP EAX,dword ptr [EBP + 0xc]
2bfaa079  b800000000           MOV EAX,0x0
2bfaa07e  7523                 JNZ 0x2bfaa0a3
2bfaa080  6a0a                 PUSH 0xa
2bfaa082  8d45f4               LEA EAX,[EBP + -0xc]
2bfaa085  50                   PUSH EAX
2bfaa086  56                   PUSH ESI
2bfaa087  ff15c455fb2b         CALL dword ptr [0x2bfb55c4]
2bfaa08d  68c8dbfa2b           PUSH 0x2bfadbc8
2bfaa092  8d4df4               LEA ECX,[EBP + -0xc]
2bfaa095  51                   PUSH ECX
2bfaa096  ff15d854fb2b         CALL dword ptr [0x2bfb54d8]
2bfaa09c  83f801               CMP EAX,0x1
2bfaa09f  1bc0                 SBB EAX,EAX
2bfaa0a1  f7d8                 NEG EAX
2bfaa0a3  5e                   POP ESI
2bfaa0a4  8be5                 MOV ESP,EBP
2bfaa0a6  5d                   POP EBP
2bfaa0a7  c20800               RET 0x8

; ==== FUNCTION _AfxCompareClassName entry=2bfaa0aa sig=int __stdcall _AfxCompareClassName(HWND__ * param_1, char * param_2)
2bfaa0aa  55                   PUSH EBP
2bfaa0ab  8bec                 MOV EBP,ESP
2bfaa0ad  83ec20               SUB ESP,0x20
2bfaa0b0  6a20                 PUSH 0x20
2bfaa0b2  8d45e0               LEA EAX,[EBP + -0x20]
2bfaa0b5  50                   PUSH EAX
2bfaa0b6  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa0b9  ff15c455fb2b         CALL dword ptr [0x2bfb55c4]
2bfaa0bf  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa0c2  8d55e0               LEA EDX,[EBP + -0x20]
2bfaa0c5  52                   PUSH EDX
2bfaa0c6  ff15d854fb2b         CALL dword ptr [0x2bfb54d8]
2bfaa0cc  8be5                 MOV ESP,EBP
2bfaa0ce  83f801               CMP EAX,0x1
2bfaa0d1  1bc0                 SBB EAX,EAX
2bfaa0d3  5d                   POP EBP
2bfaa0d4  f7d8                 NEG EAX
2bfaa0d6  c20800               RET 0x8

; ==== FUNCTION _AfxChildWindowFromPoint entry=2bfaa0d9 sig=HWND__ * __stdcall _AfxChildWindowFromPoint(HWND__ * param_1, tagPOINT param_2)
2bfaa0d9  55                   PUSH EBP
2bfaa0da  8d44240c             LEA EAX,[ESP + 0xc]
2bfaa0de  8bec                 MOV EBP,ESP
2bfaa0e0  83ec18               SUB ESP,0x18
2bfaa0e3  56                   PUSH ESI
2bfaa0e4  50                   PUSH EAX
2bfaa0e5  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa0e8  ff15cc55fb2b         CALL dword ptr [0x2bfb55cc]
2bfaa0ee  6a05                 PUSH 0x5
2bfaa0f0  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa0f3  ff154856fb2b         CALL dword ptr [0x2bfb5648]
2bfaa0f9  8bf0                 MOV ESI,EAX
2bfaa0fb  85f6                 TEST ESI,ESI
2bfaa0fd  7451                 JZ 0x2bfaa150
2bfaa0ff  56                   PUSH ESI
2bfaa100  ff156856fb2b         CALL dword ptr [0x2bfb5668]
2bfaa106  663dffff             CMP AX,0xffff
2bfaa10a  7435                 JZ 0x2bfaa141
2bfaa10c  6af0                 PUSH -0x10
2bfaa10e  56                   PUSH ESI
2bfaa10f  ff157456fb2b         CALL dword ptr [0x2bfb5674]
2bfaa115  a900000010           TEST EAX,0x10000000
2bfaa11a  7425                 JZ 0x2bfaa141
2bfaa11c  8d45e8               LEA EAX,[EBP + -0x18]
2bfaa11f  50                   PUSH EAX
2bfaa120  56                   PUSH ESI
2bfaa121  ff154c56fb2b         CALL dword ptr [0x2bfb564c]
2bfaa127  8b550c               MOV EDX,dword ptr [EBP + 0xc]
2bfaa12a  8d45e8               LEA EAX,[EBP + -0x18]
2bfaa12d  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa130  8955f8               MOV dword ptr [EBP + -0x8],EDX
2bfaa133  ff75f8               PUSH dword ptr [EBP + -0x8]
2bfaa136  50                   PUSH EAX
2bfaa137  ff15c855fb2b         CALL dword ptr [0x2bfb55c8]
2bfaa13d  85c0                 TEST EAX,EAX
2bfaa13f  7518                 JNZ 0x2bfaa159
2bfaa141  6a02                 PUSH 0x2
2bfaa143  56                   PUSH ESI
2bfaa144  ff154856fb2b         CALL dword ptr [0x2bfb5648]
2bfaa14a  8bf0                 MOV ESI,EAX
2bfaa14c  85f6                 TEST ESI,ESI
2bfaa14e  75af                 JNZ 0x2bfaa0ff
2bfaa150  33c0                 XOR EAX,EAX
2bfaa152  5e                   POP ESI
2bfaa153  8be5                 MOV ESP,EBP
2bfaa155  5d                   POP EBP
2bfaa156  c20c00               RET 0xc
2bfaa159  8bc6                 MOV EAX,ESI
2bfaa15b  ebf5                 JMP 0x2bfaa152

; ==== FUNCTION AfxSetWindowText entry=2bfaa15d sig=void __stdcall AfxSetWindowText(HWND__ * param_1, char * param_2)
2bfaa15d  55                   PUSH EBP
2bfaa15e  8bec                 MOV EBP,ESP
2bfaa160  81ec00010000         SUB ESP,0x100
2bfaa166  56                   PUSH ESI
2bfaa167  57                   PUSH EDI
2bfaa168  8b750c               MOV ESI,dword ptr [EBP + 0xc]
2bfaa16b  56                   PUSH ESI
2bfaa16c  ff15f454fb2b         CALL dword ptr [0x2bfb54f4]
2bfaa172  8bf8                 MOV EDI,EAX
2bfaa174  b800010000           MOV EAX,0x100
2bfaa179  3bf8                 CMP EDI,EAX
2bfaa17b  7727                 JA 0x2bfaa1a4
2bfaa17d  50                   PUSH EAX
2bfaa17e  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
2bfaa184  50                   PUSH EAX
2bfaa185  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa188  ff156c56fb2b         CALL dword ptr [0x2bfb566c]
2bfaa18e  3bc7                 CMP EAX,EDI
2bfaa190  7512                 JNZ 0x2bfaa1a4
2bfaa192  56                   PUSH ESI
2bfaa193  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
2bfaa199  50                   PUSH EAX
2bfaa19a  ff15d054fb2b         CALL dword ptr [0x2bfb54d0]
2bfaa1a0  85c0                 TEST EAX,EAX
2bfaa1a2  740a                 JZ 0x2bfaa1ae
2bfaa1a4  56                   PUSH ESI
2bfaa1a5  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa1a8  ff157056fb2b         CALL dword ptr [0x2bfb5670]
2bfaa1ae  5f                   POP EDI
2bfaa1af  5e                   POP ESI
2bfaa1b0  8be5                 MOV ESP,EBP
2bfaa1b2  5d                   POP EBP
2bfaa1b3  c20800               RET 0x8

; ==== FUNCTION AfxDeleteObject entry=2bfaa1b6 sig=void __stdcall AfxDeleteObject(void * * param_1)
2bfaa1b6  56                   PUSH ESI
2bfaa1b7  57                   PUSH EDI
2bfaa1b8  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfaa1bc  33ff                 XOR EDI,EDI
2bfaa1be  8b06                 MOV EAX,dword ptr [ESI]
2bfaa1c0  85c0                 TEST EAX,EAX
2bfaa1c2  7409                 JZ 0x2bfaa1cd
2bfaa1c4  50                   PUSH EAX
2bfaa1c5  ff15f453fb2b         CALL dword ptr [0x2bfb53f4]
2bfaa1cb  893e                 MOV dword ptr [ESI],EDI
2bfaa1cd  5f                   POP EDI
2bfaa1ce  5e                   POP ESI
2bfaa1cf  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa1d2 entry=2bfaa1d2 sig=undefined4 __cdecl FUN_2bfaa1d2(int param_1)
2bfaa1d2  56                   PUSH ESI
2bfaa1d3  57                   PUSH EDI
2bfaa1d4  33ff                 XOR EDI,EDI
2bfaa1d6  e8180b0000           CALL 0x2bfaacf3
2bfaa1db  85c0                 TEST EAX,EAX
2bfaa1dd  7442                 JZ 0x2bfaa221
2bfaa1df  8d700c               LEA ESI,[EAX + 0xc]
2bfaa1e2  8b06                 MOV EAX,dword ptr [ESI]
2bfaa1e4  85c0                 TEST EAX,EAX
2bfaa1e6  7439                 JZ 0x2bfaa221
2bfaa1e8  50                   PUSH EAX
2bfaa1e9  e8e289ffff           CALL 0x2bfa2bd0
2bfaa1ee  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
2bfaa1f2  83c404               ADD ESP,0x4
2bfaa1f5  8d5104               LEA EDX,[ECX + 0x4]
2bfaa1f8  3bd0                 CMP EDX,EAX
2bfaa1fa  720e                 JC 0x2bfaa20a
2bfaa1fc  ff36                 PUSH dword ptr [ESI]
2bfaa1fe  e89d82ffff           CALL 0x2bfa24a0
2bfaa203  83c404               ADD ESP,0x4
2bfaa206  893e                 MOV dword ptr [ESI],EDI
2bfaa208  eb10                 JMP 0x2bfaa21a
2bfaa20a  2bc1                 SUB EAX,ECX
2bfaa20c  83e804               SUB EAX,0x4
2bfaa20f  50                   PUSH EAX
2bfaa210  ff36                 PUSH dword ptr [ESI]
2bfaa212  e8d989ffff           CALL 0x2bfa2bf0
2bfaa217  83c408               ADD ESP,0x8
2bfaa21a  b801000000           MOV EAX,0x1
2bfaa21f  eb07                 JMP 0x2bfaa228
2bfaa221  e83cc3ffff           CALL 0x2bfa6562
2bfaa226  33c0                 XOR EAX,EAX
2bfaa228  5f                   POP EDI
2bfaa229  5e                   POP ESI
2bfaa22a  c3                   RET

; ==== FUNCTION CDC::CDC entry=2bfaa22b sig=undefined __thiscall CDC(CDC * this)
2bfaa22b  b870a2fa2b           MOV EAX,0x2bfaa270
2bfaa230  e80b86ffff           CALL 0x2bfa2840
2bfaa235  83ec04               SUB ESP,0x4
2bfaa238  33c0                 XOR EAX,EAX
2bfaa23a  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa23d  56                   PUSH ESI
2bfaa23e  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaa241  c701ccd4fa2b         MOV dword ptr [ECX],0x2bfad4cc
2bfaa247  c701acdcfa2b         MOV dword ptr [ECX],0x2bfadcac
2bfaa24d  894104               MOV dword ptr [ECX + 0x4],EAX
2bfaa250  894108               MOV dword ptr [ECX + 0x8],EAX
2bfaa253  89410c               MOV dword ptr [ECX + 0xc],EAX
2bfaa256  8bc1                 MOV EAX,ECX
2bfaa258  8bf1                 MOV ESI,ECX
2bfaa25a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaa261  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfaa264  5e                   POP ESI
2bfaa265  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfaa26c  8be5                 MOV ESP,EBP
2bfaa26e  5d                   POP EBP
2bfaa26f  c3                   RET

; ==== FUNCTION FUN_2bfaa270 entry=2bfaa270 sig=undefined __cdecl FUN_2bfaa270(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaa270  b830f3fa2b           MOV EAX,0x2bfaf330
2bfaa275  e9f67effff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaa27a entry=2bfaa27a sig=undefined __stdcall FUN_2bfaa27a(void)
2bfaa27a  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaa27d  e9c976ffff           JMP 0x2bfa194b

; ==== FUNCTION CDC::`scalar_deleting_destructor' entry=2bfaa282 sig=void * __thiscall `scalar_deleting_destructor'(CDC * this, uint param_1)
2bfaa282  56                   PUSH ESI
2bfaa283  8bf1                 MOV ESI,ECX
2bfaa285  e8f7000000           CALL 0x2bfaa381
2bfaa28a  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfaa28f  7409                 JZ 0x2bfaa29a
2bfaa291  56                   PUSH ESI
2bfaa292  e82fc6ffff           CALL 0x2bfa68c6
2bfaa297  83c404               ADD ESP,0x4
2bfaa29a  8bc6                 MOV EAX,ESI
2bfaa29c  5e                   POP ESI
2bfaa29d  c20400               RET 0x4

; ==== FUNCTION FID_conflict:afxMapHGDIOBJ entry=2bfaa2a0 sig=undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
2bfaa2a0  b81ba3fa2b           MOV EAX,0x2bfaa31b
2bfaa2a5  e89685ffff           CALL 0x2bfa2840
2bfaa2aa  83ec04               SUB ESP,0x4
2bfaa2ad  53                   PUSH EBX
2bfaa2ae  56                   PUSH ESI
2bfaa2af  57                   PUSH EDI
2bfaa2b0  33db                 XOR EBX,EBX
2bfaa2b2  e824100000           CALL 0x2bfab2db
2bfaa2b7  39581c               CMP dword ptr [EAX + 0x1c],EBX
2bfaa2ba  8bf0                 MOV ESI,EAX
2bfaa2bc  7549                 JNZ 0x2bfaa307
2bfaa2be  395d08               CMP dword ptr [EBP + 0x8],EBX
2bfaa2c1  7444                 JZ 0x2bfaa307
2bfaa2c3  68d2a1fa2b           PUSH 0x2bfaa1d2
2bfaa2c8  e8b3c5ffff           CALL 0x2bfa6880
2bfaa2cd  8bf8                 MOV EDI,EAX
2bfaa2cf  6a44                 PUSH 0x44
2bfaa2d1  e8bec5ffff           CALL 0x2bfa6894
2bfaa2d6  83c404               ADD ESP,0x4
2bfaa2d9  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfaa2dc  895dfc               MOV dword ptr [EBP + -0x4],EBX
2bfaa2df  3bc3                 CMP EAX,EBX
2bfaa2e1  7412                 JZ 0x2bfaa2f5
2bfaa2e3  6a02                 PUSH 0x2
2bfaa2e5  8bc8                 MOV ECX,EAX
2bfaa2e7  6a04                 PUSH 0x4
2bfaa2e9  68a806fb2b           PUSH 0x2bfb06a8
2bfaa2ee  e869faffff           CALL 0x2bfa9d5c
2bfaa2f3  eb02                 JMP 0x2bfaa2f7
2bfaa2f5  33c0                 XOR EAX,EAX
2bfaa2f7  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaa2fe  57                   PUSH EDI
2bfaa2ff  89461c               MOV dword ptr [ESI + 0x1c],EAX
2bfaa302  e879c5ffff           CALL 0x2bfa6880
2bfaa307  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
2bfaa30a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfaa30d  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfaa314  5f                   POP EDI
2bfaa315  5e                   POP ESI
2bfaa316  5b                   POP EBX
2bfaa317  8be5                 MOV ESP,EBP
2bfaa319  5d                   POP EBP
2bfaa31a  c3                   RET

; ==== FUNCTION FUN_2bfaa31b entry=2bfaa31b sig=undefined __cdecl FUN_2bfaa31b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaa31b  b858f3fa2b           MOV EAX,0x2bfaf358
2bfaa320  e94b7effff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaa325 entry=2bfaa325 sig=undefined __stdcall FUN_2bfaa325(void)
2bfaa325  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfaa328  e899c5ffff           CALL 0x2bfa68c6
2bfaa32d  83c404               ADD ESP,0x4
2bfaa330  c3                   RET

; ==== FUNCTION FromHandle entry=2bfaa331 sig=undefined __stdcall FromHandle(void * param_1)
2bfaa331  6a01                 PUSH 0x1
2bfaa333  e868ffffff           CALL 0x2bfaa2a0
2bfaa338  83c404               ADD ESP,0x4
2bfaa33b  8bc8                 MOV ECX,EAX
2bfaa33d  ff742404             PUSH dword ptr [ESP + 0x4]
2bfaa341  e89cfaffff           CALL 0x2bfa9de2
2bfaa346  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa349 entry=2bfaa349 sig=int __fastcall FUN_2bfaa349(int * param_1)
2bfaa349  53                   PUSH EBX
2bfaa34a  56                   PUSH ESI
2bfaa34b  8d7104               LEA ESI,[ECX + 0x4]
2bfaa34e  57                   PUSH EDI
2bfaa34f  8bd9                 MOV EBX,ECX
2bfaa351  8b3e                 MOV EDI,dword ptr [ESI]
2bfaa353  85ff                 TEST EDI,EDI
2bfaa355  7417                 JZ 0x2bfaa36e
2bfaa357  6a00                 PUSH 0x0
2bfaa359  e842ffffff           CALL 0x2bfaa2a0
2bfaa35e  83c404               ADD ESP,0x4
2bfaa361  85c0                 TEST EAX,EAX
2bfaa363  7409                 JZ 0x2bfaa36e
2bfaa365  ff36                 PUSH dword ptr [ESI]
2bfaa367  8bc8                 MOV ECX,EAX
2bfaa369  e8c5c4ffff           CALL 0x2bfa6833
2bfaa36e  8b03                 MOV EAX,dword ptr [EBX]
2bfaa370  8bcb                 MOV ECX,EBX
2bfaa372  ff501c               CALL dword ptr [EAX + 0x1c]
2bfaa375  8bc7                 MOV EAX,EDI
2bfaa377  c70600000000         MOV dword ptr [ESI],0x0
2bfaa37d  5f                   POP EDI
2bfaa37e  5e                   POP ESI
2bfaa37f  5b                   POP EBX
2bfaa380  c3                   RET

; ==== FUNCTION CDC::~CDC entry=2bfaa381 sig=void __thiscall ~CDC(CDC * this)
2bfaa381  b8cba3fa2b           MOV EAX,0x2bfaa3cb
2bfaa386  e8b584ffff           CALL 0x2bfa2840
2bfaa38b  83ec04               SUB ESP,0x4
2bfaa38e  c701acdcfa2b         MOV dword ptr [ECX],0x2bfadcac
2bfaa394  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaa397  33c9                 XOR ECX,ECX
2bfaa399  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfaa39c  894dfc               MOV dword ptr [EBP + -0x4],ECX
2bfaa39f  394804               CMP dword ptr [EAX + 0x4],ECX
2bfaa3a2  740e                 JZ 0x2bfaa3b2
2bfaa3a4  8bc8                 MOV ECX,EAX
2bfaa3a6  e89effffff           CALL 0x2bfaa349
2bfaa3ab  50                   PUSH EAX
2bfaa3ac  ff15f853fb2b         CALL dword ptr [0x2bfb53f8]
2bfaa3b2  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaa3b9  e817000000           CALL 0x2bfaa3d5
2bfaa3be  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaa3c1  8be5                 MOV ESP,EBP
2bfaa3c3  64a300000000         MOV FS:[0x0],EAX
2bfaa3c9  5d                   POP EBP
2bfaa3ca  c3                   RET

; ==== FUNCTION FUN_2bfaa3cb entry=2bfaa3cb sig=undefined __cdecl FUN_2bfaa3cb(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaa3cb  b880f3fa2b           MOV EAX,0x2bfaf380
2bfaa3d0  e99b7dffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaa3d5 entry=2bfaa3d5 sig=undefined __stdcall FUN_2bfaa3d5(void)
2bfaa3d5  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaa3d8  e96e75ffff           JMP 0x2bfa194b

; ==== FUNCTION FUN_2bfaa3dd entry=2bfaa3dd sig=undefined __thiscall FUN_2bfaa3dd(void * this, undefined4 param_1)
2bfaa3dd  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfaa3e1  894108               MOV dword ptr [ECX + 0x8],EAX
2bfaa3e4  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa3e7 entry=2bfaa3e7 sig=undefined __thiscall FUN_2bfaa3e7(void * this, undefined4 param_1)
2bfaa3e7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfaa3eb  894104               MOV dword ptr [ECX + 0x4],EAX
2bfaa3ee  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa3f1 entry=2bfaa3f1 sig=undefined __fastcall FUN_2bfaa3f1(int param_1)
2bfaa3f1  c7410800000000       MOV dword ptr [ECX + 0x8],0x0
2bfaa3f8  c3                   RET

; ==== FUNCTION FUN_2bfaa3f9 entry=2bfaa3f9 sig=undefined __fastcall FUN_2bfaa3f9(int param_1)
2bfaa3f9  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
2bfaa400  c3                   RET

; ==== FUNCTION FUN_2bfaa401 entry=2bfaa401 sig=int __fastcall FUN_2bfaa401(int param_1)
2bfaa401  83ec04               SUB ESP,0x4
2bfaa404  56                   PUSH ESI
2bfaa405  8b4108               MOV EAX,dword ptr [ECX + 0x8]
2bfaa408  8bf1                 MOV ESI,ECX
2bfaa40a  85c0                 TEST EAX,EAX
2bfaa40c  740b                 JZ 0x2bfaa419
2bfaa40e  50                   PUSH EAX
2bfaa40f  ff15fc53fb2b         CALL dword ptr [0x2bfb53fc]
2bfaa415  89442404             MOV dword ptr [ESP + 0x4],EAX
2bfaa419  8b4604               MOV EAX,dword ptr [ESI + 0x4]
2bfaa41c  394608               CMP dword ptr [ESI + 0x8],EAX
2bfaa41f  7413                 JZ 0x2bfaa434
2bfaa421  50                   PUSH EAX
2bfaa422  ff15fc53fb2b         CALL dword ptr [0x2bfb53fc]
2bfaa428  85c0                 TEST EAX,EAX
2bfaa42a  7408                 JZ 0x2bfaa434
2bfaa42c  c7442404ffffffff     MOV dword ptr [ESP + 0x4],0xffffffff
2bfaa434  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfaa438  5e                   POP ESI
2bfaa439  83c404               ADD ESP,0x4
2bfaa43c  c3                   RET

; ==== FUNCTION FUN_2bfaa43d entry=2bfaa43d sig=int __thiscall FUN_2bfaa43d(void * this, int param_1)
2bfaa43d  56                   PUSH ESI
2bfaa43e  b801000000           MOV EAX,0x1
2bfaa443  8bf1                 MOV ESI,ECX
2bfaa445  8b4904               MOV ECX,dword ptr [ECX + 0x4]
2bfaa448  394e08               CMP dword ptr [ESI + 0x8],ECX
2bfaa44b  740b                 JZ 0x2bfaa458
2bfaa44d  ff742408             PUSH dword ptr [ESP + 0x8]
2bfaa451  51                   PUSH ECX
2bfaa452  ff150054fb2b         CALL dword ptr [0x2bfb5400]
2bfaa458  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
2bfaa45b  85c9                 TEST ECX,ECX
2bfaa45d  741a                 JZ 0x2bfaa479
2bfaa45f  85c0                 TEST EAX,EAX
2bfaa461  7414                 JZ 0x2bfaa477
2bfaa463  ff742408             PUSH dword ptr [ESP + 0x8]
2bfaa467  51                   PUSH ECX
2bfaa468  ff150054fb2b         CALL dword ptr [0x2bfb5400]
2bfaa46e  85c0                 TEST EAX,EAX
2bfaa470  b801000000           MOV EAX,0x1
2bfaa475  7502                 JNZ 0x2bfaa479
2bfaa477  33c0                 XOR EAX,EAX
2bfaa479  5e                   POP ESI
2bfaa47a  c20400               RET 0x4

; ==== FUNCTION CDC::SelectStockObject entry=2bfaa47d sig=CGdiObject * __thiscall SelectStockObject(CDC * this, int param_1)
2bfaa47d  55                   PUSH EBP
2bfaa47e  8bec                 MOV EBP,ESP
2bfaa480  83ec04               SUB ESP,0x4
2bfaa483  56                   PUSH ESI
2bfaa484  57                   PUSH EDI
2bfaa485  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa488  8bf1                 MOV ESI,ECX
2bfaa48a  ff150854fb2b         CALL dword ptr [0x2bfb5408]
2bfaa490  8bf8                 MOV EDI,EAX
2bfaa492  8b4604               MOV EAX,dword ptr [ESI + 0x4]
2bfaa495  394608               CMP dword ptr [ESI + 0x8],EAX
2bfaa498  740b                 JZ 0x2bfaa4a5
2bfaa49a  57                   PUSH EDI
2bfaa49b  50                   PUSH EAX
2bfaa49c  ff150454fb2b         CALL dword ptr [0x2bfb5404]
2bfaa4a2  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa4a5  8b4608               MOV EAX,dword ptr [ESI + 0x8]
2bfaa4a8  85c0                 TEST EAX,EAX
2bfaa4aa  740b                 JZ 0x2bfaa4b7
2bfaa4ac  57                   PUSH EDI
2bfaa4ad  50                   PUSH EAX
2bfaa4ae  ff150454fb2b         CALL dword ptr [0x2bfb5404]
2bfaa4b4  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa4b7  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfaa4ba  e8b5030000           CALL 0x2bfaa874
2bfaa4bf  5f                   POP EDI
2bfaa4c0  5e                   POP ESI
2bfaa4c1  8be5                 MOV ESP,EBP
2bfaa4c3  5d                   POP EBP
2bfaa4c4  c20400               RET 0x4

; ==== FUNCTION CDC::SelectObject entry=2bfaa4c7 sig=CBrush * __thiscall SelectObject(CDC * this, CBrush * param_1)
2bfaa4c7  55                   PUSH EBP
2bfaa4c8  8bec                 MOV EBP,ESP
2bfaa4ca  83ec04               SUB ESP,0x4
2bfaa4cd  56                   PUSH ESI
2bfaa4ce  57                   PUSH EDI
2bfaa4cf  8bf9                 MOV EDI,ECX
2bfaa4d1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
2bfaa4d4  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
2bfaa4d7  394f08               CMP dword ptr [EDI + 0x8],ECX
2bfaa4da  7417                 JZ 0x2bfaa4f3
2bfaa4dc  b800000000           MOV EAX,0x0
2bfaa4e1  85f6                 TEST ESI,ESI
2bfaa4e3  7403                 JZ 0x2bfaa4e8
2bfaa4e5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
2bfaa4e8  50                   PUSH EAX
2bfaa4e9  51                   PUSH ECX
2bfaa4ea  ff150454fb2b         CALL dword ptr [0x2bfb5404]
2bfaa4f0  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa4f3  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
2bfaa4f6  85c9                 TEST ECX,ECX
2bfaa4f8  7417                 JZ 0x2bfaa511
2bfaa4fa  b800000000           MOV EAX,0x0
2bfaa4ff  85f6                 TEST ESI,ESI
2bfaa501  7403                 JZ 0x2bfaa506
2bfaa503  8b4604               MOV EAX,dword ptr [ESI + 0x4]
2bfaa506  50                   PUSH EAX
2bfaa507  51                   PUSH ECX
2bfaa508  ff150454fb2b         CALL dword ptr [0x2bfb5404]
2bfaa50e  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa511  ff75fc               PUSH dword ptr [EBP + -0x4]
2bfaa514  e85b030000           CALL 0x2bfaa874
2bfaa519  5f                   POP EDI
2bfaa51a  5e                   POP ESI
2bfaa51b  8be5                 MOV ESP,EBP
2bfaa51d  5d                   POP EBP
2bfaa51e  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa521 entry=2bfaa521 sig=COLORREF __thiscall FUN_2bfaa521(void * this, COLORREF param_1)
2bfaa521  55                   PUSH EBP
2bfaa522  8bec                 MOV EBP,ESP
2bfaa524  83ec04               SUB ESP,0x4
2bfaa527  56                   PUSH ESI
2bfaa528  8b4104               MOV EAX,dword ptr [ECX + 0x4]
2bfaa52b  394108               CMP dword ptr [ECX + 0x8],EAX
2bfaa52e  8bf1                 MOV ESI,ECX
2bfaa530  740d                 JZ 0x2bfaa53f
2bfaa532  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa535  50                   PUSH EAX
2bfaa536  ff154054fb2b         CALL dword ptr [0x2bfb5440]
2bfaa53c  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa53f  8b4608               MOV EAX,dword ptr [ESI + 0x8]
2bfaa542  85c0                 TEST EAX,EAX
2bfaa544  740d                 JZ 0x2bfaa553
2bfaa546  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa549  50                   PUSH EAX
2bfaa54a  ff154054fb2b         CALL dword ptr [0x2bfb5440]
2bfaa550  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa553  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfaa556  5e                   POP ESI
2bfaa557  8be5                 MOV ESP,EBP
2bfaa559  5d                   POP EBP
2bfaa55a  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa55d entry=2bfaa55d sig=COLORREF __thiscall FUN_2bfaa55d(void * this, COLORREF param_1)
2bfaa55d  55                   PUSH EBP
2bfaa55e  8bec                 MOV EBP,ESP
2bfaa560  83ec04               SUB ESP,0x4
2bfaa563  56                   PUSH ESI
2bfaa564  8b4104               MOV EAX,dword ptr [ECX + 0x4]
2bfaa567  394108               CMP dword ptr [ECX + 0x8],EAX
2bfaa56a  8bf1                 MOV ESI,ECX
2bfaa56c  740d                 JZ 0x2bfaa57b
2bfaa56e  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa571  50                   PUSH EAX
2bfaa572  ff15dc53fb2b         CALL dword ptr [0x2bfb53dc]
2bfaa578  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa57b  8b4608               MOV EAX,dword ptr [ESI + 0x8]
2bfaa57e  85c0                 TEST EAX,EAX
2bfaa580  740d                 JZ 0x2bfaa58f
2bfaa582  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa585  50                   PUSH EAX
2bfaa586  ff15dc53fb2b         CALL dword ptr [0x2bfb53dc]
2bfaa58c  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa58f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfaa592  5e                   POP ESI
2bfaa593  8be5                 MOV ESP,EBP
2bfaa595  5d                   POP EBP
2bfaa596  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa599 entry=2bfaa599 sig=int __thiscall FUN_2bfaa599(void * this, int param_1)
2bfaa599  55                   PUSH EBP
2bfaa59a  8bec                 MOV EBP,ESP
2bfaa59c  83ec04               SUB ESP,0x4
2bfaa59f  56                   PUSH ESI
2bfaa5a0  8b4104               MOV EAX,dword ptr [ECX + 0x4]
2bfaa5a3  394108               CMP dword ptr [ECX + 0x8],EAX
2bfaa5a6  8bf1                 MOV ESI,ECX
2bfaa5a8  740d                 JZ 0x2bfaa5b7
2bfaa5aa  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa5ad  50                   PUSH EAX
2bfaa5ae  ff150c54fb2b         CALL dword ptr [0x2bfb540c]
2bfaa5b4  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa5b7  8b4608               MOV EAX,dword ptr [ESI + 0x8]
2bfaa5ba  85c0                 TEST EAX,EAX
2bfaa5bc  740d                 JZ 0x2bfaa5cb
2bfaa5be  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa5c1  50                   PUSH EAX
2bfaa5c2  ff150c54fb2b         CALL dword ptr [0x2bfb540c]
2bfaa5c8  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaa5cb  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
2bfaa5ce  5e                   POP ESI
2bfaa5cf  8be5                 MOV ESP,EBP
2bfaa5d1  5d                   POP EBP
2bfaa5d2  c20400               RET 0x4

; ==== FUNCTION FID_conflict:OffsetWindowOrg entry=2bfaa5d5 sig=LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
2bfaa5d5  55                   PUSH EBP
2bfaa5d6  8bec                 MOV EBP,ESP
2bfaa5d8  83ec08               SUB ESP,0x8
2bfaa5db  56                   PUSH ESI
2bfaa5dc  8bf1                 MOV ESI,ECX
2bfaa5de  8b4904               MOV ECX,dword ptr [ECX + 0x4]
2bfaa5e1  394e08               CMP dword ptr [ESI + 0x8],ECX
2bfaa5e4  7411                 JZ 0x2bfaa5f7
2bfaa5e6  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa5e9  50                   PUSH EAX
2bfaa5ea  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa5ed  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa5f0  51                   PUSH ECX
2bfaa5f1  ff151054fb2b         CALL dword ptr [0x2bfb5410]
2bfaa5f7  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
2bfaa5fa  85c9                 TEST ECX,ECX
2bfaa5fc  7411                 JZ 0x2bfaa60f
2bfaa5fe  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa601  50                   PUSH EAX
2bfaa602  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa605  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa608  51                   PUSH ECX
2bfaa609  ff151054fb2b         CALL dword ptr [0x2bfb5410]
2bfaa60f  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfaa612  5e                   POP ESI
2bfaa613  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfaa616  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfaa619  8902                 MOV dword ptr [EDX],EAX
2bfaa61b  8bc2                 MOV EAX,EDX
2bfaa61d  894a04               MOV dword ptr [EDX + 0x4],ECX
2bfaa620  8be5                 MOV ESP,EBP
2bfaa622  5d                   POP EBP
2bfaa623  c20c00               RET 0xc

; ==== FUNCTION FID_conflict:OffsetWindowOrg entry=2bfaa626 sig=LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
2bfaa626  55                   PUSH EBP
2bfaa627  8bec                 MOV EBP,ESP
2bfaa629  83ec08               SUB ESP,0x8
2bfaa62c  56                   PUSH ESI
2bfaa62d  8bf1                 MOV ESI,ECX
2bfaa62f  8b4904               MOV ECX,dword ptr [ECX + 0x4]
2bfaa632  394e08               CMP dword ptr [ESI + 0x8],ECX
2bfaa635  7411                 JZ 0x2bfaa648
2bfaa637  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa63a  50                   PUSH EAX
2bfaa63b  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa63e  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa641  51                   PUSH ECX
2bfaa642  ff151454fb2b         CALL dword ptr [0x2bfb5414]
2bfaa648  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
2bfaa64b  85c9                 TEST ECX,ECX
2bfaa64d  7411                 JZ 0x2bfaa660
2bfaa64f  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa652  50                   PUSH EAX
2bfaa653  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa656  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa659  51                   PUSH ECX
2bfaa65a  ff151454fb2b         CALL dword ptr [0x2bfb5414]
2bfaa660  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfaa663  5e                   POP ESI
2bfaa664  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfaa667  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfaa66a  8902                 MOV dword ptr [EDX],EAX
2bfaa66c  8bc2                 MOV EAX,EDX
2bfaa66e  894a04               MOV dword ptr [EDX + 0x4],ECX
2bfaa671  8be5                 MOV ESP,EBP
2bfaa673  5d                   POP EBP
2bfaa674  c20c00               RET 0xc

; ==== FUNCTION FID_conflict:OffsetWindowOrg entry=2bfaa677 sig=LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
2bfaa677  55                   PUSH EBP
2bfaa678  8bec                 MOV EBP,ESP
2bfaa67a  83ec08               SUB ESP,0x8
2bfaa67d  56                   PUSH ESI
2bfaa67e  8bf1                 MOV ESI,ECX
2bfaa680  8b4904               MOV ECX,dword ptr [ECX + 0x4]
2bfaa683  394e08               CMP dword ptr [ESI + 0x8],ECX
2bfaa686  7411                 JZ 0x2bfaa699
2bfaa688  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa68b  50                   PUSH EAX
2bfaa68c  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa68f  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa692  51                   PUSH ECX
2bfaa693  ff151854fb2b         CALL dword ptr [0x2bfb5418]
2bfaa699  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
2bfaa69c  85c9                 TEST ECX,ECX
2bfaa69e  7411                 JZ 0x2bfaa6b1
2bfaa6a0  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa6a3  50                   PUSH EAX
2bfaa6a4  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa6a7  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa6aa  51                   PUSH ECX
2bfaa6ab  ff151854fb2b         CALL dword ptr [0x2bfb5418]
2bfaa6b1  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfaa6b4  5e                   POP ESI
2bfaa6b5  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfaa6b8  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfaa6bb  8902                 MOV dword ptr [EDX],EAX
2bfaa6bd  8bc2                 MOV EAX,EDX
2bfaa6bf  894a04               MOV dword ptr [EDX + 0x4],ECX
2bfaa6c2  8be5                 MOV ESP,EBP
2bfaa6c4  5d                   POP EBP
2bfaa6c5  c20c00               RET 0xc

; ==== FUNCTION FID_conflict:ScaleWindowExt entry=2bfaa6c8 sig=LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
2bfaa6c8  55                   PUSH EBP
2bfaa6c9  8bec                 MOV EBP,ESP
2bfaa6cb  83ec08               SUB ESP,0x8
2bfaa6ce  56                   PUSH ESI
2bfaa6cf  8bf1                 MOV ESI,ECX
2bfaa6d1  8b4904               MOV ECX,dword ptr [ECX + 0x4]
2bfaa6d4  394e08               CMP dword ptr [ESI + 0x8],ECX
2bfaa6d7  7417                 JZ 0x2bfaa6f0
2bfaa6d9  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa6dc  50                   PUSH EAX
2bfaa6dd  ff7518               PUSH dword ptr [EBP + 0x18]
2bfaa6e0  ff7514               PUSH dword ptr [EBP + 0x14]
2bfaa6e3  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa6e6  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa6e9  51                   PUSH ECX
2bfaa6ea  ff151c54fb2b         CALL dword ptr [0x2bfb541c]
2bfaa6f0  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
2bfaa6f3  85c9                 TEST ECX,ECX
2bfaa6f5  7417                 JZ 0x2bfaa70e
2bfaa6f7  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa6fa  50                   PUSH EAX
2bfaa6fb  ff7518               PUSH dword ptr [EBP + 0x18]
2bfaa6fe  ff7514               PUSH dword ptr [EBP + 0x14]
2bfaa701  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa704  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa707  51                   PUSH ECX
2bfaa708  ff151c54fb2b         CALL dword ptr [0x2bfb541c]
2bfaa70e  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfaa711  5e                   POP ESI
2bfaa712  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfaa715  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfaa718  8902                 MOV dword ptr [EDX],EAX
2bfaa71a  8bc2                 MOV EAX,EDX
2bfaa71c  894a04               MOV dword ptr [EDX + 0x4],ECX
2bfaa71f  8be5                 MOV ESP,EBP
2bfaa721  5d                   POP EBP
2bfaa722  c21400               RET 0x14

; ==== FUNCTION FID_conflict:OffsetWindowOrg entry=2bfaa725 sig=LONG * __thiscall FID_conflict:OffsetWindowOrg(void * this, LONG * param_1, int param_2, int param_3)
2bfaa725  55                   PUSH EBP
2bfaa726  8bec                 MOV EBP,ESP
2bfaa728  83ec08               SUB ESP,0x8
2bfaa72b  56                   PUSH ESI
2bfaa72c  8bf1                 MOV ESI,ECX
2bfaa72e  8b4904               MOV ECX,dword ptr [ECX + 0x4]
2bfaa731  394e08               CMP dword ptr [ESI + 0x8],ECX
2bfaa734  7411                 JZ 0x2bfaa747
2bfaa736  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa739  50                   PUSH EAX
2bfaa73a  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa73d  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa740  51                   PUSH ECX
2bfaa741  ff152054fb2b         CALL dword ptr [0x2bfb5420]
2bfaa747  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
2bfaa74a  85c9                 TEST ECX,ECX
2bfaa74c  7411                 JZ 0x2bfaa75f
2bfaa74e  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa751  50                   PUSH EAX
2bfaa752  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa755  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa758  51                   PUSH ECX
2bfaa759  ff152054fb2b         CALL dword ptr [0x2bfb5420]
2bfaa75f  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfaa762  5e                   POP ESI
2bfaa763  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfaa766  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfaa769  8902                 MOV dword ptr [EDX],EAX
2bfaa76b  8bc2                 MOV EAX,EDX
2bfaa76d  894a04               MOV dword ptr [EDX + 0x4],ECX
2bfaa770  8be5                 MOV ESP,EBP
2bfaa772  5d                   POP EBP
2bfaa773  c20c00               RET 0xc

; ==== FUNCTION FID_conflict:ScaleWindowExt entry=2bfaa776 sig=LONG * __thiscall FID_conflict:ScaleWindowExt(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
2bfaa776  55                   PUSH EBP
2bfaa777  8bec                 MOV EBP,ESP
2bfaa779  83ec08               SUB ESP,0x8
2bfaa77c  56                   PUSH ESI
2bfaa77d  8bf1                 MOV ESI,ECX
2bfaa77f  8b4904               MOV ECX,dword ptr [ECX + 0x4]
2bfaa782  394e08               CMP dword ptr [ESI + 0x8],ECX
2bfaa785  7417                 JZ 0x2bfaa79e
2bfaa787  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa78a  50                   PUSH EAX
2bfaa78b  ff7518               PUSH dword ptr [EBP + 0x18]
2bfaa78e  ff7514               PUSH dword ptr [EBP + 0x14]
2bfaa791  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa794  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa797  51                   PUSH ECX
2bfaa798  ff152454fb2b         CALL dword ptr [0x2bfb5424]
2bfaa79e  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
2bfaa7a1  85c9                 TEST ECX,ECX
2bfaa7a3  7417                 JZ 0x2bfaa7bc
2bfaa7a5  8d45f8               LEA EAX,[EBP + -0x8]
2bfaa7a8  50                   PUSH EAX
2bfaa7a9  ff7518               PUSH dword ptr [EBP + 0x18]
2bfaa7ac  ff7514               PUSH dword ptr [EBP + 0x14]
2bfaa7af  ff7510               PUSH dword ptr [EBP + 0x10]
2bfaa7b2  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa7b5  51                   PUSH ECX
2bfaa7b6  ff152454fb2b         CALL dword ptr [0x2bfb5424]
2bfaa7bc  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfaa7bf  5e                   POP ESI
2bfaa7c0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfaa7c3  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
2bfaa7c6  8902                 MOV dword ptr [EDX],EAX
2bfaa7c8  8bc2                 MOV EAX,EDX
2bfaa7ca  894a04               MOV dword ptr [EDX + 0x4],ECX
2bfaa7cd  8be5                 MOV ESP,EBP
2bfaa7cf  5d                   POP EBP
2bfaa7d0  c21400               RET 0x14

; ==== FUNCTION FUN_2bfaa7d3 entry=2bfaa7d3 sig=undefined __thiscall FUN_2bfaa7d3(void * this, LPRECT param_1)
2bfaa7d3  ff742404             PUSH dword ptr [ESP + 0x4]
2bfaa7d7  ff7104               PUSH dword ptr [ECX + 0x4]
2bfaa7da  ff152854fb2b         CALL dword ptr [0x2bfb5428]
2bfaa7e0  c20400               RET 0x4

; ==== FUNCTION afxMapHIMAGELIST entry=2bfaa7e3 sig=CHandleMap * __cdecl afxMapHIMAGELIST(int param_1)
2bfaa7e3  b85ea8fa2b           MOV EAX,0x2bfaa85e
2bfaa7e8  e85380ffff           CALL 0x2bfa2840
2bfaa7ed  83ec04               SUB ESP,0x4
2bfaa7f0  53                   PUSH EBX
2bfaa7f1  56                   PUSH ESI
2bfaa7f2  57                   PUSH EDI
2bfaa7f3  33db                 XOR EBX,EBX
2bfaa7f5  e8e10a0000           CALL 0x2bfab2db
2bfaa7fa  395820               CMP dword ptr [EAX + 0x20],EBX
2bfaa7fd  8bf0                 MOV ESI,EAX
2bfaa7ff  7549                 JNZ 0x2bfaa84a
2bfaa801  395d08               CMP dword ptr [EBP + 0x8],EBX
2bfaa804  7444                 JZ 0x2bfaa84a
2bfaa806  68d2a1fa2b           PUSH 0x2bfaa1d2
2bfaa80b  e870c0ffff           CALL 0x2bfa6880
2bfaa810  8bf8                 MOV EDI,EAX
2bfaa812  6a44                 PUSH 0x44
2bfaa814  e87bc0ffff           CALL 0x2bfa6894
2bfaa819  83c404               ADD ESP,0x4
2bfaa81c  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfaa81f  895dfc               MOV dword ptr [EBP + -0x4],EBX
2bfaa822  3bc3                 CMP EAX,EBX
2bfaa824  7412                 JZ 0x2bfaa838
2bfaa826  6a01                 PUSH 0x1
2bfaa828  8bc8                 MOV ECX,EAX
2bfaa82a  6a04                 PUSH 0x4
2bfaa82c  680807fb2b           PUSH 0x2bfb0708
2bfaa831  e826f5ffff           CALL 0x2bfa9d5c
2bfaa836  eb02                 JMP 0x2bfaa83a
2bfaa838  33c0                 XOR EAX,EAX
2bfaa83a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaa841  57                   PUSH EDI
2bfaa842  894620               MOV dword ptr [ESI + 0x20],EAX
2bfaa845  e836c0ffff           CALL 0x2bfa6880
2bfaa84a  8b4620               MOV EAX,dword ptr [ESI + 0x20]
2bfaa84d  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfaa850  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfaa857  5f                   POP EDI
2bfaa858  5e                   POP ESI
2bfaa859  5b                   POP EBX
2bfaa85a  8be5                 MOV ESP,EBP
2bfaa85c  5d                   POP EBP
2bfaa85d  c3                   RET

; ==== FUNCTION FUN_2bfaa85e entry=2bfaa85e sig=undefined __cdecl FUN_2bfaa85e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaa85e  b8a8f3fa2b           MOV EAX,0x2bfaf3a8
2bfaa863  e90879ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaa868 entry=2bfaa868 sig=undefined __stdcall FUN_2bfaa868(void)
2bfaa868  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfaa86b  e856c0ffff           CALL 0x2bfa68c6
2bfaa870  83c404               ADD ESP,0x4
2bfaa873  c3                   RET

; ==== FUNCTION CGdiObject::FromHandle entry=2bfaa874 sig=CGdiObject * __stdcall FromHandle(void * param_1)
2bfaa874  6a01                 PUSH 0x1
2bfaa876  e868ffffff           CALL 0x2bfaa7e3
2bfaa87b  83c404               ADD ESP,0x4
2bfaa87e  8bc8                 MOV ECX,EAX
2bfaa880  ff742404             PUSH dword ptr [ESP + 0x4]
2bfaa884  e859f5ffff           CALL 0x2bfa9de2
2bfaa889  c20400               RET 0x4

; ==== FUNCTION CImageList::Detach entry=2bfaa88c sig=_IMAGELIST * __thiscall Detach(CImageList * this)
2bfaa88c  56                   PUSH ESI
2bfaa88d  57                   PUSH EDI
2bfaa88e  8d7104               LEA ESI,[ECX + 0x4]
2bfaa891  8b3e                 MOV EDI,dword ptr [ESI]
2bfaa893  85ff                 TEST EDI,EDI
2bfaa895  7417                 JZ 0x2bfaa8ae
2bfaa897  6a00                 PUSH 0x0
2bfaa899  e845ffffff           CALL 0x2bfaa7e3
2bfaa89e  83c404               ADD ESP,0x4
2bfaa8a1  8bc8                 MOV ECX,EAX
2bfaa8a3  85c9                 TEST ECX,ECX
2bfaa8a5  7407                 JZ 0x2bfaa8ae
2bfaa8a7  ff36                 PUSH dword ptr [ESI]
2bfaa8a9  e885bfffff           CALL 0x2bfa6833
2bfaa8ae  8bc7                 MOV EAX,EDI
2bfaa8b0  c70600000000         MOV dword ptr [ESI],0x0
2bfaa8b6  5f                   POP EDI
2bfaa8b7  5e                   POP ESI
2bfaa8b8  c3                   RET

; ==== FUNCTION CImageList::DeleteImageList entry=2bfaa8b9 sig=int __thiscall DeleteImageList(CImageList * this)
2bfaa8b9  83790400             CMP dword ptr [ECX + 0x4],0x0
2bfaa8bd  b800000000           MOV EAX,0x0
2bfaa8c2  740c                 JZ 0x2bfaa8d0
2bfaa8c4  e8c3ffffff           CALL 0x2bfaa88c
2bfaa8c9  50                   PUSH EAX
2bfaa8ca  ff15f453fb2b         CALL dword ptr [0x2bfb53f4]
2bfaa8d0  c3                   RET

; ==== FUNCTION AfxMessageBox entry=2bfaa8d1 sig=int __stdcall AfxMessageBox(char * param_1, uint param_2, uint param_3)
2bfaa8d1  e8d3090000           CALL 0x2bfab2a9
2bfaa8d6  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfaa8da  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfaa8de  8b4804               MOV ECX,dword ptr [EAX + 0x4]
2bfaa8e1  ff74240c             PUSH dword ptr [ESP + 0xc]
2bfaa8e5  8b01                 MOV EAX,dword ptr [ECX]
2bfaa8e7  ff9090000000         CALL dword ptr [EAX + 0x90]
2bfaa8ed  c20c00               RET 0xc

; ==== FUNCTION AfxMessageBox entry=2bfaa8f0 sig=int __stdcall AfxMessageBox(uint param_1, uint param_2, uint param_3)
2bfaa8f0  b85da9fa2b           MOV EAX,0x2bfaa95d
2bfaa8f5  e8467fffff           CALL 0x2bfa2840
2bfaa8fa  83ec08               SUB ESP,0x8
2bfaa8fd  8d4df0               LEA ECX,[EBP + -0x10]
2bfaa900  56                   PUSH ESI
2bfaa901  e882ecffff           CALL 0x2bfa9588
2bfaa906  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa909  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfaa910  8d4df0               LEA ECX,[EBP + -0x10]
2bfaa913  e841c1ffff           CALL 0x2bfa6a59
2bfaa918  8b7510               MOV ESI,dword ptr [EBP + 0x10]
2bfaa91b  83feff               CMP ESI,-0x1
2bfaa91e  7503                 JNZ 0x2bfaa923
2bfaa920  8b7508               MOV ESI,dword ptr [EBP + 0x8]
2bfaa923  e881090000           CALL 0x2bfab2a9
2bfaa928  8b4804               MOV ECX,dword ptr [EAX + 0x4]
2bfaa92b  56                   PUSH ESI
2bfaa92c  ff750c               PUSH dword ptr [EBP + 0xc]
2bfaa92f  8b31                 MOV ESI,dword ptr [ECX]
2bfaa931  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfaa934  ff9690000000         CALL dword ptr [ESI + 0x90]
2bfaa93a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaa941  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfaa944  e81e000000           CALL 0x2bfaa967
2bfaa949  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfaa94c  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfaa94f  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfaa956  5e                   POP ESI
2bfaa957  8be5                 MOV ESP,EBP
2bfaa959  5d                   POP EBP
2bfaa95a  c20c00               RET 0xc

; ==== FUNCTION FUN_2bfaa95d entry=2bfaa95d sig=undefined __cdecl FUN_2bfaa95d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaa95d  b868edfa2b           MOV EAX,0x2bfaed68
2bfaa962  e90978ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaa967 entry=2bfaa967 sig=undefined __stdcall FUN_2bfaa967(void)
2bfaa967  8d4df0               LEA ECX,[EBP + -0x10]
2bfaa96a  e9f6ecffff           JMP 0x2bfa9665

; ==== FUNCTION FUN_2bfaa96f entry=2bfaa96f sig=undefined __thiscall FUN_2bfaa96f(void * this, undefined4 * param_1)
2bfaa96f  55                   PUSH EBP
2bfaa970  8b89a0000000         MOV ECX,dword ptr [ECX + 0xa0]
2bfaa976  8bec                 MOV EBP,ESP
2bfaa978  85c9                 TEST ECX,ECX
2bfaa97a  750e                 JNZ 0x2bfaa98a
2bfaa97c  6a00                 PUSH 0x0
2bfaa97e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
2bfaa981  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
2bfaa984  8b00                 MOV EAX,dword ptr [EAX]
2bfaa986  ff10                 CALL dword ptr [EAX]
2bfaa988  eb08                 JMP 0x2bfaa992
2bfaa98a  8b01                 MOV EAX,dword ptr [ECX]
2bfaa98c  ff7508               PUSH dword ptr [EBP + 0x8]
2bfaa98f  ff5008               CALL dword ptr [EAX + 0x8]
2bfaa992  5d                   POP EBP
2bfaa993  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaa996 entry=2bfaa996 sig=undefined4 __thiscall FUN_2bfaa996(void * this, int param_1)
2bfaa996  56                   PUSH ESI
2bfaa997  57                   PUSH EDI
2bfaa998  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
2bfaa99c  8db9a0000000         LEA EDI,[ECX + 0xa0]
2bfaa9a2  81ee10e10000         SUB ESI,0xe110
2bfaa9a8  8b07                 MOV EAX,dword ptr [EDI]
2bfaa9aa  8b5008               MOV EDX,dword ptr [EAX + 0x8]
2bfaa9ad  8b01                 MOV EAX,dword ptr [ECX]
2bfaa9af  ff34b2               PUSH dword ptr [EDX + ESI*0x4]
2bfaa9b2  ff9080000000         CALL dword ptr [EAX + 0x80]
2bfaa9b8  85c0                 TEST EAX,EAX
2bfaa9ba  7507                 JNZ 0x2bfaa9c3
2bfaa9bc  8b0f                 MOV ECX,dword ptr [EDI]
2bfaa9be  56                   PUSH ESI
2bfaa9bf  8b01                 MOV EAX,dword ptr [ECX]
2bfaa9c1  ff10                 CALL dword ptr [EAX]
2bfaa9c3  b801000000           MOV EAX,0x1
2bfaa9c8  5f                   POP EDI
2bfaa9c9  5e                   POP ESI
2bfaa9ca  c20400               RET 0x4

; ==== FUNCTION AfxOleCanExitApp entry=2bfaa9cd sig=int __stdcall AfxOleCanExitApp(void)
2bfaa9cd  e8d7080000           CALL 0x2bfab2a9
2bfaa9d2  83782c01             CMP dword ptr [EAX + 0x2c],0x1
2bfaa9d6  1bc0                 SBB EAX,EAX
2bfaa9d8  f7d8                 NEG EAX
2bfaa9da  c3                   RET

; ==== FUNCTION thunk_FUN_2bfaa9e0 entry=2bfaa9db sig=undefined __stdcall thunk_FUN_2bfaa9e0(void)
2bfaa9db  e900000000           JMP 0x2bfaa9e0

; ==== FUNCTION FUN_2bfaa9e0 entry=2bfaa9e0 sig=undefined __stdcall FUN_2bfaa9e0(void)
2bfaa9e0  681801fb2b           PUSH 0x2bfb0118
2bfaa9e5  b9f819fb2b           MOV ECX,0x2bfb19f8
2bfaa9ea  e83ec0ffff           CALL 0x2bfa6a2d
2bfaa9ef  c3                   RET

; ==== FUNCTION FUN_2bfaa9f0 entry=2bfaa9f0 sig=undefined * * __stdcall FUN_2bfaa9f0(void)
2bfaa9f0  b81801fb2b           MOV EAX,0x2bfb0118
2bfaa9f5  c3                   RET

; ==== FUNCTION thunk_FUN_2bfaa9fb entry=2bfaa9f6 sig=undefined __stdcall thunk_FUN_2bfaa9fb(void)
2bfaa9f6  e900000000           JMP 0x2bfaa9fb

; ==== FUNCTION FUN_2bfaa9fb entry=2bfaa9fb sig=undefined __stdcall FUN_2bfaa9fb(void)
2bfaa9fb  683001fb2b           PUSH 0x2bfb0130
2bfaaa00  b9f019fb2b           MOV ECX,0x2bfb19f0
2bfaaa05  e823c0ffff           CALL 0x2bfa6a2d
2bfaaa0a  c3                   RET

; ==== FUNCTION FUN_2bfaaa0b entry=2bfaaa0b sig=undefined * * __stdcall FUN_2bfaaa0b(void)
2bfaaa0b  b83001fb2b           MOV EAX,0x2bfb0130
2bfaaa10  c3                   RET

; ==== FUNCTION FUN_2bfaaa11 entry=2bfaaa11 sig=undefined __stdcall FUN_2bfaaa11(void)
2bfaaa11  e805000000           CALL 0x2bfaaa1b
2bfaaa16  e980000000           JMP 0x2bfaaa9b

; ==== FUNCTION FUN_2bfaaa1b entry=2bfaaa1b sig=undefined __stdcall FUN_2bfaaa1b(void)
2bfaaa1b  b887aafa2b           MOV EAX,0x2bfaaa87
2bfaaa20  e81b7effff           CALL 0x2bfa2840
2bfaaa25  56                   PUSH ESI
2bfaaa26  b9001afb2b           MOV ECX,0x2bfb1a00
2bfaaa2b  33f6                 XOR ESI,ESI
2bfaaa2d  56                   PUSH ESI
2bfaaa2e  e8a0beffff           CALL 0x2bfa68d3
2bfaaa33  b8ffffffff           MOV EAX,0xffffffff
2bfaaa38  8975fc               MOV dword ptr [EBP + -0x4],ESI
2bfaaa3b  89350c1afb2b         MOV dword ptr [0x2bfb1a0c],ESI
2bfaaa41  8935101afb2b         MOV dword ptr [0x2bfb1a10],ESI
2bfaaa47  c705001afb2b04d5fa2b MOV dword ptr [0x2bfb1a00],0x2bfad504
2bfaaa51  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfaaa58  5e                   POP ESI
2bfaaa59  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaaa5c  c705001afb2be4d4fa2b MOV dword ptr [0x2bfb1a00],0x2bfad4e4
2bfaaa66  c705941afb2b23f00000 MOV dword ptr [0x2bfb1a94],0xf023
2bfaaa70  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaaa73  8be5                 MOV ESP,EBP
2bfaaa75  64a300000000         MOV FS:[0x0],EAX
2bfaaa7b  5d                   POP EBP
2bfaaa7c  c3                   RET

; ==== FUNCTION FUN_2bfaaa7d entry=2bfaaa7d sig=undefined __stdcall FUN_2bfaaa7d(void)
2bfaaa7d  b9001afb2b           MOV ECX,0x2bfb1a00
2bfaaa82  e9d26effff           JMP 0x2bfa1959

; ==== FUNCTION FUN_2bfaaa87 entry=2bfaaa87 sig=undefined __cdecl FUN_2bfaaa87(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaaa87  b850e7fa2b           MOV EAX,0x2bfae750
2bfaaa8c  e9df76ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaaa91 entry=2bfaaa91 sig=undefined __stdcall FUN_2bfaaa91(void)
2bfaaa91  b9001afb2b           MOV ECX,0x2bfb1a00
2bfaaa96  e9af6fffff           JMP 0x2bfa1a4a

; ==== FUNCTION FUN_2bfaaa9b entry=2bfaaa9b sig=undefined __stdcall FUN_2bfaaa9b(void)
2bfaaa9b  68a9aafa2b           PUSH 0x2bfaaaa9
2bfaaaa0  e84b7effff           CALL 0x2bfa28f0
2bfaaaa5  83c404               ADD ESP,0x4
2bfaaaa8  c3                   RET

; ==== FUNCTION FUN_2bfaaaa9 entry=2bfaaaa9 sig=undefined __stdcall FUN_2bfaaaa9(void)
2bfaaaa9  b8d6aafa2b           MOV EAX,0x2bfaaad6
2bfaaaae  e88d7dffff           CALL 0x2bfa2840
2bfaaab3  c705001afb2be4d4fa2b MOV dword ptr [0x2bfb1a00],0x2bfad4e4
2bfaaabd  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaaac4  e817000000           CALL 0x2bfaaae0
2bfaaac9  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaaacc  8be5                 MOV ESP,EBP
2bfaaace  64a300000000         MOV FS:[0x0],EAX
2bfaaad4  5d                   POP EBP
2bfaaad5  c3                   RET

; ==== FUNCTION FUN_2bfaaad6 entry=2bfaaad6 sig=undefined __cdecl FUN_2bfaaad6(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaaad6  b880e7fa2b           MOV EAX,0x2bfae780
2bfaaadb  e99076ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaaae0 entry=2bfaaae0 sig=undefined __stdcall FUN_2bfaaae0(void)
2bfaaae0  b9001afb2b           MOV ECX,0x2bfb1a00
2bfaaae5  e9606fffff           JMP 0x2bfa1a4a

; ==== FUNCTION thunk_FUN_2bfaaaef entry=2bfaaaea sig=undefined __stdcall thunk_FUN_2bfaaaef(void)
2bfaaaea  e900000000           JMP 0x2bfaaaef

; ==== FUNCTION FUN_2bfaaaef entry=2bfaaaef sig=undefined __stdcall FUN_2bfaaaef(void)
2bfaaaef  684801fb2b           PUSH 0x2bfb0148
2bfaaaf4  b9f419fb2b           MOV ECX,0x2bfb19f4
2bfaaaf9  e82fbfffff           CALL 0x2bfa6a2d
2bfaaafe  c3                   RET

; ==== FUNCTION FUN_2bfaaaff entry=2bfaaaff sig=undefined * * __stdcall FUN_2bfaaaff(void)
2bfaaaff  b84801fb2b           MOV EAX,0x2bfb0148
2bfaab04  c3                   RET

; ==== FUNCTION FUN_2bfaab05 entry=2bfaab05 sig=undefined __stdcall FUN_2bfaab05(void)
2bfaab05  e805000000           CALL 0x2bfaab0f
2bfaab0a  e980000000           JMP 0x2bfaab8f

; ==== FUNCTION FUN_2bfaab0f entry=2bfaab0f sig=undefined __stdcall FUN_2bfaab0f(void)
2bfaab0f  b87babfa2b           MOV EAX,0x2bfaab7b
2bfaab14  e8277dffff           CALL 0x2bfa2840
2bfaab19  56                   PUSH ESI
2bfaab1a  b9981afb2b           MOV ECX,0x2bfb1a98
2bfaab1f  33f6                 XOR ESI,ESI
2bfaab21  56                   PUSH ESI
2bfaab22  e8acbdffff           CALL 0x2bfa68d3
2bfaab27  b8ffffffff           MOV EAX,0xffffffff
2bfaab2c  8975fc               MOV dword ptr [EBP + -0x4],ESI
2bfaab2f  8935a41afb2b         MOV dword ptr [0x2bfb1aa4],ESI
2bfaab35  8935a81afb2b         MOV dword ptr [0x2bfb1aa8],ESI
2bfaab3b  c705981afb2b04d5fa2b MOV dword ptr [0x2bfb1a98],0x2bfad504
2bfaab45  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfaab4c  5e                   POP ESI
2bfaab4d  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaab50  c705981afb2b24d5fa2b MOV dword ptr [0x2bfb1a98],0x2bfad524
2bfaab5a  c7052c1bfb2b21f00000 MOV dword ptr [0x2bfb1b2c],0xf021
2bfaab64  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaab67  8be5                 MOV ESP,EBP
2bfaab69  64a300000000         MOV FS:[0x0],EAX
2bfaab6f  5d                   POP EBP
2bfaab70  c3                   RET

; ==== FUNCTION FUN_2bfaab71 entry=2bfaab71 sig=undefined __stdcall FUN_2bfaab71(void)
2bfaab71  b9981afb2b           MOV ECX,0x2bfb1a98
2bfaab76  e9de6dffff           JMP 0x2bfa1959

; ==== FUNCTION FUN_2bfaab7b entry=2bfaab7b sig=undefined __cdecl FUN_2bfaab7b(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaab7b  b8a8e7fa2b           MOV EAX,0x2bfae7a8
2bfaab80  e9eb75ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaab85 entry=2bfaab85 sig=undefined __stdcall FUN_2bfaab85(void)
2bfaab85  b9981afb2b           MOV ECX,0x2bfb1a98
2bfaab8a  e9bb6effff           JMP 0x2bfa1a4a

; ==== FUNCTION FUN_2bfaab8f entry=2bfaab8f sig=undefined __stdcall FUN_2bfaab8f(void)
2bfaab8f  689dabfa2b           PUSH 0x2bfaab9d
2bfaab94  e8577dffff           CALL 0x2bfa28f0
2bfaab99  83c404               ADD ESP,0x4
2bfaab9c  c3                   RET

; ==== FUNCTION FUN_2bfaab9d entry=2bfaab9d sig=undefined __stdcall FUN_2bfaab9d(void)
2bfaab9d  b8caabfa2b           MOV EAX,0x2bfaabca
2bfaaba2  e8997cffff           CALL 0x2bfa2840
2bfaaba7  c705981afb2b24d5fa2b MOV dword ptr [0x2bfb1a98],0x2bfad524
2bfaabb1  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaabb8  e817000000           CALL 0x2bfaabd4
2bfaabbd  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaabc0  8be5                 MOV ESP,EBP
2bfaabc2  64a300000000         MOV FS:[0x0],EAX
2bfaabc8  5d                   POP EBP
2bfaabc9  c3                   RET

; ==== FUNCTION FUN_2bfaabca entry=2bfaabca sig=undefined __cdecl FUN_2bfaabca(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaabca  b8d8e7fa2b           MOV EAX,0x2bfae7d8
2bfaabcf  e99c75ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaabd4 entry=2bfaabd4 sig=undefined __stdcall FUN_2bfaabd4(void)
2bfaabd4  b9981afb2b           MOV ECX,0x2bfb1a98
2bfaabd9  e96c6effff           JMP 0x2bfa1a4a

; ==== FUNCTION _AFX_THREAD_STATE::_AFX_THREAD_STATE entry=2bfaabde sig=undefined __thiscall _AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
2bfaabde  b829acfa2b           MOV EAX,0x2bfaac29
2bfaabe3  e8587cffff           CALL 0x2bfa2840
2bfaabe8  83ec04               SUB ESP,0x4
2bfaabeb  b8ffffffff           MOV EAX,0xffffffff
2bfaabf0  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfaabf7  56                   PUSH ESI
2bfaabf8  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaabfb  c7014cd5fa2b         MOV dword ptr [ECX],0x2bfad54c
2bfaac01  8981d8000000         MOV dword ptr [ECX + 0xd8],EAX
2bfaac07  c70144d5fa2b         MOV dword ptr [ECX],0x2bfad544
2bfaac0d  898104010000         MOV dword ptr [ECX + 0x104],EAX
2bfaac13  8bf1                 MOV ESI,ECX
2bfaac15  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaac18  8bc6                 MOV EAX,ESI
2bfaac1a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfaac1d  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfaac24  5e                   POP ESI
2bfaac25  8be5                 MOV ESP,EBP
2bfaac27  5d                   POP EBP
2bfaac28  c3                   RET

; ==== FUNCTION FUN_2bfaac29 entry=2bfaac29 sig=undefined __cdecl FUN_2bfaac29(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaac29  b8b8e9fa2b           MOV EAX,0x2bfae9b8
2bfaac2e  e93d75ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaac33 entry=2bfaac33 sig=undefined __stdcall FUN_2bfaac33(void)
2bfaac33  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaac36  e9756fffff           JMP 0x2bfa1bb0

; ==== FUNCTION _AFX_THREAD_STATE::`scalar_deleting_destructor' entry=2bfaac3b sig=void * __thiscall `scalar_deleting_destructor'(_AFX_THREAD_STATE * this, uint param_1)
2bfaac3b  56                   PUSH ESI
2bfaac3c  8bf1                 MOV ESI,ECX
2bfaac3e  e813000000           CALL 0x2bfaac56
2bfaac43  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfaac48  7406                 JZ 0x2bfaac50
2bfaac4a  56                   PUSH ESI
2bfaac4b  e8d2060000           CALL 0x2bfab322
2bfaac50  8bc6                 MOV EAX,ESI
2bfaac52  5e                   POP ESI
2bfaac53  c20400               RET 0x4

; ==== FUNCTION _AFX_THREAD_STATE::~_AFX_THREAD_STATE entry=2bfaac56 sig=void __thiscall ~_AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
2bfaac56  b8e1acfa2b           MOV EAX,0x2bfaace1
2bfaac5b  e8e07bffff           CALL 0x2bfa2840
2bfaac60  83ec04               SUB ESP,0x4
2bfaac63  c70144d5fa2b         MOV dword ptr [ECX],0x2bfad544
2bfaac69  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaac6c  56                   PUSH ESI
2bfaac6d  57                   PUSH EDI
2bfaac6e  33f6                 XOR ESI,ESI
2bfaac70  8db9d0000000         LEA EDI,[ECX + 0xd0]
2bfaac76  8975fc               MOV dword ptr [EBP + -0x4],ESI
2bfaac79  8b0f                 MOV ECX,dword ptr [EDI]
2bfaac7b  85c9                 TEST ECX,ECX
2bfaac7d  7412                 JZ 0x2bfaac91
2bfaac7f  8b01                 MOV EAX,dword ptr [ECX]
2bfaac81  ff505c               CALL dword ptr [EAX + 0x5c]
2bfaac84  8b0f                 MOV ECX,dword ptr [EDI]
2bfaac86  3bce                 CMP ECX,ESI
2bfaac88  7407                 JZ 0x2bfaac91
2bfaac8a  6a01                 PUSH 0x1
2bfaac8c  8b01                 MOV EAX,dword ptr [ECX]
2bfaac8e  ff5004               CALL dword ptr [EAX + 0x4]
2bfaac91  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfaac94  8b4034               MOV EAX,dword ptr [EAX + 0x34]
2bfaac97  85c0                 TEST EAX,EAX
2bfaac99  7407                 JZ 0x2bfaaca2
2bfaac9b  50                   PUSH EAX
2bfaac9c  ff158856fb2b         CALL dword ptr [0x2bfb5688]
2bfaaca2  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfaaca5  8b4030               MOV EAX,dword ptr [EAX + 0x30]
2bfaaca8  85c0                 TEST EAX,EAX
2bfaacaa  7407                 JZ 0x2bfaacb3
2bfaacac  50                   PUSH EAX
2bfaacad  ff158856fb2b         CALL dword ptr [0x2bfb5688]
2bfaacb3  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfaacb6  8b400c               MOV EAX,dword ptr [EAX + 0xc]
2bfaacb9  85c0                 TEST EAX,EAX
2bfaacbb  7409                 JZ 0x2bfaacc6
2bfaacbd  50                   PUSH EAX
2bfaacbe  e8dd77ffff           CALL 0x2bfa24a0
2bfaacc3  83c404               ADD ESP,0x4
2bfaacc6  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaaccd  e819000000           CALL 0x2bfaaceb
2bfaacd2  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaacd5  5f                   POP EDI
2bfaacd6  64a300000000         MOV FS:[0x0],EAX
2bfaacdc  5e                   POP ESI
2bfaacdd  8be5                 MOV ESP,EBP
2bfaacdf  5d                   POP EBP
2bfaace0  c3                   RET

; ==== FUNCTION FUN_2bfaace1 entry=2bfaace1 sig=undefined __cdecl FUN_2bfaace1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaace1  b8e0e9fa2b           MOV EAX,0x2bfae9e0
2bfaace6  e98574ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaaceb entry=2bfaaceb sig=undefined __stdcall FUN_2bfaaceb(void)
2bfaaceb  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaacee  e9bd6effff           JMP 0x2bfa1bb0

; ==== FUNCTION AfxGetThreadState entry=2bfaacf3 sig=_AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
2bfaacf3  68871cfa2b           PUSH 0x2bfa1c87
2bfaacf8  b9301bfb2b           MOV ECX,0x2bfb1b30
2bfaacfd  e8c9090000           CALL 0x2bfab6cb
2bfaad02  c3                   RET

; ==== FUNCTION FUN_2bfaad03 entry=2bfaad03 sig=undefined __stdcall FUN_2bfaad03(void)
2bfaad03  e805000000           CALL 0x2bfaad0d
2bfaad08  e901000000           JMP 0x2bfaad0e

; ==== FUNCTION FUN_2bfaad0d entry=2bfaad0d sig=undefined __stdcall FUN_2bfaad0d(void)
2bfaad0d  c3                   RET

; ==== FUNCTION FUN_2bfaad0e entry=2bfaad0e sig=undefined __stdcall FUN_2bfaad0e(void)
2bfaad0e  681cadfa2b           PUSH 0x2bfaad1c
2bfaad13  e8d87bffff           CALL 0x2bfa28f0
2bfaad18  83c404               ADD ESP,0x4
2bfaad1b  c3                   RET

; ==== FUNCTION FUN_2bfaad1c entry=2bfaad1c sig=undefined __stdcall FUN_2bfaad1c(void)
2bfaad1c  b83fadfa2b           MOV EAX,0x2bfaad3f
2bfaad21  e81a7bffff           CALL 0x2bfa2840
2bfaad26  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaad2d  e817000000           CALL 0x2bfaad49
2bfaad32  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaad35  8be5                 MOV ESP,EBP
2bfaad37  64a300000000         MOV FS:[0x0],EAX
2bfaad3d  5d                   POP EBP
2bfaad3e  c3                   RET

; ==== FUNCTION FUN_2bfaad3f entry=2bfaad3f sig=undefined __cdecl FUN_2bfaad3f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaad3f  b808eafa2b           MOV EAX,0x2bfaea08
2bfaad44  e92774ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaad49 entry=2bfaad49 sig=undefined __stdcall FUN_2bfaad49(void)
2bfaad49  b9301bfb2b           MOV ECX,0x2bfb1b30
2bfaad4e  e9f7090000           JMP 0x2bfab74a

; ==== FUNCTION FUN_2bfaad53 entry=2bfaad53 sig=undefined4 * __stdcall FUN_2bfaad53(void)
2bfaad53  b8dcadfa2b           MOV EAX,0x2bfaaddc
2bfaad58  e8e37affff           CALL 0x2bfa2840
2bfaad5d  83ec04               SUB ESP,0x4
2bfaad60  33c0                 XOR EAX,EAX
2bfaad62  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaad65  56                   PUSH ESI
2bfaad66  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaad69  c7014cd5fa2b         MOV dword ptr [ECX],0x2bfad54c
2bfaad6f  89411c               MOV dword ptr [ECX + 0x1c],EAX
2bfaad72  894120               MOV dword ptr [ECX + 0x20],EAX
2bfaad75  894124               MOV dword ptr [ECX + 0x24],EAX
2bfaad78  894128               MOV dword ptr [ECX + 0x28],EAX
2bfaad7b  c645fc02             MOV byte ptr [EBP + -0x4],0x2
2bfaad7f  66894118             MOV word ptr [ECX + 0x18],AX
2bfaad83  c70154d5fa2b         MOV dword ptr [ECX],0x2bfad554
2bfaad89  8a4508               MOV AL,byte ptr [EBP + 0x8]
2bfaad8c  8bf1                 MOV ESI,ECX
2bfaad8e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaad95  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfaad98  884614               MOV byte ptr [ESI + 0x14],AL
2bfaad9b  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfaada2  8bc6                 MOV EAX,ESI
2bfaada4  c746281c000000       MOV dword ptr [ESI + 0x28],0x1c
2bfaadab  c7462014000000       MOV dword ptr [ESI + 0x20],0x14
2bfaadb2  c7463001000000       MOV dword ptr [ESI + 0x30],0x1
2bfaadb9  5e                   POP ESI
2bfaadba  8be5                 MOV ESP,EBP
2bfaadbc  5d                   POP EBP
2bfaadbd  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaadc0 entry=2bfaadc0 sig=undefined __stdcall FUN_2bfaadc0(void)
2bfaadc0  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaadc3  81c138100000         ADD ECX,0x1038
2bfaadc9  e9db000000           JMP 0x2bfaaea9

; ==== FUNCTION FUN_2bfaadce entry=2bfaadce sig=undefined __stdcall FUN_2bfaadce(void)
2bfaadce  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaadd1  81c134100000         ADD ECX,0x1034
2bfaadd7  e992000000           JMP 0x2bfaae6e

; ==== FUNCTION FUN_2bfaaddc entry=2bfaaddc sig=undefined __cdecl FUN_2bfaaddc(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaaddc  b830eafa2b           MOV EAX,0x2bfaea30
2bfaade1  e98a73ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaade6 entry=2bfaade6 sig=undefined __stdcall FUN_2bfaade6(void)
2bfaade6  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaade9  e9c26dffff           JMP 0x2bfa1bb0

; ==== FUNCTION FUN_2bfaadee entry=2bfaadee sig=undefined4 __stdcall FUN_2bfaadee(void)
2bfaadee  b85caefa2b           MOV EAX,0x2bfaae5c
2bfaadf3  e8487affff           CALL 0x2bfa2840
2bfaadf8  83ec04               SUB ESP,0x4
2bfaadfb  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaadfe  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfaae05  e836000000           CALL 0x2bfaae40
2bfaae0a  c645fc00             MOV byte ptr [EBP + -0x4],0x0
2bfaae0e  e83b000000           CALL 0x2bfaae4e
2bfaae13  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaae1a  e847000000           CALL 0x2bfaae66
2bfaae1f  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfaae23  7408                 JZ 0x2bfaae2d
2bfaae25  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfaae28  e8f5040000           CALL 0x2bfab322
2bfaae2d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfaae30  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfaae33  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfaae3a  8be5                 MOV ESP,EBP
2bfaae3c  5d                   POP EBP
2bfaae3d  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaae40 entry=2bfaae40 sig=undefined __stdcall FUN_2bfaae40(void)
2bfaae40  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaae43  81c138100000         ADD ECX,0x1038
2bfaae49  e95b000000           JMP 0x2bfaaea9

; ==== FUNCTION FUN_2bfaae4e entry=2bfaae4e sig=undefined __stdcall FUN_2bfaae4e(void)
2bfaae4e  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaae51  81c134100000         ADD ECX,0x1034
2bfaae57  e912000000           JMP 0x2bfaae6e

; ==== FUNCTION FUN_2bfaae5c entry=2bfaae5c sig=undefined __cdecl FUN_2bfaae5c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaae5c  b868eafa2b           MOV EAX,0x2bfaea68
2bfaae61  e90a73ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaae66 entry=2bfaae66 sig=undefined __stdcall FUN_2bfaae66(void)
2bfaae66  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaae69  e9426dffff           JMP 0x2bfa1bb0

; ==== FUNCTION FUN_2bfaae6e entry=2bfaae6e sig=undefined __stdcall FUN_2bfaae6e(void)
2bfaae6e  b897aefa2b           MOV EAX,0x2bfaae97
2bfaae73  e8c879ffff           CALL 0x2bfa2840
2bfaae78  83ec04               SUB ESP,0x4
2bfaae7b  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaae7e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaae85  e817000000           CALL 0x2bfaaea1
2bfaae8a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaae8d  8be5                 MOV ESP,EBP
2bfaae8f  64a300000000         MOV FS:[0x0],EAX
2bfaae95  5d                   POP EBP
2bfaae96  c3                   RET

; ==== FUNCTION FUN_2bfaae97 entry=2bfaae97 sig=undefined __cdecl FUN_2bfaae97(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaae97  b8a0eafa2b           MOV EAX,0x2bfaeaa0
2bfaae9c  e9cf72ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaaea1 entry=2bfaaea1 sig=undefined __stdcall FUN_2bfaaea1(void)
2bfaaea1  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaaea4  e9d0090000           JMP 0x2bfab879

; ==== FUNCTION FUN_2bfaaea9 entry=2bfaaea9 sig=undefined __stdcall FUN_2bfaaea9(void)
2bfaaea9  b8d2aefa2b           MOV EAX,0x2bfaaed2
2bfaaeae  e88d79ffff           CALL 0x2bfa2840
2bfaaeb3  83ec04               SUB ESP,0x4
2bfaaeb6  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaaeb9  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaaec0  e817000000           CALL 0x2bfaaedc
2bfaaec5  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaaec8  8be5                 MOV ESP,EBP
2bfaaeca  64a300000000         MOV FS:[0x0],EAX
2bfaaed0  5d                   POP EBP
2bfaaed1  c3                   RET

; ==== FUNCTION FUN_2bfaaed2 entry=2bfaaed2 sig=undefined __cdecl FUN_2bfaaed2(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaaed2  b8c8eafa2b           MOV EAX,0x2bfaeac8
2bfaaed7  e99472ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaaedc entry=2bfaaedc sig=undefined __stdcall FUN_2bfaaedc(void)
2bfaaedc  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaaedf  e966080000           JMP 0x2bfab74a

; ==== FUNCTION FUN_2bfaaee4 entry=2bfaaee4 sig=undefined4 * __stdcall FUN_2bfaaee4(void)
2bfaaee4  b82daffa2b           MOV EAX,0x2bfaaf2d
2bfaaee9  e85279ffff           CALL 0x2bfa2840
2bfaaeee  83ec04               SUB ESP,0x4
2bfaaef1  33c0                 XOR EAX,EAX
2bfaaef3  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaaef6  56                   PUSH ESI
2bfaaef7  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaaefa  c7014cd5fa2b         MOV dword ptr [ECX],0x2bfad54c
2bfaaf00  89410c               MOV dword ptr [ECX + 0xc],EAX
2bfaaf03  894110               MOV dword ptr [ECX + 0x10],EAX
2bfaaf06  8bc1                 MOV EAX,ECX
2bfaaf08  c7015cd5fa2b         MOV dword ptr [ECX],0x2bfad55c
2bfaaf0e  c7411018000000       MOV dword ptr [ECX + 0x10],0x18
2bfaaf15  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaaf1c  8bf1                 MOV ESI,ECX
2bfaaf1e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfaaf21  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfaaf28  5e                   POP ESI
2bfaaf29  8be5                 MOV ESP,EBP
2bfaaf2b  5d                   POP EBP
2bfaaf2c  c3                   RET

; ==== FUNCTION FUN_2bfaaf2d entry=2bfaaf2d sig=undefined __cdecl FUN_2bfaaf2d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaaf2d  b8f0eafa2b           MOV EAX,0x2bfaeaf0
2bfaaf32  e93972ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaaf37 entry=2bfaaf37 sig=undefined __stdcall FUN_2bfaaf37(void)
2bfaaf37  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaaf3a  e9716cffff           JMP 0x2bfa1bb0

; ==== FUNCTION _AFX_OLE_STATE::`scalar_deleting_destructor' entry=2bfaaf3f sig=void * __thiscall `scalar_deleting_destructor'(_AFX_OLE_STATE * this, uint param_1)
2bfaaf3f  56                   PUSH ESI
2bfaaf40  8bf1                 MOV ESI,ECX
2bfaaf42  e813000000           CALL 0x2bfaaf5a
2bfaaf47  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfaaf4c  7406                 JZ 0x2bfaaf54
2bfaaf4e  56                   PUSH ESI
2bfaaf4f  e8ce030000           CALL 0x2bfab322
2bfaaf54  8bc6                 MOV EAX,ESI
2bfaaf56  5e                   POP ESI
2bfaaf57  c20400               RET 0x4

; ==== FUNCTION _AFX_OLE_STATE::~_AFX_OLE_STATE entry=2bfaaf5a sig=void __thiscall ~_AFX_OLE_STATE(_AFX_OLE_STATE * this)
2bfaaf5a  b889affa2b           MOV EAX,0x2bfaaf89
2bfaaf5f  e8dc78ffff           CALL 0x2bfa2840
2bfaaf64  83ec04               SUB ESP,0x4
2bfaaf67  c7015cd5fa2b         MOV dword ptr [ECX],0x2bfad55c
2bfaaf6d  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaaf74  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaaf77  e817000000           CALL 0x2bfaaf93
2bfaaf7c  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfaaf7f  8be5                 MOV ESP,EBP
2bfaaf81  64a300000000         MOV FS:[0x0],EAX
2bfaaf87  5d                   POP EBP
2bfaaf88  c3                   RET

; ==== FUNCTION FUN_2bfaaf89 entry=2bfaaf89 sig=undefined __cdecl FUN_2bfaaf89(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaaf89  b818ebfa2b           MOV EAX,0x2bfaeb18
2bfaaf8e  e9dd71ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaaf93 entry=2bfaaf93 sig=undefined __stdcall FUN_2bfaaf93(void)
2bfaaf93  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaaf96  e9156cffff           JMP 0x2bfa1bb0

; ==== FUNCTION FUN_2bfaaf9b entry=2bfaaf9b sig=undefined4 * __stdcall FUN_2bfaaf9b(void)
2bfaaf9b  b8ebaffa2b           MOV EAX,0x2bfaafeb
2bfaafa0  e89b78ffff           CALL 0x2bfa2840
2bfaafa5  83ec04               SUB ESP,0x4
2bfaafa8  33c0                 XOR EAX,EAX
2bfaafaa  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfaafad  56                   PUSH ESI
2bfaafae  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfaafb1  c7014cd5fa2b         MOV dword ptr [ECX],0x2bfad54c
2bfaafb7  894108               MOV dword ptr [ECX + 0x8],EAX
2bfaafba  89410c               MOV dword ptr [ECX + 0xc],EAX
2bfaafbd  c70164d5fa2b         MOV dword ptr [ECX],0x2bfad564
2bfaafc3  8bf1                 MOV ESI,ECX
2bfaafc5  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfaafcc  8bc6                 MOV EAX,ESI
2bfaafce  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfaafd1  c7460c54000000       MOV dword ptr [ESI + 0xc],0x54
2bfaafd8  c746287868fa2b       MOV dword ptr [ESI + 0x28],0x2bfa6878
2bfaafdf  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfaafe6  5e                   POP ESI
2bfaafe7  8be5                 MOV ESP,EBP
2bfaafe9  5d                   POP EBP
2bfaafea  c3                   RET

; ==== FUNCTION FUN_2bfaafeb entry=2bfaafeb sig=undefined __cdecl FUN_2bfaafeb(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfaafeb  b840ebfa2b           MOV EAX,0x2bfaeb40
2bfaaff0  e97b71ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfaaff5 entry=2bfaaff5 sig=undefined __stdcall FUN_2bfaaff5(void)
2bfaaff5  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfaaff8  e9b36bffff           JMP 0x2bfa1bb0

; ==== FUNCTION FUN_2bfaaffd entry=2bfaaffd sig=void * __thiscall FUN_2bfaaffd(void * this, byte param_1)
2bfaaffd  56                   PUSH ESI
2bfaaffe  8bf1                 MOV ESI,ECX
2bfab000  e813000000           CALL 0x2bfab018
2bfab005  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfab00a  7406                 JZ 0x2bfab012
2bfab00c  56                   PUSH ESI
2bfab00d  e810030000           CALL 0x2bfab322
2bfab012  8bc6                 MOV EAX,ESI
2bfab014  5e                   POP ESI
2bfab015  c20400               RET 0x4

; ==== FUNCTION FUN_2bfab018 entry=2bfab018 sig=undefined __stdcall FUN_2bfab018(void)
2bfab018  b87cb1fa2b           MOV EAX,0x2bfab17c
2bfab01d  e81e78ffff           CALL 0x2bfa2840
2bfab022  83ec08               SUB ESP,0x8
2bfab025  c70164d5fa2b         MOV dword ptr [ECX],0x2bfad564
2bfab02b  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfab032  8b4114               MOV EAX,dword ptr [ECX + 0x14]
2bfab035  894dec               MOV dword ptr [EBP + -0x14],ECX
2bfab038  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfab03b  85c0                 TEST EAX,EAX
2bfab03d  741d                 JZ 0x2bfab05c
2bfab03f  c645fc01             MOV byte ptr [EBP + -0x4],0x1
2bfab043  e8d5000000           CALL 0x2bfab11d
2bfab048  c645fc00             MOV byte ptr [EBP + -0x4],0x0
2bfab04c  e8d7000000           CALL 0x2bfab128
2bfab051  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfab054  e86db8ffff           CALL 0x2bfa68c6
2bfab059  83c404               ADD ESP,0x4
2bfab05c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfab05f  8b4818               MOV ECX,dword ptr [EAX + 0x18]
2bfab062  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfab065  85c9                 TEST ECX,ECX
2bfab067  741d                 JZ 0x2bfab086
2bfab069  c645fc03             MOV byte ptr [EBP + -0x4],0x3
2bfab06d  e8be000000           CALL 0x2bfab130
2bfab072  c645fc00             MOV byte ptr [EBP + -0x4],0x0
2bfab076  e8c0000000           CALL 0x2bfab13b
2bfab07b  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfab07e  e843b8ffff           CALL 0x2bfa68c6
2bfab083  83c404               ADD ESP,0x4
2bfab086  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfab089  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
2bfab08c  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfab08f  85c9                 TEST ECX,ECX
2bfab091  741d                 JZ 0x2bfab0b0
2bfab093  c645fc05             MOV byte ptr [EBP + -0x4],0x5
2bfab097  e8a7000000           CALL 0x2bfab143
2bfab09c  c645fc00             MOV byte ptr [EBP + -0x4],0x0
2bfab0a0  e8a9000000           CALL 0x2bfab14e
2bfab0a5  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfab0a8  e819b8ffff           CALL 0x2bfa68c6
2bfab0ad  83c404               ADD ESP,0x4
2bfab0b0  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfab0b3  8b4820               MOV ECX,dword ptr [EAX + 0x20]
2bfab0b6  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfab0b9  85c9                 TEST ECX,ECX
2bfab0bb  741d                 JZ 0x2bfab0da
2bfab0bd  c645fc07             MOV byte ptr [EBP + -0x4],0x7
2bfab0c1  e890000000           CALL 0x2bfab156
2bfab0c6  c645fc00             MOV byte ptr [EBP + -0x4],0x0
2bfab0ca  e892000000           CALL 0x2bfab161
2bfab0cf  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfab0d2  e8efb7ffff           CALL 0x2bfa68c6
2bfab0d7  83c404               ADD ESP,0x4
2bfab0da  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfab0dd  8b4824               MOV ECX,dword ptr [EAX + 0x24]
2bfab0e0  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfab0e3  85c9                 TEST ECX,ECX
2bfab0e5  741d                 JZ 0x2bfab104
2bfab0e7  c645fc09             MOV byte ptr [EBP + -0x4],0x9
2bfab0eb  e879000000           CALL 0x2bfab169
2bfab0f0  c645fc00             MOV byte ptr [EBP + -0x4],0x0
2bfab0f4  e87b000000           CALL 0x2bfab174
2bfab0f9  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfab0fc  e8c5b7ffff           CALL 0x2bfa68c6
2bfab101  83c404               ADD ESP,0x4
2bfab104  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfab10b  e876000000           CALL 0x2bfab186
2bfab110  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfab113  8be5                 MOV ESP,EBP
2bfab115  64a300000000         MOV FS:[0x0],EAX
2bfab11b  5d                   POP EBP
2bfab11c  c3                   RET

; ==== FUNCTION FUN_2bfab11d entry=2bfab11d sig=undefined __stdcall FUN_2bfab11d(void)
2bfab11d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab120  83c11c               ADD ECX,0x1c
2bfab123  e997b5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab128 entry=2bfab128 sig=undefined __stdcall FUN_2bfab128(void)
2bfab128  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab12b  e98fb5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab130 entry=2bfab130 sig=undefined __stdcall FUN_2bfab130(void)
2bfab130  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab133  83c11c               ADD ECX,0x1c
2bfab136  e984b5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab13b entry=2bfab13b sig=undefined __stdcall FUN_2bfab13b(void)
2bfab13b  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab13e  e97cb5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab143 entry=2bfab143 sig=undefined __stdcall FUN_2bfab143(void)
2bfab143  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab146  83c11c               ADD ECX,0x1c
2bfab149  e971b5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab14e entry=2bfab14e sig=undefined __stdcall FUN_2bfab14e(void)
2bfab14e  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab151  e969b5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab156 entry=2bfab156 sig=undefined __stdcall FUN_2bfab156(void)
2bfab156  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab159  83c11c               ADD ECX,0x1c
2bfab15c  e95eb5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab161 entry=2bfab161 sig=undefined __stdcall FUN_2bfab161(void)
2bfab161  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab164  e956b5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab169 entry=2bfab169 sig=undefined __stdcall FUN_2bfab169(void)
2bfab169  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab16c  83c11c               ADD ECX,0x1c
2bfab16f  e94bb5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab174 entry=2bfab174 sig=undefined __stdcall FUN_2bfab174(void)
2bfab174  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab177  e943b5ffff           JMP 0x2bfa66bf

; ==== FUNCTION FUN_2bfab17c entry=2bfab17c sig=undefined __cdecl FUN_2bfab17c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfab17c  b868ebfa2b           MOV EAX,0x2bfaeb68
2bfab181  e9ea6fffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfab186 entry=2bfab186 sig=undefined __stdcall FUN_2bfab186(void)
2bfab186  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
2bfab189  e9226affff           JMP 0x2bfa1bb0

; ==== FUNCTION FUN_2bfab18e entry=2bfab18e sig=undefined __stdcall FUN_2bfab18e(void)
2bfab18e  e805000000           CALL 0x2bfab198
2bfab193  e901000000           JMP 0x2bfab199

; ==== FUNCTION FUN_2bfab198 entry=2bfab198 sig=undefined __stdcall FUN_2bfab198(void)
2bfab198  c3                   RET

; ==== FUNCTION FUN_2bfab199 entry=2bfab199 sig=undefined __stdcall FUN_2bfab199(void)
2bfab199  68a7b1fa2b           PUSH 0x2bfab1a7
2bfab19e  e84d77ffff           CALL 0x2bfa28f0
2bfab1a3  83c404               ADD ESP,0x4
2bfab1a6  c3                   RET

; ==== FUNCTION FUN_2bfab1a7 entry=2bfab1a7 sig=undefined __stdcall FUN_2bfab1a7(void)
2bfab1a7  b8cab1fa2b           MOV EAX,0x2bfab1ca
2bfab1ac  e88f76ffff           CALL 0x2bfa2840
2bfab1b1  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfab1b8  e817000000           CALL 0x2bfab1d4
2bfab1bd  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfab1c0  8be5                 MOV ESP,EBP
2bfab1c2  64a300000000         MOV FS:[0x0],EAX
2bfab1c8  5d                   POP EBP
2bfab1c9  c3                   RET

; ==== FUNCTION FUN_2bfab1ca entry=2bfab1ca sig=undefined __cdecl FUN_2bfab1ca(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfab1ca  b8e0ebfa2b           MOV EAX,0x2bfaebe0
2bfab1cf  e99c6fffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfab1d4 entry=2bfab1d4 sig=undefined __stdcall FUN_2bfab1d4(void)
2bfab1d4  b9341bfb2b           MOV ECX,0x2bfb1b34
2bfab1d9  e99b060000           JMP 0x2bfab879

; ==== FUNCTION FUN_2bfab1de entry=2bfab1de sig=undefined __stdcall FUN_2bfab1de(void)
2bfab1de  683b1bfa2b           PUSH 0x2bfa1b3b
2bfab1e3  b9341bfb2b           MOV ECX,0x2bfb1b34
2bfab1e8  e883050000           CALL 0x2bfab770
2bfab1ed  c3                   RET

; ==== FUNCTION FUN_2bfab1ee entry=2bfab1ee sig=undefined __stdcall FUN_2bfab1ee(void)
2bfab1ee  b848b2fa2b           MOV EAX,0x2bfab248
2bfab1f3  e84876ffff           CALL 0x2bfa2840
2bfab1f8  83ec04               SUB ESP,0x4
2bfab1fb  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfab1fe  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfab205  e822000000           CALL 0x2bfab22c
2bfab20a  c645fc00             MOV byte ptr [EBP + -0x4],0x0
2bfab20e  e827000000           CALL 0x2bfab23a
2bfab213  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfab21a  e833000000           CALL 0x2bfab252
2bfab21f  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfab222  8be5                 MOV ESP,EBP
2bfab224  64a300000000         MOV FS:[0x0],EAX
2bfab22a  5d                   POP EBP
2bfab22b  c3                   RET

; ==== FUNCTION FUN_2bfab22c entry=2bfab22c sig=undefined __stdcall FUN_2bfab22c(void)
2bfab22c  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab22f  81c138100000         ADD ECX,0x1038
2bfab235  e96ffcffff           JMP 0x2bfaaea9

; ==== FUNCTION FUN_2bfab23a entry=2bfab23a sig=undefined __stdcall FUN_2bfab23a(void)
2bfab23a  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab23d  81c134100000         ADD ECX,0x1034
2bfab243  e926fcffff           JMP 0x2bfaae6e

; ==== FUNCTION FUN_2bfab248 entry=2bfab248 sig=undefined __cdecl FUN_2bfab248(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfab248  b838ecfa2b           MOV EAX,0x2bfaec38
2bfab24d  e91e6fffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfab252 entry=2bfab252 sig=undefined __stdcall FUN_2bfab252(void)
2bfab252  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab255  e95669ffff           JMP 0x2bfa1bb0

; ==== FUNCTION FUN_2bfab25a entry=2bfab25a sig=undefined4 __stdcall FUN_2bfab25a(void)
2bfab25a  b897b2fa2b           MOV EAX,0x2bfab297
2bfab25f  e8dc75ffff           CALL 0x2bfa2840
2bfab264  83ec04               SUB ESP,0x4
2bfab267  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfab26a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfab271  e82b000000           CALL 0x2bfab2a1
2bfab276  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfab27a  7408                 JZ 0x2bfab284
2bfab27c  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfab27f  e89e000000           CALL 0x2bfab322
2bfab284  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfab287  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfab28a  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfab291  8be5                 MOV ESP,EBP
2bfab293  5d                   POP EBP
2bfab294  c20400               RET 0x4

; ==== FUNCTION FUN_2bfab297 entry=2bfab297 sig=undefined __cdecl FUN_2bfab297(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfab297  b870ecfa2b           MOV EAX,0x2bfaec70
2bfab29c  e9cf6effff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfab2a1 entry=2bfab2a1 sig=undefined __stdcall FUN_2bfab2a1(void)
2bfab2a1  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab2a4  e945ffffff           JMP 0x2bfab1ee

; ==== FUNCTION FUN_2bfab2a9 entry=2bfab2a9 sig=undefined __stdcall FUN_2bfab2a9(void)
2bfab2a9  68871cfa2b           PUSH 0x2bfa1c87
2bfab2ae  b9301bfb2b           MOV ECX,0x2bfb1b30
2bfab2b3  e813040000           CALL 0x2bfab6cb
2bfab2b8  8b4004               MOV EAX,dword ptr [EAX + 0x4]
2bfab2bb  85c0                 TEST EAX,EAX
2bfab2bd  7505                 JNZ 0x2bfab2c4
2bfab2bf  e91affffff           JMP 0x2bfab1de
2bfab2c4  c3                   RET

; ==== FUNCTION FUN_2bfab2c5 entry=2bfab2c5 sig=undefined __stdcall FUN_2bfab2c5(void)
2bfab2c5  e8dfffffff           CALL 0x2bfab2a9
2bfab2ca  8d8834100000         LEA ECX,[EAX + 0x1034]
2bfab2d0  68d31bfa2b           PUSH 0x2bfa1bd3
2bfab2d5  e896040000           CALL 0x2bfab770
2bfab2da  c3                   RET

; ==== FUNCTION AfxGetModuleThreadState entry=2bfab2db sig=AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
2bfab2db  e8c9ffffff           CALL 0x2bfab2a9
2bfab2e0  8d8838100000         LEA ECX,[EAX + 0x1038]
2bfab2e6  682d1cfa2b           PUSH 0x2bfa1c2d
2bfab2eb  e8db030000           CALL 0x2bfab6cb
2bfab2f0  c3                   RET

; ==== FUNCTION FUN_2bfab2f1 entry=2bfab2f1 sig=undefined __thiscall FUN_2bfab2f1(void * this, int param_1)
2bfab2f1  56                   PUSH ESI
2bfab2f2  8b11                 MOV EDX,dword ptr [ECX]
2bfab2f4  8b7104               MOV ESI,dword ptr [ECX + 0x4]
2bfab2f7  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfab2fb  891406               MOV dword ptr [ESI + EAX*0x1],EDX
2bfab2fe  5e                   POP ESI
2bfab2ff  8901                 MOV dword ptr [ECX],EAX
2bfab301  c20400               RET 0x4

; ==== FUNCTION CNoTrackObject::operator_new entry=2bfab304 sig=void * __stdcall operator_new(uint param_1)
2bfab304  56                   PUSH ESI
2bfab305  ff742408             PUSH dword ptr [ESP + 0x8]
2bfab309  6a40                 PUSH 0x40
2bfab30b  ff15cc54fb2b         CALL dword ptr [0x2bfb54cc]
2bfab311  8bf0                 MOV ESI,EAX
2bfab313  85f6                 TEST ESI,ESI
2bfab315  7505                 JNZ 0x2bfab31c
2bfab317  e846b2ffff           CALL 0x2bfa6562
2bfab31c  8bc6                 MOV EAX,ESI
2bfab31e  5e                   POP ESI
2bfab31f  c20400               RET 0x4

; ==== FUNCTION CNoTrackObject::operator_delete entry=2bfab322 sig=void __stdcall operator_delete(void * param_1)
2bfab322  8b442404             MOV EAX,dword ptr [ESP + 0x4]
2bfab326  85c0                 TEST EAX,EAX
2bfab328  7407                 JZ 0x2bfab331
2bfab32a  50                   PUSH EAX
2bfab32b  ff15c854fb2b         CALL dword ptr [0x2bfb54c8]
2bfab331  c20400               RET 0x4

; ==== FUNCTION FUN_2bfab334 entry=2bfab334 sig=DWORD * __thiscall FUN_2bfab334(void * this, int param_1)
2bfab334  56                   PUSH ESI
2bfab335  33c0                 XOR EAX,EAX
2bfab337  894118               MOV dword ptr [ECX + 0x18],EAX
2bfab33a  894108               MOV dword ptr [ECX + 0x8],EAX
2bfab33d  894110               MOV dword ptr [ECX + 0x10],EAX
2bfab340  894114               MOV dword ptr [ECX + 0x14],EAX
2bfab343  894104               MOV dword ptr [ECX + 0x4],EAX
2bfab346  39442408             CMP dword ptr [ESP + 0x8],EAX
2bfab34a  c7411c04000000       MOV dword ptr [ECX + 0x1c],0x4
2bfab351  c7410c01000000       MOV dword ptr [ECX + 0xc],0x1
2bfab358  8bf1                 MOV ESI,ECX
2bfab35a  7414                 JZ 0x2bfab370
2bfab35c  ff15c054fb2b         CALL dword ptr [0x2bfb54c0]
2bfab362  8906                 MOV dword ptr [ESI],EAX
2bfab364  83f8ff               CMP EAX,-0x1
2bfab367  750d                 JNZ 0x2bfab376
2bfab369  e8f4b1ffff           CALL 0x2bfa6562
2bfab36e  eb06                 JMP 0x2bfab376
2bfab370  c706ffffffff         MOV dword ptr [ESI],0xffffffff
2bfab376  8d4620               LEA EAX,[ESI + 0x20]
2bfab379  50                   PUSH EAX
2bfab37a  ff15c454fb2b         CALL dword ptr [0x2bfb54c4]
2bfab380  8bc6                 MOV EAX,ESI
2bfab382  5e                   POP ESI
2bfab383  c20400               RET 0x4

; ==== FUNCTION FUN_2bfab386 entry=2bfab386 sig=int __fastcall FUN_2bfab386(int param_1)
2bfab386  53                   PUSH EBX
2bfab387  56                   PUSH ESI
2bfab388  8d4120               LEA EAX,[ECX + 0x20]
2bfab38b  57                   PUSH EDI
2bfab38c  55                   PUSH EBP
2bfab38d  8bf1                 MOV ESI,ECX
2bfab38f  50                   PUSH EAX
2bfab390  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfab396  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
2bfab399  8b7e0c               MOV EDI,dword ptr [ESI + 0xc]
2bfab39c  3bfb                 CMP EDI,EBX
2bfab39e  7d0d                 JGE 0x2bfab3ad
2bfab3a0  8b4614               MOV EAX,dword ptr [ESI + 0x14]
2bfab3a3  f604f801             TEST byte ptr [EAX + EDI*0x8],0x1
2bfab3a7  0f84b5000000         JZ 0x2bfab462
2bfab3ad  bf01000000           MOV EDI,0x1
2bfab3b2  3bfb                 CMP EDI,EBX
2bfab3b4  7d1b                 JGE 0x2bfab3d1
2bfab3b6  8b4614               MOV EAX,dword ptr [ESI + 0x14]
2bfab3b9  83c008               ADD EAX,0x8
2bfab3bc  f60001               TEST byte ptr [EAX],0x1
2bfab3bf  7408                 JZ 0x2bfab3c9
2bfab3c1  83c008               ADD EAX,0x8
2bfab3c4  47                   INC EDI
2bfab3c5  3bfb                 CMP EDI,EBX
2bfab3c7  7cf3                 JL 0x2bfab3bc
2bfab3c9  3bfb                 CMP EDI,EBX
2bfab3cb  0f8c91000000         JL 0x2bfab462
2bfab3d1  83c320               ADD EBX,0x20
2bfab3d4  8b4614               MOV EAX,dword ptr [ESI + 0x14]
2bfab3d7  85c0                 TEST EAX,EAX
2bfab3d9  7515                 JNZ 0x2bfab3f0
2bfab3db  8d04dd00000000       LEA EAX,[EBX*0x8 + 0x0]
2bfab3e2  50                   PUSH EAX
2bfab3e3  6802200000           PUSH 0x2002
2bfab3e8  ff154455fb2b         CALL dword ptr [0x2bfb5544]
2bfab3ee  eb24                 JMP 0x2bfab414
2bfab3f0  50                   PUSH EAX
2bfab3f1  ff155855fb2b         CALL dword ptr [0x2bfb5558]
2bfab3f7  50                   PUSH EAX
2bfab3f8  8be8                 MOV EBP,EAX
2bfab3fa  ff15b454fb2b         CALL dword ptr [0x2bfb54b4]
2bfab400  6802200000           PUSH 0x2002
2bfab405  8d04dd00000000       LEA EAX,[EBX*0x8 + 0x0]
2bfab40c  50                   PUSH EAX
2bfab40d  55                   PUSH EBP
2bfab40e  ff154855fb2b         CALL dword ptr [0x2bfb5548]
2bfab414  8be8                 MOV EBP,EAX
2bfab416  85ed                 TEST EBP,EBP
2bfab418  751f                 JNZ 0x2bfab439
2bfab41a  ff7614               PUSH dword ptr [ESI + 0x14]
2bfab41d  ff155855fb2b         CALL dword ptr [0x2bfb5558]
2bfab423  50                   PUSH EAX
2bfab424  ff154c55fb2b         CALL dword ptr [0x2bfb554c]
2bfab42a  8d4620               LEA EAX,[ESI + 0x20]
2bfab42d  50                   PUSH EAX
2bfab42e  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab434  e829b1ffff           CALL 0x2bfa6562
2bfab439  55                   PUSH EBP
2bfab43a  ff154c55fb2b         CALL dword ptr [0x2bfb554c]
2bfab440  8be8                 MOV EBP,EAX
2bfab442  8bcb                 MOV ECX,EBX
2bfab444  8b4608               MOV EAX,dword ptr [ESI + 0x8]
2bfab447  2bc8                 SUB ECX,EAX
2bfab449  8d44c500             LEA EAX,[EBP + EAX*0x8]
2bfab44d  c1e103               SHL ECX,0x3
2bfab450  51                   PUSH ECX
2bfab451  6a00                 PUSH 0x0
2bfab453  50                   PUSH EAX
2bfab454  e89776ffff           CALL 0x2bfa2af0
2bfab459  83c40c               ADD ESP,0xc
2bfab45c  895e08               MOV dword ptr [ESI + 0x8],EBX
2bfab45f  896e14               MOV dword ptr [ESI + 0x14],EBP
2bfab462  397e10               CMP dword ptr [ESI + 0x10],EDI
2bfab465  7f06                 JG 0x2bfab46d
2bfab467  8d4701               LEA EAX,[EDI + 0x1]
2bfab46a  894610               MOV dword ptr [ESI + 0x10],EAX
2bfab46d  8b4614               MOV EAX,dword ptr [ESI + 0x14]
2bfab470  8d5701               LEA EDX,[EDI + 0x1]
2bfab473  83c620               ADD ESI,0x20
2bfab476  800cf801             OR byte ptr [EAX + EDI*0x8],0x1
2bfab47a  56                   PUSH ESI
2bfab47b  8956ec               MOV dword ptr [ESI + -0x14],EDX
2bfab47e  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab484  8bc7                 MOV EAX,EDI
2bfab486  5d                   POP EBP
2bfab487  5f                   POP EDI
2bfab488  5e                   POP ESI
2bfab489  5b                   POP EBX
2bfab48a  c3                   RET

; ==== FUNCTION FUN_2bfab48b entry=2bfab48b sig=undefined __thiscall FUN_2bfab48b(void * this, int param_1)
2bfab48b  55                   PUSH EBP
2bfab48c  8bec                 MOV EBP,ESP
2bfab48e  53                   PUSH EBX
2bfab48f  56                   PUSH ESI
2bfab490  57                   PUSH EDI
2bfab491  8d4120               LEA EAX,[ECX + 0x20]
2bfab494  8bf1                 MOV ESI,ECX
2bfab496  50                   PUSH EAX
2bfab497  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfab49d  8b5e18               MOV EBX,dword ptr [ESI + 0x18]
2bfab4a0  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
2bfab4a3  85db                 TEST EBX,EBX
2bfab4a5  7426                 JZ 0x2bfab4cd
2bfab4a7  397b08               CMP dword ptr [EBX + 0x8],EDI
2bfab4aa  7e1a                 JLE 0x2bfab4c6
2bfab4ac  8b430c               MOV EAX,dword ptr [EBX + 0xc]
2bfab4af  8b0cb8               MOV ECX,dword ptr [EAX + EDI*0x4]
2bfab4b2  85c9                 TEST ECX,ECX
2bfab4b4  7406                 JZ 0x2bfab4bc
2bfab4b6  6a01                 PUSH 0x1
2bfab4b8  8b01                 MOV EAX,dword ptr [ECX]
2bfab4ba  ff10                 CALL dword ptr [EAX]
2bfab4bc  8b430c               MOV EAX,dword ptr [EBX + 0xc]
2bfab4bf  c704b800000000       MOV dword ptr [EAX + EDI*0x4],0x0
2bfab4c6  8b5b04               MOV EBX,dword ptr [EBX + 0x4]
2bfab4c9  85db                 TEST EBX,EBX
2bfab4cb  75da                 JNZ 0x2bfab4a7
2bfab4cd  8b4614               MOV EAX,dword ptr [ESI + 0x14]
2bfab4d0  83c620               ADD ESI,0x20
2bfab4d3  56                   PUSH ESI
2bfab4d4  8024f8fe             AND byte ptr [EAX + EDI*0x8],0xfe
2bfab4d8  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab4de  5f                   POP EDI
2bfab4df  5e                   POP ESI
2bfab4e0  5b                   POP EBX
2bfab4e1  5d                   POP EBP
2bfab4e2  c20400               RET 0x4

; ==== FUNCTION FUN_2bfab4e5 entry=2bfab4e5 sig=undefined4 __thiscall FUN_2bfab4e5(void * this, int param_1)
2bfab4e5  56                   PUSH ESI
2bfab4e6  57                   PUSH EDI
2bfab4e7  8d7120               LEA ESI,[ECX + 0x20]
2bfab4ea  8bf9                 MOV EDI,ECX
2bfab4ec  56                   PUSH ESI
2bfab4ed  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfab4f3  8b07                 MOV EAX,dword ptr [EDI]
2bfab4f5  83f8ff               CMP EAX,-0x1
2bfab4f8  7409                 JZ 0x2bfab503
2bfab4fa  50                   PUSH EAX
2bfab4fb  ff153c55fb2b         CALL dword ptr [0x2bfb553c]
2bfab501  eb03                 JMP 0x2bfab506
2bfab503  8b4704               MOV EAX,dword ptr [EDI + 0x4]
2bfab506  85c0                 TEST EAX,EAX
2bfab508  7411                 JZ 0x2bfab51b
2bfab50a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
2bfab50e  394808               CMP dword ptr [EAX + 0x8],ECX
2bfab511  7e08                 JLE 0x2bfab51b
2bfab513  8b400c               MOV EAX,dword ptr [EAX + 0xc]
2bfab516  8b3c88               MOV EDI,dword ptr [EAX + ECX*0x4]
2bfab519  eb02                 JMP 0x2bfab51d
2bfab51b  33ff                 XOR EDI,EDI
2bfab51d  56                   PUSH ESI
2bfab51e  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab524  8bc7                 MOV EAX,EDI
2bfab526  5f                   POP EDI
2bfab527  5e                   POP ESI
2bfab528  c20400               RET 0x4

; ==== FUNCTION FUN_2bfab52b entry=2bfab52b sig=undefined __stdcall FUN_2bfab52b(void)
2bfab52b  b8e5b5fa2b           MOV EAX,0x2bfab5e5
2bfab530  e80b73ffff           CALL 0x2bfa2840
2bfab535  83ec04               SUB ESP,0x4
2bfab538  53                   PUSH EBX
2bfab539  56                   PUSH ESI
2bfab53a  8d4120               LEA EAX,[ECX + 0x20]
2bfab53d  57                   PUSH EDI
2bfab53e  8bf1                 MOV ESI,ECX
2bfab540  50                   PUSH EAX
2bfab541  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfab547  8b06                 MOV EAX,dword ptr [ESI]
2bfab549  83f8ff               CMP EAX,-0x1
2bfab54c  740b                 JZ 0x2bfab559
2bfab54e  50                   PUSH EAX
2bfab54f  ff153c55fb2b         CALL dword ptr [0x2bfb553c]
2bfab555  8bd8                 MOV EBX,EAX
2bfab557  eb03                 JMP 0x2bfab55c
2bfab559  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
2bfab55c  85db                 TEST EBX,EBX
2bfab55e  740c                 JZ 0x2bfab56c
2bfab560  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfab563  395308               CMP dword ptr [EBX + 0x8],EDX
2bfab566  0f8fe8000000         JG 0x2bfab654
2bfab56c  837d0c00             CMP dword ptr [EBP + 0xc],0x0
2bfab570  0f84ea000000         JZ 0x2bfab660
2bfab576  85db                 TEST EBX,EBX
2bfab578  7551                 JNZ 0x2bfab5cb
2bfab57a  6a10                 PUSH 0x10
2bfab57c  e883fdffff           CALL 0x2bfab304
2bfab581  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfab584  8bf8                 MOV EDI,EAX
2bfab586  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfab58d  85ff                 TEST EDI,EDI
2bfab58f  7420                 JZ 0x2bfab5b1
2bfab591  8bdf                 MOV EBX,EDI
2bfab593  c7074cd5fa2b         MOV dword ptr [EDI],0x2bfad54c
2bfab599  c645fc01             MOV byte ptr [EBP + -0x4],0x1
2bfab59d  c645fc00             MOV byte ptr [EBP + -0x4],0x0
2bfab5a1  c70774d5fa2b         MOV dword ptr [EDI],0x2bfad574
2bfab5a7  eb0a                 JMP 0x2bfab5b3

; ==== FUNCTION FUN_2bfab5a9 entry=2bfab5a9 sig=undefined __stdcall FUN_2bfab5a9(void)
2bfab5a9  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab5ac  e9ff65ffff           JMP 0x2bfa1bb0
2bfab5b1  33db                 XOR EBX,EBX
2bfab5b3  33c0                 XOR EAX,EAX
2bfab5b5  53                   PUSH EBX
2bfab5b6  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfab5bd  8d4e18               LEA ECX,[ESI + 0x18]
2bfab5c0  894308               MOV dword ptr [EBX + 0x8],EAX
2bfab5c3  89430c               MOV dword ptr [EBX + 0xc],EAX
2bfab5c6  e826fdffff           CALL 0x2bfab2f1
2bfab5cb  8b430c               MOV EAX,dword ptr [EBX + 0xc]
2bfab5ce  8d7e10               LEA EDI,[ESI + 0x10]
2bfab5d1  85c0                 TEST EAX,EAX
2bfab5d3  7523                 JNZ 0x2bfab5f8
2bfab5d5  8b07                 MOV EAX,dword ptr [EDI]
2bfab5d7  c1e002               SHL EAX,0x2
2bfab5da  50                   PUSH EAX
2bfab5db  6a00                 PUSH 0x0
2bfab5dd  ff15cc54fb2b         CALL dword ptr [0x2bfb54cc]
2bfab5e3  eb22                 JMP 0x2bfab607

; ==== FUNCTION FUN_2bfab5e5 entry=2bfab5e5 sig=undefined __cdecl FUN_2bfab5e5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfab5e5  b890edfa2b           MOV EAX,0x2bfaed90
2bfab5ea  e9816bffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfab5ef entry=2bfab5ef sig=undefined __stdcall FUN_2bfab5ef(void)
2bfab5ef  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfab5f2  e82bfdffff           CALL 0x2bfab322
2bfab5f7  c3                   RET
2bfab5f8  6a02                 PUSH 0x2
2bfab5fa  8b0f                 MOV ECX,dword ptr [EDI]
2bfab5fc  c1e102               SHL ECX,0x2
2bfab5ff  51                   PUSH ECX
2bfab600  50                   PUSH EAX
2bfab601  ff153455fb2b         CALL dword ptr [0x2bfb5534]
2bfab607  89430c               MOV dword ptr [EBX + 0xc],EAX
2bfab60a  837b0c00             CMP dword ptr [EBX + 0xc],0x0
2bfab60e  750f                 JNZ 0x2bfab61f
2bfab610  8d4620               LEA EAX,[ESI + 0x20]
2bfab613  50                   PUSH EAX
2bfab614  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab61a  e843afffff           CALL 0x2bfa6562
2bfab61f  8b4308               MOV EAX,dword ptr [EBX + 0x8]
2bfab622  8b0f                 MOV ECX,dword ptr [EDI]
2bfab624  2bc8                 SUB ECX,EAX
2bfab626  c1e102               SHL ECX,0x2
2bfab629  c1e002               SHL EAX,0x2
2bfab62c  51                   PUSH ECX
2bfab62d  6a00                 PUSH 0x0
2bfab62f  03430c               ADD EAX,dword ptr [EBX + 0xc]
2bfab632  50                   PUSH EAX
2bfab633  e8b874ffff           CALL 0x2bfa2af0
2bfab638  83c40c               ADD ESP,0xc
2bfab63b  8b0f                 MOV ECX,dword ptr [EDI]
2bfab63d  894b08               MOV dword ptr [EBX + 0x8],ECX
2bfab640  8b06                 MOV EAX,dword ptr [ESI]
2bfab642  83f8ff               CMP EAX,-0x1
2bfab645  740a                 JZ 0x2bfab651
2bfab647  53                   PUSH EBX
2bfab648  50                   PUSH EAX
2bfab649  ff153855fb2b         CALL dword ptr [0x2bfb5538]
2bfab64f  eb03                 JMP 0x2bfab654
2bfab651  895e04               MOV dword ptr [ESI + 0x4],EBX
2bfab654  8b5508               MOV EDX,dword ptr [EBP + 0x8]
2bfab657  8b4b0c               MOV ECX,dword ptr [EBX + 0xc]
2bfab65a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
2bfab65d  890491               MOV dword ptr [ECX + EDX*0x4],EAX
2bfab660  83c620               ADD ESI,0x20
2bfab663  56                   PUSH ESI
2bfab664  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab66a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfab66d  5f                   POP EDI
2bfab66e  64a300000000         MOV FS:[0x0],EAX
2bfab674  5e                   POP ESI
2bfab675  5b                   POP EBX
2bfab676  8be5                 MOV ESP,EBP
2bfab678  5d                   POP EBP
2bfab679  c20800               RET 0x8

; ==== FUNCTION FUN_2bfab67c entry=2bfab67c sig=undefined4 __stdcall FUN_2bfab67c(void)
2bfab67c  b8b9b6fa2b           MOV EAX,0x2bfab6b9
2bfab681  e8ba71ffff           CALL 0x2bfa2840
2bfab686  83ec04               SUB ESP,0x4
2bfab689  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfab68c  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfab693  e82b000000           CALL 0x2bfab6c3
2bfab698  f6450801             TEST byte ptr [EBP + 0x8],0x1
2bfab69c  7408                 JZ 0x2bfab6a6
2bfab69e  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfab6a1  e87cfcffff           CALL 0x2bfab322
2bfab6a6  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfab6a9  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfab6ac  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfab6b3  8be5                 MOV ESP,EBP
2bfab6b5  5d                   POP EBP
2bfab6b6  c20400               RET 0x4

; ==== FUNCTION FUN_2bfab6b9 entry=2bfab6b9 sig=undefined __cdecl FUN_2bfab6b9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfab6b9  b8c0edfa2b           MOV EAX,0x2bfaedc0
2bfab6be  e9ad6affff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfab6c3 entry=2bfab6c3 sig=undefined __stdcall FUN_2bfab6c3(void)
2bfab6c3  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfab6c6  e9e564ffff           JMP 0x2bfa1bb0

; ==== FUNCTION FUN_2bfab6cb entry=2bfab6cb sig=int __thiscall FUN_2bfab6cb(void * this, undefined * param_1)
2bfab6cb  53                   PUSH EBX
2bfab6cc  56                   PUSH ESI
2bfab6cd  57                   PUSH EDI
2bfab6ce  8bf9                 MOV EDI,ECX
2bfab6d0  ff152c55fb2b         CALL dword ptr [0x2bfb552c]
2bfab6d6  8bf0                 MOV ESI,EAX
2bfab6d8  833f00               CMP dword ptr [EDI],0x0
2bfab6db  7537                 JNZ 0x2bfab714
2bfab6dd  833d7c1bfb2b00       CMP dword ptr [0x2bfb1b7c],0x0
2bfab6e4  7521                 JNZ 0x2bfab707
2bfab6e6  b9801bfb2b           MOV ECX,0x2bfb1b80
2bfab6eb  85c9                 TEST ECX,ECX
2bfab6ed  740e                 JZ 0x2bfab6fd
2bfab6ef  6a01                 PUSH 0x1
2bfab6f1  e83efcffff           CALL 0x2bfab334
2bfab6f6  a37c1bfb2b           MOV [0x2bfb1b7c],EAX
2bfab6fb  eb0a                 JMP 0x2bfab707
2bfab6fd  c7057c1bfb2b00000000 MOV dword ptr [0x2bfb1b7c],0x0
2bfab707  8b0d7c1bfb2b         MOV ECX,dword ptr [0x2bfb1b7c]
2bfab70d  e874fcffff           CALL 0x2bfab386
2bfab712  8907                 MOV dword ptr [EDI],EAX
2bfab714  ff37                 PUSH dword ptr [EDI]
2bfab716  8b0d7c1bfb2b         MOV ECX,dword ptr [0x2bfb1b7c]
2bfab71c  e8c4fdffff           CALL 0x2bfab4e5
2bfab721  8bd8                 MOV EBX,EAX
2bfab723  85db                 TEST EBX,EBX
2bfab725  7514                 JNZ 0x2bfab73b
2bfab727  ff542410             CALL dword ptr [ESP + 0x10]
2bfab72b  50                   PUSH EAX
2bfab72c  8bd8                 MOV EBX,EAX
2bfab72e  ff37                 PUSH dword ptr [EDI]
2bfab730  8b0d7c1bfb2b         MOV ECX,dword ptr [0x2bfb1b7c]
2bfab736  e8f0fdffff           CALL 0x2bfab52b
2bfab73b  56                   PUSH ESI
2bfab73c  ff153055fb2b         CALL dword ptr [0x2bfb5530]
2bfab742  8bc3                 MOV EAX,EBX
2bfab744  5f                   POP EDI
2bfab745  5e                   POP ESI
2bfab746  5b                   POP EBX
2bfab747  c20400               RET 0x4

; ==== FUNCTION FUN_2bfab74a entry=2bfab74a sig=undefined __fastcall FUN_2bfab74a(int * param_1)
2bfab74a  56                   PUSH ESI
2bfab74b  8b01                 MOV EAX,dword ptr [ECX]
2bfab74d  8bf1                 MOV ESI,ECX
2bfab74f  85c0                 TEST EAX,EAX
2bfab751  7415                 JZ 0x2bfab768
2bfab753  833d7c1bfb2b00       CMP dword ptr [0x2bfb1b7c],0x0
2bfab75a  740c                 JZ 0x2bfab768
2bfab75c  50                   PUSH EAX
2bfab75d  8b0d7c1bfb2b         MOV ECX,dword ptr [0x2bfb1b7c]
2bfab763  e823fdffff           CALL 0x2bfab48b
2bfab768  c70600000000         MOV dword ptr [ESI],0x0
2bfab76e  5e                   POP ESI
2bfab76f  c3                   RET

; ==== FUNCTION FUN_2bfab770 entry=2bfab770 sig=undefined4 __stdcall FUN_2bfab770(void)
2bfab770  b86fb8fa2b           MOV EAX,0x2bfab86f
2bfab775  e8c670ffff           CALL 0x2bfa2840
2bfab77a  83ec10               SUB ESP,0x10
2bfab77d  53                   PUSH EBX
2bfab77e  56                   PUSH ESI
2bfab77f  57                   PUSH EDI
2bfab780  8bf1                 MOV ESI,ECX
2bfab782  8965f0               MOV dword ptr [EBP + -0x10],ESP
2bfab785  ff152c55fb2b         CALL dword ptr [0x2bfb552c]
2bfab78b  833db81bfb2b00       CMP dword ptr [0x2bfb1bb8],0x0
2bfab792  8945e8               MOV dword ptr [EBP + -0x18],EAX
2bfab795  7538                 JNZ 0x2bfab7cf
2bfab797  ff152855fb2b         CALL dword ptr [0x2bfb5528]
2bfab79d  a900000080           TEST EAX,0x80000000
2bfab7a2  7409                 JZ 0x2bfab7ad
2bfab7a4  3c04                 CMP AL,0x4
2bfab7a6  b801000000           MOV EAX,0x1
2bfab7ab  7202                 JC 0x2bfab7af
2bfab7ad  33c0                 XOR EAX,EAX
2bfab7af  b9401bfb2b           MOV ECX,0x2bfb1b40
2bfab7b4  85c9                 TEST ECX,ECX
2bfab7b6  740d                 JZ 0x2bfab7c5
2bfab7b8  50                   PUSH EAX
2bfab7b9  e876fbffff           CALL 0x2bfab334
2bfab7be  a3b81bfb2b           MOV [0x2bfb1bb8],EAX
2bfab7c3  eb0a                 JMP 0x2bfab7cf
2bfab7c5  c705b81bfb2b00000000 MOV dword ptr [0x2bfb1bb8],0x0
2bfab7cf  33ff                 XOR EDI,EDI
2bfab7d1  897dfc               MOV dword ptr [EBP + -0x4],EDI
2bfab7d4  a1b81bfb2b           MOV EAX,[0x2bfb1bb8]
2bfab7d9  83c020               ADD EAX,0x20
2bfab7dc  50                   PUSH EAX
2bfab7dd  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfab7e3  393e                 CMP dword ptr [ESI],EDI
2bfab7e5  750d                 JNZ 0x2bfab7f4
2bfab7e7  8b0db81bfb2b         MOV ECX,dword ptr [0x2bfb1bb8]
2bfab7ed  e894fbffff           CALL 0x2bfab386
2bfab7f2  8906                 MOV dword ptr [ESI],EAX
2bfab7f4  ff36                 PUSH dword ptr [ESI]
2bfab7f6  8b0db81bfb2b         MOV ECX,dword ptr [0x2bfb1bb8]
2bfab7fc  e8e4fcffff           CALL 0x2bfab4e5
2bfab801  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfab804  85c0                 TEST EAX,EAX
2bfab806  7514                 JNZ 0x2bfab81c
2bfab808  ff5508               CALL dword ptr [EBP + 0x8]
2bfab80b  8945ec               MOV dword ptr [EBP + -0x14],EAX
2bfab80e  50                   PUSH EAX
2bfab80f  ff36                 PUSH dword ptr [ESI]
2bfab811  8b0db81bfb2b         MOV ECX,dword ptr [0x2bfb1bb8]
2bfab817  e80ffdffff           CALL 0x2bfab52b
2bfab81c  a1b81bfb2b           MOV EAX,[0x2bfb1bb8]
2bfab821  83c020               ADD EAX,0x20
2bfab824  50                   PUSH EAX
2bfab825  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab82b  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfab832  ff75e8               PUSH dword ptr [EBP + -0x18]
2bfab835  ff153055fb2b         CALL dword ptr [0x2bfb5530]
2bfab83b  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
2bfab83e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfab841  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfab848  5f                   POP EDI
2bfab849  5e                   POP ESI
2bfab84a  5b                   POP EBX
2bfab84b  8be5                 MOV ESP,EBP
2bfab84d  5d                   POP EBP
2bfab84e  c20400               RET 0x4

; ==== FUNCTION FUN_2bfab851 entry=2bfab851 sig=undefined4 __stdcall FUN_2bfab851(void)
2bfab851  a1b81bfb2b           MOV EAX,[0x2bfb1bb8]
2bfab856  83c020               ADD EAX,0x20
2bfab859  50                   PUSH EAX
2bfab85a  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab860  6a00                 PUSH 0x0
2bfab862  6a00                 PUSH 0x0
2bfab864  e8e770ffff           CALL 0x2bfa2950
2bfab869  b82bb8fa2b           MOV EAX,0x2bfab82b
2bfab86e  c3                   RET

; ==== FUNCTION FUN_2bfab86f entry=2bfab86f sig=undefined __cdecl FUN_2bfab86f(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfab86f  b8e8edfa2b           MOV EAX,0x2bfaede8
2bfab874  e9f768ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfab879 entry=2bfab879 sig=undefined __fastcall FUN_2bfab879(int * param_1)
2bfab879  56                   PUSH ESI
2bfab87a  8b01                 MOV EAX,dword ptr [ECX]
2bfab87c  8bf1                 MOV ESI,ECX
2bfab87e  85c0                 TEST EAX,EAX
2bfab880  7415                 JZ 0x2bfab897
2bfab882  833db81bfb2b00       CMP dword ptr [0x2bfb1bb8],0x0
2bfab889  740c                 JZ 0x2bfab897
2bfab88b  50                   PUSH EAX
2bfab88c  8b0db81bfb2b         MOV ECX,dword ptr [0x2bfb1bb8]
2bfab892  e8f4fbffff           CALL 0x2bfab48b
2bfab897  c70600000000         MOV dword ptr [ESI],0x0
2bfab89d  5e                   POP ESI
2bfab89e  c3                   RET

; ==== FUNCTION thunk_FUN_2bfab8a4 entry=2bfab89f sig=undefined __stdcall thunk_FUN_2bfab8a4(void)
2bfab89f  e900000000           JMP 0x2bfab8a4

; ==== FUNCTION FUN_2bfab8a4 entry=2bfab8a4 sig=undefined __stdcall FUN_2bfab8a4(void)
2bfab8a4  68b003fb2b           PUSH 0x2bfb03b0
2bfab8a9  b9bc1bfb2b           MOV ECX,0x2bfb1bbc
2bfab8ae  e87ab1ffff           CALL 0x2bfa6a2d
2bfab8b3  c3                   RET

; ==== FUNCTION FUN_2bfab8b4 entry=2bfab8b4 sig=undefined * * __stdcall FUN_2bfab8b4(void)
2bfab8b4  b8b003fb2b           MOV EAX,0x2bfb03b0
2bfab8b9  c3                   RET

; ==== FUNCTION FUN_2bfab8ba entry=2bfab8ba sig=int __stdcall FUN_2bfab8ba(void)
2bfab8ba  833d781dfb2b00       CMP dword ptr [0x2bfb1d78],0x0
2bfab8c1  56                   PUSH ESI
2bfab8c2  57                   PUSH EDI
2bfab8c3  7564                 JNZ 0x2bfab929
2bfab8c5  ff05781dfb2b         INC dword ptr [0x2bfb1d78]
2bfab8cb  ff152855fb2b         CALL dword ptr [0x2bfb5528]
2bfab8d1  3c04                 CMP AL,0x4
2bfab8d3  730c                 JNC 0x2bfab8e1
2bfab8d5  a900000080           TEST EAX,0x80000000
2bfab8da  b801000000           MOV EAX,0x1
2bfab8df  7502                 JNZ 0x2bfab8e3
2bfab8e1  33c0                 XOR EAX,EAX
2bfab8e3  33ff                 XOR EDI,EDI
2bfab8e5  a3981dfb2b           MOV [0x2bfb1d98],EAX
2bfab8ea  85c0                 TEST EAX,EAX
2bfab8ec  753b                 JNZ 0x2bfab929
2bfab8ee  68c01bfb2b           PUSH 0x2bfb1bc0
2bfab8f3  8b35c454fb2b         MOV ESI,dword ptr [0x2bfb54c4]
2bfab8f9  ffd6                 CALL ESI
2bfab8fb  68601dfb2b           PUSH 0x2bfb1d60
2bfab900  ffd6                 CALL ESI
2bfab902  68d81bfb2b           PUSH 0x2bfb1bd8
2bfab907  ffd6                 CALL ESI
2bfab909  68801dfb2b           PUSH 0x2bfb1d80
2bfab90e  ffd6                 CALL ESI
2bfab910  57                   PUSH EDI
2bfab911  6a01                 PUSH 0x1
2bfab913  57                   PUSH EDI
2bfab914  57                   PUSH EDI
2bfab915  ff152455fb2b         CALL dword ptr [0x2bfb5524]
2bfab91b  a3581dfb2b           MOV [0x2bfb1d58],EAX
2bfab920  3bc7                 CMP EAX,EDI
2bfab922  b800000000           MOV EAX,0x0
2bfab927  7405                 JZ 0x2bfab92e
2bfab929  a1781dfb2b           MOV EAX,[0x2bfb1d78]
2bfab92e  5f                   POP EDI
2bfab92f  5e                   POP ESI
2bfab930  c3                   RET

; ==== FUNCTION FUN_2bfab931 entry=2bfab931 sig=undefined __stdcall FUN_2bfab931(int param_1)
2bfab931  833d781dfb2b00       CMP dword ptr [0x2bfb1d78],0x0
2bfab938  56                   PUSH ESI
2bfab939  57                   PUSH EDI
2bfab93a  7505                 JNZ 0x2bfab941
2bfab93c  e879ffffff           CALL 0x2bfab8ba
2bfab941  833d981dfb2b00       CMP dword ptr [0x2bfb1d98],0x0
2bfab948  0f85f7000000         JNZ 0x2bfaba45
2bfab94e  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
2bfab952  83ffff               CMP EDI,-0x1
2bfab955  7550                 JNZ 0x2bfab9a7
2bfab957  ff151855fb2b         CALL dword ptr [0x2bfb5518]
2bfab95d  3b059c1dfb2b         CMP EAX,dword ptr [0x2bfb1d9c]
2bfab963  750b                 JNZ 0x2bfab970
2bfab965  ff055c1dfb2b         INC dword ptr [0x2bfb1d5c]
2bfab96b  e9d5000000           JMP 0x2bfaba45
2bfab970  be801dfb2b           MOV ESI,0x2bfb1d80
2bfab975  56                   PUSH ESI
2bfab976  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfab97c  6aff                 PUSH -0x1
2bfab97e  a1581dfb2b           MOV EAX,[0x2bfb1d58]
2bfab983  50                   PUSH EAX
2bfab984  ff151c55fb2b         CALL dword ptr [0x2bfb551c]
2bfab98a  56                   PUSH ESI
2bfab98b  ff055c1dfb2b         INC dword ptr [0x2bfb1d5c]
2bfab991  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab997  ff151855fb2b         CALL dword ptr [0x2bfb5518]
2bfab99d  a39c1dfb2b           MOV [0x2bfb1d9c],EAX
2bfab9a2  e99e000000           JMP 0x2bfaba45
2bfab9a7  ff151855fb2b         CALL dword ptr [0x2bfb5518]
2bfab9ad  3b059c1dfb2b         CMP EAX,dword ptr [0x2bfb1d9c]
2bfab9b3  7446                 JZ 0x2bfab9fb
2bfab9b5  68c01bfb2b           PUSH 0x2bfb1bc0
2bfab9ba  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfab9c0  ff05a01dfb2b         INC dword ptr [0x2bfb1da0]
2bfab9c6  833da01dfb2b01       CMP dword ptr [0x2bfb1da0],0x1
2bfab9cd  7521                 JNZ 0x2bfab9f0
2bfab9cf  be801dfb2b           MOV ESI,0x2bfb1d80
2bfab9d4  56                   PUSH ESI
2bfab9d5  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfab9db  6aff                 PUSH -0x1
2bfab9dd  a1581dfb2b           MOV EAX,[0x2bfb1d58]
2bfab9e2  50                   PUSH EAX
2bfab9e3  ff151c55fb2b         CALL dword ptr [0x2bfb551c]
2bfab9e9  56                   PUSH ESI
2bfab9ea  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab9f0  68c01bfb2b           PUSH 0x2bfb1bc0
2bfab9f5  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfab9fb  8d34bda81dfb2b       LEA ESI,[EDI*0x4 + 0x2bfb1da8]
2bfaba02  833e00               CMP dword ptr [ESI],0x0
2bfaba05  752e                 JNZ 0x2bfaba35
2bfaba07  68601dfb2b           PUSH 0x2bfb1d60
2bfaba0c  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfaba12  833e00               CMP dword ptr [ESI],0x0
2bfaba15  7513                 JNZ 0x2bfaba2a
2bfaba17  8bc7                 MOV EAX,EDI
2bfaba19  6bc018               IMUL EAX,EAX,0x18
2bfaba1c  05f01bfb2b           ADD EAX,0x2bfb1bf0
2bfaba21  50                   PUSH EAX
2bfaba22  ff15c454fb2b         CALL dword ptr [0x2bfb54c4]
2bfaba28  ff06                 INC dword ptr [ESI]
2bfaba2a  68601dfb2b           PUSH 0x2bfb1d60
2bfaba2f  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfaba35  6bff18               IMUL EDI,EDI,0x18
2bfaba38  81c7f01bfb2b         ADD EDI,0x2bfb1bf0
2bfaba3e  57                   PUSH EDI
2bfaba3f  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfaba45  5f                   POP EDI
2bfaba46  5e                   POP ESI
2bfaba47  c20400               RET 0x4

; ==== FUNCTION FUN_2bfaba4a entry=2bfaba4a sig=undefined __stdcall FUN_2bfaba4a(int param_1)
2bfaba4a  56                   PUSH ESI
2bfaba4b  33f6                 XOR ESI,ESI
2bfaba4d  3935981dfb2b         CMP dword ptr [0x2bfb1d98],ESI
2bfaba53  757e                 JNZ 0x2bfabad3
2bfaba55  837c2408ff           CMP dword ptr [ESP + 0x8],-0x1
2bfaba5a  752c                 JNZ 0x2bfaba88
2bfaba5c  68d81bfb2b           PUSH 0x2bfb1bd8
2bfaba61  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfaba67  ff0d5c1dfb2b         DEC dword ptr [0x2bfb1d5c]
2bfaba6d  7512                 JNZ 0x2bfaba81
2bfaba6f  a1581dfb2b           MOV EAX,[0x2bfb1d58]
2bfaba74  89359c1dfb2b         MOV dword ptr [0x2bfb1d9c],ESI
2bfaba7a  50                   PUSH EAX
2bfaba7b  ff151455fb2b         CALL dword ptr [0x2bfb5514]
2bfaba81  68d81bfb2b           PUSH 0x2bfb1bd8
2bfaba86  eb45                 JMP 0x2bfabacd
2bfaba88  8b442408             MOV EAX,dword ptr [ESP + 0x8]
2bfaba8c  6bc018               IMUL EAX,EAX,0x18
2bfaba8f  05f01bfb2b           ADD EAX,0x2bfb1bf0
2bfaba94  50                   PUSH EAX
2bfaba95  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfaba9b  ff151855fb2b         CALL dword ptr [0x2bfb5518]
2bfabaa1  3b059c1dfb2b         CMP EAX,dword ptr [0x2bfb1d9c]
2bfabaa7  742a                 JZ 0x2bfabad3
2bfabaa9  68c01bfb2b           PUSH 0x2bfb1bc0
2bfabaae  ff154055fb2b         CALL dword ptr [0x2bfb5540]
2bfabab4  ff0da01dfb2b         DEC dword ptr [0x2bfb1da0]
2bfababa  750c                 JNZ 0x2bfabac8
2bfababc  a1581dfb2b           MOV EAX,[0x2bfb1d58]
2bfabac1  50                   PUSH EAX
2bfabac2  ff151455fb2b         CALL dword ptr [0x2bfb5514]
2bfabac8  68c01bfb2b           PUSH 0x2bfb1bc0
2bfabacd  ff155055fb2b         CALL dword ptr [0x2bfb5550]
2bfabad3  5e                   POP ESI
2bfabad4  c20400               RET 0x4

; ==== FUNCTION CWnd::CreateObject entry=2bfabad7 sig=CObject * __stdcall CreateObject(void)
2bfabad7  b821bbfa2b           MOV EAX,0x2bfabb21
2bfabadc  e85f6dffff           CALL 0x2bfa2840
2bfabae1  83ec04               SUB ESP,0x4
2bfabae4  56                   PUSH ESI
2bfabae5  6a3c                 PUSH 0x3c
2bfabae7  e8a8adffff           CALL 0x2bfa6894
2bfabaec  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfabaef  83c404               ADD ESP,0x4
2bfabaf2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfabaf9  8bf0                 MOV ESI,EAX
2bfabafb  b800000000           MOV EAX,0x0
2bfabb00  85f6                 TEST ESI,ESI
2bfabb02  7407                 JZ 0x2bfabb0b
2bfabb04  8bce                 MOV ECX,ESI
2bfabb06  e874b2ffff           CALL 0x2bfa6d7f
2bfabb0b  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfabb12  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfabb15  5e                   POP ESI
2bfabb16  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfabb1d  8be5                 MOV ESP,EBP
2bfabb1f  5d                   POP EBP
2bfabb20  c3                   RET

; ==== FUNCTION FUN_2bfabb21 entry=2bfabb21 sig=undefined __cdecl FUN_2bfabb21(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfabb21  b8e8f0fa2b           MOV EAX,0x2bfaf0e8
2bfabb26  e94566ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfabb2b entry=2bfabb2b sig=undefined __stdcall FUN_2bfabb2b(void)
2bfabb2b  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfabb2e  e80b62ffff           CALL 0x2bfa1d3e
2bfabb33  c3                   RET

; ==== FUNCTION thunk_FUN_2bfabb39 entry=2bfabb34 sig=undefined __stdcall thunk_FUN_2bfabb39(void)
2bfabb34  e900000000           JMP 0x2bfabb39

; ==== FUNCTION FUN_2bfabb39 entry=2bfabb39 sig=undefined __stdcall FUN_2bfabb39(void)
2bfabb39  68f003fb2b           PUSH 0x2bfb03f0
2bfabb3e  b9681efb2b           MOV ECX,0x2bfb1e68
2bfabb43  e8e5aeffff           CALL 0x2bfa6a2d
2bfabb48  c3                   RET

; ==== FUNCTION FUN_2bfabb49 entry=2bfabb49 sig=undefined * * __stdcall FUN_2bfabb49(void)
2bfabb49  b8f003fb2b           MOV EAX,0x2bfb03f0
2bfabb4e  c3                   RET

; ==== FUNCTION FUN_2bfabb4f entry=2bfabb4f sig=undefined __stdcall FUN_2bfabb4f(void)
2bfabb4f  e805000000           CALL 0x2bfabb59
2bfabb54  e90a000000           JMP 0x2bfabb63

; ==== FUNCTION FUN_2bfabb59 entry=2bfabb59 sig=undefined __stdcall FUN_2bfabb59(void)
2bfabb59  b9f836fb2b           MOV ECX,0x2bfb36f8
2bfabb5e  e96d000000           JMP 0x2bfabbd0

; ==== FUNCTION FUN_2bfabb63 entry=2bfabb63 sig=undefined __stdcall FUN_2bfabb63(void)
2bfabb63  6871bbfa2b           PUSH 0x2bfabb71
2bfabb68  e8836dffff           CALL 0x2bfa28f0
2bfabb6d  83c404               ADD ESP,0x4
2bfabb70  c3                   RET

; ==== FUNCTION FUN_2bfabb71 entry=2bfabb71 sig=undefined __stdcall FUN_2bfabb71(void)
2bfabb71  b9f836fb2b           MOV ECX,0x2bfb36f8
2bfabb76  e9b8080000           JMP 0x2bfac433

; ==== FUNCTION FUN_2bfabb7b entry=2bfabb7b sig=undefined __stdcall FUN_2bfabb7b(void)
2bfabb7b  833d7037fb2b00       CMP dword ptr [0x2bfb3770],0x0
2bfabb82  7426                 JZ 0x2bfabbaa
2bfabb84  6a02                 PUSH 0x2
2bfabb86  ff159055fb2b         CALL dword ptr [0x2bfb5590]
2bfabb8c  40                   INC EAX
2bfabb8d  6a03                 PUSH 0x3
2bfabb8f  a3f836fb2b           MOV [0x2bfb36f8],EAX
2bfabb94  ff159055fb2b         CALL dword ptr [0x2bfb5590]
2bfabb9a  c7058037fb2b01000000 MOV dword ptr [0x2bfb3780],0x1
2bfabba4  40                   INC EAX
2bfabba5  a3fc36fb2b           MOV [0x2bfb36fc],EAX
2bfabbaa  c3                   RET

; ==== FUNCTION FUN_2bfabbab entry=2bfabbab sig=undefined __stdcall FUN_2bfabbab(void)
2bfabbab  6a02                 PUSH 0x2
2bfabbad  ff159055fb2b         CALL dword ptr [0x2bfb5590]
2bfabbb3  6a03                 PUSH 0x3
2bfabbb5  a3f836fb2b           MOV [0x2bfb36f8],EAX
2bfabbba  ff159055fb2b         CALL dword ptr [0x2bfb5590]
2bfabbc0  c7058037fb2b00000000 MOV dword ptr [0x2bfb3780],0x0
2bfabbca  a3fc36fb2b           MOV [0x2bfb36fc],EAX
2bfabbcf  c3                   RET

; ==== FUNCTION FUN_2bfabbd0 entry=2bfabbd0 sig=int __fastcall FUN_2bfabbd0(int param_1)
2bfabbd0  56                   PUSH ESI
2bfabbd1  57                   PUSH EDI
2bfabbd2  8bf1                 MOV ESI,ECX
2bfabbd4  ff152855fb2b         CALL dword ptr [0x2bfb5528]
2bfabbda  0fb6fc               MOVZX EDI,AH
2bfabbdd  8ad0                 MOV DL,AL
2bfabbdf  2500000080           AND EAX,0x80000000
2bfabbe4  0fb6ca               MOVZX ECX,DL
2bfabbe7  c1e108               SHL ECX,0x8
2bfabbea  c1e81f               SHR EAX,0x1f
2bfabbed  03cf                 ADD ECX,EDI
2bfabbef  894e70               MOV dword ptr [ESI + 0x70],ECX
2bfabbf2  894674               MOV dword ptr [ESI + 0x74],EAX
2bfabbf5  b901000000           MOV ECX,0x1
2bfabbfa  80fa04               CMP DL,0x4
2bfabbfd  1bd2                 SBB EDX,EDX
2bfabbff  8bf9                 MOV EDI,ECX
2bfabc01  42                   INC EDX
2bfabc02  2bfa                 SUB EDI,EDX
2bfabc04  895678               MOV dword ptr [ESI + 0x78],EDX
2bfabc07  897e7c               MOV dword ptr [ESI + 0x7c],EDI
2bfabc0a  899680000000         MOV dword ptr [ESI + 0x80],EDX
2bfabc10  85c0                 TEST EAX,EAX
2bfabc12  740c                 JZ 0x2bfabc20
2bfabc14  85d2                 TEST EDX,EDX
2bfabc16  7508                 JNZ 0x2bfabc20
2bfabc18  898e84000000         MOV dword ptr [ESI + 0x84],ECX
2bfabc1e  eb0a                 JMP 0x2bfabc2a
2bfabc20  c7868400000000000000 MOV dword ptr [ESI + 0x84],0x0
2bfabc2a  8dbe88000000         LEA EDI,[ESI + 0x88]
2bfabc30  33c0                 XOR EAX,EAX
2bfabc32  85d2                 TEST EDX,EDX
2bfabc34  8907                 MOV dword ptr [EDI],EAX
2bfabc36  7411                 JZ 0x2bfabc49
2bfabc38  50                   PUSH EAX
2bfabc39  ff150c55fb2b         CALL dword ptr [0x2bfb550c]
2bfabc3f  3d00000400           CMP EAX,0x40000
2bfabc44  1bc0                 SBB EAX,EAX
2bfabc46  40                   INC EAX
2bfabc47  8907                 MOV dword ptr [EDI],EAX
2bfabc49  8bce                 MOV ECX,ESI
2bfabc4b  e8ccd8ffff           CALL 0x2bfa951c
2bfabc50  68c0c0c000           PUSH 0xc0c0c0
2bfabc55  33ff                 XOR EDI,EDI
2bfabc57  ff15e453fb2b         CALL dword ptr [0x2bfb53e4]
2bfabc5d  6880808000           PUSH 0x808080
2bfabc62  894620               MOV dword ptr [ESI + 0x20],EAX
2bfabc65  ff15e453fb2b         CALL dword ptr [0x2bfb53e4]
2bfabc6b  894624               MOV dword ptr [ESI + 0x24],EAX
2bfabc6e  897e2c               MOV dword ptr [ESI + 0x2c],EDI
2bfabc71  897e30               MOV dword ptr [ESI + 0x30],EDI
2bfabc74  897e28               MOV dword ptr [ESI + 0x28],EDI
2bfabc77  8bce                 MOV ECX,ESI
2bfabc79  897e34               MOV dword ptr [ESI + 0x34],EDI
2bfabc7c  897e3c               MOV dword ptr [ESI + 0x3c],EDI
2bfabc7f  897e38               MOV dword ptr [ESI + 0x38],EDI
2bfabc82  897e40               MOV dword ptr [ESI + 0x40],EDI
2bfabc85  e8d5d7ffff           CALL 0x2bfa945f
2bfabc8a  68027f0000           PUSH 0x7f02
2bfabc8f  57                   PUSH EDI
2bfabc90  ff159455fb2b         CALL dword ptr [0x2bfb5594]
2bfabc96  68007f0000           PUSH 0x7f00
2bfabc9b  894658               MOV dword ptr [ESI + 0x58],EAX
2bfabc9e  57                   PUSH EDI
2bfabc9f  ff159455fb2b         CALL dword ptr [0x2bfb5594]
2bfabca5  89465c               MOV dword ptr [ESI + 0x5c],EAX
2bfabca8  897e60               MOV dword ptr [ESI + 0x60],EDI
2bfabcab  837e7801             CMP dword ptr [ESI + 0x78],0x1
2bfabcaf  1bc0                 SBB EAX,EAX
2bfabcb1  897e6c               MOV dword ptr [ESI + 0x6c],EDI
2bfabcb4  83c002               ADD EAX,0x2
2bfabcb7  5f                   POP EDI
2bfabcb8  894610               MOV dword ptr [ESI + 0x10],EAX
2bfabcbb  894614               MOV dword ptr [ESI + 0x14],EAX
2bfabcbe  8bc6                 MOV EAX,ESI
2bfabcc0  5e                   POP ESI
2bfabcc1  c3                   RET

; ==== FUNCTION thunk_FUN_2bfabcc7 entry=2bfabcc2 sig=undefined __stdcall thunk_FUN_2bfabcc7(void)
2bfabcc2  e900000000           JMP 0x2bfabcc7

; ==== FUNCTION FUN_2bfabcc7 entry=2bfabcc7 sig=undefined __stdcall FUN_2bfabcc7(void)
2bfabcc7  68c004fb2b           PUSH 0x2bfb04c0
2bfabccc  b98437fb2b           MOV ECX,0x2bfb3784
2bfabcd1  e857adffff           CALL 0x2bfa6a2d
2bfabcd6  c3                   RET

; ==== FUNCTION thunk_FUN_2bfabcdc entry=2bfabcd7 sig=undefined __stdcall thunk_FUN_2bfabcdc(void)
2bfabcd7  e900000000           JMP 0x2bfabcdc

; ==== FUNCTION FUN_2bfabcdc entry=2bfabcdc sig=undefined __stdcall FUN_2bfabcdc(void)
2bfabcdc  680005fb2b           PUSH 0x2bfb0500
2bfabce1  b98837fb2b           MOV ECX,0x2bfb3788
2bfabce6  e842adffff           CALL 0x2bfa6a2d
2bfabceb  c3                   RET

; ==== FUNCTION FUN_2bfabcec entry=2bfabcec sig=undefined __stdcall FUN_2bfabcec(void)
2bfabcec  55                   PUSH EBP
2bfabced  8bec                 MOV EBP,ESP
2bfabcef  81ec88000000         SUB ESP,0x88
2bfabcf5  53                   PUSH EBX
2bfabcf6  56                   PUSH ESI
2bfabcf7  57                   PUSH EDI
2bfabcf8  ff15bc55fb2b         CALL dword ptr [0x2bfb55bc]
2bfabcfe  0fbff0               MOVSX ESI,AX
2bfabd01  c1e810               SHR EAX,0x10
2bfabd04  83fe20               CMP ESI,0x20
2bfabd07  0fbff8               MOVSX EDI,AX
2bfabd0a  7e05                 JLE 0x2bfabd11
2bfabd0c  be20000000           MOV ESI,0x20
2bfabd11  8d5e0f               LEA EBX,[ESI + 0xf]
2bfabd14  8d46fc               LEA EAX,[ESI + -0x4]
2bfabd17  99                   CDQ
2bfabd18  c1fb04               SAR EBX,0x4
2bfabd1b  2bc2                 SUB EAX,EDX
2bfabd1d  d1f8                 SAR EAX,0x1
2bfabd1f  8bcb                 MOV ECX,EBX
2bfabd21  c1e104               SHL ECX,0x4
2bfabd24  03c1                 ADD EAX,ECX
2bfabd26  2bc6                 SUB EAX,ESI
2bfabd28  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfabd2b  83f80c               CMP EAX,0xc
2bfabd2e  7e07                 JLE 0x2bfabd37
2bfabd30  c745fc0c000000       MOV dword ptr [EBP + -0x4],0xc
2bfabd37  83ff20               CMP EDI,0x20
2bfabd3a  7e05                 JLE 0x2bfabd41
2bfabd3c  bf20000000           MOV EDI,0x20
2bfabd41  6880000000           PUSH 0x80
2bfabd46  8d8578ffffff         LEA EAX,[EBP + 0xffffff78]
2bfabd4c  68ff000000           PUSH 0xff
2bfabd51  50                   PUSH EAX
2bfabd52  e8996dffff           CALL 0x2bfa2af0
2bfabd57  83c40c               ADD ESP,0xc
2bfabd5a  8d47fa               LEA EAX,[EDI + -0x6]
2bfabd5d  d1f8                 SAR EAX,0x1
2bfabd5f  8a4dfc               MOV CL,byte ptr [EBP + -0x4]
2bfabd62  c745f870dafa2b       MOV dword ptr [EBP + -0x8],0x2bfada70
2bfabd69  0fafc3               IMUL EAX,EBX
2bfabd6c  c745fc05000000       MOV dword ptr [EBP + -0x4],0x5
2bfabd73  8d944578ffffff       LEA EDX,[EBP + EAX*0x2 + 0xffffff78]
2bfabd7a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
2bfabd7d  660fb600             MOVZX AX,byte ptr [EAX]
2bfabd81  66d3e0               SHL AX,CL
2bfabd84  66f7d0               NOT AX
2bfabd87  ff45f8               INC dword ptr [EBP + -0x8]
2bfabd8a  8822                 MOV byte ptr [EDX],AH
2bfabd8c  884201               MOV byte ptr [EDX + 0x1],AL
2bfabd8f  ff4dfc               DEC dword ptr [EBP + -0x4]
2bfabd92  8d145a               LEA EDX,[EDX + EBX*0x2]
2bfabd95  75e3                 JNZ 0x2bfabd7a
2bfabd97  8d8578ffffff         LEA EAX,[EBP + 0xffffff78]
2bfabd9d  50                   PUSH EAX
2bfabd9e  6a01                 PUSH 0x1
2bfabda0  6a01                 PUSH 0x1
2bfabda2  57                   PUSH EDI
2bfabda3  56                   PUSH ESI
2bfabda4  ff15f053fb2b         CALL dword ptr [0x2bfb53f0]
2bfabdaa  a36437fb2b           MOV [0x2bfb3764],EAX
2bfabdaf  85c0                 TEST EAX,EAX
2bfabdb1  7512                 JNZ 0x2bfabdc5
2bfabdb3  68e37f0000           PUSH 0x7fe3
2bfabdb8  6a00                 PUSH 0x0
2bfabdba  ff15b855fb2b         CALL dword ptr [0x2bfb55b8]
2bfabdc0  a36437fb2b           MOV [0x2bfb3764],EAX
2bfabdc5  5f                   POP EDI
2bfabdc6  5e                   POP ESI
2bfabdc7  5b                   POP EBX
2bfabdc8  8be5                 MOV ESP,EBP
2bfabdca  5d                   POP EBP
2bfabdcb  c3                   RET

; ==== FUNCTION thunk_FUN_2bfabdd1 entry=2bfabdcc sig=undefined __stdcall thunk_FUN_2bfabdd1(void)
2bfabdcc  e900000000           JMP 0x2bfabdd1

; ==== FUNCTION FUN_2bfabdd1 entry=2bfabdd1 sig=undefined __stdcall FUN_2bfabdd1(void)
2bfabdd1  683005fb2b           PUSH 0x2bfb0530
2bfabdd6  b98c37fb2b           MOV ECX,0x2bfb378c
2bfabddb  e84dacffff           CALL 0x2bfa6a2d
2bfabde0  c3                   RET

; ==== FUNCTION FUN_2bfabde1 entry=2bfabde1 sig=undefined * * __stdcall FUN_2bfabde1(void)
2bfabde1  b83005fb2b           MOV EAX,0x2bfb0530
2bfabde6  c3                   RET

; ==== FUNCTION thunk_FUN_2bfabdec entry=2bfabde7 sig=undefined __stdcall thunk_FUN_2bfabdec(void)
2bfabde7  e900000000           JMP 0x2bfabdec

; ==== FUNCTION FUN_2bfabdec entry=2bfabdec sig=undefined __stdcall FUN_2bfabdec(void)
2bfabdec  685005fb2b           PUSH 0x2bfb0550
2bfabdf1  b99037fb2b           MOV ECX,0x2bfb3790
2bfabdf6  e832acffff           CALL 0x2bfa6a2d
2bfabdfb  c3                   RET

; ==== FUNCTION FID_conflict:_AFX_WIN_STATE entry=2bfabdfc sig=undefined4 * __stdcall FID_conflict:_AFX_WIN_STATE(void)
2bfabdfc  b83abefa2b           MOV EAX,0x2bfabe3a
2bfabe01  e83a6affff           CALL 0x2bfa2840
2bfabe06  83ec04               SUB ESP,0x4
2bfabe09  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfabe10  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfabe17  56                   PUSH ESI
2bfabe18  8bc1                 MOV EAX,ECX
2bfabe1a  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfabe1d  c7014cd5fa2b         MOV dword ptr [ECX],0x2bfad54c
2bfabe23  c70184dcfa2b         MOV dword ptr [ECX],0x2bfadc84
2bfabe29  8bf1                 MOV ESI,ECX
2bfabe2b  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfabe2e  5e                   POP ESI
2bfabe2f  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfabe36  8be5                 MOV ESP,EBP
2bfabe38  5d                   POP EBP
2bfabe39  c3                   RET

; ==== FUNCTION FUN_2bfabe3a entry=2bfabe3a sig=undefined __cdecl FUN_2bfabe3a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfabe3a  b8c0f1fa2b           MOV EAX,0x2bfaf1c0
2bfabe3f  e92c63ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfabe44 entry=2bfabe44 sig=undefined __stdcall FUN_2bfabe44(void)
2bfabe44  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfabe47  e9645dffff           JMP 0x2bfa1bb0

; ==== FUNCTION _AFX_WIN_STATE::`scalar_deleting_destructor' entry=2bfabe4c sig=void * __thiscall `scalar_deleting_destructor'(_AFX_WIN_STATE * this, uint param_1)
2bfabe4c  56                   PUSH ESI
2bfabe4d  8bf1                 MOV ESI,ECX
2bfabe4f  e83e060000           CALL 0x2bfac492
2bfabe54  f644240801           TEST byte ptr [ESP + 0x8],0x1
2bfabe59  7406                 JZ 0x2bfabe61
2bfabe5b  56                   PUSH ESI
2bfabe5c  e8c1f4ffff           CALL 0x2bfab322
2bfabe61  8bc6                 MOV EAX,ESI
2bfabe63  5e                   POP ESI
2bfabe64  c20400               RET 0x4

; ==== FUNCTION thunk_FUN_2bfabe6c entry=2bfabe67 sig=undefined __stdcall thunk_FUN_2bfabe6c(void)
2bfabe67  e900000000           JMP 0x2bfabe6c

; ==== FUNCTION FUN_2bfabe6c entry=2bfabe6c sig=undefined __stdcall FUN_2bfabe6c(void)
2bfabe6c  688005fb2b           PUSH 0x2bfb0580
2bfabe71  b99437fb2b           MOV ECX,0x2bfb3794
2bfabe76  e8b2abffff           CALL 0x2bfa6a2d
2bfabe7b  c3                   RET

; ==== FUNCTION FUN_2bfabe7c entry=2bfabe7c sig=undefined __stdcall FUN_2bfabe7c(void)
2bfabe7c  e805000000           CALL 0x2bfabe86
2bfabe81  e901000000           JMP 0x2bfabe87

; ==== FUNCTION FUN_2bfabe86 entry=2bfabe86 sig=undefined __stdcall FUN_2bfabe86(void)
2bfabe86  c3                   RET

; ==== FUNCTION FUN_2bfabe87 entry=2bfabe87 sig=undefined __stdcall FUN_2bfabe87(void)
2bfabe87  6895befa2b           PUSH 0x2bfabe95
2bfabe8c  e85f6affff           CALL 0x2bfa28f0
2bfabe91  83c404               ADD ESP,0x4
2bfabe94  c3                   RET

; ==== FUNCTION FUN_2bfabe95 entry=2bfabe95 sig=undefined __stdcall FUN_2bfabe95(void)
2bfabe95  b8b8befa2b           MOV EAX,0x2bfabeb8
2bfabe9a  e8a169ffff           CALL 0x2bfa2840
2bfabe9f  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfabea6  e817000000           CALL 0x2bfabec2
2bfabeab  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfabeae  8be5                 MOV ESP,EBP
2bfabeb0  64a300000000         MOV FS:[0x0],EAX
2bfabeb6  5d                   POP EBP
2bfabeb7  c3                   RET

; ==== FUNCTION FUN_2bfabeb8 entry=2bfabeb8 sig=undefined __cdecl FUN_2bfabeb8(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfabeb8  b810f2fa2b           MOV EAX,0x2bfaf210
2bfabebd  e9ae62ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfabec2 entry=2bfabec2 sig=undefined __stdcall FUN_2bfabec2(void)
2bfabec2  b99837fb2b           MOV ECX,0x2bfb3798
2bfabec7  e9adf9ffff           JMP 0x2bfab879

; ==== FUNCTION _AFX_CTL3D_STATE::~_AFX_CTL3D_STATE entry=2bfabecc sig=void __thiscall ~_AFX_CTL3D_STATE(_AFX_CTL3D_STATE * this)
2bfabecc  b81ebffa2b           MOV EAX,0x2bfabf1e
2bfabed1  e86a69ffff           CALL 0x2bfa2840
2bfabed6  83ec04               SUB ESP,0x4
2bfabed9  c7016cd9fa2b         MOV dword ptr [ECX],0x2bfad96c
2bfabedf  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfabee2  33c9                 XOR ECX,ECX
2bfabee4  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfabee7  894dfc               MOV dword ptr [EBP + -0x4],ECX
2bfabeea  8b4010               MOV EAX,dword ptr [EAX + 0x10]
2bfabeed  85c0                 TEST EAX,EAX
2bfabeef  7403                 JZ 0x2bfabef4
2bfabef1  51                   PUSH ECX
2bfabef2  ffd0                 CALL EAX
2bfabef4  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
2bfabef7  8b4008               MOV EAX,dword ptr [EAX + 0x8]
2bfabefa  85c0                 TEST EAX,EAX
2bfabefc  7407                 JZ 0x2bfabf05
2bfabefe  50                   PUSH EAX
2bfabeff  ff15e454fb2b         CALL dword ptr [0x2bfb54e4]
2bfabf05  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfabf0c  e817000000           CALL 0x2bfabf28
2bfabf11  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfabf14  8be5                 MOV ESP,EBP
2bfabf16  64a300000000         MOV FS:[0x0],EAX
2bfabf1c  5d                   POP EBP
2bfabf1d  c3                   RET

; ==== FUNCTION FUN_2bfabf1e entry=2bfabf1e sig=undefined __cdecl FUN_2bfabf1e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfabf1e  b838f2fa2b           MOV EAX,0x2bfaf238
2bfabf23  e94862ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfabf28 entry=2bfabf28 sig=undefined __stdcall FUN_2bfabf28(void)
2bfabf28  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfabf2b  e9805cffff           JMP 0x2bfa1bb0

; ==== FUNCTION FUN_2bfabf30 entry=2bfabf30 sig=undefined __stdcall FUN_2bfabf30(void)
2bfabf30  e805000000           CALL 0x2bfabf3a
2bfabf35  e901000000           JMP 0x2bfabf3b

; ==== FUNCTION FUN_2bfabf3a entry=2bfabf3a sig=undefined __stdcall FUN_2bfabf3a(void)
2bfabf3a  c3                   RET

; ==== FUNCTION FUN_2bfabf3b entry=2bfabf3b sig=undefined __stdcall FUN_2bfabf3b(void)
2bfabf3b  6849bffa2b           PUSH 0x2bfabf49
2bfabf40  e8ab69ffff           CALL 0x2bfa28f0
2bfabf45  83c404               ADD ESP,0x4
2bfabf48  c3                   RET

; ==== FUNCTION FUN_2bfabf49 entry=2bfabf49 sig=undefined __stdcall FUN_2bfabf49(void)
2bfabf49  b86cbffa2b           MOV EAX,0x2bfabf6c
2bfabf4e  e8ed68ffff           CALL 0x2bfa2840
2bfabf53  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfabf5a  e817000000           CALL 0x2bfabf76
2bfabf5f  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfabf62  8be5                 MOV ESP,EBP
2bfabf64  64a300000000         MOV FS:[0x0],EAX
2bfabf6a  5d                   POP EBP
2bfabf6b  c3                   RET

; ==== FUNCTION FUN_2bfabf6c entry=2bfabf6c sig=undefined __cdecl FUN_2bfabf6c(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfabf6c  b860f2fa2b           MOV EAX,0x2bfaf260
2bfabf71  e9fa61ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfabf76 entry=2bfabf76 sig=undefined __stdcall FUN_2bfabf76(void)
2bfabf76  b99c37fb2b           MOV ECX,0x2bfb379c
2bfabf7b  e9caf7ffff           JMP 0x2bfab74a

; ==== FUNCTION FUN_2bfabf80 entry=2bfabf80 sig=undefined __stdcall FUN_2bfabf80(void)
2bfabf80  e805000000           CALL 0x2bfabf8a
2bfabf85  e901000000           JMP 0x2bfabf8b

; ==== FUNCTION FUN_2bfabf8a entry=2bfabf8a sig=undefined __stdcall FUN_2bfabf8a(void)
2bfabf8a  c3                   RET

; ==== FUNCTION FUN_2bfabf8b entry=2bfabf8b sig=undefined __stdcall FUN_2bfabf8b(void)
2bfabf8b  6899bffa2b           PUSH 0x2bfabf99
2bfabf90  e85b69ffff           CALL 0x2bfa28f0
2bfabf95  83c404               ADD ESP,0x4
2bfabf98  c3                   RET

; ==== FUNCTION FUN_2bfabf99 entry=2bfabf99 sig=undefined __stdcall FUN_2bfabf99(void)
2bfabf99  b8bcbffa2b           MOV EAX,0x2bfabfbc
2bfabf9e  e89d68ffff           CALL 0x2bfa2840
2bfabfa3  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfabfaa  e817000000           CALL 0x2bfabfc6
2bfabfaf  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfabfb2  8be5                 MOV ESP,EBP
2bfabfb4  64a300000000         MOV FS:[0x0],EAX
2bfabfba  5d                   POP EBP
2bfabfbb  c3                   RET

; ==== FUNCTION FUN_2bfabfbc entry=2bfabfbc sig=undefined __cdecl FUN_2bfabfbc(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfabfbc  b888f2fa2b           MOV EAX,0x2bfaf288
2bfabfc1  e9aa61ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfabfc6 entry=2bfabfc6 sig=undefined __stdcall FUN_2bfabfc6(void)
2bfabfc6  b9a037fb2b           MOV ECX,0x2bfb37a0
2bfabfcb  e9a9f8ffff           JMP 0x2bfab879

; ==== FUNCTION CreateObject entry=2bfabfd0 sig=undefined4 * __stdcall CreateObject(void)
2bfabfd0  b830c0fa2b           MOV EAX,0x2bfac030
2bfabfd5  e86668ffff           CALL 0x2bfa2840
2bfabfda  83ec04               SUB ESP,0x4
2bfabfdd  56                   PUSH ESI
2bfabfde  6a08                 PUSH 0x8
2bfabfe0  e8afa8ffff           CALL 0x2bfa6894
2bfabfe5  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfabfe8  83c404               ADD ESP,0x4
2bfabfeb  8bf0                 MOV ESI,EAX
2bfabfed  33c0                 XOR EAX,EAX
2bfabfef  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfabff2  85f6                 TEST ESI,ESI
2bfabff4  7422                 JZ 0x2bfac018
2bfabff6  c645fc01             MOV byte ptr [EBP + -0x4],0x1
2bfabffa  c706ccd4fa2b         MOV dword ptr [ESI],0x2bfad4cc
2bfac000  8845fc               MOV byte ptr [EBP + -0x4],AL
2bfac003  c7068cdcfa2b         MOV dword ptr [ESI],0x2bfadc8c
2bfac009  894604               MOV dword ptr [ESI + 0x4],EAX
2bfac00c  8bc6                 MOV EAX,ESI
2bfac00e  eb0a                 JMP 0x2bfac01a

; ==== FUNCTION FUN_2bfac010 entry=2bfac010 sig=undefined __stdcall FUN_2bfac010(void)
2bfac010  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfac013  e93359ffff           JMP 0x2bfa194b
2bfac018  33c0                 XOR EAX,EAX
2bfac01a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfac021  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfac024  5e                   POP ESI
2bfac025  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfac02c  8be5                 MOV ESP,EBP
2bfac02e  5d                   POP EBP
2bfac02f  c3                   RET

; ==== FUNCTION FUN_2bfac030 entry=2bfac030 sig=undefined __cdecl FUN_2bfac030(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfac030  b8d8f2fa2b           MOV EAX,0x2bfaf2d8
2bfac035  e93661ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfac03a entry=2bfac03a sig=undefined __stdcall FUN_2bfac03a(void)
2bfac03a  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfac03d  e8fc5cffff           CALL 0x2bfa1d3e
2bfac042  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac048 entry=2bfac043 sig=undefined __stdcall thunk_FUN_2bfac048(void)
2bfac043  e900000000           JMP 0x2bfac048

; ==== FUNCTION FUN_2bfac048 entry=2bfac048 sig=undefined __stdcall FUN_2bfac048(void)
2bfac048  68c005fb2b           PUSH 0x2bfb05c0
2bfac04d  b9a437fb2b           MOV ECX,0x2bfb37a4
2bfac052  e8d6a9ffff           CALL 0x2bfa6a2d
2bfac057  c3                   RET

; ==== FUNCTION FUN_2bfac058 entry=2bfac058 sig=undefined * * __stdcall FUN_2bfac058(void)
2bfac058  b8c005fb2b           MOV EAX,0x2bfb05c0
2bfac05d  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac063 entry=2bfac05e sig=undefined __stdcall thunk_FUN_2bfac063(void)
2bfac05e  e900000000           JMP 0x2bfac063

; ==== FUNCTION FUN_2bfac063 entry=2bfac063 sig=undefined __stdcall FUN_2bfac063(void)
2bfac063  687806fb2b           PUSH 0x2bfb0678
2bfac068  b90039fb2b           MOV ECX,0x2bfb3900
2bfac06d  e8bba9ffff           CALL 0x2bfa6a2d
2bfac072  c3                   RET

; ==== FUNCTION FUN_2bfac073 entry=2bfac073 sig=undefined * * __stdcall FUN_2bfac073(void)
2bfac073  b87806fb2b           MOV EAX,0x2bfb0678
2bfac078  c3                   RET

; ==== FUNCTION FUN_2bfac079 entry=2bfac079 sig=undefined __stdcall FUN_2bfac079(void)
2bfac079  e805000000           CALL 0x2bfac083
2bfac07e  e980000000           JMP 0x2bfac103

; ==== FUNCTION FUN_2bfac083 entry=2bfac083 sig=undefined __stdcall FUN_2bfac083(void)
2bfac083  b8efc0fa2b           MOV EAX,0x2bfac0ef
2bfac088  e8b367ffff           CALL 0x2bfa2840
2bfac08d  56                   PUSH ESI
2bfac08e  b9b837fb2b           MOV ECX,0x2bfb37b8
2bfac093  33f6                 XOR ESI,ESI
2bfac095  56                   PUSH ESI
2bfac096  e838a8ffff           CALL 0x2bfa68d3
2bfac09b  b8ffffffff           MOV EAX,0xffffffff
2bfac0a0  8975fc               MOV dword ptr [EBP + -0x4],ESI
2bfac0a3  8935c437fb2b         MOV dword ptr [0x2bfb37c4],ESI
2bfac0a9  8935c837fb2b         MOV dword ptr [0x2bfb37c8],ESI
2bfac0af  c705b837fb2b04d5fa2b MOV dword ptr [0x2bfb37b8],0x2bfad504
2bfac0b9  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfac0c0  5e                   POP ESI
2bfac0c1  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfac0c4  c705b837fb2b44ddfa2b MOV dword ptr [0x2bfb37b8],0x2bfadd44
2bfac0ce  c7054c38fb2b22f00000 MOV dword ptr [0x2bfb384c],0xf022
2bfac0d8  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfac0db  8be5                 MOV ESP,EBP
2bfac0dd  64a300000000         MOV FS:[0x0],EAX
2bfac0e3  5d                   POP EBP
2bfac0e4  c3                   RET

; ==== FUNCTION FUN_2bfac0e5 entry=2bfac0e5 sig=undefined __stdcall FUN_2bfac0e5(void)
2bfac0e5  b9b837fb2b           MOV ECX,0x2bfb37b8
2bfac0ea  e96a58ffff           JMP 0x2bfa1959

; ==== FUNCTION FUN_2bfac0ef entry=2bfac0ef sig=undefined __cdecl FUN_2bfac0ef(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfac0ef  b8d0f3fa2b           MOV EAX,0x2bfaf3d0
2bfac0f4  e97760ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfac0f9 entry=2bfac0f9 sig=undefined __stdcall FUN_2bfac0f9(void)
2bfac0f9  b9b837fb2b           MOV ECX,0x2bfb37b8
2bfac0fe  e94759ffff           JMP 0x2bfa1a4a

; ==== FUNCTION FUN_2bfac103 entry=2bfac103 sig=undefined __stdcall FUN_2bfac103(void)
2bfac103  6811c1fa2b           PUSH 0x2bfac111
2bfac108  e8e367ffff           CALL 0x2bfa28f0
2bfac10d  83c404               ADD ESP,0x4
2bfac110  c3                   RET

; ==== FUNCTION FUN_2bfac111 entry=2bfac111 sig=undefined __stdcall FUN_2bfac111(void)
2bfac111  b83ec1fa2b           MOV EAX,0x2bfac13e
2bfac116  e82567ffff           CALL 0x2bfa2840
2bfac11b  c705b837fb2b44ddfa2b MOV dword ptr [0x2bfb37b8],0x2bfadd44
2bfac125  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfac12c  e817000000           CALL 0x2bfac148
2bfac131  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfac134  8be5                 MOV ESP,EBP
2bfac136  64a300000000         MOV FS:[0x0],EAX
2bfac13c  5d                   POP EBP
2bfac13d  c3                   RET

; ==== FUNCTION FUN_2bfac13e entry=2bfac13e sig=undefined __cdecl FUN_2bfac13e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfac13e  b800f4fa2b           MOV EAX,0x2bfaf400
2bfac143  e92860ffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfac148 entry=2bfac148 sig=undefined __stdcall FUN_2bfac148(void)
2bfac148  b9b837fb2b           MOV ECX,0x2bfb37b8
2bfac14d  e9f858ffff           JMP 0x2bfa1a4a

; ==== FUNCTION thunk_FUN_2bfac157 entry=2bfac152 sig=undefined __stdcall thunk_FUN_2bfac157(void)
2bfac152  e900000000           JMP 0x2bfac157

; ==== FUNCTION FUN_2bfac157 entry=2bfac157 sig=undefined __stdcall FUN_2bfac157(void)
2bfac157  689006fb2b           PUSH 0x2bfb0690
2bfac15c  b90439fb2b           MOV ECX,0x2bfb3904
2bfac161  e8c7a8ffff           CALL 0x2bfa6a2d
2bfac166  c3                   RET

; ==== FUNCTION FUN_2bfac167 entry=2bfac167 sig=undefined * * __stdcall FUN_2bfac167(void)
2bfac167  b89006fb2b           MOV EAX,0x2bfb0690
2bfac16c  c3                   RET

; ==== FUNCTION FUN_2bfac16d entry=2bfac16d sig=undefined __stdcall FUN_2bfac16d(void)
2bfac16d  e805000000           CALL 0x2bfac177
2bfac172  e980000000           JMP 0x2bfac1f7

; ==== FUNCTION FUN_2bfac177 entry=2bfac177 sig=undefined __stdcall FUN_2bfac177(void)
2bfac177  b8e3c1fa2b           MOV EAX,0x2bfac1e3
2bfac17c  e8bf66ffff           CALL 0x2bfa2840
2bfac181  56                   PUSH ESI
2bfac182  b96038fb2b           MOV ECX,0x2bfb3860
2bfac187  33f6                 XOR ESI,ESI
2bfac189  56                   PUSH ESI
2bfac18a  e844a7ffff           CALL 0x2bfa68d3
2bfac18f  b8ffffffff           MOV EAX,0xffffffff
2bfac194  8975fc               MOV dword ptr [EBP + -0x4],ESI
2bfac197  89356c38fb2b         MOV dword ptr [0x2bfb386c],ESI
2bfac19d  89357038fb2b         MOV dword ptr [0x2bfb3870],ESI
2bfac1a3  c7056038fb2b04d5fa2b MOV dword ptr [0x2bfb3860],0x2bfad504
2bfac1ad  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
2bfac1b4  5e                   POP ESI
2bfac1b5  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfac1b8  c7056038fb2b64ddfa2b MOV dword ptr [0x2bfb3860],0x2bfadd64
2bfac1c2  c705f438fb2b24f00000 MOV dword ptr [0x2bfb38f4],0xf024
2bfac1cc  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfac1cf  8be5                 MOV ESP,EBP
2bfac1d1  64a300000000         MOV FS:[0x0],EAX
2bfac1d7  5d                   POP EBP
2bfac1d8  c3                   RET

; ==== FUNCTION FUN_2bfac1d9 entry=2bfac1d9 sig=undefined __stdcall FUN_2bfac1d9(void)
2bfac1d9  b96038fb2b           MOV ECX,0x2bfb3860
2bfac1de  e97657ffff           JMP 0x2bfa1959

; ==== FUNCTION FUN_2bfac1e3 entry=2bfac1e3 sig=undefined __cdecl FUN_2bfac1e3(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfac1e3  b828f4fa2b           MOV EAX,0x2bfaf428
2bfac1e8  e9835fffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfac1ed entry=2bfac1ed sig=undefined __stdcall FUN_2bfac1ed(void)
2bfac1ed  b96038fb2b           MOV ECX,0x2bfb3860
2bfac1f2  e95358ffff           JMP 0x2bfa1a4a

; ==== FUNCTION FUN_2bfac1f7 entry=2bfac1f7 sig=undefined __stdcall FUN_2bfac1f7(void)
2bfac1f7  6805c2fa2b           PUSH 0x2bfac205
2bfac1fc  e8ef66ffff           CALL 0x2bfa28f0
2bfac201  83c404               ADD ESP,0x4
2bfac204  c3                   RET

; ==== FUNCTION FUN_2bfac205 entry=2bfac205 sig=undefined __stdcall FUN_2bfac205(void)
2bfac205  b832c2fa2b           MOV EAX,0x2bfac232
2bfac20a  e83166ffff           CALL 0x2bfa2840
2bfac20f  c7056038fb2b64ddfa2b MOV dword ptr [0x2bfb3860],0x2bfadd64
2bfac219  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfac220  e817000000           CALL 0x2bfac23c
2bfac225  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfac228  8be5                 MOV ESP,EBP
2bfac22a  64a300000000         MOV FS:[0x0],EAX
2bfac230  5d                   POP EBP
2bfac231  c3                   RET

; ==== FUNCTION FUN_2bfac232 entry=2bfac232 sig=undefined __cdecl FUN_2bfac232(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfac232  b858f4fa2b           MOV EAX,0x2bfaf458
2bfac237  e9345fffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfac23c entry=2bfac23c sig=undefined __stdcall FUN_2bfac23c(void)
2bfac23c  b96038fb2b           MOV ECX,0x2bfb3860
2bfac241  e90458ffff           JMP 0x2bfa1a4a

; ==== FUNCTION CDC::CreateObject entry=2bfac246 sig=CObject * __stdcall CreateObject(void)
2bfac246  b890c2fa2b           MOV EAX,0x2bfac290
2bfac24b  e8f065ffff           CALL 0x2bfa2840
2bfac250  83ec04               SUB ESP,0x4
2bfac253  56                   PUSH ESI
2bfac254  6a10                 PUSH 0x10
2bfac256  e839a6ffff           CALL 0x2bfa6894
2bfac25b  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfac25e  83c404               ADD ESP,0x4
2bfac261  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfac268  8bf0                 MOV ESI,EAX
2bfac26a  b800000000           MOV EAX,0x0
2bfac26f  85f6                 TEST ESI,ESI
2bfac271  7407                 JZ 0x2bfac27a
2bfac273  8bce                 MOV ECX,ESI
2bfac275  e8b1dfffff           CALL 0x2bfaa22b
2bfac27a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfac281  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfac284  5e                   POP ESI
2bfac285  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfac28c  8be5                 MOV ESP,EBP
2bfac28e  5d                   POP EBP
2bfac28f  c3                   RET

; ==== FUNCTION FUN_2bfac290 entry=2bfac290 sig=undefined __cdecl FUN_2bfac290(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfac290  b880f4fa2b           MOV EAX,0x2bfaf480
2bfac295  e9d65effff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfac29a entry=2bfac29a sig=undefined __stdcall FUN_2bfac29a(void)
2bfac29a  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfac29d  e89c5affff           CALL 0x2bfa1d3e
2bfac2a2  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac2a8 entry=2bfac2a3 sig=undefined __stdcall thunk_FUN_2bfac2a8(void)
2bfac2a3  e900000000           JMP 0x2bfac2a8

; ==== FUNCTION FUN_2bfac2a8 entry=2bfac2a8 sig=undefined __stdcall FUN_2bfac2a8(void)
2bfac2a8  68a806fb2b           PUSH 0x2bfb06a8
2bfac2ad  b9ac37fb2b           MOV ECX,0x2bfb37ac
2bfac2b2  e876a7ffff           CALL 0x2bfa6a2d
2bfac2b7  c3                   RET

; ==== FUNCTION FUN_2bfac2b8 entry=2bfac2b8 sig=undefined * * __stdcall FUN_2bfac2b8(void)
2bfac2b8  b8a806fb2b           MOV EAX,0x2bfb06a8
2bfac2bd  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac2c3 entry=2bfac2be sig=undefined __stdcall thunk_FUN_2bfac2c3(void)
2bfac2be  e900000000           JMP 0x2bfac2c3

; ==== FUNCTION FUN_2bfac2c3 entry=2bfac2c3 sig=undefined __stdcall FUN_2bfac2c3(void)
2bfac2c3  68c006fb2b           PUSH 0x2bfb06c0
2bfac2c8  b95c38fb2b           MOV ECX,0x2bfb385c
2bfac2cd  e85ba7ffff           CALL 0x2bfa6a2d
2bfac2d2  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac2d8 entry=2bfac2d3 sig=undefined __stdcall thunk_FUN_2bfac2d8(void)
2bfac2d3  e900000000           JMP 0x2bfac2d8

; ==== FUNCTION FUN_2bfac2d8 entry=2bfac2d8 sig=undefined __stdcall FUN_2bfac2d8(void)
2bfac2d8  68d806fb2b           PUSH 0x2bfb06d8
2bfac2dd  b95838fb2b           MOV ECX,0x2bfb3858
2bfac2e2  e846a7ffff           CALL 0x2bfa6a2d
2bfac2e7  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac2ed entry=2bfac2e8 sig=undefined __stdcall thunk_FUN_2bfac2ed(void)
2bfac2e8  e900000000           JMP 0x2bfac2ed

; ==== FUNCTION FUN_2bfac2ed entry=2bfac2ed sig=undefined __stdcall FUN_2bfac2ed(void)
2bfac2ed  68f006fb2b           PUSH 0x2bfb06f0
2bfac2f2  b90839fb2b           MOV ECX,0x2bfb3908
2bfac2f7  e831a7ffff           CALL 0x2bfa6a2d
2bfac2fc  c3                   RET

; ==== FUNCTION CreateObject entry=2bfac2fd sig=undefined4 * __stdcall CreateObject(void)
2bfac2fd  b85dc3fa2b           MOV EAX,0x2bfac35d
2bfac302  e83965ffff           CALL 0x2bfa2840
2bfac307  83ec04               SUB ESP,0x4
2bfac30a  56                   PUSH ESI
2bfac30b  6a08                 PUSH 0x8
2bfac30d  e882a5ffff           CALL 0x2bfa6894
2bfac312  8945f0               MOV dword ptr [EBP + -0x10],EAX
2bfac315  83c404               ADD ESP,0x4
2bfac318  8bf0                 MOV ESI,EAX
2bfac31a  33c0                 XOR EAX,EAX
2bfac31c  8945fc               MOV dword ptr [EBP + -0x4],EAX
2bfac31f  85f6                 TEST ESI,ESI
2bfac321  7422                 JZ 0x2bfac345
2bfac323  c645fc01             MOV byte ptr [EBP + -0x4],0x1
2bfac327  c706ccd4fa2b         MOV dword ptr [ESI],0x2bfad4cc
2bfac32d  8845fc               MOV byte ptr [EBP + -0x4],AL
2bfac330  c7062cddfa2b         MOV dword ptr [ESI],0x2bfadd2c
2bfac336  894604               MOV dword ptr [ESI + 0x4],EAX
2bfac339  8bc6                 MOV EAX,ESI
2bfac33b  eb0a                 JMP 0x2bfac347

; ==== FUNCTION FUN_2bfac33d entry=2bfac33d sig=undefined __stdcall FUN_2bfac33d(void)
2bfac33d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfac340  e90656ffff           JMP 0x2bfa194b
2bfac345  33c0                 XOR EAX,EAX
2bfac347  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfac34e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
2bfac351  5e                   POP ESI
2bfac352  64890d00000000       MOV dword ptr FS:[0x0],ECX
2bfac359  8be5                 MOV ESP,EBP
2bfac35b  5d                   POP EBP
2bfac35c  c3                   RET

; ==== FUNCTION FUN_2bfac35d entry=2bfac35d sig=undefined __cdecl FUN_2bfac35d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfac35d  b8a8f4fa2b           MOV EAX,0x2bfaf4a8
2bfac362  e9095effff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfac367 entry=2bfac367 sig=undefined __stdcall FUN_2bfac367(void)
2bfac367  ff75f0               PUSH dword ptr [EBP + -0x10]
2bfac36a  e8cf59ffff           CALL 0x2bfa1d3e
2bfac36f  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac375 entry=2bfac370 sig=undefined __stdcall thunk_FUN_2bfac375(void)
2bfac370  e900000000           JMP 0x2bfac375

; ==== FUNCTION FUN_2bfac375 entry=2bfac375 sig=undefined __stdcall FUN_2bfac375(void)
2bfac375  680807fb2b           PUSH 0x2bfb0708
2bfac37a  b9fc38fb2b           MOV ECX,0x2bfb38fc
2bfac37f  e8a9a6ffff           CALL 0x2bfa6a2d
2bfac384  c3                   RET

; ==== FUNCTION FUN_2bfac385 entry=2bfac385 sig=undefined * * __stdcall FUN_2bfac385(void)
2bfac385  b80807fb2b           MOV EAX,0x2bfb0708
2bfac38a  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac390 entry=2bfac38b sig=undefined __stdcall thunk_FUN_2bfac390(void)
2bfac38b  e900000000           JMP 0x2bfac390

; ==== FUNCTION FUN_2bfac390 entry=2bfac390 sig=undefined __stdcall FUN_2bfac390(void)
2bfac390  682007fb2b           PUSH 0x2bfb0720
2bfac395  b9b037fb2b           MOV ECX,0x2bfb37b0
2bfac39a  e88ea6ffff           CALL 0x2bfa6a2d
2bfac39f  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac3a5 entry=2bfac3a0 sig=undefined __stdcall thunk_FUN_2bfac3a5(void)
2bfac3a0  e900000000           JMP 0x2bfac3a5

; ==== FUNCTION FUN_2bfac3a5 entry=2bfac3a5 sig=undefined __stdcall FUN_2bfac3a5(void)
2bfac3a5  683807fb2b           PUSH 0x2bfb0738
2bfac3aa  b9f838fb2b           MOV ECX,0x2bfb38f8
2bfac3af  e879a6ffff           CALL 0x2bfa6a2d
2bfac3b4  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac3ba entry=2bfac3b5 sig=undefined __stdcall thunk_FUN_2bfac3ba(void)
2bfac3b5  e900000000           JMP 0x2bfac3ba

; ==== FUNCTION FUN_2bfac3ba entry=2bfac3ba sig=undefined __stdcall FUN_2bfac3ba(void)
2bfac3ba  685007fb2b           PUSH 0x2bfb0750
2bfac3bf  b9a837fb2b           MOV ECX,0x2bfb37a8
2bfac3c4  e864a6ffff           CALL 0x2bfa6a2d
2bfac3c9  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac3cf entry=2bfac3ca sig=undefined __stdcall thunk_FUN_2bfac3cf(void)
2bfac3ca  e900000000           JMP 0x2bfac3cf

; ==== FUNCTION FUN_2bfac3cf entry=2bfac3cf sig=undefined __stdcall FUN_2bfac3cf(void)
2bfac3cf  686807fb2b           PUSH 0x2bfb0768
2bfac3d4  b90c39fb2b           MOV ECX,0x2bfb390c
2bfac3d9  e84fa6ffff           CALL 0x2bfa6a2d
2bfac3de  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac3e4 entry=2bfac3df sig=undefined __stdcall thunk_FUN_2bfac3e4(void)
2bfac3df  e900000000           JMP 0x2bfac3e4

; ==== FUNCTION FUN_2bfac3e4 entry=2bfac3e4 sig=undefined __stdcall FUN_2bfac3e4(void)
2bfac3e4  688007fb2b           PUSH 0x2bfb0780
2bfac3e9  b95438fb2b           MOV ECX,0x2bfb3854
2bfac3ee  e83aa6ffff           CALL 0x2bfa6a2d
2bfac3f3  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac3f9 entry=2bfac3f4 sig=undefined __stdcall thunk_FUN_2bfac3f9(void)
2bfac3f4  e900000000           JMP 0x2bfac3f9

; ==== FUNCTION FUN_2bfac3f9 entry=2bfac3f9 sig=undefined __stdcall FUN_2bfac3f9(void)
2bfac3f9  689807fb2b           PUSH 0x2bfb0798
2bfac3fe  b95038fb2b           MOV ECX,0x2bfb3850
2bfac403  e825a6ffff           CALL 0x2bfa6a2d
2bfac408  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac40e entry=2bfac409 sig=undefined __stdcall thunk_FUN_2bfac40e(void)
2bfac409  e900000000           JMP 0x2bfac40e

; ==== FUNCTION FUN_2bfac40e entry=2bfac40e sig=undefined __stdcall FUN_2bfac40e(void)
2bfac40e  684008fb2b           PUSH 0x2bfb0840
2bfac413  b91039fb2b           MOV ECX,0x2bfb3910
2bfac418  e810a6ffff           CALL 0x2bfa6a2d
2bfac41d  c3                   RET

; ==== FUNCTION thunk_FUN_2bfac423 entry=2bfac41e sig=undefined __stdcall thunk_FUN_2bfac423(void)
2bfac41e  e900000000           JMP 0x2bfac423

; ==== FUNCTION FUN_2bfac423 entry=2bfac423 sig=undefined __stdcall FUN_2bfac423(void)
2bfac423  687008fb2b           PUSH 0x2bfb0870
2bfac428  b91439fb2b           MOV ECX,0x2bfb3914
2bfac42d  e8fba5ffff           CALL 0x2bfa6a2d
2bfac432  c3                   RET

; ==== FUNCTION FUN_2bfac433 entry=2bfac433 sig=undefined __fastcall FUN_2bfac433(int param_1)
2bfac433  56                   PUSH ESI
2bfac434  8d4120               LEA EAX,[ECX + 0x20]
2bfac437  8bf1                 MOV ESI,ECX
2bfac439  50                   PUSH EAX
2bfac43a  e877ddffff           CALL 0x2bfaa1b6
2bfac43f  8d4624               LEA EAX,[ESI + 0x24]
2bfac442  50                   PUSH EAX
2bfac443  e86eddffff           CALL 0x2bfaa1b6
2bfac448  8d462c               LEA EAX,[ESI + 0x2c]
2bfac44b  50                   PUSH EAX
2bfac44c  e865ddffff           CALL 0x2bfaa1b6
2bfac451  8d4630               LEA EAX,[ESI + 0x30]
2bfac454  50                   PUSH EAX
2bfac455  e85cddffff           CALL 0x2bfaa1b6
2bfac45a  8d4628               LEA EAX,[ESI + 0x28]
2bfac45d  50                   PUSH EAX
2bfac45e  e853ddffff           CALL 0x2bfaa1b6
2bfac463  8d4634               LEA EAX,[ESI + 0x34]
2bfac466  50                   PUSH EAX
2bfac467  e84addffff           CALL 0x2bfaa1b6
2bfac46c  8d463c               LEA EAX,[ESI + 0x3c]
2bfac46f  50                   PUSH EAX
2bfac470  e841ddffff           CALL 0x2bfaa1b6
2bfac475  8d4638               LEA EAX,[ESI + 0x38]
2bfac478  83c66c               ADD ESI,0x6c
2bfac47b  50                   PUSH EAX
2bfac47c  e835ddffff           CALL 0x2bfaa1b6
2bfac481  8d46d4               LEA EAX,[ESI + -0x2c]
2bfac484  50                   PUSH EAX
2bfac485  e82cddffff           CALL 0x2bfaa1b6
2bfac48a  56                   PUSH ESI
2bfac48b  e826ddffff           CALL 0x2bfaa1b6
2bfac490  5e                   POP ESI
2bfac491  c3                   RET

; ==== FUNCTION _AFX_WIN_STATE::~_AFX_WIN_STATE entry=2bfac492 sig=void __thiscall ~_AFX_WIN_STATE(_AFX_WIN_STATE * this)
2bfac492  b8d1c4fa2b           MOV EAX,0x2bfac4d1
2bfac497  e8a463ffff           CALL 0x2bfa2840
2bfac49c  83ec04               SUB ESP,0x4
2bfac49f  8d4104               LEA EAX,[ECX + 0x4]
2bfac4a2  894df0               MOV dword ptr [EBP + -0x10],ECX
2bfac4a5  c70184dcfa2b         MOV dword ptr [ECX],0x2bfadc84
2bfac4ab  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
2bfac4b2  50                   PUSH EAX
2bfac4b3  e8fedcffff           CALL 0x2bfaa1b6
2bfac4b8  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
2bfac4bf  e817000000           CALL 0x2bfac4db
2bfac4c4  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
2bfac4c7  8be5                 MOV ESP,EBP
2bfac4c9  64a300000000         MOV FS:[0x0],EAX
2bfac4cf  5d                   POP EBP
2bfac4d0  c3                   RET

; ==== FUNCTION FUN_2bfac4d1 entry=2bfac4d1 sig=undefined __cdecl FUN_2bfac4d1(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
2bfac4d1  b8e8f1fa2b           MOV EAX,0x2bfaf1e8
2bfac4d6  e9955cffff           JMP 0x2bfa2170

; ==== FUNCTION FUN_2bfac4db entry=2bfac4db sig=undefined __stdcall FUN_2bfac4db(void)
2bfac4db  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
2bfac4de  e9cd56ffff           JMP 0x2bfa1bb0

; ==== FUNCTION FUN_2bfac4e3 entry=2bfac4e3 sig=undefined __stdcall FUN_2bfac4e3(int param_1)
2bfac4e3  56                   PUSH ESI
2bfac4e4  e8c0edffff           CALL 0x2bfab2a9
2bfac4e9  8b7004               MOV ESI,dword ptr [EAX + 0x4]
2bfac4ec  e888d0ffff           CALL 0x2bfa9579
2bfac4f1  3bc6                 CMP EAX,ESI
2bfac4f3  7510                 JNZ 0x2bfac505
2bfac4f5  8b86b8000000         MOV EAX,dword ptr [ESI + 0xb8]
2bfac4fb  85c0                 TEST EAX,EAX
2bfac4fd  7406                 JZ 0x2bfac505
2bfac4ff  6a01                 PUSH 0x1
2bfac501  6a01                 PUSH 0x1
2bfac503  ffd0                 CALL EAX
2bfac505  ff742408             PUSH dword ptr [ESP + 0x8]
2bfac509  ff15d055fb2b         CALL dword ptr [0x2bfb55d0]
2bfac50f  5e                   POP ESI
2bfac510  c20400               RET 0x4
; undefined 1197 bytes at 2bfac513
2bfad3c0  undefined1 21h
2bfad3c1  undefined1 FBh
; undefined 126 bytes at 2bfad3c2
2bfad440  addr 2bfa1130
2bfad444  addr 2bfa11a0
2bfad448  addr 2bfa11b0
2bfad44c  addr 2bfa11e0
2bfad450  addr 2bfa12b0
; undefined 4 bytes at 2bfad454
2bfad458  addr 2bfa2490
2bfad45c  addr 2bfa2490
2bfad460  addr 2bfa2490
2bfad464  addr 2bfa2490
2bfad468  addr 2bfa2490
; undefined 4 bytes at 2bfad46c
2bfad470  addr 2bfa1300
2bfad474  addr 2bfa1360
2bfad478  addr 2bfa1370
2bfad47c  addr 2bfa13a0
2bfad480  addr 2bfa17d0
2bfad484  undefined1 01h
2bfad485  undefined1 00h
; undefined 14 bytes at 2bfad486
2bfad494  undefined1 00h
2bfad495  undefined1 00h
; undefined 22 bytes at 2bfad496
2bfad4ac  addr 2bfaa9f0
2bfad4b0  addr 2bfa199a
2bfad4b4  addr 2bfa1952
2bfad4b8  addr 2bfa1955
2bfad4bc  addr 2bfa1956
2bfad4c0  addr 2bfa693d
2bfad4c4  addr 2bfa6960
2bfad4c8  addr 2bfadf20
2bfad4cc  addr 2bfa69c9
2bfad4d0  addr 2bfa192c
2bfad4d4  addr 2bfa1952
2bfad4d8  addr 2bfa1955
2bfad4dc  addr 2bfa1956
2bfad4e0  addr 2bfadfa0
2bfad4e4  addr 2bfaaa0b
2bfad4e8  addr 2bfa1a8b
2bfad4ec  addr 2bfa1952
2bfad4f0  addr 2bfa1955
2bfad4f4  addr 2bfa1956
2bfad4f8  addr 2bfa651d
2bfad4fc  addr 2bfa6960
2bfad500  addr 2bfadfb8
2bfad504  addr 2bfaa9f0
2bfad508  addr 2bfa19f2
2bfad50c  addr 2bfa1952
2bfad510  addr 2bfa1955
2bfad514  addr 2bfa1956
2bfad518  addr 2bfa651d
2bfad51c  addr 2bfa6960
2bfad520  addr 2bfae048
2bfad524  addr 2bfaaaff
2bfad528  addr 2bfa1ae3
2bfad52c  addr 2bfa1952
2bfad530  addr 2bfa1955
2bfad534  addr 2bfa1956
2bfad538  addr 2bfa651d
2bfad53c  addr 2bfa6960
2bfad540  addr 2bfae0a0
2bfad544  addr 2bfaac3b
2bfad548  addr 2bfae0f0
2bfad54c  addr 2bfa1bb7
2bfad550  addr 2bfae138
2bfad554  addr 2bfaadee
2bfad558  addr 2bfae188
2bfad55c  addr 2bfaaf3f
2bfad560  addr 2bfae1d8
2bfad564  addr 2bfaaffd
2bfad568  addr 2bfae228
2bfad56c  addr 2bfab25a
2bfad570  addr 2bfae278
2bfad574  addr 2bfab67c
2bfad578  addr 2bfae2c8
2bfad57c  addr 2bfab8b4
2bfad580  addr 2bfa6623
2bfad584  addr 2bfa1952
2bfad588  addr 2bfa1955
2bfad58c  addr 2bfa1956
2bfad590  ds "AfxWnd40s"
; undefined 6 bytes at 2bfad59a
2bfad5a0  ds "AfxControlBar40s"
; undefined 7 bytes at 2bfad5b1
2bfad5b8  ds "AfxMDIFrame40s"
; undefined 1 bytes at 2bfad5c7
2bfad5c8  ds "AfxFrameOrView40s"
; undefined 6 bytes at 2bfad5da
2bfad5e0  ds "AfxOldWndProc"
; undefined 2 bytes at 2bfad5ee
2bfad5f0  addr 2bfad9b0
2bfad5f4  addr 2bfad5f8
; undefined 616 bytes at 2bfad5f8
2bfad860  addr 2bfb3670
2bfad864  addr 2bfa8f6f
; undefined 24 bytes at 2bfad868
2bfad880  ds "scrollbar"
; undefined 10 bytes at 2bfad88a
2bfad894  addr 2bfabb49
2bfad898  addr 2bfa6ddb
2bfad89c  addr 2bfa1952
2bfad8a0  addr 2bfa1955
2bfad8a4  addr 2bfa1956
2bfad8a8  addr 2bfa97e7
2bfad8ac  addr 2bfa7a5a
2bfad8b0  addr 2bfa99cf
2bfad8b4  addr 2bfa99d7
2bfad8b8  addr 2bfa99dc
2bfad8bc  addr 2bfa99df
2bfad8c0  addr 2bfa99e2
2bfad8c4  addr 2bfa7f9e
2bfad8c8  addr 2bfa9a16
2bfad8cc  addr 2bfa9a54
2bfad8d0  addr 2bfa9a22
2bfad8d4  addr 2bfa9a1c
2bfad8d8  addr 2bfa9a49
2bfad8dc  addr 2bfa9a4f
2bfad8e0  addr 2bfa9a5f
2bfad8e4  addr 2bfa9a5a
2bfad8e8  addr 2bfa71a3
2bfad8ec  addr 2bfa7854
2bfad8f0  addr 2bfa7a6e
2bfad8f4  addr 2bfa781a
2bfad8f8  addr 2bfa8a73
2bfad8fc  addr 2bfa7b88
2bfad900  addr 2bfa8a6e
2bfad904  addr 2bfa7eab
2bfad908  addr 2bfa92d0
2bfad90c  addr 2bfa92d7
2bfad910  addr 2bfa87da
2bfad914  addr 2bfa887a
2bfad918  addr 2bfa7b11
2bfad91c  addr 2bfa1d4d
2bfad920  addr 2bfa1d50
2bfad924  addr 2bfa1d5c
2bfad928  addr 2bfa7b15
2bfad92c  addr 2bfa6ac9
2bfad930  addr 2bfa7fe4
2bfad934  addr 2bfa802d
2bfad938  addr 2bfa7ac8
2bfad93c  addr 2bfa7a59
2bfad940  addr 2bfa8ba4
2bfad944  addr 2bfa92ca
2bfad948  addr 2bfa945c
2bfad94c  addr 2bfa9c2b
2bfad950  addr 2bfae380
2bfad954  addr 2bfa87c0
2bfad958  addr 2bfa87d1
2bfad95c  addr 2bfa87d4
2bfad960  addr 2bfa87d7
; undefined 8 bytes at 2bfad964
2bfad96c  addr 2bfa1de2
; undefined 100 bytes at 2bfad970
2bfad9d4  addr 2bfad9e0
2bfad9d8  addr 2bfb0528
; undefined 40 bytes at 2bfad9dc
2bfada04  addr 2bfada10
2bfada08  addr 2bfb052c
; undefined 100 bytes at 2bfada0c
2bfada70  undefined1 06h
2bfada71  undefined1 0Fh
; undefined 10 bytes at 2bfada72
2bfada7c  addr 2bfabde1
2bfada80  addr 2bfa9777
2bfada84  addr 2bfa1952
2bfada88  addr 2bfa1955
2bfada8c  addr 2bfa1956
2bfada90  addr 2bfa97e7
2bfada94  addr 2bfa9a28
2bfada98  addr 2bfa99cf
2bfada9c  addr 2bfa99d7
2bfadaa0  addr 2bfa99dc
2bfadaa4  addr 2bfa99df
2bfadaa8  addr 2bfa99e2
2bfadaac  addr 2bfa9a10
2bfadab0  addr 2bfa9a16
2bfadab4  addr 2bfa9a54
2bfadab8  addr 2bfa9a22
2bfadabc  addr 2bfa9a1c
2bfadac0  addr 2bfa9a49
2bfadac4  addr 2bfa9a4f
2bfadac8  addr 2bfa9a5f
2bfadacc  addr 2bfa9a5a
2bfadad0  addr 2bfae470
2bfadad4  addr 2bfa9a8a
2bfadad8  addr 2bfa9b1b
2bfadadc  addr 2bfa9b81
2bfadae0  addr 2bfa9bd4
; undefined 4 bytes at 2bfadae4
2bfadae8  addr 2bfad5f0
2bfadaec  addr 2bfadaf0
; undefined 216 bytes at 2bfadaf0
2bfadbc8  ds "combobox"
; undefined 7 bytes at 2bfadbd1
2bfadbd8  ds "Recent File List"
; undefined 12 bytes at 2bfadbec
2bfadbf8  ds "Settings"
; undefined 4 bytes at 2bfadc04
2bfadc08  ds "PreviewPages"
2bfadc18  addr 2bfad9b0
2bfadc1c  addr 2bfadc20
; undefined 100 bytes at 2bfadc20
2bfadc84  addr 2bfabe4c
2bfadc88  addr 2bfae4f0
2bfadc8c  addr 2bfac058
2bfadc90  addr 2bfa1e0d
2bfadc94  addr 2bfa1952
2bfadc98  addr 2bfa1955
2bfadc9c  addr 2bfa1956
2bfadca0  addr 2bfaa03f
2bfadca4  addr 2bfaa042
2bfadca8  addr 2bfae540
2bfadcac  addr 2bfac2b8
2bfadcb0  addr 2bfaa282
2bfadcb4  addr 2bfa1952
2bfadcb8  addr 2bfa1955
2bfadcbc  addr 2bfa1956
2bfadcc0  addr 2bfaa3dd
2bfadcc4  addr 2bfaa3e7
2bfadcc8  addr 2bfaa3f1
2bfadccc  addr 2bfaa3f9
2bfadcd0  addr 2bfaa401
2bfadcd4  addr 2bfaa43d
2bfadcd8  addr 2bfaa47d
2bfadcdc  addr 2bfaa4c7
2bfadce0  addr 2bfaa521
2bfadce4  addr 2bfaa55d
2bfadce8  addr 2bfaa599
2bfadcec  addr 2bfaa5d5
2bfadcf0  addr 2bfaa626
2bfadcf4  addr 2bfaa677
2bfadcf8  addr 2bfaa6c8
2bfadcfc  addr 2bfaa725
2bfadd00  addr 2bfaa776
2bfadd04  addr 2bfaa7d3
2bfadd08  addr 2bfa1f85
2bfadd0c  addr 2bfa1f99
2bfadd10  addr 2bfa1fa9
2bfadd14  addr 2bfa1fc6
2bfadd18  addr 2bfa1fec
2bfadd1c  addr 2bfa2025
2bfadd20  addr 2bfa2042
2bfadd24  addr 2bfa2078
2bfadd28  addr 2bfae590
2bfadd2c  addr 2bfac385
2bfadd30  addr 2bfa1f21
2bfadd34  addr 2bfa1952
2bfadd38  addr 2bfa1955
2bfadd3c  addr 2bfa1956
2bfadd40  addr 2bfae5e0
2bfadd44  addr 2bfac073
2bfadd48  addr 2bfa1e71
2bfadd4c  addr 2bfa1952
2bfadd50  addr 2bfa1955
2bfadd54  addr 2bfa1956
2bfadd58  addr 2bfa651d
2bfadd5c  addr 2bfa6960
2bfadd60  addr 2bfae638
2bfadd64  addr 2bfac167
2bfadd68  addr 2bfa1ec9
2bfadd6c  addr 2bfa1952
2bfadd70  addr 2bfa1955
2bfadd74  addr 2bfa1956
2bfadd78  addr 2bfa651d
2bfadd7c  addr 2bfa6960
; undefined 20 bytes at 2bfadd80
2bfadd94  addr 2bfa2820
2bfadd98  undefined4 E06D7363h
2bfadd9c  undefined4 00000001h
; undefined 28 bytes at 2bfadda0
2bfaddbc  addr 2bfa37ee
2bfaddc0  addr 2bfa37fb
; undefined 20 bytes at 2bfaddc4
2bfaddd8  addr 2bfa39e3
2bfadddc  addr 2bfa39f0
; undefined 4 bytes at 2bfadde0
2bfadde4  addr 2bfa3c29
2bfadde8  addr 2bfa3c2f
; undefined 8 bytes at 2bfaddec
2bfaddf4  addr 2bfa3c9a
2bfaddf8  addr 2bfa3ca2
; undefined 20 bytes at 2bfaddfc
2bfade10  addr 2bfa5009
2bfade14  addr 2bfa501f
; undefined 16 bytes at 2bfade18
2bfade28  addr 2bfa5081
2bfade2c  addr 2bfa5097
; undefined 24 bytes at 2bfade30
2bfade48  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
; undefined 96 bytes at 2bfade70
2bfaded0  ds "\"Microsoft gaming devices property sheet handler\""
; undefined 16 bytes at 2bfadf04
2bfadf14  addr 2bfb0160
2bfadf18  addr 2bfadf38
; undefined 16 bytes at 2bfadf1c
2bfadf2c  addr 2bfb0180
2bfadf30  addr 2bfadf48
; undefined 32 bytes at 2bfadf34
2bfadf54  addr 2bfadf64
2bfadf58  addr 2bfadf70
2bfadf5c  addr 2bfadf88
; undefined 4 bytes at 2bfadf60
2bfadf64  addr 2bfadf88
; undefined 8 bytes at 2bfadf68
2bfadf70  addr 2bfb0160
; undefined 20 bytes at 2bfadf74
2bfadf88  addr 2bfb0180
; undefined 32 bytes at 2bfadf8c
2bfadfac  addr 2bfb0198
2bfadfb0  addr 2bfadfd0
; undefined 16 bytes at 2bfadfb4
2bfadfc4  addr 2bfb01b8
2bfadfc8  addr 2bfadfe0
; undefined 32 bytes at 2bfadfcc
2bfadfec  addr 2bfae008
2bfadff0  addr 2bfae018
2bfadff4  addr 2bfae030
2bfadff8  addr 2bfadf70
2bfadffc  addr 2bfadf88
; undefined 8 bytes at 2bfae000
2bfae008  addr 2bfae030
2bfae00c  addr 2bfadf70
2bfae010  addr 2bfadf88
; undefined 4 bytes at 2bfae014
2bfae018  addr 2bfb0198
; undefined 20 bytes at 2bfae01c
2bfae030  addr 2bfb01b8
; undefined 32 bytes at 2bfae034
2bfae054  addr 2bfb01d8
2bfae058  addr 2bfae060
; undefined 16 bytes at 2bfae05c
2bfae06c  addr 2bfae070
2bfae070  addr 2bfae088
2bfae074  addr 2bfae030
2bfae078  addr 2bfadf70
2bfae07c  addr 2bfadf88
; undefined 8 bytes at 2bfae080
2bfae088  addr 2bfb01d8
; undefined 32 bytes at 2bfae08c
2bfae0ac  addr 2bfb0288
2bfae0b0  addr 2bfae0b8
; undefined 16 bytes at 2bfae0b4
2bfae0c4  addr 2bfae0c8
2bfae0c8  addr 2bfae0d8
2bfae0cc  addr 2bfae120
; undefined 8 bytes at 2bfae0d0
2bfae0d8  addr 2bfb0288
; undefined 32 bytes at 2bfae0dc
2bfae0fc  addr 2bfb02a8
2bfae100  addr 2bfae108
; undefined 16 bytes at 2bfae104
2bfae114  addr 2bfae118
2bfae118  addr 2bfae120
; undefined 4 bytes at 2bfae11c
2bfae120  addr 2bfb02a8
; undefined 32 bytes at 2bfae124
2bfae144  addr 2bfb02c8
2bfae148  addr 2bfae150
; undefined 16 bytes at 2bfae14c
2bfae15c  addr 2bfae160
2bfae160  addr 2bfae170
2bfae164  addr 2bfae120
; undefined 8 bytes at 2bfae168
2bfae170  addr 2bfb02c8
; undefined 32 bytes at 2bfae174
2bfae194  addr 2bfb02e8
2bfae198  addr 2bfae1a0
; undefined 16 bytes at 2bfae19c
2bfae1ac  addr 2bfae1b0
2bfae1b0  addr 2bfae1c0
2bfae1b4  addr 2bfae120
; undefined 8 bytes at 2bfae1b8
2bfae1c0  addr 2bfb02e8
; undefined 32 bytes at 2bfae1c4
2bfae1e4  addr 2bfb0310
2bfae1e8  addr 2bfae1f0
; undefined 16 bytes at 2bfae1ec
2bfae1fc  addr 2bfae200
2bfae200  addr 2bfae210
2bfae204  addr 2bfae120
; undefined 8 bytes at 2bfae208
2bfae210  addr 2bfb0310
; undefined 32 bytes at 2bfae214
2bfae234  addr 2bfb0338
2bfae238  addr 2bfae240
; undefined 16 bytes at 2bfae23c
2bfae24c  addr 2bfae250
2bfae250  addr 2bfae260
2bfae254  addr 2bfae170
2bfae258  addr 2bfae120
; undefined 4 bytes at 2bfae25c
2bfae260  addr 2bfb0338
; undefined 32 bytes at 2bfae264
2bfae284  addr 2bfb0380
2bfae288  addr 2bfae290
; undefined 16 bytes at 2bfae28c
2bfae29c  addr 2bfae2a0
2bfae2a0  addr 2bfae2b0
2bfae2a4  addr 2bfae120
; undefined 8 bytes at 2bfae2a8
2bfae2b0  addr 2bfb0380
; undefined 32 bytes at 2bfae2b4
2bfae2d4  addr 2bfb03c8
2bfae2d8  addr 2bfae2e0
; undefined 16 bytes at 2bfae2dc
2bfae2ec  addr 2bfae2f0
2bfae2f0  addr 2bfae300
2bfae2f4  addr 2bfadf88
; undefined 8 bytes at 2bfae2f8
2bfae300  addr 2bfb03c8
; undefined 32 bytes at 2bfae304
2bfae324  addr 2bfb0440
2bfae328  addr 2bfae330
; undefined 16 bytes at 2bfae32c
2bfae33c  addr 2bfae340
2bfae340  addr 2bfae368
2bfae344  addr 2bfae350
2bfae348  addr 2bfadf88
; undefined 4 bytes at 2bfae34c
2bfae350  addr 2bfb0420
; undefined 20 bytes at 2bfae354
2bfae368  addr 2bfb0440
; undefined 32 bytes at 2bfae36c
2bfae38c  addr 2bfb0470
2bfae390  addr 2bfae398
; undefined 16 bytes at 2bfae394
2bfae3a4  addr 2bfae3a8
2bfae3a8  addr 2bfae3d0
2bfae3ac  addr 2bfae3b8
; undefined 8 bytes at 2bfae3b0
2bfae3b8  addr 2bfb0458
; undefined 20 bytes at 2bfae3bc
2bfae3d0  addr 2bfb0470
; undefined 32 bytes at 2bfae3d4
2bfae3f4  addr 2bfb0490
2bfae3f8  addr 2bfae400
; undefined 16 bytes at 2bfae3fc
2bfae40c  addr 2bfae410
2bfae410  addr 2bfae420
2bfae414  addr 2bfae120
; undefined 8 bytes at 2bfae418
2bfae420  addr 2bfb0490
; undefined 32 bytes at 2bfae424
2bfae444  addr 2bfb0420
2bfae448  addr 2bfae450
; undefined 16 bytes at 2bfae44c
2bfae45c  addr 2bfae460
2bfae460  addr 2bfae350
2bfae464  addr 2bfadf88
; undefined 20 bytes at 2bfae468
2bfae47c  addr 2bfb0458
2bfae480  addr 2bfae488
; undefined 16 bytes at 2bfae484
2bfae494  addr 2bfae498
2bfae498  addr 2bfae3b8
; undefined 16 bytes at 2bfae49c
2bfae4ac  addr 2bfb0598
2bfae4b0  addr 2bfae4b8
; undefined 16 bytes at 2bfae4b4
2bfae4c4  addr 2bfae4c8
2bfae4c8  addr 2bfae4d8
2bfae4cc  addr 2bfae120
; undefined 8 bytes at 2bfae4d0
2bfae4d8  addr 2bfb0598
; undefined 32 bytes at 2bfae4dc
2bfae4fc  addr 2bfb05d8
2bfae500  addr 2bfae508
; undefined 16 bytes at 2bfae504
2bfae514  addr 2bfae518
2bfae518  addr 2bfae528
2bfae51c  addr 2bfadf88
; undefined 8 bytes at 2bfae520
2bfae528  addr 2bfb05d8
; undefined 32 bytes at 2bfae52c
2bfae54c  addr 2bfb07b0
2bfae550  addr 2bfae558
; undefined 16 bytes at 2bfae554
2bfae564  addr 2bfae568
2bfae568  addr 2bfae578
2bfae56c  addr 2bfadf88
; undefined 8 bytes at 2bfae570
2bfae578  addr 2bfb07b0
; undefined 32 bytes at 2bfae57c
2bfae59c  addr 2bfb07c8
2bfae5a0  addr 2bfae5a8
; undefined 16 bytes at 2bfae5a4
2bfae5b4  addr 2bfae5b8
2bfae5b8  addr 2bfae5c8
2bfae5bc  addr 2bfadf88
; undefined 8 bytes at 2bfae5c0
2bfae5c8  addr 2bfb07c8
; undefined 32 bytes at 2bfae5cc
2bfae5ec  addr 2bfb07e8
2bfae5f0  addr 2bfae5f8
; undefined 16 bytes at 2bfae5f4
2bfae604  addr 2bfae608
2bfae608  addr 2bfae620
2bfae60c  addr 2bfae030
2bfae610  addr 2bfadf70
2bfae614  addr 2bfadf88
; undefined 8 bytes at 2bfae618
2bfae620  addr 2bfb07e8
; undefined 32 bytes at 2bfae624
2bfae644  addr 2bfb0810
2bfae648  addr 2bfae650
; undefined 16 bytes at 2bfae64c
2bfae65c  addr 2bfae660
2bfae660  addr 2bfae678
2bfae664  addr 2bfae030
2bfae668  addr 2bfadf70
2bfae66c  addr 2bfadf88
; undefined 8 bytes at 2bfae670
2bfae678  addr 2bfb0810
; undefined 32 bytes at 2bfae67c
2bfae69c  addr 2bfb08c8
2bfae6a0  addr 2bfae6a8
; undefined 16 bytes at 2bfae6a4
2bfae6b4  addr 2bfae6b8
2bfae6b8  addr 2bfae6c0
; undefined 4 bytes at 2bfae6bc
2bfae6c0  addr 2bfb08c8
; undefined 480 bytes at 2bfae6c4
2bfae8a4  addr 2bfae880
2bfae8a8  addr 2bfae860
2bfae8ac  addr 2bfae840
2bfae8b0  addr 2bfae820
2bfae8b4  addr 2bfae800
; undefined 3224 bytes at 2bfae8b8
2bfaf550  IMAGE_DIRECTORY_ENTRY_EXPORT 
2bfaf578  ibo32 2bfa10e0
2bfaf57c  ibo32 2bfa1010
2bfaf580  ibo32 2bfaf597
2bfaf584  ibo32 2bfaf5a7
2bfaf588  dw 0h
2bfaf58a  dw 1h
2bfaf58c  ds "GCHAND.dll"
2bfaf597  ds "DllCanUnloadNow"
2bfaf5a7  ds "DllGetClassObject"
; undefined 75 bytes at 2bfaf5b9
2bfb0004  addr 2bfaad03
2bfb0008  addr 2bfab18e
2bfb000c  addr 2bfa4b90
2bfb0010  addr 2bfabe7c
2bfb0014  addr 2bfabf30
2bfb0018  addr 2bfabf80
2bfb001c  addr 2bfaa9db
2bfb0020  addr 2bfaa9f6
2bfb0024  addr 2bfaaa11
2bfb0028  addr 2bfaaaea
2bfb002c  addr 2bfaab05
2bfb0030  addr 2bfa69b4
2bfb0034  addr 2bfab89f
2bfb0038  addr 2bfa6c69
2bfb003c  addr 2bfa6c7f
2bfb0040  addr 2bfa6cbf
2bfb0044  addr 2bfa6cff
2bfb0048  addr 2bfa6d3f
2bfb004c  addr 2bfabb34
2bfb0050  addr 2bfabb4f
2bfb0054  addr 2bfabcc2
2bfb0058  addr 2bfabcd7
2bfb005c  addr 2bfabdcc
2bfb0060  addr 2bfabde7
2bfb0064  addr 2bfabe67
2bfb0068  addr 2bfac043
2bfb006c  addr 2bfac05e
2bfb0070  addr 2bfac079
2bfb0074  addr 2bfac152
2bfb0078  addr 2bfac16d
2bfb007c  addr 2bfac2a3
2bfb0080  addr 2bfac2be
2bfb0084  addr 2bfac2d3
2bfb0088  addr 2bfac2e8
2bfb008c  addr 2bfac370
2bfb0090  addr 2bfac38b
2bfb0094  addr 2bfac3a0
2bfb0098  addr 2bfac3b5
2bfb009c  addr 2bfac3ca
2bfb00a0  addr 2bfac3df
2bfb00a4  addr 2bfac3f4
2bfb00a8  addr 2bfac409
2bfb00ac  addr 2bfac41e
; undefined 8 bytes at 2bfb00b0
2bfb00b8  addr 2bfa2910
2bfb00bc  addr 2bfa52a0
; undefined 32 bytes at 2bfb00c0
2bfb00e0  ds "CNotSupportedException"
; undefined 1 bytes at 2bfb00f7
2bfb00f8  ds "CMemoryException"
; undefined 3 bytes at 2bfb0109
2bfb010c  ds "CException"
; undefined 1 bytes at 2bfb0117
2bfb0118  addr 2bfb010c
; undefined 20 bytes at 2bfb011c
2bfb0130  addr 2bfb00f8
; undefined 20 bytes at 2bfb0134
2bfb0148  addr 2bfb00e0
; undefined 20 bytes at 2bfb014c
2bfb0160  addr 2bfadd94
; undefined 4 bytes at 2bfb0164
2bfb0168  ds ".?AVCException@@"
; undefined 4 bytes at 2bfb017c
2bfb0180  addr 2bfadd94
; undefined 4 bytes at 2bfb0184
2bfb0188  ds ".?AVCObject@@"
2bfb0198  addr 2bfadd94
; undefined 4 bytes at 2bfb019c
2bfb01a0  ds ".?AVCMemoryException@@"
2bfb01b8  addr 2bfadd94
; undefined 4 bytes at 2bfb01bc
2bfb01c0  ds ".?AVCSimpleException@@"
2bfb01d8  addr 2bfadd94
; undefined 4 bytes at 2bfb01dc
2bfb01e0  ds ".?AVCNotSupportedException@@"
; undefined 24 bytes at 2bfb0200
2bfb0218  ds ".PAVCObject@@"
; undefined 8 bytes at 2bfb0228
2bfb0230  ds ".PAVCException@@"
; undefined 12 bytes at 2bfb0244
2bfb0250  ds ".PAVCSimpleException@@"
; undefined 8 bytes at 2bfb0268
2bfb0270  ds ".PAVCMemoryException@@"
2bfb0288  addr 2bfadd94
; undefined 4 bytes at 2bfb028c
2bfb0290  ds ".?AV_AFX_THREAD_STATE@@"
2bfb02a8  addr 2bfadd94
; undefined 4 bytes at 2bfb02ac
2bfb02b0  ds ".?AVCNoTrackObject@@"
2bfb02c8  addr 2bfadd94
; undefined 4 bytes at 2bfb02cc
2bfb02d0  ds ".?AVAFX_MODULE_STATE@@"
2bfb02e8  addr 2bfadd94
; undefined 4 bytes at 2bfb02ec
2bfb02f0  ds ".?AVAFX_MODULE_PROCESS_STATE@@"
2bfb0310  addr 2bfadd94
; undefined 4 bytes at 2bfb0314
2bfb0318  ds ".?AVAFX_MODULE_THREAD_STATE@@"
2bfb0338  addr 2bfadd94
; undefined 4 bytes at 2bfb033c
2bfb0340  ds ".?AV_AFX_BASE_MODULE_STATE@@"
2bfb0360  ds "CObject"
2bfb0368  addr 2bfb0360
; undefined 20 bytes at 2bfb036c
2bfb0380  addr 2bfadd94
; undefined 4 bytes at 2bfb0384
2bfb0388  ds ".?AUCThreadData@@"
2bfb039c  ds "CMapPtrToPtr"
; undefined 7 bytes at 2bfb03a9
2bfb03b0  addr 2bfb039c
; undefined 20 bytes at 2bfb03b4
2bfb03c8  addr 2bfadd94
; undefined 4 bytes at 2bfb03cc
2bfb03d0  ds ".?AVCMapPtrToPtr@@"
; undefined 12 bytes at 2bfb03e4
2bfb03f0  addr 2bfb03e4
; undefined 8 bytes at 2bfb03f4
2bfb03fc  addr 2bfabad7
2bfb0400  addr 2bfb0530
; undefined 4 bytes at 2bfb0404
2bfb0408  ds "commctrl_DragListMsg"
; undefined 3 bytes at 2bfb041d
2bfb0420  addr 2bfadd94
; undefined 28 bytes at 2bfb0424
2bfb0440  addr 2bfadd94
; undefined 20 bytes at 2bfb0444
2bfb0458  addr 2bfadd94
; undefined 20 bytes at 2bfb045c
2bfb0470  addr 2bfadd94
; undefined 4 bytes at 2bfb0474
2bfb0478  ds ".?AVCTestCmdUI@@"
; undefined 4 bytes at 2bfb048c
2bfb0490  addr 2bfadd94
; undefined 4 bytes at 2bfb0494
2bfb0498  ds ".?AV_AFX_CTL3D_STATE@@"
2bfb04b0  ds "CWinThread"
; undefined 5 bytes at 2bfb04bb
2bfb04c0  addr 2bfb04b0
; undefined 44 bytes at 2bfb04c4
2bfb04f0  addr 2bfb04e0
2bfb04f4  addr 2bfb04ec
2bfb04f8  ds "CFile"
; undefined 2 bytes at 2bfb04fe
2bfb0500  addr 2bfb04f8
; undefined 20 bytes at 2bfb0504
2bfb0518  ds "CCmdTarget"
; undefined 13 bytes at 2bfb0523
2bfb0530  addr 2bfb0518
; undefined 20 bytes at 2bfb0534
2bfb0548  ds "CDialog"
2bfb0550  addr 2bfb0548
; undefined 20 bytes at 2bfb0554
2bfb0568  ds "CWinApp"
; undefined 16 bytes at 2bfb0570
2bfb0580  addr 2bfb0568
; undefined 20 bytes at 2bfb0584
2bfb0598  addr 2bfadd94
; undefined 4 bytes at 2bfb059c
2bfb05a0  ds ".?AV_AFX_WIN_STATE@@"
2bfb05b8  ds "CMenu"
; undefined 2 bytes at 2bfb05be
2bfb05c0  addr 2bfb05b8
; undefined 8 bytes at 2bfb05c4
2bfb05cc  addr 2bfabfd0
2bfb05d0  addr 2bfb0368
; undefined 4 bytes at 2bfb05d4
2bfb05d8  addr 2bfadd94
; undefined 24 bytes at 2bfb05dc
2bfb05f4  ds "CPalette"
; undefined 3 bytes at 2bfb05fd
2bfb0600  ds "CBitmap"
2bfb0608  ds "CFont"
; undefined 2 bytes at 2bfb060e
2bfb0610  ds "CBrush"
; undefined 9 bytes at 2bfb0617
2bfb0620  ds "CGdiObject"
; undefined 1 bytes at 2bfb062b
2bfb062c  ds "CPaintDC"
; undefined 3 bytes at 2bfb0635
2bfb0638  ds "CWindowDC"
; undefined 2 bytes at 2bfb0642
2bfb0644  ds "CClientDC"
; undefined 6 bytes at 2bfb064e
2bfb0654  ds "CUserException"
; undefined 1 bytes at 2bfb0663
2bfb0664  ds "CResourceException"
; undefined 1 bytes at 2bfb0677
2bfb0678  addr 2bfb0664
; undefined 20 bytes at 2bfb067c
2bfb0690  addr 2bfb0654
; undefined 20 bytes at 2bfb0694
2bfb06a8  addr 2bfb0650
; undefined 8 bytes at 2bfb06ac
2bfb06b4  addr 2bfac246
2bfb06b8  addr 2bfb0368
; undefined 4 bytes at 2bfb06bc
2bfb06c0  addr 2bfb0644
; undefined 20 bytes at 2bfb06c4
2bfb06d8  addr 2bfb0638
; undefined 20 bytes at 2bfb06dc
2bfb06f0  addr 2bfb062c
; undefined 20 bytes at 2bfb06f4
2bfb0708  addr 2bfb0620
; undefined 8 bytes at 2bfb070c
2bfb0714  addr 2bfac2fd
2bfb0718  addr 2bfb0368
; undefined 4 bytes at 2bfb071c
2bfb0720  addr 2bfb0618
; undefined 20 bytes at 2bfb0724
2bfb0738  addr 2bfb0610
; undefined 20 bytes at 2bfb073c
2bfb0750  addr 2bfb0608
; undefined 20 bytes at 2bfb0754
2bfb0768  addr 2bfb0600
; undefined 20 bytes at 2bfb076c
2bfb0780  addr 2bfb05f4
; undefined 20 bytes at 2bfb0784
2bfb0798  addr 2bfb05ec
; undefined 20 bytes at 2bfb079c
2bfb07b0  addr 2bfadd94
; undefined 20 bytes at 2bfb07b4
2bfb07c8  addr 2bfadd94
; undefined 4 bytes at 2bfb07cc
2bfb07d0  ds ".?AVCGdiObject@@"
; undefined 4 bytes at 2bfb07e4
2bfb07e8  addr 2bfadd94
; undefined 4 bytes at 2bfb07ec
2bfb07f0  ds ".?AVCResourceException@@"
; undefined 4 bytes at 2bfb080c
2bfb0810  addr 2bfadd94
; undefined 4 bytes at 2bfb0814
2bfb0818  ds ".?AVCUserException@@"
2bfb0830  ds "CFileException"
; undefined 1 bytes at 2bfb083f
2bfb0840  addr 2bfb0830
; undefined 20 bytes at 2bfb0844
2bfb0858  ds "CArchiveException"
; undefined 6 bytes at 2bfb086a
2bfb0870  addr 2bfb0858
; undefined 24 bytes at 2bfb0874
2bfb088c  undefined4 00000000h
2bfb0890  undefined4 00000000h
2bfb0894  undefined4 00000000h
2bfb0898  undefined4 00000000h
2bfb089c  undefined4 00000000h
; undefined 4 bytes at 2bfb08a0
2bfb08a4  addr 2bfa2c50
2bfb08a8  undefined4 00000000h
2bfb08ac  undefined4 00000000h
2bfb08b0  ds "IsTNT"
; undefined 2 bytes at 2bfb08b6
2bfb08b8  ds "kernel32.dll"
; undefined 3 bytes at 2bfb08c5
2bfb08c8  addr 2bfadd94
; undefined 4 bytes at 2bfb08cc
2bfb08d0  ds ".?AVtype_info@@"
; undefined 8 bytes at 2bfb08e0
2bfb08e8  undefined4 00000000h
; undefined 48 bytes at 2bfb08ec
2bfb091c  undefined1 00h
; undefined 3 bytes at 2bfb091d
2bfb0920  undefined4 00000000h
; undefined 4 bytes at 2bfb0924
2bfb0928  undefined4 00000001h
; undefined 4 bytes at 2bfb092c
2bfb0930  undefined4 00000002h
2bfb0934  undefined4 00000002h
; undefined 344 bytes at 2bfb0938
2bfb0a90  undefined4 00000000h
2bfb0a94  undefined1 00h
; undefined 255 bytes at 2bfb0a95
2bfb0b94  undefined4 00000000h
; undefined 8 bytes at 2bfb0b98
2bfb0ba0  undefined4 00000000h
2bfb0ba4  undefined4 00000000h
2bfb0ba8  undefined4 00000000h
2bfb0bac  undefined4 00000000h
2bfb0bb0  undefined1 01h
2bfb0bb1  undefined1 02h
; undefined 6 bytes at 2bfb0bb2
2bfb0bb8  undefined4 000003A4h
; undefined 44 bytes at 2bfb0bbc
2bfb0be8  undefined4 000003A8h
; undefined 224 bytes at 2bfb0bec
2bfb0ccc  ds "H:mm:ss"
2bfb0cd4  ds "dddd, MMMM dd, yyyy"
2bfb0ce8  ds "M/d/yy"
; undefined 9 bytes at 2bfb0cef
2bfb0cf8  ds "December"
; undefined 3 bytes at 2bfb0d01
2bfb0d04  ds "November"
; undefined 3 bytes at 2bfb0d0d
2bfb0d10  ds "October"
2bfb0d18  ds "September"
; undefined 2 bytes at 2bfb0d22
2bfb0d24  ds "August"
; undefined 17 bytes at 2bfb0d2b
2bfb0d3c  ds "April"
; undefined 2 bytes at 2bfb0d42
2bfb0d44  ds "March"
; undefined 2 bytes at 2bfb0d4a
2bfb0d4c  ds "February"
; undefined 3 bytes at 2bfb0d55
2bfb0d58  ds "January"
; undefined 48 bytes at 2bfb0d60
2bfb0d90  ds "Saturday"
; undefined 3 bytes at 2bfb0d99
2bfb0d9c  ds "Friday"
; undefined 1 bytes at 2bfb0da3
2bfb0da4  ds "Thursday"
; undefined 3 bytes at 2bfb0dad
2bfb0db0  ds "Wednesday"
; undefined 2 bytes at 2bfb0dba
2bfb0dbc  ds "Tuesday"
2bfb0dc4  ds "Monday"
; undefined 1 bytes at 2bfb0dcb
2bfb0dcc  ds "Sunday"
; undefined 29 bytes at 2bfb0dd3
2bfb0df0  addr 2bfb0dec
2bfb0df4  addr 2bfb0de8
2bfb0df8  addr 2bfb0de4
2bfb0dfc  addr 2bfb0de0
2bfb0e00  addr 2bfb0ddc
2bfb0e04  addr 2bfb0dd8
2bfb0e08  addr 2bfb0dd4
2bfb0e0c  addr 2bfb0dcc
2bfb0e10  addr 2bfb0dc4
2bfb0e14  addr 2bfb0dbc
2bfb0e18  addr 2bfb0db0
2bfb0e1c  addr 2bfb0da4
2bfb0e20  addr 2bfb0d9c
2bfb0e24  addr 2bfb0d90
2bfb0e28  addr 2bfb0d8c
2bfb0e2c  addr 2bfb0d88
2bfb0e30  addr 2bfb0d84
2bfb0e34  addr 2bfb0d80
2bfb0e38  addr 2bfb0d7c
2bfb0e3c  addr 2bfb0d78
2bfb0e40  addr 2bfb0d74
2bfb0e44  addr 2bfb0d70
2bfb0e48  addr 2bfb0d6c
2bfb0e4c  addr 2bfb0d68
2bfb0e50  addr 2bfb0d64
2bfb0e54  addr 2bfb0d60
2bfb0e58  addr 2bfb0d58
2bfb0e5c  addr 2bfb0d4c
2bfb0e60  addr 2bfb0d44
2bfb0e64  addr 2bfb0d3c
2bfb0e68  addr 2bfb0d7c
2bfb0e6c  addr 2bfb0d34
2bfb0e70  addr 2bfb0d2c
2bfb0e74  addr 2bfb0d24
2bfb0e78  addr 2bfb0d18
2bfb0e7c  addr 2bfb0d10
2bfb0e80  addr 2bfb0d04
2bfb0e84  addr 2bfb0cf8
2bfb0e88  addr 2bfb0cf4
2bfb0e8c  addr 2bfb0cf0
2bfb0e90  addr 2bfb0ce8
2bfb0e94  addr 2bfb0cd4
2bfb0e98  addr 2bfb0ccc
2bfb0e9c  addr 2bfb0df0
; undefined 12 bytes at 2bfb0ea0
2bfb0eac  undefined4 FFFFFFFFh
; undefined 4 bytes at 2bfb0eb0
2bfb0eb4  undefined4 00000000h
; undefined 40 bytes at 2bfb0eb8
2bfb0ee0  undefined4 00000000h
2bfb0ee4  ds "runtime error "
; undefined 4 bytes at 2bfb0ef4
2bfb0ef8  ds "TLOSS error\r\n"
2bfb0f08  ds "SING error\r\n"
2bfb0f18  ds "DOMAIN error\r\n"
2bfb0f28  ds "R6027\r\n- not enough space for lowio initialization\r\n"
2bfb0f60  ds "R6026\r\n- not enough space for stdio initialization\r\n"
2bfb0f98  ds "R6025\r\n- pure virtual function call\r\n"
2bfb0fc0  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
2bfb0ff8  ds "R6019\r\n- unable to open console device\r\n"
2bfb1024  ds "R6018\r\n- unexpected heap error\r\n"
2bfb1048  ds "R6017\r\n- unexpected multithread lock error\r\n"
2bfb1078  ds "R6016\r\n- not enough space for thread data\r\n"
2bfb10a4  ds "\r\nabnormal program termination\r\n"
2bfb10c8  ds "R6009\r\n- not enough space for environment\r\n"
2bfb10f4  ds "R6008\r\n- not enough space for arguments\r\n"
2bfb1120  ds "R6002\r\n- floating point not loaded\r\n"
2bfb1148  undefined4 00000002h
; undefined 4 bytes at 2bfb114c
2bfb1150  undefined4 00000008h
; undefined 4 bytes at 2bfb1154
2bfb1158  undefined4 00000009h
2bfb115c  addr 2bfb10c8
; undefined 112 bytes at 2bfb1160
2bfb11d0  undefined4 00000000h
2bfb11d4  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 2bfb11f9
2bfb11fc  undefined4 00000A0Ah
2bfb1200  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 2bfb121c
2bfb1220  ds "<program name unknown>"
2bfb1238  undefined4 00000000h
2bfb123c  addr 2bfb3a40
; undefined 28 bytes at 2bfb1240
2bfb125c  addr 2bfb3a28
; undefined 12 bytes at 2bfb1260
2bfb126c  addr 2bfb3a58
; undefined 12 bytes at 2bfb1270
2bfb127c  addr 2bfb3a70
; undefined 240 bytes at 2bfb1280
2bfb1370  undefined4 00000003h
2bfb1374  undefined4 00000007h
; undefined 4 bytes at 2bfb1378
2bfb137c  undefined4 0000000Ah
2bfb1380  addr 2bfb138a
2bfb1384  addr 2bfb138a
; undefined 516 bytes at 2bfb1388
2bfb158c  undefined4 00000001h
; undefined 8 bytes at 2bfb1590
2bfb1598  addr 2bfa4fc0
; undefined 12 bytes at 2bfb159c
2bfb15a8  undefined4 00000000h
; undefined 12 bytes at 2bfb15ac
2bfb15b8  undefined4 00000000h
; undefined 44 bytes at 2bfb15bc
2bfb15e8  addr 2bfb15c8
2bfb15ec  addr 2bfb15d8
; undefined 120 bytes at 2bfb15f0
2bfb1668  ds "Assertion failed: %s, file %s, line %d\n"
2bfb1690  addr 2bfb121c
2bfb1694  addr 2bfb1664
2bfb1698  addr 2bfb11fc
2bfb169c  undefined4 00000000h
2bfb16a0  undefined4 00000000h
2bfb16a4  undefined4 00000000h
2bfb16a8  ds "GetLastActivePopup"
; undefined 1 bytes at 2bfb16bb
2bfb16bc  ds "GetActiveWindow"
2bfb16cc  ds "MessageBoxA"
2bfb16d8  ds "user32.dll"
; undefined 5 bytes at 2bfb16e3
2bfb16e8  addr 2bfb3aa0
; undefined 12 bytes at 2bfb16ec
2bfb16f8  undefined4 00000000h
; undefined 28 bytes at 2bfb16fc
2bfb1718  undefined4 00000001h
; undefined 596 bytes at 2bfb171c
2bfb1970  undefined4 00000000h
; undefined 8 bytes at 2bfb1974
2bfb197c  undefined4 00000000h
2bfb1980  undefined4 00000000h
2bfb1984  undefined4 00000000h
2bfb1988  undefined4 00000000h
; undefined 8 bytes at 2bfb198c
2bfb1994  undefined4 00000000h
; undefined 8 bytes at 2bfb1998
2bfb19a0  unicode u"(null)"
; undefined 2 bytes at 2bfb19ae
2bfb19b0  ds "(null)"
; undefined 1 bytes at 2bfb19b7
2bfb19b8  addr 2bfb19b0
2bfb19bc  addr 2bfb19a0
; undefined 8 bytes at 2bfb19c0
2bfb19c8  addr 2bfa64d0
2bfb19cc  addr 2bfa64d0
2bfb19d0  addr 2bfa64d0
2bfb19d4  addr 2bfa64d0
2bfb19d8  addr 2bfa64d0
2bfb19dc  addr 2bfa64d0
2bfb19e0  undefined2 0000h
; undefined 2 bytes at 2bfb19e2
2bfb19e4  undefined2 0000h
; undefined 406 bytes at 2bfb19e6
2bfb1b7c  undefined4 00000000h
; undefined 56 bytes at 2bfb1b80
2bfb1bb8  undefined4 00000000h
; undefined 412 bytes at 2bfb1bbc
2bfb1d58  undefined4 00000000h
; undefined 28 bytes at 2bfb1d5c
2bfb1d78  undefined4 00000000h
; undefined 28 bytes at 2bfb1d7c
2bfb1d98  undefined4 00000000h
2bfb1d9c  undefined4 00000000h
2bfb1da0  undefined4 00000000h
; undefined 6576 bytes at 2bfb1da4
2bfb3754  undefined4 00000000h
; undefined 12 bytes at 2bfb3758
2bfb3764  undefined4 00000000h
2bfb3768  undefined4 00000000h
; undefined 4 bytes at 2bfb376c
2bfb3770  undefined4 00000000h
; undefined 8 bytes at 2bfb3774
2bfb377c  undefined4 00000000h
; undefined 408 bytes at 2bfb3780
2bfb3918  undefined4 00000000h
; undefined 364 bytes at 2bfb391c
2bfb3a88  undefined4 00000000h
2bfb3a8c  undefined4 00000000h
2bfb3a90  undefined4 00000000h
; undefined 4108 bytes at 2bfb3a94
2bfb4aa0  undefined4 00000000h
; undefined 12 bytes at 2bfb4aa4
2bfb4ab0  undefined4 00000000h
2bfb4ab4  undefined4 00000000h
; undefined 248 bytes at 2bfb4ab8
2bfb4bb0  undefined4 00000000h
2bfb4bb4  undefined4 00000000h
2bfb4bb8  undefined4 00000000h
2bfb4bbc  undefined4 00000000h
2bfb4bc0  undefined4 00000000h
2bfb4bc4  undefined4 00000000h
2bfb5000  ddw 153C4h
2bfb5004  ddw 0h
2bfb5008  ddw 0h
2bfb500c  ddw 156D0h
2bfb5010  ddw 156B4h
2bfb5014  ddw 15158h
2bfb5018  ddw 0h
2bfb501c  ddw 0h
2bfb5020  ddw 15B9Ch
2bfb5024  ddw 15448h
2bfb5028  ddw 15284h
2bfb502c  ddw 0h
2bfb5030  ddw 0h
2bfb5034  ddw 1605Ch
2bfb5038  ddw 15574h
2bfb503c  ddw 150ECh
2bfb5040  ddw 0h
2bfb5044  ddw 0h
2bfb5048  ddw 161FCh
2bfb504c  ddw 153DCh
2bfb5050  ddw 153BCh
2bfb5054  ddw 0h
2bfb5058  ddw 0h
2bfb505c  ddw 16216h
2bfb5060  ddw 156ACh
2bfb5064  ddw 153ACh
2bfb5068  ddw 0h
2bfb506c  ddw 0h
2bfb5070  ddw 1625Ah
2bfb5074  ddw 1569Ch
2bfb5078  ddw 150DCh
2bfb507c  ddw 0h
2bfb5080  ddw 0h
2bfb5084  ddw 16268h
2bfb5088  ddw 153CCh
2bfb508c  ddw 15280h
2bfb5090  ddw 0h
2bfb5094  ddw 0h
2bfb5098  ddw 16276h
2bfb509c  ddw 15570h
2bfb50a0  ddw 150E0h
2bfb50a4  ddw 0h
2bfb50a8  ddw 0h
2bfb50ac  ddw 16294h
2bfb50b0  ddw 153D0h
; undefined 44 bytes at 2bfb50b4
2bfb50e0  ddw 16282h
2bfb50e4  ddw 80000011h
; undefined 4 bytes at 2bfb50e8
2bfb50ec  ddw 16068h
2bfb50f0  ddw 16086h
2bfb50f4  ddw 16094h
2bfb50f8  ddw 160A8h
2bfb50fc  ddw 160B4h
2bfb5100  ddw 160C4h
2bfb5104  ddw 160D4h
2bfb5108  ddw 160E4h
2bfb510c  ddw 160F0h
2bfb5110  ddw 160FAh
2bfb5114  ddw 16106h
2bfb5118  ddw 16116h
2bfb511c  ddw 16128h
2bfb5120  ddw 16136h
2bfb5124  ddw 1614Ah
2bfb5128  ddw 16160h
2bfb512c  ddw 16174h
2bfb5130  ddw 1618Ah
2bfb5134  ddw 1619Ch
2bfb5138  ddw 161B0h
2bfb513c  ddw 161BEh
2bfb5140  ddw 161CAh
2bfb5144  ddw 161E4h
2bfb5148  ddw 161F2h
2bfb514c  ddw 161D8h
2bfb5150  ddw 16078h
; undefined 4 bytes at 2bfb5154
2bfb5158  ddw 1599Ch
2bfb515c  ddw 159A8h
2bfb5160  ddw 159B4h
2bfb5164  ddw 159C6h
2bfb5168  ddw 15990h
2bfb516c  ddw 159DAh
2bfb5170  ddw 159ECh
2bfb5174  ddw 159F8h
2bfb5178  ddw 15A06h
2bfb517c  ddw 15A14h
2bfb5180  ddw 15A20h
2bfb5184  ddw 15A2Ah
2bfb5188  ddw 15A36h
2bfb518c  ddw 15A44h
2bfb5190  ddw 15A52h
2bfb5194  ddw 15A72h
2bfb5198  ddw 15900h
2bfb519c  ddw 15AE0h
2bfb51a0  ddw 15AFAh
2bfb51a4  ddw 15B18h
2bfb51a8  ddw 15B28h
2bfb51ac  ddw 15B38h
2bfb51b0  ddw 15B48h
2bfb51b4  ddw 15B5Ah
2bfb51b8  ddw 15B6Ch
2bfb51bc  ddw 15B7Ch
2bfb51c0  ddw 15B8Ch
2bfb51c4  ddw 1577Ch
2bfb51c8  ddw 1576Eh
2bfb51cc  ddw 15756h
2bfb51d0  ddw 1574Ah
2bfb51d4  ddw 1572Eh
2bfb51d8  ddw 15722h
2bfb51dc  ddw 15714h
2bfb51e0  ddw 15984h
2bfb51e4  ddw 1596Eh
2bfb51e8  ddw 15962h
2bfb51ec  ddw 15952h
2bfb51f0  ddw 15940h
2bfb51f4  ddw 15932h
2bfb51f8  ddw 1590Ch
2bfb51fc  ddw 1591Eh
2bfb5200  ddw 15A82h
2bfb5204  ddw 15708h
2bfb5208  ddw 156F0h
2bfb520c  ddw 15A94h
2bfb5210  ddw 158EAh
2bfb5214  ddw 156FCh
2bfb5218  ddw 158D2h
2bfb521c  ddw 158BEh
2bfb5220  ddw 158B2h
2bfb5224  ddw 158A6h
2bfb5228  ddw 15890h
2bfb522c  ddw 1587Ah
2bfb5230  ddw 1586Ch
2bfb5234  ddw 1585Ch
2bfb5238  ddw 1584Eh
2bfb523c  ddw 1583Eh
2bfb5240  ddw 1582Eh
2bfb5244  ddw 1581Eh
2bfb5248  ddw 15810h
2bfb524c  ddw 15802h
2bfb5250  ddw 157EAh
2bfb5254  ddw 157DCh
2bfb5258  ddw 157CCh
2bfb525c  ddw 157BEh
2bfb5260  ddw 157A6h
2bfb5264  ddw 1579Ch
2bfb5268  ddw 1578Ch
2bfb526c  ddw 15AAEh
2bfb5270  ddw 15AC6h
2bfb5274  ddw 15A64h
2bfb5278  ddw 156DAh
; undefined 8 bytes at 2bfb527c
2bfb5284  ddw 15E86h
2bfb5288  ddw 15EA2h
2bfb528c  ddw 15EB6h
2bfb5290  ddw 15EC4h
2bfb5294  ddw 15ED6h
2bfb5298  ddw 15EEEh
2bfb529c  ddw 15EFEh
2bfb52a0  ddw 15F0Ah
2bfb52a4  ddw 15F1Eh
2bfb52a8  ddw 15F2Ch
2bfb52ac  ddw 15F38h
2bfb52b0  ddw 15F40h
2bfb52b4  ddw 15F54h
2bfb52b8  ddw 15F66h
2bfb52bc  ddw 15F76h
2bfb52c0  ddw 15F8Ch
2bfb52c4  ddw 15F9Ah
2bfb52c8  ddw 15FAAh
2bfb52cc  ddw 15FB8h
2bfb52d0  ddw 15FD6h
2bfb52d4  ddw 15FE2h
2bfb52d8  ddw 15FF2h
2bfb52dc  ddw 15FFEh
2bfb52e0  ddw 16010h
2bfb52e4  ddw 16022h
2bfb52e8  ddw 16030h
2bfb52ec  ddw 16042h
2bfb52f0  ddw 1604Eh
2bfb52f4  ddw 15E70h
2bfb52f8  ddw 15E60h
2bfb52fc  ddw 15E92h
2bfb5300  ddw 15E50h
2bfb5304  ddw 15E40h
2bfb5308  ddw 15E32h
2bfb530c  ddw 15E26h
2bfb5310  ddw 15E16h
2bfb5314  ddw 15E04h
2bfb5318  ddw 15DF0h
2bfb531c  ddw 15DE2h
2bfb5320  ddw 15DD2h
2bfb5324  ddw 15DC8h
2bfb5328  ddw 15DBAh
2bfb532c  ddw 15D98h
2bfb5330  ddw 15D86h
2bfb5334  ddw 15D74h
2bfb5338  ddw 15D3Eh
2bfb533c  ddw 15D28h
2bfb5340  ddw 15D12h
2bfb5344  ddw 15D06h
2bfb5348  ddw 15CF8h
2bfb534c  ddw 15CE6h
2bfb5350  ddw 15CD4h
2bfb5354  ddw 15CC4h
2bfb5358  ddw 15CB8h
2bfb535c  ddw 15CA8h
2bfb5360  ddw 15C8Eh
2bfb5364  ddw 15C82h
2bfb5368  ddw 15C76h
2bfb536c  ddw 15C64h
2bfb5370  ddw 15C54h
2bfb5374  ddw 15C42h
2bfb5378  ddw 15C32h
2bfb537c  ddw 15C20h
2bfb5380  ddw 15C0Eh
2bfb5384  ddw 15BFCh
2bfb5388  ddw 15BEEh
2bfb538c  ddw 15BE0h
2bfb5390  ddw 15BD0h
2bfb5394  ddw 15BC0h
2bfb5398  ddw 15BAAh
2bfb539c  ddw 15D54h
2bfb53a0  ddw 15D60h
2bfb53a4  ddw 15DA8h
; undefined 4 bytes at 2bfb53a8
2bfb53ac  ddw 1624Ah
2bfb53b0  ddw 16234h
2bfb53b4  ddw 16224h
; undefined 4 bytes at 2bfb53b8
2bfb53bc  ddw 16206h
; undefined 4 bytes at 2bfb53c0
2bfb53c4  ddw 156BCh
; undefined 8 bytes at 2bfb53c8
2bfb53d0  addr 00016282
2bfb53d4  addr 80000011
; undefined 4 bytes at 2bfb53d8
2bfb53dc  addr 00016068
2bfb53e0  addr 00016086
2bfb53e4  addr 00016094
2bfb53e8  addr 000160a8
2bfb53ec  addr 000160b4
2bfb53f0  addr 000160c4
2bfb53f4  addr 000160d4
2bfb53f8  addr 000160e4
2bfb53fc  addr 000160f0
2bfb5400  addr 000160fa
2bfb5404  addr 00016106
2bfb5408  addr 00016116
2bfb540c  addr 00016128
2bfb5410  addr 00016136
2bfb5414  addr 0001614a
2bfb5418  addr 00016160
2bfb541c  addr 00016174
2bfb5420  addr 0001618a
2bfb5424  addr 0001619c
2bfb5428  addr 000161b0
2bfb542c  addr 000161be
2bfb5430  addr 000161ca
2bfb5434  addr 000161e4
2bfb5438  addr 000161f2
2bfb543c  addr 000161d8
2bfb5440  addr 00016078
; undefined 4 bytes at 2bfb5444
2bfb5448  addr 0001599c
2bfb544c  addr 000159a8
2bfb5450  addr 000159b4
2bfb5454  addr 000159c6
2bfb5458  addr 00015990
2bfb545c  addr 000159da
2bfb5460  addr 000159ec
2bfb5464  addr 000159f8
2bfb5468  addr 00015a06
2bfb546c  addr 00015a14
2bfb5470  addr 00015a20
2bfb5474  addr 00015a2a
2bfb5478  addr 00015a36
2bfb547c  addr 00015a44
2bfb5480  addr 00015a52
2bfb5484  addr 00015a72
2bfb5488  addr 00015900
2bfb548c  addr 00015ae0
2bfb5490  addr 00015afa
2bfb5494  addr 00015b18
2bfb5498  addr 00015b28
2bfb549c  addr 00015b38
2bfb54a0  addr 00015b48
2bfb54a4  addr 00015b5a
2bfb54a8  addr 00015b6c
2bfb54ac  addr 00015b7c
2bfb54b0  addr 00015b8c
2bfb54b4  addr 0001577c
2bfb54b8  addr 0001576e
2bfb54bc  addr 00015756
2bfb54c0  addr 0001574a
2bfb54c4  addr 0001572e
2bfb54c8  addr 00015722
2bfb54cc  addr 00015714
2bfb54d0  addr 00015984
2bfb54d4  addr 0001596e
2bfb54d8  addr 00015962
2bfb54dc  addr 00015952
2bfb54e0  addr 00015940
2bfb54e4  addr 00015932
2bfb54e8  addr 0001590c
2bfb54ec  addr 0001591e
2bfb54f0  addr 00015a82
2bfb54f4  addr 00015708
2bfb54f8  addr 000156f0
2bfb54fc  addr 00015a94
2bfb5500  addr 000158ea
2bfb5504  addr 000156fc
2bfb5508  addr 000158d2
2bfb550c  addr 000158be
2bfb5510  addr 000158b2
2bfb5514  addr 000158a6
2bfb5518  addr 00015890
2bfb551c  addr 0001587a
2bfb5520  addr 0001586c
2bfb5524  addr 0001585c
2bfb5528  addr 0001584e
2bfb552c  addr 0001583e
2bfb5530  addr 0001582e
2bfb5534  addr 0001581e
2bfb5538  addr 00015810
2bfb553c  addr 00015802
2bfb5540  addr 000157ea
2bfb5544  addr 000157dc
2bfb5548  addr 000157cc
2bfb554c  addr 000157be
2bfb5550  addr 000157a6
2bfb5554  addr 0001579c
2bfb5558  addr 0001578c
2bfb555c  addr 00015aae
2bfb5560  addr 00015ac6
2bfb5564  addr 00015a64
2bfb5568  addr 000156da
; undefined 8 bytes at 2bfb556c
2bfb5574  addr 00015e86
2bfb5578  addr 00015ea2
2bfb557c  addr 00015eb6
2bfb5580  addr 00015ec4
2bfb5584  addr 00015ed6
2bfb5588  addr 00015eee
2bfb558c  addr 00015efe
2bfb5590  addr 00015f0a
2bfb5594  addr 00015f1e
2bfb5598  addr 00015f2c
2bfb559c  addr 00015f38
2bfb55a0  addr 00015f40
2bfb55a4  addr 00015f54
2bfb55a8  addr 00015f66
2bfb55ac  addr 00015f76
2bfb55b0  addr 00015f8c
2bfb55b4  addr 00015f9a
2bfb55b8  addr 00015faa
2bfb55bc  addr 00015fb8
2bfb55c0  addr 00015fd6
2bfb55c4  addr 00015fe2
2bfb55c8  addr 00015ff2
2bfb55cc  addr 00015ffe
2bfb55d0  addr 00016010
2bfb55d4  addr 00016022
2bfb55d8  addr 00016030
2bfb55dc  addr 00016042
2bfb55e0  addr 0001604e
2bfb55e4  addr 00015e70
2bfb55e8  addr 00015e60
2bfb55ec  addr 00015e92
2bfb55f0  addr 00015e50
2bfb55f4  addr 00015e40
2bfb55f8  addr 00015e32
2bfb55fc  addr 00015e26
2bfb5600  addr 00015e16
2bfb5604  addr 00015e04
2bfb5608  addr 00015df0
2bfb560c  addr 00015de2
2bfb5610  addr 00015dd2
2bfb5614  addr 00015dc8
2bfb5618  addr 00015dba
2bfb561c  addr 00015d98
2bfb5620  addr 00015d86
2bfb5624  addr 00015d74
2bfb5628  addr 00015d3e
2bfb562c  addr 00015d28
2bfb5630  addr 00015d12
2bfb5634  addr 00015d06
2bfb5638  addr 00015cf8
2bfb563c  addr 00015ce6
2bfb5640  addr 00015cd4
2bfb5644  addr 00015cc4
2bfb5648  addr 00015cb8
2bfb564c  addr 00015ca8
2bfb5650  addr 00015c8e
2bfb5654  addr 00015c82
2bfb5658  addr 00015c76
2bfb565c  addr 00015c64
2bfb5660  addr 00015c54
2bfb5664  addr 00015c42
2bfb5668  addr 00015c32
2bfb566c  addr 00015c20
2bfb5670  addr 00015c0e
2bfb5674  addr 00015bfc
2bfb5678  addr 00015bee
2bfb567c  addr 00015be0
2bfb5680  addr 00015bd0
2bfb5684  addr 00015bc0
2bfb5688  addr 00015baa
2bfb568c  addr 00015d54
2bfb5690  addr 00015d60
2bfb5694  addr 00015da8
; undefined 4 bytes at 2bfb5698
2bfb569c  addr 0001624a
2bfb56a0  addr 00016234
2bfb56a4  addr 00016224
; undefined 4 bytes at 2bfb56a8
2bfb56ac  addr 00016206
; undefined 4 bytes at 2bfb56b0
2bfb56b4  addr 000156bc
; undefined 4 bytes at 2bfb56b8
2bfb56bc  dw Fh
2bfb56be  ds "CoGetClassObject"
; undefined 1 bytes at 2bfb56cf
2bfb56d0  ds "ole32.dll"
2bfb56da  dw 295h
2bfb56dc  ds "WideCharToMultiByte"
2bfb56f0  dw 2CAh
2bfb56f2  ds "lstrlenW"
; undefined 1 bytes at 2bfb56fb
2bfb56fc  dw 2C6h
2bfb56fe  ds "lstrcpynA"
2bfb5708  dw 2C9h
2bfb570a  ds "lstrlenA"
; undefined 1 bytes at 2bfb5713
2bfb5714  dw 1A9h
2bfb5716  ds "LocalAlloc"
; undefined 1 bytes at 2bfb5721
2bfb5722  dw 1ADh
2bfb5724  ds "LocalFree"
2bfb572e  dw 187h
2bfb5730  ds "InitializeCriticalSection"
2bfb574a  dw 26Fh
2bfb574c  ds "TlsAlloc"
; undefined 1 bytes at 2bfb5755
2bfb5756  dw 5Ah
2bfb5758  ds "DeleteCriticalSection"
2bfb576e  dw 16Ah
2bfb5770  ds "GlobalFree"
; undefined 1 bytes at 2bfb577b
2bfb577c  dw 174h
2bfb577e  ds "GlobalUnlock"
; undefined 1 bytes at 2bfb578b
2bfb578c  dw 16Dh
2bfb578e  ds "GlobalHandle"
; undefined 1 bytes at 2bfb579b
2bfb579c  dw 271h
2bfb579e  ds "TlsFree"
2bfb57a6  dw 1A2h
2bfb57a8  ds "LeaveCriticalSection"
; undefined 1 bytes at 2bfb57bd
2bfb57be  dw 16Eh
2bfb57c0  ds "GlobalLock"
; undefined 1 bytes at 2bfb57cb
2bfb57cc  dw 170h
2bfb57ce  ds "GlobalReAlloc"
2bfb57dc  dw 163h
2bfb57de  ds "GlobalAlloc"
2bfb57ea  dw 65h
2bfb57ec  ds "EnterCriticalSection"
; undefined 1 bytes at 2bfb5801
2bfb5802  dw 273h
2bfb5804  ds "TlsGetValue"
2bfb5810  dw 274h
2bfb5812  ds "TlsSetValue"
2bfb581e  dw 1B0h
2bfb5820  ds "LocalReAlloc"
; undefined 1 bytes at 2bfb582d
2bfb582e  dw 248h
2bfb5830  ds "SetLastError"
; undefined 1 bytes at 2bfb583d
2bfb583e  dw 101h
2bfb5840  ds "GetLastError"
; undefined 1 bytes at 2bfb584d
2bfb584e  dw 15Ah
2bfb5850  ds "GetVersion"
; undefined 1 bytes at 2bfb585b
2bfb585c  dw 3Ah
2bfb585e  ds "CreateEventA"
; undefined 1 bytes at 2bfb586b
2bfb586c  dw 26h
2bfb586e  ds "CloseHandle"
2bfb587a  dw 291h
2bfb587c  ds "WaitForSingleObject"
2bfb5890  dw DDh
2bfb5892  ds "GetCurrentThreadId"
; undefined 1 bytes at 2bfb58a5
2bfb58a6  dw 23Eh
2bfb58a8  ds "SetEvent"
; undefined 1 bytes at 2bfb58b1
2bfb58b2  dw 2BAh
2bfb58b4  ds "lstrcatA"
; undefined 1 bytes at 2bfb58bd
2bfb58be  dw 12Ah
2bfb58c0  ds "GetProcessVersion"
2bfb58d2  dw 189h
2bfb58d4  ds "InterlockedDecrement"
; undefined 1 bytes at 2bfb58e9
2bfb58ea  dw 1CAh
2bfb58ec  ds "MultiByteToWideChar"
2bfb5900  dw 2A0h
2bfb5902  ds "WriteFile"
2bfb590c  dw 243h
2bfb590e  ds "SetFilePointer"
; undefined 1 bytes at 2bfb591d
2bfb591e  dw AAh
2bfb5920  ds "FlushFileBuffers"
; undefined 1 bytes at 2bfb5931
2bfb5932  dw B5h
2bfb5934  ds "FreeLibrary"
2bfb5940  dw 123h
2bfb5942  ds "GetProcAddress"
; undefined 1 bytes at 2bfb5951
2bfb5952  dw 1A3h
2bfb5954  ds "LoadLibraryA"
; undefined 1 bytes at 2bfb5961
2bfb5962  dw 2C0h
2bfb5964  ds "lstrcmpiA"
2bfb596e  dw 10Bh
2bfb5970  ds "GetModuleFileNameA"
; undefined 1 bytes at 2bfb5983
2bfb5984  dw 2BDh
2bfb5986  ds "lstrcmpA"
; undefined 1 bytes at 2bfb598f
2bfb5990  dw 208h
2bfb5992  ds "RtlUnwind"
2bfb599c  dw 17Eh
2bfb599e  ds "HeapFree"
; undefined 1 bytes at 2bfb59a7
2bfb59a8  dw 17Ah
2bfb59aa  ds "HeapAlloc"
2bfb59b4  dw C9h
2bfb59b6  ds "GetCommandLineA"
2bfb59c6  dw 10Dh
2bfb59c8  ds "GetModuleHandleA"
; undefined 1 bytes at 2bfb59d9
2bfb59da  dw 1EDh
2bfb59dc  ds "RaiseException"
; undefined 1 bytes at 2bfb59eb
2bfb59ec  dw 182h
2bfb59ee  ds "HeapSize"
; undefined 1 bytes at 2bfb59f7
2bfb59f8  dw 180h
2bfb59fa  ds "HeapReAlloc"
2bfb5a06  dw 7Ch
2bfb5a08  ds "ExitProcess"
2bfb5a14  dw C0h
2bfb5a16  ds "GetCPInfo"
2bfb5a20  dw BAh
2bfb5a22  ds "GetACP"
; undefined 1 bytes at 2bfb5a29
2bfb5a2a  dw 116h
2bfb5a2c  ds "GetOEMCP"
; undefined 1 bytes at 2bfb5a35
2bfb5a36  dw 17Ch
2bfb5a38  ds "HeapCreate"
; undefined 1 bytes at 2bfb5a43
2bfb5a44  dw 17Dh
2bfb5a46  ds "HeapDestroy"
2bfb5a52  dw 246h
2bfb5a54  ds "SetHandleCount"
; undefined 1 bytes at 2bfb5a63
2bfb5a64  dw F9h
2bfb5a66  ds "GetFileType"
2bfb5a72  dw 13Ah
2bfb5a74  ds "GetStdHandle"
; undefined 1 bytes at 2bfb5a81
2bfb5a82  dw 138h
2bfb5a84  ds "GetStartupInfoA"
2bfb5a94  dw B2h
2bfb5a96  ds "FreeEnvironmentStringsA"
2bfb5aae  dw EAh
2bfb5ab0  ds "GetEnvironmentStrings"
2bfb5ac6  dw B3h
2bfb5ac8  ds "FreeEnvironmentStringsW"
2bfb5ae0  dw ECh
2bfb5ae2  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 2bfb5af9
2bfb5afa  dw 25Dh
2bfb5afc  ds "SetUnhandledExceptionFilter"
2bfb5b18  dw 191h
2bfb5b1a  ds "IsBadReadPtr"
; undefined 1 bytes at 2bfb5b27
2bfb5b28  dw 194h
2bfb5b2a  ds "IsBadWritePtr"
2bfb5b38  dw 18Eh
2bfb5b3a  ds "IsBadCodePtr"
; undefined 1 bytes at 2bfb5b47
2bfb5b48  dw 13Bh
2bfb5b4a  ds "GetStringTypeA"
; undefined 1 bytes at 2bfb5b59
2bfb5b5a  dw 13Eh
2bfb5b5c  ds "GetStringTypeW"
; undefined 1 bytes at 2bfb5b6b
2bfb5b6c  dw 1A0h
2bfb5b6e  ds "LCMapStringA"
; undefined 1 bytes at 2bfb5b7b
2bfb5b7c  dw 1A1h
2bfb5b7e  ds "LCMapStringW"
; undefined 1 bytes at 2bfb5b8b
2bfb5b8c  dw 251h
2bfb5b8e  ds "SetStdHandle"
; undefined 1 bytes at 2bfb5b9b
2bfb5b9c  ds "KERNEL32.dll"
; undefined 1 bytes at 2bfb5ba9
2bfb5baa  dw 250h
2bfb5bac  ds "UnhookWindowsHookEx"
2bfb5bc0  dw 1E8h
2bfb5bc2  ds "SendMessageA"
; undefined 1 bytes at 2bfb5bcf
2bfb5bd0  dw B3h
2bfb5bd2  ds "EnableWindow"
; undefined 1 bytes at 2bfb5bdf
2bfb5be0  dw 194h
2bfb5be2  ds "LoadStringA"
2bfb5bee  dw F9h
2bfb5bf0  ds "GetDlgItem"
; undefined 1 bytes at 2bfb5bfb
2bfb5bfc  dw 149h
2bfb5bfe  ds "GetWindowLongA"
; undefined 1 bytes at 2bfb5c0d
2bfb5c0e  dw 22Bh
2bfb5c10  ds "SetWindowTextA"
; undefined 1 bytes at 2bfb5c1f
2bfb5c20  dw 150h
2bfb5c22  ds "GetWindowTextA"
; undefined 1 bytes at 2bfb5c31
2bfb5c32  dw F8h
2bfb5c34  ds "GetDlgCtrlID"
; undefined 1 bytes at 2bfb5c41
2bfb5c42  dw 226h
2bfb5c44  ds "SetWindowLongA"
; undefined 1 bytes at 2bfb5c53
2bfb5c54  dw 229h
2bfb5c56  ds "SetWindowPos"
; undefined 1 bytes at 2bfb5c63
2bfb5c64  dw 17Dh
2bfb5c66  ds "IsWindowEnabled"
2bfb5c76  dw 202h
2bfb5c78  ds "SetFocus"
; undefined 1 bytes at 2bfb5c81
2bfb5c82  dw 12Bh
2bfb5c84  ds "GetParent"
2bfb5c8e  dw 1D8h
2bfb5c90  ds "RegisterWindowMessageA"
; undefined 1 bytes at 2bfb5ca7
2bfb5ca8  dw 14Eh
2bfb5caa  ds "GetWindowRect"
2bfb5cb8  dw 145h
2bfb5cba  ds "GetWindow"
2bfb5cc4  dw 121h
2bfb5cc6  ds "GetMessagePos"
2bfb5cd4  dw 122h
2bfb5cd6  ds "GetMessageTime"
; undefined 1 bytes at 2bfb5ce5
2bfb5ce6  dw 15h
2bfb5ce8  ds "CallWindowProcA"
2bfb5cf8  dw 1DDh
2bfb5cfa  ds "RemovePropA"
2bfb5d06  dw 12Eh
2bfb5d08  ds "GetPropA"
; undefined 1 bytes at 2bfb5d11
2bfb5d12  dw 203h
2bfb5d14  ds "SetForegroundWindow"
2bfb5d28  dw FFh
2bfb5d2a  ds "GetForegroundWindow"
2bfb5d3e  dw 10Fh
2bfb5d40  ds "GetLastActivePopup"
; undefined 1 bytes at 2bfb5d53
2bfb5d54  dw 213h
2bfb5d56  ds "SetPropA"
; undefined 1 bytes at 2bfb5d5f
2bfb5d60  dw 22Fh
2bfb5d62  ds "SetWindowsHookExA"
2bfb5d74  dw 14h
2bfb5d76  ds "CallNextHookEx"
; undefined 1 bytes at 2bfb5d85
2bfb5d86  dw 59h
2bfb5d88  ds "CreateWindowExA"
2bfb5d98  dw 8Ch
2bfb5d9a  ds "DestroyWindow"
2bfb5da8  dw 83h
2bfb5daa  ds "DefWindowProcA"
; undefined 1 bytes at 2bfb5db9
2bfb5dba  dw 108h
2bfb5dbc  ds "GetKeyState"
2bfb5dc8  dw 111h
2bfb5dca  ds "GetMenu"
2bfb5dd2  dw 118h
2bfb5dd4  ds "GetMenuItemID"
2bfb5de2  dw 136h
2bfb5de4  ds "GetSubMenu"
; undefined 1 bytes at 2bfb5def
2bfb5df0  dw 117h
2bfb5df2  ds "GetMenuItemCount"
; undefined 1 bytes at 2bfb5e03
2bfb5e04  dw 1CDh
2bfb5e06  ds "RegisterClassA"
; undefined 1 bytes at 2bfb5e15
2bfb5e16  dw DFh
2bfb5e18  ds "GetClassInfoA"
2bfb5e26  dw 266h
2bfb5e28  ds "WinHelpA"
; undefined 1 bytes at 2bfb5e31
2bfb5e32  dw DCh
2bfb5e34  ds "GetCapture"
; undefined 1 bytes at 2bfb5e3f
2bfb5e40  dw 132h
2bfb5e42  ds "GetScrollInfo"
2bfb5e50  dw 13Fh
2bfb5e52  ds "GetTopWindow"
; undefined 1 bytes at 2bfb5e5f
2bfb5e60  dw E8h
2bfb5e62  ds "GetClientRect"
2bfb5e70  dw 2h
2bfb5e72  ds "AdjustWindowRectEx"
; undefined 1 bytes at 2bfb5e85
2bfb5e86  dw FEh
2bfb5e88  ds "GetFocus"
; undefined 1 bytes at 2bfb5e91
2bfb5e92  dw 1C1h
2bfb5e94  ds "PeekMessageA"
; undefined 1 bytes at 2bfb5ea1
2bfb5ea2  dw 91h
2bfb5ea4  ds "DispatchMessageA"
; undefined 1 bytes at 2bfb5eb5
2bfb5eb6  dw 137h
2bfb5eb8  ds "GetSysColor"
2bfb5ec4  dw 19Fh
2bfb5ec6  ds "MapWindowPoints"
2bfb5ed6  dw 23Dh
2bfb5ed8  ds "SystemParametersInfoA"
2bfb5eee  dw 1C4h
2bfb5ef0  ds "PostMessageA"
; undefined 1 bytes at 2bfb5efd
2bfb5efe  dw 18Ah
2bfb5f00  ds "LoadIconA"
2bfb5f0a  dw 13Ah
2bfb5f0c  ds "GetSystemMetrics"
; undefined 1 bytes at 2bfb5f1d
2bfb5f1e  dw 186h
2bfb5f20  ds "LoadCursorA"
2bfb5f2c  dw 1DBh
2bfb5f2e  ds "ReleaseDC"
2bfb5f38  dw F4h
2bfb5f3a  ds "GetDC"
2bfb5f40  dw 128h
2bfb5f42  ds "GetNextDlgTabItem"
2bfb5f54  dw B1h
2bfb5f56  ds "EnableMenuItem"
; undefined 1 bytes at 2bfb5f65
2bfb5f66  dw 35h
2bfb5f68  ds "CheckMenuItem"
2bfb5f76  dw 20Ch
2bfb5f78  ds "SetMenuItemBitmaps"
; undefined 1 bytes at 2bfb5f8b
2bfb5f8c  dw 1A9h
2bfb5f8e  ds "ModifyMenuA"
2bfb5f9a  dw 11Ch
2bfb5f9c  ds "GetMenuState"
; undefined 1 bytes at 2bfb5fa9
2bfb5faa  dw 184h
2bfb5fac  ds "LoadBitmapA"
2bfb5fb8  dw 113h
2bfb5fba  ds "GetMenuCheckMarkDimensions"
; undefined 1 bytes at 2bfb5fd5
2bfb5fd6  dw B5h
2bfb5fd8  ds "EndDialog"
2bfb5fe2  dw E5h
2bfb5fe4  ds "GetClassNameA"
2bfb5ff2  dw 1C9h
2bfb5ff4  ds "PtInRect"
; undefined 1 bytes at 2bfb5ffd
2bfb5ffe  dw 3Bh
2bfb6000  ds "ClientToScreen"
; undefined 1 bytes at 2bfb600f
2bfb6010  dw 1C6h
2bfb6012  ds "PostQuitMessage"
2bfb6022  dw 8Bh
2bfb6024  ds "DestroyMenu"
2bfb6030  dw 23Fh
2bfb6032  ds "TabbedTextOutA"
; undefined 1 bytes at 2bfb6041
2bfb6042  dw ABh
2bfb6044  ds "DrawTextA"
2bfb604e  dw 156h
2bfb6050  ds "GrayStringA"
2bfb605c  ds "USER32.dll"
; undefined 1 bytes at 2bfb6067
2bfb6068  dw 12Fh
2bfb606a  ds "SetTextColor"
; undefined 1 bytes at 2bfb6077
2bfb6078  dw 10Eh
2bfb607a  ds "SetBkColor"
; undefined 1 bytes at 2bfb6085
2bfb6086  dw AFh
2bfb6088  ds "GetObjectA"
; undefined 1 bytes at 2bfb6093
2bfb6094  dw 41h
2bfb6096  ds "CreateSolidBrush"
; undefined 1 bytes at 2bfb60a7
2bfb60a8  dw 38h
2bfb60aa  ds "CreatePen"
2bfb60b4  dw 90h
2bfb60b6  ds "GetDeviceCaps"
2bfb60c4  dw 1Ah
2bfb60c6  ds "CreateBitmap"
; undefined 1 bytes at 2bfb60d3
2bfb60d4  dw 47h
2bfb60d6  ds "DeleteObject"
; undefined 1 bytes at 2bfb60e3
2bfb60e4  dw 44h
2bfb60e6  ds "DeleteDC"
; undefined 1 bytes at 2bfb60ef
2bfb60f0  dw 103h
2bfb60f2  ds "SaveDC"
; undefined 1 bytes at 2bfb60f9
2bfb60fa  dw 101h
2bfb60fc  ds "RestoreDC"
2bfb6106  dw 108h
2bfb6108  ds "SelectObject"
; undefined 1 bytes at 2bfb6115
2bfb6116  dw BEh
2bfb6118  ds "GetStockObject"
; undefined 1 bytes at 2bfb6127
2bfb6128  dw 11Eh
2bfb612a  ds "SetMapMode"
; undefined 1 bytes at 2bfb6135
2bfb6136  dw 132h
2bfb6138  ds "SetViewportOrgEx"
; undefined 1 bytes at 2bfb6149
2bfb614a  dw E1h
2bfb614c  ds "OffsetViewportOrgEx"
2bfb6160  dw 131h
2bfb6162  ds "SetViewportExtEx"
; undefined 1 bytes at 2bfb6173
2bfb6174  dw 104h
2bfb6176  ds "ScaleViewportExtEx"
; undefined 1 bytes at 2bfb6189
2bfb618a  dw 134h
2bfb618c  ds "SetWindowExtEx"
; undefined 1 bytes at 2bfb619b
2bfb619c  dw 105h
2bfb619e  ds "ScaleWindowExtEx"
; undefined 1 bytes at 2bfb61af
2bfb61b0  dw 87h
2bfb61b2  ds "GetClipBox"
; undefined 1 bytes at 2bfb61bd
2bfb61be  dw F7h
2bfb61c0  ds "PtVisible"
2bfb61ca  dw FAh
2bfb61cc  ds "RectVisible"
2bfb61d8  dw 13Fh
2bfb61da  ds "TextOutA"
; undefined 1 bytes at 2bfb61e3
2bfb61e4  dw 64h
2bfb61e6  ds "ExtTextOutA"
2bfb61f2  dw 5Dh
2bfb61f4  ds "Escape"
; undefined 1 bytes at 2bfb61fb
2bfb61fc  ds "GDI32.dll"
2bfb6206  dw 4h
2bfb6208  ds "GetFileTitleA"
2bfb6216  ds "comdlg32.dll"
; undefined 1 bytes at 2bfb6223
2bfb6224  dw 15h
2bfb6226  ds "ClosePrinter"
; undefined 1 bytes at 2bfb6233
2bfb6234  dw 2Ch
2bfb6236  ds "DocumentPropertiesA"
2bfb624a  dw 51h
2bfb624c  ds "OpenPrinterA"
; undefined 1 bytes at 2bfb6259
2bfb625a  ds "WINSPOOL.DRV"
; undefined 1 bytes at 2bfb6267
2bfb6268  ds "ADVAPI32.dll"
; undefined 1 bytes at 2bfb6275
2bfb6276  ds "SHELL32.dll"
2bfb6282  dw 46h
2bfb6284  ds "PropertySheetA"
; undefined 1 bytes at 2bfb6293
2bfb6294  ds "COMCTL32.dll"
; undefined 351 bytes at 2bfb62a1
2bfb7000  IMAGE_RESOURCE_DIRECTORY 
2bfb7010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
2bfb7018  IMAGE_RESOURCE_DIRECTORY 
2bfb7028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
2bfb7030  IMAGE_RESOURCE_DIRECTORY 
2bfb7040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
2bfb7048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 2bfb7058
Rsrc_Version_1_409:
2bfb7060  VS_VERSION_INFO 
2bfb70bc  StringFileInfo 
2bfb70c2  unicode u"StringFileInfo"
2bfb70e0  StringTable 
2bfb70e6  unicode u"040904E4"
2bfb70f8  StringInfo 
2bfb70fe  unicode u"CompanyName"
; undefined 2 bytes at 2bfb7116
2bfb7118  unicode u"Microsoft Corporation"
2bfb7144  StringInfo 
2bfb714a  unicode u"FileDescription"
; undefined 2 bytes at 2bfb716a
2bfb716c  unicode u"Gaming Controller CPL Handler"
2bfb71a8  StringInfo 
2bfb71ae  unicode u"FileVersion"
; undefined 2 bytes at 2bfb71c6
2bfb71c8  unicode u"4.05.00.0155"
; undefined 2 bytes at 2bfb71e2
2bfb71e4  StringInfo 
2bfb71ea  unicode u"InternalName"
2bfb7204  unicode u"gchand.dll"
; undefined 2 bytes at 2bfb721a
2bfb721c  StringInfo 
2bfb7222  unicode u"LegalCopyright"
2bfb7240  unicode u"Copyright © Microsoft Corp. 1994-1997"
2bfb728c  StringInfo 
2bfb7292  unicode u"OriginalFilename"
2bfb72b4  unicode u"gchand.dll"
; undefined 2 bytes at 2bfb72ca
2bfb72cc  StringInfo 
2bfb72d2  unicode u"ProductName"
; undefined 2 bytes at 2bfb72ea
2bfb72ec  unicode u"Microsoft® DirectX for Windows®  95"
2bfb7334  StringInfo 
2bfb733a  unicode u"ProductVersion"
2bfb7358  unicode u"4.05.00.0155"
; undefined 2 bytes at 2bfb7372
2bfb7374  VarFileInfo 
2bfb737a  unicode u"VarFileInfo"
; undefined 2 bytes at 2bfb7392
2bfb7394  Var 
2bfb739a  unicode u"Translation"
; undefined 2 bytes at 2bfb73b2
2bfb73b4  ddw 4E40409h
; undefined 72 bytes at 2bfb73b8
2bfb8000  IMAGE_BASE_RELOCATION 
2bfb8008  dw 301Ch
2bfb800a  dw 3038h
2bfb800c  dw 30C8h
2bfb800e  dw 30E3h
2bfb8010  dw 30EDh
2bfb8012  dw 3104h
2bfb8014  dw 3111h
2bfb8016  dw 3122h
2bfb8018  dw 313Fh
2bfb801a  dw 3160h
2bfb801c  dw 31ECh
2bfb801e  dw 3291h
2bfb8020  dw 32BBh
2bfb8022  dw 32C7h
2bfb8024  dw 32D4h
2bfb8026  dw 32DBh
2bfb8028  dw 32F2h
2bfb802a  dw 32F9h
2bfb802c  dw 330Fh
2bfb802e  dw 3318h
2bfb8030  dw 33C9h
2bfb8032  dw 34D4h
2bfb8034  dw 350Bh
2bfb8036  dw 354Ah
2bfb8038  dw 3581h
2bfb803a  dw 3668h
2bfb803c  dw 369Dh
2bfb803e  dw 370Dh
2bfb8040  dw 3742h
2bfb8042  dw 378Bh
2bfb8044  dw 37E5h
2bfb8046  dw 38CEh
2bfb8048  dw 38D9h
2bfb804a  dw 3934h
2bfb804c  dw 394Dh
2bfb804e  dw 395Ah
2bfb8050  dw 3968h
2bfb8052  dw 3989h
2bfb8054  dw 399Bh
2bfb8056  dw 39A9h
2bfb8058  dw 39E1h
2bfb805a  dw 39F3h
2bfb805c  dw 3A01h
2bfb805e  dw 3A39h
2bfb8060  dw 3A4Bh
2bfb8062  dw 3A59h
2bfb8064  dw 3A7Ah
2bfb8066  dw 3A8Ch
2bfb8068  dw 3A9Ah
2bfb806a  dw 3AD2h
2bfb806c  dw 3AE4h
2bfb806e  dw 3AF2h
2bfb8070  dw 3B2Ah
2bfb8072  dw 3B3Ch
2bfb8074  dw 3B73h
2bfb8076  dw 3B9Eh
2bfb8078  dw 3BB2h
2bfb807a  dw 3BBFh
2bfb807c  dw 3BD4h
2bfb807e  dw 3C1Bh
2bfb8080  dw 3C2Eh
2bfb8082  dw 3C75h
2bfb8084  dw 3C88h
2bfb8086  dw 3CD2h
2bfb8088  dw 3CE5h
2bfb808a  dw 3D2Ch
2bfb808c  dw 3D57h
2bfb808e  dw 3D63h
2bfb8090  dw 3D76h
2bfb8092  dw 3D9Eh
2bfb8094  dw 3DA9h
2bfb8096  dw 3DD0h
2bfb8098  dw 3E0Eh
2bfb809a  dw 3E1Ch
2bfb809c  dw 3E60h
2bfb809e  dw 3E72h
2bfb80a0  dw 3E80h
2bfb80a2  dw 3EB8h
2bfb80a4  dw 3ECAh
2bfb80a6  dw 3ED8h
2bfb80a8  dw 3F10h
2bfb80aa  dw 3F22h
2bfb80ac  dw 3F30h
2bfb80ae  dw 3F74h
2bfb80b0  dw 3F92h
2bfb80b2  dw 3FA2h
2bfb80b4  dw 3FBEh
2bfb80b6  dw 3FE4h
2bfb80b8  IMAGE_BASE_RELOCATION 
2bfb80c0  dw 300Ah
2bfb80c2  dw 303Ah
2bfb80c4  dw 3070h
2bfb80c6  dw 308Dh
2bfb80c8  dw 3125h
2bfb80ca  dw 31CFh
2bfb80cc  dw 3263h
2bfb80ce  dw 329Eh
2bfb80d0  dw 33A8h
2bfb80d2  dw 33E9h
2bfb80d4  dw 3452h
2bfb80d6  dw 346Ch
2bfb80d8  dw 3475h
2bfb80da  dw 34ACh
2bfb80dc  dw 34B3h
2bfb80de  dw 3511h
2bfb80e0  dw 3576h
2bfb80e2  dw 3580h
2bfb80e4  dw 359Fh
2bfb80e6  dw 35A5h
2bfb80e8  dw 35ABh
2bfb80ea  dw 35C7h
2bfb80ec  dw 35CDh
2bfb80ee  dw 35D6h
2bfb80f0  dw 35DDh
2bfb80f2  dw 35F8h
2bfb80f4  dw 3607h
2bfb80f6  dw 3610h
2bfb80f8  dw 3615h
2bfb80fa  dw 361Bh
2bfb80fc  dw 3625h
2bfb80fe  dw 363Eh
2bfb8100  dw 3643h
2bfb8102  dw 364Eh
2bfb8104  dw 3654h
2bfb8106  dw 368Eh
2bfb8108  dw 3699h
2bfb810a  dw 369Fh
2bfb810c  dw 36F3h
2bfb810e  dw 3702h
2bfb8110  dw 3720h
2bfb8112  dw 372Ah
2bfb8114  dw 3796h
2bfb8116  dw 37B1h
2bfb8118  dw 37C0h
2bfb811a  dw 37E0h
2bfb811c  dw 37F5h
2bfb811e  dw 3867h
2bfb8120  dw 3876h
2bfb8122  dw 387Ch
2bfb8124  dw 3888h
2bfb8126  dw 389Ah
2bfb8128  dw 38B7h
2bfb812a  dw 38BDh
2bfb812c  dw 38C5h
2bfb812e  dw 38CDh
2bfb8130  dw 38D2h
2bfb8132  dw 38DEh
2bfb8134  dw 391Eh
2bfb8136  dw 3931h
2bfb8138  dw 393Ch
2bfb813a  dw 3941h
2bfb813c  dw 395Bh
2bfb813e  dw 398Bh
2bfb8140  dw 39D3h
2bfb8142  dw 39D8h
2bfb8144  dw 39DCh
2bfb8146  dw 39E0h
2bfb8148  dw 39E4h
2bfb814a  dw 3A39h
2bfb814c  dw 3A6Ch
2bfb814e  dw 3A70h
2bfb8150  dw 3A74h
2bfb8152  dw 3A78h
2bfb8154  dw 3A7Ch
2bfb8156  dw 3ADFh
2bfb8158  dw 3BD6h
2bfb815a  dw 3BE0h
2bfb815c  dw 3C0Ah
2bfb815e  dw 3C18h
2bfb8160  dw 3C21h
2bfb8162  dw 3C2Ch
2bfb8164  dw 3C31h
2bfb8166  dw 3C3Eh
2bfb8168  dw 3C43h
2bfb816a  dw 3C89h
2bfb816c  dw 3C9Ch
2bfb816e  dw 3CA4h
2bfb8170  dw 3CADh
2bfb8172  dw 3CB6h
2bfb8174  dw 3CC9h
2bfb8176  dw 3CD0h
2bfb8178  dw 3CD5h
2bfb817a  dw 3CE2h
2bfb817c  dw 3CE7h
2bfb817e  dw 3D06h
2bfb8180  dw 3D5Fh
2bfb8182  dw 3D6Ch
2bfb8184  dw 3D91h
2bfb8186  dw 3E53h
2bfb8188  dw 3E58h
2bfb818a  dw 3E5Ch
2bfb818c  dw 3E60h
2bfb818e  dw 3E64h
2bfb8190  dw 3EB9h
2bfb8192  dw 3EECh
2bfb8194  dw 3EF0h
2bfb8196  dw 3EF4h
2bfb8198  dw 3EF8h
2bfb819a  dw 3EFCh
2bfb819c  dw 3F5Fh
2bfb819e  dw 3F92h
2bfb81a0  dw 3FD2h
2bfb81a2  dw 3FE6h
2bfb81a4  dw 3FF4h
2bfb81a6  dw 0h
2bfb81a8  IMAGE_BASE_RELOCATION 
2bfb81b0  dw 3002h
2bfb81b2  dw 303Ah
2bfb81b4  dw 3058h
2bfb81b6  dw 3068h
2bfb81b8  dw 307Ah
2bfb81ba  dw 309Ch
2bfb81bc  dw 30BAh
2bfb81be  dw 30C0h
2bfb81c0  dw 30DFh
2bfb81c2  dw 30ECh
2bfb81c4  dw 30F1h
2bfb81c6  dw 30FFh
2bfb81c8  dw 3108h
2bfb81ca  dw 312Eh
2bfb81cc  dw 3133h
2bfb81ce  dw 313Ah
2bfb81d0  dw 315Ch
2bfb81d2  dw 31A2h
2bfb81d4  dw 31B5h
2bfb81d6  dw 31BFh
2bfb81d8  dw 31CAh
2bfb81da  dw 31D4h
2bfb81dc  dw 31DFh
2bfb81de  dw 31E8h
2bfb81e0  dw 3202h
2bfb81e2  dw 3209h
2bfb81e4  dw 3228h
2bfb81e6  dw 322Ch
2bfb81e8  dw 3230h
2bfb81ea  dw 3234h
2bfb81ec  dw 3238h
2bfb81ee  dw 3254h
2bfb81f0  dw 3261h
2bfb81f2  dw 3266h
2bfb81f4  dw 326Ch
2bfb81f6  dw 3271h
2bfb81f8  dw 377Ch
2bfb81fa  dw 3781h
2bfb81fc  dw 390Ch
2bfb81fe  dw 3911h
2bfb8200  dw 398Eh
2bfb8202  dw 3A5Ch
2bfb8204  dw 3A61h
2bfb8206  dw 3C5Ch
2bfb8208  dw 3C61h
2bfb820a  dw 3D58h
2bfb820c  dw 3D5Dh
2bfb820e  dw 3D7Eh
2bfb8210  dw 3D85h
2bfb8212  dw 3D98h
2bfb8214  dw 3DB6h
2bfb8216  dw 3DC2h
2bfb8218  dw 3DC8h
2bfb821a  dw 3DE7h
2bfb821c  dw 3E04h
2bfb821e  dw 3E0Bh
2bfb8220  dw 3E12h
2bfb8222  dw 3E30h
2bfb8224  dw 3E37h
2bfb8226  dw 3E4Ah
2bfb8228  dw 3E66h
2bfb822a  dw 3E72h
2bfb822c  dw 3E87h
2bfb822e  dw 3E8Eh
2bfb8230  dw 3F04h
2bfb8232  dw 3F0Bh
2bfb8234  dw 3F2Bh
2bfb8236  dw 3F30h
2bfb8238  dw 3F41h
2bfb823a  dw 3F48h
2bfb823c  dw 3F5Bh
2bfb823e  dw 3FBCh
2bfb8240  dw 3FC2h
2bfb8242  dw 3FE9h
2bfb8244  dw 3FFDh
2bfb8246  dw 0h
2bfb8248  IMAGE_BASE_RELOCATION 
2bfb8250  dw 3034h
2bfb8252  dw 303Bh
2bfb8254  dw 305Ah
2bfb8256  dw 308Ah
2bfb8258  dw 3094h
2bfb825a  dw 30ADh
2bfb825c  dw 30C7h
2bfb825e  dw 30E8h
2bfb8260  dw 3111h
2bfb8262  dw 311Fh
2bfb8264  dw 3158h
2bfb8266  dw 315Fh
2bfb8268  dw 3174h
2bfb826a  dw 317Bh
2bfb826c  dw 31BAh
2bfb826e  dw 31D5h
2bfb8270  dw 320Ch
2bfb8272  dw 3225h
2bfb8274  dw 3290h
2bfb8276  dw 32BBh
2bfb8278  dw 32C4h
2bfb827a  dw 32C9h
2bfb827c  dw 32CFh
2bfb827e  dw 32DAh
2bfb8280  dw 333Ch
2bfb8282  dw 3342h
2bfb8284  dw 339Bh
2bfb8286  dw 33DFh
2bfb8288  dw 34C4h
2bfb828a  dw 34E5h
2bfb828c  dw 3535h
2bfb828e  dw 3542h
2bfb8290  dw 3550h
2bfb8292  dw 3560h
2bfb8294  dw 356Ch
2bfb8296  dw 358Ah
2bfb8298  dw 3590h
2bfb829a  dw 35E1h
2bfb829c  dw 3608h
2bfb829e  dw 361Eh
2bfb82a0  dw 362Fh
2bfb82a2  dw 363Fh
2bfb82a4  dw 364Ch
2bfb82a6  dw 368Ch
2bfb82a8  dw 36B1h
2bfb82aa  dw 36D5h
2bfb82ac  dw 36E1h
2bfb82ae  dw 36F0h
2bfb82b0  dw 3705h
2bfb82b2  dw 3729h
2bfb82b4  dw 3742h
2bfb82b6  dw 374Bh
2bfb82b8  dw 375Eh
2bfb82ba  dw 376Bh
2bfb82bc  dw 3774h
2bfb82be  dw 379Ah
2bfb82c0  dw 37A7h
2bfb82c2  dw 37F3h
2bfb82c4  dw 3801h
2bfb82c6  dw 3842h
2bfb82c8  dw 3875h
2bfb82ca  dw 38AAh
2bfb82cc  dw 38C9h
2bfb82ce  dw 38D9h
2bfb82d0  dw 38E1h
2bfb82d2  dw 38FFh
2bfb82d4  dw 3912h
2bfb82d6  dw 3919h
2bfb82d8  dw 3921h
2bfb82da  dw 3929h
2bfb82dc  dw 3931h
2bfb82de  dw 3945h
2bfb82e0  dw 394Eh
2bfb82e2  dw 3981h
2bfb82e4  dw 3989h
2bfb82e6  dw 3991h
2bfb82e8  dw 3999h
2bfb82ea  dw 39BCh
2bfb82ec  dw 39F1h
2bfb82ee  dw 3A10h
2bfb82f0  dw 3A2Ah
2bfb82f2  dw 3A31h
2bfb82f4  dw 3A48h
2bfb82f6  dw 3A4Fh
2bfb82f8  dw 3A56h
2bfb82fa  dw 3A70h
2bfb82fc  dw 3AA2h
2bfb82fe  dw 3AB8h
2bfb8300  dw 3ABFh
2bfb8302  dw 3AC6h
2bfb8304  dw 3AE0h
2bfb8306  dw 3B12h
2bfb8308  dw 3B51h
2bfb830a  dw 3B56h
2bfb830c  dw 3B70h
2bfb830e  dw 3B83h
2bfb8310  dw 3BA1h
2bfb8312  dw 3BAEh
2bfb8314  dw 3BB4h
2bfb8316  dw 3BB9h
2bfb8318  dw 3BEEh
2bfb831a  dw 3BF6h
2bfb831c  dw 3C0Ah
2bfb831e  dw 3C21h
2bfb8320  dw 3C28h
2bfb8322  dw 3C66h
2bfb8324  dw 3C6Bh
2bfb8326  dw 3C84h
2bfb8328  dw 3C97h
2bfb832a  dw 3E14h
2bfb832c  dw 3E2Eh
2bfb832e  dw 3FCCh
2bfb8330  dw 3FD1h
2bfb8332  dw 0h
2bfb8334  IMAGE_BASE_RELOCATION 
2bfb833c  dw 3031h
2bfb833e  dw 304Ch
2bfb8340  dw 3051h
2bfb8342  dw 306Eh
2bfb8344  dw 30A9h
2bfb8346  dw 30CEh
2bfb8348  dw 3182h
2bfb834a  dw 31A2h
2bfb834c  dw 31BDh
2bfb834e  dw 31D7h
2bfb8350  dw 31DEh
2bfb8352  dw 31E4h
2bfb8354  dw 31EFh
2bfb8356  dw 31F5h
2bfb8358  dw 31FDh
2bfb835a  dw 3206h
2bfb835c  dw 320Eh
2bfb835e  dw 3213h
2bfb8360  dw 321Bh
2bfb8362  dw 3220h
2bfb8364  dw 3232h
2bfb8366  dw 323Ch
2bfb8368  dw 3254h
2bfb836a  dw 32A2h
2bfb836c  dw 32ACh
2bfb836e  dw 32B8h
2bfb8370  dw 32C1h
2bfb8372  dw 32CCh
2bfb8374  dw 32DAh
2bfb8376  dw 32E4h
2bfb8378  dw 32F9h
2bfb837a  dw 330Ch
2bfb837c  dw 3314h
2bfb837e  dw 332Ah
2bfb8380  dw 3340h
2bfb8382  dw 335Fh
2bfb8384  dw 3377h
2bfb8386  dw 3394h
2bfb8388  dw 33A6h
2bfb838a  dw 33AEh
2bfb838c  dw 33CBh
2bfb838e  dw 33D3h
2bfb8390  dw 33EEh
2bfb8392  dw 33F3h
2bfb8394  dw 3406h
2bfb8396  dw 342Ah
2bfb8398  dw 3441h
2bfb839a  dw 3458h
2bfb839c  dw 3484h
2bfb839e  dw 349Ah
2bfb83a0  dw 34E5h
2bfb83a2  dw 350Fh
2bfb83a4  dw 3525h
2bfb83a6  dw 3544h
2bfb83a8  dw 357Bh
2bfb83aa  dw 36B0h
2bfb83ac  dw 36CCh
2bfb83ae  dw 370Fh
2bfb83b0  dw 3769h
2bfb83b2  dw 3770h
2bfb83b4  dw 3785h
2bfb83b6  dw 378Bh
2bfb83b8  dw 37B5h
2bfb83ba  dw 37BBh
2bfb83bc  dw 37C5h
2bfb83be  dw 37CBh
2bfb83c0  dw 37D5h
2bfb83c2  dw 37DBh
2bfb83c4  dw 3866h
2bfb83c6  dw 386Bh
2bfb83c8  dw 388Ch
2bfb83ca  dw 3892h
2bfb83cc  dw 38F8h
2bfb83ce  dw 38FCh
2bfb83d0  dw 3900h
2bfb83d2  dw 3904h
2bfb83d4  dw 3908h
2bfb83d6  dw 390Ch
2bfb83d8  dw 3910h
2bfb83da  dw 3914h
2bfb83dc  dw 3945h
2bfb83de  dw 39C7h
2bfb83e0  dw 39D4h
2bfb83e2  dw 39D9h
2bfb83e4  dw 39FFh
2bfb83e6  dw 3A0Eh
2bfb83e8  dw 3A20h
2bfb83ea  dw 3A31h
2bfb83ec  dw 3A52h
2bfb83ee  dw 3A61h
2bfb83f0  dw 3A6Ah
2bfb83f2  dw 3A89h
2bfb83f4  dw 3A96h
2bfb83f6  dw 3AAEh
2bfb83f8  dw 3AB7h
2bfb83fa  dw 3AD0h
2bfb83fc  dw 3AD5h
2bfb83fe  dw 3B00h
2bfb8400  dw 3B16h
2bfb8402  dw 3B31h
2bfb8404  dw 3B70h
2bfb8406  dw 3B8Ah
2bfb8408  dw 3BBFh
2bfb840a  dw 3C0Ah
2bfb840c  dw 3C28h
2bfb840e  dw 3C49h
2bfb8410  dw 3CB9h
2bfb8412  dw 3CC9h
2bfb8414  dw 3D04h
2bfb8416  dw 3D0Eh
2bfb8418  dw 3D68h
2bfb841a  dw 3D80h
2bfb841c  dw 3E18h
2bfb841e  dw 3ECFh
2bfb8420  dw 3EFAh
2bfb8422  dw 3F16h
2bfb8424  IMAGE_BASE_RELOCATION 
2bfb842c  dw 30C8h
2bfb842e  dw 30D8h
2bfb8430  dw 30F8h
2bfb8432  dw 3121h
2bfb8434  dw 3166h
2bfb8436  dw 317Fh
2bfb8438  dw 31C7h
2bfb843a  dw 31EEh
2bfb843c  dw 3209h
2bfb843e  dw 3237h
2bfb8440  dw 3243h
2bfb8442  dw 3286h
2bfb8444  dw 3298h
2bfb8446  dw 32C1h
2bfb8448  dw 33D8h
2bfb844a  dw 33F0h
2bfb844c  dw 3476h
2bfb844e  dw 3480h
2bfb8450  dw 34B9h
2bfb8452  dw 34DEh
2bfb8454  dw 34E4h
2bfb8456  dw 34EAh
2bfb8458  dw 34F0h
2bfb845a  dw 354Eh
2bfb845c  dw 356Ah
2bfb845e  dw 3572h
2bfb8460  dw 35BBh
2bfb8462  dw 35D2h
2bfb8464  dw 35D8h
2bfb8466  dw 3612h
2bfb8468  dw 36C0h
2bfb846a  dw 36CEh
2bfb846c  dw 36FBh
2bfb846e  dw 38D4h
2bfb8470  dw 38EFh
2bfb8472  dw 38F5h
2bfb8474  dw 391Ah
2bfb8476  dw 39BAh
2bfb8478  dw 39BFh
2bfb847a  dw 39CAh
2bfb847c  dw 39D0h
2bfb847e  dw 3A1Eh
2bfb8480  dw 3A24h
2bfb8482  dw 3ABAh
2bfb8484  dw 3AEEh
2bfb8486  dw 3B0Ah
2bfb8488  dw 3B46h
2bfb848a  dw 3B78h
2bfb848c  dw 3B99h
2bfb848e  dw 3BB8h
2bfb8490  dw 3BE4h
2bfb8492  dw 3C6Fh
2bfb8494  dw 3C75h
2bfb8496  dw 3C7Ah
2bfb8498  dw 3C8Ch
2bfb849a  dw 3C97h
2bfb849c  dw 3CA6h
2bfb849e  dw 3CAFh
2bfb84a0  dw 3CB5h
2bfb84a2  dw 3CCCh
2bfb84a4  dw 3CD7h
2bfb84a6  dw 3CE6h
2bfb84a8  dw 3CEFh
2bfb84aa  dw 3CF5h
2bfb84ac  dw 3D0Ch
2bfb84ae  dw 3D17h
2bfb84b0  dw 3D26h
2bfb84b2  dw 3D2Fh
2bfb84b4  dw 3D35h
2bfb84b6  dw 3D4Ch
2bfb84b8  dw 3D57h
2bfb84ba  dw 3D66h
2bfb84bc  dw 3D6Fh
2bfb84be  dw 3D75h
2bfb84c0  dw 3D80h
2bfb84c2  dw 3DA5h
2bfb84c4  dw 3DCAh
2bfb84c6  dw 3DFAh
2bfb84c8  dw 3E20h
2bfb84ca  dw 3E4Dh
2bfb84cc  dw 3E5Fh
2bfb84ce  dw 3F41h
2bfb84d0  dw 3F47h
2bfb84d2  dw 3F5Eh
2bfb84d4  dw 3F9Ah
2bfb84d6  dw 3FB7h
2bfb84d8  dw 3FFEh
2bfb84da  dw 0h
2bfb84dc  IMAGE_BASE_RELOCATION 
2bfb84e4  dw 3007h
2bfb84e6  dw 3048h
2bfb84e8  dw 306Bh
2bfb84ea  dw 3091h
2bfb84ec  dw 30C3h
2bfb84ee  dw 31D5h
2bfb84f0  dw 31DBh
2bfb84f2  dw 31EEh
2bfb84f4  dw 31F7h
2bfb84f6  dw 327Ch
2bfb84f8  dw 3281h
2bfb84fa  dw 328Ah
2bfb84fc  dw 32BEh
2bfb84fe  dw 32E7h
2bfb8500  dw 3342h
2bfb8502  dw 3348h
2bfb8504  dw 33A5h
2bfb8506  dw 33E7h
2bfb8508  dw 33F9h
2bfb850a  dw 3417h
2bfb850c  dw 342Ah
2bfb850e  dw 3433h
2bfb8510  dw 34E1h
2bfb8512  dw 3505h
2bfb8514  dw 350Ah
2bfb8516  dw 3546h
2bfb8518  dw 3562h
2bfb851a  dw 356Eh
2bfb851c  dw 3576h
2bfb851e  dw 357Eh
2bfb8520  dw 358Bh
2bfb8522  dw 3592h
2bfb8524  dw 359Ch
2bfb8526  dw 35CBh
2bfb8528  dw 3601h
2bfb852a  dw 3620h
2bfb852c  dw 3634h
2bfb852e  dw 364Bh
2bfb8530  dw 3653h
2bfb8532  dw 365Bh
2bfb8534  dw 3692h
2bfb8536  dw 36B6h
2bfb8538  dw 36DDh
2bfb853a  dw 36E5h
2bfb853c  dw 36EDh
2bfb853e  dw 3725h
2bfb8540  dw 3738h
2bfb8542  dw 37F4h
2bfb8544  dw 3847h
2bfb8546  dw 38A4h
2bfb8548  dw 38B7h
2bfb854a  dw 38C5h
2bfb854c  dw 38CDh
2bfb854e  dw 38D5h
2bfb8550  dw 38DDh
2bfb8552  dw 3927h
2bfb8554  dw 39FEh
2bfb8556  dw 3A0Bh
2bfb8558  dw 3A1Eh
2bfb855a  dw 3A3Dh
2bfb855c  dw 3AA7h
2bfb855e  dw 3AF3h
2bfb8560  dw 3B08h
2bfb8562  dw 3B56h
2bfb8564  dw 3B6Fh
2bfb8566  dw 3BA8h
2bfb8568  dw 3BD7h
2bfb856a  dw 3D05h
2bfb856c  dw 3D63h
2bfb856e  dw 3D72h
2bfb8570  dw 3D98h
2bfb8572  dw 3DB5h
2bfb8574  dw 3DD6h
2bfb8576  dw 3DE1h
2bfb8578  dw 3E11h
2bfb857a  dw 3E23h
2bfb857c  dw 3E5Dh
2bfb857e  dw 3E63h
2bfb8580  dw 3EACh
2bfb8582  dw 3EFAh
2bfb8584  dw 3F20h
2bfb8586  dw 3F35h
2bfb8588  dw 3F44h
2bfb858a  dw 3F58h
2bfb858c  dw 3F8Dh
2bfb858e  dw 3F9Fh
2bfb8590  IMAGE_BASE_RELOCATION 
2bfb8598  dw 302Eh
2bfb859a  dw 310Eh
2bfb859c  dw 3158h
2bfb859e  dw 32EAh
2bfb85a0  dw 3549h
2bfb85a2  dw 3592h
2bfb85a4  dw 35C5h
2bfb85a6  dw 36E3h
2bfb85a8  dw 36E7h
2bfb85aa  dw 36EBh
2bfb85ac  dw 36EFh
2bfb85ae  dw 36F3h
2bfb85b0  dw 36F7h
2bfb85b2  dw 36FBh
2bfb85b4  dw 36FFh
2bfb85b6  dw 3703h
2bfb85b8  dw 3707h
2bfb85ba  dw 370Bh
2bfb85bc  dw 370Fh
2bfb85be  dw 3713h
2bfb85c0  dw 3717h
2bfb85c2  dw 371Bh
2bfb85c4  dw 371Fh
2bfb85c6  dw 3723h
2bfb85c8  dw 3727h
2bfb85ca  dw 372Bh
2bfb85cc  dw 372Fh
2bfb85ce  dw 3733h
2bfb85d0  dw 3737h
2bfb85d2  dw 373Bh
2bfb85d4  dw 373Fh
2bfb85d6  dw 3743h
2bfb85d8  dw 3747h
2bfb85da  dw 374Bh
2bfb85dc  dw 374Fh
2bfb85de  dw 3753h
2bfb85e0  dw 3757h
2bfb85e2  dw 375Bh
2bfb85e4  dw 375Fh
2bfb85e6  dw 3763h
2bfb85e8  dw 3767h
2bfb85ea  dw 376Bh
2bfb85ec  dw 376Fh
2bfb85ee  dw 3773h
2bfb85f0  dw 3777h
2bfb85f2  dw 377Bh
2bfb85f4  dw 377Fh
2bfb85f6  dw 3783h
2bfb85f8  dw 3787h
2bfb85fa  dw 378Bh
2bfb85fc  dw 378Fh
2bfb85fe  dw 3793h
2bfb8600  dw 3797h
2bfb8602  dw 379Bh
2bfb8604  dw 379Fh
2bfb8606  dw 37A3h
2bfb8608  dw 37B3h
2bfb860a  dw 388Dh
2bfb860c  dw 3910h
2bfb860e  dw 392Ch
2bfb8610  dw 393Ah
2bfb8612  dw 3945h
2bfb8614  dw 3981h
2bfb8616  dw 398Eh
2bfb8618  dw 39C0h
2bfb861a  dw 39DDh
2bfb861c  dw 39FAh
2bfb861e  dw 3A32h
2bfb8620  dw 3A3Fh
2bfb8622  dw 3A5Dh
2bfb8624  dw 3A96h
2bfb8626  dw 3AC2h
2bfb8628  dw 3B08h
2bfb862a  dw 3B71h
2bfb862c  dw 3BB3h
2bfb862e  dw 3BC1h
2bfb8630  dw 3BF1h
2bfb8632  dw 3D97h
2bfb8634  dw 3D9Ch
2bfb8636  dw 3DABh
2bfb8638  dw 3DD3h
2bfb863a  dw 3DD8h
2bfb863c  dw 3E24h
2bfb863e  dw 3E29h
2bfb8640  dw 3EDCh
2bfb8642  dw 3F0Ah
2bfb8644  dw 3F33h
2bfb8646  dw 3FF9h
2bfb8648  IMAGE_BASE_RELOCATION 
2bfb8650  dw 3008h
2bfb8652  dw 3019h
2bfb8654  dw 307Fh
2bfb8656  dw 3084h
2bfb8658  dw 310Ch
2bfb865a  dw 3116h
2bfb865c  dw 3124h
2bfb865e  dw 3131h
2bfb8660  dw 3180h
2bfb8662  dw 318Dh
2bfb8664  dw 31A3h
2bfb8666  dw 31B6h
2bfb8668  dw 31CBh
2bfb866a  dw 31EBh
2bfb866c  dw 3206h
2bfb866e  dw 3211h
2bfb8670  dw 321Eh
2bfb8672  dw 3229h
2bfb8674  dw 3237h
2bfb8676  dw 32F4h
2bfb8678  dw 3316h
2bfb867a  dw 3327h
2bfb867c  dw 334Ah
2bfb867e  dw 3378h
2bfb8680  dw 33B3h
2bfb8682  dw 33E4h
2bfb8684  dw 3405h
2bfb8686  dw 3438h
2bfb8688  dw 344Bh
2bfb868a  dw 3467h
2bfb868c  dw 34B7h
2bfb868e  dw 34FBh
2bfb8690  dw 3524h
2bfb8692  dw 352Fh
2bfb8694  dw 354Fh
2bfb8696  dw 355Ah
2bfb8698  dw 3566h
2bfb869a  dw 3572h
2bfb869c  dw 3583h
2bfb869e  dw 35DDh
2bfb86a0  dw 35ECh
2bfb86a2  dw 3614h
2bfb86a4  dw 361Dh
2bfb86a6  dw 366Eh
2bfb86a8  dw 367Dh
2bfb86aa  dw 36FFh
2bfb86ac  dw 3713h
2bfb86ae  dw 372Ah
2bfb86b0  dw 3730h
2bfb86b2  dw 3766h
2bfb86b4  dw 3796h
2bfb86b6  dw 37A9h
2bfb86b8  dw 37D6h
2bfb86ba  dw 38ABh
2bfb86bc  dw 38B2h
2bfb86be  dw 396Dh
2bfb86c0  dw 3971h
2bfb86c2  dw 3975h
2bfb86c4  dw 3979h
2bfb86c6  dw 397Dh
2bfb86c8  dw 3981h
2bfb86ca  dw 3985h
2bfb86cc  dw 3989h
2bfb86ce  dw 398Dh
2bfb86d0  dw 3991h
2bfb86d2  dw 3995h
2bfb86d4  dw 3999h
2bfb86d6  dw 399Dh
2bfb86d8  dw 3A11h
2bfb86da  dw 3A17h
2bfb86dc  dw 3A1Dh
2bfb86de  dw 3A23h
2bfb86e0  dw 3A55h
2bfb86e2  dw 3A68h
2bfb86e4  dw 3AB1h
2bfb86e6  dw 3AC0h
2bfb86e8  dw 3AD3h
2bfb86ea  dw 3AF1h
2bfb86ec  dw 3B46h
2bfb86ee  dw 3B5Dh
2bfb86f0  dw 3B79h
2bfb86f2  dw 3BA0h
2bfb86f4  dw 3BADh
2bfb86f6  dw 3BB5h
2bfb86f8  dw 3BCCh
2bfb86fa  dw 3BF3h
2bfb86fc  dw 3C11h
2bfb86fe  dw 3C4Bh
2bfb8700  dw 3CDCh
2bfb8702  dw 3D5Dh
2bfb8704  dw 3DD1h
2bfb8706  dw 3E35h
2bfb8708  dw 3E95h
2bfb870a  dw 3EA6h
2bfb870c  dw 3ECDh
2bfb870e  dw 3EE5h
2bfb8710  dw 3EEEh
2bfb8712  dw 3F09h
2bfb8714  dw 3F21h
2bfb8716  dw 3F44h
2bfb8718  dw 3F6Ah
2bfb871a  dw 3F9Ch
2bfb871c  IMAGE_BASE_RELOCATION 
2bfb8724  dw 303Ah
2bfb8726  dw 3053h
2bfb8728  dw 306Fh
2bfb872a  dw 3089h
2bfb872c  dw 308Eh
2bfb872e  dw 3098h
2bfb8730  dw 30BBh
2bfb8732  dw 30C8h
2bfb8734  dw 30EAh
2bfb8736  dw 30F5h
2bfb8738  dw 3102h
2bfb873a  dw 3111h
2bfb873c  dw 3123h
2bfb873e  dw 3139h
2bfb8740  dw 3146h
2bfb8742  dw 316Eh
2bfb8744  dw 318Ah
2bfb8746  dw 319Ch
2bfb8748  dw 31AAh
2bfb874a  dw 31C7h
2bfb874c  dw 322Ch
2bfb874e  dw 3243h
2bfb8750  dw 3249h
2bfb8752  dw 3271h
2bfb8754  dw 32A1h
2bfb8756  dw 32C4h
2bfb8758  dw 32EAh
2bfb875a  dw 331Ch
2bfb875c  dw 3382h
2bfb875e  dw 3390h
2bfb8760  dw 33AEh
2bfb8762  dw 33CCh
2bfb8764  dw 3411h
2bfb8766  dw 3424h
2bfb8768  dw 3454h
2bfb876a  dw 346Ah
2bfb876c  dw 348Ch
2bfb876e  dw 349Eh
2bfb8770  dw 34B0h
2bfb8772  dw 34ECh
2bfb8774  dw 350Ah
2bfb8776  dw 3538h
2bfb8778  dw 354Ch
2bfb877a  dw 3574h
2bfb877c  dw 3588h
2bfb877e  dw 35B0h
2bfb8780  dw 35C4h
2bfb8782  dw 35F3h
2bfb8784  dw 360Bh
2bfb8786  dw 3644h
2bfb8788  dw 365Ch
2bfb878a  dw 3695h
2bfb878c  dw 36ADh
2bfb878e  dw 36ECh
2bfb8790  dw 370Ah
2bfb8792  dw 3743h
2bfb8794  dw 375Bh
2bfb8796  dw 379Ah
2bfb8798  dw 37B8h
2bfb879a  dw 37DCh
2bfb879c  dw 37E4h
2bfb879e  dw 3807h
2bfb87a0  dw 382Dh
2bfb87a2  dw 385Fh
2bfb87a4  dw 38CCh
2bfb87a6  dw 38F1h
2bfb87a8  dw 395Eh
2bfb87aa  dw 39E1h
2bfb87ac  dw 39E6h
2bfb87ae  dw 39F1h
2bfb87b0  dw 39FCh
2bfb87b2  dw 3A01h
2bfb87b4  dw 3A0Ch
2bfb87b6  dw 3A1Ch
2bfb87b8  dw 3A27h
2bfb87ba  dw 3A3Dh
2bfb87bc  dw 3A43h
2bfb87be  dw 3A49h
2bfb87c0  dw 3A4Dh
2bfb87c2  dw 3A5Eh
2bfb87c4  dw 3A62h
2bfb87c6  dw 3A68h
2bfb87c8  dw 3A7Eh
2bfb87ca  dw 3A88h
2bfb87cc  dw 3A92h
2bfb87ce  dw 3A9Ch
2bfb87d0  dw 3AAAh
2bfb87d2  dw 3AB5h
2bfb87d4  dw 3AB9h
2bfb87d6  dw 3AD7h
2bfb87d8  dw 3AE1h
2bfb87da  dw 3AF0h
2bfb87dc  dw 3AF5h
2bfb87de  dw 3B00h
2bfb87e0  dw 3B10h
2bfb87e2  dw 3B1Bh
2bfb87e4  dw 3B31h
2bfb87e6  dw 3B37h
2bfb87e8  dw 3B3Dh
2bfb87ea  dw 3B41h
2bfb87ec  dw 3B52h
2bfb87ee  dw 3B56h
2bfb87f0  dw 3B5Ch
2bfb87f2  dw 3B72h
2bfb87f4  dw 3B7Ch
2bfb87f6  dw 3B86h
2bfb87f8  dw 3B90h
2bfb87fa  dw 3B9Eh
2bfb87fc  dw 3BA9h
2bfb87fe  dw 3BADh
2bfb8800  dw 3BCBh
2bfb8802  dw 3BD5h
2bfb8804  dw 3BDFh
2bfb8806  dw 3BFDh
2bfb8808  dw 3C09h
2bfb880a  dw 3C2Ah
2bfb880c  dw 3C57h
2bfb880e  dw 3C65h
2bfb8810  dw 3C9Eh
2bfb8812  dw 3CAFh
2bfb8814  dw 3CE2h
2bfb8816  dw 3CF4h
2bfb8818  dw 3CF9h
2bfb881a  dw 3D0Fh
2bfb881c  dw 3D1Dh
2bfb881e  dw 3D40h
2bfb8820  dw 3D4Ah
2bfb8822  dw 3D54h
2bfb8824  dw 3D6Bh
2bfb8826  dw 3D85h
2bfb8828  dw 3DDDh
2bfb882a  dw 3DEFh
2bfb882c  dw 3E5Dh
2bfb882e  dw 3E6Fh
2bfb8830  dw 3E98h
2bfb8832  dw 3EAAh
2bfb8834  dw 3ED3h
2bfb8836  dw 3EE5h
2bfb8838  dw 3EFCh
2bfb883a  dw 3F0Ah
2bfb883c  dw 3F2Eh
2bfb883e  dw 3F5Bh
2bfb8840  dw 3F69h
2bfb8842  dw 3F8Ah
2bfb8844  dw 3F9Ch
2bfb8846  dw 3FB3h
2bfb8848  dw 3FBFh
2bfb884a  dw 3FDBh
2bfb884c  dw 3FECh
2bfb884e  dw 0h
2bfb8850  IMAGE_BASE_RELOCATION 
2bfb8858  dw 3019h
2bfb885a  dw 3027h
2bfb885c  dw 317Dh
2bfb885e  dw 319Ah
2bfb8860  dw 31A8h
2bfb8862  dw 31CBh
2bfb8864  dw 31D5h
2bfb8866  dw 31DFh
2bfb8868  dw 31E4h
2bfb886a  dw 31EFh
2bfb886c  dw 3249h
2bfb886e  dw 325Bh
2bfb8870  dw 3298h
2bfb8872  dw 32AAh
2bfb8874  dw 32AFh
2bfb8876  dw 32D1h
2bfb8878  dw 32E7h
2bfb887a  dw 330Dh
2bfb887c  dw 332Dh
2bfb887e  dw 335Eh
2bfb8880  dw 337Ch
2bfb8882  dw 3392h
2bfb8884  dw 33EAh
2bfb8886  dw 33F3h
2bfb8888  dw 33FCh
2bfb888a  dw 3410h
2bfb888c  dw 341Fh
2bfb888e  dw 3426h
2bfb8890  dw 3430h
2bfb8892  dw 343Ch
2bfb8894  dw 3480h
2bfb8896  dw 3499h
2bfb8898  dw 34DAh
2bfb889a  dw 34EFh
2bfb889c  dw 34FDh
2bfb889e  dw 3520h
2bfb88a0  dw 352Ch
2bfb88a2  dw 3543h
2bfb88a4  dw 3551h
2bfb88a6  dw 3595h
2bfb88a8  dw 35A3h
2bfb88aa  dw 35DFh
2bfb88ac  dw 35E6h
2bfb88ae  dw 3603h
2bfb88b0  dw 3616h
2bfb88b2  dw 364Bh
2bfb88b4  dw 3666h
2bfb88b6  dw 367Dh
2bfb88b8  dw 36BAh
2bfb88ba  dw 36D2h
2bfb88bc  dw 36DFh
2bfb88be  dw 36E7h
2bfb88c0  dw 36F7h
2bfb88c2  dw 36FFh
2bfb88c4  dw 3709h
2bfb88c6  dw 3718h
2bfb88c8  dw 3732h
2bfb88ca  dw 373Eh
2bfb88cc  dw 3755h
2bfb88ce  dw 375Fh
2bfb88d0  dw 3771h
2bfb88d2  dw 3787h
2bfb88d4  dw 378Dh
2bfb88d6  dw 3799h
2bfb88d8  dw 37B0h
2bfb88da  dw 37BFh
2bfb88dc  dw 37C7h
2bfb88de  dw 37D5h
2bfb88e0  dw 37DFh
2bfb88e2  dw 37E9h
2bfb88e4  dw 37F8h
2bfb88e6  dw 3813h
2bfb88e8  dw 381Dh
2bfb88ea  dw 3827h
2bfb88ec  dw 3837h
2bfb88ee  dw 3852h
2bfb88f0  dw 385Ch
2bfb88f2  dw 386Ah
2bfb88f4  dw 3870h
2bfb88f6  dw 3884h
2bfb88f8  dw 388Eh
2bfb88fa  dw 38A5h
2bfb88fc  dw 38AAh
2bfb88fe  dw 38B5h
2bfb8900  dw 38BCh
2bfb8902  dw 38C7h
2bfb8904  dw 38CDh
2bfb8906  dw 38E6h
2bfb8908  dw 38EFh
2bfb890a  dw 38F5h
2bfb890c  dw 38FCh
2bfb890e  dw 3903h
2bfb8910  dw 390Ah
2bfb8912  dw 3917h
2bfb8914  dw 391Ch
2bfb8916  dw 392Ah
2bfb8918  dw 3933h
2bfb891a  dw 3943h
2bfb891c  dw 3959h
2bfb891e  dw 395Fh
2bfb8920  dw 3967h
2bfb8922  dw 3971h
2bfb8924  dw 3978h
2bfb8926  dw 397Fh
2bfb8928  dw 3986h
2bfb892a  dw 398Dh
2bfb892c  dw 3993h
2bfb892e  dw 3999h
2bfb8930  dw 399Eh
2bfb8932  dw 39A9h
2bfb8934  dw 39AFh
2bfb8936  dw 39B6h
2bfb8938  dw 39BCh
2bfb893a  dw 39C2h
2bfb893c  dw 39C8h
2bfb893e  dw 39D0h
2bfb8940  dw 39D7h
2bfb8942  dw 39DEh
2bfb8944  dw 39E5h
2bfb8946  dw 39ECh
2bfb8948  dw 39F1h
2bfb894a  dw 39F7h
2bfb894c  dw 39FEh
2bfb894e  dw 3A08h
2bfb8950  dw 3A0Eh
2bfb8952  dw 3A1Dh
2bfb8954  dw 3A24h
2bfb8956  dw 3A2Bh
2bfb8958  dw 3A31h
2bfb895a  dw 3A3Ah
2bfb895c  dw 3A41h
2bfb895e  dw 3A4Fh
2bfb8960  dw 3A5Dh
2bfb8962  dw 3A63h
2bfb8964  dw 3A69h
2bfb8966  dw 3A70h
2bfb8968  dw 3A76h
2bfb896a  dw 3A7Dh
2bfb896c  dw 3A82h
2bfb896e  dw 3A90h
2bfb8970  dw 3A97h
2bfb8972  dw 3A9Dh
2bfb8974  dw 3AA3h
2bfb8976  dw 3AAAh
2bfb8978  dw 3AB0h
2bfb897a  dw 3AB6h
2bfb897c  dw 3ABDh
2bfb897e  dw 3AC4h
2bfb8980  dw 3AC9h
2bfb8982  dw 3ACFh
2bfb8984  dw 3AD8h
2bfb8986  dw 3B22h
2bfb8988  dw 3B3Ah
2bfb898a  dw 3B3Fh
2bfb898c  dw 3B4Ah
2bfb898e  dw 3B5Ah
2bfb8990  dw 3B64h
2bfb8992  dw 3B72h
2bfb8994  dw 3B7Dh
2bfb8996  dw 3B88h
2bfb8998  dw 3B90h
2bfb899a  dw 3B96h
2bfb899c  dw 3B9Ch
2bfb899e  dw 3BA6h
2bfb89a0  dw 3BAFh
2bfb89a2  dw 3BB6h
2bfb89a4  dw 3BBCh
2bfb89a6  dw 3BC2h
2bfb89a8  dw 3BCBh
2bfb89aa  dw 3BD6h
2bfb89ac  dw 3C3Bh
2bfb89ae  dw 3C59h
2bfb89b0  dw 3C67h
2bfb89b2  dw 3C92h
2bfb89b4  dw 3CA1h
2bfb89b6  dw 3CC8h
2bfb89b8  dw 3CCDh
2bfb89ba  dw 3CDDh
2bfb89bc  dw 3CE2h
2bfb89be  dw 3CFAh
2bfb89c0  dw 3D65h
2bfb89c2  dw 3DA6h
2bfb89c4  dw 3DABh
2bfb89c6  dw 3DBCh
2bfb89c8  dw 3DC1h
2bfb89ca  dw 3DD2h
2bfb89cc  dw 3DD7h
2bfb89ce  dw 3DE2h
2bfb89d0  dw 3DEDh
2bfb89d2  dw 3DF2h
2bfb89d4  dw 3DFDh
2bfb89d6  dw 3E1Fh
2bfb89d8  dw 3E25h
2bfb89da  dw 3E3Bh
2bfb89dc  dw 3E6Dh
2bfb89de  dw 3E72h
2bfb89e0  dw 3E88h
2bfb89e2  dw 3E96h
2bfb89e4  dw 3EB9h
2bfb89e6  dw 3EC3h
2bfb89e8  dw 3ECDh
2bfb89ea  dw 3EDBh
2bfb89ec  dw 3F01h
2bfb89ee  dw 3F1Fh
2bfb89f0  dw 3F3Ch
2bfb89f2  dw 3F4Ah
2bfb89f4  dw 3F6Dh
2bfb89f6  dw 3F77h
2bfb89f8  dw 3F8Ch
2bfb89fa  dw 3F9Ah
2bfb89fc  dw 3FBDh
2bfb89fe  dw 3FC7h
2bfb8a00  dw 3FD1h
2bfb8a02  dw 3FFCh
2bfb8a04  IMAGE_BASE_RELOCATION 
2bfb8a0c  dw 3005h
2bfb8a0e  dw 3031h
2bfb8a10  dw 3049h
2bfb8a12  dw 304Eh
2bfb8a14  dw 3059h
2bfb8a16  dw 3064h
2bfb8a18  dw 3069h
2bfb8a1a  dw 3074h
2bfb8a1c  dw 3084h
2bfb8a1e  dw 308Fh
2bfb8a20  dw 30A5h
2bfb8a22  dw 30ABh
2bfb8a24  dw 30B1h
2bfb8a26  dw 30B5h
2bfb8a28  dw 30C6h
2bfb8a2a  dw 30CAh
2bfb8a2c  dw 30D0h
2bfb8a2e  dw 30E6h
2bfb8a30  dw 30F0h
2bfb8a32  dw 30FAh
2bfb8a34  dw 3104h
2bfb8a36  dw 3112h
2bfb8a38  dw 311Dh
2bfb8a3a  dw 3121h
2bfb8a3c  dw 313Fh
2bfb8a3e  dw 3149h
2bfb8a40  dw 3158h
2bfb8a42  dw 315Dh
2bfb8a44  dw 3168h
2bfb8a46  dw 3178h
2bfb8a48  dw 3183h
2bfb8a4a  dw 3199h
2bfb8a4c  dw 319Fh
2bfb8a4e  dw 31A5h
2bfb8a50  dw 31A9h
2bfb8a52  dw 31BAh
2bfb8a54  dw 31BEh
2bfb8a56  dw 31C4h
2bfb8a58  dw 31DAh
2bfb8a5a  dw 31E4h
2bfb8a5c  dw 31EEh
2bfb8a5e  dw 31F8h
2bfb8a60  dw 3206h
2bfb8a62  dw 3211h
2bfb8a64  dw 3215h
2bfb8a66  dw 3233h
2bfb8a68  dw 323Dh
2bfb8a6a  dw 3247h
2bfb8a6c  dw 3291h
2bfb8a6e  dw 32A9h
2bfb8a70  dw 32AEh
2bfb8a72  dw 32B9h
2bfb8a74  dw 32C4h
2bfb8a76  dw 32C9h
2bfb8a78  dw 32D9h
2bfb8a7a  dw 32DEh
2bfb8a7c  dw 32EEh
2bfb8a7e  dw 32F3h
2bfb8a80  dw 32FEh
2bfb8a82  dw 3329h
2bfb8a84  dw 3332h
2bfb8a86  dw 335Eh
2bfb8a88  dw 3376h
2bfb8a8a  dw 337Bh
2bfb8a8c  dw 3386h
2bfb8a8e  dw 3391h
2bfb8a90  dw 3396h
2bfb8a92  dw 33A6h
2bfb8a94  dw 33ABh
2bfb8a96  dw 33BBh
2bfb8a98  dw 33C0h
2bfb8a9a  dw 33D0h
2bfb8a9c  dw 33D5h
2bfb8a9e  dw 33E5h
2bfb8aa0  dw 33EAh
2bfb8aa2  dw 33FAh
2bfb8aa4  dw 33FFh
2bfb8aa6  dw 340Fh
2bfb8aa8  dw 3414h
2bfb8aaa  dw 3424h
2bfb8aac  dw 3429h
2bfb8aae  dw 3493h
2bfb8ab0  dw 34A7h
2bfb8ab2  dw 34D2h
2bfb8ab4  dw 350Bh
2bfb8ab6  dw 0h
2bfb8ab8  IMAGE_BASE_RELOCATION 
2bfb8ac0  dw 3440h
2bfb8ac2  dw 3444h
2bfb8ac4  dw 3448h
2bfb8ac6  dw 344Ch
2bfb8ac8  dw 3450h
2bfb8aca  dw 3458h
2bfb8acc  dw 345Ch
2bfb8ace  dw 3460h
2bfb8ad0  dw 3464h
2bfb8ad2  dw 3468h
2bfb8ad4  dw 3470h
2bfb8ad6  dw 3474h
2bfb8ad8  dw 3478h
2bfb8ada  dw 347Ch
2bfb8adc  dw 3480h
2bfb8ade  dw 34A8h
2bfb8ae0  dw 34ACh
2bfb8ae2  dw 34B0h
2bfb8ae4  dw 34B4h
2bfb8ae6  dw 34B8h
2bfb8ae8  dw 34BCh
2bfb8aea  dw 34C0h
2bfb8aec  dw 34C4h
2bfb8aee  dw 34C8h
2bfb8af0  dw 34CCh
2bfb8af2  dw 34D0h
2bfb8af4  dw 34D4h
2bfb8af6  dw 34D8h
2bfb8af8  dw 34DCh
2bfb8afa  dw 34E0h
2bfb8afc  dw 34E4h
2bfb8afe  dw 34E8h
2bfb8b00  dw 34ECh
2bfb8b02  dw 34F0h
2bfb8b04  dw 34F4h
2bfb8b06  dw 34F8h
2bfb8b08  dw 34FCh
2bfb8b0a  dw 3500h
2bfb8b0c  dw 3504h
2bfb8b0e  dw 3508h
2bfb8b10  dw 350Ch
2bfb8b12  dw 3510h
2bfb8b14  dw 3514h
2bfb8b16  dw 3518h
2bfb8b18  dw 351Ch
2bfb8b1a  dw 3520h
2bfb8b1c  dw 3524h
2bfb8b1e  dw 3528h
2bfb8b20  dw 352Ch
2bfb8b22  dw 3530h
2bfb8b24  dw 3534h
2bfb8b26  dw 3538h
2bfb8b28  dw 353Ch
2bfb8b2a  dw 3540h
2bfb8b2c  dw 3544h
2bfb8b2e  dw 3548h
2bfb8b30  dw 354Ch
2bfb8b32  dw 3550h
2bfb8b34  dw 3554h
2bfb8b36  dw 3558h
2bfb8b38  dw 355Ch
2bfb8b3a  dw 3560h
2bfb8b3c  dw 3564h
2bfb8b3e  dw 3568h
2bfb8b40  dw 356Ch
2bfb8b42  dw 3570h
2bfb8b44  dw 3574h
2bfb8b46  dw 3578h
2bfb8b48  dw 357Ch
2bfb8b4a  dw 3580h
2bfb8b4c  dw 3584h
2bfb8b4e  dw 3588h
2bfb8b50  dw 358Ch
2bfb8b52  dw 35F0h
2bfb8b54  dw 35F4h
2bfb8b56  dw 360Ch
2bfb8b58  dw 3624h
2bfb8b5a  dw 363Ch
2bfb8b5c  dw 3654h
2bfb8b5e  dw 366Ch
2bfb8b60  dw 3684h
2bfb8b62  dw 369Ch
2bfb8b64  dw 36B4h
2bfb8b66  dw 36CCh
2bfb8b68  dw 36E4h
2bfb8b6a  dw 36FCh
2bfb8b6c  dw 3714h
2bfb8b6e  dw 372Ch
2bfb8b70  dw 3744h
2bfb8b72  dw 375Ch
2bfb8b74  dw 3774h
2bfb8b76  dw 378Ch
2bfb8b78  dw 37A4h
2bfb8b7a  dw 37BCh
2bfb8b7c  dw 37D4h
2bfb8b7e  dw 37ECh
2bfb8b80  dw 3804h
2bfb8b82  dw 381Ch
2bfb8b84  dw 3834h
2bfb8b86  dw 384Ch
2bfb8b88  dw 3860h
2bfb8b8a  dw 3864h
2bfb8b8c  dw 3890h
2bfb8b8e  dw 3894h
2bfb8b90  dw 3898h
2bfb8b92  dw 389Ch
2bfb8b94  dw 38A0h
2bfb8b96  dw 38A4h
2bfb8b98  dw 38A8h
2bfb8b9a  dw 38ACh
2bfb8b9c  dw 38B0h
2bfb8b9e  dw 38B4h
2bfb8ba0  dw 38B8h
2bfb8ba2  dw 38BCh
2bfb8ba4  dw 38C0h
2bfb8ba6  dw 38C4h
2bfb8ba8  dw 38C8h
2bfb8baa  dw 38CCh
2bfb8bac  dw 38D0h
2bfb8bae  dw 38D4h
2bfb8bb0  dw 38D8h
2bfb8bb2  dw 38DCh
2bfb8bb4  dw 38E0h
2bfb8bb6  dw 38E4h
2bfb8bb8  dw 38E8h
2bfb8bba  dw 38ECh
2bfb8bbc  dw 38F0h
2bfb8bbe  dw 38F4h
2bfb8bc0  dw 38F8h
2bfb8bc2  dw 38FCh
2bfb8bc4  dw 3900h
2bfb8bc6  dw 3904h
2bfb8bc8  dw 3908h
2bfb8bca  dw 390Ch
2bfb8bcc  dw 3910h
2bfb8bce  dw 3914h
2bfb8bd0  dw 3918h
2bfb8bd2  dw 391Ch
2bfb8bd4  dw 3920h
2bfb8bd6  dw 3924h
2bfb8bd8  dw 3928h
2bfb8bda  dw 392Ch
2bfb8bdc  dw 3930h
2bfb8bde  dw 3934h
2bfb8be0  dw 3938h
2bfb8be2  dw 393Ch
2bfb8be4  dw 3940h
2bfb8be6  dw 3944h
2bfb8be8  dw 3948h
2bfb8bea  dw 394Ch
2bfb8bec  dw 3950h
2bfb8bee  dw 3954h
2bfb8bf0  dw 3958h
2bfb8bf2  dw 395Ch
2bfb8bf4  dw 3960h
2bfb8bf6  dw 3968h
2bfb8bf8  dw 396Ch
2bfb8bfa  dw 39B4h
2bfb8bfc  dw 39D4h
2bfb8bfe  dw 39D8h
2bfb8c00  dw 3A04h
2bfb8c02  dw 3A08h
2bfb8c04  dw 3A3Ch
2bfb8c06  dw 3A50h
2bfb8c08  dw 3A64h
2bfb8c0a  dw 3A78h
2bfb8c0c  dw 3A7Ch
2bfb8c0e  dw 3A80h
2bfb8c10  dw 3A84h
2bfb8c12  dw 3A88h
2bfb8c14  dw 3A8Ch
2bfb8c16  dw 3A90h
2bfb8c18  dw 3A94h
2bfb8c1a  dw 3A98h
2bfb8c1c  dw 3A9Ch
2bfb8c1e  dw 3AA0h
2bfb8c20  dw 3AA4h
2bfb8c22  dw 3AA8h
2bfb8c24  dw 3AACh
2bfb8c26  dw 3AB0h
2bfb8c28  dw 3AB4h
2bfb8c2a  dw 3AB8h
2bfb8c2c  dw 3ABCh
2bfb8c2e  dw 3AC0h
2bfb8c30  dw 3AC4h
2bfb8c32  dw 3AC8h
2bfb8c34  dw 3ACCh
2bfb8c36  dw 3AD0h
2bfb8c38  dw 3AD4h
2bfb8c3a  dw 3AD8h
2bfb8c3c  dw 3ADCh
2bfb8c3e  dw 3AE0h
2bfb8c40  dw 3AE8h
2bfb8c42  dw 3AECh
2bfb8c44  dw 3B04h
2bfb8c46  dw 3B1Ch
2bfb8c48  dw 3B34h
2bfb8c4a  dw 3B4Ch
2bfb8c4c  dw 3B64h
2bfb8c4e  dw 3B7Ch
2bfb8c50  dw 3B94h
2bfb8c52  dw 3BACh
2bfb8c54  dw 3C18h
2bfb8c56  dw 3C1Ch
2bfb8c58  dw 3C34h
2bfb8c5a  dw 3C4Ch
2bfb8c5c  dw 3C64h
2bfb8c5e  dw 3C80h
2bfb8c60  dw 3C84h
2bfb8c62  dw 3C88h
2bfb8c64  dw 3C8Ch
2bfb8c66  dw 3C90h
2bfb8c68  dw 3C94h
2bfb8c6a  dw 3C98h
2bfb8c6c  dw 3C9Ch
2bfb8c6e  dw 3CA0h
2bfb8c70  dw 3CA4h
2bfb8c72  dw 3CA8h
2bfb8c74  dw 3CACh
2bfb8c76  dw 3CB0h
2bfb8c78  dw 3CB4h
2bfb8c7a  dw 3CB8h
2bfb8c7c  dw 3CBCh
2bfb8c7e  dw 3CC0h
2bfb8c80  dw 3CC4h
2bfb8c82  dw 3CC8h
2bfb8c84  dw 3CCCh
2bfb8c86  dw 3CD0h
2bfb8c88  dw 3CD4h
2bfb8c8a  dw 3CD8h
2bfb8c8c  dw 3CDCh
2bfb8c8e  dw 3CE0h
2bfb8c90  dw 3CE4h
2bfb8c92  dw 3CE8h
2bfb8c94  dw 3CECh
2bfb8c96  dw 3CF0h
2bfb8c98  dw 3CF4h
2bfb8c9a  dw 3CF8h
2bfb8c9c  dw 3CFCh
2bfb8c9e  dw 3D00h
2bfb8ca0  dw 3D04h
2bfb8ca2  dw 3D08h
2bfb8ca4  dw 3D0Ch
2bfb8ca6  dw 3D10h
2bfb8ca8  dw 3D14h
2bfb8caa  dw 3D18h
2bfb8cac  dw 3D1Ch
2bfb8cae  dw 3D20h
2bfb8cb0  dw 3D24h
2bfb8cb2  dw 3D28h
2bfb8cb4  dw 3D2Ch
2bfb8cb6  dw 3D30h
2bfb8cb8  dw 3D34h
2bfb8cba  dw 3D38h
2bfb8cbc  dw 3D3Ch
2bfb8cbe  dw 3D40h
2bfb8cc0  dw 3D44h
2bfb8cc2  dw 3D48h
2bfb8cc4  dw 3D4Ch
2bfb8cc6  dw 3D50h
2bfb8cc8  dw 3D54h
2bfb8cca  dw 3D58h
2bfb8ccc  dw 3D5Ch
2bfb8cce  dw 3D60h
2bfb8cd0  dw 3D64h
2bfb8cd2  dw 3D68h
2bfb8cd4  dw 3D6Ch
2bfb8cd6  dw 3D70h
2bfb8cd8  dw 3D74h
2bfb8cda  dw 3D78h
2bfb8cdc  dw 3D7Ch
2bfb8cde  dw 3D90h
2bfb8ce0  dw 3D94h
2bfb8ce2  dw 3DBCh
2bfb8ce4  dw 3DC0h
2bfb8ce6  dw 3DD0h
2bfb8ce8  dw 3DD8h
2bfb8cea  dw 3DDCh
2bfb8cec  dw 3DE4h
2bfb8cee  dw 3DE8h
2bfb8cf0  dw 3DF4h
2bfb8cf2  dw 3DF8h
2bfb8cf4  dw 3E08h
2bfb8cf6  dw 3E10h
2bfb8cf8  dw 3E14h
2bfb8cfa  dw 3E20h
2bfb8cfc  dw 3E28h
2bfb8cfe  dw 3E2Ch
2bfb8d00  dw 3F14h
2bfb8d02  dw 3F18h
2bfb8d04  dw 3F2Ch
2bfb8d06  dw 3F30h
2bfb8d08  dw 3F44h
2bfb8d0a  dw 3F54h
2bfb8d0c  dw 3F58h
2bfb8d0e  dw 3F5Ch
2bfb8d10  dw 3F64h
2bfb8d12  dw 3F70h
2bfb8d14  dw 3F88h
2bfb8d16  dw 3FACh
2bfb8d18  dw 3FB0h
2bfb8d1a  dw 3FC4h
2bfb8d1c  dw 3FC8h
2bfb8d1e  dw 3FDCh
2bfb8d20  dw 3FECh
2bfb8d22  dw 3FF0h
2bfb8d24  dw 3FF4h
2bfb8d26  dw 3FF8h
2bfb8d28  dw 3FFCh
2bfb8d2a  dw 0h
2bfb8d2c  IMAGE_BASE_RELOCATION 
2bfb8d34  dw 3008h
2bfb8d36  dw 300Ch
2bfb8d38  dw 3010h
2bfb8d3a  dw 3018h
2bfb8d3c  dw 3030h
2bfb8d3e  dw 3054h
2bfb8d40  dw 3058h
2bfb8d42  dw 306Ch
2bfb8d44  dw 3070h
2bfb8d46  dw 3074h
2bfb8d48  dw 3078h
2bfb8d4a  dw 307Ch
2bfb8d4c  dw 3088h
2bfb8d4e  dw 30ACh
2bfb8d50  dw 30B0h
2bfb8d52  dw 30C4h
2bfb8d54  dw 30C8h
2bfb8d56  dw 30CCh
2bfb8d58  dw 30D8h
2bfb8d5a  dw 30FCh
2bfb8d5c  dw 3100h
2bfb8d5e  dw 3114h
2bfb8d60  dw 3118h
2bfb8d62  dw 3120h
2bfb8d64  dw 3144h
2bfb8d66  dw 3148h
2bfb8d68  dw 315Ch
2bfb8d6a  dw 3160h
2bfb8d6c  dw 3164h
2bfb8d6e  dw 3170h
2bfb8d70  dw 3194h
2bfb8d72  dw 3198h
2bfb8d74  dw 31ACh
2bfb8d76  dw 31B0h
2bfb8d78  dw 31B4h
2bfb8d7a  dw 31C0h
2bfb8d7c  dw 31E4h
2bfb8d7e  dw 31E8h
2bfb8d80  dw 31FCh
2bfb8d82  dw 3200h
2bfb8d84  dw 3204h
2bfb8d86  dw 3210h
2bfb8d88  dw 3234h
2bfb8d8a  dw 3238h
2bfb8d8c  dw 324Ch
2bfb8d8e  dw 3250h
2bfb8d90  dw 3254h
2bfb8d92  dw 3258h
2bfb8d94  dw 3260h
2bfb8d96  dw 3284h
2bfb8d98  dw 3288h
2bfb8d9a  dw 329Ch
2bfb8d9c  dw 32A0h
2bfb8d9e  dw 32A4h
2bfb8da0  dw 32B0h
2bfb8da2  dw 32D4h
2bfb8da4  dw 32D8h
2bfb8da6  dw 32ECh
2bfb8da8  dw 32F0h
2bfb8daa  dw 32F4h
2bfb8dac  dw 3300h
2bfb8dae  dw 3324h
2bfb8db0  dw 3328h
2bfb8db2  dw 333Ch
2bfb8db4  dw 3340h
2bfb8db6  dw 3344h
2bfb8db8  dw 3348h
2bfb8dba  dw 3350h
2bfb8dbc  dw 3368h
2bfb8dbe  dw 338Ch
2bfb8dc0  dw 3390h
2bfb8dc2  dw 33A4h
2bfb8dc4  dw 33A8h
2bfb8dc6  dw 33ACh
2bfb8dc8  dw 33B8h
2bfb8dca  dw 33D0h
2bfb8dcc  dw 33F4h
2bfb8dce  dw 33F8h
2bfb8dd0  dw 340Ch
2bfb8dd2  dw 3410h
2bfb8dd4  dw 3414h
2bfb8dd6  dw 3420h
2bfb8dd8  dw 3444h
2bfb8dda  dw 3448h
2bfb8ddc  dw 345Ch
2bfb8dde  dw 3460h
2bfb8de0  dw 3464h
2bfb8de2  dw 347Ch
2bfb8de4  dw 3480h
2bfb8de6  dw 3494h
2bfb8de8  dw 3498h
2bfb8dea  dw 34ACh
2bfb8dec  dw 34B0h
2bfb8dee  dw 34C4h
2bfb8df0  dw 34C8h
2bfb8df2  dw 34CCh
2bfb8df4  dw 34D8h
2bfb8df6  dw 34FCh
2bfb8df8  dw 3500h
2bfb8dfa  dw 3514h
2bfb8dfc  dw 3518h
2bfb8dfe  dw 351Ch
2bfb8e00  dw 3528h
2bfb8e02  dw 354Ch
2bfb8e04  dw 3550h
2bfb8e06  dw 3564h
2bfb8e08  dw 3568h
2bfb8e0a  dw 356Ch
2bfb8e0c  dw 3578h
2bfb8e0e  dw 359Ch
2bfb8e10  dw 35A0h
2bfb8e12  dw 35B4h
2bfb8e14  dw 35B8h
2bfb8e16  dw 35BCh
2bfb8e18  dw 35C8h
2bfb8e1a  dw 35ECh
2bfb8e1c  dw 35F0h
2bfb8e1e  dw 3604h
2bfb8e20  dw 3608h
2bfb8e22  dw 360Ch
2bfb8e24  dw 3610h
2bfb8e26  dw 3614h
2bfb8e28  dw 3620h
2bfb8e2a  dw 3644h
2bfb8e2c  dw 3648h
2bfb8e2e  dw 365Ch
2bfb8e30  dw 3660h
2bfb8e32  dw 3664h
2bfb8e34  dw 3668h
2bfb8e36  dw 366Ch
2bfb8e38  dw 3678h
2bfb8e3a  dw 369Ch
2bfb8e3c  dw 36A0h
2bfb8e3e  dw 36B4h
2bfb8e40  dw 36B8h
2bfb8e42  dw 36C0h
2bfb8e44  dw 36E0h
2bfb8e46  dw 36FCh
2bfb8e48  dw 3708h
2bfb8e4a  dw 3724h
2bfb8e4c  dw 3730h
2bfb8e4e  dw 374Ch
2bfb8e50  dw 3758h
2bfb8e52  dw 3774h
2bfb8e54  dw 377Ch
2bfb8e56  dw 3788h
2bfb8e58  dw 37A4h
2bfb8e5a  dw 37B0h
2bfb8e5c  dw 37CCh
2bfb8e5e  dw 37D4h
2bfb8e60  dw 37E0h
2bfb8e62  dw 37FCh
2bfb8e64  dw 3804h
2bfb8e66  dw 3824h
2bfb8e68  dw 3844h
2bfb8e6a  dw 3864h
2bfb8e6c  dw 3884h
2bfb8e6e  dw 38A4h
2bfb8e70  dw 38A8h
2bfb8e72  dw 38ACh
2bfb8e74  dw 38B0h
2bfb8e76  dw 38B4h
2bfb8e78  dw 38C4h
2bfb8e7a  dw 38D0h
2bfb8e7c  dw 38ECh
2bfb8e7e  dw 38F8h
2bfb8e80  dw 3914h
2bfb8e82  dw 3920h
2bfb8e84  dw 393Ch
2bfb8e86  dw 3948h
2bfb8e88  dw 3964h
2bfb8e8a  dw 3970h
2bfb8e8c  dw 398Ch
2bfb8e8e  dw 3998h
2bfb8e90  dw 39B4h
2bfb8e92  dw 39C0h
2bfb8e94  dw 39DCh
2bfb8e96  dw 39E8h
2bfb8e98  dw 3A04h
2bfb8e9a  dw 3A10h
2bfb8e9c  dw 3A2Ch
2bfb8e9e  dw 3A38h
2bfb8ea0  dw 3A54h
2bfb8ea2  dw 3A5Ch
2bfb8ea4  dw 3A64h
2bfb8ea6  dw 3A70h
2bfb8ea8  dw 3A8Ch
2bfb8eaa  dw 3A94h
2bfb8eac  dw 3A9Ch
2bfb8eae  dw 3AA8h
2bfb8eb0  dw 3AC4h
2bfb8eb2  dw 3AD0h
2bfb8eb4  dw 3AECh
2bfb8eb6  dw 3AF8h
2bfb8eb8  dw 3B14h
2bfb8eba  dw 3B20h
2bfb8ebc  dw 3B3Ch
2bfb8ebe  dw 3B48h
2bfb8ec0  dw 3B64h
2bfb8ec2  dw 3B70h
2bfb8ec4  dw 3B8Ch
2bfb8ec6  dw 3B94h
2bfb8ec8  dw 3B9Ch
2bfb8eca  dw 3BA4h
2bfb8ecc  dw 3BACh
2bfb8ece  dw 3BB4h
2bfb8ed0  dw 3BBCh
2bfb8ed2  dw 3BC4h
2bfb8ed4  dw 3BCCh
2bfb8ed6  dw 3BD4h
2bfb8ed8  dw 3BDCh
2bfb8eda  dw 3BE8h
2bfb8edc  dw 3C04h
2bfb8ede  dw 3C10h
2bfb8ee0  dw 3C2Ch
2bfb8ee2  dw 3C34h
2bfb8ee4  dw 3C40h
2bfb8ee6  dw 3C5Ch
2bfb8ee8  dw 3C64h
2bfb8eea  dw 3C6Ch
2bfb8eec  dw 3C78h
2bfb8eee  dw 3C94h
2bfb8ef0  dw 3CA0h
2bfb8ef2  dw 3CBCh
2bfb8ef4  dw 3CC8h
2bfb8ef6  dw 3CE4h
2bfb8ef8  dw 3CF0h
2bfb8efa  dw 3D0Ch
2bfb8efc  dw 3D18h
2bfb8efe  dw 3D20h
2bfb8f00  dw 3D50h
2bfb8f02  dw 3D5Ch
2bfb8f04  dw 3D64h
2bfb8f06  dw 3D70h
2bfb8f08  dw 3D8Ch
2bfb8f0a  dw 3D98h
2bfb8f0c  dw 3DB4h
2bfb8f0e  dw 3DBCh
2bfb8f10  dw 3DC8h
2bfb8f12  dw 3DE4h
2bfb8f14  dw 3DF0h
2bfb8f16  dw 3DF8h
2bfb8f18  dw 3E28h
2bfb8f1a  dw 3E34h
2bfb8f1c  dw 3E3Ch
2bfb8f1e  dw 3E48h
2bfb8f20  dw 3E64h
2bfb8f22  dw 3E70h
2bfb8f24  dw 3E8Ch
2bfb8f26  dw 3E98h
2bfb8f28  dw 3EB4h
2bfb8f2a  dw 3EC0h
2bfb8f2c  dw 3EDCh
2bfb8f2e  dw 3EE8h
2bfb8f30  dw 3EF0h
2bfb8f32  dw 3F20h
2bfb8f34  dw 3F2Ch
2bfb8f36  dw 3F34h
2bfb8f38  dw 3F40h
2bfb8f3a  dw 3F5Ch
2bfb8f3c  dw 3F68h
2bfb8f3e  dw 3F70h
2bfb8f40  dw 3FA0h
2bfb8f42  dw 3FACh
2bfb8f44  dw 3FB4h
2bfb8f46  dw 3FC0h
2bfb8f48  dw 3FDCh
2bfb8f4a  dw 3FE8h
2bfb8f4c  IMAGE_BASE_RELOCATION 
2bfb8f54  dw 3004h
2bfb8f56  dw 3010h
2bfb8f58  dw 3018h
2bfb8f5a  dw 3048h
2bfb8f5c  dw 3054h
2bfb8f5e  dw 305Ch
2bfb8f60  dw 3068h
2bfb8f62  dw 3084h
2bfb8f64  dw 3090h
2bfb8f66  dw 30ACh
2bfb8f68  dw 30B4h
2bfb8f6a  dw 30BCh
2bfb8f6c  dw 30C8h
2bfb8f6e  dw 30E4h
2bfb8f70  dw 30F0h
2bfb8f72  dw 310Ch
2bfb8f74  dw 3118h
2bfb8f76  dw 3134h
2bfb8f78  dw 313Ch
2bfb8f7a  dw 3148h
2bfb8f7c  dw 3164h
2bfb8f7e  dw 3170h
2bfb8f80  dw 318Ch
2bfb8f82  dw 3198h
2bfb8f84  dw 31B4h
2bfb8f86  dw 31BCh
2bfb8f88  dw 31C8h
2bfb8f8a  dw 31E4h
2bfb8f8c  dw 31F0h
2bfb8f8e  dw 320Ch
2bfb8f90  dw 3218h
2bfb8f92  dw 3234h
2bfb8f94  dw 3240h
2bfb8f96  dw 325Ch
2bfb8f98  dw 3268h
2bfb8f9a  dw 3284h
2bfb8f9c  dw 3290h
2bfb8f9e  dw 32ACh
2bfb8fa0  dw 32B8h
2bfb8fa2  dw 32D4h
2bfb8fa4  dw 32E0h
2bfb8fa6  dw 32FCh
2bfb8fa8  dw 3304h
2bfb8faa  dw 3310h
2bfb8fac  dw 332Ch
2bfb8fae  dw 3338h
2bfb8fb0  dw 3354h
2bfb8fb2  dw 3360h
2bfb8fb4  dw 337Ch
2bfb8fb6  dw 3388h
2bfb8fb8  dw 33A4h
2bfb8fba  dw 33B0h
2bfb8fbc  dw 33CCh
2bfb8fbe  dw 33D8h
2bfb8fc0  dw 33F4h
2bfb8fc2  dw 33FCh
2bfb8fc4  dw 3408h
2bfb8fc6  dw 3424h
2bfb8fc8  dw 3430h
2bfb8fca  dw 344Ch
2bfb8fcc  dw 3454h
2bfb8fce  dw 3460h
2bfb8fd0  dw 347Ch
2bfb8fd2  dw 3488h
2bfb8fd4  dw 34A4h
2bfb8fd6  dw 34B0h
2bfb8fd8  dw 34CCh
2bfb8fda  dw 34D4h
2bfb8fdc  dw 34E0h
2bfb8fde  dw 34FCh
2bfb8fe0  dw 3508h
2bfb8fe2  dw 3524h
2bfb8fe4  dw 3530h
2bfb8fe6  dw 354Ch
2bfb8fe8  IMAGE_BASE_RELOCATION 
2bfb8ff0  dw 3004h
2bfb8ff2  dw 3008h
2bfb8ff4  dw 300Ch
2bfb8ff6  dw 3010h
2bfb8ff8  dw 3014h
2bfb8ffa  dw 3018h
2bfb8ffc  dw 301Ch
2bfb8ffe  dw 3020h
2bfb9000  dw 3024h
2bfb9002  dw 3028h
2bfb9004  dw 302Ch
2bfb9006  dw 3030h
2bfb9008  dw 3034h
2bfb900a  dw 3038h
2bfb900c  dw 303Ch
2bfb900e  dw 3040h
2bfb9010  dw 3044h
2bfb9012  dw 3048h
2bfb9014  dw 304Ch
2bfb9016  dw 3050h
2bfb9018  dw 3054h
2bfb901a  dw 3058h
2bfb901c  dw 305Ch
2bfb901e  dw 3060h
2bfb9020  dw 3064h
2bfb9022  dw 3068h
2bfb9024  dw 306Ch
2bfb9026  dw 3070h
2bfb9028  dw 3074h
2bfb902a  dw 3078h
2bfb902c  dw 307Ch
2bfb902e  dw 3080h
2bfb9030  dw 3084h
2bfb9032  dw 3088h
2bfb9034  dw 308Ch
2bfb9036  dw 3090h
2bfb9038  dw 3094h
2bfb903a  dw 3098h
2bfb903c  dw 309Ch
2bfb903e  dw 30A0h
2bfb9040  dw 30A4h
2bfb9042  dw 30A8h
2bfb9044  dw 30ACh
2bfb9046  dw 30B8h
2bfb9048  dw 30BCh
2bfb904a  dw 30C8h
2bfb904c  dw 3118h
2bfb904e  dw 3128h
2bfb9050  dw 3130h
2bfb9052  dw 3140h
2bfb9054  dw 3148h
2bfb9056  dw 3158h
2bfb9058  dw 3160h
2bfb905a  dw 3180h
2bfb905c  dw 3198h
2bfb905e  dw 31B8h
2bfb9060  dw 31D8h
2bfb9062  dw 3200h
2bfb9064  dw 3210h
2bfb9066  dw 3228h
2bfb9068  dw 3248h
2bfb906a  dw 3268h
2bfb906c  dw 3288h
2bfb906e  dw 32A8h
2bfb9070  dw 32C8h
2bfb9072  dw 32E8h
2bfb9074  dw 3310h
2bfb9076  dw 3338h
2bfb9078  dw 3368h
2bfb907a  dw 3380h
2bfb907c  dw 33B0h
2bfb907e  dw 33C0h
2bfb9080  dw 33C8h
2bfb9082  dw 33F0h
2bfb9084  dw 33FCh
2bfb9086  dw 3400h
2bfb9088  dw 3420h
2bfb908a  dw 3440h
2bfb908c  dw 3458h
2bfb908e  dw 3470h
2bfb9090  dw 3490h
2bfb9092  dw 34C0h
2bfb9094  dw 34D0h
2bfb9096  dw 34F0h
2bfb9098  dw 34F4h
2bfb909a  dw 3500h
2bfb909c  dw 3510h
2bfb909e  dw 3530h
2bfb90a0  dw 3540h
2bfb90a2  dw 3550h
2bfb90a4  dw 3560h
2bfb90a6  dw 3580h
2bfb90a8  dw 3590h
2bfb90aa  dw 3598h
2bfb90ac  dw 35C0h
2bfb90ae  dw 35CCh
2bfb90b0  dw 35D0h
2bfb90b2  dw 35D8h
2bfb90b4  dw 3678h
2bfb90b6  dw 3688h
2bfb90b8  dw 3690h
2bfb90ba  dw 36A0h
2bfb90bc  dw 36A8h
2bfb90be  dw 36B4h
2bfb90c0  dw 36B8h
2bfb90c2  dw 36C0h
2bfb90c4  dw 36D0h
2bfb90c6  dw 36D8h
2bfb90c8  dw 36E8h
2bfb90ca  dw 36F0h
2bfb90cc  dw 3700h
2bfb90ce  dw 3708h
2bfb90d0  dw 3714h
2bfb90d2  dw 3718h
2bfb90d4  dw 3720h
2bfb90d6  dw 3730h
2bfb90d8  dw 3738h
2bfb90da  dw 3748h
2bfb90dc  dw 3750h
2bfb90de  dw 3760h
2bfb90e0  dw 3768h
2bfb90e2  dw 3778h
2bfb90e4  dw 3780h
2bfb90e6  dw 3790h
2bfb90e8  dw 3798h
2bfb90ea  dw 37A8h
2bfb90ec  dw 37B0h
2bfb90ee  dw 37C8h
2bfb90f0  dw 37E8h
2bfb90f2  dw 3810h
2bfb90f4  dw 3840h
2bfb90f6  dw 3850h
2bfb90f8  dw 3870h
2bfb90fa  dw 3880h
2bfb90fc  dw 38A4h
2bfb90fe  dw 38C8h
2bfb9100  dw 38E0h
2bfb9102  dw 3DF0h
2bfb9104  dw 3DF4h
2bfb9106  dw 3DF8h
2bfb9108  dw 3DFCh
2bfb910a  dw 3E00h
2bfb910c  dw 3E04h
2bfb910e  dw 3E08h
2bfb9110  dw 3E0Ch
2bfb9112  dw 3E10h
2bfb9114  dw 3E14h
2bfb9116  dw 3E18h
2bfb9118  dw 3E1Ch
2bfb911a  dw 3E20h
2bfb911c  dw 3E24h
2bfb911e  dw 3E28h
2bfb9120  dw 3E2Ch
2bfb9122  dw 3E30h
2bfb9124  dw 3E34h
2bfb9126  dw 3E38h
2bfb9128  dw 3E3Ch
2bfb912a  dw 3E40h
2bfb912c  dw 3E44h
2bfb912e  dw 3E48h
2bfb9130  dw 3E4Ch
2bfb9132  dw 3E50h
2bfb9134  dw 3E54h
2bfb9136  dw 3E58h
2bfb9138  dw 3E5Ch
2bfb913a  dw 3E60h
2bfb913c  dw 3E64h
2bfb913e  dw 3E68h
2bfb9140  dw 3E6Ch
2bfb9142  dw 3E70h
2bfb9144  dw 3E74h
2bfb9146  dw 3E78h
2bfb9148  dw 3E7Ch
2bfb914a  dw 3E80h
2bfb914c  dw 3E84h
2bfb914e  dw 3E88h
2bfb9150  dw 3E8Ch
2bfb9152  dw 3E90h
2bfb9154  dw 3E94h
2bfb9156  dw 3E98h
2bfb9158  dw 3E9Ch
2bfb915a  dw 3EA8h
2bfb915c  IMAGE_BASE_RELOCATION 
2bfb9164  dw 314Ch
2bfb9166  dw 3154h
2bfb9168  dw 315Ch
2bfb916a  dw 3164h
2bfb916c  dw 316Ch
2bfb916e  dw 3174h
2bfb9170  dw 317Ch
2bfb9172  dw 3184h
2bfb9174  dw 318Ch
2bfb9176  dw 3194h
2bfb9178  dw 319Ch
2bfb917a  dw 31A4h
2bfb917c  dw 31ACh
2bfb917e  dw 31B4h
2bfb9180  dw 31BCh
2bfb9182  dw 31C4h
2bfb9184  dw 31CCh
2bfb9186  dw 323Ch
2bfb9188  dw 325Ch
2bfb918a  dw 326Ch
2bfb918c  dw 327Ch
2bfb918e  dw 3380h
2bfb9190  dw 3384h
2bfb9192  dw 3598h
2bfb9194  dw 35E8h
2bfb9196  dw 35ECh
2bfb9198  dw 3690h
2bfb919a  dw 3694h
2bfb919c  dw 3698h
2bfb919e  dw 36E8h
2bfb91a0  dw 36F0h
2bfb91a2  dw 39B8h
2bfb91a4  dw 39BCh
2bfb91a6  dw 39C8h
2bfb91a8  dw 39CCh
2bfb91aa  dw 39D0h
2bfb91ac  dw 39D4h
2bfb91ae  dw 39D8h
2bfb91b0  dw 39DCh
2bfb91b2  dw 0h
; undefined 5708 bytes at 2bfb91b4
