; Ghidra listing for dpserial.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
61000000  IMAGE_DOS_HEADER 
61000080  IMAGE_NT_HEADERS32 
61000178  IMAGE_SECTION_HEADER 
610001a0  IMAGE_SECTION_HEADER 
610001c8  IMAGE_SECTION_HEADER 
610001f0  IMAGE_SECTION_HEADER 
61000218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 61000240
61001000  addr 61001430
61001004  addr 61001470
61001008  addr 610014a0
6100100c  addr 61002a60
61001010  addr 61002010
61001014  addr 61001b10
61001018  addr 61002be0
6100101c  addr 61001ec0
61001020  addr 61002920
61001024  addr 610020e0
61001028  addr 610021a0
6100102c  addr 61002230
61001030  addr 61001720
61001034  addr 61002a00
61001038  addr 61002990
6100103c  addr 61002070
61001040  addr 610011b0
61001044  addr 610017f0
61001048  addr 610025f0
6100104c  addr 61002790
61001050  addr 61002910
61001054  addr 61002810
61001058  addr 610024e0
6100105c  addr 610026a0
helper_network_connection_name:
61001060  db[31] 
; undefined 1 bytes at 6100107f

; ==== FUNCTION entry entry=61001080 sig=undefined4 __stdcall entry(undefined4 param_1)
61001080  8b442404             MOV EAX,dword ptr [ESP + 0x4]
61001084  a344840061           MOV [0x61008444],EAX
61001089  b801000000           MOV EAX,0x1
6100108e  c20c00               RET 0xc
compiler_data_61001091:
61001091  db[15] 

; ==== FUNCTION FUN_610010a0 entry=610010a0 sig=undefined4 __stdcall FUN_610010a0(HANDLE param_1)
610010a0  83ec1c               SUB ESP,0x1c
610010a3  53                   PUSH EBX
610010a4  56                   PUSH ESI
610010a5  57                   PUSH EDI
610010a6  33db                 XOR EBX,EBX
610010a8  55                   PUSH EBP
610010a9  33f6                 XOR ESI,ESI
610010ab  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
610010af  3bfb                 CMP EDI,EBX
610010b1  750c                 JNZ 0x610010bf
610010b3  33c0                 XOR EAX,EAX
610010b5  5d                   POP EBP
610010b6  5f                   POP EDI
610010b7  5e                   POP ESI
610010b8  5b                   POP EBX
610010b9  83c41c               ADD ESP,0x1c
610010bc  c20400               RET 0x4
610010bf  6a00                 PUSH 0x0
610010c1  e8da280000           CALL 0x610039a0
610010c6  83c404               ADD ESP,0x4
610010c9  85c0                 TEST EAX,EAX
610010cb  750c                 JNZ 0x610010d9
610010cd  33c0                 XOR EAX,EAX
610010cf  5d                   POP EBP
610010d0  5f                   POP EDI
610010d1  5e                   POP ESI
610010d2  5b                   POP EBX
610010d3  83c41c               ADD ESP,0x1c
610010d6  c20400               RET 0x4
610010d9  57                   PUSH EDI
610010da  33ed                 XOR EBP,EBP
610010dc  ff15d0910061         CALL dword ptr [0x610091d0]
610010e2  8d442410             LEA EAX,[ESP + 0x10]
610010e6  55                   PUSH EBP
610010e7  55                   PUSH EBP
610010e8  55                   PUSH EBP
610010e9  50                   PUSH EAX
610010ea  ff1534930061         CALL dword ptr [0x61009334]
610010f0  85c0                 TEST EAX,EAX
610010f2  747c                 JZ 0x61001170
610010f4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
610010f8  3d02700000           CMP EAX,0x7002
610010fd  7426                 JZ 0x61001125
610010ff  3d03700000           CMP EAX,0x7003
61001104  7425                 JZ 0x6100112b
61001106  3d04700000           CMP EAX,0x7004
6100110b  7456                 JZ 0x61001163
6100110d  8d442410             LEA EAX,[ESP + 0x10]
61001111  50                   PUSH EAX
61001112  ff1528930061         CALL dword ptr [0x61009328]
61001118  8d442410             LEA EAX,[ESP + 0x10]
6100111c  50                   PUSH EAX
6100111d  ff15ec920061         CALL dword ptr [0x610092ec]
61001123  eb43                 JMP 0x61001168
61001125  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
61001129  eb3d                 JMP 0x61001168
6100112b  8bcb                 MOV ECX,EBX
6100112d  8dbbe80a0000         LEA EDI,[EBX + 0xae8]
61001133  896b04               MOV dword ptr [EBX + 0x4],EBP
61001136  896b08               MOV dword ptr [EBX + 0x8],EBP
61001139  892d088f0061         MOV dword ptr [0x61008f08],EBP
6100113f  e8fc260000           CALL 0x61003840
61001144  33c0                 XOR EAX,EAX
61001146  b91f000000           MOV ECX,0x1f
6100114b  f3ab                 STOSD.REP ES:EDI
6100114d  e84e2a0000           CALL 0x61003ba0
61001152  85c0                 TEST EAX,EAX
61001154  7505                 JNZ 0x6100115b
61001156  be01000000           MOV ESI,0x1
6100115b  892d60840061         MOV dword ptr [0x61008460],EBP
61001161  eb05                 JMP 0x61001168
61001163  be01000000           MOV ESI,0x1
61001168  85f6                 TEST ESI,ESI
6100116a  0f8472ffffff         JZ 0x610010e2
61001170  e87b290000           CALL 0x61003af0
61001175  33c0                 XOR EAX,EAX
61001177  5d                   POP EBP
61001178  5f                   POP EDI
61001179  5e                   POP ESI
6100117a  5b                   POP EBX
6100117b  83c41c               ADD ESP,0x1c
6100117e  c20400               RET 0x4
compiler_data_61001181:
61001181  db[15] 

; ==== FUNCTION FUN_61001190 entry=61001190 sig=undefined __stdcall FUN_61001190(void)
61001190  8b0d388f0061         MOV ECX,dword ptr [0x61008f38]
61001196  85c9                 TEST ECX,ECX
61001198  7405                 JZ 0x6100119f
6100119a  e941000000           JMP 0x610011e0
6100119f  6890000000           PUSH 0x90
610011a4  e8c7290000           CALL 0x61003b70
610011a9  83c404               ADD ESP,0x4
610011ac  c3                   RET
compiler_data_610011ad:
610011ad  db[3] 

; ==== FUNCTION FUN_610011b0 entry=610011b0 sig=undefined4 __stdcall FUN_610011b0(void)
610011b0  b805007788           MOV EAX,0x88770005
610011b5  c20800               RET 0x8
compiler_data_610011b8:
610011b8  db[8] 

; ==== FUNCTION FUN_610011c0 entry=610011c0 sig=undefined __cdecl FUN_610011c0(SIZE_T param_1)
610011c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
610011c4  50                   PUSH EAX
610011c5  6a00                 PUSH 0x0
610011c7  ff15d4910061         CALL dword ptr [0x610091d4]
610011cd  c3                   RET
compiler_data_610011ce:
610011ce  db[2] 

; ==== FUNCTION FUN_610011d0 entry=610011d0 sig=undefined __cdecl FUN_610011d0(HLOCAL param_1)
610011d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
610011d4  50                   PUSH EAX
610011d5  ff15d8910061         CALL dword ptr [0x610091d8]
610011db  c3                   RET
compiler_data_610011dc:
610011dc  db[4] 

; ==== FUNCTION FUN_610011e0 entry=610011e0 sig=undefined __fastcall FUN_610011e0(int param_1)
610011e0  c7056084006101000000 MOV dword ptr [0x61008460],0x1
610011ea  8b81a40b0000         MOV EAX,dword ptr [ECX + 0xba4]
610011f0  85c0                 TEST EAX,EAX
610011f2  7410                 JZ 0x61001204
610011f4  6a00                 PUSH 0x0
610011f6  6a00                 PUSH 0x0
610011f8  6803700000           PUSH 0x7003
610011fd  50                   PUSH EAX
610011fe  ff1530930061         CALL dword ptr [0x61009330]
61001204  c3                   RET
compiler_data_61001205:
61001205  db[11] 

; ==== FUNCTION FUN_61001210 entry=61001210 sig=undefined4 * __stdcall FUN_61001210(void)
61001210  c705088f006100000000 MOV dword ptr [0x61008f08],0x0
6100121a  83ec04               SUB ESP,0x4
6100121d  833d388f006100       CMP dword ptr [0x61008f38],0x0
61001224  53                   PUSH EBX
61001225  56                   PUSH ESI
61001226  57                   PUSH EDI
61001227  55                   PUSH EBP
61001228  740a                 JZ 0x61001234
6100122a  33c0                 XOR EAX,EAX
6100122c  5d                   POP EBP
6100122d  5f                   POP EDI
6100122e  5e                   POP ESI
6100122f  5b                   POP EBX
61001230  83c404               ADD ESP,0x4
61001233  c3                   RET
61001234  6a10                 PUSH 0x10
61001236  6804020000           PUSH 0x204
6100123b  6a40                 PUSH 0x40
6100123d  e82e650000           CALL 0x61007770
61001242  83c40c               ADD ESP,0xc
61001245  85c0                 TEST EAX,EAX
61001247  750a                 JNZ 0x61001253
61001249  33c0                 XOR EAX,EAX
6100124b  5d                   POP EBP
6100124c  5f                   POP EDI
6100124d  5e                   POP ESI
6100124e  5b                   POP EBX
6100124f  83c404               ADD ESP,0x4
61001252  c3                   RET
61001253  6a00                 PUSH 0x0
61001255  6a00                 PUSH 0x0
61001257  6a01                 PUSH 0x1
61001259  6a00                 PUSH 0x0
6100125b  ff15f0910061         CALL dword ptr [0x610091f0]
61001261  8bd8                 MOV EBX,EAX
61001263  85db                 TEST EBX,EBX
61001265  750a                 JNZ 0x61001271
61001267  33c0                 XOR EAX,EAX
61001269  5d                   POP EBP
6100126a  5f                   POP EDI
6100126b  5e                   POP ESI
6100126c  5b                   POP EBX
6100126d  83c404               ADD ESP,0x4
61001270  c3                   RET
61001271  68b40b0000           PUSH 0xbb4
61001276  be00000000           MOV ESI,0x0
6100127b  e840ffffff           CALL 0x610011c0
61001280  83c404               ADD ESP,0x4
61001283  85c0                 TEST EAX,EAX
61001285  7409                 JZ 0x61001290
61001287  8bc8                 MOV ECX,EAX
61001289  e882030000           CALL 0x61001610
6100128e  8bf0                 MOV ESI,EAX
61001290  85f6                 TEST ESI,ESI
61001292  750a                 JNZ 0x6100129e
61001294  33c0                 XOR EAX,EAX
61001296  5d                   POP EBP
61001297  5f                   POP EDI
61001298  5e                   POP ESI
61001299  5b                   POP EBX
6100129a  83c404               ADD ESP,0x4
6100129d  c3                   RET
6100129e  8d442410             LEA EAX,[ESP + 0x10]
610012a2  8b2dec910061         MOV EBP,dword ptr [0x610091ec]
610012a8  50                   PUSH EAX
610012a9  6a00                 PUSH 0x0
610012ab  53                   PUSH EBX
610012ac  68a0100061           PUSH 0x610010a0
610012b1  6a00                 PUSH 0x0
610012b3  6a00                 PUSH 0x0
610012b5  ffd5                 CALL EBP
610012b7  8bf8                 MOV EDI,EAX
610012b9  85ff                 TEST EDI,EDI
610012bb  751e                 JNZ 0x610012db
610012bd  85f6                 TEST ESI,ESI
610012bf  7410                 JZ 0x610012d1
610012c1  8bce                 MOV ECX,ESI
610012c3  e828040000           CALL 0x610016f0
610012c8  56                   PUSH ESI
610012c9  e802ffffff           CALL 0x610011d0
610012ce  83c404               ADD ESP,0x4
610012d1  33c0                 XOR EAX,EAX
610012d3  5d                   POP EBP
610012d4  5f                   POP EDI
610012d5  5e                   POP ESI
610012d6  5b                   POP EBX
610012d7  83c404               ADD ESP,0x4
610012da  c3                   RET
610012db  6810270000           PUSH 0x2710
610012e0  53                   PUSH EBX
610012e1  ff15e4910061         CALL dword ptr [0x610091e4]
610012e7  8be8                 MOV EBP,EAX
610012e9  53                   PUSH EBX
610012ea  8b1de8910061         MOV EBX,dword ptr [0x610091e8]
610012f0  ffd3                 CALL EBX
610012f2  6a00                 PUSH 0x0
610012f4  57                   PUSH EDI
610012f5  ff15e4910061         CALL dword ptr [0x610091e4]
610012fb  81fd02010000         CMP EBP,0x102
61001301  7444                 JZ 0x61001347
61001303  3d02010000           CMP EAX,0x102
61001308  7558                 JNZ 0x61001362
6100130a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
6100130e  6a00                 PUSH 0x0
61001310  56                   PUSH ESI
61001311  6802700000           PUSH 0x7002
61001316  50                   PUSH EAX
61001317  ff1530930061         CALL dword ptr [0x61009330]
6100131d  8bc6                 MOV EAX,ESI
6100131f  89bea00b0000         MOV dword ptr [ESI + 0xba0],EDI
61001325  c786880b000000020000 MOV dword ptr [ESI + 0xb88],0x200
6100132f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
61001333  8935388f0061         MOV dword ptr [0x61008f38],ESI
61001339  5d                   POP EBP
6100133a  898ea40b0000         MOV dword ptr [ESI + 0xba4],ECX
61001340  5f                   POP EDI
61001341  5e                   POP ESI
61001342  5b                   POP EBX
61001343  83c404               ADD ESP,0x4
61001346  c3                   RET
61001347  3d02010000           CMP EAX,0x102
6100134c  7514                 JNZ 0x61001362
6100134e  6a00                 PUSH 0x0
61001350  57                   PUSH EDI
61001351  ff15e0910061         CALL dword ptr [0x610091e0]
61001357  68c8000000           PUSH 0xc8
6100135c  ff15dc910061         CALL dword ptr [0x610091dc]
61001362  57                   PUSH EDI
61001363  ffd3                 CALL EBX
61001365  85f6                 TEST ESI,ESI
61001367  7410                 JZ 0x61001379
61001369  8bce                 MOV ECX,ESI
6100136b  e880030000           CALL 0x610016f0
61001370  56                   PUSH ESI
61001371  e85afeffff           CALL 0x610011d0
61001376  83c404               ADD ESP,0x4
61001379  33c0                 XOR EAX,EAX
6100137b  5d                   POP EBP
6100137c  5f                   POP EDI
6100137d  5e                   POP ESI
6100137e  5b                   POP EBX
6100137f  83c404               ADD ESP,0x4
61001382  c3                   RET
compiler_data_61001383:
61001383  db[13] 

; ==== FUNCTION CreateNewDirectPlay entry=61001390 sig=undefined4 * __cdecl CreateNewDirectPlay(char * param_1)
61001390  833d4884006100       CMP dword ptr [0x61008448],0x0
61001397  56                   PUSH ESI
61001398  57                   PUSH EDI
61001399  0f8582000000         JNZ 0x61001421
6100139f  833d4c84006100       CMP dword ptr [0x6100844c],0x0
610013a6  7579                 JNZ 0x61001421
610013a8  6864840061           PUSH 0x61008464
610013ad  6a01                 PUSH 0x1
610013af  6a01                 PUSH 0x1
610013b1  6a00                 PUSH 0x0
610013b3  ff15f0910061         CALL dword ptr [0x610091f0]
610013b9  a34c840061           MOV [0x6100844c],EAX
610013be  85c0                 TEST EAX,EAX
610013c0  7505                 JNZ 0x610013c7
610013c2  33c0                 XOR EAX,EAX
610013c4  5f                   POP EDI
610013c5  5e                   POP ESI
610013c6  c3                   RET
610013c7  ff15f4910061         CALL dword ptr [0x610091f4]
610013cd  3db7000000           CMP EAX,0xb7
610013d2  751b                 JNZ 0x610013ef
610013d4  a14c840061           MOV EAX,[0x6100844c]
610013d9  50                   PUSH EAX
610013da  ff15e8910061         CALL dword ptr [0x610091e8]
610013e0  33c0                 XOR EAX,EAX
610013e2  5f                   POP EDI
610013e3  c7054c84006100000000 MOV dword ptr [0x6100844c],0x0
610013ed  5e                   POP ESI
610013ee  c3                   RET
610013ef  be50840061           MOV ESI,0x61008450
610013f4  b910000000           MOV ECX,0x10
610013f9  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
610013fd  f3a6                 CMPSB.REPE ES:EDI,ESI
610013ff  7405                 JZ 0x61001406
61001401  33c0                 XOR EAX,EAX
61001403  5f                   POP EDI
61001404  5e                   POP ESI
61001405  c3                   RET
61001406  e805feffff           CALL 0x61001210
6100140b  a348840061           MOV [0x61008448],EAX
61001410  85c0                 TEST EAX,EAX
61001412  7505                 JNZ 0x61001419
61001414  33c0                 XOR EAX,EAX
61001416  5f                   POP EDI
61001417  5e                   POP ESI
61001418  c3                   RET
61001419  5f                   POP EDI
6100141a  a348840061           MOV [0x61008448],EAX
6100141f  5e                   POP ESI
61001420  c3                   RET
61001421  33c0                 XOR EAX,EAX
61001423  5f                   POP EDI
61001424  5e                   POP ESI
61001425  c3                   RET
compiler_data_61001426:
61001426  db[10] 

; ==== FUNCTION FUN_61001430 entry=61001430 sig=undefined4 __stdcall FUN_61001430(int * param_1, undefined4 param_2, undefined4 * param_3)
61001430  56                   PUSH ESI
61001431  57                   PUSH EDI
61001432  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
61001436  85ff                 TEST EDI,EDI
61001438  7420                 JZ 0x6100145a
6100143a  6a04                 PUSH 0x4
6100143c  57                   PUSH EDI
6100143d  ff15f8910061         CALL dword ptr [0x610091f8]
61001443  85c0                 TEST EAX,EAX
61001445  7513                 JNZ 0x6100145a
61001447  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
6100144b  56                   PUSH ESI
6100144c  8b06                 MOV EAX,dword ptr [ESI]
6100144e  ff5004               CALL dword ptr [EAX + 0x4]
61001451  33c0                 XOR EAX,EAX
61001453  8937                 MOV dword ptr [EDI],ESI
61001455  5f                   POP EDI
61001456  5e                   POP ESI
61001457  c20c00               RET 0xc
6100145a  b857000780           MOV EAX,0x80070057
6100145f  5f                   POP EDI
61001460  5e                   POP ESI
61001461  c20c00               RET 0xc
compiler_data_61001464:
61001464  db[12] 

; ==== FUNCTION FUN_61001470 entry=61001470 sig=int __stdcall FUN_61001470(int param_1)
61001470  56                   PUSH ESI
61001471  57                   PUSH EDI
61001472  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
61001476  8bce                 MOV ECX,ESI
61001478  e883020000           CALL 0x61001700
6100147d  8bbe640b0000         MOV EDI,dword ptr [ESI + 0xb64]
61001483  8bce                 MOV ECX,ESI
61001485  47                   INC EDI
61001486  89be640b0000         MOV dword ptr [ESI + 0xb64],EDI
6100148c  e87f020000           CALL 0x61001710
61001491  8bc7                 MOV EAX,EDI
61001493  5f                   POP EDI
61001494  5e                   POP ESI
61001495  c20400               RET 0x4
compiler_data_61001498:
61001498  db[8] 

; ==== FUNCTION FUN_610014a0 entry=610014a0 sig=int __stdcall FUN_610014a0(int * param_1)
610014a0  53                   PUSH EBX
610014a1  56                   PUSH ESI
610014a2  57                   PUSH EDI
610014a3  33db                 XOR EBX,EBX
610014a5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
610014a9  55                   PUSH EBP
610014aa  8bcf                 MOV ECX,EDI
610014ac  e84f020000           CALL 0x61001700
610014b1  8bb7640b0000         MOV ESI,dword ptr [EDI + 0xb64]
610014b7  8bcf                 MOV ECX,EDI
610014b9  4e                   DEC ESI
610014ba  89b7640b0000         MOV dword ptr [EDI + 0xb64],ESI
610014c0  e84b020000           CALL 0x61001710
610014c5  85f6                 TEST ESI,ESI
610014c7  0f852c010000         JNZ 0x610015f9
610014cd  6800000080           PUSH 0x80000000
610014d2  8b07                 MOV EAX,dword ptr [EDI]
610014d4  57                   PUSH EDI
610014d5  ff5010               CALL dword ptr [EAX + 0x10]
610014d8  399fa40b0000         CMP dword ptr [EDI + 0xba4],EBX
610014de  745d                 JZ 0x6100153d
610014e0  8b87a00b0000         MOV EAX,dword ptr [EDI + 0xba0]
610014e6  85c0                 TEST EAX,EAX
610014e8  7453                 JZ 0x6100153d
610014ea  81fba00f0000         CMP EBX,0xfa0
610014f0  734b                 JNC 0x6100153d
610014f2  6a00                 PUSH 0x0
610014f4  8b87a40b0000         MOV EAX,dword ptr [EDI + 0xba4]
610014fa  6a00                 PUSH 0x0
610014fc  6804700000           PUSH 0x7004
61001501  50                   PUSH EAX
61001502  ff1530930061         CALL dword ptr [0x61009330]
61001508  8bafa00b0000         MOV EBP,dword ptr [EDI + 0xba0]
6100150e  6a64                 PUSH 0x64
61001510  55                   PUSH EBP
61001511  ff15e4910061         CALL dword ptr [0x610091e4]
61001517  3d02010000           CMP EAX,0x102
6100151c  7505                 JNZ 0x61001523
6100151e  83c364               ADD EBX,0x64
61001521  eb11                 JMP 0x61001534
61001523  55                   PUSH EBP
61001524  ff15e8910061         CALL dword ptr [0x610091e8]
6100152a  c787a00b000000000000 MOV dword ptr [EDI + 0xba0],0x0
61001534  83bfa00b000000       CMP dword ptr [EDI + 0xba0],0x0
6100153b  75ad                 JNZ 0x610014ea
6100153d  83bfa80b000000       CMP dword ptr [EDI + 0xba8],0x0
61001544  742d                 JZ 0x61001573
61001546  8b9fac0b0000         MOV EBX,dword ptr [EDI + 0xbac]
6100154c  85db                 TEST EBX,EBX
6100154e  7416                 JZ 0x61001566
61001550  8bafa80b0000         MOV EBP,dword ptr [EDI + 0xba8]
61001556  8b4500               MOV EAX,dword ptr [EBP]
61001559  83c504               ADD EBP,0x4
6100155c  50                   PUSH EAX
6100155d  ff15d8910061         CALL dword ptr [0x610091d8]
61001563  4b                   DEC EBX
61001564  75f0                 JNZ 0x61001556
61001566  8b87a80b0000         MOV EAX,dword ptr [EDI + 0xba8]
6100156c  50                   PUSH EAX
6100156d  ff15d8910061         CALL dword ptr [0x610091d8]
61001573  8b9fa00b0000         MOV EBX,dword ptr [EDI + 0xba0]
61001579  85db                 TEST EBX,EBX
6100157b  742b                 JZ 0x610015a8
6100157d  6a64                 PUSH 0x64
6100157f  53                   PUSH EBX
61001580  ff15e4910061         CALL dword ptr [0x610091e4]
61001586  3d02010000           CMP EAX,0x102
6100158b  751b                 JNZ 0x610015a8
6100158d  6a00                 PUSH 0x0
6100158f  53                   PUSH EBX
61001590  ff15e0910061         CALL dword ptr [0x610091e0]
61001596  68c8000000           PUSH 0xc8
6100159b  ff15dc910061         CALL dword ptr [0x610091dc]
610015a1  53                   PUSH EBX
610015a2  ff15e8910061         CALL dword ptr [0x610091e8]
610015a8  8d87680b0000         LEA EAX,[EDI + 0xb68]
610015ae  50                   PUSH EAX
610015af  ff15fc910061         CALL dword ptr [0x610091fc]
610015b5  e8f6620000           CALL 0x610078b0
610015ba  33c0                 XOR EAX,EAX
610015bc  85ff                 TEST EDI,EDI
610015be  a3388f0061           MOV [0x61008f38],EAX
610015c3  a344840061           MOV [0x61008444],EAX
610015c8  a348840061           MOV [0x61008448],EAX
610015cd  7410                 JZ 0x610015df
610015cf  8bcf                 MOV ECX,EDI
610015d1  e81a010000           CALL 0x610016f0
610015d6  57                   PUSH EDI
610015d7  e8f4fbffff           CALL 0x610011d0
610015dc  83c404               ADD ESP,0x4
610015df  33ff                 XOR EDI,EDI
610015e1  a14c840061           MOV EAX,[0x6100844c]
610015e6  50                   PUSH EAX
610015e7  893d48840061         MOV dword ptr [0x61008448],EDI
610015ed  ff15e8910061         CALL dword ptr [0x610091e8]
610015f3  893d4c840061         MOV dword ptr [0x6100844c],EDI
610015f9  8bc6                 MOV EAX,ESI
610015fb  5d                   POP EBP
610015fc  5f                   POP EDI
610015fd  5e                   POP ESI
610015fe  5b                   POP EBX
610015ff  c20400               RET 0x4
compiler_data_61001602:
61001602  db[14] 

; ==== FUNCTION FUN_61001610 entry=61001610 sig=undefined4 * __fastcall FUN_61001610(undefined4 * param_1)
61001610  53                   PUSH EBX
61001611  56                   PUSH ESI
61001612  c70100100061         MOV dword ptr [ECX],0x61001000
61001618  57                   PUSH EDI
61001619  55                   PUSH EBP
6100161a  8bf1                 MOV ESI,ECX
6100161c  33db                 XOR EBX,EBX
6100161e  bd01000000           MOV EBP,0x1
61001623  53                   PUSH EBX
61001624  895e04               MOV dword ptr [ESI + 0x4],EBX
61001627  53                   PUSH EBX
61001628  895e08               MOV dword ptr [ESI + 0x8],EBX
6100162b  55                   PUSH EBP
6100162c  895e0c               MOV dword ptr [ESI + 0xc],EBX
6100162f  53                   PUSH EBX
61001630  8d7e20               LEA EDI,[ESI + 0x20]
61001633  895e10               MOV dword ptr [ESI + 0x10],EBX
61001636  ff15f0910061         CALL dword ptr [0x610091f0]
6100163c  b970020000           MOV ECX,0x270
61001641  894614               MOV dword ptr [ESI + 0x14],EAX
61001644  33c0                 XOR EAX,EAX
61001646  896e18               MOV dword ptr [ESI + 0x18],EBP
61001649  896e1c               MOV dword ptr [ESI + 0x1c],EBP
6100164c  f3ab                 STOSD.REP ES:EDI
6100164e  8dbee80a0000         LEA EDI,[ESI + 0xae8]
61001654  889ee0090000         MOV byte ptr [ESI + 0x9e0],BL
6100165a  b91f000000           MOV ECX,0x1f
6100165f  889e600a0000         MOV byte ptr [ESI + 0xa60],BL
61001665  c786e40a0000ffffffff MOV dword ptr [ESI + 0xae4],0xffffffff
6100166f  899ee00a0000         MOV dword ptr [ESI + 0xae0],EBX
61001675  f3ab                 STOSD.REP ES:EDI
61001677  8d86680b0000         LEA EAX,[ESI + 0xb68]
6100167d  89ae640b0000         MOV dword ptr [ESI + 0xb64],EBP
61001683  50                   PUSH EAX
61001684  8b2d00920061         MOV EBP,dword ptr [0x61009200]
6100168a  ffd5                 CALL EBP
6100168c  8d96800b0000         LEA EDX,[ESI + 0xb80]
61001692  33c0                 XOR EAX,EAX
61001694  8bfa                 MOV EDI,EDX
61001696  b907000000           MOV ECX,0x7
6100169b  f3ab                 STOSD.REP ES:EDI
6100169d  c7021c000000         MOV dword ptr [EDX],0x1c
610016a3  899e840b0000         MOV dword ptr [ESI + 0xb84],EBX
610016a9  899e940b0000         MOV dword ptr [ESI + 0xb94],EBX
610016af  899e9c0b0000         MOV dword ptr [ESI + 0xb9c],EBX
610016b5  899ea00b0000         MOV dword ptr [ESI + 0xba0],EBX
610016bb  899ea40b0000         MOV dword ptr [ESI + 0xba4],EBX
610016c1  899ea80b0000         MOV dword ptr [ESI + 0xba8],EBX
610016c7  899eac0b0000         MOV dword ptr [ESI + 0xbac],EBX
610016cd  8bc6                 MOV EAX,ESI
610016cf  5d                   POP EBP
610016d0  5f                   POP EDI
610016d1  899eb00b0000         MOV dword ptr [ESI + 0xbb0],EBX
610016d7  c7868c0b000040000000 MOV dword ptr [ESI + 0xb8c],0x40
610016e1  c786900b000010000000 MOV dword ptr [ESI + 0xb90],0x10
610016eb  5e                   POP ESI
610016ec  5b                   POP EBX
610016ed  c3                   RET
compiler_data_610016ee:
610016ee  db[2] 

; ==== FUNCTION FUN_610016f0 entry=610016f0 sig=undefined __fastcall FUN_610016f0(undefined4 * param_1)
610016f0  c70100100061         MOV dword ptr [ECX],0x61001000
610016f6  c3                   RET
compiler_data_610016f7:
610016f7  db[9] 

; ==== FUNCTION FUN_61001700 entry=61001700 sig=undefined __fastcall FUN_61001700(int param_1)
61001700  81c1680b0000         ADD ECX,0xb68
61001706  51                   PUSH ECX
61001707  ff1504920061         CALL dword ptr [0x61009204]
6100170d  c3                   RET
compiler_data_6100170e:
6100170e  db[2] 

; ==== FUNCTION FUN_61001710 entry=61001710 sig=undefined __fastcall FUN_61001710(int param_1)
61001710  81c1680b0000         ADD ECX,0xb68
61001716  51                   PUSH ECX
61001717  ff1508920061         CALL dword ptr [0x61009208]
6100171d  c3                   RET
compiler_data_6100171e:
6100171e  db[2] 

; ==== FUNCTION FUN_61001720 entry=61001720 sig=undefined4 __stdcall FUN_61001720(int param_1, undefined4 * param_2)
61001720  56                   PUSH ESI
61001721  b964000000           MOV ECX,0x64
61001726  57                   PUSH EDI
61001727  a1c8870061           MOV EAX,[0x610087c8]
6100172c  2bd2                 SUB EDX,EDX
6100172e  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
61001732  f7f1                 DIV ECX
61001734  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
61001738  b907000000           MOV ECX,0x7
6100173d  8db2800b0000         LEA ESI,[EDX + 0xb80]
61001743  8982940b0000         MOV dword ptr [EDX + 0xb94],EAX
61001749  f3a5                 MOVSD.REP ES:EDI,ESI
6100174b  83ba980b000000       CMP dword ptr [EDX + 0xb98],0x0
61001752  7507                 JNZ 0x6100175b
61001754  8bca                 MOV ECX,EDX
61001756  e8b51e0000           CALL 0x61003610
6100175b  33c0                 XOR EAX,EAX
6100175d  5f                   POP EDI
6100175e  5e                   POP ESI
6100175f  c20800               RET 0x8
compiler_data_61001762:
61001762  db[14] 

; ==== FUNCTION FUN_61001770 entry=61001770 sig=undefined4 __thiscall FUN_61001770(void * this, int param_1)
61001770  53                   PUSH EBX
61001771  56                   PUSH ESI
61001772  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
61001776  57                   PUSH EDI
61001777  55                   PUSH EBP
61001778  85f6                 TEST ESI,ESI
6100177a  8d99e0090000         LEA EBX,[ECX + 0x9e0]
61001780  8be9                 MOV EBP,ECX
61001782  c60300               MOV byte ptr [EBX],0x0
61001785  7513                 JNZ 0x6100179a
61001787  c685600a000000       MOV byte ptr [EBP + 0xa60],0x0
6100178e  b801000000           MOV EAX,0x1
61001793  5d                   POP EBP
61001794  5f                   POP EDI
61001795  5e                   POP ESI
61001796  5b                   POP EBX
61001797  c20400               RET 0x4
6100179a  4e                   DEC ESI
6100179b  39b5ac0b0000         CMP dword ptr [EBP + 0xbac],ESI
610017a1  7709                 JA 0x610017ac
610017a3  33c0                 XOR EAX,EAX
610017a5  5d                   POP EBP
610017a6  5f                   POP EDI
610017a7  5e                   POP ESI
610017a8  5b                   POP EBX
610017a9  c20400               RET 0x4
610017ac  8b85a80b0000         MOV EAX,dword ptr [EBP + 0xba8]
610017b2  8d8d600a0000         LEA ECX,[EBP + 0xa60]
610017b8  8b3d0c920061         MOV EDI,dword ptr [0x6100920c]
610017be  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
610017c1  83c004               ADD EAX,0x4
610017c4  50                   PUSH EAX
610017c5  51                   PUSH ECX
610017c6  ffd7                 CALL EDI
610017c8  8b8da80b0000         MOV ECX,dword ptr [EBP + 0xba8]
610017ce  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
610017d1  83c004               ADD EAX,0x4
610017d4  50                   PUSH EAX
610017d5  53                   PUSH EBX
610017d6  ffd7                 CALL EDI
610017d8  b801000000           MOV EAX,0x1
610017dd  5d                   POP EBP
610017de  5f                   POP EDI
610017df  5e                   POP ESI
610017e0  5b                   POP EBX
610017e1  c20400               RET 0x4
compiler_data_610017e4:
610017e4  db[12] 

; ==== FUNCTION FUN_610017f0 entry=610017f0 sig=int __stdcall FUN_610017f0(int * param_1, int * param_2)
610017f0  53                   PUSH EBX
610017f1  33c9                 XOR ECX,ECX
610017f3  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
610017f7  56                   PUSH ESI
610017f8  57                   PUSH EDI
610017f9  55                   PUSH EBP
610017fa  8d4374               LEA EAX,[EBX + 0x74]
610017fd  833800               CMP dword ptr [EAX],0x0
61001800  754e                 JNZ 0x61001850
61001802  059c000000           ADD EAX,0x9c
61001807  41                   INC ECX
61001808  83f910               CMP ECX,0x10
6100180b  72f0                 JC 0x610017fd
6100180d  8b742418             MOV ESI,dword ptr [ESP + 0x18]
61001811  8b4620               MOV EAX,dword ptr [ESI + 0x20]
61001814  a802                 TEST AL,0x2
61001816  7450                 JZ 0x61001868
61001818  e873250000           CALL 0x61003d90
6100181d  85c0                 TEST EAX,EAX
6100181f  743b                 JZ 0x6100185c
61001821  8dbbe80a0000         LEA EDI,[EBX + 0xae8]
61001827  b91f000000           MOV ECX,0x1f
6100182c  c7430801000000       MOV dword ptr [EBX + 0x8],0x1
61001833  f3a5                 MOVSD.REP ES:EDI,ESI
61001835  33c0                 XOR EAX,EAX
61001837  5d                   POP EBP
61001838  5f                   POP EDI
61001839  8983040b0000         MOV dword ptr [EBX + 0xb04],EAX
6100183f  5e                   POP ESI
61001840  89833c0b0000         MOV dword ptr [EBX + 0xb3c],EAX
61001846  8983500b0000         MOV dword ptr [EBX + 0xb50],EAX
6100184c  5b                   POP EBX
6100184d  c20c00               RET 0xc
61001850  b814007788           MOV EAX,0x88770014
61001855  5d                   POP EBP
61001856  5f                   POP EDI
61001857  5e                   POP ESI
61001858  5b                   POP EBX
61001859  c20c00               RET 0xc
6100185c  b805400080           MOV EAX,0x80004005
61001861  5d                   POP EBP
61001862  5f                   POP EDI
61001863  5e                   POP ESI
61001864  5b                   POP EBX
61001865  c20c00               RET 0xc
61001868  a801                 TEST AL,0x1
6100186a  0f84aa010000         JZ 0x61001a1a
61001870  8b4614               MOV EAX,dword ptr [ESI + 0x14]
61001873  8bcb                 MOV ECX,EBX
61001875  50                   PUSH EAX
61001876  e8f5feffff           CALL 0x61001770
6100187b  85c0                 TEST EAX,EAX
6100187d  750c                 JNZ 0x6100188b
6100187f  b805400080           MOV EAX,0x80004005
61001884  5d                   POP EBP
61001885  5f                   POP EDI
61001886  5e                   POP ESI
61001887  5b                   POP EBX
61001888  c20c00               RET 0xc
6100188b  c705088f006101000000 MOV dword ptr [0x61008f08],0x1
61001895  8b7314               MOV ESI,dword ptr [EBX + 0x14]
61001898  56                   PUSH ESI
61001899  ff1510920061         CALL dword ptr [0x61009210]
6100189f  56                   PUSH ESI
610018a0  8d83e00a0000         LEA EAX,[EBX + 0xae0]
610018a6  50                   PUSH EAX
610018a7  8d8b600a0000         LEA ECX,[EBX + 0xa60]
610018ad  51                   PUSH ECX
610018ae  8d93e0090000         LEA EDX,[EBX + 0x9e0]
610018b4  52                   PUSH EDX
610018b5  e8f6250000           CALL 0x61003eb0
610018ba  83c410               ADD ESP,0x10
610018bd  85c0                 TEST EAX,EAX
610018bf  0f843b010000         JZ 0x61001a00
610018c5  8b7314               MOV ESI,dword ptr [EBX + 0x14]
610018c8  6860ea0000           PUSH 0xea60
610018cd  56                   PUSH ESI
610018ce  ff15e4910061         CALL dword ptr [0x610091e4]
610018d4  3d02010000           CMP EAX,0x102
610018d9  0f8415010000         JZ 0x610019f4
610018df  33ff                 XOR EDI,EDI
610018e1  393d408f0061         CMP dword ptr [0x61008f40],EDI
610018e7  0f8407010000         JZ 0x610019f4
610018ed  68e8030000           PUSH 0x3e8
610018f2  33ed                 XOR EBP,EBP
610018f4  ff15dc910061         CALL dword ptr [0x610091dc]
610018fa  56                   PUSH ESI
610018fb  893d088f0061         MOV dword ptr [0x61008f08],EDI
61001901  ff1510920061         CALL dword ptr [0x61009210]
61001907  397b04               CMP dword ptr [EBX + 0x4],EDI
6100190a  0f85b1000000         JNZ 0x610019c1
61001910  393d0c8f0061         CMP dword ptr [0x61008f0c],EDI
61001916  0f85a5000000         JNZ 0x610019c1
6100191c  393d408f0061         CMP dword ptr [0x61008f40],EDI
61001922  0f8499000000         JZ 0x610019c1
61001928  6a10                 PUSH 0x10
6100192a  57                   PUSH EDI
6100192b  ff15d4910061         CALL dword ptr [0x610091d4]
61001931  66c740040100         MOV word ptr [EAX + 0x4],0x1
61001937  8b08                 MOV ECX,dword ptr [EAX]
61001939  6a10                 PUSH 0x10
6100193b  81e100ffffff         AND ECX,0xffffff00
61001941  50                   PUSH EAX
61001942  8908                 MOV dword ptr [EAX],ECX
61001944  893d088f0061         MOV dword ptr [0x61008f08],EDI
6100194a  c740084b797261       MOV dword ptr [EAX + 0x8],0x6172794b
61001951  c7400c48616c6c       MOV dword ptr [EAX + 0xc],0x6c6c6148
61001958  66c740060100         MOV word ptr [EAX + 0x6],0x1
6100195e  81e1ff00ffff         AND ECX,0xffff00ff
61001964  8908                 MOV dword ptr [EAX],ECX
61001966  81e1ffff0cfc         AND ECX,0xfc0cffff
6100196c  81c900000c00         OR ECX,0xc0000
61001972  8908                 MOV dword ptr [EAX],ECX
61001974  81e1ffffff03         AND ECX,0x3ffffff
6100197a  81c90000003c         OR ECX,0x3c000000
61001980  8908                 MOV dword ptr [EAX],ECX
61001982  e8894f0000           CALL 0x61006910
61001987  83c408               ADD ESP,0x8
6100198a  6870170000           PUSH 0x1770
6100198f  56                   PUSH ESI
61001990  ff15e4910061         CALL dword ptr [0x610091e4]
61001996  393d0c8f0061         CMP dword ptr [0x61008f0c],EDI
6100199c  7413                 JZ 0x610019b1
6100199e  56                   PUSH ESI
6100199f  ff1510920061         CALL dword ptr [0x61009210]
610019a5  6810270000           PUSH 0x2710
610019aa  56                   PUSH ESI
610019ab  ff15e4910061         CALL dword ptr [0x610091e4]
610019b1  853d0c8f0061         TEST dword ptr [0x61008f0c],EDI
610019b7  45                   INC EBP
610019b8  83fd0a               CMP EBP,0xa
610019bb  0f8246ffffff         JC 0x61001907
610019c1  837b0400             CMP dword ptr [EBX + 0x4],0x0
610019c5  7419                 JZ 0x610019e0
610019c7  83bb000b000000       CMP dword ptr [EBX + 0xb00],0x0
610019ce  7410                 JZ 0x610019e0
610019d0  8bcb                 MOV ECX,EBX
610019d2  e8391c0000           CALL 0x61003610
610019d7  33c0                 XOR EAX,EAX
610019d9  5d                   POP EBP
610019da  5f                   POP EDI
610019db  5e                   POP ESI
610019dc  5b                   POP EBX
610019dd  c20c00               RET 0xc
610019e0  6a00                 PUSH 0x0
610019e2  8b03                 MOV EAX,dword ptr [EBX]
610019e4  53                   PUSH EBX
610019e5  ff5010               CALL dword ptr [EAX + 0x10]
610019e8  b8aa007788           MOV EAX,0x887700aa
610019ed  5d                   POP EBP
610019ee  5f                   POP EDI
610019ef  5e                   POP ESI
610019f0  5b                   POP EBX
610019f1  c20c00               RET 0xc
610019f4  b8aa007788           MOV EAX,0x887700aa
610019f9  5d                   POP EBP
610019fa  5f                   POP EDI
610019fb  5e                   POP ESI
610019fc  5b                   POP EBX
610019fd  c20c00               RET 0xc
61001a00  833dcc87006101       CMP dword ptr [0x610087cc],0x1
61001a07  1bc0                 SBB EAX,EAX
61001a09  5d                   POP EBP
61001a0a  25ed3e89f7           AND EAX,0xf7893eed
61001a0f  5f                   POP EDI
61001a10  2de8fe8877           SUB EAX,0x7788fee8
61001a15  5e                   POP ESI
61001a16  5b                   POP EBX
61001a17  c20c00               RET 0xc
61001a1a  b801400080           MOV EAX,0x80004001
61001a1f  5d                   POP EBP
61001a20  5f                   POP EDI
61001a21  5e                   POP ESI
61001a22  5b                   POP EBX
61001a23  c20c00               RET 0xc
compiler_data_61001a26:
61001a26  db[10] 

; ==== FUNCTION FUN_61001a30 entry=61001a30 sig=uint __fastcall FUN_61001a30(int param_1)
61001a30  33c0                 XOR EAX,EAX
61001a32  83c174               ADD ECX,0x74
61001a35  833900               CMP dword ptr [ECX],0x0
61001a38  7411                 JZ 0x61001a4b
61001a3a  81c19c000000         ADD ECX,0x9c
61001a40  40                   INC EAX
61001a41  83f810               CMP EAX,0x10
61001a44  72ef                 JC 0x61001a35
61001a46  b8ffffffff           MOV EAX,0xffffffff
61001a4b  c3                   RET
compiler_data_61001a4c:
61001a4c  db[4] 

; ==== FUNCTION FUN_61001a50 entry=61001a50 sig=undefined __thiscall FUN_61001a50(void * this, int param_1, undefined4 * param_2, uint param_3)
61001a50  53                   PUSH EBX
61001a51  56                   PUSH ESI
61001a52  57                   PUSH EDI
61001a53  33db                 XOR EBX,EBX
61001a55  8b742414             MOV ESI,dword ptr [ESP + 0x14]
61001a59  55                   PUSH EBP
61001a5a  8d6974               LEA EBP,[ECX + 0x74]
61001a5d  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
61001a61  395c2414             CMP dword ptr [ESP + 0x14],EBX
61001a65  7424                 JZ 0x61001a8b
61001a67  837d0000             CMP dword ptr [EBP],0x0
61001a6b  741e                 JZ 0x61001a8b
61001a6d  837d0400             CMP dword ptr [EBP + 0x4],0x0
61001a71  7418                 JZ 0x61001a8b
61001a73  837dfc00             CMP dword ptr [EBP + -0x4],0x0
61001a77  7412                 JZ 0x61001a8b
61001a79  6a00                 PUSH 0x0
61001a7b  8b45ac               MOV EAX,dword ptr [EBP + -0x54]
61001a7e  6a00                 PUSH 0x0
61001a80  50                   PUSH EAX
61001a81  57                   PUSH EDI
61001a82  56                   PUSH ESI
61001a83  e8885e0000           CALL 0x61007910
61001a88  83c414               ADD ESP,0x14
61001a8b  81c59c000000         ADD EBP,0x9c
61001a91  43                   INC EBX
61001a92  83fb10               CMP EBX,0x10
61001a95  7cca                 JL 0x61001a61
61001a97  5d                   POP EBP
61001a98  5f                   POP EDI
61001a99  5e                   POP ESI
61001a9a  5b                   POP EBX
61001a9b  c20c00               RET 0xc
compiler_data_61001a9e:
61001a9e  db[2] 

; ==== FUNCTION FUN_61001aa0 entry=61001aa0 sig=undefined __stdcall FUN_61001aa0(undefined4 param_1, uint * param_2, uint param_3)
61001aa0  53                   PUSH EBX
61001aa1  56                   PUSH ESI
61001aa2  57                   PUSH EDI
61001aa3  55                   PUSH EBP
61001aa4  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
61001aa8  8d5d04               LEA EBX,[EBP + 0x4]
61001aab  53                   PUSH EBX
61001aac  6a00                 PUSH 0x0
61001aae  ff15d4910061         CALL dword ptr [0x610091d4]
61001ab4  85c0                 TEST EAX,EAX
61001ab6  7451                 JZ 0x61001b09
61001ab8  8b08                 MOV ECX,dword ptr [EAX]
61001aba  81e1ffffff03         AND ECX,0x3ffffff
61001ac0  0fb7d5               MOVZX EDX,BP
61001ac3  c1e210               SHL EDX,0x10
61001ac6  81c90000001c         OR ECX,0x1c000000
61001acc  8908                 MOV dword ptr [EAX],ECX
61001ace  81e100ffffff         AND ECX,0xffffff00
61001ad4  8908                 MOV dword ptr [EAX],ECX
61001ad6  81e1ff00ffff         AND ECX,0xffff00ff
61001adc  33d1                 XOR EDX,ECX
61001ade  8d7804               LEA EDI,[EAX + 0x4]
61001ae1  81e20000ff03         AND EDX,0x3ff0000
61001ae7  8b742418             MOV ESI,dword ptr [ESP + 0x18]
61001aeb  33d1                 XOR EDX,ECX
61001aed  8908                 MOV dword ptr [EAX],ECX
61001aef  8bcd                 MOV ECX,EBP
61001af1  8910                 MOV dword ptr [EAX],EDX
61001af3  c1e902               SHR ECX,0x2
61001af6  f3a5                 MOVSD.REP ES:EDI,ESI
61001af8  8bcd                 MOV ECX,EBP
61001afa  53                   PUSH EBX
61001afb  83e103               AND ECX,0x3
61001afe  50                   PUSH EAX
61001aff  f3a4                 MOVSB.REP ES:EDI,ESI
61001b01  e80a4e0000           CALL 0x61006910
61001b06  83c408               ADD ESP,0x8
61001b09  5d                   POP EBP
61001b0a  5f                   POP EDI
61001b0b  5e                   POP ESI
61001b0c  5b                   POP EBX
61001b0d  c20c00               RET 0xc

; ==== FUNCTION FUN_61001b10 entry=61001b10 sig=undefined4 __stdcall FUN_61001b10(void * param_1, uint * param_2, LPCSTR param_3, LPCSTR param_4, undefined4 * param_5, int param_6)
61001b10  83ec64               SUB ESP,0x64
61001b13  53                   PUSH EBX
61001b14  56                   PUSH ESI
61001b15  8b5c2470             MOV EBX,dword ptr [ESP + 0x70]
61001b19  57                   PUSH EDI
61001b1a  55                   PUSH EBP
61001b1b  817b1800010000       CMP dword ptr [EBX + 0x18],0x100
61001b22  760f                 JBE 0x61001b33
61001b24  b83c007788           MOV EAX,0x8877003c
61001b29  5d                   POP EBP
61001b2a  5f                   POP EDI
61001b2b  5e                   POP ESI
61001b2c  5b                   POP EBX
61001b2d  83c464               ADD ESP,0x64
61001b30  c21800               RET 0x18
61001b33  837b0400             CMP dword ptr [EBX + 0x4],0x0
61001b37  7515                 JNZ 0x61001b4e
61001b39  837b0801             CMP dword ptr [EBX + 0x8],0x1
61001b3d  740f                 JZ 0x61001b4e
61001b3f  b8aa007788           MOV EAX,0x887700aa
61001b44  5d                   POP EBP
61001b45  5f                   POP EDI
61001b46  5e                   POP ESI
61001b47  5b                   POP EBX
61001b48  83c464               ADD ESP,0x64
61001b4b  c21800               RET 0x18
61001b4e  837b1c00             CMP dword ptr [EBX + 0x1c],0x0
61001b52  7519                 JNZ 0x61001b6d
61001b54  83bc248c00000001     CMP dword ptr [ESP + 0x8c],0x1
61001b5c  750f                 JNZ 0x61001b6d
61001b5e  b83c007788           MOV EAX,0x8877003c
61001b63  5d                   POP EBP
61001b64  5f                   POP EDI
61001b65  5e                   POP ESI
61001b66  5b                   POP EBX
61001b67  83c464               ADD ESP,0x64
61001b6a  c21800               RET 0x18
61001b6d  8b83040b0000         MOV EAX,dword ptr [EBX + 0xb04]
61001b73  3983000b0000         CMP dword ptr [EBX + 0xb00],EAX
61001b79  750f                 JNZ 0x61001b8a
61001b7b  b828007788           MOV EAX,0x88770028
61001b80  5d                   POP EBP
61001b81  5f                   POP EDI
61001b82  5e                   POP ESI
61001b83  5b                   POP EBX
61001b84  83c464               ADD ESP,0x64
61001b87  c21800               RET 0x18
61001b8a  83bbe40a0000ff       CMP dword ptr [EBX + 0xae4],-0x1
61001b91  740f                 JZ 0x61001ba2
61001b93  b805400080           MOV EAX,0x80004005
61001b98  5d                   POP EBP
61001b99  5f                   POP EDI
61001b9a  5e                   POP ESI
61001b9b  5b                   POP EBX
61001b9c  83c464               ADD ESP,0x64
61001b9f  c21800               RET 0x18
61001ba2  8bcb                 MOV ECX,EBX
61001ba4  e887feffff           CALL 0x61001a30
61001ba9  83f8ff               CMP EAX,-0x1
61001bac  8be8                 MOV EBP,EAX
61001bae  750f                 JNZ 0x61001bbf
61001bb0  b805400080           MOV EAX,0x80004005
61001bb5  5d                   POP EBP
61001bb6  5f                   POP EDI
61001bb7  5e                   POP ESI
61001bb8  5b                   POP EBX
61001bb9  83c464               ADD ESP,0x64
61001bbc  c21800               RET 0x18
61001bbf  83bb9c0b000000       CMP dword ptr [EBX + 0xb9c],0x0
61001bc6  740f                 JZ 0x61001bd7
61001bc8  b805400080           MOV EAX,0x80004005
61001bcd  5d                   POP EBP
61001bce  5f                   POP EDI
61001bcf  5e                   POP ESI
61001bd0  5b                   POP EBX
61001bd1  83c464               ADD ESP,0x64
61001bd4  c21800               RET 0x18
61001bd7  6a00                 PUSH 0x0
61001bd9  6a00                 PUSH 0x0
61001bdb  6a01                 PUSH 0x1
61001bdd  6a00                 PUSH 0x0
61001bdf  ff15f0910061         CALL dword ptr [0x610091f0]
61001be5  89442414             MOV dword ptr [ESP + 0x14],EAX
61001be9  89442410             MOV dword ptr [ESP + 0x10],EAX
61001bed  85c0                 TEST EAX,EAX
61001bef  750f                 JNZ 0x61001c00
61001bf1  b805400080           MOV EAX,0x80004005
61001bf6  5d                   POP EBP
61001bf7  5f                   POP EDI
61001bf8  5e                   POP ESI
61001bf9  5b                   POP EBX
61001bfa  83c464               ADD ESP,0x64
61001bfd  c21800               RET 0x18
61001c00  8b8c248c000000       MOV ECX,dword ptr [ESP + 0x8c]
61001c07  8b842480000000       MOV EAX,dword ptr [ESP + 0x80]
61001c0e  8d54245c             LEA EDX,[ESP + 0x5c]
61001c12  50                   PUSH EAX
61001c13  894c2424             MOV dword ptr [ESP + 0x24],ECX
61001c17  52                   PUSH EDX
61001c18  c744242403000000     MOV dword ptr [ESP + 0x24],0x3
61001c20  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
61001c28  ff150c920061         CALL dword ptr [0x6100920c]
61001c2e  8b8c2484000000       MOV ECX,dword ptr [ESP + 0x84]
61001c35  8d542428             LEA EDX,[ESP + 0x28]
61001c39  51                   PUSH ECX
61001c3a  52                   PUSH EDX
61001c3b  ff150c920061         CALL dword ptr [0x6100920c]
61001c41  837b0800             CMP dword ptr [EBX + 0x8],0x0
61001c45  0f84cf000000         JZ 0x61001d1a
61001c4b  8d44ad00             LEA EAX,[EBP + EBP*0x4]
61001c4f  ff83040b0000         INC dword ptr [EBX + 0xb04]
61001c55  c1e003               SHL EAX,0x3
61001c58  8b8c2480000000       MOV ECX,dword ptr [ESP + 0x80]
61001c5f  2bc5                 SUB EAX,EBP
61001c61  51                   PUSH ECX
61001c62  8d3c8500000000       LEA EDI,[EAX*0x4 + 0x0]
61001c69  8b4318               MOV EAX,dword ptr [EBX + 0x18]
61001c6c  8d541f24             LEA EDX,[EDI + EBX*0x1 + 0x24]
61001c70  89441f20             MOV dword ptr [EDI + EBX*0x1 + 0x20],EAX
61001c74  8d341f               LEA ESI,[EDI + EBX*0x1]
61001c77  52                   PUSH EDX
61001c78  ff4318               INC dword ptr [EBX + 0x18]
61001c7b  ff150c920061         CALL dword ptr [0x6100920c]
61001c81  8b8c2484000000       MOV ECX,dword ptr [ESP + 0x84]
61001c88  8d5638               LEA EDX,[ESI + 0x38]
61001c8b  51                   PUSH ECX
61001c8c  52                   PUSH EDX
61001c8d  ff150c920061         CALL dword ptr [0x6100920c]
61001c93  b801000000           MOV EAX,0x1
61001c98  8b8c248c000000       MOV ECX,dword ptr [ESP + 0x8c]
61001c9f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
61001ca3  8d7c1f7c             LEA EDI,[EDI + EBX*0x1 + 0x7c]
61001ca7  894674               MOV dword ptr [ESI + 0x74],EAX
61001caa  894e70               MOV dword ptr [ESI + 0x70],ECX
61001cad  b910000000           MOV ECX,0x10
61001cb2  89566c               MOV dword ptr [ESI + 0x6c],EDX
61001cb5  6a58                 PUSH 0x58
61001cb7  894678               MOV dword ptr [ESI + 0x78],EAX
61001cba  33c0                 XOR EAX,EAX
61001cbc  f3ab                 STOSD.REP ES:EDI
61001cbe  8d4c2420             LEA ECX,[ESP + 0x20]
61001cc2  8b4620               MOV EAX,dword ptr [ESI + 0x20]
61001cc5  89442428             MOV dword ptr [ESP + 0x28],EAX
61001cc9  51                   PUSH ECX
61001cca  55                   PUSH EBP
61001ccb  8bcb                 MOV ECX,EBX
61001ccd  e87efdffff           CALL 0x61001a50
61001cd2  8d4c241c             LEA ECX,[ESP + 0x1c]
61001cd6  6a58                 PUSH 0x58
61001cd8  51                   PUSH ECX
61001cd9  55                   PUSH EBP
61001cda  8bcb                 MOV ECX,EBX
61001cdc  e8bffdffff           CALL 0x61001aa0
61001ce1  8b7e20               MOV EDI,dword ptr [ESI + 0x20]
61001ce4  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
61001ce8  8bc7                 MOV EAX,EDI
61001cea  8b942488000000       MOV EDX,dword ptr [ESP + 0x88]
61001cf1  25ffff0000           AND EAX,0xffff
61001cf6  85d2                 TEST EDX,EDX
61001cf8  8901                 MOV dword ptr [ECX],EAX
61001cfa  7405                 JZ 0x61001d01
61001cfc  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
61001cff  8902                 MOV dword ptr [EDX],EAX
61001d01  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
61001d04  50                   PUSH EAX
61001d05  57                   PUSH EDI
61001d06  e835600000           CALL 0x61007d40
61001d0b  83c408               ADD ESP,0x8
61001d0e  33c0                 XOR EAX,EAX
61001d10  5d                   POP EBP
61001d11  5f                   POP EDI
61001d12  5e                   POP ESI
61001d13  5b                   POP EBX
61001d14  83c464               ADD ESP,0x64
61001d17  c21800               RET 0x18
61001d1a  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
61001d22  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61001d26  898b9c0b0000         MOV dword ptr [EBX + 0xb9c],ECX
61001d2c  6a5c                 PUSH 0x5c
61001d2e  6a00                 PUSH 0x0
61001d30  ff15d4910061         CALL dword ptr [0x610091d4]
61001d36  8be8                 MOV EBP,EAX
61001d38  85ed                 TEST EBP,EBP
61001d3a  0f843f010000         JZ 0x61001e7f
61001d40  8b4500               MOV EAX,dword ptr [EBP]
61001d43  8d74241c             LEA ESI,[ESP + 0x1c]
61001d47  25ffffff03           AND EAX,0x3ffffff
61001d4c  8d7d04               LEA EDI,[EBP + 0x4]
61001d4f  0d0000001c           OR EAX,0x1c000000
61001d54  b916000000           MOV ECX,0x16
61001d59  6a5c                 PUSH 0x5c
61001d5b  894500               MOV dword ptr [EBP],EAX
61001d5e  2500ffffff           AND EAX,0xffffff00
61001d63  55                   PUSH EBP
61001d64  894500               MOV dword ptr [EBP],EAX
61001d67  25ff00ffff           AND EAX,0xffff00ff
61001d6c  894500               MOV dword ptr [EBP],EAX
61001d6f  25ffff58fc           AND EAX,0xfc58ffff
61001d74  0d00005800           OR EAX,0x580000
61001d79  894500               MOV dword ptr [EBP],EAX
61001d7c  f3a5                 MOVSD.REP ES:EDI,ESI
61001d7e  33ed                 XOR EBP,EBP
61001d80  e88b4b0000           CALL 0x61006910
61001d85  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
61001d89  83c408               ADD ESP,0x8
61001d8c  6894110000           PUSH 0x1194
61001d91  51                   PUSH ECX
61001d92  ff15e4910061         CALL dword ptr [0x610091e4]
61001d98  83bbe40a0000ff       CMP dword ptr [EBX + 0xae4],-0x1
61001d9f  7552                 JNZ 0x61001df3
61001da1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61001da5  50                   PUSH EAX
61001da6  ff1510920061         CALL dword ptr [0x61009210]
61001dac  ff442418             INC dword ptr [ESP + 0x18]
61001db0  837c241803           CMP dword ptr [ESP + 0x18],0x3
61001db5  0f8271ffffff         JC 0x61001d2c
61001dbb  be28007788           MOV ESI,0x88770028
61001dc0  c7839c0b000000000000 MOV dword ptr [EBX + 0xb9c],0x0
61001dca  85ed                 TEST EBP,EBP
61001dcc  7407                 JZ 0x61001dd5
61001dce  55                   PUSH EBP
61001dcf  ff15d8910061         CALL dword ptr [0x610091d8]
61001dd5  837c241400           CMP dword ptr [ESP + 0x14],0x0
61001dda  740b                 JZ 0x61001de7
61001ddc  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61001de0  51                   PUSH ECX
61001de1  ff15e8910061         CALL dword ptr [0x610091e8]
61001de7  8bc6                 MOV EAX,ESI
61001de9  5d                   POP EBP
61001dea  5f                   POP EDI
61001deb  5e                   POP ESI
61001dec  5b                   POP EBX
61001ded  83c464               ADD ESP,0x64
61001df0  c21800               RET 0x18
61001df3  8b8be40a0000         MOV ECX,dword ptr [EBX + 0xae4]
61001df9  8bc1                 MOV EAX,ECX
61001dfb  8d0c89               LEA ECX,[ECX + ECX*0x4]
61001dfe  c1e103               SHL ECX,0x3
61001e01  2bc8                 SUB ECX,EAX
61001e03  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61001e07  50                   PUSH EAX
61001e08  8d348b               LEA ESI,[EBX + ECX*0x4]
61001e0b  8b4c8b20             MOV ECX,dword ptr [EBX + ECX*0x4 + 0x20]
61001e0f  51                   PUSH ECX
61001e10  e82b5f0000           CALL 0x61007d40
61001e15  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
61001e19  8b942490000000       MOV EDX,dword ptr [ESP + 0x90]
61001e20  83c408               ADD ESP,0x8
61001e23  894e6c               MOV dword ptr [ESI + 0x6c],ECX
61001e26  85d2                 TEST EDX,EDX
61001e28  7416                 JZ 0x61001e40
61001e2a  8b83e40a0000         MOV EAX,dword ptr [EBX + 0xae4]
61001e30  8bc8                 MOV ECX,EAX
61001e32  8d0480               LEA EAX,[EAX + EAX*0x4]
61001e35  c1e003               SHL EAX,0x3
61001e38  2bc1                 SUB EAX,ECX
61001e3a  8b4c836c             MOV ECX,dword ptr [EBX + EAX*0x4 + 0x6c]
61001e3e  890a                 MOV dword ptr [EDX],ECX
61001e40  8b8be40a0000         MOV ECX,dword ptr [EBX + 0xae4]
61001e46  8bc1                 MOV EAX,ECX
61001e48  8d0c89               LEA ECX,[ECX + ECX*0x4]
61001e4b  c1e103               SHL ECX,0x3
61001e4e  2bc8                 SUB ECX,EAX
61001e50  c7839c0b000000000000 MOV dword ptr [EBX + 0xb9c],0x0
61001e5a  8b448b20             MOV EAX,dword ptr [EBX + ECX*0x4 + 0x20]
61001e5e  8b4c247c             MOV ECX,dword ptr [ESP + 0x7c]
61001e62  25ffff0000           AND EAX,0xffff
61001e67  5d                   POP EBP
61001e68  5f                   POP EDI
61001e69  8901                 MOV dword ptr [ECX],EAX
61001e6b  33c0                 XOR EAX,EAX
61001e6d  5e                   POP ESI
61001e6e  c783e40a0000ffffffff MOV dword ptr [EBX + 0xae4],0xffffffff
61001e78  5b                   POP EBX
61001e79  83c464               ADD ESP,0x64
61001e7c  c21800               RET 0x18
61001e7f  be0e000780           MOV ESI,0x8007000e
61001e84  e937ffffff           JMP 0x61001dc0
compiler_data_61001e89:
61001e89  db[7] 

; ==== FUNCTION FUN_61001e90 entry=61001e90 sig=uint __thiscall FUN_61001e90(void * this, uint param_1)
61001e90  8b542404             MOV EDX,dword ptr [ESP + 0x4]
61001e94  33c0                 XOR EAX,EAX
61001e96  81e2ffff0000         AND EDX,0xffff
61001e9c  83c174               ADD ECX,0x74
61001e9f  833900               CMP dword ptr [ECX],0x0
61001ea2  7405                 JZ 0x61001ea9
61001ea4  3951ac               CMP dword ptr [ECX + -0x54],EDX
61001ea7  7411                 JZ 0x61001eba
61001ea9  81c19c000000         ADD ECX,0x9c
61001eaf  40                   INC EAX
61001eb0  83f810               CMP EAX,0x10
61001eb3  72ea                 JC 0x61001e9f
61001eb5  b8ffffffff           MOV EAX,0xffffffff
61001eba  c20400               RET 0x4
compiler_data_61001ebd:
61001ebd  db[3] 

; ==== FUNCTION FUN_61001ec0 entry=61001ec0 sig=undefined4 __stdcall FUN_61001ec0(void * param_1, uint param_2, int param_3)
61001ec0  83ec08               SUB ESP,0x8
61001ec3  53                   PUSH EBX
61001ec4  56                   PUSH ESI
61001ec5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
61001ec9  57                   PUSH EDI
61001eca  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
61001ece  55                   PUSH EBP
61001ecf  56                   PUSH ESI
61001ed0  8bcf                 MOV ECX,EDI
61001ed2  e8b9ffffff           CALL 0x61001e90
61001ed7  83f8ff               CMP EAX,-0x1
61001eda  8bd8                 MOV EBX,EAX
61001edc  750f                 JNZ 0x61001eed
61001ede  b896007788           MOV EAX,0x88770096
61001ee3  5d                   POP EBP
61001ee4  5f                   POP EDI
61001ee5  5e                   POP ESI
61001ee6  5b                   POP EBX
61001ee7  83c408               ADD ESP,0x8
61001eea  c20c00               RET 0xc
61001eed  8d049b               LEA EAX,[EBX + EBX*0x4]
61001ef0  c1e003               SHL EAX,0x3
61001ef3  2bc3                 SUB EAX,EBX
61001ef5  8d2c87               LEA EBP,[EDI + EAX*0x4]
61001ef8  8b442424             MOV EAX,dword ptr [ESP + 0x24]
61001efc  394570               CMP dword ptr [EBP + 0x70],EAX
61001eff  740f                 JZ 0x61001f10
61001f01  b896007788           MOV EAX,0x88770096
61001f06  5d                   POP EBP
61001f07  5f                   POP EDI
61001f08  5e                   POP ESI
61001f09  5b                   POP EBX
61001f0a  83c408               ADD ESP,0x8
61001f0d  c20c00               RET 0xc
61001f10  c744241005000000     MOV dword ptr [ESP + 0x10],0x5
61001f18  85c0                 TEST EAX,EAX
61001f1a  7508                 JNZ 0x61001f24
61001f1c  c744241020000000     MOV dword ptr [ESP + 0x10],0x20
61001f24  ff8f040b0000         DEC dword ptr [EDI + 0xb04]
61001f2a  837f0800             CMP dword ptr [EDI + 0x8],0x0
61001f2e  8b4520               MOV EAX,dword ptr [EBP + 0x20]
61001f31  89442414             MOV dword ptr [ESP + 0x14],EAX
61001f35  742f                 JZ 0x61001f66
61001f37  837d7800             CMP dword ptr [EBP + 0x78],0x0
61001f3b  7413                 JZ 0x61001f50
61001f3d  56                   PUSH ESI
61001f3e  e87d5d0000           CALL 0x61007cc0
61001f43  83c404               ADD ESP,0x4
61001f46  8b456c               MOV EAX,dword ptr [EBP + 0x6c]
61001f49  50                   PUSH EAX
61001f4a  ff15e8910061         CALL dword ptr [0x610091e8]
61001f50  8d442410             LEA EAX,[ESP + 0x10]
61001f54  6a08                 PUSH 0x8
61001f56  50                   PUSH EAX
61001f57  8bcf                 MOV ECX,EDI
61001f59  c7457400000000       MOV dword ptr [EBP + 0x74],0x0
61001f60  53                   PUSH EBX
61001f61  e8eafaffff           CALL 0x61001a50
61001f66  6a0c                 PUSH 0xc
61001f68  6a00                 PUSH 0x0
61001f6a  ff15d4910061         CALL dword ptr [0x610091d4]
61001f70  85c0                 TEST EAX,EAX
61001f72  744a                 JZ 0x61001fbe
61001f74  8b08                 MOV ECX,dword ptr [EAX]
61001f76  81e1ffffff03         AND ECX,0x3ffffff
61001f7c  81c90000001c         OR ECX,0x1c000000
61001f82  8908                 MOV dword ptr [EAX],ECX
61001f84  81e100ffffff         AND ECX,0xffffff00
61001f8a  8908                 MOV dword ptr [EAX],ECX
61001f8c  81e1ff00ffff         AND ECX,0xffff00ff
61001f92  8d5804               LEA EBX,[EAX + 0x4]
61001f95  8908                 MOV dword ptr [EAX],ECX
61001f97  81e1ffff08fc         AND ECX,0xfc08ffff
61001f9d  81c900000800         OR ECX,0x80000
61001fa3  6a0c                 PUSH 0xc
61001fa5  50                   PUSH EAX
61001fa6  8908                 MOV dword ptr [EAX],ECX
61001fa8  8d4c2418             LEA ECX,[ESP + 0x18]
61001fac  8b11                 MOV EDX,dword ptr [ECX]
61001fae  8913                 MOV dword ptr [EBX],EDX
61001fb0  8b4904               MOV ECX,dword ptr [ECX + 0x4]
61001fb3  894b04               MOV dword ptr [EBX + 0x4],ECX
61001fb6  e855490000           CALL 0x61006910
61001fbb  83c408               ADD ESP,0x8
61001fbe  33d2                 XOR EDX,EDX
61001fc0  8d4f74               LEA ECX,[EDI + 0x74]
61001fc3  33db                 XOR EBX,EBX
61001fc5  833901               CMP dword ptr [ECX],0x1
61001fc8  7525                 JNZ 0x61001fef
61001fca  3959fc               CMP dword ptr [ECX + -0x4],EBX
61001fcd  7520                 JNZ 0x61001fef
61001fcf  83f9f8               CMP ECX,-0x8
61001fd2  741b                 JZ 0x61001fef
61001fd4  33c0                 XOR EAX,EAX
61001fd6  8d6908               LEA EBP,[ECX + 0x8]
61001fd9  397500               CMP dword ptr [EBP],ESI
61001fdc  740b                 JZ 0x61001fe9
61001fde  83c504               ADD EBP,0x4
61001fe1  40                   INC EAX
61001fe2  83f810               CMP EAX,0x10
61001fe5  72f2                 JC 0x61001fd9
61001fe7  eb06                 JMP 0x61001fef
61001fe9  03c2                 ADD EAX,EDX
61001feb  895c877c             MOV dword ptr [EDI + EAX*0x4 + 0x7c],EBX
61001fef  83c227               ADD EDX,0x27
61001ff2  81c19c000000         ADD ECX,0x9c
61001ff8  81fa70020000         CMP EDX,0x270
61001ffe  72c5                 JC 0x61001fc5
61002000  33c0                 XOR EAX,EAX
61002002  5d                   POP EBP
61002003  5f                   POP EDI
61002004  5e                   POP ESI
61002005  5b                   POP EBX
61002006  83c408               ADD ESP,0x8
61002009  c20c00               RET 0xc
compiler_data_6100200c:
6100200c  db[4] 

; ==== FUNCTION FUN_61002010 entry=61002010 sig=undefined4 __stdcall FUN_61002010(int param_1)
61002010  53                   PUSH EBX
61002011  56                   PUSH ESI
61002012  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
61002016  57                   PUSH EDI
61002017  55                   PUSH EBP
61002018  be10000000           MOV ESI,0x10
6100201d  8d7b74               LEA EDI,[EBX + 0x74]
61002020  33ed                 XOR EBP,EBP
61002022  392f                 CMP dword ptr [EDI],EBP
61002024  7422                 JZ 0x61002048
61002026  892f                 MOV dword ptr [EDI],EBP
61002028  396f04               CMP dword ptr [EDI + 0x4],EBP
6100202b  741b                 JZ 0x61002048
6100202d  396ffc               CMP dword ptr [EDI + -0x4],EBP
61002030  7416                 JZ 0x61002048
61002032  8b47ac               MOV EAX,dword ptr [EDI + -0x54]
61002035  50                   PUSH EAX
61002036  e8855c0000           CALL 0x61007cc0
6100203b  83c404               ADD ESP,0x4
6100203e  8b47f8               MOV EAX,dword ptr [EDI + -0x8]
61002041  50                   PUSH EAX
61002042  ff15e8910061         CALL dword ptr [0x610091e8]
61002048  81c79c000000         ADD EDI,0x9c
6100204e  4e                   DEC ESI
6100204f  75d1                 JNZ 0x61002022
61002051  33c0                 XOR EAX,EAX
61002053  8bcb                 MOV ECX,EBX
61002055  a3088f0061           MOV [0x61008f08],EAX
6100205a  894308               MOV dword ptr [EBX + 0x8],EAX
6100205d  894304               MOV dword ptr [EBX + 0x4],EAX
61002060  e87bf1ffff           CALL 0x610011e0
61002065  33c0                 XOR EAX,EAX
61002067  5d                   POP EBP
61002068  5f                   POP EDI
61002069  5e                   POP ESI
6100206a  5b                   POP EBX
6100206b  c20800               RET 0x8
compiler_data_6100206e:
6100206e  db[2] 

; ==== FUNCTION FUN_61002070 entry=61002070 sig=undefined4 __stdcall FUN_61002070(void * param_1, uint param_2, LPSTR param_3, int * param_4, LPSTR param_5, int * param_6)
61002070  8b442408             MOV EAX,dword ptr [ESP + 0x8]
61002074  53                   PUSH EBX
61002075  56                   PUSH ESI
61002076  57                   PUSH EDI
61002077  8b742410             MOV ESI,dword ptr [ESP + 0x10]
6100207b  50                   PUSH EAX
6100207c  8bce                 MOV ECX,ESI
6100207e  e80dfeffff           CALL 0x61001e90
61002083  83f8ff               CMP EAX,-0x1
61002086  744a                 JZ 0x610020d2
61002088  8d0c80               LEA ECX,[EAX + EAX*0x4]
6100208b  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
6100208f  c1e103               SHL ECX,0x3
61002092  2bc8                 SUB ECX,EAX
61002094  8d448e24             LEA EAX,[ESI + ECX*0x4 + 0x24]
61002098  50                   PUSH EAX
61002099  53                   PUSH EBX
6100209a  8d3c8e               LEA EDI,[ESI + ECX*0x4]
6100209d  8b350c920061         MOV ESI,dword ptr [0x6100920c]
610020a3  83c738               ADD EDI,0x38
610020a6  ffd6                 CALL ESI
610020a8  57                   PUSH EDI
610020a9  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
610020ad  57                   PUSH EDI
610020ae  ffd6                 CALL ESI
610020b0  53                   PUSH EBX
610020b1  8b3514920061         MOV ESI,dword ptr [0x61009214]
610020b7  ffd6                 CALL ESI
610020b9  40                   INC EAX
610020ba  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
610020be  57                   PUSH EDI
610020bf  8901                 MOV dword ptr [ECX],EAX
610020c1  ffd6                 CALL ESI
610020c3  40                   INC EAX
610020c4  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
610020c8  5f                   POP EDI
610020c9  5e                   POP ESI
610020ca  5b                   POP EBX
610020cb  8901                 MOV dword ptr [ECX],EAX
610020cd  33c0                 XOR EAX,EAX
610020cf  c21800               RET 0x18
610020d2  b896007788           MOV EAX,0x88770096
610020d7  5f                   POP EDI
610020d8  5e                   POP ESI
610020d9  5b                   POP EBX
610020da  c21800               RET 0x18
compiler_data_610020dd:
610020dd  db[3] 

; ==== FUNCTION FUN_610020e0 entry=610020e0 sig=undefined4 __stdcall FUN_610020e0(void * param_1, uint param_2, undefined * param_3, undefined4 param_4)
610020e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
610020e4  53                   PUSH EBX
610020e5  56                   PUSH ESI
610020e6  57                   PUSH EDI
610020e7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
610020eb  55                   PUSH EBP
610020ec  50                   PUSH EAX
610020ed  8bcf                 MOV ECX,EDI
610020ef  e89cfdffff           CALL 0x61001e90
610020f4  83f8ff               CMP EAX,-0x1
610020f7  750c                 JNZ 0x61002105
610020f9  b896007788           MOV EAX,0x88770096
610020fe  5d                   POP EBP
610020ff  5f                   POP EDI
61002100  5e                   POP ESI
61002101  5b                   POP EBX
61002102  c21400               RET 0x14
61002105  8d0c80               LEA ECX,[EAX + EAX*0x4]
61002108  c1e103               SHL ECX,0x3
6100210b  2bc8                 SUB ECX,EAX
6100210d  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
61002114  837c387000           CMP dword ptr [EAX + EDI*0x1 + 0x70],0x0
61002119  740c                 JZ 0x61002127
6100211b  b896007788           MOV EAX,0x88770096
61002120  5d                   POP EBP
61002121  5f                   POP EDI
61002122  5e                   POP ESI
61002123  5b                   POP EBX
61002124  c21400               RET 0x14
61002127  8d5c387c             LEA EBX,[EAX + EDI*0x1 + 0x7c]
6100212b  be10000000           MOV ESI,0x10
61002130  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
61002134  8b03                 MOV EAX,dword ptr [EBX]
61002136  85c0                 TEST EAX,EAX
61002138  7449                 JZ 0x61002183
6100213a  50                   PUSH EAX
6100213b  8bcf                 MOV ECX,EDI
6100213d  e84efdffff           CALL 0x61001e90
61002142  83f8ff               CMP EAX,-0x1
61002145  7436                 JZ 0x6100217d
61002147  8d0c80               LEA ECX,[EAX + EAX*0x4]
6100214a  55                   PUSH EBP
6100214b  c1e103               SHL ECX,0x3
6100214e  2bc8                 SUB ECX,EAX
61002150  8d0c8f               LEA ECX,[EDI + ECX*0x4]
61002153  83797801             CMP dword ptr [ECX + 0x78],0x1
61002157  1bc0                 SBB EAX,EAX
61002159  83e008               AND EAX,0x8
6100215c  83c008               ADD EAX,0x8
6100215f  83797001             CMP dword ptr [ECX + 0x70],0x1
61002163  1bd2                 SBB EDX,EDX
61002165  83e220               AND EDX,0x20
61002168  0bc2                 OR EAX,EDX
6100216a  8d5138               LEA EDX,[ECX + 0x38]
6100216d  50                   PUSH EAX
6100216e  52                   PUSH EDX
6100216f  8d4124               LEA EAX,[ECX + 0x24]
61002172  8b4920               MOV ECX,dword ptr [ECX + 0x20]
61002175  50                   PUSH EAX
61002176  51                   PUSH ECX
61002177  ff542430             CALL dword ptr [ESP + 0x30]
6100217b  eb06                 JMP 0x61002183
6100217d  c70300000000         MOV dword ptr [EBX],0x0
61002183  83c304               ADD EBX,0x4
61002186  4e                   DEC ESI
61002187  75ab                 JNZ 0x61002134
61002189  33c0                 XOR EAX,EAX
6100218b  5d                   POP EBP
6100218c  5f                   POP EDI
6100218d  5e                   POP ESI
6100218e  5b                   POP EBX
6100218f  c21400               RET 0x14
compiler_data_61002192:
61002192  db[14] 

; ==== FUNCTION FUN_610021a0 entry=610021a0 sig=undefined4 __stdcall FUN_610021a0(int param_1, undefined4 param_2, undefined * param_3, undefined4 param_4, uint param_5)
610021a0  53                   PUSH EBX
610021a1  56                   PUSH ESI
610021a2  57                   PUSH EDI
610021a3  55                   PUSH EBP
610021a4  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
610021a8  f7c704000000         TEST EDI,0x4
610021ae  740c                 JZ 0x610021bc
610021b0  b801400080           MOV EAX,0x80004001
610021b5  5d                   POP EBP
610021b6  5f                   POP EDI
610021b7  5e                   POP ESI
610021b8  5b                   POP EBX
610021b9  c21400               RET 0x14
610021bc  33db                 XOR EBX,EBX
610021be  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
610021c2  83c570               ADD EBP,0x70
610021c5  8b742420             MOV ESI,dword ptr [ESP + 0x20]
610021c9  837d0400             CMP dword ptr [EBP + 0x4],0x0
610021cd  7448                 JZ 0x61002217
610021cf  8b4500               MOV EAX,dword ptr [EBP]
610021d2  85c0                 TEST EAX,EAX
610021d4  7508                 JNZ 0x610021de
610021d6  f7c720000000         TEST EDI,0x20
610021dc  750d                 JNZ 0x610021eb
610021de  83f801               CMP EAX,0x1
610021e1  7534                 JNZ 0x61002217
610021e3  f7c700000080         TEST EDI,0x80000000
610021e9  752c                 JNZ 0x61002217
610021eb  56                   PUSH ESI
610021ec  8d55c8               LEA EDX,[EBP + -0x38]
610021ef  837d0801             CMP dword ptr [EBP + 0x8],0x1
610021f3  1bc9                 SBB ECX,ECX
610021f5  83e108               AND ECX,0x8
610021f8  83c108               ADD ECX,0x8
610021fb  83f801               CMP EAX,0x1
610021fe  1bc0                 SBB EAX,EAX
61002200  83e020               AND EAX,0x20
61002203  0bc8                 OR ECX,EAX
61002205  8d45b4               LEA EAX,[EBP + -0x4c]
61002208  51                   PUSH ECX
61002209  52                   PUSH EDX
6100220a  50                   PUSH EAX
6100220b  8b4db0               MOV ECX,dword ptr [EBP + -0x50]
6100220e  51                   PUSH ECX
6100220f  ff542430             CALL dword ptr [ESP + 0x30]
61002213  85c0                 TEST EAX,EAX
61002215  740c                 JZ 0x61002223
61002217  81c59c000000         ADD EBP,0x9c
6100221d  43                   INC EBX
6100221e  83fb10               CMP EBX,0x10
61002221  72a6                 JC 0x610021c9
61002223  33c0                 XOR EAX,EAX
61002225  5d                   POP EBP
61002226  5f                   POP EDI
61002227  5e                   POP ESI
61002228  5b                   POP EBX
61002229  c21400               RET 0x14
compiler_data_6100222c:
6100222c  db[4] 

; ==== FUNCTION FUN_61002230 entry=61002230 sig=undefined4 __stdcall FUN_61002230(undefined4 param_1, uint param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
61002230  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
61002234  83ec7c               SUB ESP,0x7c
61002237  83c104               ADD ECX,0x4
6100223a  53                   PUSH EBX
6100223b  8d542408             LEA EDX,[ESP + 0x8]
6100223f  56                   PUSH ESI
61002240  57                   PUSH EDI
61002241  8b01                 MOV EAX,dword ptr [ECX]
61002243  55                   PUSH EBP
61002244  8b5904               MOV EBX,dword ptr [ECX + 0x4]
61002247  8b6908               MOV EBP,dword ptr [ECX + 0x8]
6100224a  8902                 MOV dword ptr [EDX],EAX
6100224c  8b410c               MOV EAX,dword ptr [ECX + 0xc]
6100224f  895a04               MOV dword ptr [EDX + 0x4],EBX
61002252  896a08               MOV dword ptr [EDX + 0x8],EBP
61002255  6a20                 PUSH 0x20
61002257  8d4c2438             LEA ECX,[ESP + 0x38]
6100225b  89420c               MOV dword ptr [EDX + 0xc],EAX
6100225e  c744242800000000     MOV dword ptr [ESP + 0x28],0x0
61002266  c744242c10000000     MOV dword ptr [ESP + 0x2c],0x10
6100226e  51                   PUSH ECX
6100226f  8b1544840061         MOV EDX,dword ptr [0x61008444]
61002275  c744243400000000     MOV dword ptr [ESP + 0x34],0x0
6100227d  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
61002285  c74424187c000000     MOV dword ptr [ESP + 0x18],0x7c
6100228d  68d6070000           PUSH 0x7d6
61002292  52                   PUSH EDX
61002293  ff152c930061         CALL dword ptr [0x6100932c]
61002299  8bbc24a0000000       MOV EDI,dword ptr [ESP + 0xa0]
610022a0  6a00                 PUSH 0x0
610022a2  8d4c2414             LEA ECX,[ESP + 0x14]
610022a6  6a00                 PUSH 0x0
610022a8  57                   PUSH EDI
610022a9  51                   PUSH ECX
610022aa  ff9424ac000000       CALL dword ptr [ESP + 0xac]
610022b1  8b9c2490000000       MOV EBX,dword ptr [ESP + 0x90]
610022b8  8bb3ac0b0000         MOV ESI,dword ptr [EBX + 0xbac]
610022be  85f6                 TEST ESI,ESI
610022c0  7451                 JZ 0x61002313
610022c2  f68424a400000004     TEST byte ptr [ESP + 0xa4],0x4
610022ca  7447                 JZ 0x61002313
610022cc  33c0                 XOR EAX,EAX
610022ce  85f6                 TEST ESI,ESI
610022d0  7441                 JZ 0x61002313
610022d2  8d6801               LEA EBP,[EAX + 0x1]
610022d5  8b8ba80b0000         MOV ECX,dword ptr [EBX + 0xba8]
610022db  896c2424             MOV dword ptr [ESP + 0x24],EBP
610022df  6a34                 PUSH 0x34
610022e1  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
610022e4  8b08                 MOV ECX,dword ptr [EAX]
610022e6  03c8                 ADD ECX,EAX
610022e8  8d442438             LEA EAX,[ESP + 0x38]
610022ec  83c104               ADD ECX,0x4
610022ef  51                   PUSH ECX
610022f0  50                   PUSH EAX
610022f1  ff1518920061         CALL dword ptr [0x61009218]
610022f7  8d4c2410             LEA ECX,[ESP + 0x10]
610022fb  6a00                 PUSH 0x0
610022fd  c644246b00           MOV byte ptr [ESP + 0x6b],0x0
61002302  6a00                 PUSH 0x0
61002304  57                   PUSH EDI
61002305  51                   PUSH ECX
61002306  ff9424ac000000       CALL dword ptr [ESP + 0xac]
6100230d  8bc5                 MOV EAX,EBP
6100230f  3bee                 CMP EBP,ESI
61002311  72bf                 JC 0x610022d2
61002313  33c0                 XOR EAX,EAX
61002315  5d                   POP EBP
61002316  5f                   POP EDI
61002317  5e                   POP ESI
61002318  5b                   POP EBX
61002319  83c47c               ADD ESP,0x7c
6100231c  c21800               RET 0x18
compiler_data_6100231f:
6100231f  db[1] 

; ==== FUNCTION FUN_61002320 entry=61002320 sig=undefined4 __thiscall FUN_61002320(void * this, int param_1, int param_2, uint param_3, uint * param_4, uint param_5)
61002320  83ec08               SUB ESP,0x8
61002323  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61002327  53                   PUSH EBX
61002328  894c2404             MOV dword ptr [ESP + 0x4],ECX
6100232c  56                   PUSH ESI
6100232d  57                   PUSH EDI
6100232e  8d0c80               LEA ECX,[EAX + EAX*0x4]
61002331  c1e103               SHL ECX,0x3
61002334  55                   PUSH EBP
61002335  2bc8                 SUB ECX,EAX
61002337  8b742410             MOV ESI,dword ptr [ESP + 0x10]
6100233b  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
61002342  03f0                 ADD ESI,EAX
61002344  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
6100234c  837e7000             CMP dword ptr [ESI + 0x70],0x0
61002350  7575                 JNZ 0x610023c7
61002352  33db                 XOR EBX,EBX
61002354  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
61002358  8b742428             MOV ESI,dword ptr [ESP + 0x28]
6100235c  8d6c387c             LEA EBP,[EAX + EDI*0x1 + 0x7c]
61002360  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
61002364  8b4500               MOV EAX,dword ptr [EBP]
61002367  85c0                 TEST EAX,EAX
61002369  7431                 JZ 0x6100239c
6100236b  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
6100236f  50                   PUSH EAX
61002370  e81bfbffff           CALL 0x61001e90
61002375  83f8ff               CMP EAX,-0x1
61002378  7422                 JZ 0x6100239c
6100237a  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
6100237e  8b542424             MOV EDX,dword ptr [ESP + 0x24]
61002382  51                   PUSH ECX
61002383  56                   PUSH ESI
61002384  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
61002388  52                   PUSH EDX
61002389  50                   PUSH EAX
6100238a  57                   PUSH EDI
6100238b  e890ffffff           CALL 0x61002320
61002390  85c0                 TEST EAX,EAX
61002392  7d08                 JGE 0x6100239c
61002394  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
6100239c  837c241400           CMP dword ptr [ESP + 0x14],0x0
610023a1  7415                 JZ 0x610023b8
610023a3  83c504               ADD EBP,0x4
610023a6  43                   INC EBX
610023a7  83fb10               CMP EBX,0x10
610023aa  72b8                 JC 0x61002364
610023ac  33c0                 XOR EAX,EAX
610023ae  5d                   POP EBP
610023af  5f                   POP EDI
610023b0  5e                   POP ESI
610023b1  5b                   POP EBX
610023b2  83c408               ADD ESP,0x8
610023b5  c21400               RET 0x14
610023b8  b80e017788           MOV EAX,0x8877010e
610023bd  5d                   POP EBP
610023be  5f                   POP EDI
610023bf  5e                   POP ESI
610023c0  5b                   POP EBX
610023c1  83c408               ADD ESP,0x8
610023c4  c21400               RET 0x14
610023c7  837e7800             CMP dword ptr [ESI + 0x78],0x0
610023cb  7435                 JZ 0x61002402
610023cd  8b442424             MOV EAX,dword ptr [ESP + 0x24]
610023d1  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
610023d5  83e002               AND EAX,0x2
610023d8  50                   PUSH EAX
610023d9  8d04bf               LEA EAX,[EDI + EDI*0x4]
610023dc  c1e003               SHL EAX,0x3
610023df  8b542430             MOV EDX,dword ptr [ESP + 0x30]
610023e3  2bc7                 SUB EAX,EDI
610023e5  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
610023e9  8b4c8720             MOV ECX,dword ptr [EDI + EAX*0x4 + 0x20]
610023ed  8b4620               MOV EAX,dword ptr [ESI + 0x20]
610023f0  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
610023f4  51                   PUSH ECX
610023f5  50                   PUSH EAX
610023f6  52                   PUSH EDX
610023f7  56                   PUSH ESI
610023f8  e813550000           CALL 0x61007910
610023fd  83c414               ADD ESP,0x14
61002400  ebaa                 JMP 0x610023ac
61002402  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
61002406  83c304               ADD EBX,0x4
61002409  53                   PUSH EBX
6100240a  6a00                 PUSH 0x0
6100240c  ff15d4910061         CALL dword ptr [0x610091d4]
61002412  85c0                 TEST EAX,EAX
61002414  750f                 JNZ 0x61002425
61002416  b805400080           MOV EAX,0x80004005
6100241b  5d                   POP EBP
6100241c  5f                   POP EDI
6100241d  5e                   POP ESI
6100241e  5b                   POP EBX
6100241f  83c408               ADD ESP,0x8
61002422  c21400               RET 0x14
61002425  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
61002429  8b10                 MOV EDX,dword ptr [EAX]
6100242b  83e102               AND ECX,0x2
6100242e  83f901               CMP ECX,0x1
61002431  1bc9                 SBB ECX,ECX
61002433  83e1fe               AND ECX,0xfffffffe
61002436  83c10d               ADD ECX,0xd
61002439  c1e11a               SHL ECX,0x1a
6100243c  33d1                 XOR EDX,ECX
6100243e  81e2ffffff03         AND EDX,0x3ffffff
61002444  33d1                 XOR EDX,ECX
61002446  33c9                 XOR ECX,ECX
61002448  8a4e20               MOV CL,byte ptr [ESI + 0x20]
6100244b  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
6100244f  33ca                 XOR ECX,EDX
61002451  8910                 MOV dword ptr [EAX],EDX
61002453  81e1ff000000         AND ECX,0xff
61002459  8d34bf               LEA ESI,[EDI + EDI*0x4]
6100245c  c1e603               SHL ESI,0x3
6100245f  33ca                 XOR ECX,EDX
61002461  2bf7                 SUB ESI,EDI
61002463  33d2                 XOR EDX,EDX
61002465  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
61002469  8908                 MOV dword ptr [EAX],ECX
6100246b  8a54b720             MOV DL,byte ptr [EDI + ESI*0x4 + 0x20]
6100246f  c1e208               SHL EDX,0x8
61002472  33d1                 XOR EDX,ECX
61002474  81e200ff0000         AND EDX,0xff00
6100247a  33d1                 XOR EDX,ECX
6100247c  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
61002480  81e1ffff0000         AND ECX,0xffff
61002486  8910                 MOV dword ptr [EAX],EDX
61002488  c1e110               SHL ECX,0x10
6100248b  8d7804               LEA EDI,[EAX + 0x4]
6100248e  33ca                 XOR ECX,EDX
61002490  8b742428             MOV ESI,dword ptr [ESP + 0x28]
61002494  81e10000ff03         AND ECX,0x3ff0000
6100249a  33ca                 XOR ECX,EDX
6100249c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
610024a0  8908                 MOV dword ptr [EAX],ECX
610024a2  8bca                 MOV ECX,EDX
610024a4  c1e902               SHR ECX,0x2
610024a7  f3a5                 MOVSD.REP ES:EDI,ESI
610024a9  8bca                 MOV ECX,EDX
610024ab  53                   PUSH EBX
610024ac  83e103               AND ECX,0x3
610024af  50                   PUSH EAX
610024b0  f3a4                 MOVSB.REP ES:EDI,ESI
610024b2  e859440000           CALL 0x61006910
610024b7  83c408               ADD ESP,0x8
610024ba  85c0                 TEST EAX,EAX
610024bc  0f85eafeffff         JNZ 0x610023ac
610024c2  b80e017788           MOV EAX,0x8877010e
610024c7  5d                   POP EBP
610024c8  5f                   POP EDI
610024c9  5e                   POP ESI
610024ca  5b                   POP EBX
610024cb  83c408               ADD ESP,0x8
610024ce  c21400               RET 0x14
compiler_data_610024d1:
610024d1  db[15] 

; ==== FUNCTION FUN_610024e0 entry=610024e0 sig=int __stdcall FUN_610024e0(void * param_1, uint param_2, uint param_3, uint param_4, uint * param_5, uint param_6)
610024e0  83ec04               SUB ESP,0x4
610024e3  c744240000000000     MOV dword ptr [ESP],0x0
610024eb  53                   PUSH EBX
610024ec  56                   PUSH ESI
610024ed  8b742410             MOV ESI,dword ptr [ESP + 0x10]
610024f1  57                   PUSH EDI
610024f2  55                   PUSH EBP
610024f3  8b460c               MOV EAX,dword ptr [ESI + 0xc]
610024f6  39868c0b0000         CMP dword ptr [ESI + 0xb8c],EAX
610024fc  730f                 JNC 0x6100250d
610024fe  b80e017788           MOV EAX,0x8877010e
61002503  5d                   POP EBP
61002504  5f                   POP EDI
61002505  5e                   POP ESI
61002506  5b                   POP EBX
61002507  83c404               ADD ESP,0x4
6100250a  c21800               RET 0x18
6100250d  817c242c04020000     CMP dword ptr [ESP + 0x2c],0x204
61002515  760f                 JBE 0x61002526
61002517  b857000780           MOV EAX,0x80070057
6100251c  5d                   POP EBP
6100251d  5f                   POP EDI
6100251e  5e                   POP ESI
6100251f  5b                   POP EBX
61002520  83c404               ADD ESP,0x4
61002523  c21800               RET 0x18
61002526  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
6100252b  750f                 JNZ 0x6100253c
6100252d  b896007788           MOV EAX,0x88770096
61002532  5d                   POP EBP
61002533  5f                   POP EDI
61002534  5e                   POP ESI
61002535  5b                   POP EBX
61002536  83c404               ADD ESP,0x4
61002539  c21800               RET 0x18
6100253c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
61002540  8bce                 MOV ECX,ESI
61002542  50                   PUSH EAX
61002543  e848f9ffff           CALL 0x61001e90
61002548  83f8ff               CMP EAX,-0x1
6100254b  8bd8                 MOV EBX,EAX
6100254d  0f8488000000         JZ 0x610025db
61002553  8d049b               LEA EAX,[EBX + EBX*0x4]
61002556  c1e003               SHL EAX,0x3
61002559  2bc3                 SUB EAX,EBX
6100255b  837c867800           CMP dword ptr [ESI + EAX*0x4 + 0x78],0x0
61002560  7479                 JZ 0x610025db
61002562  33ed                 XOR EBP,EBP
61002564  8d7e20               LEA EDI,[ESI + 0x20]
61002567  837f5400             CMP dword ptr [EDI + 0x54],0x0
6100256b  743f                 JZ 0x610025ac
6100256d  8b07                 MOV EAX,dword ptr [EDI]
6100256f  3944241c             CMP dword ptr [ESP + 0x1c],EAX
61002573  7437                 JZ 0x610025ac
61002575  837c242000           CMP dword ptr [ESP + 0x20],0x0
6100257a  7506                 JNZ 0x61002582
6100257c  837f5001             CMP dword ptr [EDI + 0x50],0x1
61002580  7406                 JZ 0x61002588
61002582  39442420             CMP dword ptr [ESP + 0x20],EAX
61002586  7524                 JNZ 0x610025ac
61002588  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
6100258c  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
61002590  8b542424             MOV EDX,dword ptr [ESP + 0x24]
61002594  50                   PUSH EAX
61002595  51                   PUSH ECX
61002596  52                   PUSH EDX
61002597  55                   PUSH EBP
61002598  8bce                 MOV ECX,ESI
6100259a  53                   PUSH EBX
6100259b  e880fdffff           CALL 0x61002320
610025a0  85c0                 TEST EAX,EAX
610025a2  7c3c                 JL 0x610025e0
610025a4  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
610025ac  81c79c000000         ADD EDI,0x9c
610025b2  45                   INC EBP
610025b3  83fd10               CMP EBP,0x10
610025b6  72af                 JC 0x61002567
610025b8  837c241000           CMP dword ptr [ESP + 0x10],0x0
610025bd  740d                 JZ 0x610025cc
610025bf  8b460c               MOV EAX,dword ptr [ESI + 0xc]
610025c2  5d                   POP EBP
610025c3  5f                   POP EDI
610025c4  5e                   POP ESI
610025c5  5b                   POP EBX
610025c6  83c404               ADD ESP,0x4
610025c9  c21800               RET 0x18
610025cc  b896007788           MOV EAX,0x88770096
610025d1  5d                   POP EBP
610025d2  5f                   POP EDI
610025d3  5e                   POP ESI
610025d4  5b                   POP EBX
610025d5  83c404               ADD ESP,0x4
610025d8  c21800               RET 0x18
610025db  b896007788           MOV EAX,0x88770096
610025e0  5d                   POP EBP
610025e1  5f                   POP EDI
610025e2  5e                   POP ESI
610025e3  5b                   POP EBX
610025e4  83c404               ADD ESP,0x4
610025e7  c21800               RET 0x18
compiler_data_610025ea:
610025ea  db[6] 

; ==== FUNCTION FUN_610025f0 entry=610025f0 sig=undefined4 __stdcall FUN_610025f0(void * param_1, uint * param_2, uint * param_3, uint param_4, undefined4 * param_5, uint * param_6)
610025f0  53                   PUSH EBX
610025f1  56                   PUSH ESI
610025f2  8b742418             MOV ESI,dword ptr [ESP + 0x18]
610025f6  57                   PUSH EDI
610025f7  55                   PUSH EBP
610025f8  bf01000000           MOV EDI,0x1
610025fd  f7c602000000         TEST ESI,0x2
61002603  742a                 JZ 0x6100262f
61002605  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
61002609  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
6100260d  8b08                 MOV ECX,dword ptr [EAX]
6100260f  51                   PUSH ECX
61002610  8bcd                 MOV ECX,EBP
61002612  e879f8ffff           CALL 0x61001e90
61002617  83f8ff               CMP EAX,-0x1
6100261a  740f                 JZ 0x6100262b
6100261c  8d0c80               LEA ECX,[EAX + EAX*0x4]
6100261f  c1e103               SHL ECX,0x3
61002622  2bc8                 SUB ECX,EAX
61002624  837c8d7000           CMP dword ptr [EBP + ECX*0x4 + 0x70],0x0
61002629  7508                 JNZ 0x61002633
6100262b  33ff                 XOR EDI,EDI
6100262d  eb04                 JMP 0x61002633
6100262f  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
61002633  f7c604000000         TEST ESI,0x4
61002639  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
6100263d  7424                 JZ 0x61002663
6100263f  8b03                 MOV EAX,dword ptr [EBX]
61002641  85c0                 TEST EAX,EAX
61002643  741e                 JZ 0x61002663
61002645  50                   PUSH EAX
61002646  8bcd                 MOV ECX,EBP
61002648  e843f8ffff           CALL 0x61001e90
6100264d  83f8ff               CMP EAX,-0x1
61002650  740f                 JZ 0x61002661
61002652  8d0c80               LEA ECX,[EAX + EAX*0x4]
61002655  c1e103               SHL ECX,0x3
61002658  2bc8                 SUB ECX,EAX
6100265a  837c8d7000           CMP dword ptr [EBP + ECX*0x4 + 0x70],0x0
6100265f  7502                 JNZ 0x61002663
61002661  33ff                 XOR EDI,EDI
61002663  85ff                 TEST EDI,EDI
61002665  750c                 JNZ 0x61002673
61002667  b896007788           MOV EAX,0x88770096
6100266c  5d                   POP EBP
6100266d  5f                   POP EDI
6100266e  5e                   POP ESI
6100266f  5b                   POP EBX
61002670  c21800               RET 0x18
61002673  8bc6                 MOV EAX,ESI
61002675  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
61002679  83e008               AND EAX,0x8
6100267c  8b542428             MOV EDX,dword ptr [ESP + 0x28]
61002680  50                   PUSH EAX
61002681  56                   PUSH ESI
61002682  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
61002686  53                   PUSH EBX
61002687  51                   PUSH ECX
61002688  52                   PUSH EDX
61002689  50                   PUSH EAX
6100268a  e831540000           CALL 0x61007ac0
6100268f  83c418               ADD ESP,0x18
61002692  5d                   POP EBP
61002693  5f                   POP EDI
61002694  5e                   POP ESI
61002695  5b                   POP EBX
61002696  c21800               RET 0x18
compiler_data_61002699:
61002699  db[7] 

; ==== FUNCTION FUN_610026a0 entry=610026a0 sig=undefined4 __stdcall FUN_610026a0(void * param_1, uint param_2, LPCSTR param_3, LPCSTR param_4, uint param_5)
610026a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
610026a4  53                   PUSH EBX
610026a5  56                   PUSH ESI
610026a6  57                   PUSH EDI
610026a7  8b742410             MOV ESI,dword ptr [ESP + 0x10]
610026ab  55                   PUSH EBP
610026ac  50                   PUSH EAX
610026ad  8bce                 MOV ECX,ESI
610026af  e8dcf7ffff           CALL 0x61001e90
610026b4  83f8ff               CMP EAX,-0x1
610026b7  750c                 JNZ 0x610026c5
610026b9  b896007788           MOV EAX,0x88770096
610026be  5d                   POP EBP
610026bf  5f                   POP EDI
610026c0  5e                   POP ESI
610026c1  5b                   POP EBX
610026c2  c21400               RET 0x14
610026c5  8d0c80               LEA ECX,[EAX + EAX*0x4]
610026c8  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
610026cc  c1e103               SHL ECX,0x3
610026cf  2bc8                 SUB ECX,EAX
610026d1  396c8e70             CMP dword ptr [ESI + ECX*0x4 + 0x70],EBP
610026d5  8d3c8e               LEA EDI,[ESI + ECX*0x4]
610026d8  740c                 JZ 0x610026e6
610026da  b896007788           MOV EAX,0x88770096
610026df  5d                   POP EBP
610026e0  5f                   POP EDI
610026e1  5e                   POP ESI
610026e2  5b                   POP EBX
610026e3  c21400               RET 0x14
610026e6  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
610026ea  6a14                 PUSH 0x14
610026ec  53                   PUSH EBX
610026ed  8d4724               LEA EAX,[EDI + 0x24]
610026f0  50                   PUSH EAX
610026f1  8b3518920061         MOV ESI,dword ptr [0x61009218]
610026f7  ffd6                 CALL ESI
610026f9  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
610026fd  6a34                 PUSH 0x34
610026ff  51                   PUSH ECX
61002700  8d4738               LEA EAX,[EDI + 0x38]
61002703  50                   PUSH EAX
61002704  ffd6                 CALL ESI
61002706  6a5c                 PUSH 0x5c
61002708  6a00                 PUSH 0x0
6100270a  ff15d4910061         CALL dword ptr [0x610091d4]
61002710  8bf0                 MOV ESI,EAX
61002712  85f6                 TEST ESI,ESI
61002714  750c                 JNZ 0x61002722
61002716  b80e000780           MOV EAX,0x8007000e
6100271b  5d                   POP EBP
6100271c  5f                   POP EDI
6100271d  5e                   POP ESI
6100271e  5b                   POP EBX
6100271f  c21400               RET 0x14
61002722  8b06                 MOV EAX,dword ptr [ESI]
61002724  25ffffff03           AND EAX,0x3ffffff
61002729  0d0000001c           OR EAX,0x1c000000
6100272e  8906                 MOV dword ptr [ESI],EAX
61002730  2500ffffff           AND EAX,0xffffff00
61002735  c746040f000000       MOV dword ptr [ESI + 0x4],0xf
6100273c  8906                 MOV dword ptr [ESI],EAX
6100273e  896e08               MOV dword ptr [ESI + 0x8],EBP
61002741  25ff00ffff           AND EAX,0xffff00ff
61002746  8b4f20               MOV ECX,dword ptr [EDI + 0x20]
61002749  53                   PUSH EBX
6100274a  8d5644               LEA EDX,[ESI + 0x44]
6100274d  52                   PUSH EDX
6100274e  8b3d0c920061         MOV EDI,dword ptr [0x6100920c]
61002754  8906                 MOV dword ptr [ESI],EAX
61002756  894e0c               MOV dword ptr [ESI + 0xc],ECX
61002759  25ffff58fc           AND EAX,0xfc58ffff
6100275e  0d00005800           OR EAX,0x580000
61002763  8906                 MOV dword ptr [ESI],EAX
61002765  ffd7                 CALL EDI
61002767  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
6100276b  8d4610               LEA EAX,[ESI + 0x10]
6100276e  51                   PUSH ECX
6100276f  50                   PUSH EAX
61002770  ffd7                 CALL EDI
61002772  6a5c                 PUSH 0x5c
61002774  56                   PUSH ESI
61002775  e896410000           CALL 0x61006910
6100277a  83c408               ADD ESP,0x8
6100277d  33c0                 XOR EAX,EAX
6100277f  5d                   POP EBP
61002780  5f                   POP EDI
61002781  5e                   POP ESI
61002782  5b                   POP EBX
61002783  c21400               RET 0x14
compiler_data_61002786:
61002786  db[10] 

; ==== FUNCTION FUN_61002790 entry=61002790 sig=undefined4 __stdcall FUN_61002790(int param_1, LPSTR param_2, uint * param_3)
61002790  53                   PUSH EBX
61002791  56                   PUSH ESI
61002792  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
61002796  57                   PUSH EDI
61002797  837b0400             CMP dword ptr [EBX + 0x4],0x0
6100279b  750b                 JNZ 0x610027a8
6100279d  b8aa007788           MOV EAX,0x887700aa
610027a2  5f                   POP EDI
610027a3  5e                   POP ESI
610027a4  5b                   POP EBX
610027a5  c20c00               RET 0xc
610027a8  837b0800             CMP dword ptr [EBX + 0x8],0x0
610027ac  740b                 JZ 0x610027b9
610027ae  b801400080           MOV EAX,0x80004001
610027b3  5f                   POP EDI
610027b4  5e                   POP ESI
610027b5  5b                   POP EBX
610027b6  c20c00               RET 0xc
610027b9  81c3600a0000         ADD EBX,0xa60
610027bf  803b00               CMP byte ptr [EBX],0x0
610027c2  750b                 JNZ 0x610027cf
610027c4  b805400080           MOV EAX,0x80004005
610027c9  5f                   POP EDI
610027ca  5e                   POP ESI
610027cb  5b                   POP EBX
610027cc  c20c00               RET 0xc
610027cf  53                   PUSH EBX
610027d0  ff1514920061         CALL dword ptr [0x61009214]
610027d6  8d7801               LEA EDI,[EAX + 0x1]
610027d9  8b742418             MOV ESI,dword ptr [ESP + 0x18]
610027dd  393e                 CMP dword ptr [ESI],EDI
610027df  730d                 JNC 0x610027ee
610027e1  b81e007788           MOV EAX,0x8877001e
610027e6  893e                 MOV dword ptr [ESI],EDI
610027e8  5f                   POP EDI
610027e9  5e                   POP ESI
610027ea  5b                   POP EBX
610027eb  c20c00               RET 0xc
610027ee  8b442414             MOV EAX,dword ptr [ESP + 0x14]
610027f2  85c0                 TEST EAX,EAX
610027f4  740a                 JZ 0x61002800
610027f6  53                   PUSH EBX
610027f7  50                   PUSH EAX
610027f8  ff150c920061         CALL dword ptr [0x6100920c]
610027fe  893e                 MOV dword ptr [ESI],EDI
61002800  33c0                 XOR EAX,EAX
61002802  5f                   POP EDI
61002803  5e                   POP ESI
61002804  5b                   POP EBX
61002805  c20c00               RET 0xc
compiler_data_61002808:
61002808  db[8] 

; ==== FUNCTION FUN_61002810 entry=61002810 sig=undefined4 __stdcall FUN_61002810(int param_1, LPCSTR param_2, uint * param_3, uint param_4)
61002810  53                   PUSH EBX
61002811  56                   PUSH ESI
61002812  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
61002816  57                   PUSH EDI
61002817  55                   PUSH EBP
61002818  8bb3b00b0000         MOV ESI,dword ptr [EBX + 0xbb0]
6100281e  3bb3ac0b0000         CMP ESI,dword ptr [EBX + 0xbac]
61002824  7552                 JNZ 0x61002878
61002826  8d04b540000000       LEA EAX,[ESI*0x4 + 0x40]
6100282d  83c610               ADD ESI,0x10
61002830  50                   PUSH EAX
61002831  89b3b00b0000         MOV dword ptr [EBX + 0xbb0],ESI
61002837  6a00                 PUSH 0x0
61002839  ff15d4910061         CALL dword ptr [0x610091d4]
6100283f  8be8                 MOV EBP,EAX
61002841  85ed                 TEST EBP,EBP
61002843  0f84a1000000         JZ 0x610028ea
61002849  8b83a80b0000         MOV EAX,dword ptr [EBX + 0xba8]
6100284f  85c0                 TEST EAX,EAX
61002851  741f                 JZ 0x61002872
61002853  8b93ac0b0000         MOV EDX,dword ptr [EBX + 0xbac]
61002859  8bfd                 MOV EDI,EBP
6100285b  8bf0                 MOV ESI,EAX
6100285d  8bca                 MOV ECX,EDX
6100285f  c1e902               SHR ECX,0x2
61002862  f3a5                 MOVSD.REP ES:EDI,ESI
61002864  8bca                 MOV ECX,EDX
61002866  50                   PUSH EAX
61002867  83e103               AND ECX,0x3
6100286a  f3a4                 MOVSB.REP ES:EDI,ESI
6100286c  ff15d8910061         CALL dword ptr [0x610091d8]
61002872  89aba80b0000         MOV dword ptr [EBX + 0xba8],EBP
61002878  8b442418             MOV EAX,dword ptr [ESP + 0x18]
6100287c  8b2d14920061         MOV EBP,dword ptr [0x61009214]
61002882  50                   PUSH EAX
61002883  ffd5                 CALL EBP
61002885  8b93a80b0000         MOV EDX,dword ptr [EBX + 0xba8]
6100288b  8b8bac0b0000         MOV ECX,dword ptr [EBX + 0xbac]
61002891  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
61002895  8d348a               LEA ESI,[EDX + ECX*0x4]
61002898  8d440501             LEA EAX,[EBP + EAX*0x1 + 0x1]
6100289c  83c004               ADD EAX,0x4
6100289f  50                   PUSH EAX
610028a0  6a00                 PUSH 0x0
610028a2  ff15d4910061         CALL dword ptr [0x610091d4]
610028a8  8bd0                 MOV EDX,EAX
610028aa  8906                 MOV dword ptr [ESI],EAX
610028ac  85d2                 TEST EDX,EDX
610028ae  744f                 JZ 0x610028ff
610028b0  8d7a04               LEA EDI,[EDX + 0x4]
610028b3  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
610028b7  8bcd                 MOV ECX,EBP
610028b9  892a                 MOV dword ptr [EDX],EBP
610028bb  c1e902               SHR ECX,0x2
610028be  f3a5                 MOVSD.REP ES:EDI,ESI
610028c0  8bcd                 MOV ECX,EBP
610028c2  83e103               AND ECX,0x3
610028c5  f3a4                 MOVSB.REP ES:EDI,ESI
610028c7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
610028cb  50                   PUSH EAX
610028cc  8d042a               LEA EAX,[EDX + EBP*0x1]
610028cf  83c004               ADD EAX,0x4
610028d2  8b2d0c920061         MOV EBP,dword ptr [0x6100920c]
610028d8  50                   PUSH EAX
610028d9  ffd5                 CALL EBP
610028db  33c0                 XOR EAX,EAX
610028dd  5d                   POP EBP
610028de  5f                   POP EDI
610028df  ff83ac0b0000         INC dword ptr [EBX + 0xbac]
610028e5  5e                   POP ESI
610028e6  5b                   POP EBX
610028e7  c21000               RET 0x10
610028ea  83ee10               SUB ESI,0x10
610028ed  b80e000780           MOV EAX,0x8007000e
610028f2  5d                   POP EBP
610028f3  89b3b00b0000         MOV dword ptr [EBX + 0xbb0],ESI
610028f9  5f                   POP EDI
610028fa  5e                   POP ESI
610028fb  5b                   POP EBX
610028fc  c21000               RET 0x10
610028ff  b80e000780           MOV EAX,0x8007000e
61002904  5d                   POP EBP
61002905  5f                   POP EDI
61002906  5e                   POP ESI
61002907  5b                   POP EBX
61002908  c21000               RET 0x10
compiler_data_6100290b:
6100290b  db[5] 

; ==== FUNCTION FUN_61002910 entry=61002910 sig=undefined4 __stdcall FUN_61002910(void)
61002910  b801400080           MOV EAX,0x80004001
61002915  c21000               RET 0x10
compiler_data_61002918:
61002918  db[8] 

; ==== FUNCTION FUN_61002920 entry=61002920 sig=undefined4 __stdcall FUN_61002920(int param_1, uint param_2)
61002920  6a0c                 PUSH 0xc
61002922  6a00                 PUSH 0x0
61002924  ff15d4910061         CALL dword ptr [0x610091d4]
6100292a  85c0                 TEST EAX,EAX
6100292c  7453                 JZ 0x61002981
6100292e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
61002932  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
61002936  89511c               MOV dword ptr [ECX + 0x1c],EDX
61002939  8b08                 MOV ECX,dword ptr [EAX]
6100293b  81e1ffffff03         AND ECX,0x3ffffff
61002941  81c90000001c         OR ECX,0x1c000000
61002947  8908                 MOV dword ptr [EAX],ECX
61002949  81e100ffffff         AND ECX,0xffffff00
6100294f  c7400423000000       MOV dword ptr [EAX + 0x4],0x23
61002956  8908                 MOV dword ptr [EAX],ECX
61002958  895008               MOV dword ptr [EAX + 0x8],EDX
6100295b  81e1ff00ffff         AND ECX,0xffff00ff
61002961  6a0c                 PUSH 0xc
61002963  50                   PUSH EAX
61002964  8908                 MOV dword ptr [EAX],ECX
61002966  81e1ffff08fc         AND ECX,0xfc08ffff
6100296c  81c900000800         OR ECX,0x80000
61002972  8908                 MOV dword ptr [EAX],ECX
61002974  e8973f0000           CALL 0x61006910
61002979  83c408               ADD ESP,0x8
6100297c  33c0                 XOR EAX,EAX
6100297e  c20800               RET 0x8
61002981  b80e000780           MOV EAX,0x8007000e
61002986  c20800               RET 0x8
compiler_data_61002989:
61002989  db[7] 

; ==== FUNCTION FUN_61002990 entry=61002990 sig=undefined4 __stdcall FUN_61002990(void * param_1, uint param_2, undefined4 * param_3)
61002990  8b442408             MOV EAX,dword ptr [ESP + 0x8]
61002994  53                   PUSH EBX
61002995  56                   PUSH ESI
61002996  57                   PUSH EDI
61002997  8b742410             MOV ESI,dword ptr [ESP + 0x10]
6100299b  50                   PUSH EAX
6100299c  8bce                 MOV ECX,ESI
6100299e  e8edf4ffff           CALL 0x61001e90
610029a3  83f8ff               CMP EAX,-0x1
610029a6  744a                 JZ 0x610029f2
610029a8  8d0c80               LEA ECX,[EAX + EAX*0x4]
610029ab  c1e103               SHL ECX,0x3
610029ae  2bc8                 SUB ECX,EAX
610029b0  8d1c8e               LEA EBX,[ESI + ECX*0x4]
610029b3  837b7000             CMP dword ptr [EBX + 0x70],0x0
610029b7  7439                 JZ 0x610029f2
610029b9  b964000000           MOV ECX,0x64
610029be  a1c8870061           MOV EAX,[0x610087c8]
610029c3  2bd2                 SUB EDX,EDX
610029c5  81c6800b0000         ADD ESI,0xb80
610029cb  f7f1                 DIV ECX
610029cd  b907000000           MOV ECX,0x7
610029d2  894614               MOV dword ptr [ESI + 0x14],EAX
610029d5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
610029d9  8bf8                 MOV EDI,EAX
610029db  f3a5                 MOVSD.REP ES:EDI,ESI
610029dd  837b7800             CMP dword ptr [EBX + 0x78],0x0
610029e1  7407                 JZ 0x610029ea
610029e3  c7401801000000       MOV dword ptr [EAX + 0x18],0x1
610029ea  33c0                 XOR EAX,EAX
610029ec  5f                   POP EDI
610029ed  5e                   POP ESI
610029ee  5b                   POP EBX
610029ef  c20c00               RET 0xc
610029f2  b896007788           MOV EAX,0x88770096
610029f7  5f                   POP EDI
610029f8  5e                   POP ESI
610029f9  5b                   POP EBX
610029fa  c20c00               RET 0xc
compiler_data_610029fd:
610029fd  db[3] 

; ==== FUNCTION FUN_61002a00 entry=61002a00 sig=undefined4 __stdcall FUN_61002a00(void * param_1, uint param_2, undefined4 * param_3)
61002a00  56                   PUSH ESI
61002a01  57                   PUSH EDI
61002a02  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
61002a06  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
61002a0a  57                   PUSH EDI
61002a0b  8bce                 MOV ECX,ESI
61002a0d  e87ef4ffff           CALL 0x61001e90
61002a12  83f8ff               CMP EAX,-0x1
61002a15  7437                 JZ 0x61002a4e
61002a17  8d0c80               LEA ECX,[EAX + EAX*0x4]
61002a1a  c1e103               SHL ECX,0x3
61002a1d  2bc8                 SUB ECX,EAX
61002a1f  8d048e               LEA EAX,[ESI + ECX*0x4]
61002a22  83787000             CMP dword ptr [EAX + 0x70],0x0
61002a26  7426                 JZ 0x61002a4e
61002a28  83787800             CMP dword ptr [EAX + 0x78],0x0
61002a2c  750a                 JNZ 0x61002a38
61002a2e  b896007788           MOV EAX,0x88770096
61002a33  5f                   POP EDI
61002a34  5e                   POP ESI
61002a35  c20c00               RET 0xc
61002a38  57                   PUSH EDI
61002a39  e852530000           CALL 0x61007d90
61002a3e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
61002a42  83c404               ADD ESP,0x4
61002a45  5f                   POP EDI
61002a46  8901                 MOV dword ptr [ECX],EAX
61002a48  33c0                 XOR EAX,EAX
61002a4a  5e                   POP ESI
61002a4b  c20c00               RET 0xc
61002a4e  b896007788           MOV EAX,0x88770096
61002a53  5f                   POP EDI
61002a54  5e                   POP ESI
61002a55  c20c00               RET 0xc
compiler_data_61002a58:
61002a58  db[8] 

; ==== FUNCTION FUN_61002a60 entry=61002a60 sig=undefined4 __stdcall FUN_61002a60(void * param_1, uint param_2, uint param_3)
61002a60  8b442408             MOV EAX,dword ptr [ESP + 0x8]
61002a64  83ec10               SUB ESP,0x10
61002a67  53                   PUSH EBX
61002a68  56                   PUSH ESI
61002a69  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
61002a6d  57                   PUSH EDI
61002a6e  55                   PUSH EBP
61002a6f  8bce                 MOV ECX,ESI
61002a71  50                   PUSH EAX
61002a72  e819f4ffff           CALL 0x61001e90
61002a77  8bf8                 MOV EDI,EAX
61002a79  8bce                 MOV ECX,ESI
61002a7b  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
61002a7f  50                   PUSH EAX
61002a80  e80bf4ffff           CALL 0x61001e90
61002a85  83ffff               CMP EDI,-0x1
61002a88  0f8442010000         JZ 0x61002bd0
61002a8e  8d0cbf               LEA ECX,[EDI + EDI*0x4]
61002a91  c1e103               SHL ECX,0x3
61002a94  2bcf                 SUB ECX,EDI
61002a96  c1e102               SHL ECX,0x2
61002a99  894c2410             MOV dword ptr [ESP + 0x10],ECX
61002a9d  837c317001           CMP dword ptr [ECX + ESI*0x1 + 0x70],0x1
61002aa2  0f8428010000         JZ 0x61002bd0
61002aa8  83f8ff               CMP EAX,-0x1
61002aab  0f8410010000         JZ 0x61002bc1
61002ab1  8d0c80               LEA ECX,[EAX + EAX*0x4]
61002ab4  c1e103               SHL ECX,0x3
61002ab7  2bc8                 SUB ECX,EAX
61002ab9  8d2c8e               LEA EBP,[ESI + ECX*0x4]
61002abc  837d7000             CMP dword ptr [EBP + 0x70],0x0
61002ac0  0f84fb000000         JZ 0x61002bc1
61002ac6  33db                 XOR EBX,EBX
61002ac8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61002acc  8b4d20               MOV ECX,dword ptr [EBP + 0x20]
61002acf  8d44327c             LEA EAX,[EDX + ESI*0x1 + 0x7c]
61002ad3  8bd0                 MOV EDX,EAX
61002ad5  390a                 CMP dword ptr [EDX],ECX
61002ad7  7428                 JZ 0x61002b01
61002ad9  83c204               ADD EDX,0x4
61002adc  43                   INC EBX
61002add  83fb10               CMP EBX,0x10
61002ae0  72f3                 JC 0x61002ad5
61002ae2  33db                 XOR EBX,EBX
61002ae4  833800               CMP dword ptr [EAX],0x0
61002ae7  7427                 JZ 0x61002b10
61002ae9  83c004               ADD EAX,0x4
61002aec  43                   INC EBX
61002aed  83fb10               CMP EBX,0x10
61002af0  72f2                 JC 0x61002ae4
61002af2  b805400080           MOV EAX,0x80004005
61002af7  5d                   POP EBP
61002af8  5f                   POP EDI
61002af9  5e                   POP ESI
61002afa  5b                   POP EBX
61002afb  83c410               ADD ESP,0x10
61002afe  c20c00               RET 0xc
61002b01  b896007788           MOV EAX,0x88770096
61002b06  5d                   POP EBP
61002b07  5f                   POP EDI
61002b08  5e                   POP ESI
61002b09  5b                   POP EBX
61002b0a  83c410               ADD ESP,0x10
61002b0d  c20c00               RET 0xc
61002b10  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61002b14  6a0c                 PUSH 0xc
61002b16  c744241807000000     MOV dword ptr [ESP + 0x18],0x7
61002b1e  8b443220             MOV EAX,dword ptr [EDX + ESI*0x1 + 0x20]
61002b22  894c2420             MOV dword ptr [ESP + 0x20],ECX
61002b26  8d4c2418             LEA ECX,[ESP + 0x18]
61002b2a  8944241c             MOV dword ptr [ESP + 0x1c],EAX
61002b2e  51                   PUSH ECX
61002b2f  57                   PUSH EDI
61002b30  8bce                 MOV ECX,ESI
61002b32  e819efffff           CALL 0x61001a50
61002b37  8b4d20               MOV ECX,dword ptr [EBP + 0x20]
61002b3a  8d04bf               LEA EAX,[EDI + EDI*0x4]
61002b3d  c1e003               SHL EAX,0x3
61002b40  6a10                 PUSH 0x10
61002b42  2bc7                 SUB EAX,EDI
61002b44  6a00                 PUSH 0x0
61002b46  03c3                 ADD EAX,EBX
61002b48  894c867c             MOV dword ptr [ESI + EAX*0x4 + 0x7c],ECX
61002b4c  ff15d4910061         CALL dword ptr [0x610091d4]
61002b52  85c0                 TEST EAX,EAX
61002b54  745c                 JZ 0x61002bb2
61002b56  8b08                 MOV ECX,dword ptr [EAX]
61002b58  81e1ffffff03         AND ECX,0x3ffffff
61002b5e  81c90000001c         OR ECX,0x1c000000
61002b64  8908                 MOV dword ptr [EAX],ECX
61002b66  81e100ffffff         AND ECX,0xffffff00
61002b6c  8d542414             LEA EDX,[ESP + 0x14]
61002b70  8908                 MOV dword ptr [EAX],ECX
61002b72  81e1ff00ffff         AND ECX,0xffff00ff
61002b78  8d7004               LEA ESI,[EAX + 0x4]
61002b7b  8908                 MOV dword ptr [EAX],ECX
61002b7d  81e1ffff0cfc         AND ECX,0xfc0cffff
61002b83  81c900000c00         OR ECX,0xc0000
61002b89  8908                 MOV dword ptr [EAX],ECX
61002b8b  8b0a                 MOV ECX,dword ptr [EDX]
61002b8d  6a10                 PUSH 0x10
61002b8f  890e                 MOV dword ptr [ESI],ECX
61002b91  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
61002b94  50                   PUSH EAX
61002b95  895e04               MOV dword ptr [ESI + 0x4],EBX
61002b98  8b5208               MOV EDX,dword ptr [EDX + 0x8]
61002b9b  895608               MOV dword ptr [ESI + 0x8],EDX
61002b9e  e86d3d0000           CALL 0x61006910
61002ba3  83c408               ADD ESP,0x8
61002ba6  33c0                 XOR EAX,EAX
61002ba8  5d                   POP EBP
61002ba9  5f                   POP EDI
61002baa  5e                   POP ESI
61002bab  5b                   POP EBX
61002bac  83c410               ADD ESP,0x10
61002baf  c20c00               RET 0xc
61002bb2  b80e000780           MOV EAX,0x8007000e
61002bb7  5d                   POP EBP
61002bb8  5f                   POP EDI
61002bb9  5e                   POP ESI
61002bba  5b                   POP EBX
61002bbb  83c410               ADD ESP,0x10
61002bbe  c20c00               RET 0xc
61002bc1  b896007788           MOV EAX,0x88770096
61002bc6  5d                   POP EBP
61002bc7  5f                   POP EDI
61002bc8  5e                   POP ESI
61002bc9  5b                   POP EBX
61002bca  83c410               ADD ESP,0x10
61002bcd  c20c00               RET 0xc
61002bd0  b896007788           MOV EAX,0x88770096
61002bd5  5d                   POP EBP
61002bd6  5f                   POP EDI
61002bd7  5e                   POP ESI
61002bd8  5b                   POP EBX
61002bd9  83c410               ADD ESP,0x10
61002bdc  c20c00               RET 0xc
compiler_data_61002bdf:
61002bdf  db[1] 

; ==== FUNCTION FUN_61002be0 entry=61002be0 sig=undefined4 __stdcall FUN_61002be0(void * param_1, uint param_2, uint param_3)
61002be0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
61002be4  83ec0c               SUB ESP,0xc
61002be7  53                   PUSH EBX
61002be8  56                   PUSH ESI
61002be9  8b742418             MOV ESI,dword ptr [ESP + 0x18]
61002bed  57                   PUSH EDI
61002bee  55                   PUSH EBP
61002bef  8bce                 MOV ECX,ESI
61002bf1  50                   PUSH EAX
61002bf2  e899f2ffff           CALL 0x61001e90
61002bf7  8bf8                 MOV EDI,EAX
61002bf9  8bce                 MOV ECX,ESI
61002bfb  8b442428             MOV EAX,dword ptr [ESP + 0x28]
61002bff  50                   PUSH EAX
61002c00  e88bf2ffff           CALL 0x61001e90
61002c05  83ffff               CMP EDI,-0x1
61002c08  0f841c010000         JZ 0x61002d2a
61002c0e  8d0cbf               LEA ECX,[EDI + EDI*0x4]
61002c11  c1e103               SHL ECX,0x3
61002c14  2bcf                 SUB ECX,EDI
61002c16  8d2c8d00000000       LEA EBP,[ECX*0x4 + 0x0]
61002c1d  8d543500             LEA EDX,[EBP + ESI*0x1]
61002c21  837a7001             CMP dword ptr [EDX + 0x70],0x1
61002c25  0f84ff000000         JZ 0x61002d2a
61002c2b  83f8ff               CMP EAX,-0x1
61002c2e  0f84e7000000         JZ 0x61002d1b
61002c34  8d0c80               LEA ECX,[EAX + EAX*0x4]
61002c37  c1e103               SHL ECX,0x3
61002c3a  2bc8                 SUB ECX,EAX
61002c3c  8d0c8e               LEA ECX,[ESI + ECX*0x4]
61002c3f  83797000             CMP dword ptr [ECX + 0x70],0x0
61002c43  0f84d2000000         JZ 0x61002d1b
61002c49  33db                 XOR EBX,EBX
61002c4b  8d44357c             LEA EAX,[EBP + ESI*0x1 + 0x7c]
61002c4f  8b4920               MOV ECX,dword ptr [ECX + 0x20]
61002c52  3908                 CMP dword ptr [EAX],ECX
61002c54  7418                 JZ 0x61002c6e
61002c56  83c004               ADD EAX,0x4
61002c59  43                   INC EBX
61002c5a  83fb10               CMP EBX,0x10
61002c5d  72f3                 JC 0x61002c52
61002c5f  b896007788           MOV EAX,0x88770096
61002c64  5d                   POP EBP
61002c65  5f                   POP EDI
61002c66  5e                   POP ESI
61002c67  5b                   POP EBX
61002c68  83c40c               ADD ESP,0xc
61002c6b  c20c00               RET 0xc
61002c6e  8b4220               MOV EAX,dword ptr [EDX + 0x20]
61002c71  6a0c                 PUSH 0xc
61002c73  89442418             MOV dword ptr [ESP + 0x18],EAX
61002c77  894c241c             MOV dword ptr [ESP + 0x1c],ECX
61002c7b  c744241421000000     MOV dword ptr [ESP + 0x14],0x21
61002c83  8d4c2414             LEA ECX,[ESP + 0x14]
61002c87  51                   PUSH ECX
61002c88  57                   PUSH EDI
61002c89  8bce                 MOV ECX,ESI
61002c8b  e8c0edffff           CALL 0x61001a50
61002c90  8d04bf               LEA EAX,[EDI + EDI*0x4]
61002c93  6a10                 PUSH 0x10
61002c95  c1e003               SHL EAX,0x3
61002c98  6a00                 PUSH 0x0
61002c9a  2bc7                 SUB EAX,EDI
61002c9c  03c3                 ADD EAX,EBX
61002c9e  c744867c00000000     MOV dword ptr [ESI + EAX*0x4 + 0x7c],0x0
61002ca6  ff15d4910061         CALL dword ptr [0x610091d4]
61002cac  85c0                 TEST EAX,EAX
61002cae  745c                 JZ 0x61002d0c
61002cb0  8b08                 MOV ECX,dword ptr [EAX]
61002cb2  81e1ffffff03         AND ECX,0x3ffffff
61002cb8  81c90000001c         OR ECX,0x1c000000
61002cbe  8908                 MOV dword ptr [EAX],ECX
61002cc0  81e100ffffff         AND ECX,0xffffff00
61002cc6  8d542410             LEA EDX,[ESP + 0x10]
61002cca  8908                 MOV dword ptr [EAX],ECX
61002ccc  81e1ff00ffff         AND ECX,0xffff00ff
61002cd2  8d7004               LEA ESI,[EAX + 0x4]
61002cd5  8908                 MOV dword ptr [EAX],ECX
61002cd7  81e1ffff0cfc         AND ECX,0xfc0cffff
61002cdd  81c900000c00         OR ECX,0xc0000
61002ce3  8908                 MOV dword ptr [EAX],ECX
61002ce5  8b0a                 MOV ECX,dword ptr [EDX]
61002ce7  6a10                 PUSH 0x10
61002ce9  890e                 MOV dword ptr [ESI],ECX
61002ceb  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
61002cee  50                   PUSH EAX
61002cef  895e04               MOV dword ptr [ESI + 0x4],EBX
61002cf2  8b5208               MOV EDX,dword ptr [EDX + 0x8]
61002cf5  895608               MOV dword ptr [ESI + 0x8],EDX
61002cf8  e8133c0000           CALL 0x61006910
61002cfd  83c408               ADD ESP,0x8
61002d00  33c0                 XOR EAX,EAX
61002d02  5d                   POP EBP
61002d03  5f                   POP EDI
61002d04  5e                   POP ESI
61002d05  5b                   POP EBX
61002d06  83c40c               ADD ESP,0xc
61002d09  c20c00               RET 0xc
61002d0c  b80e000780           MOV EAX,0x8007000e
61002d11  5d                   POP EBP
61002d12  5f                   POP EDI
61002d13  5e                   POP ESI
61002d14  5b                   POP EBX
61002d15  83c40c               ADD ESP,0xc
61002d18  c20c00               RET 0xc
61002d1b  b896007788           MOV EAX,0x88770096
61002d20  5d                   POP EBP
61002d21  5f                   POP EDI
61002d22  5e                   POP ESI
61002d23  5b                   POP EBX
61002d24  83c40c               ADD ESP,0xc
61002d27  c20c00               RET 0xc
61002d2a  b896007788           MOV EAX,0x88770096
61002d2f  5d                   POP EBP
61002d30  5f                   POP EDI
61002d31  5e                   POP ESI
61002d32  5b                   POP EBX
61002d33  83c40c               ADD ESP,0xc
61002d36  c20c00               RET 0xc
compiler_data_61002d39:
61002d39  db[7] 

; ==== FUNCTION FUN_61002d40 entry=61002d40 sig=undefined __thiscall FUN_61002d40(void * this, uint * param_1)
61002d40  83ec08               SUB ESP,0x8
61002d43  53                   PUSH EBX
61002d44  56                   PUSH ESI
61002d45  57                   PUSH EDI
61002d46  33f6                 XOR ESI,ESI
61002d48  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
61002d4c  55                   PUSH EBP
61002d4d  8be9                 MOV EBP,ECX
61002d4f  8b0b                 MOV ECX,dword ptr [EBX]
61002d51  8bd1                 MOV EDX,ECX
61002d53  c1ea1a               SHR EDX,0x1a
61002d56  83ea07               SUB EDX,0x7
61002d59  83fa08               CMP EDX,0x8
61002d5c  0f8765070000         JA 0x610034c7
61002d62  33c0                 XOR EAX,EAX
61002d64  8a8224350061         MOV AL,byte ptr [EDX + 0x61003524]
switchD_61002d6a::switchD:
61002d6a  ff248510350061       JMP dword ptr [EAX*0x4 + 0x61003510]
switchD_61002d6a::caseD_7:
61002d71  8b4304               MOV EAX,dword ptr [EBX + 0x4]
61002d74  89442410             MOV dword ptr [ESP + 0x10],EAX
61002d78  8d50fd               LEA EDX,[EAX + -0x3]
61002d7b  83fa26               CMP EDX,0x26
61002d7e  0f8743070000         JA 0x610034c7
61002d84  33c0                 XOR EAX,EAX
61002d86  8a8260350061         MOV AL,byte ptr [EDX + 0x61003560]
switchD_61002d8c::switchD:
61002d8c  ff248530350061       JMP dword ptr [EAX*0x4 + 0x61003530]
switchD_61002d8c::caseD_3:
61002d93  81e10000ff03         AND ECX,0x3ff0000
61002d99  81f900005800         CMP ECX,0x580000
61002d9f  0f8522070000         JNZ 0x610034c7
61002da5  837d1c00             CMP dword ptr [EBP + 0x1c],0x0
61002da9  750a                 JNZ 0x61002db5
61002dab  837b0801             CMP dword ptr [EBX + 0x8],0x1
61002daf  0f8412070000         JZ 0x610034c7
61002db5  837d0800             CMP dword ptr [EBP + 0x8],0x0
61002db9  0f84e6000000         JZ 0x61002ea5
61002dbf  8b85040b0000         MOV EAX,dword ptr [EBP + 0xb04]
61002dc5  3985000b0000         CMP dword ptr [EBP + 0xb00],EAX
61002dcb  0f82f6060000         JC 0x610034c7
61002dd1  837b0c00             CMP dword ptr [EBX + 0xc],0x0
61002dd5  0f85ec060000         JNZ 0x610034c7
61002ddb  8bcd                 MOV ECX,EBP
61002ddd  e84eecffff           CALL 0x61001a30
61002de2  89442410             MOV dword ptr [ESP + 0x10],EAX
61002de6  83f8ff               CMP EAX,-0x1
61002de9  0f84d8060000         JZ 0x610034c7
61002def  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
61002df2  81f900010000         CMP ECX,0x100
61002df8  0f83c9060000         JNC 0x610034c7
61002dfe  8d0480               LEA EAX,[EAX + EAX*0x4]
61002e01  ff85040b0000         INC dword ptr [EBP + 0xb04]
61002e07  c1e003               SHL EAX,0x3
61002e0a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
61002e0e  894c8520             MOV dword ptr [EBP + EAX*0x4 + 0x20],ECX
61002e12  8d348500000000       LEA ESI,[EAX*0x4 + 0x0]
61002e19  8d4b44               LEA ECX,[EBX + 0x44]
61002e1c  ff4518               INC dword ptr [EBP + 0x18]
61002e1f  51                   PUSH ECX
61002e20  8d442e24             LEA EAX,[ESI + EBP*0x1 + 0x24]
61002e24  50                   PUSH EAX
61002e25  ff150c920061         CALL dword ptr [0x6100920c]
61002e2b  8d4b10               LEA ECX,[EBX + 0x10]
61002e2e  8d542e38             LEA EDX,[ESI + EBP*0x1 + 0x38]
61002e32  51                   PUSH ECX
61002e33  52                   PUSH EDX
61002e34  8d7c2e7c             LEA EDI,[ESI + EBP*0x1 + 0x7c]
61002e38  ff150c920061         CALL dword ptr [0x6100920c]
61002e3e  8b4b08               MOV ECX,dword ptr [EBX + 0x8]
61002e41  33c0                 XOR EAX,EAX
61002e43  c7442e7401000000     MOV dword ptr [ESI + EBP*0x1 + 0x74],0x1
61002e4b  894c2e70             MOV dword ptr [ESI + EBP*0x1 + 0x70],ECX
61002e4f  b910000000           MOV ECX,0x10
61002e54  c7442e7800000000     MOV dword ptr [ESI + EBP*0x1 + 0x78],0x0
61002e5c  f3ab                 STOSD.REP ES:EDI
61002e5e  6a5c                 PUSH 0x5c
61002e60  6a00                 PUSH 0x0
61002e62  8b442e20             MOV EAX,dword ptr [ESI + EBP*0x1 + 0x20]
61002e66  89430c               MOV dword ptr [EBX + 0xc],EAX
61002e69  ff15d4910061         CALL dword ptr [0x610091d4]
61002e6f  85c0                 TEST EAX,EAX
61002e71  7416                 JZ 0x61002e89
61002e73  8bf8                 MOV EDI,EAX
61002e75  8bf3                 MOV ESI,EBX
61002e77  b917000000           MOV ECX,0x17
61002e7c  6a5c                 PUSH 0x5c
61002e7e  f3a5                 MOVSD.REP ES:EDI,ESI
61002e80  50                   PUSH EAX
61002e81  e88a3a0000           CALL 0x61006910
61002e86  83c408               ADD ESP,0x8
61002e89  6a58                 PUSH 0x58
61002e8b  83c304               ADD EBX,0x4
61002e8e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
61002e92  53                   PUSH EBX
61002e93  50                   PUSH EAX
61002e94  8bcd                 MOV ECX,EBP
61002e96  e8b5ebffff           CALL 0x61001a50
61002e9b  5d                   POP EBP
61002e9c  5f                   POP EDI
61002e9d  5e                   POP ESI
61002e9e  5b                   POP EBX
61002e9f  83c408               ADD ESP,0x8
61002ea2  c20800               RET 0x8
61002ea5  8b430c               MOV EAX,dword ptr [EBX + 0xc]
61002ea8  8bcd                 MOV ECX,EBP
61002eaa  50                   PUSH EAX
61002eab  e8e0efffff           CALL 0x61001e90
61002eb0  83f8ff               CMP EAX,-0x1
61002eb3  0f850e060000         JNZ 0x610034c7
61002eb9  8bcd                 MOV ECX,EBP
61002ebb  e870ebffff           CALL 0x61001a30
61002ec0  89442410             MOV dword ptr [ESP + 0x10],EAX
61002ec4  83f8ff               CMP EAX,-0x1
61002ec7  0f84fa050000         JZ 0x610034c7
61002ecd  8d0480               LEA EAX,[EAX + EAX*0x4]
61002ed0  8d4b44               LEA ECX,[EBX + 0x44]
61002ed3  c1e003               SHL EAX,0x3
61002ed6  51                   PUSH ECX
61002ed7  2b442414             SUB EAX,dword ptr [ESP + 0x14]
61002edb  8d348500000000       LEA ESI,[EAX*0x4 + 0x0]
61002ee2  8d448524             LEA EAX,[EBP + EAX*0x4 + 0x24]
61002ee6  50                   PUSH EAX
61002ee7  ff150c920061         CALL dword ptr [0x6100920c]
61002eed  8d4b10               LEA ECX,[EBX + 0x10]
61002ef0  8d542e38             LEA EDX,[ESI + EBP*0x1 + 0x38]
61002ef4  51                   PUSH ECX
61002ef5  8d7c2e7c             LEA EDI,[ESI + EBP*0x1 + 0x7c]
61002ef9  52                   PUSH EDX
61002efa  ff150c920061         CALL dword ptr [0x6100920c]
61002f00  8b4b08               MOV ECX,dword ptr [EBX + 0x8]
61002f03  33c0                 XOR EAX,EAX
61002f05  c7442e7401000000     MOV dword ptr [ESI + EBP*0x1 + 0x74],0x1
61002f0d  6a58                 PUSH 0x58
61002f0f  894c2e70             MOV dword ptr [ESI + EBP*0x1 + 0x70],ECX
61002f13  b910000000           MOV ECX,0x10
61002f18  83c304               ADD EBX,0x4
61002f1b  f3ab                 STOSD.REP ES:EDI
61002f1d  8b4308               MOV EAX,dword ptr [EBX + 0x8]
61002f20  53                   PUSH EBX
61002f21  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
61002f25  89442e20             MOV dword ptr [ESI + EBP*0x1 + 0x20],EAX
61002f29  51                   PUSH ECX
61002f2a  8bcd                 MOV ECX,EBP
61002f2c  e81febffff           CALL 0x61001a50
61002f31  83bd9c0b000000       CMP dword ptr [EBP + 0xb9c],0x0
61002f38  7429                 JZ 0x61002f63
61002f3a  c7442e7801000000     MOV dword ptr [ESI + EBP*0x1 + 0x78],0x1
61002f42  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61002f46  8b8d9c0b0000         MOV ECX,dword ptr [EBP + 0xb9c]
61002f4c  51                   PUSH ECX
61002f4d  8985e40a0000         MOV dword ptr [EBP + 0xae4],EAX
61002f53  ff15d0910061         CALL dword ptr [0x610091d0]
61002f59  5d                   POP EBP
61002f5a  5f                   POP EDI
61002f5b  5e                   POP ESI
61002f5c  5b                   POP EBX
61002f5d  83c408               ADD ESP,0x8
61002f60  c20800               RET 0x8
61002f63  c7442e7800000000     MOV dword ptr [ESI + EBP*0x1 + 0x78],0x0
61002f6b  5d                   POP EBP
61002f6c  5f                   POP EDI
61002f6d  5e                   POP ESI
61002f6e  5b                   POP EBX
61002f6f  83c408               ADD ESP,0x8
61002f72  c20800               RET 0x8
switchD_61002d8c::caseD_5:
61002f75  81e10000ff03         AND ECX,0x3ff0000
61002f7b  81f900000800         CMP ECX,0x80000
61002f81  0f8540050000         JNZ 0x610034c7
61002f87  8b4308               MOV EAX,dword ptr [EBX + 0x8]
61002f8a  8bcd                 MOV ECX,EBP
61002f8c  50                   PUSH EAX
61002f8d  e8feeeffff           CALL 0x61001e90
61002f92  89442410             MOV dword ptr [ESP + 0x10],EAX
61002f96  83f8ff               CMP EAX,-0x1
61002f99  0f8428050000         JZ 0x610034c7
61002f9f  837d0800             CMP dword ptr [EBP + 0x8],0x0
61002fa3  7429                 JZ 0x61002fce
61002fa5  6a0c                 PUSH 0xc
61002fa7  6a00                 PUSH 0x0
61002fa9  ff15d4910061         CALL dword ptr [0x610091d4]
61002faf  85c0                 TEST EAX,EAX
61002fb1  741b                 JZ 0x61002fce
61002fb3  8b0b                 MOV ECX,dword ptr [EBX]
61002fb5  8b5304               MOV EDX,dword ptr [EBX + 0x4]
61002fb8  8b7308               MOV ESI,dword ptr [EBX + 0x8]
61002fbb  6a0c                 PUSH 0xc
61002fbd  50                   PUSH EAX
61002fbe  8908                 MOV dword ptr [EAX],ECX
61002fc0  895004               MOV dword ptr [EAX + 0x4],EDX
61002fc3  897008               MOV dword ptr [EAX + 0x8],ESI
61002fc6  e845390000           CALL 0x61006910
61002fcb  83c408               ADD ESP,0x8
61002fce  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61002fd2  8d0480               LEA EAX,[EAX + EAX*0x4]
61002fd5  c1e003               SHL EAX,0x3
61002fd8  2b442410             SUB EAX,dword ptr [ESP + 0x10]
61002fdc  8d748500             LEA ESI,[EBP + EAX*0x4]
61002fe0  837e7800             CMP dword ptr [ESI + 0x78],0x0
61002fe4  7416                 JZ 0x61002ffc
61002fe6  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
61002fe9  50                   PUSH EAX
61002fea  ff15e8910061         CALL dword ptr [0x610091e8]
61002ff0  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
61002ff3  51                   PUSH ECX
61002ff4  e8c74c0000           CALL 0x61007cc0
61002ff9  83c404               ADD ESP,0x4
61002ffc  6a08                 PUSH 0x8
61002ffe  8d4304               LEA EAX,[EBX + 0x4]
61003001  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61003005  50                   PUSH EAX
61003006  c7467400000000       MOV dword ptr [ESI + 0x74],0x0
6100300d  51                   PUSH ECX
6100300e  8bcd                 MOV ECX,EBP
61003010  e83beaffff           CALL 0x61001a50
61003015  ff8d040b0000         DEC dword ptr [EBP + 0xb04]
6100301b  837b0405             CMP dword ptr [EBX + 0x4],0x5
6100301f  0f85a2040000         JNZ 0x610034c7
61003025  33f6                 XOR ESI,ESI
61003027  8d5574               LEA EDX,[EBP + 0x74]
6100302a  833a01               CMP dword ptr [EDX],0x1
6100302d  752c                 JNZ 0x6100305b
6100302f  837afc00             CMP dword ptr [EDX + -0x4],0x0
61003033  7526                 JNZ 0x6100305b
61003035  83faf8               CMP EDX,-0x8
61003038  7421                 JZ 0x6100305b
6100303a  33c0                 XOR EAX,EAX
6100303c  8d7a08               LEA EDI,[EDX + 0x8]
6100303f  8b4b08               MOV ECX,dword ptr [EBX + 0x8]
61003042  390f                 CMP dword ptr [EDI],ECX
61003044  740b                 JZ 0x61003051
61003046  83c704               ADD EDI,0x4
61003049  40                   INC EAX
6100304a  83f810               CMP EAX,0x10
6100304d  72f3                 JC 0x61003042
6100304f  eb0a                 JMP 0x6100305b
61003051  03c6                 ADD EAX,ESI
61003053  c744857c00000000     MOV dword ptr [EBP + EAX*0x4 + 0x7c],0x0
6100305b  83c627               ADD ESI,0x27
6100305e  81c29c000000         ADD EDX,0x9c
61003064  81fe70020000         CMP ESI,0x270
6100306a  72be                 JC 0x6100302a
6100306c  5d                   POP EBP
6100306d  5f                   POP EDI
6100306e  5e                   POP ESI
6100306f  5b                   POP EBX
61003070  83c408               ADD ESP,0x8
61003073  c20800               RET 0x8
switchD_61002d8c::caseD_7:
61003076  81e10000ff03         AND ECX,0x3ff0000
6100307c  81f900000c00         CMP ECX,0xc0000
61003082  0f853f040000         JNZ 0x610034c7
61003088  8b4308               MOV EAX,dword ptr [EBX + 0x8]
6100308b  8bcd                 MOV ECX,EBP
6100308d  50                   PUSH EAX
6100308e  e8fdedffff           CALL 0x61001e90
61003093  8bf0                 MOV ESI,EAX
61003095  8bcd                 MOV ECX,EBP
61003097  8b430c               MOV EAX,dword ptr [EBX + 0xc]
6100309a  50                   PUSH EAX
6100309b  e8f0edffff           CALL 0x61001e90
610030a0  83feff               CMP ESI,-0x1
610030a3  0f841e040000         JZ 0x610034c7
610030a9  8d0cb6               LEA ECX,[ESI + ESI*0x4]
610030ac  c1e103               SHL ECX,0x3
610030af  2bce                 SUB ECX,ESI
610030b1  8d3c8d00000000       LEA EDI,[ECX*0x4 + 0x0]
610030b8  837c2f7001           CMP dword ptr [EDI + EBP*0x1 + 0x70],0x1
610030bd  0f8404040000         JZ 0x610034c7
610030c3  83f8ff               CMP EAX,-0x1
610030c6  0f84fb030000         JZ 0x610034c7
610030cc  8d0c80               LEA ECX,[EAX + EAX*0x4]
610030cf  c1e103               SHL ECX,0x3
610030d2  2bc8                 SUB ECX,EAX
610030d4  8d448d00             LEA EAX,[EBP + ECX*0x4]
610030d8  89442414             MOV dword ptr [ESP + 0x14],EAX
610030dc  83787000             CMP dword ptr [EAX + 0x70],0x0
610030e0  0f84e1030000         JZ 0x610034c7
610030e6  837c241007           CMP dword ptr [ESP + 0x10],0x7
610030eb  754b                 JNZ 0x61003138
610030ed  33d2                 XOR EDX,EDX
610030ef  8d442f7c             LEA EAX,[EDI + EBP*0x1 + 0x7c]
610030f3  833800               CMP dword ptr [EAX],0x0
610030f6  7413                 JZ 0x6100310b
610030f8  83c004               ADD EAX,0x4
610030fb  42                   INC EDX
610030fc  83fa10               CMP EDX,0x10
610030ff  72f2                 JC 0x610030f3
61003101  5d                   POP EBP
61003102  5f                   POP EDI
61003103  5e                   POP ESI
61003104  5b                   POP EBX
61003105  83c408               ADD ESP,0x8
61003108  c20800               RET 0x8
6100310b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
6100310f  8d0cb6               LEA ECX,[ESI + ESI*0x4]
61003112  c1e103               SHL ECX,0x3
61003115  6a0c                 PUSH 0xc
61003117  8b7820               MOV EDI,dword ptr [EAX + 0x20]
6100311a  2bce                 SUB ECX,ESI
6100311c  03ca                 ADD ECX,EDX
6100311e  83c304               ADD EBX,0x4
61003121  53                   PUSH EBX
61003122  56                   PUSH ESI
61003123  897c8d7c             MOV dword ptr [EBP + ECX*0x4 + 0x7c],EDI
61003127  8bcd                 MOV ECX,EBP
61003129  e822e9ffff           CALL 0x61001a50
6100312e  5d                   POP EBP
6100312f  5f                   POP EDI
61003130  5e                   POP ESI
61003131  5b                   POP EBX
61003132  83c408               ADD ESP,0x8
61003135  c20800               RET 0x8
61003138  c744241010000000     MOV dword ptr [ESP + 0x10],0x10
61003140  8d7c2f7c             LEA EDI,[EDI + EBP*0x1 + 0x7c]
61003144  8b442414             MOV EAX,dword ptr [ESP + 0x14]
61003148  8b4820               MOV ECX,dword ptr [EAX + 0x20]
6100314b  390f                 CMP dword ptr [EDI],ECX
6100314d  7514                 JNZ 0x61003163
6100314f  6a0c                 PUSH 0xc
61003151  8d4304               LEA EAX,[EBX + 0x4]
61003154  50                   PUSH EAX
61003155  8bcd                 MOV ECX,EBP
61003157  56                   PUSH ESI
61003158  c70700000000         MOV dword ptr [EDI],0x0
6100315e  e8ede8ffff           CALL 0x61001a50
61003163  83c704               ADD EDI,0x4
61003166  ff4c2410             DEC dword ptr [ESP + 0x10]
6100316a  75d8                 JNZ 0x61003144
6100316c  5d                   POP EBP
6100316d  5f                   POP EDI
6100316e  5e                   POP ESI
6100316f  5b                   POP EBX
61003170  83c408               ADD ESP,0x8
61003173  c20800               RET 0x8
switchD_61002d8c::caseD_9:
61003176  837d0800             CMP dword ptr [EBP + 0x8],0x0
6100317a  8b5b08               MOV EBX,dword ptr [EBX + 0x8]
6100317d  0f8444030000         JZ 0x610034c7
61003183  53                   PUSH EBX
61003184  8bcd                 MOV ECX,EBP
61003186  e805edffff           CALL 0x61001e90
6100318b  83f8ff               CMP EAX,-0x1
6100318e  8bf8                 MOV EDI,EAX
61003190  0f8431030000         JZ 0x610034c7
61003196  6a5c                 PUSH 0x5c
61003198  6a00                 PUSH 0x0
6100319a  ff15d4910061         CALL dword ptr [0x610091d4]
610031a0  8bf0                 MOV ESI,EAX
610031a2  8b00                 MOV EAX,dword ptr [EAX]
610031a4  25ffffff03           AND EAX,0x3ffffff
610031a9  0d0000001c           OR EAX,0x1c000000
610031ae  8906                 MOV dword ptr [ESI],EAX
610031b0  2500ffffff           AND EAX,0xffffff00
610031b5  c746040f000000       MOV dword ptr [ESI + 0x4],0xf
610031bc  8906                 MOV dword ptr [ESI],EAX
610031be  25ff00ffff           AND EAX,0xffff00ff
610031c3  8906                 MOV dword ptr [ESI],EAX
610031c5  25ffff58fc           AND EAX,0xfc58ffff
610031ca  0d00005800           OR EAX,0x580000
610031cf  8906                 MOV dword ptr [ESI],EAX
610031d1  8d04bf               LEA EAX,[EDI + EDI*0x4]
610031d4  c1e003               SHL EAX,0x3
610031d7  895e0c               MOV dword ptr [ESI + 0xc],EBX
610031da  2bc7                 SUB EAX,EDI
610031dc  8d5644               LEA EDX,[ESI + 0x44]
610031df  8b4c8570             MOV ECX,dword ptr [EBP + EAX*0x4 + 0x70]
610031e3  8d7c8500             LEA EDI,[EBP + EAX*0x4]
610031e7  8d4724               LEA EAX,[EDI + 0x24]
610031ea  83c738               ADD EDI,0x38
610031ed  894e08               MOV dword ptr [ESI + 0x8],ECX
610031f0  50                   PUSH EAX
610031f1  52                   PUSH EDX
610031f2  ff150c920061         CALL dword ptr [0x6100920c]
610031f8  57                   PUSH EDI
610031f9  8d4e10               LEA ECX,[ESI + 0x10]
610031fc  51                   PUSH ECX
610031fd  ff150c920061         CALL dword ptr [0x6100920c]
61003203  6a5c                 PUSH 0x5c
61003205  56                   PUSH ESI
61003206  e805370000           CALL 0x61006910
6100320b  83c408               ADD ESP,0x8
6100320e  5d                   POP EBP
6100320f  5f                   POP EDI
61003210  5e                   POP ESI
61003211  5b                   POP EBX
61003212  83c408               ADD ESP,0x8
61003215  c20800               RET 0x8
switchD_61002d8c::caseD_c:
61003218  81e10000ff03         AND ECX,0x3ff0000
6100321e  81f900000800         CMP ECX,0x80000
61003224  0f859d020000         JNZ 0x610034c7
6100322a  8b7510               MOV ESI,dword ptr [EBP + 0x10]
6100322d  397308               CMP dword ptr [EBX + 0x8],ESI
61003230  7522                 JNZ 0x61003254
61003232  ff151c920061         CALL dword ptr [0x6100921c]
61003238  c7451000000000       MOV dword ptr [EBP + 0x10],0x0
6100323f  2bc6                 SUB EAX,ESI
61003241  c1e801               SHR EAX,0x1
61003244  8985980b0000         MOV dword ptr [EBP + 0xb98],EAX
6100324a  5d                   POP EBP
6100324b  5f                   POP EDI
6100324c  5e                   POP ESI
6100324d  5b                   POP EBX
6100324e  83c408               ADD ESP,0x8
61003251  c20800               RET 0x8
61003254  6a0c                 PUSH 0xc
61003256  6a00                 PUSH 0x0
61003258  ff15d4910061         CALL dword ptr [0x610091d4]
6100325e  85c0                 TEST EAX,EAX
61003260  0f8461020000         JZ 0x610034c7
61003266  8b0b                 MOV ECX,dword ptr [EBX]
61003268  8b5304               MOV EDX,dword ptr [EBX + 0x4]
6100326b  8b5b08               MOV EBX,dword ptr [EBX + 0x8]
6100326e  6a0c                 PUSH 0xc
61003270  50                   PUSH EAX
61003271  8908                 MOV dword ptr [EAX],ECX
61003273  895004               MOV dword ptr [EAX + 0x4],EDX
61003276  895808               MOV dword ptr [EAX + 0x8],EBX
61003279  e892360000           CALL 0x61006910
6100327e  83c408               ADD ESP,0x8
61003281  5d                   POP EBP
61003282  5f                   POP EDI
61003283  5e                   POP ESI
61003284  5b                   POP EBX
61003285  83c408               ADD ESP,0x8
61003288  c20800               RET 0x8
switchD_61002d8c::caseD_f:
6100328b  81e10000ff03         AND ECX,0x3ff0000
61003291  81f900005800         CMP ECX,0x580000
61003297  0f852a020000         JNZ 0x610034c7
6100329d  8b430c               MOV EAX,dword ptr [EBX + 0xc]
610032a0  8bcd                 MOV ECX,EBP
610032a2  50                   PUSH EAX
610032a3  e8e8ebffff           CALL 0x61001e90
610032a8  83f8ff               CMP EAX,-0x1
610032ab  7441                 JZ 0x610032ee
610032ad  8d0c80               LEA ECX,[EAX + EAX*0x4]
610032b0  c1e103               SHL ECX,0x3
610032b3  2bc8                 SUB ECX,EAX
610032b5  8b448d70             MOV EAX,dword ptr [EBP + ECX*0x4 + 0x70]
610032b9  394308               CMP dword ptr [EBX + 0x8],EAX
610032bc  8d748d00             LEA ESI,[EBP + ECX*0x4]
610032c0  0f8501020000         JNZ 0x610034c7
610032c6  6a14                 PUSH 0x14
610032c8  8d4344               LEA EAX,[EBX + 0x44]
610032cb  50                   PUSH EAX
610032cc  8d4e24               LEA ECX,[ESI + 0x24]
610032cf  51                   PUSH ECX
610032d0  8b3d18920061         MOV EDI,dword ptr [0x61009218]
610032d6  83c310               ADD EBX,0x10
610032d9  ffd7                 CALL EDI
610032db  6a34                 PUSH 0x34
610032dd  83c638               ADD ESI,0x38
610032e0  53                   PUSH EBX
610032e1  56                   PUSH ESI
610032e2  ffd7                 CALL EDI
610032e4  5d                   POP EBP
610032e5  5f                   POP EDI
610032e6  5e                   POP ESI
610032e7  5b                   POP EBX
610032e8  83c408               ADD ESP,0x8
610032eb  c20800               RET 0x8
610032ee  837d0800             CMP dword ptr [EBP + 0x8],0x0
610032f2  0f85cf010000         JNZ 0x610034c7
610032f8  8bcd                 MOV ECX,EBP
610032fa  e831e7ffff           CALL 0x61001a30
610032ff  83f8ff               CMP EAX,-0x1
61003302  0f84bf010000         JZ 0x610034c7
61003308  8d0c80               LEA ECX,[EAX + EAX*0x4]
6100330b  c1e103               SHL ECX,0x3
6100330e  2bc8                 SUB ECX,EAX
61003310  8d4344               LEA EAX,[EBX + 0x44]
61003313  50                   PUSH EAX
61003314  8d3c8d00000000       LEA EDI,[ECX*0x4 + 0x0]
6100331b  8d4c2f24             LEA ECX,[EDI + EBP*0x1 + 0x24]
6100331f  8d342f               LEA ESI,[EDI + EBP*0x1]
61003322  51                   PUSH ECX
61003323  ff150c920061         CALL dword ptr [0x6100920c]
61003329  8d4b10               LEA ECX,[EBX + 0x10]
6100332c  8d5638               LEA EDX,[ESI + 0x38]
6100332f  51                   PUSH ECX
61003330  52                   PUSH EDX
61003331  8d7c2f7c             LEA EDI,[EDI + EBP*0x1 + 0x7c]
61003335  ff150c920061         CALL dword ptr [0x6100920c]
6100333b  8b4b08               MOV ECX,dword ptr [EBX + 0x8]
6100333e  33c0                 XOR EAX,EAX
61003340  c7467401000000       MOV dword ptr [ESI + 0x74],0x1
61003347  894e70               MOV dword ptr [ESI + 0x70],ECX
6100334a  b910000000           MOV ECX,0x10
6100334f  c7467800000000       MOV dword ptr [ESI + 0x78],0x0
61003356  f3ab                 STOSD.REP ES:EDI
61003358  8b430c               MOV EAX,dword ptr [EBX + 0xc]
6100335b  5d                   POP EBP
6100335c  5f                   POP EDI
6100335d  894620               MOV dword ptr [ESI + 0x20],EAX
61003360  5e                   POP ESI
61003361  5b                   POP EBX
61003362  83c408               ADD ESP,0x8
61003365  c20800               RET 0x8
switchD_61002d8c::caseD_10:
61003368  81e10000ff03         AND ECX,0x3ff0000
6100336e  81f900008000         CMP ECX,0x800000
61003374  0f854d010000         JNZ 0x610034c7
6100337a  8d7308               LEA ESI,[EBX + 0x8]
6100337d  8dbde80a0000         LEA EDI,[EBP + 0xae8]
61003383  b91f000000           MOV ECX,0x1f
61003388  5d                   POP EBP
61003389  f3a5                 MOVSD.REP ES:EDI,ESI
6100338b  5f                   POP EDI
6100338c  5e                   POP ESI
6100338d  5b                   POP EBX
6100338e  83c408               ADD ESP,0x8
61003391  c20800               RET 0x8
switchD_61002d8c::caseD_23:
61003394  81e10000ff03         AND ECX,0x3ff0000
6100339a  81f900000800         CMP ECX,0x80000
610033a0  0f8521010000         JNZ 0x610034c7
610033a6  8b4308               MOV EAX,dword ptr [EBX + 0x8]
610033a9  89451c               MOV dword ptr [EBP + 0x1c],EAX
610033ac  5d                   POP EBP
610033ad  5f                   POP EDI
610033ae  5e                   POP ESI
610033af  5b                   POP EBX
610033b0  83c408               ADD ESP,0x8
610033b3  c20800               RET 0x8
switchD_61002d8c::caseD_29:
610033b6  81e10000ff03         AND ECX,0x3ff0000
610033bc  81f900001500         CMP ECX,0x150000
610033c2  0f85ff000000         JNZ 0x610034c7
610033c8  33c0                 XOR EAX,EAX
610033ca  8bcd                 MOV ECX,EBP
610033cc  8a4308               MOV AL,byte ptr [EBX + 0x8]
610033cf  50                   PUSH EAX
610033d0  e8bbeaffff           CALL 0x61001e90
610033d5  83f8ff               CMP EAX,-0x1
610033d8  0f84e9000000         JZ 0x610034c7
610033de  33f6                 XOR ESI,ESI
610033e0  8d0c80               LEA ECX,[EAX + EAX*0x4]
610033e3  c1e103               SHL ECX,0x3
610033e6  2bc8                 SUB ECX,EAX
610033e8  8d448d7c             LEA EAX,[EBP + ECX*0x4 + 0x7c]
610033ec  89442414             MOV dword ptr [ESP + 0x14],EAX
610033f0  8a4c3309             MOV CL,byte ptr [EBX + ESI*0x1 + 0x9]
610033f4  84c9                 TEST CL,CL
610033f6  7424                 JZ 0x6100341c
610033f8  33c0                 XOR EAX,EAX
610033fa  8ac1                 MOV AL,CL
610033fc  8bcd                 MOV ECX,EBP
610033fe  89442410             MOV dword ptr [ESP + 0x10],EAX
61003402  50                   PUSH EAX
61003403  e888eaffff           CALL 0x61001e90
61003408  83f8ff               CMP EAX,-0x1
6100340b  740f                 JZ 0x6100341c
6100340d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61003411  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61003415  8344241404           ADD dword ptr [ESP + 0x14],0x4
6100341a  8901                 MOV dword ptr [ECX],EAX
6100341c  46                   INC ESI
6100341d  83fe10               CMP ESI,0x10
61003420  72ce                 JC 0x610033f0
61003422  5d                   POP EBP
61003423  5f                   POP EDI
61003424  5e                   POP ESI
61003425  5b                   POP EBX
61003426  83c408               ADD ESP,0x8
61003429  c20800               RET 0x8
switchD_61002d6a::caseD_d:
6100342c  be01000000           MOV ESI,0x1
switchD_61002d6a::caseD_b:
61003431  8bf9                 MOV EDI,ECX
61003433  33c0                 XOR EAX,EAX
61003435  81e7ff000000         AND EDI,0xff
6100343b  8ac5                 MOV AL,CH
6100343d  81e10000ff03         AND ECX,0x3ff0000
61003443  56                   PUSH ESI
61003444  c1e910               SHR ECX,0x10
61003447  50                   PUSH EAX
61003448  57                   PUSH EDI
61003449  83c304               ADD EBX,0x4
6100344c  8944241c             MOV dword ptr [ESP + 0x1c],EAX
61003450  51                   PUSH ECX
61003451  53                   PUSH EBX
61003452  e8b9440000           CALL 0x61007910
61003457  83c414               ADD ESP,0x14
6100345a  837c241000           CMP dword ptr [ESP + 0x10],0x0
6100345f  7466                 JZ 0x610034c7
61003461  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61003465  8bcd                 MOV ECX,EBP
61003467  52                   PUSH EDX
61003468  e823eaffff           CALL 0x61001e90
6100346d  83f8ff               CMP EAX,-0x1
61003470  7555                 JNZ 0x610034c7
61003472  6a0c                 PUSH 0xc
61003474  6a00                 PUSH 0x0
61003476  ff15d4910061         CALL dword ptr [0x610091d4]
6100347c  85c0                 TEST EAX,EAX
6100347e  7447                 JZ 0x610034c7
61003480  8b08                 MOV ECX,dword ptr [EAX]
61003482  81e1ffffff03         AND ECX,0x3ffffff
61003488  81c90000001c         OR ECX,0x1c000000
6100348e  8908                 MOV dword ptr [EAX],ECX
61003490  81e100ffffff         AND ECX,0xffffff00
61003496  c7400409000000       MOV dword ptr [EAX + 0x4],0x9
6100349d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
610034a1  8908                 MOV dword ptr [EAX],ECX
610034a3  81e1ff00ffff         AND ECX,0xffff00ff
610034a9  6a0c                 PUSH 0xc
610034ab  50                   PUSH EAX
610034ac  8908                 MOV dword ptr [EAX],ECX
610034ae  81e1ffff08fc         AND ECX,0xfc08ffff
610034b4  895008               MOV dword ptr [EAX + 0x8],EDX
610034b7  81c900000800         OR ECX,0x80000
610034bd  8908                 MOV dword ptr [EAX],ECX
610034bf  e84c340000           CALL 0x61006910
610034c4  83c408               ADD ESP,0x8
switchD_61002d6a::caseD_8:
610034c7  5d                   POP EBP
610034c8  5f                   POP EDI
610034c9  5e                   POP ESI
610034ca  5b                   POP EBX
610034cb  83c408               ADD ESP,0x8
610034ce  c20800               RET 0x8
switchD_61002d6a::caseD_f:
610034d1  81e10000ff03         AND ECX,0x3ff0000
610034d7  81f900000c00         CMP ECX,0xc0000
610034dd  75e8                 JNZ 0x610034c7
610034df  66837b0401           CMP word ptr [EBX + 0x4],0x1
610034e4  75e1                 JNZ 0x610034c7
610034e6  66837b0601           CMP word ptr [EBX + 0x6],0x1
610034eb  75da                 JNZ 0x610034c7
610034ed  817b084b797261       CMP dword ptr [EBX + 0x8],0x6172794b
610034f4  75d1                 JNZ 0x610034c7
610034f6  817b0c48616c6c       CMP dword ptr [EBX + 0xc],0x6c6c6148
610034fd  75c8                 JNZ 0x610034c7
610034ff  8bcd                 MOV ECX,EBP
61003501  e8ba030000           CALL 0x610038c0
61003506  5d                   POP EBP
61003507  5f                   POP EDI
61003508  5e                   POP ESI
61003509  5b                   POP EBX
6100350a  83c408               ADD ESP,0x8
6100350d  c20800               RET 0x8
compiler_data_61003510:
61003510  addr[5] 
compiler_data_61003524:
61003524  db[9] 
compiler_data_6100352d:
6100352d  db[3] 
compiler_data_61003530:
61003530  addr[12] 
compiler_data_61003560:
61003560  db[39] 
compiler_data_61003587:
61003587  db[9] 

; ==== FUNCTION FUN_61003590 entry=61003590 sig=undefined __thiscall FUN_61003590(void * this, uint * param_1)
61003590  83790400             CMP dword ptr [ECX + 0x4],0x0
61003594  56                   PUSH ESI
61003595  57                   PUSH EDI
61003596  7468                 JZ 0x61003600
61003598  83790800             CMP dword ptr [ECX + 0x8],0x0
6100359c  7462                 JZ 0x61003600
6100359e  6884000000           PUSH 0x84
610035a3  6a00                 PUSH 0x0
610035a5  ff15d4910061         CALL dword ptr [0x610091d4]
610035ab  85c0                 TEST EAX,EAX
610035ad  7451                 JZ 0x61003600
610035af  8b08                 MOV ECX,dword ptr [EAX]
610035b1  81e1ffffff03         AND ECX,0x3ffffff
610035b7  81c90000001c         OR ECX,0x1c000000
610035bd  8908                 MOV dword ptr [EAX],ECX
610035bf  81e100ffffff         AND ECX,0xffffff00
610035c5  c7400410000000       MOV dword ptr [EAX + 0x4],0x10
610035cc  8d7808               LEA EDI,[EAX + 0x8]
610035cf  8908                 MOV dword ptr [EAX],ECX
610035d1  81e1ff00ffff         AND ECX,0xffff00ff
610035d7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
610035db  8908                 MOV dword ptr [EAX],ECX
610035dd  81e1ffff80fc         AND ECX,0xfc80ffff
610035e3  81c900008000         OR ECX,0x800000
610035e9  6884000000           PUSH 0x84
610035ee  50                   PUSH EAX
610035ef  8908                 MOV dword ptr [EAX],ECX
610035f1  b91f000000           MOV ECX,0x1f
610035f6  f3a5                 MOVSD.REP ES:EDI,ESI
610035f8  e813330000           CALL 0x61006910
610035fd  83c408               ADD ESP,0x8
61003600  5f                   POP EDI
61003601  5e                   POP ESI
61003602  c20400               RET 0x4
compiler_data_61003605:
61003605  db[11] 

; ==== FUNCTION FUN_61003610 entry=61003610 sig=undefined __fastcall FUN_61003610(int param_1)
61003610  53                   PUSH EBX
61003611  56                   PUSH ESI
61003612  57                   PUSH EDI
61003613  8bf1                 MOV ESI,ECX
61003615  83790400             CMP dword ptr [ECX + 0x4],0x0
61003619  7472                 JZ 0x6100368d
6100361b  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
6100361e  8b3d1c920061         MOV EDI,dword ptr [0x6100921c]
61003624  85db                 TEST EBX,EBX
61003626  740c                 JZ 0x61003634
61003628  81c3d0070000         ADD EBX,0x7d0
6100362e  ffd7                 CALL EDI
61003630  3bc3                 CMP EAX,EBX
61003632  7259                 JC 0x6100368d
61003634  c7461000000000       MOV dword ptr [ESI + 0x10],0x0
6100363b  6a0c                 PUSH 0xc
6100363d  6a00                 PUSH 0x0
6100363f  ff15d4910061         CALL dword ptr [0x610091d4]
61003645  8bd8                 MOV EBX,EAX
61003647  85db                 TEST EBX,EBX
61003649  7442                 JZ 0x6100368d
6100364b  8b03                 MOV EAX,dword ptr [EBX]
6100364d  25ffffff03           AND EAX,0x3ffffff
61003652  0d0000001c           OR EAX,0x1c000000
61003657  8903                 MOV dword ptr [EBX],EAX
61003659  2500ffffff           AND EAX,0xffffff00
6100365e  c743040c000000       MOV dword ptr [EBX + 0x4],0xc
61003665  8903                 MOV dword ptr [EBX],EAX
61003667  25ff00ffff           AND EAX,0xffff00ff
6100366c  8903                 MOV dword ptr [EBX],EAX
6100366e  25ffff08fc           AND EAX,0xfc08ffff
61003673  0d00000800           OR EAX,0x80000
61003678  8903                 MOV dword ptr [EBX],EAX
6100367a  ffd7                 CALL EDI
6100367c  6a0c                 PUSH 0xc
6100367e  894610               MOV dword ptr [ESI + 0x10],EAX
61003681  53                   PUSH EBX
61003682  894308               MOV dword ptr [EBX + 0x8],EAX
61003685  e886320000           CALL 0x61006910
6100368a  83c408               ADD ESP,0x8
6100368d  5f                   POP EDI
6100368e  5e                   POP ESI
6100368f  5b                   POP EBX
61003690  c3                   RET
compiler_data_61003691:
61003691  db[15] 

; ==== FUNCTION FUN_610036a0 entry=610036a0 sig=undefined __fastcall FUN_610036a0(int param_1)
610036a0  83ec60               SUB ESP,0x60
610036a3  894c2404             MOV dword ptr [ESP + 0x4],ECX
610036a7  53                   PUSH EBX
610036a8  c744240c0f000000     MOV dword ptr [ESP + 0xc],0xf
610036b0  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
610036b8  c744240410000000     MOV dword ptr [ESP + 0x4],0x10
610036c0  56                   PUSH ESI
610036c1  57                   PUSH EDI
610036c2  55                   PUSH EBP
610036c3  8d6920               LEA EBP,[ECX + 0x20]
610036c6  837d5400             CMP dword ptr [EBP + 0x54],0x0
610036ca  0f8494000000         JZ 0x61003764
610036d0  837d5800             CMP dword ptr [EBP + 0x58],0x0
610036d4  0f848a000000         JZ 0x61003764
610036da  6a5c                 PUSH 0x5c
610036dc  6a00                 PUSH 0x0
610036de  ff15d4910061         CALL dword ptr [0x610091d4]
610036e4  8bd8                 MOV EBX,EAX
610036e6  85db                 TEST EBX,EBX
610036e8  747a                 JZ 0x61003764
610036ea  8b4500               MOV EAX,dword ptr [EBP]
610036ed  8b4d50               MOV ECX,dword ptr [EBP + 0x50]
610036f0  8d5504               LEA EDX,[EBP + 0x4]
610036f3  8d7b04               LEA EDI,[EBX + 0x4]
610036f6  89442420             MOV dword ptr [ESP + 0x20],EAX
610036fa  52                   PUSH EDX
610036fb  8d44245c             LEA EAX,[ESP + 0x5c]
610036ff  894c2420             MOV dword ptr [ESP + 0x20],ECX
61003703  50                   PUSH EAX
61003704  ff150c920061         CALL dword ptr [0x6100920c]
6100370a  8d4d18               LEA ECX,[EBP + 0x18]
6100370d  8d542424             LEA EDX,[ESP + 0x24]
61003711  51                   PUSH ECX
61003712  52                   PUSH EDX
61003713  ff150c920061         CALL dword ptr [0x6100920c]
61003719  8b03                 MOV EAX,dword ptr [EBX]
6100371b  33c9                 XOR ECX,ECX
6100371d  25ffffff03           AND EAX,0x3ffffff
61003722  8a4d00               MOV CL,byte ptr [EBP]
61003725  0d0000001c           OR EAX,0x1c000000
6100372a  8d742418             LEA ESI,[ESP + 0x18]
6100372e  33c8                 XOR ECX,EAX
61003730  6a5c                 PUSH 0x5c
61003732  81e1ff000000         AND ECX,0xff
61003738  53                   PUSH EBX
61003739  33c8                 XOR ECX,EAX
6100373b  8903                 MOV dword ptr [EBX],EAX
6100373d  890b                 MOV dword ptr [EBX],ECX
6100373f  81e1ff00ffff         AND ECX,0xffff00ff
61003745  890b                 MOV dword ptr [EBX],ECX
61003747  81e1ffff58fc         AND ECX,0xfc58ffff
6100374d  81c900005800         OR ECX,0x580000
61003753  890b                 MOV dword ptr [EBX],ECX
61003755  b916000000           MOV ECX,0x16
6100375a  f3a5                 MOVSD.REP ES:EDI,ESI
6100375c  e8af310000           CALL 0x61006910
61003761  83c408               ADD ESP,0x8
61003764  81c59c000000         ADD EBP,0x9c
6100376a  ff4c2410             DEC dword ptr [ESP + 0x10]
6100376e  0f8552ffffff         JNZ 0x610036c6
61003774  8b742414             MOV ESI,dword ptr [ESP + 0x14]
61003778  33ff                 XOR EDI,EDI
6100377a  c744241010000000     MOV dword ptr [ESP + 0x10],0x10
61003782  83c674               ADD ESI,0x74
61003785  393e                 CMP dword ptr [ESI],EDI
61003787  0f8493000000         JZ 0x61003820
6100378d  397e04               CMP dword ptr [ESI + 0x4],EDI
61003790  0f848a000000         JZ 0x61003820
61003796  397efc               CMP dword ptr [ESI + -0x4],EDI
61003799  0f8581000000         JNZ 0x61003820
6100379f  6a19                 PUSH 0x19
610037a1  57                   PUSH EDI
610037a2  ff15d4910061         CALL dword ptr [0x610091d4]
610037a8  85c0                 TEST EAX,EAX
610037aa  7474                 JZ 0x61003820
610037ac  8b08                 MOV ECX,dword ptr [EAX]
610037ae  81e1ffffff03         AND ECX,0x3ffffff
610037b4  81c90000001c         OR ECX,0x1c000000
610037ba  8908                 MOV dword ptr [EAX],ECX
610037bc  81e100ffffff         AND ECX,0xffffff00
610037c2  c7400429000000       MOV dword ptr [EAX + 0x4],0x29
610037c9  8a56ac               MOV DL,byte ptr [ESI + -0x54]
610037cc  8908                 MOV dword ptr [EAX],ECX
610037ce  81e1ff00ffff         AND ECX,0xffff00ff
610037d4  885008               MOV byte ptr [EAX + 0x8],DL
610037d7  8908                 MOV dword ptr [EAX],ECX
610037d9  81e1ffff15fc         AND ECX,0xfc15ffff
610037df  81c900001500         OR ECX,0x150000
610037e5  33ed                 XOR EBP,EBP
610037e7  33db                 XOR EBX,EBX
610037e9  8908                 MOV dword ptr [EAX],ECX
610037eb  8d4809               LEA ECX,[EAX + 0x9]
610037ee  8d5608               LEA EDX,[ESI + 0x8]
610037f1  8939                 MOV dword ptr [ECX],EDI
610037f3  897904               MOV dword ptr [ECX + 0x4],EDI
610037f6  897908               MOV dword ptr [ECX + 0x8],EDI
610037f9  89790c               MOV dword ptr [ECX + 0xc],EDI
610037fc  83fd10               CMP EBP,0x10
610037ff  7314                 JNC 0x61003815
61003801  8b0a                 MOV ECX,dword ptr [EDX]
61003803  85c9                 TEST ECX,ECX
61003805  7405                 JZ 0x6100380c
61003807  884c0509             MOV byte ptr [EBP + EAX*0x1 + 0x9],CL
6100380b  45                   INC EBP
6100380c  83c204               ADD EDX,0x4
6100380f  43                   INC EBX
61003810  83fb10               CMP EBX,0x10
61003813  72e7                 JC 0x610037fc
61003815  6a19                 PUSH 0x19
61003817  50                   PUSH EAX
61003818  e8f3300000           CALL 0x61006910
6100381d  83c408               ADD ESP,0x8
61003820  81c69c000000         ADD ESI,0x9c
61003826  ff4c2410             DEC dword ptr [ESP + 0x10]
6100382a  0f8555ffffff         JNZ 0x61003785
61003830  5d                   POP EBP
61003831  5f                   POP EDI
61003832  5e                   POP ESI
61003833  5b                   POP EBX
61003834  83c460               ADD ESP,0x60
61003837  c3                   RET
compiler_data_61003838:
61003838  db[8] 

; ==== FUNCTION FUN_61003840 entry=61003840 sig=undefined __fastcall FUN_61003840(void * param_1)
61003840  83ec0c               SUB ESP,0xc
61003843  c744240405000000     MOV dword ptr [ESP + 0x4],0x5
6100384b  c744240031000000     MOV dword ptr [ESP],0x31
61003853  53                   PUSH EBX
61003854  56                   PUSH ESI
61003855  57                   PUSH EDI
61003856  8bd9                 MOV EBX,ECX
61003858  55                   PUSH EBP
61003859  be10000000           MOV ESI,0x10
6100385e  8d7b74               LEA EDI,[EBX + 0x74]
61003861  33ed                 XOR EBP,EBP
61003863  392f                 CMP dword ptr [EDI],EBP
61003865  742a                 JZ 0x61003891
61003867  396f04               CMP dword ptr [EDI + 0x4],EBP
6100386a  7525                 JNZ 0x61003891
6100386c  837ffc01             CMP dword ptr [EDI + -0x4],0x1
61003870  751f                 JNZ 0x61003891
61003872  8d4c2414             LEA ECX,[ESP + 0x14]
61003876  6a08                 PUSH 0x8
61003878  51                   PUSH ECX
61003879  892f                 MOV dword ptr [EDI],EBP
6100387b  6aff                 PUSH -0x1
6100387d  8bcb                 MOV ECX,EBX
6100387f  ff8b040b0000         DEC dword ptr [EBX + 0xb04]
61003885  8b47ac               MOV EAX,dword ptr [EDI + -0x54]
61003888  89442424             MOV dword ptr [ESP + 0x24],EAX
6100388c  e8bfe1ffff           CALL 0x61001a50
61003891  81c79c000000         ADD EDI,0x9c
61003897  4e                   DEC ESI
61003898  75c9                 JNZ 0x61003863
6100389a  8d442410             LEA EAX,[ESP + 0x10]
6100389e  6a04                 PUSH 0x4
610038a0  50                   PUSH EAX
610038a1  8bcb                 MOV ECX,EBX
610038a3  6aff                 PUSH -0x1
610038a5  e8a6e1ffff           CALL 0x61001a50
610038aa  5d                   POP EBP
610038ab  5f                   POP EDI
610038ac  5e                   POP ESI
610038ad  5b                   POP EBX
610038ae  83c40c               ADD ESP,0xc
610038b1  c3                   RET
compiler_data_610038b2:
610038b2  db[14] 

; ==== FUNCTION FUN_610038c0 entry=610038c0 sig=undefined __fastcall FUN_610038c0(void * param_1)
610038c0  83ec04               SUB ESP,0x4
610038c3  56                   PUSH ESI
610038c4  57                   PUSH EDI
610038c5  83790400             CMP dword ptr [ECX + 0x4],0x0
610038c9  8bf1                 MOV ESI,ECX
610038cb  751a                 JNZ 0x610038e7
610038cd  83be000b000000       CMP dword ptr [ESI + 0xb00],0x0
610038d4  7411                 JZ 0x610038e7
610038d6  c7460401000000       MOV dword ptr [ESI + 0x4],0x1
610038dd  8b4614               MOV EAX,dword ptr [ESI + 0x14]
610038e0  50                   PUSH EAX
610038e1  ff15d0910061         CALL dword ptr [0x610091d0]
610038e7  837e0800             CMP dword ptr [ESI + 0x8],0x0
610038eb  0f84a0000000         JZ 0x61003991
610038f1  6a10                 PUSH 0x10
610038f3  6a00                 PUSH 0x0
610038f5  ff15d4910061         CALL dword ptr [0x610091d4]
610038fb  8bf8                 MOV EDI,EAX
610038fd  8bce                 MOV ECX,ESI
610038ff  e80cfdffff           CALL 0x61003610
61003904  8d86e80a0000         LEA EAX,[ESI + 0xae8]
6100390a  8bce                 MOV ECX,ESI
6100390c  50                   PUSH EAX
6100390d  e87efcffff           CALL 0x61003590
61003912  85ff                 TEST EDI,EDI
61003914  746b                 JZ 0x61003981
61003916  8b07                 MOV EAX,dword ptr [EDI]
61003918  2500ffffff           AND EAX,0xffffff00
6100391d  8907                 MOV dword ptr [EDI],EAX
6100391f  25ff00ffff           AND EAX,0xffff00ff
61003924  8907                 MOV dword ptr [EDI],EAX
61003926  25ffff0cfc           AND EAX,0xfc0cffff
6100392b  0d00000c00           OR EAX,0xc0000
61003930  8907                 MOV dword ptr [EDI],EAX
61003932  25ffffff03           AND EAX,0x3ffffff
61003937  c747084b797261       MOV dword ptr [EDI + 0x8],0x6172794b
6100393e  0d0000003c           OR EAX,0x3c000000
61003943  6a10                 PUSH 0x10
61003945  57                   PUSH EDI
61003946  8907                 MOV dword ptr [EDI],EAX
61003948  c7470c48616c6c       MOV dword ptr [EDI + 0xc],0x6c6c6148
6100394f  b801000000           MOV EAX,0x1
61003954  66894704             MOV word ptr [EDI + 0x4],AX
61003958  66894706             MOV word ptr [EDI + 0x6],AX
6100395c  e8af2f0000           CALL 0x61006910
61003961  c74424104b480000     MOV dword ptr [ESP + 0x10],0x484b
61003969  8d4c2410             LEA ECX,[ESP + 0x10]
6100396d  83c408               ADD ESP,0x8
61003970  6a00                 PUSH 0x0
61003972  6a00                 PUSH 0x0
61003974  6a00                 PUSH 0x0
61003976  6a04                 PUSH 0x4
61003978  51                   PUSH ECX
61003979  e8923f0000           CALL 0x61007910
6100397e  83c414               ADD ESP,0x14
61003981  83be040b000000       CMP dword ptr [ESI + 0xb04],0x0
61003988  7407                 JZ 0x61003991
6100398a  8bce                 MOV ECX,ESI
6100398c  e80ffdffff           CALL 0x610036a0
61003991  5f                   POP EDI
61003992  5e                   POP ESI
61003993  83c404               ADD ESP,0x4
61003996  c3                   RET
compiler_data_61003997:
61003997  db[9] 

; ==== FUNCTION FUN_610039a0 entry=610039a0 sig=undefined4 __stdcall FUN_610039a0(void)
610039a0  83ec1c               SUB ESP,0x1c
610039a3  833d2c85006100       CMP dword ptr [0x6100852c],0x0
610039aa  53                   PUSH EBX
610039ab  56                   PUSH ESI
610039ac  57                   PUSH EDI
610039ad  be01000000           MOV ESI,0x1
610039b2  55                   PUSH EBP
610039b3  740a                 JZ 0x610039bf
610039b5  8bc6                 MOV EAX,ESI
610039b7  5d                   POP EBP
610039b8  5f                   POP EDI
610039b9  5e                   POP ESI
610039ba  5b                   POP EBX
610039bb  83c41c               ADD ESP,0x1c
610039be  c3                   RET
610039bf  833d4085006100       CMP dword ptr [0x61008540],0x0
610039c6  740a                 JZ 0x610039d2
610039c8  33c0                 XOR EAX,EAX
610039ca  5d                   POP EBP
610039cb  5f                   POP EDI
610039cc  5e                   POP ESI
610039cd  5b                   POP EBX
610039ce  83c41c               ADD ESP,0x1c
610039d1  c3                   RET
610039d2  8b3d28930061         MOV EDI,dword ptr [0x61009328]
610039d8  8b1d1c920061         MOV EBX,dword ptr [0x6100921c]
610039de  c7054085006101000000 MOV dword ptr [0x61008540],0x1
610039e8  6830850061           PUSH 0x61008530
610039ed  a144840061           MOV EAX,[0x61008444]
610039f2  68dc8c0061           PUSH 0x61008cdc
610039f7  68d0470061           PUSH 0x610047d0
610039fc  50                   PUSH EAX
610039fd  682c850061           PUSH 0x6100852c
61003a02  e8bd430000           CALL 0x61007dc4
61003a07  3d52000080           CMP EAX,0x80000052
61003a0c  8be8                 MOV EBP,EAX
61003a0e  754f                 JNZ 0x61003a5f
61003a10  85f6                 TEST ESI,ESI
61003a12  0f84a9000000         JZ 0x61003ac1
61003a18  ffd3                 CALL EBX
61003a1a  8bf0                 MOV ESI,EAX
61003a1c  ffd3                 CALL EBX
61003a1e  2bc6                 SUB EAX,ESI
61003a20  3d88130000           CMP EAX,0x1388
61003a25  7334                 JNC 0x61003a5b
61003a27  8d442410             LEA EAX,[ESP + 0x10]
61003a2b  6a01                 PUSH 0x1
61003a2d  6a00                 PUSH 0x0
61003a2f  6a00                 PUSH 0x0
61003a31  6a00                 PUSH 0x0
61003a33  50                   PUSH EAX
61003a34  ff151c930061         CALL dword ptr [0x6100931c]
61003a3a  85c0                 TEST EAX,EAX
61003a3c  7412                 JZ 0x61003a50
61003a3e  8d442410             LEA EAX,[ESP + 0x10]
61003a42  50                   PUSH EAX
61003a43  ffd7                 CALL EDI
61003a45  8d442410             LEA EAX,[ESP + 0x10]
61003a49  50                   PUSH EAX
61003a4a  ff15ec920061         CALL dword ptr [0x610092ec]
61003a50  ffd3                 CALL EBX
61003a52  2bc6                 SUB EAX,ESI
61003a54  3d88130000           CMP EAX,0x1388
61003a59  72cc                 JC 0x61003a27
61003a5b  33f6                 XOR ESI,ESI
61003a5d  eb32                 JMP 0x61003a91
61003a5f  81fd42000080         CMP EBP,0x80000042
61003a65  751d                 JNZ 0x61003a84
61003a67  e844170000           CALL 0x610051b0
61003a6c  85c0                 TEST EAX,EAX
61003a6e  7521                 JNZ 0x61003a91
61003a70  33c0                 XOR EAX,EAX
61003a72  5d                   POP EBP
61003a73  c7054085006100000000 MOV dword ptr [0x61008540],0x0
61003a7d  5f                   POP EDI
61003a7e  5e                   POP ESI
61003a7f  5b                   POP EBX
61003a80  83c41c               ADD ESP,0x1c
61003a83  c3                   RET
61003a84  55                   PUSH EBP
61003a85  e806160000           CALL 0x61005090
61003a8a  83c404               ADD ESP,0x4
61003a8d  85c0                 TEST EAX,EAX
61003a8f  7444                 JZ 0x61003ad5
61003a91  85ed                 TEST EBP,EBP
61003a93  0f854fffffff         JNZ 0x610039e8
61003a99  33c0                 XOR EAX,EAX
61003a9b  a324850061           MOV [0x61008524],EAX
61003aa0  a328850061           MOV [0x61008528],EAX
61003aa5  5d                   POP EBP
61003aa6  a348850061           MOV [0x61008548],EAX
61003aab  5f                   POP EDI
61003aac  a34c850061           MOV [0x6100854c],EAX
61003ab1  5e                   POP ESI
61003ab2  a340850061           MOV [0x61008540],EAX
61003ab7  b801000000           MOV EAX,0x1
61003abc  5b                   POP EBX
61003abd  83c41c               ADD ESP,0x1c
61003ac0  c3                   RET
61003ac1  33c0                 XOR EAX,EAX
61003ac3  5d                   POP EBP
61003ac4  c7054085006100000000 MOV dword ptr [0x61008540],0x0
61003ace  5f                   POP EDI
61003acf  5e                   POP ESI
61003ad0  5b                   POP EBX
61003ad1  83c41c               ADD ESP,0x1c
61003ad4  c3                   RET
61003ad5  33c0                 XOR EAX,EAX
61003ad7  5d                   POP EBP
61003ad8  c7054085006100000000 MOV dword ptr [0x61008540],0x0
61003ae2  5f                   POP EDI
61003ae3  5e                   POP ESI
61003ae4  5b                   POP EBX
61003ae5  83c41c               ADD ESP,0x1c
61003ae8  c3                   RET
compiler_data_61003ae9:
61003ae9  db[7] 

; ==== FUNCTION FUN_61003af0 entry=61003af0 sig=undefined4 __stdcall FUN_61003af0(void)
61003af0  833d2c85006100       CMP dword ptr [0x6100852c],0x0
61003af7  56                   PUSH ESI
61003af8  7507                 JNZ 0x61003b01
61003afa  b801000000           MOV EAX,0x1
61003aff  5e                   POP ESI
61003b00  c3                   RET
61003b01  833d3885006100       CMP dword ptr [0x61008538],0x0
61003b08  7407                 JZ 0x61003b11
61003b0a  b801000000           MOV EAX,0x1
61003b0f  5e                   POP ESI
61003b10  c3                   RET
61003b11  c7053885006101000000 MOV dword ptr [0x61008538],0x1
61003b1b  68c8010000           PUSH 0x1c8
61003b20  e84b000000           CALL 0x61003b70
61003b25  83c404               ADD ESP,0x4
61003b28  a12c850061           MOV EAX,[0x6100852c]
61003b2d  50                   PUSH EAX
61003b2e  e897420000           CALL 0x61007dca
61003b33  50                   PUSH EAX
61003b34  8bf0                 MOV ESI,EAX
61003b36  e855150000           CALL 0x61005090
61003b3b  83c404               ADD ESP,0x4
61003b3e  85c0                 TEST EAX,EAX
61003b40  7404                 JZ 0x61003b46
61003b42  85f6                 TEST ESI,ESI
61003b44  75e2                 JNZ 0x61003b28
61003b46  33c0                 XOR EAX,EAX
61003b48  a344850061           MOV [0x61008544],EAX
61003b4d  a3e0860061           MOV [0x610086e0],EAX
61003b52  5e                   POP ESI
61003b53  a32c850061           MOV [0x6100852c],EAX
61003b58  a348850061           MOV [0x61008548],EAX
61003b5d  a34c850061           MOV [0x6100854c],EAX
61003b62  a338850061           MOV [0x61008538],EAX
61003b67  b801000000           MOV EAX,0x1
61003b6c  c3                   RET
compiler_data_61003b6d:
61003b6d  db[3] 

; ==== FUNCTION FUN_61003b70 entry=61003b70 sig=undefined4 __stdcall FUN_61003b70(void)
61003b70  a120850061           MOV EAX,[0x61008520]
61003b75  85c0                 TEST EAX,EAX
61003b77  7407                 JZ 0x61003b80
61003b79  50                   PUSH EAX
61003b7a  ff15d0910061         CALL dword ptr [0x610091d0]
61003b80  833d6084006100       CMP dword ptr [0x61008460],0x0
61003b87  7406                 JZ 0x61003b8f
61003b89  b801000000           MOV EAX,0x1
61003b8e  c3                   RET
61003b8f  e90c000000           JMP 0x61003ba0
compiler_data_61003b94:
61003b94  db[12] 

; ==== FUNCTION FUN_61003ba0 entry=61003ba0 sig=undefined4 __stdcall FUN_61003ba0(void)
61003ba0  56                   PUSH ESI
61003ba1  57                   PUSH EDI
61003ba2  33f6                 XOR ESI,ESI
61003ba4  39353c850061         CMP dword ptr [0x6100853c],ESI
61003baa  7408                 JZ 0x61003bb4
61003bac  b801000000           MOV EAX,0x1
61003bb1  5f                   POP EDI
61003bb2  5e                   POP ESI
61003bb3  c3                   RET
61003bb4  a134850061           MOV EAX,[0x61008534]
61003bb9  85c0                 TEST EAX,EAX
61003bbb  7410                 JZ 0x61003bcd
61003bbd  6a00                 PUSH 0x0
61003bbf  6a02                 PUSH 0x2
61003bc1  6811010000           PUSH 0x111
61003bc6  50                   PUSH EAX
61003bc7  ff1524930061         CALL dword ptr [0x61009324]
61003bcd  833d4485006100       CMP dword ptr [0x61008544],0x0
61003bd4  7508                 JNZ 0x61003bde
61003bd6  b801000000           MOV EAX,0x1
61003bdb  5f                   POP EDI
61003bdc  5e                   POP ESI
61003bdd  c3                   RET
61003bde  c7053c85006101000000 MOV dword ptr [0x6100853c],0x1
61003be8  a120850061           MOV EAX,[0x61008520]
61003bed  50                   PUSH EAX
61003bee  e81d2c0000           CALL 0x61006810
61003bf3  83c404               ADD ESP,0x4
61003bf6  833d4885006100       CMP dword ptr [0x61008548],0x0
61003bfd  0f8495000000         JZ 0x61003c98
61003c03  a148850061           MOV EAX,[0x61008548]
61003c08  50                   PUSH EAX
61003c09  6a00                 PUSH 0x0
61003c0b  e880120000           CALL 0x61004e90
61003c10  83c408               ADD ESP,0x8
61003c13  8bf0                 MOV ESI,EAX
61003c15  85f6                 TEST ESI,ESI
61003c17  7514                 JNZ 0x61003c2d
61003c19  e8d2feffff           CALL 0x61003af0
61003c1e  33c0                 XOR EAX,EAX
61003c20  5f                   POP EDI
61003c21  c7053c85006100000000 MOV dword ptr [0x6100853c],0x0
61003c2b  5e                   POP ESI
61003c2c  c3                   RET
61003c2d  f6460c01             TEST byte ptr [ESI + 0xc],0x1
61003c31  7547                 JNZ 0x61003c7a
61003c33  6a00                 PUSH 0x0
61003c35  a148850061           MOV EAX,[0x61008548]
61003c3a  6a00                 PUSH 0x0
61003c3c  50                   PUSH EAX
61003c3d  e89a410000           CALL 0x61007ddc
61003c42  50                   PUSH EAX
61003c43  e8d8090000           CALL 0x61004620
61003c48  83c404               ADD ESP,0x4
61003c4b  8bf8                 MOV EDI,EAX
61003c4d  83ff02               CMP EDI,0x2
61003c50  741e                 JZ 0x61003c70
61003c52  83ff01               CMP EDI,0x1
61003c55  7419                 JZ 0x61003c70
61003c57  81ff1c000080         CMP EDI,0x8000001c
61003c5d  7411                 JZ 0x61003c70
61003c5f  57                   PUSH EDI
61003c60  e82b140000           CALL 0x61005090
61003c65  83c404               ADD ESP,0x4
61003c68  85c0                 TEST EAX,EAX
61003c6a  7404                 JZ 0x61003c70
61003c6c  85ff                 TEST EDI,EDI
61003c6e  75c3                 JNZ 0x61003c33
61003c70  6a01                 PUSH 0x1
61003c72  e8790a0000           CALL 0x610046f0
61003c77  83c404               ADD ESP,0x4
61003c7a  a148850061           MOV EAX,[0x61008548]
61003c7f  50                   PUSH EAX
61003c80  e851410000           CALL 0x61007dd6
61003c85  50                   PUSH EAX
61003c86  8bf8                 MOV EDI,EAX
61003c88  e803140000           CALL 0x61005090
61003c8d  83c404               ADD ESP,0x4
61003c90  85c0                 TEST EAX,EAX
61003c92  7404                 JZ 0x61003c98
61003c94  85ff                 TEST EDI,EDI
61003c96  75e2                 JNZ 0x61003c7a
61003c98  833d4c85006100       CMP dword ptr [0x6100854c],0x0
61003c9f  741e                 JZ 0x61003cbf
61003ca1  a14c850061           MOV EAX,[0x6100854c]
61003ca6  50                   PUSH EAX
61003ca7  e824410000           CALL 0x61007dd0
61003cac  50                   PUSH EAX
61003cad  8bf8                 MOV EDI,EAX
61003caf  e8dc130000           CALL 0x61005090
61003cb4  83c404               ADD ESP,0x4
61003cb7  85c0                 TEST EAX,EAX
61003cb9  7404                 JZ 0x61003cbf
61003cbb  85ff                 TEST EDI,EDI
61003cbd  75e2                 JNZ 0x61003ca1
61003cbf  a1e4860061           MOV EAX,[0x610086e4]
61003cc4  85c0                 TEST EAX,EAX
61003cc6  740b                 JZ 0x61003cd3
61003cc8  50                   PUSH EAX
61003cc9  8b3dd8910061         MOV EDI,dword ptr [0x610091d8]
61003ccf  ffd7                 CALL EDI
61003cd1  eb06                 JMP 0x61003cd9
61003cd3  8b3dd8910061         MOV EDI,dword ptr [0x610091d8]
61003cd9  33c0                 XOR EAX,EAX
61003cdb  a3e4860061           MOV [0x610086e4],EAX
61003ce0  a348850061           MOV [0x61008548],EAX
61003ce5  a34c850061           MOV [0x6100854c],EAX
61003cea  a3e0860061           MOV [0x610086e0],EAX
61003cef  a344850061           MOV [0x61008544],EAX
61003cf4  a33c850061           MOV [0x6100853c],EAX
61003cf9  85f6                 TEST ESI,ESI
61003cfb  7403                 JZ 0x61003d00
61003cfd  56                   PUSH ESI
61003cfe  ffd7                 CALL EDI
61003d00  b801000000           MOV EAX,0x1
61003d05  5f                   POP EDI
61003d06  5e                   POP ESI
61003d07  c3                   RET
compiler_data_61003d08:
61003d08  db[8] 

; ==== FUNCTION FUN_61003d10 entry=61003d10 sig=DWORD __stdcall FUN_61003d10(void)
61003d10  53                   PUSH EBX
61003d11  56                   PUSH ESI
61003d12  57                   PUSH EDI
61003d13  bbffffffff           MOV EBX,0xffffffff
61003d18  55                   PUSH EBP
61003d19  33ff                 XOR EDI,EDI
61003d1b  33f6                 XOR ESI,ESI
61003d1d  393530850061         CMP dword ptr [0x61008530],ESI
61003d23  7645                 JBE 0x61003d6a
61003d25  bd10000000           MOV EBP,0x10
61003d2a  83fbff               CMP EBX,-0x1
61003d2d  753b                 JNZ 0x61003d6a
61003d2f  56                   PUSH ESI
61003d30  e8fb140000           CALL 0x61005230
61003d35  83c404               ADD ESP,0x4
61003d38  85c0                 TEST EAX,EAX
61003d3a  7425                 JZ 0x61003d61
61003d3c  50                   PUSH EAX
61003d3d  56                   PUSH ESI
61003d3e  57                   PUSH EDI
61003d3f  e85c100000           CALL 0x61004da0
61003d44  83c40c               ADD ESP,0xc
61003d47  8bf8                 MOV EDI,EAX
61003d49  85ff                 TEST EDI,EDI
61003d4b  7414                 JZ 0x61003d61
61003d4d  856f3c               TEST dword ptr [EDI + 0x3c],EBP
61003d50  740f                 JZ 0x61003d61
61003d52  56                   PUSH ESI
61003d53  e838150000           CALL 0x61005290
61003d58  83c404               ADD ESP,0x4
61003d5b  85c0                 TEST EAX,EAX
61003d5d  7502                 JNZ 0x61003d61
61003d5f  8bde                 MOV EBX,ESI
61003d61  46                   INC ESI
61003d62  3b3530850061         CMP ESI,dword ptr [0x61008530]
61003d68  72c0                 JC 0x61003d2a
61003d6a  85ff                 TEST EDI,EDI
61003d6c  7407                 JZ 0x61003d75
61003d6e  57                   PUSH EDI
61003d6f  ff15d8910061         CALL dword ptr [0x610091d8]
61003d75  83fbff               CMP EBX,-0x1
61003d78  750a                 JNZ 0x61003d84
61003d7a  b8ffffffff           MOV EAX,0xffffffff
61003d7f  5d                   POP EBP
61003d80  5f                   POP EDI
61003d81  5e                   POP ESI
61003d82  5b                   POP EBX
61003d83  c3                   RET
61003d84  8bc3                 MOV EAX,EBX
61003d86  5d                   POP EBP
61003d87  5f                   POP EDI
61003d88  5e                   POP ESI
61003d89  5b                   POP EBX
61003d8a  c3                   RET
compiler_data_61003d8b:
61003d8b  db[5] 

; ==== FUNCTION FUN_61003d90 entry=61003d90 sig=undefined4 __stdcall FUN_61003d90(void)
61003d90  833d4485006100       CMP dword ptr [0x61008544],0x0
61003d97  56                   PUSH ESI
61003d98  7404                 JZ 0x61003d9e
61003d9a  33c0                 XOR EAX,EAX
61003d9c  5e                   POP ESI
61003d9d  c3                   RET
61003d9e  833d2c85006100       CMP dword ptr [0x6100852c],0x0
61003da5  7512                 JNZ 0x61003db9
61003da7  6a00                 PUSH 0x0
61003da9  e8f2fbffff           CALL 0x610039a0
61003dae  83c404               ADD ESP,0x4
61003db1  85c0                 TEST EAX,EAX
61003db3  7504                 JNZ 0x61003db9
61003db5  33c0                 XOR EAX,EAX
61003db7  5e                   POP ESI
61003db8  c3                   RET
61003db9  833d3085006101       CMP dword ptr [0x61008530],0x1
61003dc0  730d                 JNC 0x61003dcf
61003dc2  e8e9130000           CALL 0x610051b0
61003dc7  85c0                 TEST EAX,EAX
61003dc9  7504                 JNZ 0x61003dcf
61003dcb  33c0                 XOR EAX,EAX
61003dcd  5e                   POP ESI
61003dce  c3                   RET
61003dcf  c7054485006101000000 MOV dword ptr [0x61008544],0x1
61003dd9  e832ffffff           CALL 0x61003d10
61003dde  85c0                 TEST EAX,EAX
61003de0  7d04                 JGE 0x61003de6
61003de2  33c0                 XOR EAX,EAX
61003de4  5e                   POP ESI
61003de5  c3                   RET
61003de6  50                   PUSH EAX
61003de7  a350850061           MOV [0x61008550],EAX
61003dec  e8ef0e0000           CALL 0x61004ce0
61003df1  83c404               ADD ESP,0x4
61003df4  a354850061           MOV [0x61008554],EAX
61003df9  85c0                 TEST EAX,EAX
61003dfb  7514                 JNZ 0x61003e11
61003dfd  6828030000           PUSH 0x328
61003e02  e869fdffff           CALL 0x61003b70
61003e07  83c404               ADD ESP,0x4
61003e0a  a144850061           MOV EAX,[0x61008544]
61003e0f  5e                   POP ESI
61003e10  c3                   RET
61003e11  a150850061           MOV EAX,[0x61008550]
61003e16  6a00                 PUSH 0x0
61003e18  8b0d54850061         MOV ECX,dword ptr [0x61008554]
61003e1e  6a10                 PUSH 0x10
61003e20  6a04                 PUSH 0x4
61003e22  6a00                 PUSH 0x0
61003e24  6a00                 PUSH 0x0
61003e26  51                   PUSH ECX
61003e27  684c850061           PUSH 0x6100854c
61003e2c  50                   PUSH EAX
61003e2d  a12c850061           MOV EAX,[0x6100852c]
61003e32  50                   PUSH EAX
61003e33  e8b03f0000           CALL 0x61007de8
61003e38  3d01000080           CMP EAX,0x80000001
61003e3d  8bf0                 MOV ESI,EAX
61003e3f  7445                 JZ 0x61003e86
61003e41  56                   PUSH ESI
61003e42  e849120000           CALL 0x61005090
61003e47  83c404               ADD ESP,0x4
61003e4a  85c0                 TEST EAX,EAX
61003e4c  a150850061           MOV EAX,[0x61008550]
61003e51  7447                 JZ 0x61003e9a
61003e53  85f6                 TEST ESI,ESI
61003e55  75bf                 JNZ 0x61003e16
61003e57  68ff010000           PUSH 0x1ff
61003e5c  a14c850061           MOV EAX,[0x6100854c]
61003e61  68ffffbf00           PUSH 0xbfffff
61003e66  50                   PUSH EAX
61003e67  e8763f0000           CALL 0x61007de2
61003e6c  50                   PUSH EAX
61003e6d  8bf0                 MOV ESI,EAX
61003e6f  e81c120000           CALL 0x61005090
61003e74  83c404               ADD ESP,0x4
61003e77  85c0                 TEST EAX,EAX
61003e79  7404                 JZ 0x61003e7f
61003e7b  85f6                 TEST ESI,ESI
61003e7d  75d8                 JNZ 0x61003e57
61003e7f  b801000000           MOV EAX,0x1
61003e84  5e                   POP ESI
61003e85  c3                   RET
61003e86  6837030000           PUSH 0x337
61003e8b  e8e0fcffff           CALL 0x61003b70
61003e90  83c404               ADD ESP,0x4
61003e93  a144850061           MOV EAX,[0x61008544]
61003e98  5e                   POP ESI
61003e99  c3                   RET
61003e9a  6841030000           PUSH 0x341
61003e9f  e8ccfcffff           CALL 0x61003b70
61003ea4  83c404               ADD ESP,0x4
61003ea7  a144850061           MOV EAX,[0x61008544]
61003eac  5e                   POP ESI
61003ead  c3                   RET
compiler_data_61003eae:
61003eae  db[2] 

; ==== FUNCTION FUN_61003eb0 entry=61003eb0 sig=undefined4 __cdecl FUN_61003eb0(LPSTR param_1, LPSTR param_2, DWORD * param_3, undefined4 param_4)
61003eb0  83ec04               SUB ESP,0x4
61003eb3  53                   PUSH EBX
61003eb4  56                   PUSH ESI
61003eb5  57                   PUSH EDI
61003eb6  33f6                 XOR ESI,ESI
61003eb8  55                   PUSH EBP
61003eb9  33ff                 XOR EDI,EDI
61003ebb  893dcc870061         MOV dword ptr [0x610087cc],EDI
61003ec1  393544850061         CMP dword ptr [0x61008544],ESI
61003ec7  740a                 JZ 0x61003ed3
61003ec9  33c0                 XOR EAX,EAX
61003ecb  5d                   POP EBP
61003ecc  5f                   POP EDI
61003ecd  5e                   POP ESI
61003ece  5b                   POP EBX
61003ecf  83c404               ADD ESP,0x4
61003ed2  c3                   RET
61003ed3  833d2c85006100       CMP dword ptr [0x6100852c],0x0
61003eda  8b442424             MOV EAX,dword ptr [ESP + 0x24]
61003ede  a320850061           MOV [0x61008520],EAX
61003ee3  7518                 JNZ 0x61003efd
61003ee5  6a00                 PUSH 0x0
61003ee7  e8b4faffff           CALL 0x610039a0
61003eec  83c404               ADD ESP,0x4
61003eef  85c0                 TEST EAX,EAX
61003ef1  750a                 JNZ 0x61003efd
61003ef3  33c0                 XOR EAX,EAX
61003ef5  5d                   POP EBP
61003ef6  5f                   POP EDI
61003ef7  5e                   POP ESI
61003ef8  5b                   POP EBX
61003ef9  83c404               ADD ESP,0x4
61003efc  c3                   RET
61003efd  833d3085006101       CMP dword ptr [0x61008530],0x1
61003f04  7313                 JNC 0x61003f19
61003f06  e8a5120000           CALL 0x610051b0
61003f0b  85c0                 TEST EAX,EAX
61003f0d  750a                 JNZ 0x61003f19
61003f0f  33c0                 XOR EAX,EAX
61003f11  5d                   POP EBP
61003f12  5f                   POP EDI
61003f13  5e                   POP ESI
61003f14  5b                   POP EBX
61003f15  83c404               ADD ESP,0x4
61003f18  c3                   RET
61003f19  c7054485006101000000 MOV dword ptr [0x61008544],0x1
61003f23  ff1518930061         CALL dword ptr [0x61009318]
61003f29  8bd8                 MOV EBX,EAX
61003f2b  ff1520920061         CALL dword ptr [0x61009220]
61003f31  8be8                 MOV EBP,EAX
61003f33  8d442410             LEA EAX,[ESP + 0x10]
61003f37  50                   PUSH EAX
61003f38  53                   PUSH EBX
61003f39  ff1520930061         CALL dword ptr [0x61009320]
61003f3f  3b6c2410             CMP EBP,dword ptr [ESP + 0x10]
61003f43  741c                 JZ 0x61003f61
61003f45  6a00                 PUSH 0x0
61003f47  ff1510930061         CALL dword ptr [0x61009310]
61003f4d  8bd8                 MOV EBX,EAX
61003f4f  8d442410             LEA EAX,[ESP + 0x10]
61003f53  50                   PUSH EAX
61003f54  53                   PUSH EBX
61003f55  ff1520930061         CALL dword ptr [0x61009320]
61003f5b  3b6c2410             CMP EBP,dword ptr [ESP + 0x10]
61003f5f  7506                 JNZ 0x61003f67
61003f61  891d28850061         MOV dword ptr [0x61008528],EBX
61003f67  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
61003f6b  803b00               CMP byte ptr [EBX],0x0
61003f6e  7421                 JZ 0x61003f91
61003f70  53                   PUSH EBX
61003f71  8b2d0c920061         MOV EBP,dword ptr [0x6100920c]
61003f77  6860860061           PUSH 0x61008660
61003f7c  ffd5                 CALL EBP
61003f7e  e88dfdffff           CALL 0x61003d10
61003f83  85c0                 TEST EAX,EAX
61003f85  7d4c                 JGE 0x61003fd3
61003f87  33c0                 XOR EAX,EAX
61003f89  5d                   POP EBP
61003f8a  5f                   POP EDI
61003f8b  5e                   POP ESI
61003f8c  5b                   POP EBX
61003f8d  83c404               ADD ESP,0x4
61003f90  c3                   RET
61003f91  e84a200000           CALL 0x61005fe0
61003f96  85c0                 TEST EAX,EAX
61003f98  7514                 JNZ 0x61003fae
61003f9a  c705cc87006101000000 MOV dword ptr [0x610087cc],0x1
61003fa4  6809040000           PUSH 0x409
61003fa9  e98e010000           JMP 0x6100413c
61003fae  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61003fb2  68e0850061           PUSH 0x610085e0
61003fb7  50                   PUSH EAX
61003fb8  8b2d0c920061         MOV EBP,dword ptr [0x6100920c]
61003fbe  ffd5                 CALL EBP
61003fc0  6860860061           PUSH 0x61008660
61003fc5  53                   PUSH EBX
61003fc6  ffd5                 CALL EBP
61003fc8  a150850061           MOV EAX,[0x61008550]
61003fcd  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
61003fd1  8901                 MOV dword ptr [ECX],EAX
61003fd3  50                   PUSH EAX
61003fd4  a350850061           MOV [0x61008550],EAX
61003fd9  e8020d0000           CALL 0x61004ce0
61003fde  83c404               ADD ESP,0x4
61003fe1  a354850061           MOV [0x61008554],EAX
61003fe6  85c0                 TEST EAX,EAX
61003fe8  750a                 JNZ 0x61003ff4
61003fea  6818040000           PUSH 0x418
61003fef  e948010000           JMP 0x6100413c
61003ff4  50                   PUSH EAX
61003ff5  a354850061           MOV [0x61008554],EAX
61003ffa  a150850061           MOV EAX,[0x61008550]
61003fff  50                   PUSH EAX
61004000  6a00                 PUSH 0x0
61004002  e8990d0000           CALL 0x61004da0
61004007  83c40c               ADD ESP,0xc
6100400a  8bf0                 MOV ESI,EAX
6100400c  85f6                 TEST ESI,ESI
6100400e  750a                 JNZ 0x6100401a
61004010  6823040000           PUSH 0x423
61004015  e922010000           JMP 0x6100413c
6100401a  f6463401             TEST byte ptr [ESI + 0x34],0x1
6100401e  750a                 JNZ 0x6100402a
61004020  682a040000           PUSH 0x42a
61004025  e912010000           JMP 0x6100413c
6100402a  f6463c10             TEST byte ptr [ESI + 0x3c],0x10
6100402e  750a                 JNZ 0x6100403a
61004030  6830040000           PUSH 0x430
61004035  e902010000           JMP 0x6100413c
6100403a  f686ec00000008       TEST byte ptr [ESI + 0xec],0x8
61004041  750a                 JNZ 0x6100404d
61004043  6839040000           PUSH 0x439
61004048  e9ef000000           JMP 0x6100413c
6100404d  a150850061           MOV EAX,[0x61008550]
61004052  8b0d54850061         MOV ECX,dword ptr [0x61008554]
61004058  6a00                 PUSH 0x0
6100405a  6a10                 PUSH 0x10
6100405c  6a01                 PUSH 0x1
6100405e  6a00                 PUSH 0x0
61004060  6a00                 PUSH 0x0
61004062  51                   PUSH ECX
61004063  684c850061           PUSH 0x6100854c
61004068  50                   PUSH EAX
61004069  a12c850061           MOV EAX,[0x6100852c]
6100406e  50                   PUSH EAX
6100406f  e8743d0000           CALL 0x61007de8
61004074  3d01000080           CMP EAX,0x80000001
61004079  8bd8                 MOV EBX,EAX
6100407b  7467                 JZ 0x610040e4
6100407d  53                   PUSH EBX
6100407e  e80d100000           CALL 0x61005090
61004083  83c404               ADD ESP,0x4
61004086  8b0d54850061         MOV ECX,dword ptr [0x61008554]
6100408c  85c0                 TEST EAX,EAX
6100408e  a150850061           MOV EAX,[0x61008550]
61004093  0f849e000000         JZ 0x61004137
61004099  85db                 TEST EBX,EBX
6100409b  75bb                 JNZ 0x61004058
6100409d  68ff010000           PUSH 0x1ff
610040a2  a14c850061           MOV EAX,[0x6100854c]
610040a7  68ffffbf00           PUSH 0xbfffff
610040ac  50                   PUSH EAX
610040ad  e8303d0000           CALL 0x61007de2
610040b2  50                   PUSH EAX
610040b3  8bf8                 MOV EDI,EAX
610040b5  e8d60f0000           CALL 0x61005090
610040ba  83c404               ADD ESP,0x4
610040bd  85c0                 TEST EAX,EAX
610040bf  7404                 JZ 0x610040c5
610040c1  85ff                 TEST EDI,EDI
610040c3  75d8                 JNZ 0x6100409d
610040c5  6a00                 PUSH 0x0
610040c7  a14c850061           MOV EAX,[0x6100854c]
610040cc  50                   PUSH EAX
610040cd  6a00                 PUSH 0x0
610040cf  e84c0d0000           CALL 0x61004e20
610040d4  83c40c               ADD ESP,0xc
610040d7  8bf8                 MOV EDI,EAX
610040d9  85ff                 TEST EDI,EDI
610040db  750e                 JNZ 0x610040eb
610040dd  68a1040000           PUSH 0x4a1
610040e2  eb58                 JMP 0x6100413c
610040e4  684a040000           PUSH 0x44a
610040e9  eb51                 JMP 0x6100413c
610040eb  f6471c02             TEST byte ptr [EDI + 0x1c],0x2
610040ef  7507                 JNZ 0x610040f8
610040f1  68ac040000           PUSH 0x4ac
610040f6  eb44                 JMP 0x6100413c
610040f8  a1e4860061           MOV EAX,[0x610086e4]
610040fd  85c0                 TEST EAX,EAX
610040ff  7418                 JZ 0x61004119
61004101  68e88c0061           PUSH 0x61008ce8
61004106  8b0d08800061         MOV ECX,dword ptr [0x61008008]
6100410c  51                   PUSH ECX
6100410d  50                   PUSH EAX
6100410e  a150850061           MOV EAX,[0x61008550]
61004113  50                   PUSH EAX
61004114  e8d53c0000           CALL 0x61007dee
61004119  68e0850061           PUSH 0x610085e0
6100411e  6860860061           PUSH 0x61008660
61004123  56                   PUSH ESI
61004124  e847000000           CALL 0x61004170
61004129  83c40c               ADD ESP,0xc
6100412c  85c0                 TEST EAX,EAX
6100412e  7514                 JNZ 0x61004144
61004130  68c1040000           PUSH 0x4c1
61004135  eb05                 JMP 0x6100413c
61004137  6855040000           PUSH 0x455
6100413c  e82ffaffff           CALL 0x61003b70
61004141  83c404               ADD ESP,0x4
61004144  85ff                 TEST EDI,EDI
61004146  740b                 JZ 0x61004153
61004148  57                   PUSH EDI
61004149  8b3dd8910061         MOV EDI,dword ptr [0x610091d8]
6100414f  ffd7                 CALL EDI
61004151  eb06                 JMP 0x61004159
61004153  8b3dd8910061         MOV EDI,dword ptr [0x610091d8]
61004159  85f6                 TEST ESI,ESI
6100415b  7403                 JZ 0x61004160
6100415d  56                   PUSH ESI
6100415e  ffd7                 CALL EDI
61004160  a144850061           MOV EAX,[0x61008544]
61004165  5d                   POP EBP
61004166  5f                   POP EDI
61004167  5e                   POP ESI
61004168  5b                   POP EBX
61004169  83c404               ADD ESP,0x4
6100416c  c3                   RET
compiler_data_6100416d:
6100416d  db[3] 

; ==== FUNCTION FUN_61004170 entry=61004170 sig=undefined4 __cdecl FUN_61004170(int param_1, char * param_2, char * param_3)
61004170  81ec78010000         SUB ESP,0x178
61004176  a0f88c0061           MOV AL,[0x61008cf8]
6100417b  88442420             MOV byte ptr [ESP + 0x20],AL
6100417f  53                   PUSH EBX
61004180  56                   PUSH ESI
61004181  33c0                 XOR EAX,EAX
61004183  57                   PUSH EDI
61004184  33f6                 XOR ESI,ESI
61004186  8d7c242d             LEA EDI,[ESP + 0x2d]
6100418a  55                   PUSH EBP
6100418b  b914000000           MOV ECX,0x14
61004190  89742410             MOV dword ptr [ESP + 0x10],ESI
61004194  f3ab                 STOSD.REP ES:EDI
61004196  56                   PUSH ESI
61004197  8b0d54850061         MOV ECX,dword ptr [0x61008554]
6100419d  51                   PUSH ECX
6100419e  8b1550850061         MOV EDX,dword ptr [0x61008550]
610041a4  89742420             MOV dword ptr [ESP + 0x20],ESI
610041a8  56                   PUSH ESI
610041a9  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
610041b1  52                   PUSH EDX
610041b2  56                   PUSH ESI
610041b3  e8580e0000           CALL 0x61005010
610041b8  89442434             MOV dword ptr [ESP + 0x34],EAX
610041bc  83c414               ADD ESP,0x14
610041bf  3bc6                 CMP EAX,ESI
610041c1  750d                 JNZ 0x610041d0
610041c3  33c0                 XOR EAX,EAX
610041c5  5d                   POP EBP
610041c6  5f                   POP EDI
610041c7  5e                   POP ESI
610041c8  5b                   POP EBX
610041c9  81c478010000         ADD ESP,0x178
610041cf  c3                   RET
610041d0  8b842494010000       MOV EAX,dword ptr [ESP + 0x194]
610041d7  50                   PUSH EAX
610041d8  6a00                 PUSH 0x0
610041da  e8a1030000           CALL 0x61004580
610041df  89442424             MOV dword ptr [ESP + 0x24],EAX
610041e3  83c408               ADD ESP,0x8
610041e6  85c0                 TEST EAX,EAX
610041e8  750d                 JNZ 0x610041f7
610041ea  33c0                 XOR EAX,EAX
610041ec  5d                   POP EBP
610041ed  5f                   POP EDI
610041ee  5e                   POP ESI
610041ef  5b                   POP EBX
610041f0  81c478010000         ADD ESP,0x178
610041f6  c3                   RET
610041f7  8b84248c010000       MOV EAX,dword ptr [ESP + 0x18c]
610041fe  bbec860061           MOV EBX,0x610086ec
61004203  8b5070               MOV EDX,dword ptr [EAX + 0x70]
61004206  8513                 TEST dword ptr [EBX],EDX
61004208  7530                 JNZ 0x6100423a
6100420a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
6100420d  b9ffffffff           MOV ECX,0xffffffff
61004212  2bc0                 SUB EAX,EAX
61004214  f2ae                 SCASB.REPNE ES:EDI
61004216  f7d1                 NOT ECX
61004218  2bf9                 SUB EDI,ECX
6100421a  8be9                 MOV EBP,ECX
6100421c  8bf7                 MOV ESI,EDI
6100421e  b9ffffffff           MOV ECX,0xffffffff
61004223  8d7c2430             LEA EDI,[ESP + 0x30]
61004227  2bc0                 SUB EAX,EAX
61004229  f2ae                 SCASB.REPNE ES:EDI
6100422b  4f                   DEC EDI
6100422c  8bcd                 MOV ECX,EBP
6100422e  c1e902               SHR ECX,0x2
61004231  f3a5                 MOVSD.REP ES:EDI,ESI
61004233  8bcd                 MOV ECX,EBP
61004235  83e103               AND ECX,0x3
61004238  f3a4                 MOVSB.REP ES:EDI,ESI
6100423a  83c310               ADD EBX,0x10
6100423d  81fb3c870061         CMP EBX,0x6100873c
61004243  72c1                 JC 0x61004206
61004245  8bbc2490010000       MOV EDI,dword ptr [ESP + 0x190]
6100424c  b9ffffffff           MOV ECX,0xffffffff
61004251  2bc0                 SUB EAX,EAX
61004253  f2ae                 SCASB.REPNE ES:EDI
61004255  f7d1                 NOT ECX
61004257  49                   DEC ECX
61004258  894c2424             MOV dword ptr [ESP + 0x24],ECX
6100425c  8d4101               LEA EAX,[ECX + 0x1]
6100425f  50                   PUSH EAX
61004260  6a40                 PUSH 0x40
61004262  ff15d4910061         CALL dword ptr [0x610091d4]
61004268  89442428             MOV dword ptr [ESP + 0x28],EAX
6100426c  8bd8                 MOV EBX,EAX
6100426e  85db                 TEST EBX,EBX
61004270  0f8589010000         JNZ 0x610043ff
61004276  e8050f0000           CALL 0x61005180
6100427b  837c241000           CMP dword ptr [ESP + 0x10],0x0
61004280  0f842a020000         JZ 0x610044b0
61004286  8b442410             MOV EAX,dword ptr [ESP + 0x10]
6100428a  8b35d8910061         MOV ESI,dword ptr [0x610091d8]
61004290  50                   PUSH EAX
61004291  ffd6                 CALL ESI
61004293  e91e020000           JMP 0x610044b6
61004298  8bde                 MOV EBX,ESI
6100429a  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
6100429e  c644241400           MOV byte ptr [ESP + 0x14],0x0
610042a3  897c2418             MOV dword ptr [ESP + 0x18],EDI
610042a7  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
610042ac  741b                 JZ 0x610042c9
610042ae  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
610042b2  8b0d4c850061         MOV ECX,dword ptr [0x6100854c]
610042b8  50                   PUSH EAX
610042b9  6a00                 PUSH 0x0
610042bb  53                   PUSH EBX
610042bc  6848850061           PUSH 0x61008548
610042c1  51                   PUSH ECX
610042c2  e8333b0000           CALL 0x61007dfa
610042c7  eb0e                 JMP 0x610042d7
610042c9  6a00                 PUSH 0x0
610042cb  a148850061           MOV EAX,[0x61008548]
610042d0  53                   PUSH EBX
610042d1  50                   PUSH EAX
610042d2  e81d3b0000           CALL 0x61007df4
610042d7  50                   PUSH EAX
610042d8  e843030000           CALL 0x61004620
610042dd  83c404               ADD ESP,0x4
610042e0  8be8                 MOV EBP,EAX
610042e2  81fd08000080         CMP EBP,0x80000008
610042e8  7c0d                 JL 0x610042f7
610042ea  81fd0b000080         CMP EBP,0x8000000b
610042f0  7e6e                 JLE 0x61004360
610042f2  83fd01               CMP EBP,0x1
610042f5  7484                 JZ 0x6100427b
610042f7  55                   PUSH EBP
610042f8  e8930d0000           CALL 0x61005090
610042fd  83c404               ADD ESP,0x4
61004300  85c0                 TEST EAX,EAX
61004302  0f8473ffffff         JZ 0x6100427b
61004308  85ed                 TEST EBP,EBP
6100430a  759b                 JNZ 0x610042a7
6100430c  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
61004314  807c241400           CMP byte ptr [ESP + 0x14],0x0
61004319  0f84e0000000         JZ 0x610043ff
6100431f  bef88c0061           MOV ESI,0x61008cf8
61004324  bf40000000           MOV EDI,0x40
61004329  a148850061           MOV EAX,[0x61008548]
6100432e  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
61004332  50                   PUSH EAX
61004333  51                   PUSH ECX
61004334  e8570b0000           CALL 0x61004e90
61004339  89442418             MOV dword ptr [ESP + 0x18],EAX
6100433d  83c408               ADD ESP,0x8
61004340  85c0                 TEST EAX,EAX
61004342  0f8433ffffff         JZ 0x6100427b
61004348  857818               TEST dword ptr [EAX + 0x18],EDI
6100434b  755f                 JNZ 0x610043ac
6100434d  6a00                 PUSH 0x0
6100434f  e89c030000           CALL 0x610046f0
61004354  83c404               ADD ESP,0x4
61004357  85c0                 TEST EAX,EAX
61004359  74ce                 JZ 0x61004329
6100435b  e91bffffff           JMP 0x6100427b
61004360  bae8860061           MOV EDX,0x610086e8
61004365  392a                 CMP dword ptr [EDX],EBP
61004367  7536                 JNZ 0x6100439f
61004369  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
6100436c  b9ffffffff           MOV ECX,0xffffffff
61004371  2bc0                 SUB EAX,EAX
61004373  f2ae                 SCASB.REPNE ES:EDI
61004375  f7d1                 NOT ECX
61004377  2bf9                 SUB EDI,ECX
61004379  894c2414             MOV dword ptr [ESP + 0x14],ECX
6100437d  8bf7                 MOV ESI,EDI
6100437f  b9ffffffff           MOV ECX,0xffffffff
61004384  8d7c2430             LEA EDI,[ESP + 0x30]
61004388  2bc0                 SUB EAX,EAX
6100438a  f2ae                 SCASB.REPNE ES:EDI
6100438c  4f                   DEC EDI
6100438d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61004391  c1e902               SHR ECX,0x2
61004394  f3a5                 MOVSD.REP ES:EDI,ESI
61004396  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
6100439a  83e103               AND ECX,0x3
6100439d  f3a4                 MOVSB.REP ES:EDI,ESI
6100439f  83c210               ADD EDX,0x10
610043a2  81fa38870061         CMP EDX,0x61008738
610043a8  72bb                 JC 0x61004365
610043aa  eb5d                 JMP 0x61004409
610043ac  b8f0860061           MOV EAX,0x610086f0
610043b1  8b10                 MOV EDX,dword ptr [EAX]
610043b3  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
610043b7  380a                 CMP byte ptr [EDX],CL
610043b9  7503                 JNZ 0x610043be
610043bb  8b7004               MOV ESI,dword ptr [EAX + 0x4]
610043be  83c010               ADD EAX,0x10
610043c1  3d40870061           CMP EAX,0x61008740
610043c6  72e9                 JC 0x610043b1
610043c8  8d842484000000       LEA EAX,[ESP + 0x84]
610043cf  6804010000           PUSH 0x104
610043d4  50                   PUSH EAX
610043d5  8b0d44840061         MOV ECX,dword ptr [0x61008444]
610043db  68d1070000           PUSH 0x7d1
610043e0  51                   PUSH ECX
610043e1  ff152c930061         CALL dword ptr [0x6100932c]
610043e7  8d8c2484000000       LEA ECX,[ESP + 0x84]
610043ee  6a00                 PUSH 0x0
610043f0  51                   PUSH ECX
610043f1  8b1528850061         MOV EDX,dword ptr [0x61008528]
610043f7  56                   PUSH ESI
610043f8  52                   PUSH EDX
610043f9  ff1514930061         CALL dword ptr [0x61009314]
610043ff  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
61004403  3b7c2424             CMP EDI,dword ptr [ESP + 0x24]
61004407  7d6e                 JGE 0x61004477
61004409  8bb42490010000       MOV ESI,dword ptr [ESP + 0x190]
61004410  8d442430             LEA EAX,[ESP + 0x30]
61004414  03742418             ADD ESI,dword ptr [ESP + 0x18]
61004418  50                   PUSH EAX
61004419  56                   PUSH ESI
6100441a  e8d1000000           CALL 0x610044f0
6100441f  8b542420             MOV EDX,dword ptr [ESP + 0x20]
61004423  83c408               ADD ESP,0x8
61004426  03d0                 ADD EDX,EAX
61004428  3b542424             CMP EDX,dword ptr [ESP + 0x24]
6100442c  0f8d66feffff         JGE 0x61004298
61004432  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
61004436  f6416a01             TEST byte ptr [ECX + 0x6a],0x1
6100443a  0f843bfeffff         JZ 0x6100427b
61004440  8b8c2490010000       MOV ECX,dword ptr [ESP + 0x190]
61004447  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
6100444b  03c8                 ADD ECX,EAX
6100444d  8a0c39               MOV CL,byte ptr [ECX + EDI*0x1]
61004450  8bfb                 MOV EDI,EBX
61004452  884c2414             MOV byte ptr [ESP + 0x14],CL
61004456  8bc8                 MOV ECX,EAX
61004458  c1e902               SHR ECX,0x2
6100445b  f3a5                 MOVSD.REP ES:EDI,ESI
6100445d  8bc8                 MOV ECX,EAX
6100445f  42                   INC EDX
61004460  83e103               AND ECX,0x3
61004463  f3a4                 MOVSB.REP ES:EDI,ESI
61004465  03c3                 ADD EAX,EBX
61004467  89542418             MOV dword ptr [ESP + 0x18],EDX
6100446b  c6003b               MOV byte ptr [EAX],0x3b
6100446e  c6400100             MOV byte ptr [EAX + 0x1],0x0
61004472  e930feffff           JMP 0x610042a7
61004477  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
6100447b  8b35d8910061         MOV ESI,dword ptr [0x610091d8]
61004481  50                   PUSH EAX
61004482  ffd6                 CALL ESI
61004484  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
61004488  51                   PUSH ECX
61004489  ffd6                 CALL ESI
6100448b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
6100448f  51                   PUSH ECX
61004490  ffd6                 CALL ESI
61004492  837c241000           CMP dword ptr [ESP + 0x10],0x0
61004497  7407                 JZ 0x610044a0
61004499  8b442410             MOV EAX,dword ptr [ESP + 0x10]
6100449d  50                   PUSH EAX
6100449e  ffd6                 CALL ESI
610044a0  b801000000           MOV EAX,0x1
610044a5  5d                   POP EBP
610044a6  5f                   POP EDI
610044a7  5e                   POP ESI
610044a8  5b                   POP EBX
610044a9  81c478010000         ADD ESP,0x178
610044af  c3                   RET
610044b0  8b35d8910061         MOV ESI,dword ptr [0x610091d8]
610044b6  837c242800           CMP dword ptr [ESP + 0x28],0x0
610044bb  7407                 JZ 0x610044c4
610044bd  8b442428             MOV EAX,dword ptr [ESP + 0x28]
610044c1  50                   PUSH EAX
610044c2  ffd6                 CALL ESI
610044c4  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
610044c9  7407                 JZ 0x610044d2
610044cb  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
610044cf  50                   PUSH EAX
610044d0  ffd6                 CALL ESI
610044d2  837c242000           CMP dword ptr [ESP + 0x20],0x0
610044d7  7407                 JZ 0x610044e0
610044d9  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
610044dd  51                   PUSH ECX
610044de  ffd6                 CALL ESI
610044e0  33c0                 XOR EAX,EAX
610044e2  5d                   POP EBP
610044e3  5f                   POP EDI
610044e4  5e                   POP ESI
610044e5  5b                   POP EBX
610044e6  81c478010000         ADD ESP,0x178
610044ec  c3                   RET
compiler_data_610044ed:
610044ed  db[3] 

; ==== FUNCTION FUN_610044f0 entry=610044f0 sig=int __cdecl FUN_610044f0(byte * param_1, byte * param_2)
610044f0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
610044f4  83ec20               SUB ESP,0x20
610044f7  33c0                 XOR EAX,EAX
610044f9  b908000000           MOV ECX,0x8
610044fe  53                   PUSH EBX
610044ff  56                   PUSH ESI
61004500  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
61004504  57                   PUSH EDI
61004505  8d7c240c             LEA EDI,[ESP + 0xc]
61004509  f3ab                 STOSD.REP ES:EDI
6100450b  3802                 CMP byte ptr [EDX],AL
6100450d  741c                 JZ 0x6100452b
6100450f  8a0a                 MOV CL,byte ptr [EDX]
61004511  33db                 XOR EBX,EBX
61004513  8ac1                 MOV AL,CL
61004515  42                   INC EDX
61004516  c0e803               SHR AL,0x3
61004519  80e107               AND CL,0x7
6100451c  8ad8                 MOV BL,AL
6100451e  b001                 MOV AL,0x1
61004520  d2e0                 SHL AL,CL
61004522  08441c0c             OR byte ptr [ESP + EBX*0x1 + 0xc],AL
61004526  803a00               CMP byte ptr [EDX],0x0
61004529  75e4                 JNZ 0x6100450f
6100452b  33c0                 XOR EAX,EAX
6100452d  8a0e                 MOV CL,byte ptr [ESI]
6100452f  8ad1                 MOV DL,CL
61004531  33db                 XOR EBX,EBX
61004533  c0ea03               SHR DL,0x3
61004536  bf01000000           MOV EDI,0x1
6100453b  8ada                 MOV BL,DL
6100453d  80e107               AND CL,0x7
61004540  d3e7                 SHL EDI,CL
61004542  804c240c01           OR byte ptr [ESP + 0xc],0x1
61004547  33d2                 XOR EDX,EDX
61004549  8a541c0c             MOV DL,byte ptr [ESP + EBX*0x1 + 0xc]
6100454d  85d7                 TEST EDI,EDX
6100454f  7522                 JNZ 0x61004573
61004551  8a4e01               MOV CL,byte ptr [ESI + 0x1]
61004554  40                   INC EAX
61004555  46                   INC ESI
61004556  8ad1                 MOV DL,CL
61004558  c0ea03               SHR DL,0x3
6100455b  33db                 XOR EBX,EBX
6100455d  8ada                 MOV BL,DL
6100455f  bf01000000           MOV EDI,0x1
61004564  33d2                 XOR EDX,EDX
61004566  80e107               AND CL,0x7
61004569  d3e7                 SHL EDI,CL
6100456b  8a541c0c             MOV DL,byte ptr [ESP + EBX*0x1 + 0xc]
6100456f  85d7                 TEST EDI,EDX
61004571  74de                 JZ 0x61004551
61004573  5f                   POP EDI
61004574  5e                   POP ESI
61004575  5b                   POP EBX
61004576  83c420               ADD ESP,0x20
61004579  c3                   RET
compiler_data_6100457a:
6100457a  db[6] 

; ==== FUNCTION FUN_61004580 entry=61004580 sig=SIZE_T * __cdecl FUN_61004580(SIZE_T * param_1, char * param_2)
61004580  56                   PUSH ESI
61004581  57                   PUSH EDI
61004582  8b742410             MOV ESI,dword ptr [ESP + 0x10]
61004586  85f6                 TEST ESI,ESI
61004588  7505                 JNZ 0x6100458f
6100458a  bef88c0061           MOV ESI,0x61008cf8
6100458f  8bfe                 MOV EDI,ESI
61004591  b9ffffffff           MOV ECX,0xffffffff
61004596  2bc0                 SUB EAX,EAX
61004598  68fc8c0061           PUSH 0x61008cfc
6100459d  f2ae                 SCASB.REPNE ES:EDI
6100459f  f7d1                 NOT ECX
610045a1  8d4170               LEA EAX,[ECX + 0x70]
610045a4  8bf9                 MOV EDI,ECX
610045a6  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
610045aa  50                   PUSH EAX
610045ab  51                   PUSH ECX
610045ac  e8bf060000           CALL 0x61004c70
610045b1  83c40c               ADD ESP,0xc
610045b4  8bd0                 MOV EDX,EAX
610045b6  85d2                 TEST EDX,EDX
610045b8  7505                 JNZ 0x610045bf
610045ba  33c0                 XOR EAX,EAX
610045bc  5f                   POP EDI
610045bd  5e                   POP ESI
610045be  c3                   RET
610045bf  c7421010000000       MOV dword ptr [EDX + 0x10],0x10
610045c6  c7421402000000       MOV dword ptr [EDX + 0x14],0x2
610045cd  b801000000           MOV EAX,0x1
610045d2  894204               MOV dword ptr [EDX + 0x4],EAX
610045d5  894218               MOV dword ptr [EDX + 0x18],EAX
610045d8  33c0                 XOR EAX,EAX
610045da  89421c               MOV dword ptr [EDX + 0x1c],EAX
610045dd  894230               MOV dword ptr [EDX + 0x30],EAX
610045e0  894234               MOV dword ptr [EDX + 0x34],EAX
610045e3  894224               MOV dword ptr [EDX + 0x24],EAX
610045e6  894228               MOV dword ptr [EDX + 0x28],EAX
610045e9  894220               MOV dword ptr [EDX + 0x20],EAX
610045ec  b9ffffffff           MOV ECX,0xffffffff
610045f1  89422c               MOV dword ptr [EDX + 0x2c],EAX
610045f4  2bc0                 SUB EAX,EAX
610045f6  897a38               MOV dword ptr [EDX + 0x38],EDI
610045f9  c7423c70000000       MOV dword ptr [EDX + 0x3c],0x70
61004600  8bfe                 MOV EDI,ESI
61004602  f2ae                 SCASB.REPNE ES:EDI
61004604  f7d1                 NOT ECX
61004606  2bf9                 SUB EDI,ECX
61004608  8bc1                 MOV EAX,ECX
6100460a  c1e902               SHR ECX,0x2
6100460d  8bf7                 MOV ESI,EDI
6100460f  8d7a70               LEA EDI,[EDX + 0x70]
61004612  f3a5                 MOVSD.REP ES:EDI,ESI
61004614  8bc8                 MOV ECX,EAX
61004616  83e103               AND ECX,0x3
61004619  f3a4                 MOVSB.REP ES:EDI,ESI
6100461b  8bc2                 MOV EAX,EDX
6100461d  5f                   POP EDI
6100461e  5e                   POP ESI
6100461f  c3                   RET

; ==== FUNCTION FUN_61004620 entry=61004620 sig=int __cdecl FUN_61004620(int param_1)
61004620  8b442404             MOV EAX,dword ptr [ESP + 0x4]
61004624  83ec1c               SUB ESP,0x1c
61004627  33c9                 XOR ECX,ECX
61004629  53                   PUSH EBX
6100462a  56                   PUSH ESI
6100462b  890d18800061         MOV dword ptr [0x61008018],ECX
61004631  57                   PUSH EDI
61004632  3bc1                 CMP EAX,ECX
61004634  0f8ea1000000         JLE 0x610046db
6100463a  890d14800061         MOV dword ptr [0x61008014],ECX
61004640  a304800061           MOV [0x61008004],EAX
61004645  c7050c80006148000080 MOV dword ptr [0x6100800c],0x80000048
6100464f  ff151c920061         CALL dword ptr [0x6100921c]
61004655  8b3528930061         MOV ESI,dword ptr [0x61009328]
6100465b  8b3dec920061         MOV EDI,dword ptr [0x610092ec]
61004661  8b1d1c930061         MOV EBX,dword ptr [0x6100931c]
61004667  833d1480006100       CMP dword ptr [0x61008014],0x0
6100466e  7555                 JNZ 0x610046c5
61004670  8d44240c             LEA EAX,[ESP + 0xc]
61004674  6a01                 PUSH 0x1
61004676  6a00                 PUSH 0x0
61004678  6a00                 PUSH 0x0
6100467a  6a00                 PUSH 0x0
6100467c  50                   PUSH EAX
6100467d  ffd3                 CALL EBX
6100467f  8b0d18800061         MOV ECX,dword ptr [0x61008018]
61004685  85c0                 TEST EAX,EAX
61004687  a144850061           MOV EAX,[0x61008544]
6100468c  7419                 JZ 0x610046a7
6100468e  8d44240c             LEA EAX,[ESP + 0xc]
61004692  50                   PUSH EAX
61004693  ffd6                 CALL ESI
61004695  8d44240c             LEA EAX,[ESP + 0xc]
61004699  50                   PUSH EAX
6100469a  ffd7                 CALL EDI
6100469c  a144850061           MOV EAX,[0x61008544]
610046a1  8b0d18800061         MOV ECX,dword ptr [0x61008018]
610046a7  85c0                 TEST EAX,EAX
610046a9  7404                 JZ 0x610046af
610046ab  85c9                 TEST ECX,ECX
610046ad  74b8                 JZ 0x61004667
610046af  b801000000           MOV EAX,0x1
610046b4  5f                   POP EDI
610046b5  c7051880006101000000 MOV dword ptr [0x61008018],0x1
610046bf  5e                   POP ESI
610046c0  5b                   POP EBX
610046c1  83c41c               ADD ESP,0x1c
610046c4  c3                   RET
610046c5  a10c800061           MOV EAX,[0x6100800c]
610046ca  5f                   POP EDI
610046cb  c7051880006101000000 MOV dword ptr [0x61008018],0x1
610046d5  5e                   POP ESI
610046d6  5b                   POP EBX
610046d7  83c41c               ADD ESP,0x1c
610046da  c3                   RET
610046db  c7051880006101000000 MOV dword ptr [0x61008018],0x1
610046e5  5f                   POP EDI
610046e6  5e                   POP ESI
610046e7  5b                   POP EBX
610046e8  83c41c               ADD ESP,0x1c
610046eb  c3                   RET
compiler_data_610046ec:
610046ec  db[4] 

; ==== FUNCTION FUN_610046f0 entry=610046f0 sig=undefined4 __cdecl FUN_610046f0(int param_1)
610046f0  83ec1c               SUB ESP,0x1c
610046f3  53                   PUSH EBX
610046f4  56                   PUSH ESI
610046f5  57                   PUSH EDI
610046f6  33f6                 XOR ESI,ESI
610046f8  55                   PUSH EBP
610046f9  893500800061         MOV dword ptr [0x61008000],ESI
610046ff  8b2d1c920061         MOV EBP,dword ptr [0x6100921c]
61004705  ffd5                 CALL EBP
61004707  8bf8                 MOV EDI,EAX
61004709  8b1d28930061         MOV EBX,dword ptr [0x61009328]
6100470f  893510800061         MOV dword ptr [0x61008010],ESI
61004715  8b742430             MOV ESI,dword ptr [ESP + 0x30]
61004719  85f6                 TEST ESI,ESI
6100471b  7408                 JZ 0x61004725
6100471d  393558850061         CMP dword ptr [0x61008558],ESI
61004723  747d                 JZ 0x610047a2
61004725  8d442410             LEA EAX,[ESP + 0x10]
61004729  6a01                 PUSH 0x1
6100472b  6a00                 PUSH 0x0
6100472d  6a00                 PUSH 0x0
6100472f  6a00                 PUSH 0x0
61004731  50                   PUSH EAX
61004732  ff151c930061         CALL dword ptr [0x6100931c]
61004738  8b0d00800061         MOV ECX,dword ptr [0x61008000]
6100473e  8b1510800061         MOV EDX,dword ptr [0x61008010]
61004744  85c0                 TEST EAX,EAX
61004746  a144850061           MOV EAX,[0x61008544]
6100474b  7423                 JZ 0x61004770
6100474d  8d442410             LEA EAX,[ESP + 0x10]
61004751  50                   PUSH EAX
61004752  ffd3                 CALL EBX
61004754  8d442410             LEA EAX,[ESP + 0x10]
61004758  50                   PUSH EAX
61004759  ff15ec920061         CALL dword ptr [0x610092ec]
6100475f  a144850061           MOV EAX,[0x61008544]
61004764  8b0d00800061         MOV ECX,dword ptr [0x61008000]
6100476a  8b1510800061         MOV EDX,dword ptr [0x61008010]
61004770  85f6                 TEST ESI,ESI
61004772  7504                 JNZ 0x61004778
61004774  85d2                 TEST EDX,EDX
61004776  752a                 JNZ 0x610047a2
61004778  85c0                 TEST EAX,EAX
6100477a  743a                 JZ 0x610047b6
6100477c  85c9                 TEST ECX,ECX
6100477e  7536                 JNZ 0x610047b6
61004780  ffd5                 CALL EBP
61004782  2bc7                 SUB EAX,EDI
61004784  3d30750000           CMP EAX,0x7530
61004789  768e                 JBE 0x61004719
6100478b  b802000000           MOV EAX,0x2
61004790  5d                   POP EBP
61004791  c7050080006101000000 MOV dword ptr [0x61008000],0x1
6100479b  5f                   POP EDI
6100479c  5e                   POP ESI
6100479d  5b                   POP EBX
6100479e  83c41c               ADD ESP,0x1c
610047a1  c3                   RET
610047a2  33c0                 XOR EAX,EAX
610047a4  5d                   POP EBP
610047a5  c7050080006101000000 MOV dword ptr [0x61008000],0x1
610047af  5f                   POP EDI
610047b0  5e                   POP ESI
610047b1  5b                   POP EBX
610047b2  83c41c               ADD ESP,0x1c
610047b5  c3                   RET
610047b6  b801000000           MOV EAX,0x1
610047bb  5d                   POP EBP
610047bc  c7050080006101000000 MOV dword ptr [0x61008000],0x1
610047c6  5f                   POP EDI
610047c7  5e                   POP ESI
610047c8  5b                   POP EBX
610047c9  83c41c               ADD ESP,0x1c
610047cc  c3                   RET
compiler_data_610047cd:
610047cd  db[3] 

; ==== FUNCTION FUN_610047d0 entry=610047d0 sig=undefined __stdcall FUN_610047d0(HCALL param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, int param_6)
610047d0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
610047d4  8d42fe               LEA EAX,[EDX + -0x2]
610047d7  83f811               CMP EAX,0x11
610047da  0f87c5000000         JA 0x610048a5
610047e0  33c9                 XOR ECX,ECX
610047e2  8a88c0480061         MOV CL,byte ptr [EAX + 0x610048c0]
switchD_610047e8::switchD:
610047e8  ff248da8480061       JMP dword ptr [ECX*0x4 + 0x610048a8]
switchD_610047e8::caseD_2:
610047ef  8b442418             MOV EAX,dword ptr [ESP + 0x18]
610047f3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
610047f7  50                   PUSH EAX
610047f8  51                   PUSH ECX
610047f9  8b442418             MOV EAX,dword ptr [ESP + 0x18]
610047fd  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61004801  50                   PUSH EAX
61004802  51                   PUSH ECX
61004803  52                   PUSH EDX
61004804  8b542418             MOV EDX,dword ptr [ESP + 0x18]
61004808  52                   PUSH EDX
61004809  e802020000           CALL 0x61004a10
6100480e  83c418               ADD ESP,0x18
61004811  c21800               RET 0x18
switchD_610047e8::caseD_3:
61004814  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61004818  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
6100481c  50                   PUSH EAX
6100481d  51                   PUSH ECX
6100481e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61004822  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61004826  50                   PUSH EAX
61004827  51                   PUSH ECX
61004828  52                   PUSH EDX
61004829  8b542418             MOV EDX,dword ptr [ESP + 0x18]
6100482d  52                   PUSH EDX
6100482e  e8dd000000           CALL 0x61004910
61004833  83c418               ADD ESP,0x18
61004836  c21800               RET 0x18
switchD_610047e8::caseD_8:
61004839  8b442418             MOV EAX,dword ptr [ESP + 0x18]
6100483d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61004841  50                   PUSH EAX
61004842  51                   PUSH ECX
61004843  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61004847  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
6100484b  50                   PUSH EAX
6100484c  51                   PUSH ECX
6100484d  52                   PUSH EDX
6100484e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
61004852  52                   PUSH EDX
61004853  e8d8000000           CALL 0x61004930
61004858  83c418               ADD ESP,0x18
6100485b  c21800               RET 0x18
switchD_610047e8::caseD_c:
6100485e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61004862  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61004866  50                   PUSH EAX
61004867  51                   PUSH ECX
61004868  8b442418             MOV EAX,dword ptr [ESP + 0x18]
6100486c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61004870  50                   PUSH EAX
61004871  51                   PUSH ECX
61004872  52                   PUSH EDX
61004873  8b542418             MOV EDX,dword ptr [ESP + 0x18]
61004877  52                   PUSH EDX
61004878  e863000000           CALL 0x610048e0
6100487d  83c418               ADD ESP,0x18
61004880  c21800               RET 0x18
switchD_610047e8::caseD_13:
61004883  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61004887  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
6100488b  50                   PUSH EAX
6100488c  51                   PUSH ECX
6100488d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61004891  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
61004895  50                   PUSH EAX
61004896  51                   PUSH ECX
61004897  52                   PUSH EDX
61004898  8b542418             MOV EDX,dword ptr [ESP + 0x18]
6100489c  52                   PUSH EDX
6100489d  e83e010000           CALL 0x610049e0
610048a2  83c418               ADD ESP,0x18
switchD_610047e8::caseD_4:
610048a5  c21800               RET 0x18
compiler_data_610048a8:
610048a8  addr[6] 
compiler_data_610048c0:
610048c0  db[18] 
compiler_data_610048d2:
610048d2  db[14] 

; ==== FUNCTION FUN_610048e0 entry=610048e0 sig=undefined __stdcall FUN_610048e0(void)
610048e0  8b0d04800061         MOV ECX,dword ptr [0x61008004]
610048e6  394c2410             CMP dword ptr [ESP + 0x10],ECX
610048ea  7514                 JNZ 0x61004900
610048ec  c7051480006101000000 MOV dword ptr [0x61008014],0x1
610048f6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
610048fa  890d0c800061         MOV dword ptr [0x6100800c],ECX
61004900  c3                   RET
compiler_data_61004901:
61004901  db[15] 

; ==== FUNCTION FUN_61004910 entry=61004910 sig=undefined __stdcall FUN_61004910(void)
61004910  33c0                 XOR EAX,EAX
61004912  68c4070000           PUSH 0x7c4
61004917  a34c850061           MOV [0x6100854c],EAX
6100491c  a348850061           MOV [0x61008548],EAX
61004921  e84af2ffff           CALL 0x61003b70
61004926  83c404               ADD ESP,0x4
61004929  c3                   RET
compiler_data_6100492a:
6100492a  db[6] 

; ==== FUNCTION FUN_61004930 entry=61004930 sig=undefined __stdcall FUN_61004930(void)
61004930  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61004934  8b542414             MOV EDX,dword ptr [ESP + 0x14]
61004938  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
6100493c  3d80000000           CMP EAX,0x80
61004941  7708                 JA 0x6100494b
61004943  7441                 JZ 0x61004986
61004945  83f808               CMP EAX,0x8
61004948  742e                 JZ 0x61004978
6100494a  c3                   RET
6100494b  3d00010000           CMP EAX,0x100
61004950  7442                 JZ 0x61004994
61004952  3d00000400           CMP EAX,0x40000
61004957  7408                 JZ 0x61004961
61004959  3d00004000           CMP EAX,0x400000
6100495e  7460                 JZ 0x610049c0
61004960  c3                   RET
61004961  85d2                 TEST EDX,EDX
61004963  743d                 JZ 0x610049a2
61004965  83fa08               CMP EDX,0x8
61004968  7406                 JZ 0x61004970
6100496a  83fa13               CMP EDX,0x13
6100496d  7438                 JZ 0x610049a7
6100496f  c3                   RET
61004970  8bc1                 MOV EAX,ECX
61004972  33d2                 XOR EDX,EDX
61004974  33c9                 XOR ECX,ECX
61004976  ebc4                 JMP 0x6100493c
61004978  6824080000           PUSH 0x824
6100497d  e8eef1ffff           CALL 0x61003b70
61004982  83c404               ADD ESP,0x4
61004985  c3                   RET
61004986  681f080000           PUSH 0x81f
6100498b  e8e0f1ffff           CALL 0x61003b70
61004990  83c404               ADD ESP,0x4
61004993  c3                   RET
61004994  6829080000           PUSH 0x829
61004999  e8d2f1ffff           CALL 0x61003b70
6100499e  83c404               ADD ESP,0x4
610049a1  c3                   RET
610049a2  e949f1ffff           JMP 0x61003af0
610049a7  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
610049ab  6a00                 PUSH 0x0
610049ad  6a00                 PUSH 0x0
610049af  51                   PUSH ECX
610049b0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
610049b4  50                   PUSH EAX
610049b5  52                   PUSH EDX
610049b6  51                   PUSH ECX
610049b7  e824000000           CALL 0x610049e0
610049bc  83c418               ADD ESP,0x18
610049bf  c3                   RET
610049c0  a134850061           MOV EAX,[0x61008534]
610049c5  85c0                 TEST EAX,EAX
610049c7  7413                 JZ 0x610049dc
610049c9  6a00                 PUSH 0x0
610049cb  68b1040000           PUSH 0x4b1
610049d0  6811010000           PUSH 0x111
610049d5  50                   PUSH EAX
610049d6  ff1524930061         CALL dword ptr [0x61009324]
610049dc  c3                   RET
compiler_data_610049dd:
610049dd  db[3] 

; ==== FUNCTION FUN_610049e0 entry=610049e0 sig=undefined __stdcall FUN_610049e0(void)
610049e0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
610049e4  3b0530850061         CMP EAX,dword ptr [0x61008530]
610049ea  7206                 JC 0x610049f2
610049ec  40                   INC EAX
610049ed  a330850061           MOV [0x61008530],EAX
610049f2  a134850061           MOV EAX,[0x61008534]
610049f7  85c0                 TEST EAX,EAX
610049f9  7413                 JZ 0x61004a0e
610049fb  6a00                 PUSH 0x0
610049fd  68b2040000           PUSH 0x4b2
61004a02  6811010000           PUSH 0x111
61004a07  50                   PUSH EAX
61004a08  ff1524930061         CALL dword ptr [0x61009324]
61004a0e  c3                   RET
compiler_data_61004a0f:
61004a0f  db[1] 

; ==== FUNCTION FUN_61004a10 entry=61004a10 sig=undefined __cdecl FUN_61004a10(HCALL param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, int param_6)
61004a10  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
61004a14  53                   PUSH EBX
61004a15  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
61004a19  56                   PUSH ESI
61004a1a  57                   PUSH EDI
61004a1b  890d58850061         MOV dword ptr [0x61008558],ECX
61004a21  55                   PUSH EBP
61004a22  85c0                 TEST EAX,EAX
61004a24  c7051080006101000000 MOV dword ptr [0x61008010],0x1
61004a2e  7412                 JZ 0x61004a42
61004a30  83f802               CMP EAX,0x2
61004a33  0f841a020000         JZ 0x61004c53
61004a39  83f804               CMP EAX,0x4
61004a3c  0f85ff010000         JNZ 0x61004c41
61004a42  83f910               CMP ECX,0x10
61004a45  771e                 JA 0x61004a65
61004a47  0f8413020000         JZ 0x61004c60
61004a4d  83f901               CMP ECX,0x1
61004a50  744c                 JZ 0x61004a9e
61004a52  83f902               CMP ECX,0x2
61004a55  746d                 JZ 0x61004ac4
61004a57  83f904               CMP ECX,0x4
61004a5a  0f848c000000         JZ 0x61004aec
61004a60  5d                   POP EBP
61004a61  5f                   POP EDI
61004a62  5e                   POP ESI
61004a63  5b                   POP EBX
61004a64  c3                   RET
61004a65  81f980000000         CMP ECX,0x80
61004a6b  7714                 JA 0x61004a81
61004a6d  0f84b7000000         JZ 0x61004b2a
61004a73  83f940               CMP ECX,0x40
61004a76  0f8488000000         JZ 0x61004b04
61004a7c  5d                   POP EBP
61004a7d  5f                   POP EDI
61004a7e  5e                   POP ESI
61004a7f  5b                   POP EBX
61004a80  c3                   RET
61004a81  81f900010000         CMP ECX,0x100
61004a87  0f84c3000000         JZ 0x61004b50
61004a8d  81f900400000         CMP ECX,0x4000
61004a93  0f848e010000         JZ 0x61004c27
61004a99  5d                   POP EBP
61004a9a  5f                   POP EDI
61004a9b  5e                   POP ESI
61004a9c  5b                   POP EBX
61004a9d  c3                   RET
61004a9e  68f3080000           PUSH 0x8f3
61004aa3  e8c8f0ffff           CALL 0x61003b70
61004aa8  83c404               ADD ESP,0x4
61004aab  a120850061           MOV EAX,[0x61008520]
61004ab0  85c0                 TEST EAX,EAX
61004ab2  0f84a8010000         JZ 0x61004c60
61004ab8  50                   PUSH EAX
61004ab9  ff15d0910061         CALL dword ptr [0x610091d0]
61004abf  5d                   POP EBP
61004ac0  5f                   POP EDI
61004ac1  5e                   POP ESI
61004ac2  5b                   POP EBX
61004ac3  c3                   RET
61004ac4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
61004ac8  6a00                 PUSH 0x0
61004aca  6a00                 PUSH 0x0
61004acc  a348850061           MOV [0x61008548],EAX
61004ad1  50                   PUSH EAX
61004ad2  e835330000           CALL 0x61007e0c
61004ad7  6a00                 PUSH 0x0
61004ad9  8b0d48850061         MOV ECX,dword ptr [0x61008548]
61004adf  6a00                 PUSH 0x0
61004ae1  51                   PUSH ECX
61004ae2  e81f330000           CALL 0x61007e06
61004ae7  5d                   POP EBP
61004ae8  5f                   POP EDI
61004ae9  5e                   POP ESI
61004aea  5b                   POP EBX
61004aeb  c3                   RET
61004aec  8b442414             MOV EAX,dword ptr [ESP + 0x14]
61004af0  6a00                 PUSH 0x0
61004af2  6a00                 PUSH 0x0
61004af4  a348850061           MOV [0x61008548],EAX
61004af9  50                   PUSH EAX
61004afa  e807330000           CALL 0x61007e06
61004aff  5d                   POP EBP
61004b00  5f                   POP EDI
61004b01  5e                   POP ESI
61004b02  5b                   POP EBX
61004b03  c3                   RET
61004b04  68ea080000           PUSH 0x8ea
61004b09  e862f0ffff           CALL 0x61003b70
61004b0e  83c404               ADD ESP,0x4
61004b11  a120850061           MOV EAX,[0x61008520]
61004b16  85c0                 TEST EAX,EAX
61004b18  0f8442010000         JZ 0x61004c60
61004b1e  50                   PUSH EAX
61004b1f  ff15d0910061         CALL dword ptr [0x610091d0]
61004b25  5d                   POP EBP
61004b26  5f                   POP EDI
61004b27  5e                   POP ESI
61004b28  5b                   POP EBX
61004b29  c3                   RET
61004b2a  68fd080000           PUSH 0x8fd
61004b2f  e83cf0ffff           CALL 0x61003b70
61004b34  83c404               ADD ESP,0x4
61004b37  a120850061           MOV EAX,[0x61008520]
61004b3c  85c0                 TEST EAX,EAX
61004b3e  0f841c010000         JZ 0x61004c60
61004b44  50                   PUSH EAX
61004b45  ff15d0910061         CALL dword ptr [0x610091d0]
61004b4b  5d                   POP EBP
61004b4c  5f                   POP EDI
61004b4d  5e                   POP ESI
61004b4e  5b                   POP EBX
61004b4f  c3                   RET
61004b50  33f6                 XOR ESI,ESI
61004b52  bb98000000           MOV EBX,0x98
61004b57  33ff                 XOR EDI,EDI
61004b59  3935e0860061         CMP dword ptr [0x610086e0],ESI
61004b5f  0f85fb000000         JNZ 0x61004c60
61004b65  c705e086006101000000 MOV dword ptr [0x610086e0],0x1
61004b6f  68108d0061           PUSH 0x61008d10
61004b74  53                   PUSH EBX
61004b75  56                   PUSH ESI
61004b76  e8f5000000           CALL 0x61004c70
61004b7b  83c40c               ADD ESP,0xc
61004b7e  8bf0                 MOV ESI,EAX
61004b80  85f6                 TEST ESI,ESI
61004b82  747b                 JZ 0x61004bff
61004b84  68e88c0061           PUSH 0x61008ce8
61004b89  a148850061           MOV EAX,[0x61008548]
61004b8e  56                   PUSH ESI
61004b8f  6a04                 PUSH 0x4
61004b91  50                   PUSH EAX
61004b92  6a00                 PUSH 0x0
61004b94  6a00                 PUSH 0x0
61004b96  e865320000           CALL 0x61007e00
61004b9b  50                   PUSH EAX
61004b9c  8be8                 MOV EBP,EAX
61004b9e  e8ed040000           CALL 0x61005090
61004ba3  83c404               ADD ESP,0x4
61004ba6  85c0                 TEST EAX,EAX
61004ba8  7455                 JZ 0x61004bff
61004baa  8b4604               MOV EAX,dword ptr [ESI + 0x4]
61004bad  3906                 CMP dword ptr [ESI],EAX
61004baf  7307                 JNC 0x61004bb8
61004bb1  8bd8                 MOV EBX,EAX
61004bb3  bdffffffff           MOV EBP,0xffffffff
61004bb8  85ed                 TEST EBP,EBP
61004bba  75b3                 JNZ 0x61004b6f
61004bbc  8b4614               MOV EAX,dword ptr [ESI + 0x14]
61004bbf  6a00                 PUSH 0x0
61004bc1  8b3c30               MOV EDI,dword ptr [EAX + ESI*0x1]
61004bc4  e877010000           CALL 0x61004d40
61004bc9  83c404               ADD ESP,0x4
61004bcc  85c0                 TEST EAX,EAX
61004bce  7410                 JZ 0x61004be0
61004bd0  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
61004bd3  50                   PUSH EAX
61004bd4  890dc8870061         MOV dword ptr [0x610087c8],ECX
61004bda  ff15d8910061         CALL dword ptr [0x610091d8]
61004be0  a120850061           MOV EAX,[0x61008520]
61004be5  50                   PUSH EAX
61004be6  57                   PUSH EDI
61004be7  e8c4190000           CALL 0x610065b0
61004bec  83c408               ADD ESP,0x8
61004bef  85c0                 TEST EAX,EAX
61004bf1  740c                 JZ 0x61004bff
61004bf3  56                   PUSH ESI
61004bf4  ff15d8910061         CALL dword ptr [0x610091d8]
61004bfa  5d                   POP EBP
61004bfb  5f                   POP EDI
61004bfc  5e                   POP ESI
61004bfd  5b                   POP EBX
61004bfe  c3                   RET
61004bff  85ff                 TEST EDI,EDI
61004c01  7407                 JZ 0x61004c0a
61004c03  57                   PUSH EDI
61004c04  ff15e8910061         CALL dword ptr [0x610091e8]
61004c0a  68a8090000           PUSH 0x9a8
61004c0f  e85cefffff           CALL 0x61003b70
61004c14  83c404               ADD ESP,0x4
61004c17  85f6                 TEST ESI,ESI
61004c19  7445                 JZ 0x61004c60
61004c1b  56                   PUSH ESI
61004c1c  ff15d8910061         CALL dword ptr [0x610091d8]
61004c22  5d                   POP EBP
61004c23  5f                   POP EDI
61004c24  5e                   POP ESI
61004c25  5b                   POP EBX
61004c26  c3                   RET
61004c27  e864c5ffff           CALL 0x61001190
61004c2c  a120850061           MOV EAX,[0x61008520]
61004c31  85c0                 TEST EAX,EAX
61004c33  742b                 JZ 0x61004c60
61004c35  50                   PUSH EAX
61004c36  ff15d0910061         CALL dword ptr [0x610091d0]
61004c3c  5d                   POP EBP
61004c3d  5f                   POP EDI
61004c3e  5e                   POP ESI
61004c3f  5b                   POP EBX
61004c40  c3                   RET
61004c41  68a5080000           PUSH 0x8a5
61004c46  e825efffff           CALL 0x61003b70
61004c4b  83c404               ADD ESP,0x4
61004c4e  5d                   POP EBP
61004c4f  5f                   POP EDI
61004c50  5e                   POP ESI
61004c51  5b                   POP EBX
61004c52  c3                   RET
61004c53  6897080000           PUSH 0x897
61004c58  e813efffff           CALL 0x61003b70
61004c5d  83c404               ADD ESP,0x4
61004c60  5d                   POP EBP
61004c61  5f                   POP EDI
61004c62  5e                   POP ESI
61004c63  5b                   POP EBX
61004c64  c3                   RET
compiler_data_61004c65:
61004c65  db[11] 

; ==== FUNCTION FUN_61004c70 entry=61004c70 sig=SIZE_T * __cdecl FUN_61004c70(SIZE_T * param_1, SIZE_T param_2)
61004c70  53                   PUSH EBX
61004c71  56                   PUSH ESI
61004c72  8b742410             MOV ESI,dword ptr [ESP + 0x10]
61004c76  57                   PUSH EDI
61004c77  55                   PUSH EBP
61004c78  8b3d24920061         MOV EDI,dword ptr [0x61009224]
61004c7e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
61004c82  85ed                 TEST EBP,EBP
61004c84  7418                 JZ 0x61004c9e
61004c86  55                   PUSH EBP
61004c87  ffd7                 CALL EDI
61004c89  8bd8                 MOV EBX,EAX
61004c8b  85db                 TEST EBX,EBX
61004c8d  742c                 JZ 0x61004cbb
61004c8f  3bf3                 CMP ESI,EBX
61004c91  762f                 JBE 0x61004cc2
61004c93  55                   PUSH EBP
61004c94  ff15d8910061         CALL dword ptr [0x610091d8]
61004c9a  33ed                 XOR EBP,EBP
61004c9c  ebe4                 JMP 0x61004c82
61004c9e  8bde                 MOV EBX,ESI
61004ca0  56                   PUSH ESI
61004ca1  6a40                 PUSH 0x40
61004ca3  ff15d4910061         CALL dword ptr [0x610091d4]
61004ca9  8be8                 MOV EBP,EAX
61004cab  85ed                 TEST EBP,EBP
61004cad  7525                 JNZ 0x61004cd4
61004caf  e8cc040000           CALL 0x61005180
61004cb4  33c0                 XOR EAX,EAX
61004cb6  5d                   POP EBP
61004cb7  5f                   POP EDI
61004cb8  5e                   POP ESI
61004cb9  5b                   POP EBX
61004cba  c3                   RET
61004cbb  33c0                 XOR EAX,EAX
61004cbd  5d                   POP EBP
61004cbe  5f                   POP EDI
61004cbf  5e                   POP ESI
61004cc0  5b                   POP EBX
61004cc1  c3                   RET
61004cc2  8bfd                 MOV EDI,EBP
61004cc4  33c0                 XOR EAX,EAX
61004cc6  8bcb                 MOV ECX,EBX
61004cc8  c1e902               SHR ECX,0x2
61004ccb  f3ab                 STOSD.REP ES:EDI
61004ccd  8bcb                 MOV ECX,EBX
61004ccf  83e103               AND ECX,0x3
61004cd2  f3aa                 STOSB.REP ES:EDI
61004cd4  8bc5                 MOV EAX,EBP
61004cd6  895d00               MOV dword ptr [EBP],EBX
61004cd9  5d                   POP EBP
61004cda  5f                   POP EDI
61004cdb  5e                   POP ESI
61004cdc  5b                   POP EBX
61004cdd  c3                   RET
compiler_data_61004cde:
61004cde  db[2] 

; ==== FUNCTION FUN_61004ce0 entry=61004ce0 sig=DWORD __cdecl FUN_61004ce0(DWORD param_1)
61004ce0  83ec14               SUB ESP,0x14
61004ce3  56                   PUSH ESI
61004ce4  57                   PUSH EDI
61004ce5  8b742420             MOV ESI,dword ptr [ESP + 0x20]
61004ce9  8d44240c             LEA EAX,[ESP + 0xc]
61004ced  8d4c2408             LEA ECX,[ESP + 0x8]
61004cf1  50                   PUSH EAX
61004cf2  8b152c850061         MOV EDX,dword ptr [0x6100852c]
61004cf8  51                   PUSH ECX
61004cf9  6804000100           PUSH 0x10004
61004cfe  6804000100           PUSH 0x10004
61004d03  56                   PUSH ESI
61004d04  52                   PUSH EDX
61004d05  e808310000           CALL 0x61007e12
61004d0a  3d0c000080           CMP EAX,0x8000000c
61004d0f  8bf8                 MOV EDI,EAX
61004d11  741b                 JZ 0x61004d2e
61004d13  57                   PUSH EDI
61004d14  e877030000           CALL 0x61005090
61004d19  83c404               ADD ESP,0x4
61004d1c  85c0                 TEST EAX,EAX
61004d1e  7416                 JZ 0x61004d36
61004d20  85ff                 TEST EDI,EDI
61004d22  75c5                 JNZ 0x61004ce9
61004d24  8b442408             MOV EAX,dword ptr [ESP + 0x8]
61004d28  5f                   POP EDI
61004d29  5e                   POP ESI
61004d2a  83c414               ADD ESP,0x14
61004d2d  c3                   RET
61004d2e  33c0                 XOR EAX,EAX
61004d30  5f                   POP EDI
61004d31  5e                   POP ESI
61004d32  83c414               ADD ESP,0x14
61004d35  c3                   RET
61004d36  33c0                 XOR EAX,EAX
61004d38  5f                   POP EDI
61004d39  5e                   POP ESI
61004d3a  83c414               ADD ESP,0x14
61004d3d  c3                   RET
compiler_data_61004d3e:
61004d3e  db[2] 

; ==== FUNCTION FUN_61004d40 entry=61004d40 sig=LPLINECALLINFO __cdecl FUN_61004d40(LPLINECALLINFO param_1)
61004d40  56                   PUSH ESI
61004d41  b8a8010000           MOV EAX,0x1a8
61004d46  57                   PUSH EDI
61004d47  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
61004d4b  681c8d0061           PUSH 0x61008d1c
61004d50  50                   PUSH EAX
61004d51  57                   PUSH EDI
61004d52  e819ffffff           CALL 0x61004c70
61004d57  83c40c               ADD ESP,0xc
61004d5a  8bf8                 MOV EDI,EAX
61004d5c  85ff                 TEST EDI,EDI
61004d5e  7428                 JZ 0x61004d88
61004d60  57                   PUSH EDI
61004d61  a148850061           MOV EAX,[0x61008548]
61004d66  50                   PUSH EAX
61004d67  e8ac300000           CALL 0x61007e18
61004d6c  50                   PUSH EAX
61004d6d  8bf0                 MOV ESI,EAX
61004d6f  e81c030000           CALL 0x61005090
61004d74  83c404               ADD ESP,0x4
61004d77  85c0                 TEST EAX,EAX
61004d79  7417                 JZ 0x61004d92
61004d7b  85f6                 TEST ESI,ESI
61004d7d  75e1                 JNZ 0x61004d60
61004d7f  8b4704               MOV EAX,dword ptr [EDI + 0x4]
61004d82  3907                 CMP dword ptr [EDI],EAX
61004d84  7307                 JNC 0x61004d8d
61004d86  ebc3                 JMP 0x61004d4b
61004d88  33c0                 XOR EAX,EAX
61004d8a  5f                   POP EDI
61004d8b  5e                   POP ESI
61004d8c  c3                   RET
61004d8d  8bc7                 MOV EAX,EDI
61004d8f  5f                   POP EDI
61004d90  5e                   POP ESI
61004d91  c3                   RET
61004d92  57                   PUSH EDI
61004d93  ff15d8910061         CALL dword ptr [0x610091d8]
61004d99  33c0                 XOR EAX,EAX
61004d9b  5f                   POP EDI
61004d9c  5e                   POP ESI
61004d9d  c3                   RET
compiler_data_61004d9e:
61004d9e  db[2] 

; ==== FUNCTION FUN_61004da0 entry=61004da0 sig=LPLINEDEVCAPS __cdecl FUN_61004da0(LPLINEDEVCAPS param_1, DWORD param_2, DWORD param_3)
61004da0  53                   PUSH EBX
61004da1  b870010000           MOV EAX,0x170
61004da6  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
61004daa  56                   PUSH ESI
61004dab  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
61004daf  57                   PUSH EDI
61004db0  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
61004db4  55                   PUSH EBP
61004db5  682c8d0061           PUSH 0x61008d2c
61004dba  50                   PUSH EAX
61004dbb  56                   PUSH ESI
61004dbc  e8affeffff           CALL 0x61004c70
61004dc1  83c40c               ADD ESP,0xc
61004dc4  8bf0                 MOV ESI,EAX
61004dc6  85f6                 TEST ESI,ESI
61004dc8  742c                 JZ 0x61004df6
61004dca  56                   PUSH ESI
61004dcb  a12c850061           MOV EAX,[0x6100852c]
61004dd0  6a00                 PUSH 0x0
61004dd2  53                   PUSH EBX
61004dd3  57                   PUSH EDI
61004dd4  50                   PUSH EAX
61004dd5  e844300000           CALL 0x61007e1e
61004dda  50                   PUSH EAX
61004ddb  8be8                 MOV EBP,EAX
61004ddd  e8ae020000           CALL 0x61005090
61004de2  83c404               ADD ESP,0x4
61004de5  85c0                 TEST EAX,EAX
61004de7  741b                 JZ 0x61004e04
61004de9  85ed                 TEST EBP,EBP
61004deb  75dd                 JNZ 0x61004dca
61004ded  8b4604               MOV EAX,dword ptr [ESI + 0x4]
61004df0  3906                 CMP dword ptr [ESI],EAX
61004df2  7309                 JNC 0x61004dfd
61004df4  ebbf                 JMP 0x61004db5
61004df6  33c0                 XOR EAX,EAX
61004df8  5d                   POP EBP
61004df9  5f                   POP EDI
61004dfa  5e                   POP ESI
61004dfb  5b                   POP EBX
61004dfc  c3                   RET
61004dfd  8bc6                 MOV EAX,ESI
61004dff  5d                   POP EBP
61004e00  5f                   POP EDI
61004e01  5e                   POP ESI
61004e02  5b                   POP EBX
61004e03  c3                   RET
61004e04  56                   PUSH ESI
61004e05  ff15d8910061         CALL dword ptr [0x610091d8]
61004e0b  33c0                 XOR EAX,EAX
61004e0d  5d                   POP EBP
61004e0e  5f                   POP EDI
61004e0f  5e                   POP ESI
61004e10  5b                   POP EBX
61004e11  c3                   RET
compiler_data_61004e12:
61004e12  db[14] 

; ==== FUNCTION FUN_61004e20 entry=61004e20 sig=LPLINEADDRESSSTATUS __cdecl FUN_61004e20(LPLINEADDRESSSTATUS param_1, HLINE param_2, DWORD param_3)
61004e20  53                   PUSH EBX
61004e21  b8c0000000           MOV EAX,0xc0
61004e26  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
61004e2a  56                   PUSH ESI
61004e2b  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
61004e2f  57                   PUSH EDI
61004e30  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
61004e34  55                   PUSH EBP
61004e35  683c8d0061           PUSH 0x61008d3c
61004e3a  50                   PUSH EAX
61004e3b  56                   PUSH ESI
61004e3c  e82ffeffff           CALL 0x61004c70
61004e41  83c40c               ADD ESP,0xc
61004e44  8bf0                 MOV ESI,EAX
61004e46  85f6                 TEST ESI,ESI
61004e48  7424                 JZ 0x61004e6e
61004e4a  56                   PUSH ESI
61004e4b  53                   PUSH EBX
61004e4c  57                   PUSH EDI
61004e4d  e8d22f0000           CALL 0x61007e24
61004e52  50                   PUSH EAX
61004e53  8be8                 MOV EBP,EAX
61004e55  e836020000           CALL 0x61005090
61004e5a  83c404               ADD ESP,0x4
61004e5d  85c0                 TEST EAX,EAX
61004e5f  741b                 JZ 0x61004e7c
61004e61  85ed                 TEST EBP,EBP
61004e63  75e5                 JNZ 0x61004e4a
61004e65  8b4604               MOV EAX,dword ptr [ESI + 0x4]
61004e68  3906                 CMP dword ptr [ESI],EAX
61004e6a  7309                 JNC 0x61004e75
61004e6c  ebc7                 JMP 0x61004e35
61004e6e  33c0                 XOR EAX,EAX
61004e70  5d                   POP EBP
61004e71  5f                   POP EDI
61004e72  5e                   POP ESI
61004e73  5b                   POP EBX
61004e74  c3                   RET
61004e75  8bc6                 MOV EAX,ESI
61004e77  5d                   POP EBP
61004e78  5f                   POP EDI
61004e79  5e                   POP ESI
61004e7a  5b                   POP EBX
61004e7b  c3                   RET
61004e7c  56                   PUSH ESI
61004e7d  ff15d8910061         CALL dword ptr [0x610091d8]
61004e83  33c0                 XOR EAX,EAX
61004e85  5d                   POP EBP
61004e86  5f                   POP EDI
61004e87  5e                   POP ESI
61004e88  5b                   POP EBX
61004e89  c3                   RET
compiler_data_61004e8a:
61004e8a  db[6] 

; ==== FUNCTION FUN_61004e90 entry=61004e90 sig=LPLINECALLSTATUS __cdecl FUN_61004e90(LPLINECALLSTATUS param_1, HCALL param_2)
61004e90  53                   PUSH EBX
61004e91  b8a4000000           MOV EAX,0xa4
61004e96  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
61004e9a  56                   PUSH ESI
61004e9b  57                   PUSH EDI
61004e9c  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
61004ea0  68548d0061           PUSH 0x61008d54
61004ea5  50                   PUSH EAX
61004ea6  57                   PUSH EDI
61004ea7  e8c4fdffff           CALL 0x61004c70
61004eac  83c40c               ADD ESP,0xc
61004eaf  8bf8                 MOV EDI,EAX
61004eb1  85ff                 TEST EDI,EDI
61004eb3  7423                 JZ 0x61004ed8
61004eb5  57                   PUSH EDI
61004eb6  53                   PUSH EBX
61004eb7  e86e2f0000           CALL 0x61007e2a
61004ebc  50                   PUSH EAX
61004ebd  8bf0                 MOV ESI,EAX
61004ebf  e8cc010000           CALL 0x61005090
61004ec4  83c404               ADD ESP,0x4
61004ec7  85c0                 TEST EAX,EAX
61004ec9  7419                 JZ 0x61004ee4
61004ecb  85f6                 TEST ESI,ESI
61004ecd  75e6                 JNZ 0x61004eb5
61004ecf  8b4704               MOV EAX,dword ptr [EDI + 0x4]
61004ed2  3907                 CMP dword ptr [EDI],EAX
61004ed4  7308                 JNC 0x61004ede
61004ed6  ebc8                 JMP 0x61004ea0
61004ed8  33c0                 XOR EAX,EAX
61004eda  5f                   POP EDI
61004edb  5e                   POP ESI
61004edc  5b                   POP EBX
61004edd  c3                   RET
61004ede  8bc7                 MOV EAX,EDI
61004ee0  5f                   POP EDI
61004ee1  5e                   POP ESI
61004ee2  5b                   POP EBX
61004ee3  c3                   RET
61004ee4  57                   PUSH EDI
61004ee5  ff15d8910061         CALL dword ptr [0x610091d8]
61004eeb  33c0                 XOR EAX,EAX
61004eed  5f                   POP EDI
61004eee  5e                   POP ESI
61004eef  5b                   POP EBX
61004ef0  c3                   RET
compiler_data_61004ef1:
61004ef1  db[15] 

; ==== FUNCTION FUN_61004f00 entry=61004f00 sig=LPLINETRANSLATEOUTPUT __cdecl FUN_61004f00(LPLINETRANSLATEOUTPUT param_1, DWORD param_2, DWORD param_3, LPCSTR param_4)
61004f00  81ec08020000         SUB ESP,0x208
61004f06  b8a8000000           MOV EAX,0xa8
61004f0b  53                   PUSH EBX
61004f0c  56                   PUSH ESI
61004f0d  57                   PUSH EDI
61004f0e  8b352c930061         MOV ESI,dword ptr [0x6100932c]
61004f14  8bbc2418020000       MOV EDI,dword ptr [ESP + 0x218]
61004f1b  55                   PUSH EBP
61004f1c  8b9c2420020000       MOV EBX,dword ptr [ESP + 0x220]
61004f23  68688d0061           PUSH 0x61008d68
61004f28  50                   PUSH EAX
61004f29  57                   PUSH EDI
61004f2a  e841fdffff           CALL 0x61004c70
61004f2f  83c40c               ADD ESP,0xc
61004f32  8bf8                 MOV EDI,EAX
61004f34  85ff                 TEST EDI,EDI
61004f36  0f8499000000         JZ 0x61004fd5
61004f3c  8b842428020000       MOV EAX,dword ptr [ESP + 0x228]
61004f43  57                   PUSH EDI
61004f44  8b8c2428020000       MOV ECX,dword ptr [ESP + 0x228]
61004f4b  6a02                 PUSH 0x2
61004f4d  6a00                 PUSH 0x0
61004f4f  8b152c850061         MOV EDX,dword ptr [0x6100852c]
61004f55  50                   PUSH EAX
61004f56  51                   PUSH ECX
61004f57  53                   PUSH EBX
61004f58  52                   PUSH EDX
61004f59  e8d22e0000           CALL 0x61007e30
61004f5e  3d10000080           CMP EAX,0x80000010
61004f63  8be8                 MOV EBP,EAX
61004f65  a144840061           MOV EAX,[0x61008444]
61004f6a  7548                 JNZ 0x61004fb4
61004f6c  8d4c2410             LEA ECX,[ESP + 0x10]
61004f70  6804010000           PUSH 0x104
61004f75  51                   PUSH ECX
61004f76  68d2070000           PUSH 0x7d2
61004f7b  50                   PUSH EAX
61004f7c  ffd6                 CALL ESI
61004f7e  8d842414010000       LEA EAX,[ESP + 0x114]
61004f85  6804010000           PUSH 0x104
61004f8a  50                   PUSH EAX
61004f8b  8b0d44840061         MOV ECX,dword ptr [0x61008444]
61004f91  68d3070000           PUSH 0x7d3
61004f96  51                   PUSH ECX
61004f97  ffd6                 CALL ESI
61004f99  8d4c2410             LEA ECX,[ESP + 0x10]
61004f9d  6a00                 PUSH 0x0
61004f9f  8d942418010000       LEA EDX,[ESP + 0x118]
61004fa6  51                   PUSH ECX
61004fa7  52                   PUSH EDX
61004fa8  a128850061           MOV EAX,[0x61008528]
61004fad  50                   PUSH EAX
61004fae  ff1514930061         CALL dword ptr [0x61009314]
61004fb4  55                   PUSH EBP
61004fb5  e8d6000000           CALL 0x61005090
61004fba  83c404               ADD ESP,0x4
61004fbd  85c0                 TEST EAX,EAX
61004fbf  742e                 JZ 0x61004fef
61004fc1  85ed                 TEST EBP,EBP
61004fc3  0f8573ffffff         JNZ 0x61004f3c
61004fc9  8b4704               MOV EAX,dword ptr [EDI + 0x4]
61004fcc  3907                 CMP dword ptr [EDI],EAX
61004fce  7312                 JNC 0x61004fe2
61004fd0  e94effffff           JMP 0x61004f23
61004fd5  33c0                 XOR EAX,EAX
61004fd7  5d                   POP EBP
61004fd8  5f                   POP EDI
61004fd9  5e                   POP ESI
61004fda  5b                   POP EBX
61004fdb  81c408020000         ADD ESP,0x208
61004fe1  c3                   RET
61004fe2  8bc7                 MOV EAX,EDI
61004fe4  5d                   POP EBP
61004fe5  5f                   POP EDI
61004fe6  5e                   POP ESI
61004fe7  5b                   POP EBX
61004fe8  81c408020000         ADD ESP,0x208
61004fee  c3                   RET
61004fef  57                   PUSH EDI
61004ff0  ff15d8910061         CALL dword ptr [0x610091d8]
61004ff6  33c0                 XOR EAX,EAX
61004ff8  5d                   POP EBP
61004ff9  5f                   POP EDI
61004ffa  5e                   POP ESI
61004ffb  5b                   POP EBX
61004ffc  81c408020000         ADD ESP,0x208
61005002  c3                   RET
compiler_data_61005003:
61005003  db[13] 

; ==== FUNCTION FUN_61005010 entry=61005010 sig=LPLINEADDRESSCAPS __cdecl FUN_61005010(LPLINEADDRESSCAPS param_1, DWORD param_2, DWORD param_3, DWORD param_4, DWORD param_5)
61005010  53                   PUSH EBX
61005011  b834010000           MOV EAX,0x134
61005016  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
6100501a  56                   PUSH ESI
6100501b  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
6100501f  57                   PUSH EDI
61005020  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
61005024  55                   PUSH EBP
61005025  687c8d0061           PUSH 0x61008d7c
6100502a  50                   PUSH EAX
6100502b  56                   PUSH ESI
6100502c  e83ffcffff           CALL 0x61004c70
61005031  83c40c               ADD ESP,0xc
61005034  8bf0                 MOV ESI,EAX
61005036  85f6                 TEST ESI,ESI
61005038  7435                 JZ 0x6100506f
6100503a  8b442424             MOV EAX,dword ptr [ESP + 0x24]
6100503e  56                   PUSH ESI
6100503f  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
61005043  50                   PUSH EAX
61005044  51                   PUSH ECX
61005045  8b152c850061         MOV EDX,dword ptr [0x6100852c]
6100504b  53                   PUSH EBX
6100504c  57                   PUSH EDI
6100504d  52                   PUSH EDX
6100504e  e8e32d0000           CALL 0x61007e36
61005053  50                   PUSH EAX
61005054  8be8                 MOV EBP,EAX
61005056  e835000000           CALL 0x61005090
6100505b  83c404               ADD ESP,0x4
6100505e  85c0                 TEST EAX,EAX
61005060  741b                 JZ 0x6100507d
61005062  85ed                 TEST EBP,EBP
61005064  75d4                 JNZ 0x6100503a
61005066  8b4604               MOV EAX,dword ptr [ESI + 0x4]
61005069  3906                 CMP dword ptr [ESI],EAX
6100506b  7309                 JNC 0x61005076
6100506d  ebb6                 JMP 0x61005025
6100506f  33c0                 XOR EAX,EAX
61005071  5d                   POP EBP
61005072  5f                   POP EDI
61005073  5e                   POP ESI
61005074  5b                   POP EBX
61005075  c3                   RET
61005076  8bc6                 MOV EAX,ESI
61005078  5d                   POP EBP
61005079  5f                   POP EDI
6100507a  5e                   POP ESI
6100507b  5b                   POP EBX
6100507c  c3                   RET
6100507d  56                   PUSH ESI
6100507e  ff15d8910061         CALL dword ptr [0x610091d8]
61005084  33c0                 XOR EAX,EAX
61005086  5d                   POP EBP
61005087  5f                   POP EDI
61005088  5e                   POP ESI
61005089  5b                   POP EBX
6100508a  c3                   RET
compiler_data_6100508b:
6100508b  db[5] 

; ==== FUNCTION FUN_61005090 entry=61005090 sig=undefined4 __cdecl FUN_61005090(int param_1)
61005090  8b442404             MOV EAX,dword ptr [ESP + 0x4]
61005094  85c0                 TEST EAX,EAX
61005096  7e03                 JLE 0x6100509b
61005098  33c0                 XOR EAX,EAX
6100509a  c3                   RET
6100509b  3d1e000080           CMP EAX,0x8000001e
610050a0  7f0c                 JG 0x610050ae
610050a2  7451                 JZ 0x610050f5
610050a4  3d0e000080           CMP EAX,0x8000000e
610050a9  744a                 JZ 0x610050f5
610050ab  33c0                 XOR EAX,EAX
610050ad  c3                   RET
610050ae  3d43000080           CMP EAX,0x80000043
610050b3  7f0c                 JG 0x610050c1
610050b5  7443                 JZ 0x610050fa
610050b7  3d2d000080           CMP EAX,0x8000002d
610050bc  7437                 JZ 0x610050f5
610050be  33c0                 XOR EAX,EAX
610050c0  c3                   RET
610050c1  3d48000080           CMP EAX,0x80000048
610050c6  7f0c                 JG 0x610050d4
610050c8  743a                 JZ 0x61005104
610050ca  3d44000080           CMP EAX,0x80000044
610050cf  742e                 JZ 0x610050ff
610050d1  33c0                 XOR EAX,EAX
610050d3  c3                   RET
610050d4  3d52000080           CMP EAX,0x80000052
610050d9  7f0c                 JG 0x610050e7
610050db  7431                 JZ 0x6100510e
610050dd  3d4b000080           CMP EAX,0x8000004b
610050e2  7425                 JZ 0x61005109
610050e4  33c0                 XOR EAX,EAX
610050e6  c3                   RET
610050e7  3d56000080           CMP EAX,0x80000056
610050ec  7425                 JZ 0x61005113
610050ee  85c0                 TEST EAX,EAX
610050f0  7426                 JZ 0x61005118
610050f2  33c0                 XOR EAX,EAX
610050f4  c3                   RET
610050f5  e926000000           JMP 0x61005120
610050fa  e951000000           JMP 0x61005150
610050ff  e97c000000           JMP 0x61005180
61005104  e987000000           JMP 0x61005190
61005109  e992000000           JMP 0x610051a0
6100510e  e95d000000           JMP 0x61005170
61005113  e948000000           JMP 0x61005160
61005118  b801000000           MOV EAX,0x1
6100511d  c3                   RET
compiler_data_6100511e:
6100511e  db[2] 
61005120  6a00                 PUSH 0x0
61005122  a128850061           MOV EAX,[0x61008528]
61005127  50                   PUSH EAX
61005128  8b0d2c850061         MOV ECX,dword ptr [0x6100852c]
6100512e  6804000100           PUSH 0x10004
61005133  6a00                 PUSH 0x0
61005135  51                   PUSH ECX
61005136  e8012d0000           CALL 0x61007e3c
6100513b  b801000000           MOV EAX,0x1
61005140  c3                   RET
compiler_data_61005141:
61005141  db[15] 
61005150  33c0                 XOR EAX,EAX
61005152  c3                   RET
compiler_data_61005153:
61005153  db[13] 
61005160  33c0                 XOR EAX,EAX
61005162  c3                   RET
compiler_data_61005163:
61005163  db[13] 
61005170  e87be9ffff           CALL 0x61003af0
61005175  33c0                 XOR EAX,EAX
61005177  c3                   RET
compiler_data_61005178:
61005178  db[8] 

; ==== FUNCTION FUN_61005180 entry=61005180 sig=undefined4 __stdcall FUN_61005180(void)
61005180  33c0                 XOR EAX,EAX
61005182  c3                   RET
compiler_data_61005183:
61005183  db[13] 

; ==== FUNCTION FUN_61005190 entry=61005190 sig=undefined4 __stdcall FUN_61005190(void)
61005190  33c0                 XOR EAX,EAX
61005192  c3                   RET
compiler_data_61005193:
61005193  db[13] 

; ==== FUNCTION FUN_610051a0 entry=610051a0 sig=undefined4 __stdcall FUN_610051a0(void)
610051a0  33c0                 XOR EAX,EAX
610051a2  c3                   RET
compiler_data_610051a3:
610051a3  db[13] 

; ==== FUNCTION FUN_610051b0 entry=610051b0 sig=bool __stdcall FUN_610051b0(void)
610051b0  e80b000000           CALL 0x610051c0
610051b5  83f801               CMP EAX,0x1
610051b8  1bc0                 SBB EAX,EAX
610051ba  40                   INC EAX
610051bb  c3                   RET
compiler_data_610051bc:
610051bc  db[4] 

; ==== FUNCTION FUN_610051c0 entry=610051c0 sig=undefined4 __stdcall FUN_610051c0(void)
610051c0  83ec54               SUB ESP,0x54
610051c3  33c9                 XOR ECX,ECX
610051c5  894c2414             MOV dword ptr [ESP + 0x14],ECX
610051c9  56                   PUSH ESI
610051ca  66894c2446           MOV word ptr [ESP + 0x46],CX
610051cf  b801000000           MOV EAX,0x1
610051d4  6689442444           MOV word ptr [ESP + 0x44],AX
610051d9  894c241c             MOV dword ptr [ESP + 0x1c],ECX
610051dd  8d542404             LEA EDX,[ESP + 0x4]
610051e1  894c2420             MOV dword ptr [ESP + 0x20],ECX
610051e5  8d742414             LEA ESI,[ESP + 0x14]
610051e9  52                   PUSH EDX
610051ea  89442444             MOV dword ptr [ESP + 0x44],EAX
610051ee  56                   PUSH ESI
610051ef  894c2450             MOV dword ptr [ESP + 0x50],ECX
610051f3  51                   PUSH ECX
610051f4  c744242044000000     MOV dword ptr [ESP + 0x20],0x44
610051fc  51                   PUSH ECX
610051fd  6a20                 PUSH 0x20
610051ff  51                   PUSH ECX
61005200  51                   PUSH ECX
61005201  51                   PUSH ECX
61005202  68908d0061           PUSH 0x61008d90
61005207  51                   PUSH ECX
61005208  ff1528920061         CALL dword ptr [0x61009228]
6100520e  85c0                 TEST EAX,EAX
61005210  7414                 JZ 0x61005226
61005212  8b442408             MOV EAX,dword ptr [ESP + 0x8]
61005216  8b35e8910061         MOV ESI,dword ptr [0x610091e8]
6100521c  50                   PUSH EAX
6100521d  ffd6                 CALL ESI
6100521f  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
61005223  51                   PUSH ECX
61005224  ffd6                 CALL ESI
61005226  33c0                 XOR EAX,EAX
61005228  5e                   POP ESI
61005229  83c454               ADD ESP,0x54
6100522c  c3                   RET
compiler_data_6100522d:
6100522d  db[3] 

; ==== FUNCTION FUN_61005230 entry=61005230 sig=DWORD __cdecl FUN_61005230(DWORD param_1)
61005230  83ec14               SUB ESP,0x14
61005233  56                   PUSH ESI
61005234  57                   PUSH EDI
61005235  8b742420             MOV ESI,dword ptr [ESP + 0x20]
61005239  8d44240c             LEA EAX,[ESP + 0xc]
6100523d  8d4c2408             LEA ECX,[ESP + 0x8]
61005241  50                   PUSH EAX
61005242  8b152c850061         MOV EDX,dword ptr [0x6100852c]
61005248  51                   PUSH ECX
61005249  6804000100           PUSH 0x10004
6100524e  6803000100           PUSH 0x10003
61005253  56                   PUSH ESI
61005254  52                   PUSH EDX
61005255  e8b82b0000           CALL 0x61007e12
6100525a  3d0c000080           CMP EAX,0x8000000c
6100525f  8bf8                 MOV EDI,EAX
61005261  741b                 JZ 0x6100527e
61005263  57                   PUSH EDI
61005264  e827feffff           CALL 0x61005090
61005269  83c404               ADD ESP,0x4
6100526c  85c0                 TEST EAX,EAX
6100526e  7416                 JZ 0x61005286
61005270  85ff                 TEST EDI,EDI
61005272  75c5                 JNZ 0x61005239
61005274  8b442408             MOV EAX,dword ptr [ESP + 0x8]
61005278  5f                   POP EDI
61005279  5e                   POP ESI
6100527a  83c414               ADD ESP,0x14
6100527d  c3                   RET
6100527e  33c0                 XOR EAX,EAX
61005280  5f                   POP EDI
61005281  5e                   POP ESI
61005282  83c414               ADD ESP,0x14
61005285  c3                   RET
61005286  33c0                 XOR EAX,EAX
61005288  5f                   POP EDI
61005289  5e                   POP ESI
6100528a  83c414               ADD ESP,0x14
6100528d  c3                   RET
compiler_data_6100528e:
6100528e  db[2] 

; ==== FUNCTION FUN_61005290 entry=61005290 sig=undefined4 __cdecl FUN_61005290(DWORD param_1)
61005290  83ec0c               SUB ESP,0xc
61005293  53                   PUSH EBX
61005294  56                   PUSH ESI
61005295  57                   PUSH EDI
61005296  33f6                 XOR ESI,ESI
61005298  55                   PUSH EBP
61005299  33ff                 XOR EDI,EDI
6100529b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
6100529f  897c2410             MOV dword ptr [ESP + 0x10],EDI
610052a3  897c2418             MOV dword ptr [ESP + 0x18],EDI
610052a7  50                   PUSH EAX
610052a8  e833faffff           CALL 0x61004ce0
610052ad  83c404               ADD ESP,0x4
610052b0  8bd8                 MOV EBX,EAX
610052b2  85db                 TEST EBX,EBX
610052b4  750d                 JNZ 0x610052c3
610052b6  b801000000           MOV EAX,0x1
610052bb  5d                   POP EBP
610052bc  5f                   POP EDI
610052bd  5e                   POP ESI
610052be  5b                   POP EBX
610052bf  83c40c               ADD ESP,0xc
610052c2  c3                   RET
610052c3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
610052c7  53                   PUSH EBX
610052c8  50                   PUSH EAX
610052c9  6a00                 PUSH 0x0
610052cb  e8d0faffff           CALL 0x61004da0
610052d0  89442420             MOV dword ptr [ESP + 0x20],EAX
610052d4  83c40c               ADD ESP,0xc
610052d7  85c0                 TEST EAX,EAX
610052d9  750d                 JNZ 0x610052e8
610052db  b801000000           MOV EAX,0x1
610052e0  5d                   POP EBP
610052e1  5f                   POP EDI
610052e2  5e                   POP ESI
610052e3  5b                   POP EBX
610052e4  83c40c               ADD ESP,0xc
610052e7  c3                   RET
610052e8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
610052ec  f6403401             TEST byte ptr [EAX + 0x34],0x1
610052f0  750d                 JNZ 0x610052ff
610052f2  c744241002000000     MOV dword ptr [ESP + 0x10],0x2
610052fa  e9f6000000           JMP 0x610053f5
610052ff  8b442414             MOV EAX,dword ptr [ESP + 0x14]
61005303  f6403c10             TEST byte ptr [EAX + 0x3c],0x10
61005307  750d                 JNZ 0x61005316
61005309  c744241003000000     MOV dword ptr [ESP + 0x10],0x3
61005311  e9df000000           JMP 0x610053f5
61005316  8b442414             MOV EAX,dword ptr [ESP + 0x14]
6100531a  f680ec00000008       TEST byte ptr [EAX + 0xec],0x8
61005321  750d                 JNZ 0x61005330
61005323  c744241004000000     MOV dword ptr [ESP + 0x10],0x4
6100532b  e9c5000000           JMP 0x610053f5
61005330  8d442418             LEA EAX,[ESP + 0x18]
61005334  6a00                 PUSH 0x0
61005336  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
6100533a  6a10                 PUSH 0x10
6100533c  6a01                 PUSH 0x1
6100533e  8b152c850061         MOV EDX,dword ptr [0x6100852c]
61005344  6a00                 PUSH 0x0
61005346  6a00                 PUSH 0x0
61005348  53                   PUSH EBX
61005349  50                   PUSH EAX
6100534a  51                   PUSH ECX
6100534b  52                   PUSH EDX
6100534c  e8972a0000           CALL 0x61007de8
61005351  3d01000080           CMP EAX,0x80000001
61005356  8be8                 MOV EBP,EAX
61005358  742e                 JZ 0x61005388
6100535a  55                   PUSH EBP
6100535b  e830fdffff           CALL 0x61005090
61005360  83c404               ADD ESP,0x4
61005363  85c0                 TEST EAX,EAX
61005365  0f8482000000         JZ 0x610053ed
6100536b  85ed                 TEST EBP,EBP
6100536d  75c1                 JNZ 0x61005330
6100536f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61005373  6a00                 PUSH 0x0
61005375  50                   PUSH EAX
61005376  6a00                 PUSH 0x0
61005378  e8a3faffff           CALL 0x61004e20
6100537d  83c40c               ADD ESP,0xc
61005380  8bf8                 MOV EDI,EAX
61005382  85ff                 TEST EDI,EDI
61005384  750c                 JNZ 0x61005392
61005386  eb65                 JMP 0x610053ed
61005388  c744241005000000     MOV dword ptr [ESP + 0x10],0x5
61005390  eb63                 JMP 0x610053f5
61005392  f6471c02             TEST byte ptr [EDI + 0x1c],0x2
61005396  750a                 JNZ 0x610053a2
61005398  c744241006000000     MOV dword ptr [ESP + 0x10],0x6
610053a0  eb53                 JMP 0x610053f5
610053a2  68ac8d0061           PUSH 0x61008dac
610053a7  6a18                 PUSH 0x18
610053a9  56                   PUSH ESI
610053aa  e8c1f8ffff           CALL 0x61004c70
610053af  83c40c               ADD ESP,0xc
610053b2  8bf0                 MOV ESI,EAX
610053b4  85f6                 TEST ESI,ESI
610053b6  7435                 JZ 0x610053ed
610053b8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
610053bc  68e88c0061           PUSH 0x61008ce8
610053c1  56                   PUSH ESI
610053c2  6a01                 PUSH 0x1
610053c4  6a00                 PUSH 0x0
610053c6  6a00                 PUSH 0x0
610053c8  50                   PUSH EAX
610053c9  e8322a0000           CALL 0x61007e00
610053ce  50                   PUSH EAX
610053cf  8bd8                 MOV EBX,EAX
610053d1  e8bafcffff           CALL 0x61005090
610053d6  83c404               ADD ESP,0x4
610053d9  85c0                 TEST EAX,EAX
610053db  7406                 JZ 0x610053e3
610053dd  85db                 TEST EBX,EBX
610053df  75c1                 JNZ 0x610053a2
610053e1  eb12                 JMP 0x610053f5
610053e3  c744241007000000     MOV dword ptr [ESP + 0x10],0x7
610053eb  eb08                 JMP 0x610053f5
610053ed  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
610053f5  837c241800           CMP dword ptr [ESP + 0x18],0x0
610053fa  740a                 JZ 0x61005406
610053fc  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61005400  50                   PUSH EAX
61005401  e8ca290000           CALL 0x61007dd0
61005406  85ff                 TEST EDI,EDI
61005408  740b                 JZ 0x61005415
6100540a  57                   PUSH EDI
6100540b  8b3dd8910061         MOV EDI,dword ptr [0x610091d8]
61005411  ffd7                 CALL EDI
61005413  eb06                 JMP 0x6100541b
61005415  8b3dd8910061         MOV EDI,dword ptr [0x610091d8]
6100541b  837c241400           CMP dword ptr [ESP + 0x14],0x0
61005420  7407                 JZ 0x61005429
61005422  8b442414             MOV EAX,dword ptr [ESP + 0x14]
61005426  50                   PUSH EAX
61005427  ffd7                 CALL EDI
61005429  85f6                 TEST ESI,ESI
6100542b  7403                 JZ 0x61005430
6100542d  56                   PUSH ESI
6100542e  ffd7                 CALL EDI
61005430  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61005434  5d                   POP EBP
61005435  5f                   POP EDI
61005436  5e                   POP ESI
61005437  5b                   POP EBX
61005438  83c40c               ADD ESP,0xc
6100543b  c3                   RET
compiler_data_6100543c:
6100543c  db[4] 

; ==== FUNCTION FUN_61005440 entry=61005440 sig=undefined __cdecl FUN_61005440(HWND param_1)
61005440  83ec38               SUB ESP,0x38
61005443  baf08d0061           MOV EDX,0x61008df0
61005448  8d4c2400             LEA ECX,[ESP]
6100544c  53                   PUSH EBX
6100544d  56                   PUSH ESI
6100544e  8b02                 MOV EAX,dword ptr [EDX]
61005450  57                   PUSH EDI
61005451  33f6                 XOR ESI,ESI
61005453  55                   PUSH EBP
61005454  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
61005457  8b6a08               MOV EBP,dword ptr [EDX + 0x8]
6100545a  8901                 MOV dword ptr [ECX],EAX
6100545c  8b420c               MOV EAX,dword ptr [EDX + 0xc]
6100545f  895904               MOV dword ptr [ECX + 0x4],EBX
61005462  8a5210               MOV DL,byte ptr [EDX + 0x10]
61005465  896908               MOV dword ptr [ECX + 0x8],EBP
61005468  8b1de48d0061         MOV EBX,dword ptr [0x61008de4]
6100546e  89410c               MOV dword ptr [ECX + 0xc],EAX
61005471  a1e08d0061           MOV EAX,[0x61008de0]
61005476  8b2de88d0061         MOV EBP,dword ptr [0x61008de8]
6100547c  885110               MOV byte ptr [ECX + 0x10],DL
6100547f  b9e08d0061           MOV ECX,0x61008de0
61005484  8d542424             LEA EDX,[ESP + 0x24]
61005488  8902                 MOV dword ptr [EDX],EAX
6100548a  8a410c               MOV AL,byte ptr [ECX + 0xc]
6100548d  b9cc8d0061           MOV ECX,0x61008dcc
61005492  895a04               MOV dword ptr [EDX + 0x4],EBX
61005495  896a08               MOV dword ptr [EDX + 0x8],EBP
61005498  8b5904               MOV EBX,dword ptr [ECX + 0x4]
6100549b  8b6908               MOV EBP,dword ptr [ECX + 0x8]
6100549e  88420c               MOV byte ptr [EDX + 0xc],AL
610054a1  8d542434             LEA EDX,[ESP + 0x34]
610054a5  8b01                 MOV EAX,dword ptr [ECX]
610054a7  8902                 MOV dword ptr [EDX],EAX
610054a9  8b410c               MOV EAX,dword ptr [ECX + 0xc]
610054ac  895a04               MOV dword ptr [EDX + 0x4],EBX
610054af  bfffffffff           MOV EDI,0xffffffff
610054b4  668b5910             MOV BX,word ptr [ECX + 0x10]
610054b8  56                   PUSH ESI
610054b9  8a4912               MOV CL,byte ptr [ECX + 0x12]
610054bc  56                   PUSH ESI
610054bd  6846010000           PUSH 0x146
610054c2  896a08               MOV dword ptr [EDX + 0x8],EBP
610054c5  68e9030000           PUSH 0x3e9
610054ca  89420c               MOV dword ptr [EDX + 0xc],EAX
610054cd  66895a10             MOV word ptr [EDX + 0x10],BX
610054d1  8b44245c             MOV EAX,dword ptr [ESP + 0x5c]
610054d5  50                   PUSH EAX
610054d6  884a12               MOV byte ptr [EDX + 0x12],CL
610054d9  ff1504930061         CALL dword ptr [0x61009304]
610054df  85c0                 TEST EAX,EAX
610054e1  7430                 JZ 0x61005513
610054e3  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
610054e7  56                   PUSH ESI
610054e8  56                   PUSH ESI
610054e9  6847010000           PUSH 0x147
610054ee  68e9030000           PUSH 0x3e9
610054f3  50                   PUSH EAX
610054f4  ff1504930061         CALL dword ptr [0x61009304]
610054fa  8bf8                 MOV EDI,EAX
610054fc  56                   PUSH ESI
610054fd  8b442450             MOV EAX,dword ptr [ESP + 0x50]
61005501  56                   PUSH ESI
61005502  684b010000           PUSH 0x14b
61005507  68e9030000           PUSH 0x3e9
6100550c  50                   PUSH EAX
6100550d  ff1504930061         CALL dword ptr [0x61009304]
61005513  33db                 XOR EBX,EBX
61005515  391d30850061         CMP dword ptr [0x61008530],EBX
6100551b  0f869a000000         JBE 0x610055bb
61005521  53                   PUSH EBX
61005522  e809fdffff           CALL 0x61005230
61005527  83c404               ADD ESP,0x4
6100552a  85c0                 TEST EAX,EAX
6100552c  7448                 JZ 0x61005576
6100552e  50                   PUSH EAX
6100552f  53                   PUSH EBX
61005530  56                   PUSH ESI
61005531  e86af8ffff           CALL 0x61004da0
61005536  83c40c               ADD ESP,0xc
61005539  8bf0                 MOV ESI,EAX
6100553b  85f6                 TEST ESI,ESI
6100553d  7437                 JZ 0x61005576
6100553f  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
61005542  85c9                 TEST ECX,ECX
61005544  742a                 JZ 0x61005570
61005546  8b4624               MOV EAX,dword ptr [ESI + 0x24]
61005549  85c0                 TEST EAX,EAX
6100554b  7423                 JZ 0x61005570
6100554d  837e2801             CMP dword ptr [ESI + 0x28],0x1
61005551  751d                 JNZ 0x61005570
61005553  8d2c30               LEA EBP,[EAX + ESI*0x1]
61005556  807d0000             CMP byte ptr [EBP],0x0
6100555a  740e                 JZ 0x6100556a
6100555c  8d4429ff             LEA EAX,[ECX + EBP*0x1 + -0x1]
61005560  803800               CMP byte ptr [EAX],0x0
61005563  7415                 JZ 0x6100557a
61005565  c60000               MOV byte ptr [EAX],0x0
61005568  eb10                 JMP 0x6100557a
6100556a  8d6c2434             LEA EBP,[ESP + 0x34]
6100556e  eb0a                 JMP 0x6100557a
61005570  8d6c2424             LEA EBP,[ESP + 0x24]
61005574  eb04                 JMP 0x6100557a
61005576  8d6c2410             LEA EBP,[ESP + 0x10]
6100557a  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
6100557e  55                   PUSH EBP
6100557f  6a00                 PUSH 0x0
61005581  6843010000           PUSH 0x143
61005586  68e9030000           PUSH 0x3e9
6100558b  50                   PUSH EAX
6100558c  ff1504930061         CALL dword ptr [0x61009304]
61005592  8d442410             LEA EAX,[ESP + 0x10]
61005596  3be8                 CMP EBP,EAX
61005598  7414                 JZ 0x610055ae
6100559a  83ffff               CMP EDI,-0x1
6100559d  750f                 JNZ 0x610055ae
6100559f  53                   PUSH EBX
610055a0  e8ebfcffff           CALL 0x61005290
610055a5  83c404               ADD ESP,0x4
610055a8  85c0                 TEST EAX,EAX
610055aa  7502                 JNZ 0x610055ae
610055ac  8bfb                 MOV EDI,EBX
610055ae  43                   INC EBX
610055af  3b1d30850061         CMP EBX,dword ptr [0x61008530]
610055b5  0f8266ffffff         JC 0x61005521
610055bb  85f6                 TEST ESI,ESI
610055bd  7407                 JZ 0x610055c6
610055bf  56                   PUSH ESI
610055c0  ff15d8910061         CALL dword ptr [0x610091d8]
610055c6  83ffff               CMP EDI,-0x1
610055c9  7502                 JNZ 0x610055cd
610055cb  33ff                 XOR EDI,EDI
610055cd  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
610055d1  6a00                 PUSH 0x0
610055d3  57                   PUSH EDI
610055d4  684e010000           PUSH 0x14e
610055d9  68e9030000           PUSH 0x3e9
610055de  50                   PUSH EAX
610055df  ff1504930061         CALL dword ptr [0x61009304]
610055e5  5d                   POP EBP
610055e6  5f                   POP EDI
610055e7  5e                   POP ESI
610055e8  5b                   POP EBX
610055e9  83c438               ADD ESP,0x38
610055ec  c3                   RET
compiler_data_610055ed:
610055ed  db[3] 

; ==== FUNCTION FUN_610055f0 entry=610055f0 sig=undefined4 __cdecl FUN_610055f0(HWND param_1)
610055f0  83ec04               SUB ESP,0x4
610055f3  c744240000000000     MOV dword ptr [ESP],0x0
610055fb  53                   PUSH EBX
610055fc  56                   PUSH ESI
610055fd  8b742410             MOV ESI,dword ptr [ESP + 0x10]
61005601  57                   PUSH EDI
61005602  55                   PUSH EBP
61005603  6a00                 PUSH 0x0
61005605  6a00                 PUSH 0x0
61005607  6847010000           PUSH 0x147
6100560c  68e9030000           PUSH 0x3e9
61005611  56                   PUSH ESI
61005612  ff1504930061         CALL dword ptr [0x61009304]
61005618  8bf8                 MOV EDI,EAX
6100561a  8d442410             LEA EAX,[ESP + 0x10]
6100561e  50                   PUSH EAX
6100561f  68108e0061           PUSH 0x61008e10
61005624  57                   PUSH EDI
61005625  e818280000           CALL 0x61007e42
6100562a  85c0                 TEST EAX,EAX
6100562c  750e                 JNZ 0x6100563c
6100562e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61005632  6a00                 PUSH 0x0
61005634  50                   PUSH EAX
61005635  6870010000           PUSH 0x170
6100563a  eb09                 JMP 0x61005645
6100563c  68048e0061           PUSH 0x61008e04
61005641  6a00                 PUSH 0x0
61005643  6a0c                 PUSH 0xc
61005645  68fe030000           PUSH 0x3fe
6100564a  56                   PUSH ESI
6100564b  ff1504930061         CALL dword ptr [0x61009304]
61005651  57                   PUSH EDI
61005652  e839fcffff           CALL 0x61005290
61005657  83c404               ADD ESP,0x4
6100565a  8bd8                 MOV EBX,EAX
6100565c  68ed030000           PUSH 0x3ed
61005661  56                   PUSH ESI
61005662  ff150c930061         CALL dword ptr [0x6100930c]
61005668  8b2d08930061         MOV EBP,dword ptr [0x61009308]
6100566e  83fb01               CMP EBX,0x1
61005671  c6056085006100       MOV byte ptr [0x61008560],0x0
61005678  1bc9                 SBB ECX,ECX
6100567a  f7d9                 NEG ECX
6100567c  51                   PUSH ECX
6100567d  50                   PUSH EAX
6100567e  ffd5                 CALL EBP
61005680  83fb01               CMP EBX,0x1
61005683  7515                 JNZ 0x6100569a
61005685  6a00                 PUSH 0x0
61005687  68ea030000           PUSH 0x3ea
6100568c  56                   PUSH ESI
6100568d  ff150c930061         CALL dword ptr [0x6100930c]
61005693  50                   PUSH EAX
61005694  ffd5                 CALL EBP
61005696  6a00                 PUSH 0x0
61005698  eb2c                 JMP 0x610056c6
6100569a  6a01                 PUSH 0x1
6100569c  68ea030000           PUSH 0x3ea
610056a1  56                   PUSH ESI
610056a2  ff150c930061         CALL dword ptr [0x6100930c]
610056a8  50                   PUSH EAX
610056a9  ffd5                 CALL EBP
610056ab  6a00                 PUSH 0x0
610056ad  6a00                 PUSH 0x0
610056af  68f0000000           PUSH 0xf0
610056b4  68f0030000           PUSH 0x3f0
610056b9  56                   PUSH ESI
610056ba  ff1504930061         CALL dword ptr [0x61009304]
610056c0  85c0                 TEST EAX,EAX
610056c2  7411                 JZ 0x610056d5
610056c4  6a01                 PUSH 0x1
610056c6  68eb030000           PUSH 0x3eb
610056cb  56                   PUSH ESI
610056cc  ff150c930061         CALL dword ptr [0x6100930c]
610056d2  50                   PUSH EAX
610056d3  ffd5                 CALL EBP
610056d5  83fb06               CMP EBX,0x6
610056d8  7707                 JA 0x610056e1
switchD_610056da::switchD:
610056da  ff249d08570061       JMP dword ptr [EBX*0x4 + 0x61005708]
switchD_610056da::caseD_1:
610056e1  33c0                 XOR EAX,EAX
610056e3  5d                   POP EBP
610056e4  c70550850061ffffffff MOV dword ptr [0x61008550],0xffffffff
610056ee  5f                   POP EDI
610056ef  5e                   POP ESI
610056f0  5b                   POP EBX
610056f1  83c404               ADD ESP,0x4
610056f4  c3                   RET
switchD_610056da::caseD_0:
610056f5  b801000000           MOV EAX,0x1
610056fa  5d                   POP EBP
610056fb  893d50850061         MOV dword ptr [0x61008550],EDI
61005701  5f                   POP EDI
61005702  5e                   POP ESI
61005703  5b                   POP EBX
61005704  83c404               ADD ESP,0x4
61005707  c3                   RET
switchD_610056da::switchdataD_61005708:
61005708  addr 610056f5
6100570c  addr 610056e1
61005710  addr 610056e1
61005714  addr 610056e1
61005718  addr 610056e1
6100571c  addr 610056e1
61005720  addr 610056e1
compiler_data_61005724:
61005724  db[12] 

; ==== FUNCTION FUN_61005730 entry=61005730 sig=undefined __cdecl FUN_61005730(HWND param_1, int param_2)
61005730  81ec00010000         SUB ESP,0x100
61005736  53                   PUSH EBX
61005737  56                   PUSH ESI
61005738  57                   PUSH EDI
61005739  be18000000           MOV ESI,0x18
6100573e  55                   PUSH EBP
6100573f  33ff                 XOR EDI,EDI
61005741  68248e0061           PUSH 0x61008e24
61005746  56                   PUSH ESI
61005747  57                   PUSH EDI
61005748  e823f5ffff           CALL 0x61004c70
6100574d  83c40c               ADD ESP,0xc
61005750  8bf8                 MOV EDI,EAX
61005752  85ff                 TEST EDI,EDI
61005754  0f84be000000         JZ 0x61005818
6100575a  57                   PUSH EDI
6100575b  6804000100           PUSH 0x10004
61005760  6a00                 PUSH 0x0
61005762  e8e1260000           CALL 0x61007e48
61005767  50                   PUSH EAX
61005768  8bd8                 MOV EBX,EAX
6100576a  e821f9ffff           CALL 0x61005090
6100576f  83c404               ADD ESP,0x4
61005772  85c0                 TEST EAX,EAX
61005774  0f8497000000         JZ 0x61005811
6100577a  8b4704               MOV EAX,dword ptr [EDI + 0x4]
6100577d  3907                 CMP dword ptr [EDI],EAX
6100577f  7307                 JNC 0x61005788
61005781  8bf0                 MOV ESI,EAX
61005783  bbffffffff           MOV EBX,0xffffffff
61005788  85db                 TEST EBX,EBX
6100578a  75b5                 JNZ 0x61005741
6100578c  8b7714               MOV ESI,dword ptr [EDI + 0x14]
6100578f  33ed                 XOR EBP,EBP
61005791  03f7                 ADD ESI,EDI
61005793  396f0c               CMP dword ptr [EDI + 0xc],EBP
61005796  7667                 JBE 0x610057ff
61005798  83c604               ADD ESI,0x4
6100579b  8b9c2414010000       MOV EBX,dword ptr [ESP + 0x114]
610057a2  8b06                 MOV EAX,dword ptr [ESI]
610057a4  8d4c2410             LEA ECX,[ESP + 0x10]
610057a8  50                   PUSH EAX
610057a9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
610057ac  03c7                 ADD EAX,EDI
610057ae  50                   PUSH EAX
610057af  68188e0061           PUSH 0x61008e18
610057b4  51                   PUSH ECX
610057b5  ff15f8920061         CALL dword ptr [0x610092f8]
610057bb  8d4c2420             LEA ECX,[ESP + 0x20]
610057bf  83c410               ADD ESP,0x10
610057c2  51                   PUSH ECX
610057c3  6a00                 PUSH 0x0
610057c5  6843010000           PUSH 0x143
610057ca  68e8030000           PUSH 0x3e8
610057cf  53                   PUSH EBX
610057d0  ff1504930061         CALL dword ptr [0x61009304]
610057d6  8b8c2418010000       MOV ECX,dword ptr [ESP + 0x118]
610057dd  394efc               CMP dword ptr [ESI + -0x4],ECX
610057e0  7514                 JNZ 0x610057f6
610057e2  6a00                 PUSH 0x0
610057e4  50                   PUSH EAX
610057e5  684e010000           PUSH 0x14e
610057ea  68e8030000           PUSH 0x3e8
610057ef  53                   PUSH EBX
610057f0  ff1504930061         CALL dword ptr [0x61009304]
610057f6  83c62c               ADD ESI,0x2c
610057f9  45                   INC EBP
610057fa  396f0c               CMP dword ptr [EDI + 0xc],EBP
610057fd  77a3                 JA 0x610057a2
610057ff  57                   PUSH EDI
61005800  ff15d8910061         CALL dword ptr [0x610091d8]
61005806  5d                   POP EBP
61005807  5f                   POP EDI
61005808  5e                   POP ESI
61005809  5b                   POP EBX
6100580a  81c400010000         ADD ESP,0x100
61005810  c3                   RET
61005811  57                   PUSH EDI
61005812  ff15d8910061         CALL dword ptr [0x610091d8]
61005818  5d                   POP EBP
61005819  5f                   POP EDI
6100581a  5e                   POP ESI
6100581b  5b                   POP EBX
6100581c  81c400010000         ADD ESP,0x100
61005822  c3                   RET
compiler_data_61005823:
61005823  db[13] 

; ==== FUNCTION FUN_61005830 entry=61005830 sig=undefined __cdecl FUN_61005830(HWND param_1, byte * param_2, DWORD * param_3, char * param_4)
61005830  81ec08010000         SUB ESP,0x108
61005836  53                   PUSH EBX
61005837  56                   PUSH ESI
61005838  57                   PUSH EDI
61005839  33db                 XOR EBX,EBX
6100583b  55                   PUSH EBP
6100583c  be2c000000           MOV ESI,0x2c
61005841  bfffffffff           MOV EDI,0xffffffff
61005846  68388e0061           PUSH 0x61008e38
6100584b  56                   PUSH ESI
6100584c  53                   PUSH EBX
6100584d  e81ef4ffff           CALL 0x61004c70
61005852  83c40c               ADD ESP,0xc
61005855  8bd8                 MOV EBX,EAX
61005857  85db                 TEST EBX,EBX
61005859  0f8496020000         JZ 0x61005af5
6100585f  53                   PUSH EBX
61005860  a12c850061           MOV EAX,[0x6100852c]
61005865  6804000100           PUSH 0x10004
6100586a  50                   PUSH EAX
6100586b  e8e4250000           CALL 0x61007e54
61005870  50                   PUSH EAX
61005871  8be8                 MOV EBP,EAX
61005873  e818f8ffff           CALL 0x61005090
61005878  83c404               ADD ESP,0x4
6100587b  85c0                 TEST EAX,EAX
6100587d  0f846b020000         JZ 0x61005aee
61005883  8b4304               MOV EAX,dword ptr [EBX + 0x4]
61005886  3903                 CMP dword ptr [EBX],EAX
61005888  7307                 JNC 0x61005891
6100588a  8bf0                 MOV ESI,EAX
6100588c  bdffffffff           MOV EBP,0xffffffff
61005891  85ed                 TEST EBP,EBP
61005893  75b1                 JNZ 0x61005846
61005895  8b6b14               MOV EBP,dword ptr [EBX + 0x14]
61005898  03eb                 ADD EBP,EBX
6100589a  83bc242001000000     CMP dword ptr [ESP + 0x120],0x0
610058a2  0f841a010000         JZ 0x610059c2
610058a8  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
610058b0  837b0c00             CMP dword ptr [EBX + 0xc],0x0
610058b4  0f86b3000000         JBE 0x6100596d
610058ba  8d4508               LEA EAX,[EBP + 0x8]
610058bd  8b10                 MOV EDX,dword ptr [EAX]
610058bf  8bb42420010000       MOV ESI,dword ptr [ESP + 0x120]
610058c6  03d3                 ADD EDX,EBX
610058c8  8a0a                 MOV CL,byte ptr [EDX]
610058ca  3a0e                 CMP CL,byte ptr [ESI]
610058cc  751a                 JNZ 0x610058e8
610058ce  0ac9                 OR CL,CL
610058d0  7412                 JZ 0x610058e4
610058d2  8a4a01               MOV CL,byte ptr [EDX + 0x1]
610058d5  3a4e01               CMP CL,byte ptr [ESI + 0x1]
610058d8  750e                 JNZ 0x610058e8
610058da  83c202               ADD EDX,0x2
610058dd  83c602               ADD ESI,0x2
610058e0  0ac9                 OR CL,CL
610058e2  75e4                 JNZ 0x610058c8
610058e4  33c9                 XOR ECX,ECX
610058e6  eb05                 JMP 0x610058ed
610058e8  1bc9                 SBB ECX,ECX
610058ea  83d9ff               SBB ECX,-0x1
610058ed  85c9                 TEST ECX,ECX
610058ef  7412                 JZ 0x61005903
610058f1  83c044               ADD EAX,0x44
610058f4  ff442410             INC dword ptr [ESP + 0x10]
610058f8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
610058fc  394b0c               CMP dword ptr [EBX + 0xc],ECX
610058ff  77bc                 JA 0x610058bd
61005901  eb6a                 JMP 0x6100596d
61005903  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61005907  c1e004               SHL EAX,0x4
6100590a  03442410             ADD EAX,dword ptr [ESP + 0x10]
6100590e  8d6c8500             LEA EBP,[EBP + EAX*0x4]
61005912  a12c850061           MOV EAX,[0x6100852c]
61005917  8b4d00               MOV ECX,dword ptr [EBP]
6100591a  51                   PUSH ECX
6100591b  50                   PUSH EAX
6100591c  e82d250000           CALL 0x61007e4e
61005921  83bc242401000000     CMP dword ptr [ESP + 0x124],0x0
61005929  740c                 JZ 0x61005937
6100592b  8b4534               MOV EAX,dword ptr [EBP + 0x34]
6100592e  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
61005935  8901                 MOV dword ptr [ECX],EAX
61005937  83bc242801000000     CMP dword ptr [ESP + 0x128],0x0
6100593f  7429                 JZ 0x6100596a
61005941  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
61005944  b9ffffffff           MOV ECX,0xffffffff
61005949  03fb                 ADD EDI,EBX
6100594b  2bc0                 SUB EAX,EAX
6100594d  f2ae                 SCASB.REPNE ES:EDI
6100594f  f7d1                 NOT ECX
61005951  2bf9                 SUB EDI,ECX
61005953  8bc1                 MOV EAX,ECX
61005955  c1e902               SHR ECX,0x2
61005958  8bf7                 MOV ESI,EDI
6100595a  8bbc2428010000       MOV EDI,dword ptr [ESP + 0x128]
61005961  f3a5                 MOVSD.REP ES:EDI,ESI
61005963  8bc8                 MOV ECX,EAX
61005965  83e103               AND ECX,0x3
61005968  f3a4                 MOVSB.REP ES:EDI,ESI
6100596a  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
6100596d  83ffff               CMP EDI,-0x1
61005970  0f8522010000         JNZ 0x61005a98
61005976  8d442414             LEA EAX,[ESP + 0x14]
6100597a  6804010000           PUSH 0x104
6100597f  50                   PUSH EAX
61005980  8b0d44840061         MOV ECX,dword ptr [0x61008444]
61005986  68d5070000           PUSH 0x7d5
6100598b  8b2d2c930061         MOV EBP,dword ptr [0x6100932c]
61005991  51                   PUSH ECX
61005992  ffd5                 CALL EBP
61005994  8d4c2414             LEA ECX,[ESP + 0x14]
61005998  8b84241c010000       MOV EAX,dword ptr [ESP + 0x11c]
6100599f  51                   PUSH ECX
610059a0  6a00                 PUSH 0x0
610059a2  6a0c                 PUSH 0xc
610059a4  68ef030000           PUSH 0x3ef
610059a9  50                   PUSH EAX
610059aa  ff1504930061         CALL dword ptr [0x61009304]
610059b0  53                   PUSH EBX
610059b1  ff15d8910061         CALL dword ptr [0x610091d8]
610059b7  5d                   POP EBP
610059b8  5f                   POP EDI
610059b9  5e                   POP ESI
610059ba  5b                   POP EBX
610059bb  81c408010000         ADD ESP,0x108
610059c1  c3                   RET
610059c2  8b84241c010000       MOV EAX,dword ptr [ESP + 0x11c]
610059c9  6a00                 PUSH 0x0
610059cb  6a00                 PUSH 0x0
610059cd  684b010000           PUSH 0x14b
610059d2  68f1030000           PUSH 0x3f1
610059d7  50                   PUSH EAX
610059d8  ff1504930061         CALL dword ptr [0x61009304]
610059de  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
610059e6  837b0c00             CMP dword ptr [EBX + 0xc],0x0
610059ea  0f86a8000000         JBE 0x61005a98
610059f0  83c508               ADD EBP,0x8
610059f3  8b4500               MOV EAX,dword ptr [EBP]
610059f6  8b8c241c010000       MOV ECX,dword ptr [ESP + 0x11c]
610059fd  03c3                 ADD EAX,EBX
610059ff  50                   PUSH EAX
61005a00  6a00                 PUSH 0x0
61005a02  6843010000           PUSH 0x143
61005a07  68f1030000           PUSH 0x3f1
61005a0c  51                   PUSH ECX
61005a0d  ff1504930061         CALL dword ptr [0x61009304]
61005a13  8bd0                 MOV EDX,EAX
61005a15  8b4b18               MOV ECX,dword ptr [EBX + 0x18]
61005a18  394df8               CMP dword ptr [EBP + -0x8],ECX
61005a1b  7567                 JNZ 0x61005a84
61005a1d  83bc242401000000     CMP dword ptr [ESP + 0x124],0x0
61005a25  740c                 JZ 0x61005a33
61005a27  8b452c               MOV EAX,dword ptr [EBP + 0x2c]
61005a2a  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
61005a31  8901                 MOV dword ptr [ECX],EAX
61005a33  83bc242801000000     CMP dword ptr [ESP + 0x128],0x0
61005a3b  7429                 JZ 0x61005a66
61005a3d  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
61005a40  b9ffffffff           MOV ECX,0xffffffff
61005a45  03fb                 ADD EDI,EBX
61005a47  2bc0                 SUB EAX,EAX
61005a49  f2ae                 SCASB.REPNE ES:EDI
61005a4b  f7d1                 NOT ECX
61005a4d  2bf9                 SUB EDI,ECX
61005a4f  8bc1                 MOV EAX,ECX
61005a51  c1e902               SHR ECX,0x2
61005a54  8bf7                 MOV ESI,EDI
61005a56  8bbc2428010000       MOV EDI,dword ptr [ESP + 0x128]
61005a5d  f3a5                 MOVSD.REP ES:EDI,ESI
61005a5f  8bc8                 MOV ECX,EAX
61005a61  83e103               AND ECX,0x3
61005a64  f3a4                 MOVSB.REP ES:EDI,ESI
61005a66  8b84241c010000       MOV EAX,dword ptr [ESP + 0x11c]
61005a6d  6a00                 PUSH 0x0
61005a6f  52                   PUSH EDX
61005a70  684e010000           PUSH 0x14e
61005a75  68f1030000           PUSH 0x3f1
61005a7a  50                   PUSH EAX
61005a7b  ff1504930061         CALL dword ptr [0x61009304]
61005a81  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
61005a84  83c544               ADD EBP,0x44
61005a87  ff442410             INC dword ptr [ESP + 0x10]
61005a8b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61005a8f  39430c               CMP dword ptr [EBX + 0xc],EAX
61005a92  0f875bffffff         JA 0x610059f3
61005a98  8b7324               MOV ESI,dword ptr [EBX + 0x24]
61005a9b  33d2                 XOR EDX,EDX
61005a9d  03f3                 ADD ESI,EBX
61005a9f  8b4b1c               MOV ECX,dword ptr [EBX + 0x1c]
61005aa2  85c9                 TEST ECX,ECX
61005aa4  7436                 JZ 0x61005adc
61005aa6  8bc6                 MOV EAX,ESI
61005aa8  3938                 CMP dword ptr [EAX],EDI
61005aaa  740a                 JZ 0x61005ab6
61005aac  83c02c               ADD EAX,0x2c
61005aaf  42                   INC EDX
61005ab0  3bca                 CMP ECX,EDX
61005ab2  77f4                 JA 0x61005aa8
61005ab4  eb26                 JMP 0x61005adc
61005ab6  8d0492               LEA EAX,[EDX + EDX*0x4]
61005ab9  8d04c0               LEA EAX,[EAX + EAX*0x8]
61005abc  2bc2                 SUB EAX,EDX
61005abe  8b8c241c010000       MOV ECX,dword ptr [ESP + 0x11c]
61005ac5  8b443008             MOV EAX,dword ptr [EAX + ESI*0x1 + 0x8]
61005ac9  03c3                 ADD EAX,EBX
61005acb  50                   PUSH EAX
61005acc  6a00                 PUSH 0x0
61005ace  6a0c                 PUSH 0xc
61005ad0  68ef030000           PUSH 0x3ef
61005ad5  51                   PUSH ECX
61005ad6  ff1504930061         CALL dword ptr [0x61009304]
61005adc  53                   PUSH EBX
61005add  ff15d8910061         CALL dword ptr [0x610091d8]
61005ae3  5d                   POP EBP
61005ae4  5f                   POP EDI
61005ae5  5e                   POP ESI
61005ae6  5b                   POP EBX
61005ae7  81c408010000         ADD ESP,0x108
61005aed  c3                   RET
61005aee  53                   PUSH EBX
61005aef  ff15d8910061         CALL dword ptr [0x610091d8]
61005af5  5d                   POP EBP
61005af6  5f                   POP EDI
61005af7  5e                   POP ESI
61005af8  5b                   POP EBX
61005af9  81c408010000         ADD ESP,0x108
61005aff  c3                   RET

; ==== FUNCTION FUN_61005b00 entry=61005b00 sig=undefined __cdecl FUN_61005b00(HWND param_1)
61005b00  53                   PUSH EBX
61005b01  56                   PUSH ESI
61005b02  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
61005b06  57                   PUSH EDI
61005b07  55                   PUSH EBP
61005b08  6a00                 PUSH 0x0
61005b0a  6a00                 PUSH 0x0
61005b0c  68f0000000           PUSH 0xf0
61005b11  68f0030000           PUSH 0x3f0
61005b16  53                   PUSH EBX
61005b17  ff1504930061         CALL dword ptr [0x61009304]
61005b1d  8bf8                 MOV EDI,EAX
61005b1f  68f5030000           PUSH 0x3f5
61005b24  53                   PUSH EBX
61005b25  8b350c930061         MOV ESI,dword ptr [0x6100930c]
61005b2b  ffd6                 CALL ESI
61005b2d  57                   PUSH EDI
61005b2e  8b2d08930061         MOV EBP,dword ptr [0x61009308]
61005b34  50                   PUSH EAX
61005b35  ffd5                 CALL EBP
61005b37  68e8030000           PUSH 0x3e8
61005b3c  53                   PUSH EBX
61005b3d  ffd6                 CALL ESI
61005b3f  57                   PUSH EDI
61005b40  50                   PUSH EAX
61005b41  ffd5                 CALL EBP
61005b43  68f6030000           PUSH 0x3f6
61005b48  53                   PUSH EBX
61005b49  ffd6                 CALL ESI
61005b4b  57                   PUSH EDI
61005b4c  50                   PUSH EAX
61005b4d  ffd5                 CALL EBP
61005b4f  68ee030000           PUSH 0x3ee
61005b54  53                   PUSH EBX
61005b55  ffd6                 CALL ESI
61005b57  57                   PUSH EDI
61005b58  50                   PUSH EAX
61005b59  ffd5                 CALL EBP
61005b5b  68f8030000           PUSH 0x3f8
61005b60  53                   PUSH EBX
61005b61  ffd6                 CALL ESI
61005b63  57                   PUSH EDI
61005b64  50                   PUSH EAX
61005b65  ffd5                 CALL EBP
61005b67  68f1030000           PUSH 0x3f1
61005b6c  53                   PUSH EBX
61005b6d  ffd6                 CALL ESI
61005b6f  57                   PUSH EDI
61005b70  50                   PUSH EAX
61005b71  ffd5                 CALL EBP
61005b73  68f9030000           PUSH 0x3f9
61005b78  53                   PUSH EBX
61005b79  ffd6                 CALL ESI
61005b7b  57                   PUSH EDI
61005b7c  50                   PUSH EAX
61005b7d  ffd5                 CALL EBP
61005b7f  68ef030000           PUSH 0x3ef
61005b84  53                   PUSH EBX
61005b85  ffd6                 CALL ESI
61005b87  57                   PUSH EDI
61005b88  50                   PUSH EAX
61005b89  ffd5                 CALL EBP
61005b8b  68ea030000           PUSH 0x3ea
61005b90  53                   PUSH EBX
61005b91  ffd6                 CALL ESI
61005b93  50                   PUSH EAX
61005b94  ff1500930061         CALL dword ptr [0x61009300]
61005b9a  85c0                 TEST EAX,EAX
61005b9c  740c                 JZ 0x61005baa
61005b9e  68eb030000           PUSH 0x3eb
61005ba3  53                   PUSH EBX
61005ba4  ffd6                 CALL ESI
61005ba6  57                   PUSH EDI
61005ba7  50                   PUSH EAX
61005ba8  ffd5                 CALL EBP
61005baa  5d                   POP EBP
61005bab  5f                   POP EDI
61005bac  5e                   POP ESI
61005bad  5b                   POP EBX
61005bae  c3                   RET
compiler_data_61005baf:
61005baf  db[1] 

; ==== FUNCTION FUN_61005bb0 entry=61005bb0 sig=undefined __cdecl FUN_61005bb0(HWND param_1)
61005bb0  81ec80020000         SUB ESP,0x280
61005bb6  a0f88c0061           MOV AL,[0x61008cf8]
61005bbb  88442400             MOV byte ptr [ESP],AL
61005bbf  53                   PUSH EBX
61005bc0  56                   PUSH ESI
61005bc1  33c0                 XOR EAX,EAX
61005bc3  57                   PUSH EDI
61005bc4  b91f000000           MOV ECX,0x1f
61005bc9  8d7c240d             LEA EDI,[ESP + 0xd]
61005bcd  55                   PUSH EBP
61005bce  f3ab                 STOSD.REP ES:EDI
61005bd0  66ab                 STOSW ES:EDI
61005bd2  33ed                 XOR EBP,EBP
61005bd4  50                   PUSH EAX
61005bd5  aa                   STOSB ES:EDI
61005bd6  8b9c2498020000       MOV EBX,dword ptr [ESP + 0x298]
61005bdd  50                   PUSH EAX
61005bde  6a0e                 PUSH 0xe
61005be0  68ec030000           PUSH 0x3ec
61005be5  53                   PUSH EBX
61005be6  ff1504930061         CALL dword ptr [0x61009304]
61005bec  85c0                 TEST EAX,EAX
61005bee  751f                 JNZ 0x61005c0f
61005bf0  55                   PUSH EBP
61005bf1  68ed030000           PUSH 0x3ed
61005bf6  53                   PUSH EBX
61005bf7  ff150c930061         CALL dword ptr [0x6100930c]
61005bfd  50                   PUSH EAX
61005bfe  ff1508930061         CALL dword ptr [0x61009308]
61005c04  5d                   POP EBP
61005c05  5f                   POP EDI
61005c06  5e                   POP ESI
61005c07  5b                   POP EBX
61005c08  81c480020000         ADD ESP,0x280
61005c0e  c3                   RET
61005c0f  6a00                 PUSH 0x0
61005c11  6a00                 PUSH 0x0
61005c13  68f0000000           PUSH 0xf0
61005c18  68f0030000           PUSH 0x3f0
61005c1d  53                   PUSH EBX
61005c1e  ff1504930061         CALL dword ptr [0x61009304]
61005c24  85c0                 TEST EAX,EAX
61005c26  0f84bc000000         JZ 0x61005ce8
61005c2c  bd01000000           MOV EBP,0x1
61005c31  6a00                 PUSH 0x0
61005c33  c64424142b           MOV byte ptr [ESP + 0x14],0x2b
61005c38  6a00                 PUSH 0x0
61005c3a  6847010000           PUSH 0x147
61005c3f  68e8030000           PUSH 0x3e8
61005c44  53                   PUSH EBX
61005c45  ff1504930061         CALL dword ptr [0x61009304]
61005c4b  8db42490000000       LEA ESI,[ESP + 0x90]
61005c52  56                   PUSH ESI
61005c53  50                   PUSH EAX
61005c54  6848010000           PUSH 0x148
61005c59  68e8030000           PUSH 0x3e8
61005c5e  53                   PUSH EBX
61005c5f  ff1504930061         CALL dword ptr [0x61009304]
61005c65  8dbc2490000000       LEA EDI,[ESP + 0x90]
61005c6c  b9ffffffff           MOV ECX,0xffffffff
61005c71  2bc0                 SUB EAX,EAX
61005c73  f2ae                 SCASB.REPNE ES:EDI
61005c75  f7d1                 NOT ECX
61005c77  49                   DEC ECX
61005c78  b828000000           MOV EAX,0x28
61005c7d  49                   DEC ECX
61005c7e  38840c90000000       CMP byte ptr [ESP + ECX*0x1 + 0x90],AL
61005c85  75f6                 JNZ 0x61005c7d
61005c87  41                   INC ECX
61005c88  80bc0c9000000029     CMP byte ptr [ESP + ECX*0x1 + 0x90],0x29
61005c90  741b                 JZ 0x61005cad
61005c92  ba29000000           MOV EDX,0x29
61005c97  8a840c90000000       MOV AL,byte ptr [ESP + ECX*0x1 + 0x90]
61005c9e  45                   INC EBP
61005c9f  41                   INC ECX
61005ca0  88442c0f             MOV byte ptr [ESP + EBP*0x1 + 0xf],AL
61005ca4  38940c90000000       CMP byte ptr [ESP + ECX*0x1 + 0x90],DL
61005cab  75ea                 JNZ 0x61005c97
61005cad  56                   PUSH ESI
61005cae  68fe010000           PUSH 0x1fe
61005cb3  6a0d                 PUSH 0xd
61005cb5  68ee030000           PUSH 0x3ee
61005cba  53                   PUSH EBX
61005cbb  ff1504930061         CALL dword ptr [0x61009304]
61005cc1  85c0                 TEST EAX,EAX
61005cc3  741d                 JZ 0x61005ce2
61005cc5  8d842490000000       LEA EAX,[ESP + 0x90]
61005ccc  8d4c2c10             LEA ECX,[ESP + EBP*0x1 + 0x10]
61005cd0  50                   PUSH EAX
61005cd1  684c8e0061           PUSH 0x61008e4c
61005cd6  51                   PUSH ECX
61005cd7  ff15f8920061         CALL dword ptr [0x610092f8]
61005cdd  83c40c               ADD ESP,0xc
61005ce0  03e8                 ADD EBP,EAX
61005ce2  c6442c1020           MOV byte ptr [ESP + EBP*0x1 + 0x10],0x20
61005ce7  45                   INC EBP
61005ce8  8d842490000000       LEA EAX,[ESP + 0x90]
61005cef  50                   PUSH EAX
61005cf0  68fe010000           PUSH 0x1fe
61005cf5  6a0d                 PUSH 0xd
61005cf7  68ec030000           PUSH 0x3ec
61005cfc  53                   PUSH EBX
61005cfd  ff1504930061         CALL dword ptr [0x61009304]
61005d03  8dbc2490000000       LEA EDI,[ESP + 0x90]
61005d0a  b9ffffffff           MOV ECX,0xffffffff
61005d0f  2bc0                 SUB EAX,EAX
61005d11  f2ae                 SCASB.REPNE ES:EDI
61005d13  f7d1                 NOT ECX
61005d15  2bf9                 SUB EDI,ECX
61005d17  8bd1                 MOV EDX,ECX
61005d19  8bf7                 MOV ESI,EDI
61005d1b  b9ffffffff           MOV ECX,0xffffffff
61005d20  8d7c2c10             LEA EDI,[ESP + EBP*0x1 + 0x10]
61005d24  2bc0                 SUB EAX,EAX
61005d26  f2ae                 SCASB.REPNE ES:EDI
61005d28  4f                   DEC EDI
61005d29  8bca                 MOV ECX,EDX
61005d2b  c1e902               SHR ECX,0x2
61005d2e  f3a5                 MOVSD.REP ES:EDI,ESI
61005d30  8bca                 MOV ECX,EDX
61005d32  6a00                 PUSH 0x0
61005d34  83e103               AND ECX,0x3
61005d37  6a00                 PUSH 0x0
61005d39  f3a4                 MOVSB.REP ES:EDI,ESI
61005d3b  6847010000           PUSH 0x147
61005d40  68e9030000           PUSH 0x3e9
61005d45  53                   PUSH EBX
61005d46  ff1504930061         CALL dword ptr [0x61009304]
61005d4c  8d4c2410             LEA ECX,[ESP + 0x10]
61005d50  51                   PUSH ECX
61005d51  6804000100           PUSH 0x10004
61005d56  50                   PUSH EAX
61005d57  6a00                 PUSH 0x0
61005d59  e8a2f1ffff           CALL 0x61004f00
61005d5e  83c410               ADD ESP,0x10
61005d61  8be8                 MOV EBP,EAX
61005d63  85ed                 TEST EBP,EBP
61005d65  7535                 JNZ 0x61005d9c
61005d67  c6056085006100       MOV byte ptr [0x61008560],0x0
61005d6e  c605e085006100       MOV byte ptr [0x610085e0],0x0
61005d75  c6056086006100       MOV byte ptr [0x61008660],0x0
61005d7c  6a00                 PUSH 0x0
61005d7e  68ed030000           PUSH 0x3ed
61005d83  53                   PUSH EBX
61005d84  ff150c930061         CALL dword ptr [0x6100930c]
61005d8a  50                   PUSH EAX
61005d8b  ff1508930061         CALL dword ptr [0x61009308]
61005d91  5d                   POP EBP
61005d92  5f                   POP EDI
61005d93  5e                   POP ESI
61005d94  5b                   POP EBX
61005d95  81c480020000         ADD ESP,0x280
61005d9b  c3                   RET
61005d9c  833d50850061ff       CMP dword ptr [0x61008550],-0x1
61005da3  7415                 JZ 0x61005dba
61005da5  6a01                 PUSH 0x1
61005da7  68ed030000           PUSH 0x3ed
61005dac  53                   PUSH EBX
61005dad  ff150c930061         CALL dword ptr [0x6100930c]
61005db3  50                   PUSH EAX
61005db4  ff1508930061         CALL dword ptr [0x61009308]
61005dba  8d7c2410             LEA EDI,[ESP + 0x10]
61005dbe  b9ffffffff           MOV ECX,0xffffffff
61005dc3  2bc0                 SUB EAX,EAX
61005dc5  f2ae                 SCASB.REPNE ES:EDI
61005dc7  f7d1                 NOT ECX
61005dc9  2bf9                 SUB EDI,ECX
61005dcb  8bc1                 MOV EAX,ECX
61005dcd  c1e902               SHR ECX,0x2
61005dd0  8bf7                 MOV ESI,EDI
61005dd2  bf60850061           MOV EDI,0x61008560
61005dd7  f3a5                 MOVSD.REP ES:EDI,ESI
61005dd9  8bc8                 MOV ECX,EAX
61005ddb  83e103               AND ECX,0x3
61005dde  f3a4                 MOVSB.REP ES:EDI,ESI
61005de0  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
61005de3  b9ffffffff           MOV ECX,0xffffffff
61005de8  03fd                 ADD EDI,EBP
61005dea  2bc0                 SUB EAX,EAX
61005dec  f2ae                 SCASB.REPNE ES:EDI
61005dee  f7d1                 NOT ECX
61005df0  2bf9                 SUB EDI,ECX
61005df2  8bd1                 MOV EDX,ECX
61005df4  c1e902               SHR ECX,0x2
61005df7  8bf7                 MOV ESI,EDI
61005df9  bf60860061           MOV EDI,0x61008660
61005dfe  f3a5                 MOVSD.REP ES:EDI,ESI
61005e00  8bca                 MOV ECX,EDX
61005e02  83e103               AND ECX,0x3
61005e05  f3a4                 MOVSB.REP ES:EDI,ESI
61005e07  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
61005e0a  b9ffffffff           MOV ECX,0xffffffff
61005e0f  03fd                 ADD EDI,EBP
61005e11  2bc0                 SUB EAX,EAX
61005e13  f2ae                 SCASB.REPNE ES:EDI
61005e15  f7d1                 NOT ECX
61005e17  2bf9                 SUB EDI,ECX
61005e19  8bc1                 MOV EAX,ECX
61005e1b  c1e902               SHR ECX,0x2
61005e1e  8bf7                 MOV ESI,EDI
61005e20  bfe0850061           MOV EDI,0x610085e0
61005e25  f3a5                 MOVSD.REP ES:EDI,ESI
61005e27  8bc8                 MOV ECX,EAX
61005e29  55                   PUSH EBP
61005e2a  83e103               AND ECX,0x3
61005e2d  f3a4                 MOVSB.REP ES:EDI,ESI
61005e2f  ff15d8910061         CALL dword ptr [0x610091d8]
61005e35  5d                   POP EBP
61005e36  5f                   POP EDI
61005e37  5e                   POP ESI
61005e38  5b                   POP EBX
61005e39  81c480020000         ADD ESP,0x280
61005e3f  c3                   RET

; ==== FUNCTION FUN_61005e40 entry=61005e40 sig=undefined __cdecl FUN_61005e40(HWND param_1, DWORD param_2)
61005e40  53                   PUSH EBX
61005e41  56                   PUSH ESI
61005e42  57                   PUSH EDI
61005e43  33db                 XOR EBX,EBX
61005e45  55                   PUSH EBP
61005e46  be18000000           MOV ESI,0x18
61005e4b  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
61005e4f  391de4860061         CMP dword ptr [0x610086e4],EBX
61005e55  0f85a7000000         JNZ 0x61005f02
61005e5b  68e08e0061           PUSH 0x61008ee0
61005e60  56                   PUSH ESI
61005e61  53                   PUSH EBX
61005e62  e809eeffff           CALL 0x61004c70
61005e67  83c40c               ADD ESP,0xc
61005e6a  8bd8                 MOV EBX,EAX
61005e6c  85db                 TEST EBX,EBX
61005e6e  0f845e010000         JZ 0x61005fd2
61005e74  68e88c0061           PUSH 0x61008ce8
61005e79  53                   PUSH EBX
61005e7a  55                   PUSH EBP
61005e7b  e8e01f0000           CALL 0x61007e60
61005e80  50                   PUSH EAX
61005e81  8bf8                 MOV EDI,EAX
61005e83  e808f2ffff           CALL 0x61005090
61005e88  83c404               ADD ESP,0x4
61005e8b  85c0                 TEST EAX,EAX
61005e8d  7467                 JZ 0x61005ef6
61005e8f  8b4304               MOV EAX,dword ptr [EBX + 0x4]
61005e92  3903                 CMP dword ptr [EBX],EAX
61005e94  7307                 JNC 0x61005e9d
61005e96  8bf0                 MOV ESI,EAX
61005e98  bfffffffff           MOV EDI,0xffffffff
61005e9d  85ff                 TEST EDI,EDI
61005e9f  75ba                 JNZ 0x61005e5b
61005ea1  8b4310               MOV EAX,dword ptr [EBX + 0x10]
61005ea4  68b08e0061           PUSH 0x61008eb0
61005ea9  8b0de4860061         MOV ECX,dword ptr [0x610086e4]
61005eaf  a308800061           MOV [0x61008008],EAX
61005eb4  40                   INC EAX
61005eb5  50                   PUSH EAX
61005eb6  51                   PUSH ECX
61005eb7  e8b4edffff           CALL 0x61004c70
61005ebc  83c40c               ADD ESP,0xc
61005ebf  a3e4860061           MOV [0x610086e4],EAX
61005ec4  85c0                 TEST EAX,EAX
61005ec6  750c                 JNZ 0x61005ed4
61005ec8  53                   PUSH EBX
61005ec9  ff15d8910061         CALL dword ptr [0x610091d8]
61005ecf  5d                   POP EBP
61005ed0  5f                   POP EDI
61005ed1  5e                   POP ESI
61005ed2  5b                   POP EBX
61005ed3  c3                   RET
61005ed4  8b1508800061         MOV EDX,dword ptr [0x61008008]
61005eda  8b7314               MOV ESI,dword ptr [EBX + 0x14]
61005edd  8bf8                 MOV EDI,EAX
61005edf  03f3                 ADD ESI,EBX
61005ee1  8bca                 MOV ECX,EDX
61005ee3  a3e4860061           MOV [0x610086e4],EAX
61005ee8  c1e902               SHR ECX,0x2
61005eeb  f3a5                 MOVSD.REP ES:EDI,ESI
61005eed  8bca                 MOV ECX,EDX
61005eef  83e103               AND ECX,0x3
61005ef2  f3a4                 MOVSB.REP ES:EDI,ESI
61005ef4  eb12                 JMP 0x61005f08
61005ef6  53                   PUSH EBX
61005ef7  ff15d8910061         CALL dword ptr [0x610091d8]
61005efd  5d                   POP EBP
61005efe  5f                   POP EDI
61005eff  5e                   POP ESI
61005f00  5b                   POP EBX
61005f01  c3                   RET
61005f02  8b1508800061         MOV EDX,dword ptr [0x61008008]
61005f08  8db49288130000       LEA ESI,[EDX + EDX*0x4 + 0x1388]
61005f0f  68848e0061           PUSH 0x61008e84
61005f14  56                   PUSH ESI
61005f15  53                   PUSH EBX
61005f16  e855edffff           CALL 0x61004c70
61005f1b  83c40c               ADD ESP,0xc
61005f1e  8bd8                 MOV EBX,EAX
61005f20  a1e4860061           MOV EAX,[0x610086e4]
61005f25  8b0d08800061         MOV ECX,dword ptr [0x61008008]
61005f2b  85db                 TEST EBX,EBX
61005f2d  0f849f000000         JZ 0x61005fd2
61005f33  53                   PUSH EBX
61005f34  51                   PUSH ECX
61005f35  50                   PUSH EAX
61005f36  68e88c0061           PUSH 0x61008ce8
61005f3b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
61005f3f  50                   PUSH EAX
61005f40  55                   PUSH EBP
61005f41  e8141f0000           CALL 0x61007e5a
61005f46  50                   PUSH EAX
61005f47  8bf8                 MOV EDI,EAX
61005f49  e842f1ffff           CALL 0x61005090
61005f4e  83c404               ADD ESP,0x4
61005f51  85c0                 TEST EAX,EAX
61005f53  7476                 JZ 0x61005fcb
61005f55  8b4304               MOV EAX,dword ptr [EBX + 0x4]
61005f58  3903                 CMP dword ptr [EBX],EAX
61005f5a  730c                 JNC 0x61005f68
61005f5c  8d344500000000       LEA ESI,[EAX*0x2 + 0x0]
61005f63  bfffffffff           MOV EDI,0xffffffff
61005f68  85ff                 TEST EDI,EDI
61005f6a  75a3                 JNZ 0x61005f0f
61005f6c  8b4310               MOV EAX,dword ptr [EBX + 0x10]
61005f6f  68548e0061           PUSH 0x61008e54
61005f74  8b0de4860061         MOV ECX,dword ptr [0x610086e4]
61005f7a  a308800061           MOV [0x61008008],EAX
61005f7f  40                   INC EAX
61005f80  50                   PUSH EAX
61005f81  51                   PUSH ECX
61005f82  e8e9ecffff           CALL 0x61004c70
61005f87  a3e4860061           MOV [0x610086e4],EAX
61005f8c  83c40c               ADD ESP,0xc
61005f8f  8bf8                 MOV EDI,EAX
61005f91  85ff                 TEST EDI,EDI
61005f93  750c                 JNZ 0x61005fa1
61005f95  53                   PUSH EBX
61005f96  ff15d8910061         CALL dword ptr [0x610091d8]
61005f9c  5d                   POP EBP
61005f9d  5f                   POP EDI
61005f9e  5e                   POP ESI
61005f9f  5b                   POP EBX
61005fa0  c3                   RET
61005fa1  a108800061           MOV EAX,[0x61008008]
61005fa6  8b7314               MOV ESI,dword ptr [EBX + 0x14]
61005fa9  03f3                 ADD ESI,EBX
61005fab  8bc8                 MOV ECX,EAX
61005fad  c1e902               SHR ECX,0x2
61005fb0  893de4860061         MOV dword ptr [0x610086e4],EDI
61005fb6  f3a5                 MOVSD.REP ES:EDI,ESI
61005fb8  8bc8                 MOV ECX,EAX
61005fba  53                   PUSH EBX
61005fbb  83e103               AND ECX,0x3
61005fbe  f3a4                 MOVSB.REP ES:EDI,ESI
61005fc0  ff15d8910061         CALL dword ptr [0x610091d8]
61005fc6  5d                   POP EBP
61005fc7  5f                   POP EDI
61005fc8  5e                   POP ESI
61005fc9  5b                   POP EBX
61005fca  c3                   RET
61005fcb  53                   PUSH EBX
61005fcc  ff15d8910061         CALL dword ptr [0x610091d8]
61005fd2  5d                   POP EBP
61005fd3  5f                   POP EDI
61005fd4  5e                   POP ESI
61005fd5  5b                   POP EBX
61005fd6  c3                   RET
compiler_data_61005fd7:
61005fd7  db[9] 

; ==== FUNCTION FUN_61005fe0 entry=61005fe0 sig=undefined __stdcall FUN_61005fe0(void)
61005fe0  6a00                 PUSH 0x0
61005fe2  a128850061           MOV EAX,[0x61008528]
61005fe7  6820600061           PUSH 0x61006020
61005fec  8b0d44840061         MOV ECX,dword ptr [0x61008444]
61005ff2  50                   PUSH EAX
61005ff3  68b90b0000           PUSH 0xbb9
61005ff8  51                   PUSH ECX
61005ff9  ff15fc920061         CALL dword ptr [0x610092fc]
61005fff  c7053485006100000000 MOV dword ptr [0x61008534],0x0
61006009  8b1524850061         MOV EDX,dword ptr [0x61008524]
6100600f  891528850061         MOV dword ptr [0x61008528],EDX
61006015  c3                   RET
compiler_data_61006016:
61006016  db[10] 

; ==== FUNCTION FUN_61006020 entry=61006020 sig=undefined4 __stdcall FUN_61006020(HWND param_1, int param_2, uint param_3, HWND param_4)
61006020  8b442408             MOV EAX,dword ptr [ESP + 0x8]
61006024  81ec80000000         SUB ESP,0x80
6100602a  3d10010000           CMP EAX,0x110
6100602f  56                   PUSH ESI
61006030  57                   PUSH EDI
61006031  7418                 JZ 0x6100604b
61006033  3d11010000           CMP EAX,0x111
61006038  0f8433010000         JZ 0x61006171
switchD_610061a6::caseD_3ef:
6100603e  33c0                 XOR EAX,EAX
61006040  5f                   POP EDI
61006041  5e                   POP ESI
61006042  81c480000000         ADD ESP,0x80
61006048  c21000               RET 0x10
6100604b  33ff                 XOR EDI,EDI
6100604d  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
61006054  897c2408             MOV dword ptr [ESP + 0x8],EDI
61006058  56                   PUSH ESI
61006059  893534850061         MOV dword ptr [0x61008534],ESI
6100605f  893528850061         MOV dword ptr [0x61008528],ESI
61006065  e8d6f3ffff           CALL 0x61005440
6100606a  83c404               ADD ESP,0x4
6100606d  a1e4860061           MOV EAX,[0x610086e4]
61006072  3bc7                 CMP EAX,EDI
61006074  740d                 JZ 0x61006083
61006076  50                   PUSH EAX
61006077  ff15d8910061         CALL dword ptr [0x610091d8]
6100607d  893de4860061         MOV dword ptr [0x610086e4],EDI
61006083  833dd88c006100       CMP dword ptr [0x61008cd8],0x0
6100608a  746f                 JZ 0x610060fb
6100608c  6a00                 PUSH 0x0
6100608e  6a00                 PUSH 0x0
61006090  6a00                 PUSH 0x0
61006092  56                   PUSH ESI
61006093  e898f7ffff           CALL 0x61005830
61006098  83c410               ADD ESP,0x10
6100609b  6a00                 PUSH 0x0
6100609d  56                   PUSH ESI
6100609e  e88df6ffff           CALL 0x61005730
610060a3  83c408               ADD ESP,0x8
610060a6  8b3d04930061         MOV EDI,dword ptr [0x61009304]
610060ac  68d0870061           PUSH 0x610087d0
610060b1  6aff                 PUSH -0x1
610060b3  684d010000           PUSH 0x14d
610060b8  68e8030000           PUSH 0x3e8
610060bd  56                   PUSH ESI
610060be  ffd7                 CALL EDI
610060c0  68d08a0061           PUSH 0x61008ad0
610060c5  6a00                 PUSH 0x0
610060c7  6a0c                 PUSH 0xc
610060c9  68ec030000           PUSH 0x3ec
610060ce  56                   PUSH ESI
610060cf  ffd7                 CALL EDI
610060d1  6a00                 PUSH 0x0
610060d3  a1d48c0061           MOV EAX,[0x61008cd4]
610060d8  50                   PUSH EAX
610060d9  68f1000000           PUSH 0xf1
610060de  68f0030000           PUSH 0x3f0
610060e3  56                   PUSH ESI
610060e4  ffd7                 CALL EDI
610060e6  6a00                 PUSH 0x0
610060e8  a150850061           MOV EAX,[0x61008550]
610060ed  50                   PUSH EAX
610060ee  684e010000           PUSH 0x14e
610060f3  68e9030000           PUSH 0x3e9
610060f8  56                   PUSH ESI
610060f9  eb38                 JMP 0x61006133
610060fb  8d442408             LEA EAX,[ESP + 0x8]
610060ff  68d0890061           PUSH 0x610089d0
61006104  50                   PUSH EAX
61006105  6a00                 PUSH 0x0
61006107  56                   PUSH ESI
61006108  e823f7ffff           CALL 0x61005830
6100610d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61006111  83c410               ADD ESP,0x10
61006114  50                   PUSH EAX
61006115  56                   PUSH ESI
61006116  e815f6ffff           CALL 0x61005730
6100611b  83c408               ADD ESP,0x8
6100611e  8b3d04930061         MOV EDI,dword ptr [0x61009304]
61006124  6a00                 PUSH 0x0
61006126  6a01                 PUSH 0x1
61006128  68f1000000           PUSH 0xf1
6100612d  68f0030000           PUSH 0x3f0
61006132  56                   PUSH ESI
61006133  ffd7                 CALL EDI
61006135  68d0890061           PUSH 0x610089d0
6100613a  6a00                 PUSH 0x0
6100613c  6a0c                 PUSH 0xc
6100613e  68ee030000           PUSH 0x3ee
61006143  56                   PUSH ESI
61006144  ffd7                 CALL EDI
61006146  56                   PUSH ESI
61006147  e8b4f9ffff           CALL 0x61005b00
6100614c  83c404               ADD ESP,0x4
6100614f  56                   PUSH ESI
61006150  e85bfaffff           CALL 0x61005bb0
61006155  83c404               ADD ESP,0x4
61006158  56                   PUSH ESI
61006159  e892f4ffff           CALL 0x610055f0
6100615e  83c404               ADD ESP,0x4
61006161  b801000000           MOV EAX,0x1
61006166  5f                   POP EDI
61006167  5e                   POP ESI
61006168  81c480000000         ADD ESP,0x80
6100616e  c21000               RET 0x10
61006171  8b8c2494000000       MOV ECX,dword ptr [ESP + 0x94]
61006178  0fb7c1               MOVZX EAX,CX
6100617b  3de8030000           CMP EAX,0x3e8
61006180  7f0c                 JG 0x6100618e
61006182  7449                 JZ 0x610061cd
61006184  83f802               CMP EAX,0x2
61006187  7424                 JZ 0x610061ad
61006189  e9b0feffff           JMP 0x6100603e
6100618e  2de9030000           SUB EAX,0x3e9
61006193  3dc9000000           CMP EAX,0xc9
61006198  0f87a0feffff         JA 0x6100603e
6100619e  33d2                 XOR EDX,EDX
610061a0  8a90dc640061         MOV DL,byte ptr [EAX + 0x610064dc]
switchD_610061a6::switchD:
610061a6  ff2495b0640061       JMP dword ptr [EDX*0x4 + 0x610064b0]
610061ad  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
610061b4  6a00                 PUSH 0x0
610061b6  56                   PUSH ESI
610061b7  ff15f0920061         CALL dword ptr [0x610092f0]
610061bd  b801000000           MOV EAX,0x1
610061c2  5f                   POP EDI
610061c3  5e                   POP ESI
610061c4  81c480000000         ADD ESP,0x80
610061ca  c21000               RET 0x10
610061cd  c1e910               SHR ECX,0x10
610061d0  6683f909             CMP CX,0x9
610061d4  7510                 JNZ 0x610061e6
610061d6  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
610061dd  56                   PUSH ESI
610061de  e8cdf9ffff           CALL 0x61005bb0
610061e3  83c404               ADD ESP,0x4
610061e6  b801000000           MOV EAX,0x1
610061eb  5f                   POP EDI
610061ec  5e                   POP ESI
610061ed  81c480000000         ADD ESP,0x80
610061f3  c21000               RET 0x10
switchD_610061a6::caseD_3e9:
610061f6  c1e910               SHR ECX,0x10
610061f9  6683f909             CMP CX,0x9
610061fd  7533                 JNZ 0x61006232
610061ff  a1e4860061           MOV EAX,[0x610086e4]
61006204  85c0                 TEST EAX,EAX
61006206  7411                 JZ 0x61006219
61006208  50                   PUSH EAX
61006209  ff15d8910061         CALL dword ptr [0x610091d8]
6100620f  c705e486006100000000 MOV dword ptr [0x610086e4],0x0
61006219  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
61006220  56                   PUSH ESI
61006221  e88af9ffff           CALL 0x61005bb0
61006226  83c404               ADD ESP,0x4
61006229  56                   PUSH ESI
6100622a  e8c1f3ffff           CALL 0x610055f0
6100622f  83c404               ADD ESP,0x4
61006232  b801000000           MOV EAX,0x1
61006237  5f                   POP EDI
61006238  5e                   POP ESI
61006239  81c480000000         ADD ESP,0x80
6100623f  c21000               RET 0x10
switchD_610061a6::caseD_3ea:
61006242  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
61006249  6a00                 PUSH 0x0
6100624b  6a00                 PUSH 0x0
6100624d  6847010000           PUSH 0x147
61006252  68e9030000           PUSH 0x3e9
61006257  56                   PUSH ESI
61006258  ff1504930061         CALL dword ptr [0x61009304]
6100625e  50                   PUSH EAX
6100625f  56                   PUSH ESI
61006260  e8dbfbffff           CALL 0x61005e40
61006265  83c408               ADD ESP,0x8
61006268  56                   PUSH ESI
61006269  e842f9ffff           CALL 0x61005bb0
6100626e  83c404               ADD ESP,0x4
61006271  b801000000           MOV EAX,0x1
61006276  5f                   POP EDI
61006277  5e                   POP ESI
61006278  81c480000000         ADD ESP,0x80
6100627e  c21000               RET 0x10
switchD_610061a6::caseD_3eb:
61006281  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
61006288  6a00                 PUSH 0x0
6100628a  6a00                 PUSH 0x0
6100628c  6847010000           PUSH 0x147
61006291  68e9030000           PUSH 0x3e9
61006296  56                   PUSH ESI
61006297  ff1504930061         CALL dword ptr [0x61009304]
6100629d  6860850061           PUSH 0x61008560
610062a2  56                   PUSH ESI
610062a3  6804000100           PUSH 0x10004
610062a8  50                   PUSH EAX
610062a9  a12c850061           MOV EAX,[0x6100852c]
610062ae  50                   PUSH EAX
610062af  e8881b0000           CALL 0x61007e3c
610062b4  6a00                 PUSH 0x0
610062b6  6a00                 PUSH 0x0
610062b8  6a00                 PUSH 0x0
610062ba  56                   PUSH ESI
610062bb  e870f5ffff           CALL 0x61005830
610062c0  83c410               ADD ESP,0x10
610062c3  56                   PUSH ESI
610062c4  e8e7f8ffff           CALL 0x61005bb0
610062c9  83c404               ADD ESP,0x4
610062cc  b801000000           MOV EAX,0x1
610062d1  5f                   POP EDI
610062d2  5e                   POP ESI
610062d3  81c480000000         ADD ESP,0x80
610062d9  c21000               RET 0x10
switchD_610061a6::caseD_3ec:
610062dc  c1e910               SHR ECX,0x10
610062df  6681f90003           CMP CX,0x300
610062e4  7510                 JNZ 0x610062f6
610062e6  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
610062ed  56                   PUSH ESI
610062ee  e8bdf8ffff           CALL 0x61005bb0
610062f3  83c404               ADD ESP,0x4
610062f6  b801000000           MOV EAX,0x1
610062fb  5f                   POP EDI
610062fc  5e                   POP ESI
610062fd  81c480000000         ADD ESP,0x80
61006303  c21000               RET 0x10
switchD_610061a6::caseD_3ed:
61006306  8b842498000000       MOV EAX,dword ptr [ESP + 0x98]
6100630d  50                   PUSH EAX
6100630e  ff1500930061         CALL dword ptr [0x61009300]
61006314  85c0                 TEST EAX,EAX
61006316  0f849c000000         JZ 0x610063b8
6100631c  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
61006323  56                   PUSH ESI
61006324  e8c7f2ffff           CALL 0x610055f0
61006329  83c404               ADD ESP,0x4
6100632c  85c0                 TEST EAX,EAX
6100632e  0f8484000000         JZ 0x610063b8
61006334  56                   PUSH ESI
61006335  e876f8ffff           CALL 0x61005bb0
6100633a  83c404               ADD ESP,0x4
6100633d  8b3d04930061         MOV EDI,dword ptr [0x61009304]
61006343  68d0870061           PUSH 0x610087d0
61006348  68ff010000           PUSH 0x1ff
6100634d  6a0d                 PUSH 0xd
6100634f  68e8030000           PUSH 0x3e8
61006354  56                   PUSH ESI
61006355  ffd7                 CALL EDI
61006357  68d0890061           PUSH 0x610089d0
6100635c  68ff000000           PUSH 0xff
61006361  6a0d                 PUSH 0xd
61006363  68ee030000           PUSH 0x3ee
61006368  56                   PUSH ESI
61006369  ffd7                 CALL EDI
6100636b  68d08a0061           PUSH 0x61008ad0
61006370  68ff010000           PUSH 0x1ff
61006375  6a0d                 PUSH 0xd
61006377  68ec030000           PUSH 0x3ec
6100637c  56                   PUSH ESI
6100637d  ffd7                 CALL EDI
6100637f  6a00                 PUSH 0x0
61006381  6a00                 PUSH 0x0
61006383  68f0000000           PUSH 0xf0
61006388  68f0030000           PUSH 0x3f0
6100638d  56                   PUSH ESI
6100638e  ffd7                 CALL EDI
61006390  6a01                 PUSH 0x1
61006392  a3d48c0061           MOV [0x61008cd4],EAX
61006397  c705d88c006101000000 MOV dword ptr [0x61008cd8],0x1
610063a1  56                   PUSH ESI
610063a2  ff15f0920061         CALL dword ptr [0x610092f0]
610063a8  b801000000           MOV EAX,0x1
610063ad  5f                   POP EDI
610063ae  5e                   POP ESI
610063af  81c480000000         ADD ESP,0x80
610063b5  c21000               RET 0x10
610063b8  b801000000           MOV EAX,0x1
610063bd  5f                   POP EDI
610063be  5e                   POP ESI
610063bf  81c480000000         ADD ESP,0x80
610063c5  c21000               RET 0x10
switchD_610061a6::caseD_3f0:
610063c8  c1e910               SHR ECX,0x10
610063cb  6685c9               TEST CX,CX
610063ce  7519                 JNZ 0x610063e9
610063d0  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
610063d7  56                   PUSH ESI
610063d8  e823f7ffff           CALL 0x61005b00
610063dd  83c404               ADD ESP,0x4
610063e0  56                   PUSH ESI
610063e1  e8caf7ffff           CALL 0x61005bb0
610063e6  83c404               ADD ESP,0x4
610063e9  b801000000           MOV EAX,0x1
610063ee  5f                   POP EDI
610063ef  5e                   POP ESI
610063f0  81c480000000         ADD ESP,0x80
610063f6  c21000               RET 0x10
switchD_610061a6::caseD_3f1:
610063f9  c1e910               SHR ECX,0x10
610063fc  6683f908             CMP CX,0x8
61006400  754c                 JNZ 0x6100644e
61006402  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
61006409  6a00                 PUSH 0x0
6100640b  6a00                 PUSH 0x0
6100640d  8b3d04930061         MOV EDI,dword ptr [0x61009304]
61006413  6847010000           PUSH 0x147
61006418  68f1030000           PUSH 0x3f1
6100641d  56                   PUSH ESI
6100641e  ffd7                 CALL EDI
61006420  8d4c2408             LEA ECX,[ESP + 0x8]
61006424  51                   PUSH ECX
61006425  50                   PUSH EAX
61006426  6848010000           PUSH 0x148
6100642b  68f1030000           PUSH 0x3f1
61006430  56                   PUSH ESI
61006431  ffd7                 CALL EDI
61006433  8d442408             LEA EAX,[ESP + 0x8]
61006437  6a00                 PUSH 0x0
61006439  6a00                 PUSH 0x0
6100643b  50                   PUSH EAX
6100643c  56                   PUSH ESI
6100643d  e8eef3ffff           CALL 0x61005830
61006442  83c410               ADD ESP,0x10
61006445  56                   PUSH ESI
61006446  e865f7ffff           CALL 0x61005bb0
6100644b  83c404               ADD ESP,0x4
6100644e  b801000000           MOV EAX,0x1
61006453  5f                   POP EDI
61006454  5e                   POP ESI
61006455  81c480000000         ADD ESP,0x80
6100645b  c21000               RET 0x10
switchD_610061a6::caseD_4b1:
6100645e  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
61006465  6a00                 PUSH 0x0
61006467  6a00                 PUSH 0x0
61006469  6a00                 PUSH 0x0
6100646b  56                   PUSH ESI
6100646c  e8bff3ffff           CALL 0x61005830
61006471  83c410               ADD ESP,0x10
61006474  56                   PUSH ESI
61006475  e836f7ffff           CALL 0x61005bb0
6100647a  83c404               ADD ESP,0x4
6100647d  b801000000           MOV EAX,0x1
61006482  5f                   POP EDI
61006483  5e                   POP ESI
61006484  81c480000000         ADD ESP,0x80
6100648a  c21000               RET 0x10
switchD_610061a6::caseD_4b2:
6100648d  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
61006494  56                   PUSH ESI
61006495  e8a6efffff           CALL 0x61005440
6100649a  83c404               ADD ESP,0x4
6100649d  b801000000           MOV EAX,0x1
610064a2  5f                   POP EDI
610064a3  5e                   POP ESI
610064a4  81c480000000         ADD ESP,0x80
610064aa  c21000               RET 0x10
compiler_data_610064ad:
610064ad  db[3] 
compiler_data_610064b0:
610064b0  addr[11] 
compiler_data_610064dc:
610064dc  db[202] 
compiler_data_610065a6:
610065a6  db[10] 

; ==== FUNCTION FUN_610065b0 entry=610065b0 sig=undefined4 __cdecl FUN_610065b0(HANDLE param_1, HANDLE param_2)
610065b0  83ec74               SUB ESP,0x74
610065b3  56                   PUSH ESI
610065b4  57                   PUSH EDI
610065b5  8bbc2480000000       MOV EDI,dword ptr [ESP + 0x80]
610065bc  57                   PUSH EDI
610065bd  ff1548920061         CALL dword ptr [0x61009248]
610065c3  83f802               CMP EAX,0x2
610065c6  7408                 JZ 0x610065d0
610065c8  33c0                 XOR EAX,EAX
610065ca  5f                   POP EDI
610065cb  5e                   POP ESI
610065cc  83c474               ADD ESP,0x74
610065cf  c3                   RET
610065d0  833d108f006100       CMP dword ptr [0x61008f10],0x0
610065d7  7408                 JZ 0x610065e1
610065d9  33c0                 XOR EAX,EAX
610065db  5f                   POP EDI
610065dc  5e                   POP ESI
610065dd  83c474               ADD ESP,0x74
610065e0  c3                   RET
610065e1  8d442420             LEA EAX,[ESP + 0x20]
610065e5  893d108f0061         MOV dword ptr [0x61008f10],EDI
610065eb  50                   PUSH EAX
610065ec  57                   PUSH EDI
610065ed  ff1544920061         CALL dword ptr [0x61009244]
610065f3  8d4c243c             LEA ECX,[ESP + 0x3c]
610065f7  51                   PUSH ECX
610065f8  57                   PUSH EDI
610065f9  ff1540920061         CALL dword ptr [0x61009240]
610065ff  8d4c241c             LEA ECX,[ESP + 0x1c]
61006603  8b15108f0061         MOV EDX,dword ptr [0x61008f10]
61006609  51                   PUSH ECX
6100660a  52                   PUSH EDX
6100660b  ff153c920061         CALL dword ptr [0x6100923c]
61006611  8d4c2408             LEA ECX,[ESP + 0x8]
61006615  8b15108f0061         MOV EDX,dword ptr [0x61008f10]
6100661b  51                   PUSH ECX
6100661c  33f6                 XOR ESI,ESI
6100661e  52                   PUSH EDX
6100661f  ff1538920061         CALL dword ptr [0x61009238]
61006625  8974240c             MOV dword ptr [ESP + 0xc],ESI
61006629  89742410             MOV dword ptr [ESP + 0x10],ESI
6100662d  8d4c2408             LEA ECX,[ESP + 0x8]
61006631  a1108f0061           MOV EAX,[0x61008f10]
61006636  89742414             MOV dword ptr [ESP + 0x14],ESI
6100663a  51                   PUSH ECX
6100663b  8974241c             MOV dword ptr [ESP + 0x1c],ESI
6100663f  50                   PUSH EAX
61006640  c7442410fa000000     MOV dword ptr [ESP + 0x10],0xfa
61006648  ff1534920061         CALL dword ptr [0x61009234]
6100664e  81642428ffbfffff     AND dword ptr [ESP + 0x28],0xffffbfff
61006656  8d4c2420             LEA ECX,[ESP + 0x20]
6100665a  51                   PUSH ECX
6100665b  57                   PUSH EDI
6100665c  ff1530920061         CALL dword ptr [0x61009230]
61006662  56                   PUSH ESI
61006663  8b3df0910061         MOV EDI,dword ptr [0x610091f0]
61006669  56                   PUSH ESI
6100666a  6a01                 PUSH 0x1
6100666c  56                   PUSH ESI
6100666d  ffd7                 CALL EDI
6100666f  56                   PUSH ESI
61006670  a31c8f0061           MOV [0x61008f1c],EAX
61006675  56                   PUSH ESI
61006676  6a01                 PUSH 0x1
61006678  56                   PUSH ESI
61006679  ffd7                 CALL EDI
6100667b  56                   PUSH ESI
6100667c  a3288f0061           MOV [0x61008f28],EAX
61006681  56                   PUSH ESI
61006682  6a01                 PUSH 0x1
61006684  56                   PUSH ESI
61006685  ffd7                 CALL EDI
61006687  56                   PUSH ESI
61006688  a3208f0061           MOV [0x61008f20],EAX
6100668d  56                   PUSH ESI
6100668e  6a01                 PUSH 0x1
61006690  56                   PUSH ESI
61006691  ffd7                 CALL EDI
61006693  a3248f0061           MOV [0x61008f24],EAX
61006698  56                   PUSH ESI
61006699  56                   PUSH ESI
6100669a  6a01                 PUSH 0x1
6100669c  56                   PUSH ESI
6100669d  ffd7                 CALL EDI
6100669f  56                   PUSH ESI
610066a0  a32c8f0061           MOV [0x61008f2c],EAX
610066a5  56                   PUSH ESI
610066a6  6a01                 PUSH 0x1
610066a8  56                   PUSH ESI
610066a9  ffd7                 CALL EDI
610066ab  56                   PUSH ESI
610066ac  a3308f0061           MOV [0x61008f30],EAX
610066b1  56                   PUSH ESI
610066b2  6a01                 PUSH 0x1
610066b4  56                   PUSH ESI
610066b5  ffd7                 CALL EDI
610066b7  a3348f0061           MOV [0x61008f34],EAX
610066bc  39351c8f0061         CMP dword ptr [0x61008f1c],ESI
610066c2  0f8433010000         JZ 0x610067fb
610066c8  3935208f0061         CMP dword ptr [0x61008f20],ESI
610066ce  0f8427010000         JZ 0x610067fb
610066d4  3935288f0061         CMP dword ptr [0x61008f28],ESI
610066da  0f841b010000         JZ 0x610067fb
610066e0  3935248f0061         CMP dword ptr [0x61008f24],ESI
610066e6  0f840f010000         JZ 0x610067fb
610066ec  39352c8f0061         CMP dword ptr [0x61008f2c],ESI
610066f2  0f8403010000         JZ 0x610067fb
610066f8  3935308f0061         CMP dword ptr [0x61008f30],ESI
610066fe  0f84f7000000         JZ 0x610067fb
61006704  3bc6                 CMP EAX,ESI
61006706  0f84ef000000         JZ 0x610067fb
6100670c  68148f0061           PUSH 0x61008f14
61006711  56                   PUSH ESI
61006712  56                   PUSH ESI
61006713  6860690061           PUSH 0x61006960
61006718  56                   PUSH ESI
61006719  56                   PUSH ESI
6100671a  ff15ec910061         CALL dword ptr [0x610091ec]
61006720  a3188f0061           MOV [0x61008f18],EAX
61006725  85c0                 TEST EAX,EAX
61006727  0f8599000000         JNZ 0x610067c6
6100672d  a11c8f0061           MOV EAX,[0x61008f1c]
61006732  8935148f0061         MOV dword ptr [0x61008f14],ESI
61006738  8935108f0061         MOV dword ptr [0x61008f10],ESI
6100673e  3bc6                 CMP EAX,ESI
61006740  740b                 JZ 0x6100674d
61006742  50                   PUSH EAX
61006743  8b35e8910061         MOV ESI,dword ptr [0x610091e8]
61006749  ffd6                 CALL ESI
6100674b  eb06                 JMP 0x61006753
6100674d  8b35e8910061         MOV ESI,dword ptr [0x610091e8]
61006753  a1288f0061           MOV EAX,[0x61008f28]
61006758  85c0                 TEST EAX,EAX
6100675a  7403                 JZ 0x6100675f
6100675c  50                   PUSH EAX
6100675d  ffd6                 CALL ESI
6100675f  a1208f0061           MOV EAX,[0x61008f20]
61006764  85c0                 TEST EAX,EAX
61006766  7403                 JZ 0x6100676b
61006768  50                   PUSH EAX
61006769  ffd6                 CALL ESI
6100676b  a1248f0061           MOV EAX,[0x61008f24]
61006770  85c0                 TEST EAX,EAX
61006772  7403                 JZ 0x61006777
61006774  50                   PUSH EAX
61006775  ffd6                 CALL ESI
61006777  a12c8f0061           MOV EAX,[0x61008f2c]
6100677c  85c0                 TEST EAX,EAX
6100677e  7403                 JZ 0x61006783
61006780  50                   PUSH EAX
61006781  ffd6                 CALL ESI
61006783  a1308f0061           MOV EAX,[0x61008f30]
61006788  85c0                 TEST EAX,EAX
6100678a  7403                 JZ 0x6100678f
6100678c  50                   PUSH EAX
6100678d  ffd6                 CALL ESI
6100678f  a1348f0061           MOV EAX,[0x61008f34]
61006794  85c0                 TEST EAX,EAX
61006796  7403                 JZ 0x6100679b
61006798  50                   PUSH EAX
61006799  ffd6                 CALL ESI
6100679b  33c0                 XOR EAX,EAX
6100679d  a31c8f0061           MOV [0x61008f1c],EAX
610067a2  a3288f0061           MOV [0x61008f28],EAX
610067a7  a3208f0061           MOV [0x61008f20],EAX
610067ac  a3248f0061           MOV [0x61008f24],EAX
610067b1  5f                   POP EDI
610067b2  a32c8f0061           MOV [0x61008f2c],EAX
610067b7  5e                   POP ESI
610067b8  a3308f0061           MOV [0x61008f30],EAX
610067bd  83c474               ADD ESP,0x74
610067c0  a3348f0061           MOV [0x61008f34],EAX
610067c5  c3                   RET
610067c6  6a02                 PUSH 0x2
610067c8  a3188f0061           MOV [0x61008f18],EAX
610067cd  50                   PUSH EAX
610067ce  ff152c920061         CALL dword ptr [0x6100922c]
610067d4  c705408f006101000000 MOV dword ptr [0x61008f40],0x1
610067de  8b842484000000       MOV EAX,dword ptr [ESP + 0x84]
610067e5  85c0                 TEST EAX,EAX
610067e7  7407                 JZ 0x610067f0
610067e9  50                   PUSH EAX
610067ea  ff15d0910061         CALL dword ptr [0x610091d0]
610067f0  b801000000           MOV EAX,0x1
610067f5  5f                   POP EDI
610067f6  5e                   POP ESI
610067f7  83c474               ADD ESP,0x74
610067fa  c3                   RET
610067fb  33c0                 XOR EAX,EAX
610067fd  5f                   POP EDI
610067fe  c705108f006100000000 MOV dword ptr [0x61008f10],0x0
61006808  5e                   POP ESI
61006809  83c474               ADD ESP,0x74
6100680c  c3                   RET
compiler_data_6100680d:
6100680d  db[3] 

; ==== FUNCTION FUN_61006810 entry=61006810 sig=undefined __stdcall FUN_61006810(void)
61006810  53                   PUSH EBX
61006811  56                   PUSH ESI
61006812  57                   PUSH EDI
61006813  33ff                 XOR EDI,EDI
61006815  893d408f0061         MOV dword ptr [0x61008f40],EDI
6100681b  393d108f0061         CMP dword ptr [0x61008f10],EDI
61006821  0f84e3000000         JZ 0x6100690a
61006827  393d188f0061         CMP dword ptr [0x61008f18],EDI
6100682d  7460                 JZ 0x6100688f
6100682f  a11c8f0061           MOV EAX,[0x61008f1c]
61006834  8b35d0910061         MOV ESI,dword ptr [0x610091d0]
6100683a  50                   PUSH EAX
6100683b  ffd6                 CALL ESI
6100683d  6a0f                 PUSH 0xf
6100683f  8b0d108f0061         MOV ECX,dword ptr [0x61008f10]
61006845  51                   PUSH ECX
61006846  ff154c920061         CALL dword ptr [0x6100924c]
6100684c  6810270000           PUSH 0x2710
61006851  8b0d188f0061         MOV ECX,dword ptr [0x61008f18]
61006857  51                   PUSH ECX
61006858  ff15e4910061         CALL dword ptr [0x610091e4]
6100685e  3d02010000           CMP EAX,0x102
61006863  7530                 JNZ 0x61006895
61006865  57                   PUSH EDI
61006866  a1188f0061           MOV EAX,[0x61008f18]
6100686b  50                   PUSH EAX
6100686c  ff15e0910061         CALL dword ptr [0x610091e0]
61006872  8b0d188f0061         MOV ECX,dword ptr [0x61008f18]
61006878  8b1de8910061         MOV EBX,dword ptr [0x610091e8]
6100687e  51                   PUSH ECX
6100687f  ffd3                 CALL EBX
61006881  893d188f0061         MOV dword ptr [0x61008f18],EDI
61006887  893d148f0061         MOV dword ptr [0x61008f14],EDI
6100688d  eb0c                 JMP 0x6100689b
6100688f  8b35d0910061         MOV ESI,dword ptr [0x610091d0]
61006895  8b1de8910061         MOV EBX,dword ptr [0x610091e8]
6100689b  a11c8f0061           MOV EAX,[0x61008f1c]
610068a0  50                   PUSH EAX
610068a1  ffd3                 CALL EBX
610068a3  a1208f0061           MOV EAX,[0x61008f20]
610068a8  50                   PUSH EAX
610068a9  ffd3                 CALL EBX
610068ab  a1248f0061           MOV EAX,[0x61008f24]
610068b0  50                   PUSH EAX
610068b1  ffd3                 CALL EBX
610068b3  a12c8f0061           MOV EAX,[0x61008f2c]
610068b8  50                   PUSH EAX
610068b9  ffd3                 CALL EBX
610068bb  a1308f0061           MOV EAX,[0x61008f30]
610068c0  33ff                 XOR EDI,EDI
610068c2  50                   PUSH EAX
610068c3  ffd3                 CALL EBX
610068c5  a1348f0061           MOV EAX,[0x61008f34]
610068ca  50                   PUSH EAX
610068cb  ffd3                 CALL EBX
610068cd  893d1c8f0061         MOV dword ptr [0x61008f1c],EDI
610068d3  893d208f0061         MOV dword ptr [0x61008f20],EDI
610068d9  a1108f0061           MOV EAX,[0x61008f10]
610068de  893d248f0061         MOV dword ptr [0x61008f24],EDI
610068e4  50                   PUSH EAX
610068e5  893d2c8f0061         MOV dword ptr [0x61008f2c],EDI
610068eb  893d308f0061         MOV dword ptr [0x61008f30],EDI
610068f1  893d348f0061         MOV dword ptr [0x61008f34],EDI
610068f7  ffd3                 CALL EBX
610068f9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
610068fd  893d108f0061         MOV dword ptr [0x61008f10],EDI
61006903  3bc7                 CMP EAX,EDI
61006905  7403                 JZ 0x6100690a
61006907  50                   PUSH EAX
61006908  ffd6                 CALL ESI
6100690a  5f                   POP EDI
6100690b  5e                   POP ESI
6100690c  5b                   POP EBX
6100690d  c3                   RET
compiler_data_6100690e:
6100690e  db[2] 

; ==== FUNCTION FUN_61006910 entry=61006910 sig=undefined4 __cdecl FUN_61006910(LPARAM param_1, WPARAM param_2)
61006910  833d188f006100       CMP dword ptr [0x61008f18],0x0
61006917  7439                 JZ 0x61006952
61006919  8b442404             MOV EAX,dword ptr [ESP + 0x4]
6100691d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
61006921  50                   PUSH EAX
61006922  8b15148f0061         MOV EDX,dword ptr [0x61008f14]
61006928  51                   PUSH ECX
61006929  6801700000           PUSH 0x7001
6100692e  52                   PUSH EDX
6100692f  ff1530930061         CALL dword ptr [0x61009330]
61006935  85c0                 TEST EAX,EAX
61006937  7419                 JZ 0x61006952
61006939  a1388f0061           MOV EAX,[0x61008f38]
6100693e  85c0                 TEST EAX,EAX
61006940  740a                 JZ 0x6100694c
61006942  83c00c               ADD EAX,0xc
61006945  50                   PUSH EAX
61006946  ff1550920061         CALL dword ptr [0x61009250]
6100694c  b801000000           MOV EAX,0x1
61006951  c3                   RET
61006952  33c0                 XOR EAX,EAX
61006954  c3                   RET
compiler_data_61006955:
61006955  db[11] 

; ==== FUNCTION FUN_61006960 entry=61006960 sig=undefined4 __stdcall FUN_61006960(void)
61006960  81ec90000000         SUB ESP,0x90
61006966  53                   PUSH EBX
61006967  56                   PUSH ESI
61006968  57                   PUSH EDI
61006969  33f6                 XOR ESI,ESI
6100696b  55                   PUSH EBP
6100696c  33ed                 XOR EBP,EBP
6100696e  896c2478             MOV dword ptr [ESP + 0x78],EBP
61006972  896c247c             MOV dword ptr [ESP + 0x7c],EBP
61006976  89ac2480000000       MOV dword ptr [ESP + 0x80],EBP
6100697d  89ac2484000000       MOV dword ptr [ESP + 0x84],EBP
61006984  89ac248c000000       MOV dword ptr [ESP + 0x8c],EBP
6100698b  89ac2490000000       MOV dword ptr [ESP + 0x90],EBP
61006992  89ac2494000000       MOV dword ptr [ESP + 0x94],EBP
61006999  89ac2498000000       MOV dword ptr [ESP + 0x98],EBP
610069a0  896c2448             MOV dword ptr [ESP + 0x48],EBP
610069a4  896c244c             MOV dword ptr [ESP + 0x4c],EBP
610069a8  896c2450             MOV dword ptr [ESP + 0x50],EBP
610069ac  896c2454             MOV dword ptr [ESP + 0x54],EBP
610069b0  896c241c             MOV dword ptr [ESP + 0x1c],EBP
610069b4  896c2420             MOV dword ptr [ESP + 0x20],EBP
610069b8  896c2424             MOV dword ptr [ESP + 0x24],EBP
610069bc  55                   PUSH EBP
610069bd  8d442460             LEA EAX,[ESP + 0x60]
610069c1  55                   PUSH EBP
610069c2  896c2430             MOV dword ptr [ESP + 0x30],EBP
610069c6  55                   PUSH EBP
610069c7  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
610069cf  55                   PUSH EBP
610069d0  50                   PUSH EAX
610069d1  ff151c930061         CALL dword ptr [0x6100931c]
610069d7  a11c8f0061           MOV EAX,[0x61008f1c]
610069dc  8b0d348f0061         MOV ECX,dword ptr [0x61008f34]
610069e2  8b15308f0061         MOV EDX,dword ptr [0x61008f30]
610069e8  89442434             MOV dword ptr [ESP + 0x34],EAX
610069ec  a1288f0061           MOV EAX,[0x61008f28]
610069f1  894c2438             MOV dword ptr [ESP + 0x38],ECX
610069f5  8944243c             MOV dword ptr [ESP + 0x3c],EAX
610069f9  8944242c             MOV dword ptr [ESP + 0x2c],EAX
610069fd  894c2458             MOV dword ptr [ESP + 0x58],ECX
61006a01  89942488000000       MOV dword ptr [ESP + 0x88],EDX
61006a08  8b0d2c8f0061         MOV ECX,dword ptr [0x61008f2c]
61006a0e  892d20800061         MOV dword ptr [0x61008020],EBP
61006a14  898c249c000000       MOV dword ptr [ESP + 0x9c],ECX
61006a1b  892d24800061         MOV dword ptr [0x61008024],EBP
61006a21  6880000000           PUSH 0x80
61006a26  892d28800061         MOV dword ptr [0x61008028],EBP
61006a2c  a1108f0061           MOV EAX,[0x61008f10]
61006a31  892d2c800061         MOV dword ptr [0x6100802c],EBP
61006a37  50                   PUSH EAX
61006a38  892d30800061         MOV dword ptr [0x61008030],EBP
61006a3e  892d34800061         MOV dword ptr [0x61008034],EBP
61006a44  ff1568920061         CALL dword ptr [0x61009268]
61006a4a  85c0                 TEST EAX,EAX
61006a4c  0f843e0a0000         JZ 0x61007490
61006a52  8d442430             LEA EAX,[ESP + 0x30]
61006a56  8d4c2448             LEA ECX,[ESP + 0x48]
61006a5a  50                   PUSH EAX
61006a5b  51                   PUSH ECX
61006a5c  e8ff0a0000           CALL 0x61007560
61006a61  83c408               ADD ESP,0x8
61006a64  85c0                 TEST EAX,EAX
61006a66  0f84240a0000         JZ 0x61007490
61006a6c  bf04000000           MOV EDI,0x4
61006a71  8d44241c             LEA EAX,[ESP + 0x1c]
61006a75  8d4c2410             LEA ECX,[ESP + 0x10]
61006a79  50                   PUSH EAX
61006a7a  51                   PUSH ECX
61006a7b  8b15108f0061         MOV EDX,dword ptr [0x61008f10]
61006a81  c744241804000000     MOV dword ptr [ESP + 0x18],0x4
61006a89  57                   PUSH EDI
61006a8a  6838800061           PUSH 0x61008038
61006a8f  52                   PUSH EDX
61006a90  bb01000000           MOV EBX,0x1
61006a95  ff1560920061         CALL dword ptr [0x61009260]
61006a9b  8b0d388f0061         MOV ECX,dword ptr [0x61008f38]
61006aa1  8b5114               MOV EDX,dword ptr [ECX + 0x14]
61006aa4  52                   PUSH EDX
61006aa5  ff15d0910061         CALL dword ptr [0x610091d0]
61006aab  85f6                 TEST ESI,ESI
61006aad  740e                 JZ 0x61006abd
61006aaf  3bf3                 CMP ESI,EBX
61006ab1  7438                 JZ 0x61006aeb
61006ab3  83fe02               CMP ESI,0x2
61006ab6  7478                 JZ 0x61006b30
61006ab8  e99b000000           JMP 0x61006b58
61006abd  a1208f0061           MOV EAX,[0x61008f20]
61006ac2  8b0d2c8f0061         MOV ECX,dword ptr [0x61008f2c]
61006ac8  8d542434             LEA EDX,[ESP + 0x34]
61006acc  68ff000000           PUSH 0xff
61006ad1  89442444             MOV dword ptr [ESP + 0x44],EAX
61006ad5  6888130000           PUSH 0x1388
61006ada  894c244c             MOV dword ptr [ESP + 0x4c],ECX
61006ade  6a00                 PUSH 0x0
61006ae0  52                   PUSH EDX
61006ae1  6a05                 PUSH 0x5
61006ae3  ff15f4920061         CALL dword ptr [0x610092f4]
61006ae9  eb69                 JMP 0x61006b54
61006aeb  833d2080006100       CMP dword ptr [0x61008020],0x0
61006af2  7411                 JZ 0x61006b05
61006af4  a1308f0061           MOV EAX,[0x61008f30]
61006af9  8b0d248f0061         MOV ECX,dword ptr [0x61008f24]
61006aff  89442440             MOV dword ptr [ESP + 0x40],EAX
61006b03  eb0f                 JMP 0x61006b14
61006b05  a1208f0061           MOV EAX,[0x61008f20]
61006b0a  8b0d2c8f0061         MOV ECX,dword ptr [0x61008f2c]
61006b10  89442440             MOV dword ptr [ESP + 0x40],EAX
61006b14  8d442434             LEA EAX,[ESP + 0x34]
61006b18  68ff000000           PUSH 0xff
61006b1d  894c2448             MOV dword ptr [ESP + 0x48],ECX
61006b21  6aff                 PUSH -0x1
61006b23  6a00                 PUSH 0x0
61006b25  50                   PUSH EAX
61006b26  6a05                 PUSH 0x5
61006b28  ff15f4920061         CALL dword ptr [0x610092f4]
61006b2e  eb24                 JMP 0x61006b54
61006b30  a1308f0061           MOV EAX,[0x61008f30]
61006b35  8b0d2c8f0061         MOV ECX,dword ptr [0x61008f2c]
61006b3b  8d542434             LEA EDX,[ESP + 0x34]
61006b3f  6aff                 PUSH -0x1
61006b41  89442444             MOV dword ptr [ESP + 0x44],EAX
61006b45  6a00                 PUSH 0x0
61006b47  894c244c             MOV dword ptr [ESP + 0x4c],ECX
61006b4b  52                   PUSH EDX
61006b4c  6a05                 PUSH 0x5
61006b4e  ff1564920061         CALL dword ptr [0x61009264]
61006b54  89442414             MOV dword ptr [ESP + 0x14],EAX
61006b58  8b442414             MOV EAX,dword ptr [ESP + 0x14]
61006b5c  3d02010000           CMP EAX,0x102
61006b61  0f8762080000         JA 0x610073c9
61006b67  0f845c080000         JZ 0x610073c9
61006b6d  83f804               CMP EAX,0x4
61006b70  0f8753080000         JA 0x610073c9
switchD_61006b76::switchD:
61006b76  ff2485a4740061       JMP dword ptr [EAX*0x4 + 0x610074a4]
switchD_61006b76::caseD_1:
61006b7d  8d442430             LEA EAX,[ESP + 0x30]
61006b81  53                   PUSH EBX
61006b82  8d4c244c             LEA ECX,[ESP + 0x4c]
61006b86  50                   PUSH EAX
61006b87  51                   PUSH ECX
61006b88  e8530a0000           CALL 0x610075e0
61006b8d  83c40c               ADD ESP,0xc
61006b90  85c0                 TEST EAX,EAX
61006b92  0f84f8080000         JZ 0x61007490
61006b98  8d442430             LEA EAX,[ESP + 0x30]
61006b9c  8d4c2448             LEA ECX,[ESP + 0x48]
61006ba0  50                   PUSH EAX
61006ba1  51                   PUSH ECX
61006ba2  e8b9090000           CALL 0x61007560
61006ba7  83c408               ADD ESP,0x8
61006baa  85c0                 TEST EAX,EAX
61006bac  0f8517080000         JNZ 0x610073c9
61006bb2  e9d9080000           JMP 0x61007490
switchD_61006b76::caseD_2:
61006bb7  8d442410             LEA EAX,[ESP + 0x10]
61006bbb  6a00                 PUSH 0x0
61006bbd  8d4c2420             LEA ECX,[ESP + 0x20]
61006bc1  50                   PUSH EAX
61006bc2  51                   PUSH ECX
61006bc3  8b15108f0061         MOV EDX,dword ptr [0x61008f10]
61006bc9  52                   PUSH EDX
61006bca  ff155c920061         CALL dword ptr [0x6100925c]
61006bd0  8b0d288f0061         MOV ECX,dword ptr [0x61008f28]
61006bd6  8b15108f0061         MOV EDX,dword ptr [0x61008f10]
61006bdc  3b7c2410             CMP EDI,dword ptr [ESP + 0x10]
61006be0  0f85f8050000         JNZ 0x610071de
61006be6  85ed                 TEST EBP,EBP
61006be8  0f85e5010000         JNZ 0x61006dd3
61006bee  a138800061           MOV EAX,[0x61008038]
61006bf3  25000000fc           AND EAX,0xfc000000
61006bf8  3d0000002c           CMP EAX,0x2c000000
61006bfd  0f8496010000         JZ 0x61006d99
61006c03  3d0000001c           CMP EAX,0x1c000000
61006c08  0f848b010000         JZ 0x61006d99
61006c0e  3d00000034           CMP EAX,0x34000000
61006c13  0f8480010000         JZ 0x61006d99
61006c19  3d0000003c           CMP EAX,0x3c000000
61006c1e  0f8475010000         JZ 0x61006d99
61006c24  813d388000614a6f686e CMP dword ptr [0x61008038],0x6e686f4a
61006c2e  0f85a0000000         JNZ 0x61006cd4
61006c34  6a10                 PUSH 0x10
61006c36  6a00                 PUSH 0x0
61006c38  ff15d4910061         CALL dword ptr [0x610091d4]
61006c3e  85c0                 TEST EAX,EAX
61006c40  0f844a080000         JZ 0x61007490
61006c46  8b08                 MOV ECX,dword ptr [EAX]
61006c48  81e100ffffff         AND ECX,0xffffff00
61006c4e  8908                 MOV dword ptr [EAX],ECX
61006c50  81e1ff00ffff         AND ECX,0xffff00ff
61006c56  8908                 MOV dword ptr [EAX],ECX
61006c58  81e1ffff0cfc         AND ECX,0xfc0cffff
61006c5e  66895804             MOV word ptr [EAX + 0x4],BX
61006c62  81c900000c00         OR ECX,0xc0000
61006c68  66895806             MOV word ptr [EAX + 0x6],BX
61006c6c  8908                 MOV dword ptr [EAX],ECX
61006c6e  81e1ffffff03         AND ECX,0x3ffffff
61006c74  6a10                 PUSH 0x10
61006c76  81c90000003c         OR ECX,0x3c000000
61006c7c  50                   PUSH EAX
61006c7d  bf04000000           MOV EDI,0x4
61006c82  8908                 MOV dword ptr [EAX],ECX
61006c84  c740084b797261       MOV dword ptr [EAX + 0x8],0x6172794b
61006c8b  c7400c48616c6c       MOV dword ptr [EAX + 0xc],0x6c6c6148
61006c92  e879fcffff           CALL 0x61006910
61006c97  c744241804000000     MOV dword ptr [ESP + 0x18],0x4
61006c9f  83c408               ADD ESP,0x8
61006ca2  8b0d288f0061         MOV ECX,dword ptr [0x61008f28]
61006ca8  51                   PUSH ECX
61006ca9  ff1510920061         CALL dword ptr [0x61009210]
61006caf  8d44241c             LEA EAX,[ESP + 0x1c]
61006cb3  8d4c2410             LEA ECX,[ESP + 0x10]
61006cb7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61006cbb  50                   PUSH EAX
61006cbc  51                   PUSH ECX
61006cbd  a1108f0061           MOV EAX,[0x61008f10]
61006cc2  52                   PUSH EDX
61006cc3  6838800061           PUSH 0x61008038
61006cc8  50                   PUSH EAX
61006cc9  ff1560920061         CALL dword ptr [0x61009260]
61006ccf  e9f5060000           JMP 0x610073c9
61006cd4  837c241800           CMP dword ptr [ESP + 0x18],0x0
61006cd9  744b                 JZ 0x61006d26
61006cdb  6a08                 PUSH 0x8
61006cdd  bd0e000000           MOV EBP,0xe
61006ce2  52                   PUSH EDX
61006ce3  8bfb                 MOV EDI,EBX
61006ce5  ff154c920061         CALL dword ptr [0x6100924c]
61006ceb  a1288f0061           MOV EAX,[0x61008f28]
61006cf0  895c2410             MOV dword ptr [ESP + 0x10],EBX
61006cf4  50                   PUSH EAX
61006cf5  ff1510920061         CALL dword ptr [0x61009210]
61006cfb  ff151c920061         CALL dword ptr [0x6100921c]
61006d01  8d44241c             LEA EAX,[ESP + 0x1c]
61006d05  8d4c2410             LEA ECX,[ESP + 0x10]
61006d09  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61006d0d  50                   PUSH EAX
61006d0e  51                   PUSH ECX
61006d0f  a1108f0061           MOV EAX,[0x61008f10]
61006d14  52                   PUSH EDX
61006d15  6838800061           PUSH 0x61008038
61006d1a  50                   PUSH EAX
61006d1b  ff1560920061         CALL dword ptr [0x61009260]
61006d21  e9a3060000           JMP 0x610073c9
61006d26  6a04                 PUSH 0x4
61006d28  6a00                 PUSH 0x0
61006d2a  ff15d4910061         CALL dword ptr [0x610091d4]
61006d30  85c0                 TEST EAX,EAX
61006d32  0f8458070000         JZ 0x61007490
61006d38  6a04                 PUSH 0x4
61006d3a  891d0c8f0061         MOV dword ptr [0x61008f0c],EBX
61006d40  50                   PUSH EAX
61006d41  c7004a6f686e         MOV dword ptr [EAX],0x6e686f4a
61006d47  bd02000000           MOV EBP,0x2
61006d4c  e8bffbffff           CALL 0x61006910
61006d51  83c408               ADD ESP,0x8
61006d54  a1108f0061           MOV EAX,[0x61008f10]
61006d59  8bfb                 MOV EDI,EBX
61006d5b  6a08                 PUSH 0x8
61006d5d  50                   PUSH EAX
61006d5e  ff154c920061         CALL dword ptr [0x6100924c]
61006d64  a1288f0061           MOV EAX,[0x61008f28]
61006d69  895c2410             MOV dword ptr [ESP + 0x10],EBX
61006d6d  50                   PUSH EAX
61006d6e  ff1510920061         CALL dword ptr [0x61009210]
61006d74  8d44241c             LEA EAX,[ESP + 0x1c]
61006d78  8d4c2410             LEA ECX,[ESP + 0x10]
61006d7c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61006d80  50                   PUSH EAX
61006d81  51                   PUSH ECX
61006d82  a1108f0061           MOV EAX,[0x61008f10]
61006d87  52                   PUSH EDX
61006d88  6838800061           PUSH 0x61008038
61006d8d  50                   PUSH EAX
61006d8e  ff1560920061         CALL dword ptr [0x61009260]
61006d94  e930060000           JMP 0x610073c9
61006d99  8beb                 MOV EBP,EBX
61006d9b  8b3d38800061         MOV EDI,dword ptr [0x61008038]
61006da1  81e70000ff03         AND EDI,0x3ff0000
61006da7  51                   PUSH ECX
61006da8  c1ef10               SHR EDI,0x10
61006dab  ff1510920061         CALL dword ptr [0x61009210]
61006db1  8d44241c             LEA EAX,[ESP + 0x1c]
61006db5  8d4c2410             LEA ECX,[ESP + 0x10]
61006db9  50                   PUSH EAX
61006dba  8b15108f0061         MOV EDX,dword ptr [0x61008f10]
61006dc0  51                   PUSH ECX
61006dc1  57                   PUSH EDI
61006dc2  683c800061           PUSH 0x6100803c
61006dc7  52                   PUSH EDX
61006dc8  ff1560920061         CALL dword ptr [0x61009260]
61006dce  e9f6050000           JMP 0x610073c9
61006dd3  3beb                 CMP EBP,EBX
61006dd5  7559                 JNZ 0x61006e30
61006dd7  57                   PUSH EDI
61006dd8  8b0d388f0061         MOV ECX,dword ptr [0x61008f38]
61006dde  6838800061           PUSH 0x61008038
61006de3  33ed                 XOR EBP,EBP
61006de5  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
61006ded  bf04000000           MOV EDI,0x4
61006df2  e849bfffff           CALL 0x61002d40
61006df7  c744241004000000     MOV dword ptr [ESP + 0x10],0x4
61006dff  a1288f0061           MOV EAX,[0x61008f28]
61006e04  50                   PUSH EAX
61006e05  ff1510920061         CALL dword ptr [0x61009210]
61006e0b  8d44241c             LEA EAX,[ESP + 0x1c]
61006e0f  8d4c2410             LEA ECX,[ESP + 0x10]
61006e13  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61006e17  50                   PUSH EAX
61006e18  51                   PUSH ECX
61006e19  a1108f0061           MOV EAX,[0x61008f10]
61006e1e  52                   PUSH EDX
61006e1f  6838800061           PUSH 0x61008038
61006e24  50                   PUSH EAX
61006e25  ff1560920061         CALL dword ptr [0x61009260]
61006e2b  e999050000           JMP 0x610073c9
61006e30  83fd0e               CMP EBP,0xe
61006e33  0f8c18020000         JL 0x61007051
61006e39  83ed0e               SUB EBP,0xe
61006e3c  83fd0f               CMP EBP,0xf
61006e3f  7707                 JA 0x61006e48
switchD_61006e41::switchD:
61006e41  ff24adb8740061       JMP dword ptr [EBP*0x4 + 0x610074b8]
switchD_61006e41::default:
61006e48  bd0e000000           MOV EBP,0xe
61006e4d  e950010000           JMP 0x61006fa2
switchD_61006e41::caseD_1c:
61006e52  bd0f000000           MOV EBP,0xf
61006e57  381d38800061         CMP byte ptr [0x61008038],BL
61006e5d  83d5ff               ADC EBP,-0x1
61006e60  e93d010000           JMP 0x61006fa2
switchD_61006e41::caseD_1d:
61006e65  381d38800061         CMP byte ptr [0x61008038],BL
61006e6b  1bed                 SBB EBP,EBP
61006e6d  83e502               AND EBP,0x2
61006e70  83c50e               ADD EBP,0xe
61006e73  e92a010000           JMP 0x61006fa2

; ==== FUNCTION FUN_61006e78 entry=61006e78 sig=undefined4 __thiscall FUN_61006e78(void * this)
61006e78  803d388000610c       CMP byte ptr [0x61008038],0xc
61006e7f  750a                 JNZ 0x61006e8b
61006e81  bd11000000           MOV EBP,0x11
61006e86  e917010000           JMP 0x61006fa2
61006e8b  381d38800061         CMP byte ptr [0x61008038],BL
61006e91  1bed                 SBB EBP,EBP
61006e93  83e502               AND EBP,0x2
61006e96  83c50e               ADD EBP,0xe
61006e99  e904010000           JMP 0x61006fa2

; ==== FUNCTION FUN_61006e9e entry=61006e9e sig=undefined4 __thiscall FUN_61006e9e(void * this)
61006e9e  a038800061           MOV AL,[0x61008038]
61006ea3  2c3c                 SUB AL,0x3c
61006ea5  3ac3                 CMP AL,BL
61006ea7  1bed                 SBB EBP,EBP
61006ea9  83e504               AND EBP,0x4
61006eac  83c50e               ADD EBP,0xe
61006eaf  e9ee000000           JMP 0x61006fa2

; ==== FUNCTION FUN_61006eb4 entry=61006eb4 sig=undefined4 __thiscall FUN_61006eb4(void * this)
61006eb4  a038800061           MOV AL,[0x61008038]
61006eb9  fec8                 DEC AL
61006ebb  3ac3                 CMP AL,BL
61006ebd  1bed                 SBB EBP,EBP
61006ebf  83e505               AND EBP,0x5
61006ec2  83c50e               ADD EBP,0xe
61006ec5  e9d8000000           JMP 0x61006fa2

; ==== FUNCTION FUN_61006eca entry=61006eca sig=undefined4 __thiscall FUN_61006eca(void * this)
61006eca  381d38800061         CMP byte ptr [0x61008038],BL
61006ed0  1bed                 SBB EBP,EBP
61006ed2  83e506               AND EBP,0x6
61006ed5  83c50e               ADD EBP,0xe
61006ed8  e9c5000000           JMP 0x61006fa2

; ==== FUNCTION FUN_61006edd entry=61006edd sig=undefined4 __thiscall FUN_61006edd(void * this)
61006edd  a038800061           MOV AL,[0x61008038]
61006ee2  fec8                 DEC AL
61006ee4  3ac3                 CMP AL,BL
61006ee6  1bed                 SBB EBP,EBP
61006ee8  83e507               AND EBP,0x7
61006eeb  83c50e               ADD EBP,0xe
61006eee  e9af000000           JMP 0x61006fa2

; ==== FUNCTION FUN_61006ef3 entry=61006ef3 sig=undefined4 __thiscall FUN_61006ef3(void * this)
61006ef3  381d38800061         CMP byte ptr [0x61008038],BL
61006ef9  1bed                 SBB EBP,EBP
61006efb  83e508               AND EBP,0x8
61006efe  83c50e               ADD EBP,0xe
61006f01  e99c000000           JMP 0x61006fa2

; ==== FUNCTION FUN_61006f06 entry=61006f06 sig=undefined4 __thiscall FUN_61006f06(void * this)
61006f06  a038800061           MOV AL,[0x61008038]
61006f0b  2c4b                 SUB AL,0x4b
61006f0d  3ac3                 CMP AL,BL
61006f0f  1bed                 SBB EBP,EBP
61006f11  83e509               AND EBP,0x9
61006f14  83c50e               ADD EBP,0xe
61006f17  e986000000           JMP 0x61006fa2

; ==== FUNCTION FUN_61006f1c entry=61006f1c sig=undefined4 __thiscall FUN_61006f1c(void * this)
61006f1c  a038800061           MOV AL,[0x61008038]
61006f21  2c79                 SUB AL,0x79
61006f23  3ac3                 CMP AL,BL
61006f25  1bed                 SBB EBP,EBP
61006f27  83e50a               AND EBP,0xa
61006f2a  83c50e               ADD EBP,0xe
61006f2d  eb73                 JMP 0x61006fa2

; ==== FUNCTION FUN_61006f2f entry=61006f2f sig=undefined4 __thiscall FUN_61006f2f(void * this)
61006f2f  a038800061           MOV AL,[0x61008038]
61006f34  2c72                 SUB AL,0x72
61006f36  3ac3                 CMP AL,BL
61006f38  1bed                 SBB EBP,EBP
61006f3a  83e50b               AND EBP,0xb
61006f3d  83c50e               ADD EBP,0xe
61006f40  eb60                 JMP 0x61006fa2

; ==== FUNCTION FUN_61006f42 entry=61006f42 sig=undefined4 __thiscall FUN_61006f42(void * this)
61006f42  a038800061           MOV AL,[0x61008038]
61006f47  2c61                 SUB AL,0x61
61006f49  3ac3                 CMP AL,BL
61006f4b  1bed                 SBB EBP,EBP
61006f4d  83e50c               AND EBP,0xc
61006f50  83c50e               ADD EBP,0xe
61006f53  eb4d                 JMP 0x61006fa2

; ==== FUNCTION FUN_61006f55 entry=61006f55 sig=undefined4 __thiscall FUN_61006f55(void * this)
61006f55  a038800061           MOV AL,[0x61008038]
61006f5a  2c48                 SUB AL,0x48
61006f5c  3ac3                 CMP AL,BL
61006f5e  1bed                 SBB EBP,EBP
61006f60  83e50d               AND EBP,0xd
61006f63  83c50e               ADD EBP,0xe
61006f66  eb3a                 JMP 0x61006fa2

; ==== FUNCTION FUN_61006f68 entry=61006f68 sig=undefined4 __thiscall FUN_61006f68(void * this)
61006f68  a038800061           MOV AL,[0x61008038]
61006f6d  2c61                 SUB AL,0x61
61006f6f  3ac3                 CMP AL,BL
61006f71  1bed                 SBB EBP,EBP
61006f73  83e50e               AND EBP,0xe
61006f76  83c50e               ADD EBP,0xe
61006f79  eb27                 JMP 0x61006fa2

; ==== FUNCTION FUN_61006f7b entry=61006f7b sig=undefined4 __thiscall FUN_61006f7b(void * this)
61006f7b  a038800061           MOV AL,[0x61008038]
61006f80  2c6c                 SUB AL,0x6c
61006f82  3ac3                 CMP AL,BL
61006f84  1bed                 SBB EBP,EBP
61006f86  83e50f               AND EBP,0xf
61006f89  83c50e               ADD EBP,0xe
61006f8c  eb14                 JMP 0x61006fa2

; ==== FUNCTION FUN_61006f8e entry=61006f8e sig=undefined4 __thiscall FUN_61006f8e(void * this)
61006f8e  a038800061           MOV AL,[0x61008038]
61006f93  bd00000000           MOV EBP,0x0
61006f98  2c6c                 SUB AL,0x6c
61006f9a  3ac3                 CMP AL,BL
61006f9c  83d5ff               ADC EBP,-0x1
61006f9f  83e50e               AND EBP,0xe
61006fa2  51                   PUSH ECX
61006fa3  ff1510920061         CALL dword ptr [0x61009210]
61006fa9  8b0d108f0061         MOV ECX,dword ptr [0x61008f10]
61006faf  85ed                 TEST EBP,EBP
61006fb1  757e                 JNZ 0x61007031
61006fb3  81253880006100ffffff AND dword ptr [0x61008038],0xffffff00
61006fbd  812538800061ff00ffff AND dword ptr [0x61008038],0xffff00ff
61006fc7  a138800061           MOV EAX,[0x61008038]
61006fcc  66891d3c800061       MOV word ptr [0x6100803c],BX
61006fd3  25ffff0cfc           AND EAX,0xfc0cffff
61006fd8  66891d3e800061       MOV word ptr [0x6100803e],BX
61006fdf  0d00000c00           OR EAX,0xc0000
61006fe4  6a10                 PUSH 0x10
61006fe6  a338800061           MOV [0x61008038],EAX
61006feb  25ffffff03           AND EAX,0x3ffffff
61006ff0  6838800061           PUSH 0x61008038
61006ff5  0d0000003c           OR EAX,0x3c000000
61006ffa  8b0d388f0061         MOV ECX,dword ptr [0x61008f38]
61007000  bf04000000           MOV EDI,0x4
61007005  a338800061           MOV [0x61008038],EAX
6100700a  c705408000614b797261 MOV dword ptr [0x61008040],0x6172794b
61007014  c7054480006148616c6c MOV dword ptr [0x61008044],0x6c6c6148
6100701e  e81dbdffff           CALL 0x61002d40
61007023  c744241004000000     MOV dword ptr [ESP + 0x10],0x4
6100702b  8b0d108f0061         MOV ECX,dword ptr [0x61008f10]
61007031  8d44241c             LEA EAX,[ESP + 0x1c]
61007035  8d542410             LEA EDX,[ESP + 0x10]
61007039  50                   PUSH EAX
6100703a  52                   PUSH EDX
6100703b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
6100703f  50                   PUSH EAX
61007040  6838800061           PUSH 0x61008038
61007045  51                   PUSH ECX
61007046  ff1560920061         CALL dword ptr [0x61009260]
6100704c  e978030000           JMP 0x610073c9
61007051  0fbe3d38800061       MOVSX EDI,byte ptr [0x61008038]
61007058  33d2                 XOR EDX,EDX
6100705a  83ef48               SUB EDI,0x48
6100705d  83ff31               CMP EDI,0x31
61007060  770f                 JA 0x61007071
61007062  33c0                 XOR EAX,EAX
61007064  8a8724750061         MOV AL,byte ptr [EDI + 0x61007524]
switchD_6100706a::switchD:
6100706a  ff2485f8740061       JMP dword ptr [EAX*0x4 + 0x610074f8]
switchD_6100706a::caseD_49:
61007071  bd02000000           MOV EBP,0x2
61007076  e91f010000           JMP 0x6100719a
switchD_6100706a::caseD_48:
6100707b  83ed0a               SUB EBP,0xa
6100707e  3beb                 CMP EBP,EBX
61007080  1bed                 SBB EBP,EBP
61007082  83e509               AND EBP,0x9
61007085  e90d010000           JMP 0x61007197
switchD_6100706a::caseD_4a:
6100708a  83ed03               SUB EBP,0x3
6100708d  3beb                 CMP EBP,EBX
6100708f  1bed                 SBB EBP,EBP
61007091  83e503               AND EBP,0x3
61007094  e9fe000000           JMP 0x61007197
switchD_6100706a::caseD_4b:
61007099  83ed02               SUB EBP,0x2
6100709c  3beb                 CMP EBP,EBX
6100709e  1bed                 SBB EBP,EBP
610070a0  83e502               AND EBP,0x2
610070a3  e9ef000000           JMP 0x61007197
switchD_6100706a::caseD_61:
610070a8  83fd08               CMP EBP,0x8
610070ab  750a                 JNZ 0x610070b7
610070ad  bd0a000000           MOV EBP,0xa
610070b2  e9e3000000           JMP 0x6100719a
610070b7  83ed0b               SUB EBP,0xb
610070ba  3beb                 CMP EBP,EBX
610070bc  1bed                 SBB EBP,EBP
610070be  83e50a               AND EBP,0xa
610070c1  e9d1000000           JMP 0x61007197
switchD_6100706a::caseD_68:
610070c6  83ed07               SUB EBP,0x7
610070c9  3beb                 CMP EBP,EBX
610070cb  1bed                 SBB EBP,EBP
610070cd  83e507               AND EBP,0x7
610070d0  e9c2000000           JMP 0x61007197
switchD_6100706a::caseD_6c:
610070d5  83fd0c               CMP EBP,0xc
610070d8  750a                 JNZ 0x610070e4
610070da  bd0d000000           MOV EBP,0xd
610070df  e9b6000000           JMP 0x6100719a
610070e4  83fd0d               CMP EBP,0xd
610070e7  7575                 JNZ 0x6100715e
610070e9  6a10                 PUSH 0x10
610070eb  6a00                 PUSH 0x0
610070ed  ff15d4910061         CALL dword ptr [0x610091d4]
610070f3  85c0                 TEST EAX,EAX
610070f5  0f8495030000         JZ 0x61007490
610070fb  8b08                 MOV ECX,dword ptr [EAX]
610070fd  81e100ffffff         AND ECX,0xffffff00
61007103  8908                 MOV dword ptr [EAX],ECX
61007105  81e1ff00ffff         AND ECX,0xffff00ff
6100710b  8908                 MOV dword ptr [EAX],ECX
6100710d  81e1ffff0cfc         AND ECX,0xfc0cffff
61007113  66895804             MOV word ptr [EAX + 0x4],BX
61007117  81c900000c00         OR ECX,0xc0000
6100711d  66895806             MOV word ptr [EAX + 0x6],BX
61007121  8908                 MOV dword ptr [EAX],ECX
61007123  81e1ffffff03         AND ECX,0x3ffffff
61007129  6a10                 PUSH 0x10
6100712b  81c90000003c         OR ECX,0x3c000000
61007131  50                   PUSH EAX
61007132  c740084b797261       MOV dword ptr [EAX + 0x8],0x6172794b
61007139  c7400c48616c6c       MOV dword ptr [EAX + 0xc],0x6c6c6148
61007140  8908                 MOV dword ptr [EAX],ECX
61007142  e8c9f7ffff           CALL 0x61006910
61007147  83c408               ADD ESP,0x8
6100714a  8bd3                 MOV EDX,EBX
6100714c  c7050c8f006100000000 MOV dword ptr [0x61008f0c],0x0
61007156  8b0d288f0061         MOV ECX,dword ptr [0x61008f28]
6100715c  eb3c                 JMP 0x6100719a
6100715e  bd02000000           MOV EBP,0x2
61007163  eb35                 JMP 0x6100719a
switchD_6100706a::caseD_6e:
61007165  83fd09               CMP EBP,0x9
61007168  7504                 JNZ 0x6100716e
6100716a  8bd3                 MOV EDX,EBX
6100716c  eb2c                 JMP 0x6100719a
6100716e  bd02000000           MOV EBP,0x2
61007173  eb25                 JMP 0x6100719a
switchD_6100706a::caseD_6f:
61007175  83ed05               SUB EBP,0x5
61007178  3beb                 CMP EBP,EBX
6100717a  1bed                 SBB EBP,EBP
6100717c  83e505               AND EBP,0x5
6100717f  eb16                 JMP 0x61007197
switchD_6100706a::caseD_72:
61007181  83ed06               SUB EBP,0x6
61007184  3beb                 CMP EBP,EBX
61007186  1bed                 SBB EBP,EBP
61007188  83e506               AND EBP,0x6
6100718b  eb0a                 JMP 0x61007197
switchD_6100706a::caseD_79:
6100718d  83ed04               SUB EBP,0x4
61007190  3beb                 CMP EBP,EBX
61007192  1bed                 SBB EBP,EBP
61007194  83e504               AND EBP,0x4
61007197  83c502               ADD EBP,0x2
6100719a  85d2                 TEST EDX,EDX
6100719c  740c                 JZ 0x610071aa
6100719e  c744241004000000     MOV dword ptr [ESP + 0x10],0x4
610071a6  33ed                 XOR EBP,EBP
610071a8  eb04                 JMP 0x610071ae
610071aa  895c2410             MOV dword ptr [ESP + 0x10],EBX
610071ae  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
610071b2  51                   PUSH ECX
610071b3  ff1510920061         CALL dword ptr [0x61009210]
610071b9  8d44241c             LEA EAX,[ESP + 0x1c]
610071bd  8d4c2410             LEA ECX,[ESP + 0x10]
610071c1  8b542410             MOV EDX,dword ptr [ESP + 0x10]
610071c5  50                   PUSH EAX
610071c6  51                   PUSH ECX
610071c7  a1108f0061           MOV EAX,[0x61008f10]
610071cc  52                   PUSH EDX
610071cd  6838800061           PUSH 0x61008038
610071d2  50                   PUSH EAX
610071d3  ff1560920061         CALL dword ptr [0x61009260]
610071d9  e9eb010000           JMP 0x610073c9
610071de  833d088f006100       CMP dword ptr [0x61008f08],0x0
610071e5  7439                 JZ 0x61007220
610071e7  bf04000000           MOV EDI,0x4
610071ec  51                   PUSH ECX
610071ed  c744241404000000     MOV dword ptr [ESP + 0x14],0x4
610071f5  ff1510920061         CALL dword ptr [0x61009210]
610071fb  8d44241c             LEA EAX,[ESP + 0x1c]
610071ff  8d4c2410             LEA ECX,[ESP + 0x10]
61007203  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61007207  50                   PUSH EAX
61007208  51                   PUSH ECX
61007209  a1108f0061           MOV EAX,[0x61008f10]
6100720e  52                   PUSH EDX
6100720f  6838800061           PUSH 0x61008038
61007214  50                   PUSH EAX
61007215  ff1560920061         CALL dword ptr [0x61009260]
6100721b  e9a9010000           JMP 0x610073c9
61007220  837c241800           CMP dword ptr [ESP + 0x18],0x0
61007225  744b                 JZ 0x61007272
61007227  6a08                 PUSH 0x8
61007229  bd0e000000           MOV EBP,0xe
6100722e  52                   PUSH EDX
6100722f  8bfb                 MOV EDI,EBX
61007231  ff154c920061         CALL dword ptr [0x6100924c]
61007237  ff151c920061         CALL dword ptr [0x6100921c]
6100723d  a1288f0061           MOV EAX,[0x61008f28]
61007242  895c2410             MOV dword ptr [ESP + 0x10],EBX
61007246  50                   PUSH EAX
61007247  ff1510920061         CALL dword ptr [0x61009210]
6100724d  8d44241c             LEA EAX,[ESP + 0x1c]
61007251  8d4c2410             LEA ECX,[ESP + 0x10]
61007255  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61007259  50                   PUSH EAX
6100725a  51                   PUSH ECX
6100725b  a1108f0061           MOV EAX,[0x61008f10]
61007260  52                   PUSH EDX
61007261  6838800061           PUSH 0x61008038
61007266  50                   PUSH EAX
61007267  ff1560920061         CALL dword ptr [0x61009260]
6100726d  e957010000           JMP 0x610073c9
61007272  6a04                 PUSH 0x4
61007274  6a00                 PUSH 0x0
61007276  ff15d4910061         CALL dword ptr [0x610091d4]
6100727c  85c0                 TEST EAX,EAX
6100727e  0f840c020000         JZ 0x61007490
61007284  6a04                 PUSH 0x4
61007286  891d0c8f0061         MOV dword ptr [0x61008f0c],EBX
6100728c  50                   PUSH EAX
6100728d  c7004a6f686e         MOV dword ptr [EAX],0x6e686f4a
61007293  bd02000000           MOV EBP,0x2
61007298  e873f6ffff           CALL 0x61006910
6100729d  83c408               ADD ESP,0x8
610072a0  a1108f0061           MOV EAX,[0x61008f10]
610072a5  8bfb                 MOV EDI,EBX
610072a7  6a08                 PUSH 0x8
610072a9  50                   PUSH EAX
610072aa  ff154c920061         CALL dword ptr [0x6100924c]
610072b0  a1288f0061           MOV EAX,[0x61008f28]
610072b5  895c2410             MOV dword ptr [ESP + 0x10],EBX
610072b9  50                   PUSH EAX
610072ba  ff1510920061         CALL dword ptr [0x61009210]
610072c0  8d44241c             LEA EAX,[ESP + 0x1c]
610072c4  8d4c2410             LEA ECX,[ESP + 0x10]
610072c8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
610072cc  50                   PUSH EAX
610072cd  51                   PUSH ECX
610072ce  a1108f0061           MOV EAX,[0x61008f10]
610072d3  52                   PUSH EDX
610072d4  6838800061           PUSH 0x61008038
610072d9  50                   PUSH EAX
610072da  ff1560920061         CALL dword ptr [0x61009260]
610072e0  e9e4000000           JMP 0x610073c9
switchD_61006b76::caseD_3:
610072e5  391d20800061         CMP dword ptr [0x61008020],EBX
610072eb  755f                 JNZ 0x6100734c
610072ed  8d442410             LEA EAX,[ESP + 0x10]
610072f1  6a00                 PUSH 0x0
610072f3  8d4c247c             LEA ECX,[ESP + 0x7c]
610072f7  50                   PUSH EAX
610072f8  51                   PUSH ECX
610072f9  8b15108f0061         MOV EDX,dword ptr [0x61008f10]
610072ff  52                   PUSH EDX
61007300  ff155c920061         CALL dword ptr [0x6100925c]
61007306  8b0d28800061         MOV ECX,dword ptr [0x61008028]
6100730c  a124800061           MOV EAX,[0x61008024]
61007311  394c2410             CMP dword ptr [ESP + 0x10],ECX
61007315  50                   PUSH EAX
61007316  c7052080006100000000 MOV dword ptr [0x61008020],0x0
61007320  7515                 JNZ 0x61007337
61007322  ff15d8910061         CALL dword ptr [0x610091d8]
61007328  83fe02               CMP ESI,0x2
6100732b  7504                 JNZ 0x61007331
6100732d  8bf3                 MOV ESI,EBX
6100732f  eb1b                 JMP 0x6100734c
61007331  3bf3                 CMP ESI,EBX
61007333  7517                 JNZ 0x6100734c
61007335  eb13                 JMP 0x6100734a
61007337  ff15d8910061         CALL dword ptr [0x610091d8]
6100733d  83fe02               CMP ESI,0x2
61007340  7504                 JNZ 0x61007346
61007342  8bf3                 MOV ESI,EBX
61007344  eb06                 JMP 0x6100734c
61007346  3bf3                 CMP ESI,EBX
61007348  7502                 JNZ 0x6100734c
6100734a  33f6                 XOR ESI,ESI
6100734c  a1308f0061           MOV EAX,[0x61008f30]
61007351  eb6f                 JMP 0x610073c2
switchD_61006b76::caseD_4:
61007353  391d2c800061         CMP dword ptr [0x6100802c],EBX
61007359  7562                 JNZ 0x610073bd
6100735b  8d442410             LEA EAX,[ESP + 0x10]
6100735f  6a00                 PUSH 0x0
61007361  8d8c2490000000       LEA ECX,[ESP + 0x90]
61007368  50                   PUSH EAX
61007369  51                   PUSH ECX
6100736a  8b15108f0061         MOV EDX,dword ptr [0x61008f10]
61007370  52                   PUSH EDX
61007371  ff155c920061         CALL dword ptr [0x6100925c]
61007377  8b0d34800061         MOV ECX,dword ptr [0x61008034]
6100737d  a130800061           MOV EAX,[0x61008030]
61007382  394c2410             CMP dword ptr [ESP + 0x10],ECX
61007386  50                   PUSH EAX
61007387  c7052c80006100000000 MOV dword ptr [0x6100802c],0x0
61007391  7515                 JNZ 0x610073a8
61007393  ff15d8910061         CALL dword ptr [0x610091d8]
61007399  83fe02               CMP ESI,0x2
6100739c  7504                 JNZ 0x610073a2
6100739e  8bf3                 MOV ESI,EBX
610073a0  eb1b                 JMP 0x610073bd
610073a2  3bf3                 CMP ESI,EBX
610073a4  7517                 JNZ 0x610073bd
610073a6  eb13                 JMP 0x610073bb
610073a8  ff15d8910061         CALL dword ptr [0x610091d8]
610073ae  83fe02               CMP ESI,0x2
610073b1  7504                 JNZ 0x610073b7
610073b3  8bf3                 MOV ESI,EBX
610073b5  eb06                 JMP 0x610073bd
610073b7  3bf3                 CMP ESI,EBX
610073b9  7502                 JNZ 0x610073bd
610073bb  33f6                 XOR ESI,ESI
610073bd  a12c8f0061           MOV EAX,[0x61008f2c]
610073c2  50                   PUSH EAX
610073c3  ff1510920061         CALL dword ptr [0x61009210]
switchD_61006b76::default:
610073c9  83fe02               CMP ESI,0x2
610073cc  0f84d9f6ffff         JZ 0x61006aab
610073d2  8d44245c             LEA EAX,[ESP + 0x5c]
610073d6  53                   PUSH EBX
610073d7  6a00                 PUSH 0x0
610073d9  6a00                 PUSH 0x0
610073db  6a00                 PUSH 0x0
610073dd  50                   PUSH EAX
610073de  ff151c930061         CALL dword ptr [0x6100931c]
610073e4  85c0                 TEST EAX,EAX
610073e6  a1388f0061           MOV EAX,[0x61008f38]
610073eb  0f84baf6ffff         JZ 0x61006aab
610073f1  837c245c00           CMP dword ptr [ESP + 0x5c],0x0
610073f6  7579                 JNZ 0x61007471
610073f8  817c246001700000     CMP dword ptr [ESP + 0x60],0x7001
61007400  756f                 JNZ 0x61007471
61007402  85c0                 TEST EAX,EAX
61007404  740a                 JZ 0x61007410
61007406  83c00c               ADD EAX,0xc
61007409  50                   PUSH EAX
6100740a  ff1558920061         CALL dword ptr [0x61009258]
61007410  833d2080006100       CMP dword ptr [0x61008020],0x0
61007417  751f                 JNZ 0x61007438
61007419  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
6100741d  8b442464             MOV EAX,dword ptr [ESP + 0x64]
61007421  8d542478             LEA EDX,[ESP + 0x78]
61007425  891d20800061         MOV dword ptr [0x61008020],EBX
6100742b  890d24800061         MOV dword ptr [0x61008024],ECX
61007431  a328800061           MOV [0x61008028],EAX
61007436  eb20                 JMP 0x61007458
61007438  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
6100743c  8b442464             MOV EAX,dword ptr [ESP + 0x64]
61007440  8d94248c000000       LEA EDX,[ESP + 0x8c]
61007447  891d2c800061         MOV dword ptr [0x6100802c],EBX
6100744d  890d30800061         MOV dword ptr [0x61008030],ECX
61007453  a334800061           MOV [0x61008034],EAX
61007458  8d442410             LEA EAX,[ESP + 0x10]
6100745c  52                   PUSH EDX
6100745d  8b542468             MOV EDX,dword ptr [ESP + 0x68]
61007461  50                   PUSH EAX
61007462  52                   PUSH EDX
61007463  51                   PUSH ECX
61007464  8b0d108f0061         MOV ECX,dword ptr [0x61008f10]
6100746a  51                   PUSH ECX
6100746b  ff1554920061         CALL dword ptr [0x61009254]
61007471  85f6                 TEST ESI,ESI
61007473  7504                 JNZ 0x61007479
61007475  8bf3                 MOV ESI,EBX
61007477  eb09                 JMP 0x61007482
61007479  3bf3                 CMP ESI,EBX
6100747b  7505                 JNZ 0x61007482
6100747d  be02000000           MOV ESI,0x2
61007482  83fe02               CMP ESI,0x2
61007485  0f8547ffffff         JNZ 0x610073d2
6100748b  e91bf6ffff           JMP 0x61006aab

; ==== FUNCTION FUN_61007490 entry=61007490 sig=undefined4 __stdcall FUN_61007490(void)
61007490  e8fb9cffff           CALL 0x61001190
switchD_61006b76::caseD_0:
61007495  33c0                 XOR EAX,EAX
61007497  5d                   POP EBP
61007498  5f                   POP EDI
61007499  5e                   POP ESI
6100749a  5b                   POP EBX
6100749b  81c490000000         ADD ESP,0x90
610074a1  c20400               RET 0x4
switchD_61006b76::switchdataD_610074a4:
610074a4  addr 61007495
610074a8  addr 61006b7d
610074ac  addr 61006bb7
610074b0  addr 610072e5
610074b4  addr 61007353
switchD_61006e41::switchdataD_610074b8:
610074b8  addr 61006e52
610074bc  addr 61006e65
610074c0  addr 61006e78
610074c4  addr 61006e9e
610074c8  addr 61006eb4
610074cc  addr 61006eca
610074d0  addr 61006edd
610074d4  addr 61006ef3
610074d8  addr 61006f06
610074dc  addr 61006f1c
610074e0  addr 61006f2f
610074e4  addr 61006f42
610074e8  addr 61006f55
610074ec  addr 61006f68
610074f0  addr 61006f7b
610074f4  addr 61006f8e
compiler_data_610074f8:
610074f8  addr[11] 
compiler_data_61007524:
61007524  db[50] 
compiler_data_61007556:
61007556  db[10] 

; ==== FUNCTION FUN_61007560 entry=61007560 sig=undefined4 __cdecl FUN_61007560(LPOVERLAPPED param_1, LPDWORD param_2)
61007560  53                   PUSH EBX
61007561  a11c8f0061           MOV EAX,[0x61008f1c]
61007566  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
6100756a  56                   PUSH ESI
6100756b  57                   PUSH EDI
6100756c  8b356c920061         MOV ESI,dword ptr [0x6100926c]
61007572  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
61007576  55                   PUSH EBP
61007577  8b2de4910061         MOV EBP,dword ptr [0x610091e4]
6100757d  6a00                 PUSH 0x0
6100757f  50                   PUSH EAX
61007580  ffd5                 CALL EBP
61007582  3d02010000           CMP EAX,0x102
61007587  a1108f0061           MOV EAX,[0x61008f10]
6100758c  7526                 JNZ 0x610075b4
6100758e  57                   PUSH EDI
6100758f  53                   PUSH EBX
61007590  50                   PUSH EAX
61007591  ffd6                 CALL ESI
61007593  85c0                 TEST EAX,EAX
61007595  7424                 JZ 0x610075bb
61007597  6a00                 PUSH 0x0
61007599  53                   PUSH EBX
6100759a  6a00                 PUSH 0x0
6100759c  e83f000000           CALL 0x610075e0
610075a1  83c40c               ADD ESP,0xc
610075a4  85c0                 TEST EAX,EAX
610075a6  a11c8f0061           MOV EAX,[0x61008f1c]
610075ab  75d0                 JNZ 0x6100757d
610075ad  33c0                 XOR EAX,EAX
610075af  5d                   POP EBP
610075b0  5f                   POP EDI
610075b1  5e                   POP ESI
610075b2  5b                   POP EBX
610075b3  c3                   RET
610075b4  33c0                 XOR EAX,EAX
610075b6  5d                   POP EBP
610075b7  5f                   POP EDI
610075b8  5e                   POP ESI
610075b9  5b                   POP EBX
610075ba  c3                   RET
610075bb  ff15f4910061         CALL dword ptr [0x610091f4]
610075c1  3de5030000           CMP EAX,0x3e5
610075c6  8bc8                 MOV ECX,EAX
610075c8  750a                 JNZ 0x610075d4
610075ca  b801000000           MOV EAX,0x1
610075cf  5d                   POP EBP
610075d0  5f                   POP EDI
610075d1  5e                   POP ESI
610075d2  5b                   POP EBX
610075d3  c3                   RET
610075d4  33c0                 XOR EAX,EAX
610075d6  5d                   POP EBP
610075d7  5f                   POP EDI
610075d8  5e                   POP ESI
610075d9  5b                   POP EBX
610075da  c3                   RET
compiler_data_610075db:
610075db  db[5] 

; ==== FUNCTION FUN_610075e0 entry=610075e0 sig=undefined4 __cdecl FUN_610075e0(LPOVERLAPPED param_1, byte * param_2, int param_3)
610075e0  81ec88000000         SUB ESP,0x88
610075e6  a0f88c0061           MOV AL,[0x61008cf8]
610075eb  b91f000000           MOV ECX,0x1f
610075f0  56                   PUSH ESI
610075f1  8844240c             MOV byte ptr [ESP + 0xc],AL
610075f5  57                   PUSH EDI
610075f6  8d7c2411             LEA EDI,[ESP + 0x11]
610075fa  33c0                 XOR EAX,EAX
610075fc  f3ab                 STOSD.REP ES:EDI
610075fe  66ab                 STOSW ES:EDI
61007600  aa                   STOSB ES:EDI
61007601  6800010000           PUSH 0x100
61007606  6a40                 PUSH 0x40
61007608  ff15d4910061         CALL dword ptr [0x610091d4]
6100760e  85c0                 TEST EAX,EAX
61007610  750b                 JNZ 0x6100761d
61007612  33c0                 XOR EAX,EAX
61007614  5f                   POP EDI
61007615  5e                   POP ESI
61007616  81c488000000         ADD ESP,0x88
6100761c  c3                   RET
6100761d  83bc249c00000000     CMP dword ptr [ESP + 0x9c],0x0
61007625  7437                 JZ 0x6100765e
61007627  8d44240c             LEA EAX,[ESP + 0xc]
6100762b  6a00                 PUSH 0x0
6100762d  8b8c2498000000       MOV ECX,dword ptr [ESP + 0x98]
61007634  50                   PUSH EAX
61007635  51                   PUSH ECX
61007636  8b15108f0061         MOV EDX,dword ptr [0x61008f10]
6100763c  52                   PUSH EDX
6100763d  ff155c920061         CALL dword ptr [0x6100925c]
61007643  8b0d108f0061         MOV ECX,dword ptr [0x61008f10]
61007649  85c0                 TEST EAX,EAX
6100764b  7517                 JNZ 0x61007664
6100764d  ff15f4910061         CALL dword ptr [0x610091f4]
61007653  33c0                 XOR EAX,EAX
61007655  5f                   POP EDI
61007656  5e                   POP ESI
61007657  81c488000000         ADD ESP,0x88
6100765d  c3                   RET
6100765e  8b0d108f0061         MOV ECX,dword ptr [0x61008f10]
61007664  8b842498000000       MOV EAX,dword ptr [ESP + 0x98]
6100766b  f60080               TEST byte ptr [EAX],0x80
6100766e  0f84ed000000         JZ 0x61007761
61007674  8d442408             LEA EAX,[ESP + 0x8]
61007678  6a00                 PUSH 0x0
6100767a  50                   PUSH EAX
6100767b  51                   PUSH ECX
6100767c  ff1574920061         CALL dword ptr [0x61009274]
61007682  85c0                 TEST EAX,EAX
61007684  7511                 JNZ 0x61007697
61007686  ff15f4910061         CALL dword ptr [0x610091f4]
6100768c  33c0                 XOR EAX,EAX
6100768e  5f                   POP EDI
6100768f  5e                   POP ESI
61007690  81c488000000         ADD ESP,0x88
61007696  c3                   RET
61007697  837c240800           CMP dword ptr [ESP + 0x8],0x0
6100769c  7514                 JNZ 0x610076b2
6100769e  8d442410             LEA EAX,[ESP + 0x10]
610076a2  68888f0061           PUSH 0x61008f88
610076a7  50                   PUSH EAX
610076a8  8b3570920061         MOV ESI,dword ptr [0x61009270]
610076ae  ffd6                 CALL ESI
610076b0  eb06                 JMP 0x610076b8
610076b2  8b3570920061         MOV ESI,dword ptr [0x61009270]
610076b8  f644240808           TEST byte ptr [ESP + 0x8],0x8
610076bd  741f                 JZ 0x610076de
610076bf  807c241000           CMP byte ptr [ESP + 0x10],0x0
610076c4  740c                 JZ 0x610076d2
610076c6  8d442410             LEA EAX,[ESP + 0x10]
610076ca  68808f0061           PUSH 0x61008f80
610076cf  50                   PUSH EAX
610076d0  ffd6                 CALL ESI
610076d2  8d442410             LEA EAX,[ESP + 0x10]
610076d6  68748f0061           PUSH 0x61008f74
610076db  50                   PUSH EAX
610076dc  ffd6                 CALL ESI
610076de  f644240802           TEST byte ptr [ESP + 0x8],0x2
610076e3  741f                 JZ 0x61007704
610076e5  807c241000           CMP byte ptr [ESP + 0x10],0x0
610076ea  740c                 JZ 0x610076f8
610076ec  8d442410             LEA EAX,[ESP + 0x10]
610076f0  68808f0061           PUSH 0x61008f80
610076f5  50                   PUSH EAX
610076f6  ffd6                 CALL ESI
610076f8  8d442410             LEA EAX,[ESP + 0x10]
610076fc  68688f0061           PUSH 0x61008f68
61007701  50                   PUSH EAX
61007702  ffd6                 CALL ESI
61007704  f644240804           TEST byte ptr [ESP + 0x8],0x4
61007709  741f                 JZ 0x6100772a
6100770b  807c241000           CMP byte ptr [ESP + 0x10],0x0
61007710  740c                 JZ 0x6100771e
61007712  8d442410             LEA EAX,[ESP + 0x10]
61007716  68808f0061           PUSH 0x61008f80
6100771b  50                   PUSH EAX
6100771c  ffd6                 CALL ESI
6100771e  8d442410             LEA EAX,[ESP + 0x10]
61007722  685c8f0061           PUSH 0x61008f5c
61007727  50                   PUSH EAX
61007728  ffd6                 CALL ESI
6100772a  f7442408f1ffffff     TEST dword ptr [ESP + 0x8],0xfffffff1
61007732  741f                 JZ 0x61007753
61007734  807c241000           CMP byte ptr [ESP + 0x10],0x0
61007739  740c                 JZ 0x61007747
6100773b  8d442410             LEA EAX,[ESP + 0x10]
6100773f  68808f0061           PUSH 0x61008f80
61007744  50                   PUSH EAX
61007745  ffd6                 CALL ESI
61007747  8d442410             LEA EAX,[ESP + 0x10]
6100774b  68448f0061           PUSH 0x61008f44
61007750  50                   PUSH EAX
61007751  ffd6                 CALL ESI
61007753  b801000000           MOV EAX,0x1
61007758  5f                   POP EDI
61007759  5e                   POP ESI
6100775a  81c488000000         ADD ESP,0x88
61007760  c3                   RET
61007761  33c0                 XOR EAX,EAX
61007763  5f                   POP EDI
61007764  5e                   POP ESI
61007765  81c488000000         ADD ESP,0x88
6100776b  c3                   RET
compiler_data_6100776c:
6100776c  db[4] 

; ==== FUNCTION FUN_61007770 entry=61007770 sig=undefined4 __cdecl FUN_61007770(uint param_1, int param_2, int param_3)
61007770  833da08f006100       CMP dword ptr [0x61008fa0],0x0
61007777  53                   PUSH EBX
61007778  56                   PUSH ESI
61007779  57                   PUSH EDI
6100777a  55                   PUSH EBP
6100777b  7407                 JZ 0x61007784
6100777d  33c0                 XOR EAX,EAX
6100777f  5d                   POP EBP
61007780  5f                   POP EDI
61007781  5e                   POP ESI
61007782  5b                   POP EBX
61007783  c3                   RET
61007784  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
61007788  8b742414             MOV ESI,dword ptr [ESP + 0x14]
6100778c  8bc7                 MOV EAX,EDI
6100778e  8b2dd4910061         MOV EBP,dword ptr [0x610091d4]
61007794  0fafc6               IMUL EAX,ESI
61007797  50                   PUSH EAX
61007798  6a00                 PUSH 0x0
6100779a  ffd5                 CALL EBP
6100779c  a3a08f0061           MOV [0x61008fa0],EAX
610077a1  8d0476               LEA EAX,[ESI + ESI*0x2]
610077a4  c1e003               SHL EAX,0x3
610077a7  50                   PUSH EAX
610077a8  6a00                 PUSH 0x0
610077aa  ffd5                 CALL EBP
610077ac  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
610077b0  a3a48f0061           MOV [0x61008fa4],EAX
610077b5  8d045b               LEA EAX,[EBX + EBX*0x2]
610077b8  c1e002               SHL EAX,0x2
610077bb  50                   PUSH EAX
610077bc  6a00                 PUSH 0x0
610077be  ffd5                 CALL EBP
610077c0  8b0da48f0061         MOV ECX,dword ptr [0x61008fa4]
610077c6  a3a88f0061           MOV [0x61008fa8],EAX
610077cb  a1a08f0061           MOV EAX,[0x61008fa0]
610077d0  85c0                 TEST EAX,EAX
610077d2  0f8488000000         JZ 0x61007860
610077d8  85c9                 TEST ECX,ECX
610077da  0f8480000000         JZ 0x61007860
610077e0  833da88f006100       CMP dword ptr [0x61008fa8],0x0
610077e7  7477                 JZ 0x61007860
610077e9  85db                 TEST EBX,EBX
610077eb  7418                 JZ 0x61007805
610077ed  8b15a88f0061         MOV EDX,dword ptr [0x61008fa8]
610077f3  8bc3                 MOV EAX,EBX
610077f5  33ed                 XOR EBP,EBP
610077f7  892a                 MOV dword ptr [EDX],EBP
610077f9  83c20c               ADD EDX,0xc
610077fc  48                   DEC EAX
610077fd  896af8               MOV dword ptr [EDX + -0x8],EBP
61007800  896afc               MOV dword ptr [EDX + -0x4],EBP
61007803  75f2                 JNZ 0x610077f7
61007805  33c0                 XOR EAX,EAX
61007807  85f6                 TEST ESI,ESI
61007809  7418                 JZ 0x61007823
6100780b  33d2                 XOR EDX,EDX
6100780d  8911                 MOV dword ptr [ECX],EDX
6100780f  895108               MOV dword ptr [ECX + 0x8],EDX
61007812  89410c               MOV dword ptr [ECX + 0xc],EAX
61007815  83c118               ADD ECX,0x18
61007818  40                   INC EAX
61007819  8951f8               MOV dword ptr [ECX + -0x8],EDX
6100781c  8951fc               MOV dword ptr [ECX + -0x4],EDX
6100781f  3bc6                 CMP EAX,ESI
61007821  72ea                 JC 0x6100780d
61007823  33c0                 XOR EAX,EAX
61007825  893540840061         MOV dword ptr [0x61008440],ESI
6100782b  a3988f0061           MOV [0x61008f98],EAX
61007830  a39c8f0061           MOV [0x61008f9c],EAX
61007835  6828840061           PUSH 0x61008428
6100783a  893db08f0061         MOV dword ptr [0x61008fb0],EDI
61007840  c705948f006101000000 MOV dword ptr [0x61008f94],0x1
6100784a  891db48f0061         MOV dword ptr [0x61008fb4],EBX
61007850  ff1500920061         CALL dword ptr [0x61009200]
61007856  b801000000           MOV EAX,0x1
6100785b  5d                   POP EBP
6100785c  5f                   POP EDI
6100785d  5e                   POP ESI
6100785e  5b                   POP EBX
6100785f  c3                   RET
61007860  85c0                 TEST EAX,EAX
61007862  7411                 JZ 0x61007875
61007864  50                   PUSH EAX
61007865  8b35d8910061         MOV ESI,dword ptr [0x610091d8]
6100786b  ffd6                 CALL ESI
6100786d  8b0da48f0061         MOV ECX,dword ptr [0x61008fa4]
61007873  eb06                 JMP 0x6100787b
61007875  8b35d8910061         MOV ESI,dword ptr [0x610091d8]
6100787b  85c9                 TEST ECX,ECX
6100787d  7403                 JZ 0x61007882
6100787f  51                   PUSH ECX
61007880  ffd6                 CALL ESI
61007882  833da88f006100       CMP dword ptr [0x61008fa8],0x0
61007889  7408                 JZ 0x61007893
6100788b  a1a88f0061           MOV EAX,[0x61008fa8]
61007890  50                   PUSH EAX
61007891  ffd6                 CALL ESI
61007893  33c0                 XOR EAX,EAX
61007895  5d                   POP EBP
61007896  5f                   POP EDI
61007897  a3a08f0061           MOV [0x61008fa0],EAX
6100789c  5e                   POP ESI
6100789d  a3a48f0061           MOV [0x61008fa4],EAX
610078a2  5b                   POP EBX
610078a3  a3a88f0061           MOV [0x61008fa8],EAX
610078a8  c3                   RET
compiler_data_610078a9:
610078a9  db[7] 

; ==== FUNCTION FUN_610078b0 entry=610078b0 sig=undefined4 __stdcall FUN_610078b0(void)
610078b0  56                   PUSH ESI
610078b1  a1a08f0061           MOV EAX,[0x61008fa0]
610078b6  85c0                 TEST EAX,EAX
610078b8  740b                 JZ 0x610078c5
610078ba  50                   PUSH EAX
610078bb  8b35d8910061         MOV ESI,dword ptr [0x610091d8]
610078c1  ffd6                 CALL ESI
610078c3  eb06                 JMP 0x610078cb
610078c5  8b35d8910061         MOV ESI,dword ptr [0x610091d8]
610078cb  a1a48f0061           MOV EAX,[0x61008fa4]
610078d0  85c0                 TEST EAX,EAX
610078d2  7403                 JZ 0x610078d7
610078d4  50                   PUSH EAX
610078d5  ffd6                 CALL ESI
610078d7  a1a88f0061           MOV EAX,[0x61008fa8]
610078dc  85c0                 TEST EAX,EAX
610078de  7403                 JZ 0x610078e3
610078e0  50                   PUSH EAX
610078e1  ffd6                 CALL ESI
610078e3  33c0                 XOR EAX,EAX
610078e5  6828840061           PUSH 0x61008428
610078ea  a3a08f0061           MOV [0x61008fa0],EAX
610078ef  a3a48f0061           MOV [0x61008fa4],EAX
610078f4  a3a88f0061           MOV [0x61008fa8],EAX
610078f9  ff15fc910061         CALL dword ptr [0x610091fc]
610078ff  b801000000           MOV EAX,0x1
61007904  5e                   POP ESI
61007905  c3                   RET
compiler_data_61007906:
61007906  db[10] 

; ==== FUNCTION FUN_61007910 entry=61007910 sig=undefined4 __cdecl FUN_61007910(undefined4 * param_1, uint param_2, uint param_3, uint param_4, int param_5)
61007910  83ec04               SUB ESP,0x4
61007913  a1b08f0061           MOV EAX,[0x61008fb0]
61007918  3944240c             CMP dword ptr [ESP + 0xc],EAX
6100791c  53                   PUSH EBX
6100791d  56                   PUSH ESI
6100791e  57                   PUSH EDI
6100791f  55                   PUSH EBP
61007920  760a                 JBE 0x6100792c
61007922  33c0                 XOR EAX,EAX
61007924  5d                   POP EBP
61007925  5f                   POP EDI
61007926  5e                   POP ESI
61007927  5b                   POP EBX
61007928  83c404               ADD ESP,0x4
6100792b  c3                   RET
6100792c  6828840061           PUSH 0x61008428
61007931  ff1504920061         CALL dword ptr [0x61009204]
61007937  8b3d40840061         MOV EDI,dword ptr [0x61008440]
6100793d  ff05948f0061         INC dword ptr [0x61008f94]
61007943  3b3d988f0061         CMP EDI,dword ptr [0x61008f98]
61007949  7573                 JNZ 0x610079be
6100794b  b8ffffffff           MOV EAX,0xffffffff
61007950  33db                 XOR EBX,EBX
61007952  85ff                 TEST EDI,EDI
61007954  7426                 JZ 0x6100797c
61007956  8b0da48f0061         MOV ECX,dword ptr [0x61008fa4]
6100795c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61007960  8bf1                 MOV ESI,ECX
61007962  8b2e                 MOV EBP,dword ptr [ESI]
61007964  3be8                 CMP EBP,EAX
61007966  7202                 JC 0x6100796a
61007968  8be8                 MOV EBP,EAX
6100796a  392e                 CMP dword ptr [ESI],EBP
6100796c  8bc5                 MOV EAX,EBP
6100796e  7502                 JNZ 0x61007972
61007970  8bd3                 MOV EDX,EBX
61007972  83c618               ADD ESI,0x18
61007975  43                   INC EBX
61007976  3bfb                 CMP EDI,EBX
61007978  77e8                 JA 0x61007962
6100797a  eb0a                 JMP 0x61007986
6100797c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61007980  8b0da48f0061         MOV ECX,dword ptr [0x61008fa4]
61007986  8d0452               LEA EAX,[EDX + EDX*0x2]
61007989  8b1db48f0061         MOV EBX,dword ptr [0x61008fb4]
6100798f  85db                 TEST EBX,EBX
61007991  8b7cc110             MOV EDI,dword ptr [ECX + EAX*0x8 + 0x10]
61007995  8d04c1               LEA EAX,[ECX + EAX*0x8]
61007998  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
6100799f  7415                 JZ 0x610079b6
610079a1  8b35a88f0061         MOV ESI,dword ptr [0x61008fa8]
610079a7  8bc3                 MOV EAX,EBX
610079a9  397e04               CMP dword ptr [ESI + 0x4],EDI
610079ac  7502                 JNZ 0x610079b0
610079ae  ff0e                 DEC dword ptr [ESI]
610079b0  83c60c               ADD ESI,0xc
610079b3  48                   DEC EAX
610079b4  75f3                 JNZ 0x610079a9
610079b6  ff0d988f0061         DEC dword ptr [0x61008f98]
610079bc  eb3e                 JMP 0x610079fc
610079be  33db                 XOR EBX,EBX
610079c0  8b159c8f0061         MOV EDX,dword ptr [0x61008f9c]
610079c6  8b0da48f0061         MOV ECX,dword ptr [0x61008fa4]
610079cc  ff05988f0061         INC dword ptr [0x61008f98]
610079d2  85ff                 TEST EDI,EDI
610079d4  741a                 JZ 0x610079f0
610079d6  be01000000           MOV ESI,0x1
610079db  8d0452               LEA EAX,[EDX + EDX*0x2]
610079de  3974c108             CMP dword ptr [ECX + EAX*0x8 + 0x8],ESI
610079e2  750c                 JNZ 0x610079f0
610079e4  8d4201               LEA EAX,[EDX + 0x1]
610079e7  43                   INC EBX
610079e8  2bd2                 SUB EDX,EDX
610079ea  f7f7                 DIV EDI
610079ec  3bfb                 CMP EDI,EBX
610079ee  77eb                 JA 0x610079db
610079f0  8b1db48f0061         MOV EBX,dword ptr [0x61008fb4]
610079f6  89159c8f0061         MOV dword ptr [0x61008f9c],EDX
610079fc  8d0452               LEA EAX,[EDX + EDX*0x2]
610079ff  8b2d948f0061         MOV EBP,dword ptr [0x61008f94]
61007a05  8d0cc1               LEA ECX,[ECX + EAX*0x8]
61007a08  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
61007a0c  8b742424             MOV ESI,dword ptr [ESP + 0x24]
61007a10  8929                 MOV dword ptr [ECX],EBP
61007a12  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
61007a16  894104               MOV dword ptr [ECX + 0x4],EAX
61007a19  c7410801000000       MOV dword ptr [ECX + 0x8],0x1
61007a20  837c242800           CMP dword ptr [ESP + 0x28],0x0
61007a25  896910               MOV dword ptr [ECX + 0x10],EBP
61007a28  897114               MOV dword ptr [ECX + 0x14],ESI
61007a2b  7406                 JZ 0x61007a33
61007a2d  812900000080         SUB dword ptr [ECX],0x80000000
61007a33  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
61007a37  8b35b08f0061         MOV ESI,dword ptr [0x61008fb0]
61007a3d  8b3da08f0061         MOV EDI,dword ptr [0x61008fa0]
61007a43  8bc8                 MOV ECX,EAX
61007a45  0faff2               IMUL ESI,EDX
61007a48  c1e902               SHR ECX,0x2
61007a4b  03fe                 ADD EDI,ESI
61007a4d  8b742418             MOV ESI,dword ptr [ESP + 0x18]
61007a51  f3a5                 MOVSD.REP ES:EDI,ESI
61007a53  8bc8                 MOV ECX,EAX
61007a55  83e103               AND ECX,0x3
61007a58  f3a4                 MOVSB.REP ES:EDI,ESI
61007a5a  85ed                 TEST EBP,EBP
61007a5c  7449                 JZ 0x61007aa7
61007a5e  33c9                 XOR ECX,ECX
61007a60  85db                 TEST EBX,EBX
61007a62  7443                 JZ 0x61007aa7
61007a64  a1a88f0061           MOV EAX,[0x61008fa8]
61007a69  83c004               ADD EAX,0x4
61007a6c  3928                 CMP dword ptr [EAX],EBP
61007a6e  740a                 JZ 0x61007a7a
61007a70  83c00c               ADD EAX,0xc
61007a73  41                   INC ECX
61007a74  3bd9                 CMP EBX,ECX
61007a76  77f4                 JA 0x61007a6c
61007a78  eb2d                 JMP 0x61007aa7
61007a7a  8d0449               LEA EAX,[ECX + ECX*0x2]
61007a7d  8d348500000000       LEA ESI,[EAX*0x4 + 0x0]
61007a84  a1a88f0061           MOV EAX,[0x61008fa8]
61007a89  03c6                 ADD EAX,ESI
61007a8b  50                   PUSH EAX
61007a8c  ff1550920061         CALL dword ptr [0x61009250]
61007a92  8b0da88f0061         MOV ECX,dword ptr [0x61008fa8]
61007a98  8b440e08             MOV EAX,dword ptr [ESI + ECX*0x1 + 0x8]
61007a9c  85c0                 TEST EAX,EAX
61007a9e  7407                 JZ 0x61007aa7
61007aa0  50                   PUSH EAX
61007aa1  ff15d0910061         CALL dword ptr [0x610091d0]
61007aa7  6828840061           PUSH 0x61008428
61007aac  ff1508920061         CALL dword ptr [0x61009208]
61007ab2  b801000000           MOV EAX,0x1
61007ab7  5d                   POP EBP
61007ab8  5f                   POP EDI
61007ab9  5e                   POP ESI
61007aba  5b                   POP EBX
61007abb  83c404               ADD ESP,0x4
61007abe  c3                   RET
compiler_data_61007abf:
61007abf  db[1] 

; ==== FUNCTION FUN_61007ac0 entry=61007ac0 sig=undefined4 __cdecl FUN_61007ac0(undefined4 * param_1, uint * param_2, uint * param_3, uint * param_4, uint param_5)
61007ac0  83ec0c               SUB ESP,0xc
61007ac3  833d988f006100       CMP dword ptr [0x61008f98],0x0
61007aca  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
61007ad2  53                   PUSH EBX
61007ad3  56                   PUSH ESI
61007ad4  57                   PUSH EDI
61007ad5  55                   PUSH EBP
61007ad6  750d                 JNZ 0x61007ae5
61007ad8  b8be007788           MOV EAX,0x887700be
61007add  5d                   POP EBP
61007ade  5f                   POP EDI
61007adf  5e                   POP ESI
61007ae0  5b                   POP EBX
61007ae1  83c40c               ADD ESP,0xc
61007ae4  c3                   RET
61007ae5  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
61007ae9  85ff                 TEST EDI,EDI
61007aeb  7514                 JNZ 0x61007b01
61007aed  837c242400           CMP dword ptr [ESP + 0x24],0x0
61007af2  750d                 JNZ 0x61007b01
61007af4  b857000780           MOV EAX,0x80070057
61007af9  5d                   POP EBP
61007afa  5f                   POP EDI
61007afb  5e                   POP ESI
61007afc  5b                   POP EBX
61007afd  83c40c               ADD ESP,0xc
61007b00  c3                   RET
61007b01  6828840061           PUSH 0x61008428
61007b06  bdffffffff           MOV EBP,0xffffffff
61007b0b  8bf5                 MOV ESI,EBP
61007b0d  ff1504920061         CALL dword ptr [0x61009204]
61007b13  33db                 XOR EBX,EBX
61007b15  896c2410             MOV dword ptr [ESP + 0x10],EBP
61007b19  896c2414             MOV dword ptr [ESP + 0x14],EBP
61007b1d  391d40840061         CMP dword ptr [0x61008440],EBX
61007b23  7464                 JZ 0x61007b89
61007b25  a1a48f0061           MOV EAX,[0x61008fa4]
61007b2a  8b542430             MOV EDX,dword ptr [ESP + 0x30]
61007b2e  83780800             CMP dword ptr [EAX + 0x8],0x0
61007b32  7447                 JZ 0x61007b7b
61007b34  f6c201               TEST DL,0x1
61007b37  7520                 JNZ 0x61007b59
61007b39  f6c202               TEST DL,0x2
61007b3c  740b                 JZ 0x61007b49
61007b3e  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
61007b42  8b09                 MOV ECX,dword ptr [ECX]
61007b44  394810               CMP dword ptr [EAX + 0x10],ECX
61007b47  7410                 JZ 0x61007b59
61007b49  f6c204               TEST DL,0x4
61007b4c  742d                 JZ 0x61007b7b
61007b4e  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
61007b52  8b09                 MOV ECX,dword ptr [ECX]
61007b54  394814               CMP dword ptr [EAX + 0x14],ECX
61007b57  7522                 JNZ 0x61007b7b
61007b59  8b08                 MOV ECX,dword ptr [EAX]
61007b5b  f7c100000080         TEST ECX,0x80000000
61007b61  7410                 JZ 0x61007b73
61007b63  394c2410             CMP dword ptr [ESP + 0x10],ECX
61007b67  7612                 JBE 0x61007b7b
61007b69  894c2410             MOV dword ptr [ESP + 0x10],ECX
61007b6d  895c2414             MOV dword ptr [ESP + 0x14],EBX
61007b71  eb08                 JMP 0x61007b7b
61007b73  3bcd                 CMP ECX,EBP
61007b75  7304                 JNC 0x61007b7b
61007b77  8be9                 MOV EBP,ECX
61007b79  8bf3                 MOV ESI,EBX
61007b7b  83c018               ADD EAX,0x18
61007b7e  43                   INC EBX
61007b7f  391d40840061         CMP dword ptr [0x61008440],EBX
61007b85  77a7                 JA 0x61007b2e
61007b87  eb04                 JMP 0x61007b8d
61007b89  8b542430             MOV EDX,dword ptr [ESP + 0x30]
61007b8d  837c2414ff           CMP dword ptr [ESP + 0x14],-0x1
61007b92  7404                 JZ 0x61007b98
61007b94  8b742414             MOV ESI,dword ptr [ESP + 0x14]
61007b98  83feff               CMP ESI,-0x1
61007b9b  0f84f1000000         JZ 0x61007c92
61007ba1  33db                 XOR EBX,EBX
61007ba3  85ff                 TEST EDI,EDI
61007ba5  0f84cb000000         JZ 0x61007c76
61007bab  8d0476               LEA EAX,[ESI + ESI*0x2]
61007bae  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
61007bb2  8d2cc500000000       LEA EBP,[EAX*0x8 + 0x0]
61007bb9  a1a48f0061           MOV EAX,[0x61008fa4]
61007bbe  03c5                 ADD EAX,EBP
61007bc0  89442410             MOV dword ptr [ESP + 0x10],EAX
61007bc4  8b4004               MOV EAX,dword ptr [EAX + 0x4]
61007bc7  3901                 CMP dword ptr [ECX],EAX
61007bc9  0f82a7000000         JC 0x61007c76
61007bcf  8b0db08f0061         MOV ECX,dword ptr [0x61008fb0]
61007bd5  0fafce               IMUL ECX,ESI
61007bd8  8b35a08f0061         MOV ESI,dword ptr [0x61008fa0]
61007bde  03f1                 ADD ESI,ECX
61007be0  8bc8                 MOV ECX,EAX
61007be2  c1e902               SHR ECX,0x2
61007be5  f3a5                 MOVSD.REP ES:EDI,ESI
61007be7  8bc8                 MOV ECX,EAX
61007be9  83e103               AND ECX,0x3
61007bec  f3a4                 MOVSB.REP ES:EDI,ESI
61007bee  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
61007bf2  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
61007bf6  8907                 MOV dword ptr [EDI],EAX
61007bf8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
61007bfc  8b7010               MOV ESI,dword ptr [EAX + 0x10]
61007bff  8931                 MOV dword ptr [ECX],ESI
61007c01  8b7014               MOV ESI,dword ptr [EAX + 0x14]
61007c04  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
61007c08  f6c208               TEST DL,0x8
61007c0b  8931                 MOV dword ptr [ECX],ESI
61007c0d  0f8587000000         JNZ 0x61007c9a
61007c13  33f6                 XOR ESI,ESI
61007c15  ff0d988f0061         DEC dword ptr [0x61008f98]
61007c1b  895808               MOV dword ptr [EAX + 0x8],EBX
61007c1e  391db48f0061         CMP dword ptr [0x61008fb4],EBX
61007c24  7474                 JZ 0x61007c9a
61007c26  8b3d58920061         MOV EDI,dword ptr [0x61009258]
61007c2c  8b0da88f0061         MOV ECX,dword ptr [0x61008fa8]
61007c32  8b540b04             MOV EDX,dword ptr [EBX + ECX*0x1 + 0x4]
61007c36  a1a48f0061           MOV EAX,[0x61008fa4]
61007c3b  39540510             CMP dword ptr [EBP + EAX*0x1 + 0x10],EDX
61007c3f  7527                 JNZ 0x61007c68
61007c41  03cb                 ADD ECX,EBX
61007c43  51                   PUSH ECX
61007c44  ffd7                 CALL EDI
61007c46  8b0da88f0061         MOV ECX,dword ptr [0x61008fa8]
61007c4c  8d040b               LEA EAX,[EBX + ECX*0x1]
61007c4f  833800               CMP dword ptr [EAX],0x0
61007c52  7514                 JNZ 0x61007c68
61007c54  8b4008               MOV EAX,dword ptr [EAX + 0x8]
61007c57  85c0                 TEST EAX,EAX
61007c59  740d                 JZ 0x61007c68
61007c5b  50                   PUSH EAX
61007c5c  ff1510920061         CALL dword ptr [0x61009210]
61007c62  8b0da88f0061         MOV ECX,dword ptr [0x61008fa8]
61007c68  83c30c               ADD EBX,0xc
61007c6b  46                   INC ESI
61007c6c  3935b48f0061         CMP dword ptr [0x61008fb4],ESI
61007c72  77be                 JA 0x61007c32
61007c74  eb24                 JMP 0x61007c9a
61007c76  8d0c76               LEA ECX,[ESI + ESI*0x2]
61007c79  a1a48f0061           MOV EAX,[0x61008fa4]
61007c7e  8b54c804             MOV EDX,dword ptr [EAX + ECX*0x8 + 0x4]
61007c82  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
61007c86  c74424181e007788     MOV dword ptr [ESP + 0x18],0x8877001e
61007c8e  8911                 MOV dword ptr [ECX],EDX
61007c90  eb08                 JMP 0x61007c9a
61007c92  c7442418be007788     MOV dword ptr [ESP + 0x18],0x887700be
61007c9a  6828840061           PUSH 0x61008428
61007c9f  ff1508920061         CALL dword ptr [0x61009208]
61007ca5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
61007ca9  5d                   POP EBP
61007caa  5f                   POP EDI
61007cab  5e                   POP ESI
61007cac  5b                   POP EBX
61007cad  83c40c               ADD ESP,0xc
61007cb0  c3                   RET
compiler_data_61007cb1:
61007cb1  db[15] 

; ==== FUNCTION FUN_61007cc0 entry=61007cc0 sig=undefined __cdecl FUN_61007cc0(int param_1)
61007cc0  56                   PUSH ESI
61007cc1  6828840061           PUSH 0x61008428
61007cc6  ff1504920061         CALL dword ptr [0x61009204]
61007ccc  a1b48f0061           MOV EAX,[0x61008fb4]
61007cd1  85c0                 TEST EAX,EAX
61007cd3  7425                 JZ 0x61007cfa
61007cd5  8b0da88f0061         MOV ECX,dword ptr [0x61008fa8]
61007cdb  8b742408             MOV ESI,dword ptr [ESP + 0x8]
61007cdf  83c108               ADD ECX,0x8
61007ce2  33d2                 XOR EDX,EDX
61007ce4  3971fc               CMP dword ptr [ECX + -0x4],ESI
61007ce7  7509                 JNZ 0x61007cf2
61007ce9  8951f8               MOV dword ptr [ECX + -0x8],EDX
61007cec  3911                 CMP dword ptr [ECX],EDX
61007cee  7402                 JZ 0x61007cf2
61007cf0  8911                 MOV dword ptr [ECX],EDX
61007cf2  83c10c               ADD ECX,0xc
61007cf5  48                   DEC EAX
61007cf6  75ec                 JNZ 0x61007ce4
61007cf8  eb04                 JMP 0x61007cfe
61007cfa  8b742408             MOV ESI,dword ptr [ESP + 0x8]
61007cfe  8b0d40840061         MOV ECX,dword ptr [0x61008440]
61007d04  85c9                 TEST ECX,ECX
61007d06  742a                 JZ 0x61007d32
61007d08  8b15a48f0061         MOV EDX,dword ptr [0x61008fa4]
61007d0e  a1988f0061           MOV EAX,[0x61008f98]
61007d13  83c208               ADD EDX,0x8
61007d16  833a00               CMP dword ptr [EDX],0x0
61007d19  740c                 JZ 0x61007d27
61007d1b  397208               CMP dword ptr [EDX + 0x8],ESI
61007d1e  7507                 JNZ 0x61007d27
61007d20  48                   DEC EAX
61007d21  c70200000000         MOV dword ptr [EDX],0x0
61007d27  83c218               ADD EDX,0x18
61007d2a  a3988f0061           MOV [0x61008f98],EAX
61007d2f  49                   DEC ECX
61007d30  75e4                 JNZ 0x61007d16
61007d32  6828840061           PUSH 0x61008428
61007d37  ff1508920061         CALL dword ptr [0x61009208]
61007d3d  5e                   POP ESI
61007d3e  c3                   RET
compiler_data_61007d3f:
61007d3f  db[1] 

; ==== FUNCTION FUN_61007d40 entry=61007d40 sig=undefined4 __cdecl FUN_61007d40(int param_1, undefined4 param_2)
61007d40  56                   PUSH ESI
61007d41  57                   PUSH EDI
61007d42  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
61007d46  85ff                 TEST EDI,EDI
61007d48  7505                 JNZ 0x61007d4f
61007d4a  33c0                 XOR EAX,EAX
61007d4c  5f                   POP EDI
61007d4d  5e                   POP ESI
61007d4e  c3                   RET
61007d4f  33c9                 XOR ECX,ECX
61007d51  a1b48f0061           MOV EAX,[0x61008fb4]
61007d56  3bc1                 CMP EAX,ECX
61007d58  7416                 JZ 0x61007d70
61007d5a  8b35a88f0061         MOV ESI,dword ptr [0x61008fa8]
61007d60  8d5604               LEA EDX,[ESI + 0x4]
61007d63  833a00               CMP dword ptr [EDX],0x0
61007d66  740d                 JZ 0x61007d75
61007d68  83c20c               ADD EDX,0xc
61007d6b  41                   INC ECX
61007d6c  3bc8                 CMP ECX,EAX
61007d6e  72f3                 JC 0x61007d63
61007d70  33c0                 XOR EAX,EAX
61007d72  5f                   POP EDI
61007d73  5e                   POP ESI
61007d74  c3                   RET
61007d75  8d0449               LEA EAX,[ECX + ECX*0x2]
61007d78  8b542410             MOV EDX,dword ptr [ESP + 0x10]
61007d7c  897c8604             MOV dword ptr [ESI + EAX*0x4 + 0x4],EDI
61007d80  8d0c86               LEA ECX,[ESI + EAX*0x4]
61007d83  b801000000           MOV EAX,0x1
61007d88  5f                   POP EDI
61007d89  5e                   POP ESI
61007d8a  895108               MOV dword ptr [ECX + 0x8],EDX
61007d8d  c3                   RET
compiler_data_61007d8e:
61007d8e  db[2] 

; ==== FUNCTION FUN_61007d90 entry=61007d90 sig=undefined4 __cdecl FUN_61007d90(int param_1)
61007d90  56                   PUSH ESI
61007d91  33d2                 XOR EDX,EDX
61007d93  57                   PUSH EDI
61007d94  a1b48f0061           MOV EAX,[0x61008fb4]
61007d99  3bc2                 CMP EAX,EDX
61007d9b  7419                 JZ 0x61007db6
61007d9d  8b3da88f0061         MOV EDI,dword ptr [0x61008fa8]
61007da3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
61007da7  8d7704               LEA ESI,[EDI + 0x4]
61007daa  390e                 CMP dword ptr [ESI],ECX
61007dac  740d                 JZ 0x61007dbb
61007dae  83c60c               ADD ESI,0xc
61007db1  42                   INC EDX
61007db2  3bc2                 CMP EAX,EDX
61007db4  77f4                 JA 0x61007daa
61007db6  33c0                 XOR EAX,EAX
61007db8  5f                   POP EDI
61007db9  5e                   POP ESI
61007dba  c3                   RET
61007dbb  8d0452               LEA EAX,[EDX + EDX*0x2]
61007dbe  8b0487               MOV EAX,dword ptr [EDI + EAX*0x4]
61007dc1  5f                   POP EDI
61007dc2  5e                   POP ESI
61007dc3  c3                   RET

; ==== FUNCTION TAPI32.DLL::lineInitialize entry=61007dc4 sig=LONG __stdcall lineInitialize(LPHLINEAPP lphLineApp, HINSTANCE hInstance, LINECALLBACK lpfnCallback, LPCSTR lpszAppName, LPDWORD lpdwNumDevs)
61007dc4  ff25c8920061         JMP dword ptr [0x610092c8]

; ==== FUNCTION TAPI32.DLL::lineShutdown entry=61007dca sig=LONG __stdcall lineShutdown(HLINEAPP hLineApp)
61007dca  ff25cc920061         JMP dword ptr [0x610092cc]

; ==== FUNCTION TAPI32.DLL::lineClose entry=61007dd0 sig=LONG __stdcall lineClose(HLINE hLine)
61007dd0  ff25d0920061         JMP dword ptr [0x610092d0]

; ==== FUNCTION TAPI32.DLL::lineDeallocateCall entry=61007dd6 sig=LONG __stdcall lineDeallocateCall(HCALL hCall)
61007dd6  ff257c920061         JMP dword ptr [0x6100927c]

; ==== FUNCTION TAPI32.DLL::lineDrop entry=61007ddc sig=LONG __stdcall lineDrop(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
61007ddc  ff2580920061         JMP dword ptr [0x61009280]

; ==== FUNCTION TAPI32.DLL::lineSetStatusMessages entry=61007de2 sig=LONG __stdcall lineSetStatusMessages(HLINE hLine, DWORD dwLineStates, DWORD dwAddressStates)
61007de2  ff2584920061         JMP dword ptr [0x61009284]

; ==== FUNCTION TAPI32.DLL::lineOpen entry=61007de8 sig=LONG __stdcall lineOpen(HLINEAPP hLineApp, DWORD dwDeviceID, LPHLINE lphLine, DWORD dwAPIVersion, DWORD dwExtVersion, DWORD_PTR dwCallbackInstance, DWORD dwPrivileges, DWORD dwMediaModes, LPLINECALLPARAMS lpCallParams)
61007de8  ff25dc920061         JMP dword ptr [0x610092dc]

; ==== FUNCTION TAPI32.DLL::lineSetDevConfig entry=61007dee sig=LONG __stdcall lineSetDevConfig(DWORD dwDeviceID, LPVOID lpDeviceConfig, DWORD dwSize, LPCSTR lpszDeviceClass)
61007dee  ff25e0920061         JMP dword ptr [0x610092e0]

; ==== FUNCTION TAPI32.DLL::lineDial entry=61007df4 sig=LONG __stdcall lineDial(HCALL hCall, LPCSTR lpszDestAddress, DWORD dwCountryCode)
61007df4  ff25e4920061         JMP dword ptr [0x610092e4]

; ==== FUNCTION TAPI32.DLL::lineMakeCall entry=61007dfa sig=LONG __stdcall lineMakeCall(HLINE hLine, LPHCALL lphCall, LPCSTR lpszDestAddress, DWORD dwCountryCode, LPLINECALLPARAMS lpCallParams)
61007dfa  ff25d4920061         JMP dword ptr [0x610092d4]

; ==== FUNCTION TAPI32.DLL::lineGetID entry=61007e00 sig=LONG __stdcall lineGetID(HLINE hLine, DWORD dwAddressID, HCALL hCall, DWORD dwSelect, LPVARSTRING lpDeviceID, LPCSTR lpszDeviceClass)
61007e00  ff25c4920061         JMP dword ptr [0x610092c4]

; ==== FUNCTION TAPI32.DLL::lineAnswer entry=61007e06 sig=LONG __stdcall lineAnswer(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
61007e06  ff25d8920061         JMP dword ptr [0x610092d8]

; ==== FUNCTION TAPI32.DLL::lineAccept entry=61007e0c sig=LONG __stdcall lineAccept(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
61007e0c  ff25bc920061         JMP dword ptr [0x610092bc]

; ==== FUNCTION TAPI32.DLL::lineNegotiateAPIVersion entry=61007e12 sig=LONG __stdcall lineNegotiateAPIVersion(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPILowVersion, DWORD dwAPIHighVersion, LPDWORD lpdwAPIVersion, LPLINEEXTENSIONID lpExtensionID)
61007e12  ff25b8920061         JMP dword ptr [0x610092b8]

; ==== FUNCTION TAPI32.DLL::lineGetCallInfo entry=61007e18 sig=LONG __stdcall lineGetCallInfo(HCALL hCall, LPLINECALLINFO lpCallInfo)
61007e18  ff25c0920061         JMP dword ptr [0x610092c0]

; ==== FUNCTION TAPI32.DLL::lineGetDevCaps entry=61007e1e sig=LONG __stdcall lineGetDevCaps(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, DWORD dwExtVersion, LPLINEDEVCAPS lpLineDevCaps)
61007e1e  ff25b0920061         JMP dword ptr [0x610092b0]

; ==== FUNCTION TAPI32.DLL::lineGetAddressStatus entry=61007e24 sig=LONG __stdcall lineGetAddressStatus(HLINE hLine, DWORD dwAddressID, LPLINEADDRESSSTATUS lpAddressStatus)
61007e24  ff25ac920061         JMP dword ptr [0x610092ac]

; ==== FUNCTION TAPI32.DLL::lineGetCallStatus entry=61007e2a sig=LONG __stdcall lineGetCallStatus(HCALL hCall, LPLINECALLSTATUS lpCallStatus)
61007e2a  ff25b4920061         JMP dword ptr [0x610092b4]

; ==== FUNCTION TAPI32.DLL::lineTranslateAddress entry=61007e30 sig=LONG __stdcall lineTranslateAddress(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, LPCSTR lpszAddressIn, DWORD dwCard, DWORD dwTranslateOptions, LPLINETRANSLATEOUTPUT lpTranslateOutput)
61007e30  ff25a4920061         JMP dword ptr [0x610092a4]

; ==== FUNCTION TAPI32.DLL::lineGetAddressCaps entry=61007e36 sig=LONG __stdcall lineGetAddressCaps(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAddressID, DWORD dwAPIVersion, DWORD dwExtVersion, LPLINEADDRESSCAPS lpAddressCaps)
61007e36  ff25a0920061         JMP dword ptr [0x610092a0]

; ==== FUNCTION TAPI32.DLL::lineTranslateDialog entry=61007e3c sig=LONG __stdcall lineTranslateDialog(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, HWND hwndOwner, LPCSTR lpszAddressIn)
61007e3c  ff25a8920061         JMP dword ptr [0x610092a8]

; ==== FUNCTION TAPI32.DLL::lineGetIcon entry=61007e42 sig=LONG __stdcall lineGetIcon(DWORD dwDeviceID, LPCSTR lpszDeviceClass, LPHICON lphIcon)
61007e42  ff2598920061         JMP dword ptr [0x61009298]

; ==== FUNCTION TAPI32.DLL::lineGetCountry entry=61007e48 sig=LONG __stdcall lineGetCountry(DWORD dwCountryID, DWORD dwAPIVersion, LPLINECOUNTRYLIST lpLineCountryList)
61007e48  ff2594920061         JMP dword ptr [0x61009294]

; ==== FUNCTION TAPI32.DLL::lineSetCurrentLocation entry=61007e4e sig=LONG __stdcall lineSetCurrentLocation(HLINEAPP hLineApp, DWORD dwLocation)
61007e4e  ff259c920061         JMP dword ptr [0x6100929c]

; ==== FUNCTION TAPI32.DLL::lineGetTranslateCaps entry=61007e54 sig=LONG __stdcall lineGetTranslateCaps(HLINEAPP hLineApp, DWORD dwAPIVersion, LPLINETRANSLATECAPS lpTranslateCaps)
61007e54  ff258c920061         JMP dword ptr [0x6100928c]

; ==== FUNCTION TAPI32.DLL::lineConfigDialogEdit entry=61007e5a sig=LONG __stdcall lineConfigDialogEdit(DWORD dwDeviceID, HWND hwndOwner, LPCSTR lpszDeviceClass, LPVOID lpDeviceConfigIn, DWORD dwSize, LPVARSTRING lpDeviceConfigOut)
61007e5a  ff2588920061         JMP dword ptr [0x61009288]

; ==== FUNCTION TAPI32.DLL::lineGetDevConfig entry=61007e60 sig=LONG __stdcall lineGetDevConfig(DWORD dwDeviceID, LPVARSTRING lpDeviceConfig, LPCSTR lpszDeviceClass)
61007e60  ff2590920061         JMP dword ptr [0x61009290]
; undefined 10 bytes at 61007e66
61007e70  IMAGE_DIRECTORY_ENTRY_EXPORT 
61007e98  ibo32 61001390
61007e9c  ibo32 61007eaf
61007ea0  dw 0h
61007ea2  ds "DPSERIAL.dll"
61007eaf  ds "CreateNewDirectPlay"
; undefined 317 bytes at 61007ec3
61008000  undefined4 00000000h
61008004  undefined4 00000000h
61008008  undefined4 00000000h
6100800c  undefined4 00000000h
61008010  undefined4 00000000h
61008014  undefined4 00000000h
61008018  undefined4 00000000h
; undefined 4 bytes at 6100801c
61008020  undefined4 00000000h
61008024  undefined4 00000000h
61008028  undefined4 00000000h
6100802c  undefined4 00000000h
61008030  undefined4 00000000h
61008034  undefined4 00000000h
61008038  undefined1 00h
; undefined 1031 bytes at 61008039
61008440  undefined4 00000000h
61008444  undefined4 00000000h
61008448  undefined4 00000000h
6100844c  undefined4 00000000h
61008450  undefined1 52h
61008451  undefined1 46h
; undefined 14 bytes at 61008452
61008460  undefined4 00000000h
61008464  ds "DPSERIAL_UNIQUE"
61008474  ds "Press OK when you are ready to continue dialing"
; undefined 4 bytes at 610084a4
610084a8  ds "Wait for the remote end to answer"
; undefined 10 bytes at 610084ca
610084d4  ds "Wait for the second dial tone"
; undefined 2 bytes at 610084f2
610084f4  undefined4 00000057h
610084f8  ds "Wait for the credit card bong tone"
; undefined 1 bytes at 6100851b
6100851c  undefined1 24h
6100851d  undefined1 00h
; undefined 2 bytes at 6100851e
61008520  undefined4 00000000h
61008524  undefined4 00000000h
61008528  undefined4 00000000h
6100852c  undefined4 00000000h
61008530  undefined4 00000000h
61008534  undefined4 00000000h
61008538  undefined4 00000000h
6100853c  undefined4 00000000h
61008540  undefined4 00000000h
61008544  undefined4 00000000h
61008548  undefined4 00000000h
6100854c  undefined4 00000000h
61008550  undefined4 00000000h
61008554  undefined4 00000000h
61008558  undefined4 00000000h
; undefined 4 bytes at 6100855c
61008560  undefined4 00000000h
; undefined 124 bytes at 61008564
610085e0  undefined4 00000000h
; undefined 124 bytes at 610085e4
61008660  undefined4 00000000h
; undefined 124 bytes at 61008664
610086e0  undefined4 00000000h
610086e4  undefined4 00000000h
610086e8  undefined4 80000008h
610086ec  undefined4 00000040h
610086f0  addr 6100851c
610086f4  addr 610084f8
610086f8  undefined4 80000009h
610086fc  undefined4 00000100h
61008700  addr 610084f4
61008704  addr 610084d4
; undefined 8 bytes at 61008708
61008710  addr 610084d0
61008714  addr 610084d4
; undefined 8 bytes at 61008718
61008720  addr 610084cc
61008724  addr 610084a8
; undefined 8 bytes at 61008728
61008730  addr 610084a4
61008734  addr 61008474
; undefined 144 bytes at 61008738
610087c8  undefined4 00000000h
610087cc  undefined4 00000000h
; undefined 1284 bytes at 610087d0
61008cd4  undefined4 00000000h
61008cd8  undefined4 00000000h
61008cdc  ds "DPlayComm"
; undefined 2 bytes at 61008ce6
61008ce8  ds "comm/datamodem"
; undefined 1 bytes at 61008cf7
61008cf8  undefined1 00h
; undefined 3 bytes at 61008cf9
61008cfc  ds "CreateCallParams: "
; undefined 1 bytes at 61008d0f
61008d10  ds "lineGetID: "
61008d1c  ds "lineCallInfo"
; undefined 3 bytes at 61008d29
61008d2c  ds "lineGetDevCaps"
; undefined 1 bytes at 61008d3b
61008d3c  ds "lineGetAddressStatus"
; undefined 3 bytes at 61008d51
61008d54  ds "lineGetCallStatus"
; undefined 2 bytes at 61008d66
61008d68  ds "lineTranslateOutput"
61008d7c  ds "lineGetAddressCaps"
; undefined 1 bytes at 61008d8f
61008d90  ds "CONTROL.EXE MODEM.CPL,,ADD"
; undefined 1 bytes at 61008dab
61008dac  ds "VerifyUsableLine:lineGetID: "
; undefined 3 bytes at 61008dc9
61008dcc  ds "Line Name is Empty"
61008de0  ds "Line Unnamed"
61008df0  ds "Line Unavailable"
61008e04  ds "TapiComm"
; undefined 11 bytes at 61008e0d
61008e18  ds "%s (%lu)"
; undefined 3 bytes at 61008e21
61008e24  ds "FillCountryCodeList"
61008e38  ds "FillLocationInfo"
; undefined 3 bytes at 61008e49
61008e4c  ds " (%s)"
; undefined 2 bytes at 61008e52
61008e54  ds "PreConfigureDevice - Reallocate device config: "
61008e84  ds "PreConfigureDevice - lineConfigDialogEdit: "
61008eb0  ds "PreConfigureDevice - Allocate device config: "
; undefined 2 bytes at 61008ede
61008ee0  ds "PreConfigureDevice - lineGetDevConfig: "
61008f08  undefined4 00000000h
61008f0c  undefined4 00000000h
61008f10  undefined4 00000000h
61008f14  undefined4 00000000h
61008f18  undefined4 00000000h
61008f1c  undefined4 00000000h
61008f20  undefined4 00000000h
61008f24  undefined4 00000000h
61008f28  undefined4 00000000h
61008f2c  undefined4 00000000h
61008f30  undefined4 00000000h
61008f34  undefined4 00000000h
61008f38  undefined4 00000000h
; undefined 4 bytes at 61008f3c
61008f40  undefined4 00000000h
61008f44  ds "EV_ERR Unknown EvtMask"
; undefined 1 bytes at 61008f5b
61008f5c  ds "CE_RXPARITY"
61008f68  ds "CE_OVERRUN"
; undefined 1 bytes at 61008f73
61008f74  ds "CE_FRAME"
; undefined 3 bytes at 61008f7d
61008f80  ds " and "
; undefined 2 bytes at 61008f86
61008f88  ds "NULL Error"
; undefined 1 bytes at 61008f93
61008f94  undefined4 00000001h
61008f98  undefined4 00000000h
61008f9c  undefined4 00000000h
61008fa0  undefined4 00000000h
61008fa4  undefined4 00000000h
61008fa8  undefined4 00000000h
; undefined 4 bytes at 61008fac
61008fb0  undefined4 00000000h
61008fb4  undefined4 00000000h
; undefined 72 bytes at 61008fb8
61009000  ddw 9064h
61009004  ddw 0h
61009008  ddw 0h
6100900c  ddw 9602h
61009010  ddw 91D0h
61009014  ddw 9180h
61009018  ddw 0h
6100901c  ddw 0h
61009020  ddw 9762h
61009024  ddw 92ECh
61009028  ddw 9110h
6100902c  ddw 0h
61009030  ddw 0h
61009034  ddw 9966h
61009038  ddw 927Ch
; undefined 40 bytes at 6100903c
61009064  ddw 933Ch
61009068  ddw 9348h
6100906c  ddw 9356h
61009070  ddw 9362h
61009074  ddw 936Ah
61009078  ddw 937Ch
6100907c  ddw 9392h
61009080  ddw 93A0h
61009084  ddw 93B0h
61009088  ddw 93C0h
6100908c  ddw 93D0h
61009090  ddw 93E0h
61009094  ddw 93F8h
61009098  ddw 9414h
6100909c  ddw 942Ch
610090a0  ddw 9444h
610090a4  ddw 9450h
610090a8  ddw 945Eh
610090ac  ddw 946Ah
610090b0  ddw 9476h
610090b4  ddw 9486h
610090b8  ddw 949Ch
610090bc  ddw 94A8h
610090c0  ddw 94BAh
610090c4  ddw 94CEh
610090c8  ddw 94DEh
610090cc  ddw 94F0h
610090d0  ddw 9502h
610090d4  ddw 9510h
610090d8  ddw 9524h
610090dc  ddw 9534h
610090e0  ddw 9542h
610090e4  ddw 954Eh
610090e8  ddw 9566h
610090ec  ddw 9572h
610090f0  ddw 958Ah
610090f4  ddw 95A0h
610090f8  ddw 95ACh
610090fc  ddw 95C6h
61009100  ddw 95D4h
61009104  ddw 95E4h
61009108  ddw 95F0h
; undefined 4 bytes at 6100910c
61009110  ddw 979Ch
61009114  ddw 97B2h
61009118  ddw 97BEh
6100911c  ddw 993Ah
61009120  ddw 9922h
61009124  ddw 9952h
61009128  ddw 98F6h
6100912c  ddw 98E8h
61009130  ddw 9908h
61009134  ddw 98BCh
61009138  ddw 98A4h
6100913c  ddw 98D2h
61009140  ddw 9878h
61009144  ddw 9866h
61009148  ddw 9890h
6100914c  ddw 983Ah
61009150  ddw 982Ch
61009154  ddw 9854h
61009158  ddw 9812h
6100915c  ddw 976Eh
61009160  ddw 9780h
61009164  ddw 9790h
61009168  ddw 9802h
6100916c  ddw 981Eh
61009170  ddw 97D6h
61009174  ddw 97E2h
61009178  ddw 97F6h
; undefined 4 bytes at 6100917c
61009180  ddw 9610h
61009184  ddw 973Ah
61009188  ddw 9746h
6100918c  ddw 970Ah
61009190  ddw 9728h
61009194  ddw 9716h
61009198  ddw 96D6h
6100919c  ddw 96FAh
610091a0  ddw 96ECh
610091a4  ddw 96A6h
610091a8  ddw 96C8h
610091ac  ddw 96B6h
610091b0  ddw 966Ah
610091b4  ddw 968Ah
610091b8  ddw 967Ah
610091bc  ddw 9624h
610091c0  ddw 965Ch
610091c4  ddw 9646h
610091c8  ddw 9638h
; undefined 4 bytes at 610091cc
610091d0  addr 0000933c
610091d4  addr 00009348
610091d8  addr 00009356
610091dc  addr 00009362
610091e0  addr 0000936a
610091e4  addr 0000937c
610091e8  addr 00009392
610091ec  addr 000093a0
610091f0  addr 000093b0
610091f4  addr 000093c0
610091f8  addr 000093d0
610091fc  addr 000093e0
61009200  addr 000093f8
61009204  addr 00009414
61009208  addr 0000942c
6100920c  addr 00009444
61009210  addr 00009450
61009214  addr 0000945e
61009218  addr 0000946a
6100921c  addr 00009476
61009220  addr 00009486
61009224  addr 0000949c
61009228  addr 000094a8
6100922c  addr 000094ba
61009230  addr 000094ce
61009234  addr 000094de
61009238  addr 000094f0
6100923c  addr 00009502
61009240  addr 00009510
61009244  addr 00009524
61009248  addr 00009534
6100924c  addr 00009542
61009250  addr 0000954e
61009254  addr 00009566
61009258  addr 00009572
6100925c  addr 0000958a
61009260  addr 000095a0
61009264  addr 000095ac
61009268  addr 000095c6
6100926c  addr 000095d4
61009270  addr 000095e4
61009274  addr 000095f0
; undefined 4 bytes at 61009278
6100927c  addr 0000979c
61009280  addr 000097b2
61009284  addr 000097be
61009288  addr 0000993a
6100928c  addr 00009922
61009290  addr 00009952
61009294  addr 000098f6
61009298  addr 000098e8
6100929c  addr 00009908
610092a0  addr 000098bc
610092a4  addr 000098a4
610092a8  addr 000098d2
610092ac  addr 00009878
610092b0  addr 00009866
610092b4  addr 00009890
610092b8  addr 0000983a
610092bc  addr 0000982c
610092c0  addr 00009854
610092c4  addr 00009812
610092c8  addr 0000976e
610092cc  addr 00009780
610092d0  addr 00009790
610092d4  addr 00009802
610092d8  addr 0000981e
610092dc  addr 000097d6
610092e0  addr 000097e2
610092e4  addr 000097f6
; undefined 4 bytes at 610092e8
610092ec  addr 00009610
610092f0  addr 0000973a
610092f4  addr 00009746
610092f8  addr 0000970a
610092fc  addr 00009728
61009300  addr 00009716
61009304  addr 000096d6
61009308  addr 000096fa
6100930c  addr 000096ec
61009310  addr 000096a6
61009314  addr 000096c8
61009318  addr 000096b6
6100931c  addr 0000966a
61009320  addr 0000968a
61009324  addr 0000967a
61009328  addr 00009624
6100932c  addr 0000965c
61009330  addr 00009646
61009334  addr 00009638
; undefined 4 bytes at 61009338
6100933c  dw 22Ah
6100933e  ds "SetEvent"
; undefined 1 bytes at 61009347
61009348  dw 198h
6100934a  ds "LocalAlloc"
; undefined 1 bytes at 61009355
61009356  dw 19Ch
61009358  ds "LocalFree"
61009362  dw 24Fh
61009364  ds "Sleep"
6100936a  dw 256h
6100936c  ds "TerminateThread"
6100937c  dw 27Ch
6100937e  ds "WaitForSingleObject"
61009392  dw 25h
61009394  ds "CloseHandle"
610093a0  dw 50h
610093a2  ds "CreateThread"
; undefined 1 bytes at 610093af
610093b0  dw 39h
610093b2  ds "CreateEventA"
; undefined 1 bytes at 610093bf
610093c0  dw F5h
610093c2  ds "GetLastError"
; undefined 1 bytes at 610093cf
610093d0  dw 186h
610093d2  ds "IsBadWritePtr"
610093e0  dw 59h
610093e2  ds "DeleteCriticalSection"
610093f8  dw 179h
610093fa  ds "InitializeCriticalSection"
61009414  dw 64h
61009416  ds "EnterCriticalSection"
; undefined 1 bytes at 6100942b
6100942c  dw 191h
6100942e  ds "LeaveCriticalSection"
; undefined 1 bytes at 61009443
61009444  dw 2AEh
61009446  ds "lstrcpyA"
; undefined 1 bytes at 6100944f
61009450  dw 1F0h
61009452  ds "ResetEvent"
; undefined 1 bytes at 6100945d
6100945e  dw 2B4h
61009460  ds "lstrlenA"
; undefined 1 bytes at 61009469
6100946a  dw 2B1h
6100946c  ds "lstrcpynA"
61009476  dw 146h
61009478  ds "GetTickCount"
; undefined 1 bytes at 61009485
61009486  dw D4h
61009488  ds "GetCurrentProcessId"
6100949c  dw 1A1h
6100949e  ds "LocalSize"
610094a8  dw 49h
610094aa  ds "CreateProcessA"
; undefined 1 bytes at 610094b9
610094ba  dw 246h
610094bc  ds "SetThreadPriority"
610094ce  dw 211h
610094d0  ds "SetCommState"
; undefined 1 bytes at 610094dd
610094de  dw 212h
610094e0  ds "SetCommTimeouts"
610094f0  dw C1h
610094f2  ds "GetCommTimeouts"
61009502  dw BDh
61009504  ds "GetCommMask"
61009510  dw BFh
61009512  ds "GetCommProperties"
61009524  dw C0h
61009526  ds "GetCommState"
; undefined 1 bytes at 61009533
61009534  dw EDh
61009536  ds "GetFileType"
61009542  dw 1D3h
61009544  ds "PurgeComm"
6100954e  dw 17Eh
61009550  ds "InterlockedIncrement"
; undefined 1 bytes at 61009565
61009566  dw 28Bh
61009568  ds "WriteFile"
61009572  dw 17Bh
61009574  ds "InterlockedDecrement"
; undefined 1 bytes at 61009589
6100958a  dw 109h
6100958c  ds "GetOverlappedResult"
610095a0  dw 1E6h
610095a2  ds "ReadFile"
; undefined 1 bytes at 610095ab
610095ac  dw 27Ah
610095ae  ds "WaitForMultipleObjects"
; undefined 1 bytes at 610095c5
610095c6  dw 210h
610095c8  ds "SetCommMask"
610095d4  dw 278h
610095d6  ds "WaitCommEvent"
610095e4  dw 2A5h
610095e6  ds "lstrcatA"
; undefined 1 bytes at 610095ef
610095f0  dw 24h
610095f2  ds "ClearCommError"
; undefined 1 bytes at 61009601
61009602  ds "KERNEL32.dll"
; undefined 1 bytes at 6100960f
61009610  dw 8Bh
61009612  ds "DispatchMessageA"
; undefined 1 bytes at 61009623
61009624  dw 235h
61009626  ds "TranslateMessage"
; undefined 1 bytes at 61009637
61009638  dw 10Fh
6100963a  ds "GetMessageA"
61009646  dw 1B2h
61009648  ds "PostThreadMessageA"
; undefined 1 bytes at 6100965b
6100965c  dw 17Fh
6100965e  ds "LoadStringA"
6100966a  dw 1ACh
6100966c  ds "PeekMessageA"
; undefined 1 bytes at 61009679
6100967a  dw 1AFh
6100967c  ds "PostMessageA"
; undefined 1 bytes at 61009689
6100968a  dw 141h
6100968c  ds "GetWindowThreadProcessId"
; undefined 1 bytes at 610096a5
610096a6  dw 12Eh
610096a8  ds "GetTopWindow"
; undefined 1 bytes at 610096b5
610096b6  dw CCh
610096b8  ds "GetActiveWindow"
610096c8  dw 18Dh
610096ca  ds "MessageBoxA"
610096d6  dw 1CFh
610096d8  ds "SendDlgItemMessageA"
610096ec  dw EBh
610096ee  ds "GetDlgItem"
; undefined 1 bytes at 610096f9
610096fa  dw ACh
610096fc  ds "EnableWindow"
; undefined 1 bytes at 61009709
6100970a  dw 253h
6100970c  ds "wsprintfA"
61009716  dw 168h
61009718  ds "IsWindowEnabled"
61009728  dw 89h
6100972a  ds "DialogBoxParamA"
6100973a  dw AEh
6100973c  ds "EndDialog"
61009746  dw 19Ah
61009748  ds "MsgWaitForMultipleObjects"
61009762  ds "USER32.dll"
; undefined 1 bytes at 6100976d
6100976e  dw 29h
61009770  ds "lineInitialize"
; undefined 1 bytes at 6100977f
61009780  dw 49h
61009782  ds "lineShutdown"
; undefined 1 bytes at 6100978f
61009790  dw 5h
61009792  ds "lineClose"
6100979c  dw Bh
6100979e  ds "lineDeallocateCall"
; undefined 1 bytes at 610097b1
610097b2  dw Fh
610097b4  ds "lineDrop"
; undefined 1 bytes at 610097bd
610097be  dw 44h
610097c0  ds "lineSetStatusMessages"
610097d6  dw 30h
610097d8  ds "lineOpen"
; undefined 1 bytes at 610097e1
610097e2  dw 40h
610097e4  ds "lineSetDevConfig"
; undefined 1 bytes at 610097f5
610097f6  dw Eh
610097f8  ds "lineDial"
; undefined 1 bytes at 61009801
61009802  dw 2Ah
61009804  ds "lineMakeCall"
; undefined 1 bytes at 61009811
61009812  dw 1Eh
61009814  ds "lineGetID"
6100981e  dw 3h
61009820  ds "lineAnswer"
; undefined 1 bytes at 6100982b
6100982c  dw 0h
6100982e  ds "lineAccept"
; undefined 1 bytes at 61009839
6100983a  dw 2Eh
6100983c  ds "lineNegotiateAPIVersion"
61009854  dw 18h
61009856  ds "lineGetCallInfo"
61009866  dw 1Ch
61009868  ds "lineGetDevCaps"
; undefined 1 bytes at 61009877
61009878  dw 16h
6100987a  ds "lineGetAddressStatus"
; undefined 1 bytes at 6100988f
61009890  dw 19h
61009892  ds "lineGetCallStatus"
610098a4  dw 4Bh
610098a6  ds "lineTranslateAddress"
; undefined 1 bytes at 610098bb
610098bc  dw 14h
610098be  ds "lineGetAddressCaps"
; undefined 1 bytes at 610098d1
610098d2  dw 4Ch
610098d4  ds "lineTranslateDialog"
610098e8  dw 1Fh
610098ea  ds "lineGetIcon"
610098f6  dw 1Bh
610098f8  ds "lineGetCountry"
; undefined 1 bytes at 61009907
61009908  dw 3Fh
6100990a  ds "lineSetCurrentLocation"
; undefined 1 bytes at 61009921
61009922  dw 26h
61009924  ds "lineGetTranslateCaps"
; undefined 1 bytes at 61009939
6100993a  dw 9h
6100993c  ds "lineConfigDialogEdit"
; undefined 1 bytes at 61009951
61009952  dw 1Dh
61009954  ds "lineGetDevConfig"
; undefined 1 bytes at 61009965
61009966  ds "TAPI32.dll"
; undefined 143 bytes at 61009971
6100a000  IMAGE_RESOURCE_DIRECTORY 
6100a010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6100a018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6100a020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6100a028  IMAGE_RESOURCE_DIRECTORY 
6100a038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6100a040  IMAGE_RESOURCE_DIRECTORY 
6100a050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6100a058  IMAGE_RESOURCE_DIRECTORY 
6100a068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6100a070  IMAGE_RESOURCE_DIRECTORY 
6100a080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6100a088  IMAGE_RESOURCE_DIRECTORY 
6100a098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6100a0a0  IMAGE_RESOURCE_DIRECTORY 
6100a0b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6100a0b8  IMAGE_RESOURCE_DATA_ENTRY 
6100a0c8  IMAGE_RESOURCE_DATA_ENTRY 
6100a0d8  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 6100a0e8
Rsrc_Dialog_bb9_409:
6100a0f0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 6100a502
Rsrc_Version_1_409:
6100a504  VS_VERSION_INFO 
6100a560  StringFileInfo 
6100a566  unicode u"StringFileInfo"
6100a584  StringTable 
6100a58a  unicode u"040904E4"
6100a59c  StringInfo 
6100a5a2  unicode u"CompanyName"
; undefined 2 bytes at 6100a5ba
6100a5bc  unicode u"Microsoft Corporation"
6100a5e8  StringInfo 
6100a5ee  unicode u"FileDescription"
; undefined 2 bytes at 6100a60e
6100a610  unicode u"Microsoft DirectPlay Modem Service Provider"
6100a668  StringInfo 
6100a66e  unicode u"FileVersion"
; undefined 2 bytes at 6100a686
6100a688  unicode u"4.03.00.1096"
; undefined 2 bytes at 6100a6a2
6100a6a4  StringInfo 
6100a6aa  unicode u"InternalName"
6100a6c4  unicode u"dpserial.dll"
; undefined 2 bytes at 6100a6de
6100a6e0  StringInfo 
6100a6e6  unicode u"LegalCopyright"
6100a704  unicode u"Copyright © Microsoft Corp. 1994-1996"
6100a750  StringInfo 
6100a756  unicode u"OriginalFilename"
6100a778  unicode u"dpserial.dll"
; undefined 2 bytes at 6100a792
6100a794  StringInfo 
6100a79a  unicode u"ProductName"
; undefined 2 bytes at 6100a7b2
6100a7b4  unicode u"Microsoft® DirectX for Windows®  95"
6100a7fc  StringInfo 
6100a802  unicode u"ProductVersion"
6100a820  unicode u"4.03.00.1096"
; undefined 2 bytes at 6100a83a
6100a83c  VarFileInfo 
6100a842  unicode u"VarFileInfo"
; undefined 2 bytes at 6100a85a
6100a85c  Var 
6100a862  unicode u"Translation"
; undefined 2 bytes at 6100a87a
6100a87c  ddw 4E40409h
Rsrc_StringTable_7e_409:
6100a880  p_unicode u""
6100a882  p_unicode u"Dial Dialog"
6100a89a  p_unicode u"Warning"
6100a8aa  p_unicode u"Unable to translate phone number."
6100a8ee  p_unicode u"Not Valid."
6100a904  p_unicode u"Invalid Location Selected."
6100a93a  p_unicode u"Dial a New Number."
6100a960  p_unicode u""
6100a962  p_unicode u""
6100a964  p_unicode u""
6100a966  p_unicode u""
6100a968  p_unicode u""
6100a96a  p_unicode u""
6100a96c  p_unicode u""
6100a96e  p_unicode u""
6100a970  p_unicode u""
; undefined 142 bytes at 6100a972
6100b000  IMAGE_BASE_RELOCATION 
6100b008  dw 3000h
6100b00a  dw 3004h
6100b00c  dw 3008h
6100b00e  dw 300Ch
6100b010  dw 3010h
6100b012  dw 3014h
6100b014  dw 3018h
6100b016  dw 301Ch
6100b018  dw 3020h
6100b01a  dw 3024h
6100b01c  dw 3028h
6100b01e  dw 302Ch
6100b020  dw 3030h
6100b022  dw 3034h
6100b024  dw 3038h
6100b026  dw 303Ch
6100b028  dw 3040h
6100b02a  dw 3044h
6100b02c  dw 3048h
6100b02e  dw 304Ch
6100b030  dw 3050h
6100b032  dw 3054h
6100b034  dw 3058h
6100b036  dw 305Ch
6100b038  dw 3085h
6100b03a  dw 30DEh
6100b03c  dw 30ECh
6100b03e  dw 3114h
6100b040  dw 311Fh
6100b042  dw 313Bh
6100b044  dw 315Dh
6100b046  dw 3192h
6100b048  dw 31C9h
6100b04a  dw 31D7h
6100b04c  dw 31E2h
6100b04e  dw 3200h
6100b050  dw 3212h
6100b052  dw 321Fh
6100b054  dw 325Dh
6100b056  dw 32A4h
6100b058  dw 32ADh
6100b05a  dw 32E3h
6100b05c  dw 32ECh
6100b05e  dw 32F7h
6100b060  dw 3319h
6100b062  dw 3335h
6100b064  dw 3353h
6100b066  dw 335Eh
6100b068  dw 3392h
6100b06a  dw 33A1h
6100b06c  dw 33A9h
6100b06e  dw 33B5h
6100b070  dw 33BAh
6100b072  dw 33C9h
6100b074  dw 33D5h
6100b076  dw 33DCh
6100b078  dw 33E5h
6100b07a  dw 33F0h
6100b07c  dw 340Ch
6100b07e  dw 341Bh
6100b080  dw 343Fh
6100b082  dw 3504h
6100b084  dw 3513h
6100b086  dw 3526h
6100b088  dw 355Fh
6100b08a  dw 356Fh
6100b08c  dw 3582h
6100b08e  dw 3592h
6100b090  dw 359Dh
6100b092  dw 35A4h
6100b094  dw 35B1h
6100b096  dw 35BFh
6100b098  dw 35C4h
6100b09a  dw 35C9h
6100b09c  dw 35E2h
6100b09e  dw 35E9h
6100b0a0  dw 35EFh
6100b0a2  dw 35F5h
6100b0a4  dw 3614h
6100b0a6  dw 3638h
6100b0a8  dw 3686h
6100b0aa  dw 36F2h
6100b0ac  dw 3709h
6100b0ae  dw 3719h
6100b0b0  dw 3728h
6100b0b2  dw 37BAh
6100b0b4  dw 388Dh
6100b0b6  dw 389Bh
6100b0b8  dw 38D0h
6100b0ba  dw 38E3h
6100b0bc  dw 38F6h
6100b0be  dw 38FDh
6100b0c0  dw 3903h
6100b0c2  dw 3912h
6100b0c4  dw 391Eh
6100b0c6  dw 392Dh
6100b0c8  dw 3946h
6100b0ca  dw 3992h
6100b0cc  dw 3998h
6100b0ce  dw 39A1h
6100b0d0  dw 39ADh
6100b0d2  dw 39B3h
6100b0d4  dw 3A02h
6100b0d6  dw 3AB0h
6100b0d8  dw 3BE1h
6100b0da  dw 3C2Ah
6100b0dc  dw 3C3Dh
6100b0de  dw 3C7Dh
6100b0e0  dw 3C8Fh
6100b0e2  dw 3D32h
6100b0e4  dw 3D94h
6100b0e6  dw 3DA8h
6100b0e8  dw 3DD1h
6100b0ea  dw 3DE3h
6100b0ec  dw 3F4Ch
6100b0ee  dw 3F6Ch
6100b0f0  IMAGE_BASE_RELOCATION 
6100b0f8  dw 3044h
6100b0fa  dw 3056h
6100b0fc  dw 309Fh
6100b0fe  dw 30B3h
6100b100  dw 3271h
6100b102  dw 3295h
6100b104  dw 32F3h
6100b106  dw 340Eh
6100b108  dw 36F3h
6100b10a  dw 370Ch
6100b10c  dw 3750h
6100b10e  dw 37D2h
6100b110  dw 37FAh
6100b112  dw 383Bh
6100b114  dw 386Eh
6100b116  dw 387Eh
6100b118  dw 38A4h
6100b11a  dw 38D4h
6100b11c  dw 3926h
6100b11e  dw 39BFh
6100b120  dw 3B4Eh
6100b122  dw 3CA8h
6100b124  dw 3D66h
6100b126  dw 3D6Dh
6100b128  dw 3D88h
6100b12a  dw 3D8Fh
6100b12c  dw 3E27h
6100b12e  dw 3E3Ah
6100b130  dw 3E6Bh
6100b132  dw 3EE9h
6100b134  dw 3EFCh
6100b136  dw 3F55h
6100b138  dw 3FABh
6100b13a  dw 3FECh
6100b13c  IMAGE_BASE_RELOCATION 
6100b144  dw 319Ch
6100b146  dw 31F4h
6100b148  dw 31FFh
6100b14a  dw 3234h
6100b14c  dw 325Ah
6100b14e  dw 32D2h
6100b150  dw 3325h
6100b152  dw 3337h
6100b154  dw 3478h
6100b156  dw 3510h
6100b158  dw 3514h
6100b15a  dw 3518h
6100b15c  dw 351Ch
6100b15e  dw 3520h
6100b160  dw 3530h
6100b162  dw 3534h
6100b164  dw 3538h
6100b166  dw 353Ch
6100b168  dw 3540h
6100b16a  dw 3544h
6100b16c  dw 3548h
6100b16e  dw 354Ch
6100b170  dw 3550h
6100b172  dw 3554h
6100b174  dw 3558h
6100b176  dw 355Ch
6100b178  dw 35A7h
6100b17a  dw 3620h
6100b17c  dw 3641h
6100b17e  dw 36E0h
6100b180  dw 3706h
6100b182  dw 3715h
6100b184  dw 37A4h
6100b186  dw 38E3h
6100b188  dw 38F7h
6100b18a  dw 39A5h
6100b18c  dw 39C1h
6100b18e  dw 39D4h
6100b190  dw 39DAh
6100b192  dw 39E0h
6100b194  dw 39E9h
6100b196  dw 39EEh
6100b198  dw 39F3h
6100b19a  dw 39F8h
6100b19c  dw 39FEh
6100b19e  dw 3A36h
6100b1a0  dw 3A4Ch
6100b1a2  dw 3A75h
6100b1a4  dw 3A9Ch
6100b1a6  dw 3AA1h
6100b1a8  dw 3AA7h
6100b1aa  dw 3AADh
6100b1ac  dw 3AB3h
6100b1ae  dw 3AC6h
6100b1b0  dw 3ADAh
6100b1b2  dw 3AF2h
6100b1b4  dw 3B03h
6100b1b6  dw 3B13h
6100b1b8  dw 3B29h
6100b1ba  dw 3B49h
6100b1bc  dw 3B4Eh
6100b1be  dw 3B54h
6100b1c0  dw 3B59h
6100b1c2  dw 3B5Eh
6100b1c4  dw 3B63h
6100b1c6  dw 3B71h
6100b1c8  dw 3B7Ch
6100b1ca  dw 3B82h
6100b1cc  dw 3BA6h
6100b1ce  dw 3BB5h
6100b1d0  dw 3BC9h
6100b1d2  dw 3BCFh
6100b1d4  dw 3BE0h
6100b1d6  dw 3BE9h
6100b1d8  dw 3BF8h
6100b1da  dw 3C04h
6100b1dc  dw 3C23h
6100b1de  dw 3C36h
6100b1e0  dw 3C7Bh
6100b1e2  dw 3C9Ah
6100b1e4  dw 3CA2h
6100b1e6  dw 3CC0h
6100b1e8  dw 3CCBh
6100b1ea  dw 3CD5h
6100b1ec  dw 3CDCh
6100b1ee  dw 3CE1h
6100b1f0  dw 3CE6h
6100b1f2  dw 3CEBh
6100b1f4  dw 3CF0h
6100b1f6  dw 3CF5h
6100b1f8  dw 3D1Fh
6100b1fa  dw 3D64h
6100b1fc  dw 3D71h
6100b1fe  dw 3D92h
6100b200  dw 3DA0h
6100b202  dw 3DBBh
6100b204  dw 3DD1h
6100b206  dw 3DE8h
6100b208  dw 3DF5h
6100b20a  dw 3E0Bh
6100b20c  dw 3E12h
6100b20e  dw 3E1Ah
6100b210  dw 3E28h
6100b212  dw 3E2Eh
6100b214  dw 3E4Dh
6100b216  dw 3E5Dh
6100b218  dw 3E94h
6100b21a  dw 3EA8h
6100b21c  dw 3EBDh
6100b21e  dw 3EC3h
6100b220  dw 3ED5h
6100b222  dw 3EDFh
6100b224  dw 3EFFh
6100b226  dw 3F1Bh
6100b228  dw 3F25h
6100b22a  dw 3F2Dh
6100b22c  dw 3F3Bh
6100b22e  dw 3F49h
6100b230  dw 3F57h
6100b232  dw 3F63h
6100b234  dw 3F73h
6100b236  dw 3F78h
6100b238  dw 3F9Ch
6100b23a  dw 3FB3h
6100b23c  dw 3FBAh
6100b23e  dw 3FC1h
6100b240  dw 3FC9h
6100b242  dw 3FD5h
6100b244  dw 3FE2h
6100b246  dw 3FF6h
6100b248  dw 3FFBh
6100b24a  dw 0h
6100b24c  IMAGE_BASE_RELOCATION 
6100b254  dw 304Eh
6100b256  dw 3054h
6100b258  dw 3064h
6100b25a  dw 306Ah
6100b25c  dw 3088h
6100b25e  dw 308Fh
6100b260  dw 30A3h
6100b262  dw 30C8h
6100b264  dw 30F9h
6100b266  dw 3102h
6100b268  dw 3108h
6100b26a  dw 310Fh
6100b26c  dw 311Ah
6100b26e  dw 311Fh
6100b270  dw 314Bh
6100b272  dw 3155h
6100b274  dw 3161h
6100b276  dw 3177h
6100b278  dw 3199h
6100b27a  dw 31A0h
6100b27c  dw 31FFh
6100b27e  dw 323Fh
6100b280  dw 3264h
6100b282  dw 328Ch
6100b284  dw 32B4h
6100b286  dw 32BDh
6100b288  dw 32CCh
6100b28a  dw 3320h
6100b28c  dw 332Ah
6100b28e  dw 3361h
6100b290  dw 33A4h
6100b292  dw 33ADh
6100b294  dw 33C2h
6100b296  dw 33D7h
6100b298  dw 33E3h
6100b29a  dw 33F3h
6100b29c  dw 33FBh
6100b29e  dw 347Dh
6100b2a0  dw 34B2h
6100b2a2  dw 358Bh
6100b2a4  dw 3599h
6100b2a6  dw 362Dh
6100b2a8  dw 363Ch
6100b2aa  dw 3641h
6100b2ac  dw 3647h
6100b2ae  dw 3651h
6100b2b0  dw 3657h
6100b2b2  dw 365Dh
6100b2b4  dw 3663h
6100b2b6  dw 3669h
6100b2b8  dw 3681h
6100b2ba  dw 3688h
6100b2bc  dw 369Dh
6100b2be  dw 36A3h
6100b2c0  dw 36B7h
6100b2c2  dw 36C6h
6100b2c4  dw 36CDh
6100b2c6  dw 36DDh
6100b2c8  dw 36FBh
6100b2ca  dw 3701h
6100b2cc  dw 370Bh
6100b2ce  dw 3711h
6100b2d0  dw 371Fh
6100b2d2  dw 3734h
6100b2d4  dw 373Ah
6100b2d6  dw 3740h
6100b2d8  dw 3747h
6100b2da  dw 375Bh
6100b2dc  dw 3760h
6100b2de  dw 3766h
6100b2e0  dw 376Ch
6100b2e2  dw 3793h
6100b2e4  dw 37A7h
6100b2e6  dw 37BEh
6100b2e8  dw 37E4h
6100b2ea  dw 37EBh
6100b2ec  dw 38A8h
6100b2ee  dw 38ACh
6100b2f0  dw 38B0h
6100b2f2  dw 38B4h
6100b2f4  dw 38B8h
6100b2f6  dw 38BCh
6100b2f8  dw 38E2h
6100b2fa  dw 38EEh
6100b2fc  dw 38FCh
6100b2fe  dw 3918h
6100b300  dw 391Dh
6100b302  dw 39C1h
6100b304  dw 39D8h
6100b306  dw 39E6h
6100b308  dw 39EEh
6100b30a  dw 39F3h
6100b30c  dw 3A0Ah
6100b30e  dw 3A1Dh
6100b310  dw 3A26h
6100b312  dw 3AACh
6100b314  dw 3ABBh
6100b316  dw 3ACDh
6100b318  dw 3ADBh
6100b31a  dw 3AF5h
6100b31c  dw 3B12h
6100b31e  dw 3B21h
6100b320  dw 3B38h
6100b322  dw 3B47h
6100b324  dw 3B5Bh
6100b326  dw 3B67h
6100b328  dw 3B70h
6100b32a  dw 3B85h
6100b32c  dw 3B8Ah
6100b32e  dw 3BD6h
6100b330  dw 3BDCh
6100b332  dw 3BE1h
6100b334  dw 3BF6h
6100b336  dw 3C06h
6100b338  dw 3C1Eh
6100b33a  dw 3C2Dh
6100b33c  dw 3C38h
6100b33e  dw 3C7Ah
6100b340  dw 3C96h
6100b342  dw 3CA5h
6100b344  dw 3CF4h
6100b346  dw 3D4Ch
6100b348  dw 3D62h
6100b34a  dw 3D95h
6100b34c  dw 3DB6h
6100b34e  dw 3DCCh
6100b350  dw 3E07h
6100b352  dw 3E36h
6100b354  dw 3E7Fh
6100b356  dw 3EA1h
6100b358  dw 3EE7h
6100b35a  dw 3F10h
6100b35c  dw 3F24h
6100b35e  dw 3F51h
6100b360  dw 3F66h
6100b362  dw 3F8Dh
6100b364  dw 3FA9h
6100b366  dw 3FB0h
6100b368  dw 3FF2h
6100b36a  dw 0h
6100b36c  IMAGE_BASE_RELOCATION 
6100b374  dw 3026h
6100b376  dw 3047h
6100b378  dw 3080h
6100b37a  dw 3123h
6100b37c  dw 312Ah
6100b37e  dw 3203h
6100b380  dw 320Ah
6100b382  dw 3218h
6100b384  dw 3244h
6100b386  dw 3340h
6100b388  dw 33A3h
6100b38a  dw 33BDh
6100b38c  dw 340Dh
6100b38e  dw 3417h
6100b390  dw 3444h
6100b392  dw 346Ah
6100b394  dw 3472h
6100b396  dw 3478h
6100b398  dw 3480h
6100b39a  dw 348Eh
6100b39c  dw 34DBh
6100b39e  dw 34F6h
6100b3a0  dw 350Fh
6100b3a2  dw 3517h
6100b3a4  dw 358Eh
6100b3a6  dw 35B1h
6100b3a8  dw 35C2h
6100b3aa  dw 35E1h
6100b3ac  dw 3614h
6100b3ae  dw 3620h
6100b3b0  dw 363Dh
6100b3b2  dw 364Dh
6100b3b4  dw 3664h
6100b3b6  dw 366Ah
6100b3b8  dw 3673h
6100b3ba  dw 368Fh
6100b3bc  dw 36A4h
6100b3be  dw 36BCh
6100b3c0  dw 36CEh
6100b3c2  dw 36DDh
6100b3c4  dw 36E6h
6100b3c6  dw 36FDh
6100b3c8  dw 3708h
6100b3ca  dw 370Ch
6100b3cc  dw 3710h
6100b3ce  dw 3714h
6100b3d0  dw 3718h
6100b3d2  dw 371Ch
6100b3d4  dw 3720h
6100b3d6  dw 3742h
6100b3d8  dw 37B0h
6100b3da  dw 37B7h
6100b3dc  dw 37D2h
6100b3de  dw 37F2h
6100b3e0  dw 3802h
6100b3e2  dw 3814h
6100b3e4  dw 3847h
6100b3e6  dw 3861h
6100b3e8  dw 3913h
6100b3ea  dw 3982h
6100b3ec  dw 398Dh
6100b3ee  dw 39ACh
6100b3f0  dw 39B3h
6100b3f2  dw 39DAh
6100b3f4  dw 3A0Fh
6100b3f6  dw 3A7Dh
6100b3f8  dw 3AD8h
6100b3fa  dw 3ADFh
6100b3fc  dw 3AF1h
6100b3fe  dw 3B19h
6100b400  dw 3B27h
6100b402  dw 3B30h
6100b404  dw 3B96h
6100b406  dw 3BB7h
6100b408  dw 3BE8h
6100b40a  dw 3BF9h
6100b40c  dw 3C00h
6100b40e  dw 3C20h
6100b410  dw 3C47h
6100b412  dw 3C61h
6100b414  dw 3CBDh
6100b416  dw 3CD2h
6100b418  dw 3CD9h
6100b41a  dw 3CFFh
6100b41c  dw 3D48h
6100b41e  dw 3D69h
6100b420  dw 3D70h
6100b422  dw 3D77h
6100b424  dw 3D86h
6100b426  dw 3D8Dh
6100b428  dw 3D9Eh
6100b42a  dw 3DAFh
6100b42c  dw 3DB6h
6100b42e  dw 3DD3h
6100b430  dw 3DFAh
6100b432  dw 3E21h
6100b434  dw 3E31h
6100b436  dw 3E51h
6100b438  dw 3E5Ch
6100b43a  dw 3E75h
6100b43c  dw 3EA5h
6100b43e  dw 3EABh
6100b440  dw 3EB0h
6100b442  dw 3EC0h
6100b444  dw 3ECBh
6100b446  dw 3ED6h
6100b448  dw 3EE4h
6100b44a  dw 3EF9h
6100b44c  dw 3F04h
6100b44e  dw 3F10h
6100b450  dw 3F21h
6100b452  dw 3F27h
6100b454  dw 3F37h
6100b456  dw 3F70h
6100b458  dw 3F76h
6100b45a  dw 3F7Bh
6100b45c  dw 3F88h
6100b45e  dw 3F98h
6100b460  dw 3FA2h
6100b462  dw 3FB2h
6100b464  dw 3FC2h
6100b466  dw 3FCEh
6100b468  dw 3FE3h
6100b46a  dw 3FE8h
6100b46c  dw 3FEEh
6100b46e  dw 3FFBh
6100b470  IMAGE_BASE_RELOCATION 
6100b478  dw 3001h
6100b47a  dw 300Bh
6100b47c  dw 3011h
6100b47e  dw 305Bh
6100b480  dw 3061h
6100b482  dw 306Eh
6100b484  dw 3079h
6100b486  dw 307Fh
6100b488  dw 3085h
6100b48a  dw 30A8h
6100b48c  dw 30ADh
6100b48e  dw 30C1h
6100b490  dw 30D4h
6100b492  dw 30E9h
6100b494  dw 3100h
6100b496  dw 3120h
6100b498  dw 3136h
6100b49a  dw 31A2h
6100b49c  dw 31A9h
6100b49e  dw 31B9h
6100b4a0  dw 3200h
6100b4a2  dw 320Bh
6100b4a4  dw 3211h
6100b4a6  dw 325Ah
6100b4a8  dw 3299h
6100b4aa  dw 329Eh
6100b4ac  dw 32AAh
6100b4ae  dw 3310h
6100b4b0  dw 333Fh
6100b4b2  dw 3344h
6100b4b4  dw 3358h
6100b4b6  dw 336Ch
6100b4b8  dw 3393h
6100b4ba  dw 3399h
6100b4bc  dw 33A4h
6100b4be  dw 340Fh
6100b4c0  dw 34B0h
6100b4c2  dw 34B4h
6100b4c4  dw 34B8h
6100b4c6  dw 34BCh
6100b4c8  dw 34C0h
6100b4ca  dw 34C4h
6100b4cc  dw 34C8h
6100b4ce  dw 34CCh
6100b4d0  dw 34D0h
6100b4d2  dw 34D4h
6100b4d4  dw 34D8h
6100b4d6  dw 35BFh
6100b4d8  dw 35D2h
6100b4da  dw 35E7h
6100b4dc  dw 35EFh
6100b4de  dw 35FBh
6100b4e0  dw 3605h
6100b4e2  dw 360Dh
6100b4e4  dw 3617h
6100b4e6  dw 3621h
6100b4e8  dw 3632h
6100b4ea  dw 364Ah
6100b4ec  dw 365Eh
6100b4ee  dw 3665h
6100b4f0  dw 3671h
6100b4f2  dw 367Dh
6100b4f4  dw 3689h
6100b4f6  dw 3694h
6100b4f8  dw 36A1h
6100b4fa  dw 36ADh
6100b4fc  dw 36B8h
6100b4fe  dw 36BEh
6100b500  dw 36CAh
6100b502  dw 36D6h
6100b504  dw 36E2h
6100b506  dw 36EEh
6100b508  dw 36FAh
6100b50a  dw 370Dh
6100b50c  dw 3714h
6100b50e  dw 371Ch
6100b510  dw 3721h
6100b512  dw 372Eh
6100b514  dw 3734h
6100b516  dw 373Ah
6100b518  dw 3745h
6100b51a  dw 374Fh
6100b51c  dw 3754h
6100b51e  dw 3760h
6100b520  dw 376Ch
6100b522  dw 3778h
6100b524  dw 3784h
6100b526  dw 3790h
6100b528  dw 379Eh
6100b52a  dw 37A3h
6100b52c  dw 37A8h
6100b52e  dw 37ADh
6100b530  dw 37B3h
6100b532  dw 37B9h
6100b534  dw 37C1h
6100b536  dw 37C9h
6100b538  dw 37D0h
6100b53a  dw 37D6h
6100b53c  dw 37ECh
6100b53e  dw 3800h
6100b540  dw 3817h
6100b542  dw 381Dh
6100b544  dw 3829h
6100b546  dw 3830h
6100b548  dw 3836h
6100b54a  dw 3841h
6100b54c  dw 3848h
6100b54e  dw 3853h
6100b550  dw 385Ah
6100b552  dw 3867h
6100b554  dw 386Eh
6100b556  dw 3874h
6100b558  dw 387Ah
6100b55a  dw 3883h
6100b55c  dw 3889h
6100b55e  dw 3891h
6100b560  dw 3897h
6100b562  dw 389Ch
6100b564  dw 38A4h
6100b566  dw 38ACh
6100b568  dw 38B4h
6100b56a  dw 38BCh
6100b56c  dw 38C6h
6100b56e  dw 38CFh
6100b570  dw 38D5h
6100b572  dw 38DAh
6100b574  dw 38E0h
6100b576  dw 38E7h
6100b578  dw 38EDh
6100b57a  dw 38F3h
6100b57c  dw 38FFh
6100b57e  dw 3912h
6100b580  dw 3924h
6100b582  dw 3931h
6100b584  dw 393Ah
6100b586  dw 3948h
6100b588  dw 39D3h
6100b58a  dw 39D8h
6100b58c  dw 39DEh
6100b58e  dw 39E4h
6100b590  dw 39EDh
6100b592  dw 3A0Ah
6100b594  dw 3A10h
6100b596  dw 3A1Dh
6100b598  dw 3A28h
6100b59a  dw 3A2Dh
6100b59c  dw 3A33h
6100b59e  dw 3A3Ah
6100b5a0  dw 3A40h
6100b5a2  dw 3A46h
6100b5a4  dw 3A7Dh
6100b5a6  dw 3A8Bh
6100b5a8  dw 3A97h
6100b5aa  dw 3A9Dh
6100b5ac  dw 3AA7h
6100b5ae  dw 3ABEh
6100b5b0  dw 3AC4h
6100b5b2  dw 3AE5h
6100b5b4  dw 3AEDh
6100b5b6  dw 3AF5h
6100b5b8  dw 3AFBh
6100b5ba  dw 3B06h
6100b5bc  dw 3B0Ch
6100b5be  dw 3B2Ah
6100b5c0  dw 3B31h
6100b5c2  dw 3B37h
6100b5c4  dw 3B50h
6100b5c6  dw 3B79h
6100b5c8  dw 3BC5h
6100b5ca  dw 3BCCh
6100b5cc  dw 3BD2h
6100b5ce  dw 3BD8h
6100b5d0  dw 3BEFh
6100b5d2  dw 3C26h
6100b5d4  dw 3C3Ah
6100b5d6  dw 3CA4h
6100b5d8  dw 3CABh
6100b5da  dw 3CBEh
6100b5dc  dw 3CC4h
6100b5de  dw 3CCBh
6100b5e0  dw 3CE7h
6100b5e2  dw 3CECh
6100b5e4  dw 3CF7h
6100b5e6  dw 3CFDh
6100b5e8  dw 3D10h
6100b5ea  dw 3D16h
6100b5ec  dw 3D1Dh
6100b5ee  dw 3D2Ch
6100b5f0  dw 3D3Ch
6100b5f2  dw 3D55h
6100b5f4  dw 3D60h
6100b5f6  dw 3D65h
6100b5f8  dw 3D70h
6100b5fa  dw 3D83h
6100b5fc  dw 3D89h
6100b5fe  dw 3D90h
6100b600  dw 3D9Dh
6100b602  dw 3DADh
6100b604  dw 3DBCh
6100b606  dw 3DC3h
6100b608  dw 3DCAh
6100b60a  dw 3DDAh
6100b60c  dw 3DDFh
6100b60e  dw 3E00h
6100b610  dw 3E07h
6100b612  dw 3E1Ah
6100b614  dw 3E20h
6100b616  dw 3E27h
6100b618  dw 3E44h
6100b61a  dw 3E59h
6100b61c  dw 3E67h
6100b61e  dw 3E7Ah
6100b620  dw 3E8Dh
6100b622  dw 3E9Fh
6100b624  dw 3EB5h
6100b626  dw 3ECCh
6100b628  dw 3EDEh
6100b62a  dw 3EF5h
6100b62c  dw 3F07h
6100b62e  dw 3F1Dh
6100b630  dw 3F30h
6100b632  dw 3F43h
6100b634  dw 3F56h
6100b636  dw 3F69h
6100b638  dw 3F7Ch
6100b63a  dw 3F8Fh
6100b63c  dw 3FA5h
6100b63e  dw 3FABh
6100b640  dw 3FB5h
6100b642  dw 3FBFh
6100b644  dw 3FC8h
6100b646  dw 3FCFh
6100b648  dw 3FDBh
6100b64a  dw 3FE7h
6100b64c  dw 3FF1h
6100b64e  dw 3FFCh
6100b650  IMAGE_BASE_RELOCATION 
6100b658  dw 3006h
6100b65a  dw 300Ch
6100b65c  dw 3016h
6100b65e  dw 302Dh
6100b660  dw 3041h
6100b662  dw 3048h
6100b664  dw 3054h
6100b666  dw 3066h
6100b668  dw 306Dh
6100b66a  dw 30EFh
6100b66c  dw 314Eh
6100b66e  dw 3158h
6100b670  dw 31B5h
6100b672  dw 31C8h
6100b674  dw 31CEh
6100b676  dw 31D5h
6100b678  dw 31E0h
6100b67a  dw 31F7h
6100b67c  dw 320Ah
6100b67e  dw 3210h
6100b680  dw 3217h
6100b682  dw 3233h
6100b684  dw 3239h
6100b686  dw 323Eh
6100b688  dw 3249h
6100b68a  dw 325Ch
6100b68c  dw 3262h
6100b68e  dw 3269h
6100b690  dw 3278h
6100b692  dw 3288h
6100b694  dw 32A1h
6100b696  dw 32ACh
6100b698  dw 32B1h
6100b69a  dw 32BCh
6100b69c  dw 32CFh
6100b69e  dw 32D5h
6100b6a0  dw 32DCh
6100b6a2  dw 32E7h
6100b6a4  dw 32FBh
6100b6a6  dw 3302h
6100b6a8  dw 3308h
6100b6aa  dw 330Dh
6100b6ac  dw 3318h
6100b6ae  dw 3324h
6100b6b0  dw 3339h
6100b6b2  dw 334Dh
6100b6b4  dw 3355h
6100b6b6  dw 336Ch
6100b6b8  dw 3373h
6100b6ba  dw 3379h
6100b6bc  dw 337Eh
6100b6be  dw 3389h
6100b6c0  dw 3395h
6100b6c2  dw 33AAh
6100b6c4  dw 33BEh
6100b6c6  dw 33C5h
6100b6c8  dw 33E0h
6100b6ca  dw 33E7h
6100b6cc  dw 340Ch
6100b6ce  dw 3412h
6100b6d0  dw 3427h
6100b6d2  dw 342Dh
6100b6d4  dw 3432h
6100b6d6  dw 3449h
6100b6d8  dw 344Fh
6100b6da  dw 3454h
6100b6dc  dw 3466h
6100b6de  dw 346Dh
6100b6e0  dw 34A4h
6100b6e2  dw 34A8h
6100b6e4  dw 34ACh
6100b6e6  dw 34B0h
6100b6e8  dw 34B4h
6100b6ea  dw 34B8h
6100b6ec  dw 34BCh
6100b6ee  dw 34C0h
6100b6f0  dw 34C4h
6100b6f2  dw 34C8h
6100b6f4  dw 34CCh
6100b6f6  dw 34D0h
6100b6f8  dw 34D4h
6100b6fa  dw 34D8h
6100b6fc  dw 34DCh
6100b6fe  dw 34E0h
6100b700  dw 34E4h
6100b702  dw 34E8h
6100b704  dw 34ECh
6100b706  dw 34F0h
6100b708  dw 34F4h
6100b70a  dw 34F8h
6100b70c  dw 34FCh
6100b70e  dw 3500h
6100b710  dw 3504h
6100b712  dw 3508h
6100b714  dw 350Ch
6100b716  dw 3510h
6100b718  dw 3514h
6100b71a  dw 3518h
6100b71c  dw 351Ch
6100b71e  dw 3520h
6100b720  dw 3562h
6100b722  dw 356Eh
6100b724  dw 3579h
6100b726  dw 3588h
6100b728  dw 35A7h
6100b72a  dw 35BDh
6100b72c  dw 35E7h
6100b72e  dw 360Ah
6100b730  dw 3638h
6100b732  dw 363Fh
6100b734  dw 3645h
6100b736  dw 364Fh
6100b738  dw 3660h
6100b73a  dw 367Eh
6100b73c  dw 3688h
6100b73e  dw 36A3h
6100b740  dw 36AAh
6100b742  dw 36B4h
6100b744  dw 36CBh
6100b746  dw 36D7h
6100b748  dw 36F1h
6100b74a  dw 36FDh
6100b74c  dw 3717h
6100b74e  dw 3723h
6100b750  dw 3740h
6100b752  dw 374Ch
6100b754  dw 3772h
6100b756  dw 3790h
6100b758  dw 379Dh
6100b75a  dw 37B1h
6100b75c  dw 37C2h
6100b75e  dw 37C7h
6100b760  dw 37CCh
6100b762  dw 37E2h
6100b764  dw 37EFh
6100b766  dw 3827h
6100b768  dw 382Ch
6100b76a  dw 3831h
6100b76c  dw 3836h
6100b76e  dw 383Ch
6100b770  dw 3842h
6100b772  dw 384Ch
6100b774  dw 3852h
6100b776  dw 3867h
6100b778  dw 386Fh
6100b77a  dw 3877h
6100b77c  dw 3884h
6100b77e  dw 388Ch
6100b780  dw 3898h
6100b782  dw 389Eh
6100b784  dw 38A4h
6100b786  dw 38B2h
6100b788  dw 38BDh
6100b78a  dw 38C7h
6100b78c  dw 38CCh
6100b78e  dw 38D8h
6100b790  dw 38E6h
6100b792  dw 38EBh
6100b794  dw 38F0h
6100b796  dw 38F5h
6100b798  dw 38FBh
6100b79a  dw 3914h
6100b79c  dw 392Dh
6100b79e  dw 3933h
6100b7a0  dw 3939h
6100b7a2  dw 393Fh
6100b7a4  dw 3945h
6100b7a6  dw 3958h
6100b7a8  dw 3982h
6100b7aa  dw 398Bh
6100b7ac  dw 39A3h
6100b7ae  dw 39B8h
6100b7b0  dw 39C2h
6100b7b2  dw 39C8h
6100b7b4  dw 39CEh
6100b7b6  dw 39F2h
6100b7b8  dw 39F8h
6100b7ba  dw 3A01h
6100b7bc  dw 3A39h
6100b7be  dw 3A3Fh
6100b7c0  dw 3A65h
6100b7c2  dw 3A85h
6100b7c4  dw 3A8Eh
6100b7c6  dw 3A94h
6100b7c8  dw 3AA3h
6100b7ca  dw 3AA8h
6100b7cc  dw 3AAEh
6100b7ce  dw 3AC5h
6100b7d0  dw 3B02h
6100b7d2  dw 3B0Fh
6100b7d4  dw 3B1Fh
6100b7d6  dw 3B26h
6100b7d8  dw 3B81h
6100b7da  dw 3BBAh
6100b7dc  dw 3BD1h
6100b7de  dw 3BDAh
6100b7e0  dw 3C17h
6100b7e2  dw 3C20h
6100b7e4  dw 3C28h
6100b7e6  dw 3C2Eh
6100b7e8  dw 3C37h
6100b7ea  dw 3C48h
6100b7ec  dw 3C5Eh
6100b7ee  dw 3C64h
6100b7f0  dw 3C6Eh
6100b7f2  dw 3C7Ah
6100b7f4  dw 3C9Bh
6100b7f6  dw 3CA1h
6100b7f8  dw 3CC2h
6100b7fa  dw 3CC8h
6100b7fc  dw 3CCDh
6100b7fe  dw 3CD7h
6100b800  dw 3D00h
6100b802  dw 3D0Ah
6100b804  dw 3D0Fh
6100b806  dw 3D2Bh
6100b808  dw 3D33h
6100b80a  dw 3D39h
6100b80c  dw 3D52h
6100b80e  dw 3D5Ch
6100b810  dw 3D95h
6100b812  dw 3D9Fh
6100b814  dw 3DC6h
6100b816  dw 3DCCh
6100b818  dw 3DD2h
6100b81a  dw 3DD8h
6100b81c  dw 3DDEh
6100b81e  dw 3DE4h
6100b820  dw 3DEAh
6100b822  dw 3DF0h
6100b824  dw 3DF6h
6100b826  dw 3DFCh
6100b828  dw 3E02h
6100b82a  dw 3E08h
6100b82c  dw 3E0Eh
6100b82e  dw 3E14h
6100b830  dw 3E1Ah
6100b832  dw 3E20h
6100b834  dw 3E26h
6100b836  dw 3E2Ch
6100b838  dw 3E32h
6100b83a  dw 3E38h
6100b83c  dw 3E3Eh
6100b83e  dw 3E44h
6100b840  dw 3E4Ah
6100b842  dw 3E50h
6100b844  dw 3E56h
6100b846  dw 3E5Ch
6100b848  dw 3E62h
6100b84a  dw 0h
6100b84c  IMAGE_BASE_RELOCATION 
6100b854  dw 36F0h
6100b856  dw 36F4h
6100b858  dw 3700h
6100b85a  dw 3704h
6100b85c  dw 3710h
6100b85e  dw 3714h
6100b860  dw 3720h
6100b862  dw 3724h
6100b864  dw 3730h
6100b866  dw 3734h
; undefined 408 bytes at 6100b868
