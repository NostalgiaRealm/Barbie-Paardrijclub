; Ghidra listing for dpwsock.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 10000240
10001000  addr 10001440
10001004  addr 10001480
10001008  addr 100014a0
1000100c  addr 10003790
10001010  addr 10002710
10001014  addr 10002150
10001018  addr 10003930
1000101c  addr 100025a0
10001020  addr 10003640
10001024  addr 100029b0
10001028  addr 10002ab0
1000102c  addr 10002d70
10001030  addr 10001c50
10001034  addr 10003720
10001038  addr 100036b0
1000103c  addr 10002920
10001040  addr 100010f0
10001044  addr 10001c80
10001048  addr 100033f0
1000104c  addr 10003610
10001050  addr 10003630
10001054  addr 10003620
10001058  addr 100032e0
1000105c  addr 100034b0
helper_seh_scope_1060:
10001060  db[12] 
; undefined 4 bytes at 1000106c
helper_seh_scope_1070:
10001070  db[12] 
helper_seh_scope_107c:
1000107c  db[12] 
; undefined 8 bytes at 10001088
10001090  ds "Direct Play Network Connection"

; ==== FUNCTION entry entry=100010b0 sig=undefined4 __stdcall entry(undefined4 param_1, int param_2)
100010b0  837c240800           CMP dword ptr [ESP + 0x8],0x0
100010b5  7505                 JNZ 0x100010bc
100010b7  e814000000           CALL 0x100010d0
100010bc  b801000000           MOV EAX,0x1
100010c1  c20c00               RET 0xc
compiler_data_100010c4:
100010c4  db[12] 

; ==== FUNCTION FUN_100010d0 entry=100010d0 sig=undefined __stdcall FUN_100010d0(void)
100010d0  a120600010           MOV EAX,[0x10006020]
100010d5  85c0                 TEST EAX,EAX
100010d7  740b                 JZ 0x100010e4
100010d9  6800000080           PUSH 0x80000000
100010de  50                   PUSH EAX
100010df  8b00                 MOV EAX,dword ptr [EAX]
100010e1  ff5010               CALL dword ptr [EAX + 0x10]
100010e4  c7052060001000000000 MOV dword ptr [0x10006020],0x0
100010ee  c3                   RET
compiler_data_100010ef:
100010ef  db[1] 

; ==== FUNCTION FUN_100010f0 entry=100010f0 sig=undefined4 __stdcall FUN_100010f0(void)
100010f0  b805007788           MOV EAX,0x88770005
100010f5  c20800               RET 0x8
compiler_data_100010f8:
100010f8  db[8] 

; ==== FUNCTION FUN_10001100 entry=10001100 sig=undefined __cdecl FUN_10001100(SIZE_T param_1)
10001100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001104  50                   PUSH EAX
10001105  6a00                 PUSH 0x0
10001107  ff1548710010         CALL dword ptr [0x10007148]
1000110d  c3                   RET
compiler_data_1000110e:
1000110e  db[2] 

; ==== FUNCTION FUN_10001110 entry=10001110 sig=undefined __cdecl FUN_10001110(HLOCAL param_1)
10001110  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001114  50                   PUSH EAX
10001115  ff15f4700010         CALL dword ptr [0x100070f4]
1000111b  c3                   RET
compiler_data_1000111c:
1000111c  db[4] 

; ==== FUNCTION FUN_10001120 entry=10001120 sig=undefined __fastcall FUN_10001120(int param_1)
10001120  668b81dc710000       MOV AX,word ptr [ECX + 0x71dc]
10001127  56                   PUSH ESI
10001128  66be39c7             MOV SI,0xc739
1000112c  662bd2               SUB DX,DX
1000112f  66f7f6               DIV SI
10001132  668991dc710000       MOV word ptr [ECX + 0x71dc],DX
10001139  5e                   POP ESI
1000113a  8d4201               LEA EAX,[EDX + 0x1]
1000113d  668981dc710000       MOV word ptr [ECX + 0x71dc],AX
10001144  c3                   RET
compiler_data_10001145:
10001145  db[11] 

; ==== FUNCTION FUN_10001150 entry=10001150 sig=undefined __thiscall FUN_10001150(void * this, ushort param_1)
10001150  668b442404           MOV AX,word ptr [ESP + 0x4]
10001155  663981dc710000       CMP word ptr [ECX + 0x71dc],AX
1000115c  7307                 JNC 0x10001165
1000115e  668981dc710000       MOV word ptr [ECX + 0x71dc],AX
10001165  e8b6ffffff           CALL 0x10001120
1000116a  c20400               RET 0x4
compiler_data_1000116d:
1000116d  db[3] 

; ==== FUNCTION FUN_10001170 entry=10001170 sig=undefined4 * __fastcall FUN_10001170(undefined4 * param_1)
10001170  53                   PUSH EBX
10001171  56                   PUSH ESI
10001172  c70100100010         MOV dword ptr [ECX],0x10001000
10001178  57                   PUSH EDI
10001179  55                   PUSH EBP
1000117a  8bf1                 MOV ESI,ECX
1000117c  33db                 XOR EBX,EBX
1000117e  bd01000000           MOV EBP,0x1
10001183  53                   PUSH EBX
10001184  895e04               MOV dword ptr [ESI + 0x4],EBX
10001187  53                   PUSH EBX
10001188  8b3dfc700010         MOV EDI,dword ptr [0x100070fc]
1000118e  55                   PUSH EBP
1000118f  895e08               MOV dword ptr [ESI + 0x8],EBX
10001192  53                   PUSH EBX
10001193  895e0c               MOV dword ptr [ESI + 0xc],EBX
10001196  ffd7                 CALL EDI
10001198  53                   PUSH EBX
10001199  894610               MOV dword ptr [ESI + 0x10],EAX
1000119c  53                   PUSH EBX
1000119d  55                   PUSH EBP
1000119e  53                   PUSH EBX
1000119f  ffd7                 CALL EDI
100011a1  53                   PUSH EBX
100011a2  894614               MOV dword ptr [ESI + 0x14],EAX
100011a5  53                   PUSH EBX
100011a6  55                   PUSH EBP
100011a7  53                   PUSH EBX
100011a8  ffd7                 CALL EDI
100011aa  53                   PUSH EBX
100011ab  894618               MOV dword ptr [ESI + 0x18],EAX
100011ae  53                   PUSH EBX
100011af  55                   PUSH EBP
100011b0  53                   PUSH EBX
100011b1  ffd7                 CALL EDI
100011b3  53                   PUSH EBX
100011b4  89461c               MOV dword ptr [ESI + 0x1c],EAX
100011b7  53                   PUSH EBX
100011b8  55                   PUSH EBP
100011b9  53                   PUSH EBX
100011ba  ffd7                 CALL EDI
100011bc  894620               MOV dword ptr [ESI + 0x20],EAX
100011bf  896e24               MOV dword ptr [ESI + 0x24],EBP
100011c2  896e28               MOV dword ptr [ESI + 0x28],EBP
100011c5  895e2c               MOV dword ptr [ESI + 0x2c],EBX
100011c8  8d7e40               LEA EDI,[ESI + 0x40]
100011cb  895e30               MOV dword ptr [ESI + 0x30],EBX
100011ce  33c0                 XOR EAX,EAX
100011d0  b9001c0000           MOV ECX,0x1c00
100011d5  895e34               MOV dword ptr [ESI + 0x34],EBX
100011d8  895e38               MOV dword ptr [ESI + 0x38],EBX
100011db  895e3c               MOV dword ptr [ESI + 0x3c],EBX
100011de  f3ab                 STOSD.REP ES:EDI
100011e0  b91f000000           MOV ECX,0x1f
100011e5  8dbe44700000         LEA EDI,[ESI + 0x7044]
100011eb  c78640700000ffffffff MOV dword ptr [ESI + 0x7040],0xffffffff
100011f5  f3ab                 STOSD.REP ES:EDI
100011f7  89aec0700000         MOV dword ptr [ESI + 0x70c0],EBP
100011fd  8d86c4700000         LEA EAX,[ESI + 0x70c4]
10001203  50                   PUSH EAX
10001204  8b3df8700010         MOV EDI,dword ptr [0x100070f8]
1000120a  ffd7                 CALL EDI
1000120c  8d8edc700000         LEA ECX,[ESI + 0x70dc]
10001212  51                   PUSH ECX
10001213  ffd7                 CALL EDI
10001215  8d86f4700000         LEA EAX,[ESI + 0x70f4]
1000121b  50                   PUSH EAX
1000121c  ffd7                 CALL EDI
1000121e  8d960c710000         LEA EDX,[ESI + 0x710c]
10001224  33c0                 XOR EAX,EAX
10001226  8bfa                 MOV EDI,EDX
10001228  b907000000           MOV ECX,0x7
1000122d  f3ab                 STOSD.REP ES:EDI
1000122f  c7021c000000         MOV dword ptr [EDX],0x1c
10001235  899e10710000         MOV dword ptr [ESI + 0x7110],EBX
1000123b  899e28710000         MOV dword ptr [ESI + 0x7128],EBX
10001241  899e2c710000         MOV dword ptr [ESI + 0x712c],EBX
10001247  899e30710000         MOV dword ptr [ESI + 0x7130],EBX
1000124d  899e34710000         MOV dword ptr [ESI + 0x7134],EBX
10001253  899e38710000         MOV dword ptr [ESI + 0x7138],EBX
10001259  899e3c710000         MOV dword ptr [ESI + 0x713c],EBX
1000125f  889e40710000         MOV byte ptr [ESI + 0x7140],BL
10001265  899e80710000         MOV dword ptr [ESI + 0x7180],EBX
1000126b  899e84710000         MOV dword ptr [ESI + 0x7184],EBX
10001271  899e88710000         MOV dword ptr [ESI + 0x7188],EBX
10001277  c7861871000040000000 MOV dword ptr [ESI + 0x7118],0x40
10001281  66899e8c710000       MOV word ptr [ESI + 0x718c],BX
10001288  899e90710000         MOV dword ptr [ESI + 0x7190],EBX
1000128e  66899e8e710000       MOV word ptr [ESI + 0x718e],BX
10001295  899e94710000         MOV dword ptr [ESI + 0x7194],EBX
1000129b  899e98710000         MOV dword ptr [ESI + 0x7198],EBX
100012a1  899e9c710000         MOV dword ptr [ESI + 0x719c],EBX
100012a7  899eb0710000         MOV dword ptr [ESI + 0x71b0],EBX
100012ad  899eac710000         MOV dword ptr [ESI + 0x71ac],EBX
100012b3  8d86b8710000         LEA EAX,[ESI + 0x71b8]
100012b9  899eb4710000         MOV dword ptr [ESI + 0x71b4],EBX
100012bf  c7861c71000000010000 MOV dword ptr [ESI + 0x711c],0x100
100012c9  c78620710000a0860100 MOV dword ptr [ESI + 0x7120],0x186a0
100012d3  c786a0710000ffffffff MOV dword ptr [ESI + 0x71a0],0xffffffff
100012dd  c786a8710000ffffffff MOV dword ptr [ESI + 0x71a8],0xffffffff
100012e7  c786a4710000ffffffff MOV dword ptr [ESI + 0x71a4],0xffffffff
100012f1  8918                 MOV dword ptr [EAX],EBX
100012f3  895804               MOV dword ptr [EAX + 0x4],EBX
100012f6  895808               MOV dword ptr [EAX + 0x8],EBX
100012f9  89580c               MOV dword ptr [EAX + 0xc],EBX
100012fc  8d86cc710000         LEA EAX,[ESI + 0x71cc]
10001302  899ec8710000         MOV dword ptr [ESI + 0x71c8],EBX
10001308  8918                 MOV dword ptr [EAX],EBX
1000130a  895804               MOV dword ptr [EAX + 0x4],EBX
1000130d  895808               MOV dword ptr [EAX + 0x8],EBX
10001310  8dbeec710000         LEA EDI,[ESI + 0x71ec]
10001316  89580c               MOV dword ptr [EAX + 0xc],EBX
10001319  6689aedc710000       MOV word ptr [ESI + 0x71dc],BP
10001320  899ee0710000         MOV dword ptr [ESI + 0x71e0],EBX
10001326  66899ede710000       MOV word ptr [ESI + 0x71de],BX
1000132d  33c0                 XOR EAX,EAX
1000132f  899ee4710000         MOV dword ptr [ESI + 0x71e4],EBX
10001335  89aee8710000         MOV dword ptr [ESI + 0x71e8],EBP
1000133b  b925000000           MOV ECX,0x25
10001340  f3ab                 STOSD.REP ES:EDI
10001342  66ab                 STOSW ES:EDI
10001344  8dbe82720000         LEA EDI,[ESI + 0x7282]
1000134a  b91e000000           MOV ECX,0x1e
1000134f  f3ab                 STOSD.REP ES:EDI
10001351  8bc6                 MOV EAX,ESI
10001353  5d                   POP EBP
10001354  5f                   POP EDI
10001355  5e                   POP ESI
10001356  5b                   POP EBX
10001357  c3                   RET
compiler_data_10001358:
10001358  db[8] 

; ==== FUNCTION FUN_10001360 entry=10001360 sig=undefined __stdcall FUN_10001360(void * param_1)
10001360  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001364  e867030000           CALL 0x100016d0
10001369  c20400               RET 0x4
compiler_data_1000136c:
1000136c  db[4] 

; ==== FUNCTION FUN_10001370 entry=10001370 sig=undefined4 * __cdecl FUN_10001370(undefined4 param_1)
10001370  e84b410000           CALL 0x100054c0
10001375  85c0                 TEST EAX,EAX
10001377  7403                 JZ 0x1000137c
10001379  33c0                 XOR EAX,EAX
1000137b  c3                   RET
1000137c  6800010000           PUSH 0x100
10001381  680c020000           PUSH 0x20c
10001386  6a40                 PUSH 0x40
10001388  e8d33a0000           CALL 0x10004e60
1000138d  83c40c               ADD ESP,0xc
10001390  85c0                 TEST EAX,EAX
10001392  7503                 JNZ 0x10001397
10001394  33c0                 XOR EAX,EAX
10001396  c3                   RET
10001397  68fa720000           PUSH 0x72fa
1000139c  e85ffdffff           CALL 0x10001100
100013a1  83c404               ADD ESP,0x4
100013a4  8bc8                 MOV ECX,EAX
100013a6  b800000000           MOV EAX,0x0
100013ab  85c9                 TEST ECX,ECX
100013ad  7405                 JZ 0x100013b4
100013af  e8bcfdffff           CALL 0x10001170
100013b4  85c0                 TEST EAX,EAX
100013b6  7503                 JNZ 0x100013bb
100013b8  33c0                 XOR EAX,EAX
100013ba  c3                   RET
100013bb  c7801471000000020000 MOV dword ptr [EAX + 0x7114],0x200
100013c5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100013c9  898838710000         MOV dword ptr [EAX + 0x7138],ECX
100013cf  c3                   RET

; ==== FUNCTION CreateNewDirectPlay entry=100013d0 sig=undefined4 * __cdecl CreateNewDirectPlay(char * param_1)
100013d0  833d2060001000       CMP dword ptr [0x10006020],0x0
100013d7  56                   PUSH ESI
100013d8  57                   PUSH EDI
100013d9  7405                 JZ 0x100013e0
100013db  33c0                 XOR EAX,EAX
100013dd  5f                   POP EDI
100013de  5e                   POP ESI
100013df  c3                   RET
100013e0  be28600010           MOV ESI,0x10006028
100013e5  b910000000           MOV ECX,0x10
100013ea  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100013ee  8bf8                 MOV EDI,EAX
100013f0  f3a6                 CMPSB.REPE ES:EDI,ESI
100013f2  7507                 JNZ 0x100013fb
100013f4  b802000000           MOV EAX,0x2
100013f9  eb15                 JMP 0x10001410
100013fb  be38600010           MOV ESI,0x10006038
10001400  b910000000           MOV ECX,0x10
10001405  8bf8                 MOV EDI,EAX
10001407  f3a6                 CMPSB.REPE ES:EDI,ESI
10001409  7524                 JNZ 0x1000142f
1000140b  b806000000           MOV EAX,0x6
10001410  50                   PUSH EAX
10001411  e85affffff           CALL 0x10001370
10001416  83c404               ADD ESP,0x4
10001419  a320600010           MOV [0x10006020],EAX
1000141e  85c0                 TEST EAX,EAX
10001420  7505                 JNZ 0x10001427
10001422  33c0                 XOR EAX,EAX
10001424  5f                   POP EDI
10001425  5e                   POP ESI
10001426  c3                   RET
10001427  5f                   POP EDI
10001428  a320600010           MOV [0x10006020],EAX
1000142d  5e                   POP ESI
1000142e  c3                   RET
1000142f  33c0                 XOR EAX,EAX
10001431  5f                   POP EDI
10001432  5e                   POP ESI
10001433  c3                   RET
compiler_data_10001434:
10001434  db[12] 

; ==== FUNCTION FUN_10001440 entry=10001440 sig=undefined4 __stdcall FUN_10001440(int * param_1, undefined4 param_2, undefined4 * param_3)
10001440  56                   PUSH ESI
10001441  57                   PUSH EDI
10001442  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001446  85ff                 TEST EDI,EDI
10001448  7420                 JZ 0x1000146a
1000144a  6a04                 PUSH 0x4
1000144c  57                   PUSH EDI
1000144d  ff1500710010         CALL dword ptr [0x10007100]
10001453  85c0                 TEST EAX,EAX
10001455  7513                 JNZ 0x1000146a
10001457  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000145b  56                   PUSH ESI
1000145c  8b06                 MOV EAX,dword ptr [ESI]
1000145e  ff5004               CALL dword ptr [EAX + 0x4]
10001461  33c0                 XOR EAX,EAX
10001463  8937                 MOV dword ptr [EDI],ESI
10001465  5f                   POP EDI
10001466  5e                   POP ESI
10001467  c20c00               RET 0xc
1000146a  b857000780           MOV EAX,0x80070057
1000146f  5f                   POP EDI
10001470  5e                   POP ESI
10001471  c20c00               RET 0xc
compiler_data_10001474:
10001474  db[12] 

; ==== FUNCTION FUN_10001480 entry=10001480 sig=undefined __stdcall FUN_10001480(int param_1)
10001480  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001484  8b81c0700000         MOV EAX,dword ptr [ECX + 0x70c0]
1000148a  40                   INC EAX
1000148b  8981c0700000         MOV dword ptr [ECX + 0x70c0],EAX
10001491  c20400               RET 0x4
compiler_data_10001494:
10001494  db[12] 

; ==== FUNCTION FUN_100014a0 entry=100014a0 sig=int __stdcall FUN_100014a0(int * param_1)
100014a0  56                   PUSH ESI
100014a1  57                   PUSH EDI
100014a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100014a6  8bbec0700000         MOV EDI,dword ptr [ESI + 0x70c0]
100014ac  4f                   DEC EDI
100014ad  89bec0700000         MOV dword ptr [ESI + 0x70c0],EDI
100014b3  751f                 JNZ 0x100014d4
100014b5  6800000080           PUSH 0x80000000
100014ba  8b06                 MOV EAX,dword ptr [ESI]
100014bc  56                   PUSH ESI
100014bd  ff5010               CALL dword ptr [EAX + 0x10]
100014c0  85f6                 TEST ESI,ESI
100014c2  7410                 JZ 0x100014d4
100014c4  8bce                 MOV ECX,ESI
100014c6  e815000000           CALL 0x100014e0
100014cb  56                   PUSH ESI
100014cc  e83ffcffff           CALL 0x10001110
100014d1  83c404               ADD ESP,0x4
100014d4  8bc7                 MOV EAX,EDI
100014d6  5f                   POP EDI
100014d7  5e                   POP ESI
100014d8  c20400               RET 0x4
compiler_data_100014db:
100014db  db[5] 

; ==== FUNCTION FUN_100014e0 entry=100014e0 sig=undefined __fastcall FUN_100014e0(undefined4 * param_1)
100014e0  53                   PUSH EBX
100014e1  56                   PUSH ESI
100014e2  c70100100010         MOV dword ptr [ECX],0x10001000
100014e8  57                   PUSH EDI
100014e9  55                   PUSH EBP
100014ea  8bf1                 MOV ESI,ECX
100014ec  83b92c71000000       CMP dword ptr [ECX + 0x712c],0x0
100014f3  7449                 JZ 0x1000153e
100014f5  8b9e30710000         MOV EBX,dword ptr [ESI + 0x7130]
100014fb  85db                 TEST EBX,EBX
100014fd  741a                 JZ 0x10001519
100014ff  8bae2c710000         MOV EBP,dword ptr [ESI + 0x712c]
10001505  8b3df4700010         MOV EDI,dword ptr [0x100070f4]
1000150b  8b4500               MOV EAX,dword ptr [EBP]
1000150e  83c504               ADD EBP,0x4
10001511  50                   PUSH EAX
10001512  ffd7                 CALL EDI
10001514  4b                   DEC EBX
10001515  75f4                 JNZ 0x1000150b
10001517  eb06                 JMP 0x1000151f
10001519  8b3df4700010         MOV EDI,dword ptr [0x100070f4]
1000151f  8b862c710000         MOV EAX,dword ptr [ESI + 0x712c]
10001525  50                   PUSH EAX
10001526  ffd7                 CALL EDI
10001528  c7863071000000000000 MOV dword ptr [ESI + 0x7130],0x0
10001532  c7863471000000000000 MOV dword ptr [ESI + 0x7134],0x0
1000153c  eb06                 JMP 0x10001544
1000153e  8b3df4700010         MOV EDI,dword ptr [0x100070f4]
10001544  8b86e0710000         MOV EAX,dword ptr [ESI + 0x71e0]
1000154a  85c0                 TEST EAX,EAX
1000154c  7403                 JZ 0x10001551
1000154e  50                   PUSH EAX
1000154f  ffd7                 CALL EDI
10001551  8d86c4700000         LEA EAX,[ESI + 0x70c4]
10001557  8b3d08710010         MOV EDI,dword ptr [0x10007108]
1000155d  50                   PUSH EAX
1000155e  ffd7                 CALL EDI
10001560  8d8edc700000         LEA ECX,[ESI + 0x70dc]
10001566  51                   PUSH ECX
10001567  ffd7                 CALL EDI
10001569  8d86f4700000         LEA EAX,[ESI + 0x70f4]
1000156f  50                   PUSH EAX
10001570  ffd7                 CALL EDI
10001572  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10001575  8b3d04710010         MOV EDI,dword ptr [0x10007104]
1000157b  50                   PUSH EAX
1000157c  ffd7                 CALL EDI
1000157e  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
10001581  51                   PUSH ECX
10001582  ffd7                 CALL EDI
10001584  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001587  50                   PUSH EAX
10001588  ffd7                 CALL EDI
1000158a  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000158d  50                   PUSH EAX
1000158e  ffd7                 CALL EDI
10001590  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10001593  50                   PUSH EAX
10001594  ffd7                 CALL EDI
10001596  e835430000           CALL 0x100058d0
1000159b  c7052060001000000000 MOV dword ptr [0x10006020],0x0
100015a5  e8f6390000           CALL 0x10004fa0
100015aa  5d                   POP EBP
100015ab  5f                   POP EDI
100015ac  5e                   POP ESI
100015ad  5b                   POP EBX
100015ae  c3                   RET
compiler_data_100015af:
100015af  db[1] 

; ==== FUNCTION FUN_100015b0 entry=100015b0 sig=undefined __fastcall FUN_100015b0(int param_1)
100015b0  81c1c4700000         ADD ECX,0x70c4
100015b6  51                   PUSH ECX
100015b7  ff150c710010         CALL dword ptr [0x1000710c]
100015bd  c3                   RET
compiler_data_100015be:
100015be  db[2] 

; ==== FUNCTION FUN_100015c0 entry=100015c0 sig=undefined __fastcall FUN_100015c0(int param_1)
100015c0  81c1c4700000         ADD ECX,0x70c4
100015c6  51                   PUSH ECX
100015c7  ff1510710010         CALL dword ptr [0x10007110]
100015cd  c3                   RET
compiler_data_100015ce:
100015ce  db[2] 

; ==== FUNCTION FUN_100015d0 entry=100015d0 sig=undefined __fastcall FUN_100015d0(int param_1)
100015d0  81c1dc700000         ADD ECX,0x70dc
100015d6  51                   PUSH ECX
100015d7  ff150c710010         CALL dword ptr [0x1000710c]
100015dd  c3                   RET
compiler_data_100015de:
100015de  db[2] 

; ==== FUNCTION FUN_100015e0 entry=100015e0 sig=undefined __fastcall FUN_100015e0(int param_1)
100015e0  81c1dc700000         ADD ECX,0x70dc
100015e6  51                   PUSH ECX
100015e7  ff1510710010         CALL dword ptr [0x10007110]
100015ed  c3                   RET
compiler_data_100015ee:
100015ee  db[2] 

; ==== FUNCTION FUN_100015f0 entry=100015f0 sig=undefined __fastcall FUN_100015f0(int param_1)
100015f0  81c1f4700000         ADD ECX,0x70f4
100015f6  51                   PUSH ECX
100015f7  ff150c710010         CALL dword ptr [0x1000710c]
100015fd  c3                   RET
compiler_data_100015fe:
100015fe  db[2] 

; ==== FUNCTION FUN_10001600 entry=10001600 sig=undefined __fastcall FUN_10001600(int param_1)
10001600  81c1f4700000         ADD ECX,0x70f4
10001606  51                   PUSH ECX
10001607  ff1510710010         CALL dword ptr [0x10007110]
1000160d  c3                   RET
compiler_data_1000160e:
1000160e  db[2] 

; ==== FUNCTION FUN_10001610 entry=10001610 sig=undefined __stdcall FUN_10001610(void * param_1)
10001610  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001614  e8d7030000           CALL 0x100019f0
10001619  c20400               RET 0x4
compiler_data_1000161c:
1000161c  db[4] 

; ==== FUNCTION FUN_10001620 entry=10001620 sig=undefined4 __thiscall FUN_10001620(void * this, short * param_1, undefined4 param_2, int * param_3, int param_4)
10001620  56                   PUSH ESI
10001621  33c0                 XOR EAX,EAX
10001623  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001627  57                   PUSH EDI
10001628  8bb938710000         MOV EDI,dword ptr [ECX + 0x7138]
1000162e  8906                 MOV dword ptr [ESI],EAX
10001630  894604               MOV dword ptr [ESI + 0x4],EAX
10001633  83ff02               CMP EDI,0x2
10001636  894608               MOV dword ptr [ESI + 0x8],EAX
10001639  89460c               MOV dword ptr [ESI + 0xc],EAX
1000163c  66893e               MOV word ptr [ESI],DI
1000163f  740a                 JZ 0x1000164b
10001641  83ff06               CMP EDI,0x6
10001644  7424                 JZ 0x1000166a
10001646  5f                   POP EDI
10001647  5e                   POP ESI
10001648  c21400               RET 0x14
1000164b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000164f  50                   PUSH EAX
10001650  e87f440000           CALL 0x10005ad4
10001655  66894602             MOV word ptr [ESI + 0x2],AX
10001659  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000165d  85c0                 TEST EAX,EAX
1000165f  7432                 JZ 0x10001693
10001661  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10001668  eb25                 JMP 0x1000168f
1000166a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000166e  50                   PUSH EAX
1000166f  e860440000           CALL 0x10005ad4
10001674  6689460c             MOV word ptr [ESI + 0xc],AX
10001678  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000167c  85c0                 TEST EAX,EAX
1000167e  7413                 JZ 0x10001693
10001680  8d4e06               LEA ECX,[ESI + 0x6]
10001683  c701ffffffff         MOV dword ptr [ECX],0xffffffff
10001689  66c74104ffff         MOV word ptr [ECX + 0x4],0xffff
1000168f  85c0                 TEST EAX,EAX
10001691  7525                 JNZ 0x100016b8
10001693  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001697  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000169b  51                   PUSH ECX
1000169c  50                   PUSH EAX
1000169d  56                   PUSH ESI
1000169e  c70010000000         MOV dword ptr [EAX],0x10
100016a4  57                   PUSH EDI
100016a5  e856400000           CALL 0x10005700
100016aa  83c410               ADD ESP,0x10
100016ad  85c0                 TEST EAX,EAX
100016af  7407                 JZ 0x100016b8
100016b1  33c0                 XOR EAX,EAX
100016b3  5f                   POP EDI
100016b4  5e                   POP ESI
100016b5  c21400               RET 0x14
100016b8  b801000000           MOV EAX,0x1
100016bd  5f                   POP EDI
100016be  5e                   POP ESI
100016bf  c21400               RET 0x14
compiler_data_100016c2:
100016c2  db[14] 

; ==== FUNCTION FUN_100016d0 entry=100016d0 sig=undefined4 __fastcall FUN_100016d0(void * param_1)
100016d0  81ec18080000         SUB ESP,0x818
100016d6  8d442408             LEA EAX,[ESP + 0x8]
100016da  53                   PUSH EBX
100016db  56                   PUSH ESI
100016dc  57                   PUSH EDI
100016dd  55                   PUSH EBP
100016de  8bf1                 MOV ESI,ECX
100016e0  33c9                 XOR ECX,ECX
100016e2  8b9638710000         MOV EDX,dword ptr [ESI + 0x7138]
100016e8  8908                 MOV dword ptr [EAX],ECX
100016ea  394e2c               CMP dword ptr [ESI + 0x2c],ECX
100016ed  894804               MOV dword ptr [EAX + 0x4],ECX
100016f0  894808               MOV dword ptr [EAX + 0x8],ECX
100016f3  89480c               MOV dword ptr [EAX + 0xc],ECX
100016f6  6689542418           MOV word ptr [ESP + 0x18],DX
100016fb  7516                 JNZ 0x10001713
100016fd  66398e8c710000       CMP word ptr [ESI + 0x718c],CX
10001704  750d                 JNZ 0x10001713
10001706  33c0                 XOR EAX,EAX
10001708  5d                   POP EBP
10001709  5f                   POP EDI
1000170a  5e                   POP ESI
1000170b  5b                   POP EBX
1000170c  81c418080000         ADD ESP,0x818
10001712  c3                   RET
10001713  6a0f                 PUSH 0xf
10001715  ff151c710010         CALL dword ptr [0x1000711c]
1000171b  50                   PUSH EAX
1000171c  ff1518710010         CALL dword ptr [0x10007118]
10001722  668b8e8c710000       MOV CX,word ptr [ESI + 0x718c]
10001729  6685c9               TEST CX,CX
1000172c  0f8450010000         JZ 0x10001882
10001732  6a00                 PUSH 0x0
10001734  8d86a4710000         LEA EAX,[ESI + 0x71a4]
1000173a  8d54241c             LEA EDX,[ESP + 0x1c]
1000173e  50                   PUSH EAX
1000173f  51                   PUSH ECX
10001740  8d4c241c             LEA ECX,[ESP + 0x1c]
10001744  51                   PUSH ECX
10001745  52                   PUSH EDX
10001746  8bce                 MOV ECX,ESI
10001748  e8d3feffff           CALL 0x10001620
1000174d  85c0                 TEST EAX,EAX
1000174f  0f8416010000         JZ 0x1000186b
10001755  c786b071000001000000 MOV dword ptr [ESI + 0x71b0],0x1
1000175f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10001762  50                   PUSH EAX
10001763  ff1514710010         CALL dword ptr [0x10007114]
10001769  83be8071000000       CMP dword ptr [ESI + 0x7180],0x0
10001770  0f85be000000         JNZ 0x10001834
10001776  bf00080000           MOV EDI,0x800
1000177b  bb4b797261           MOV EBX,0x6172794b
10001780  bd48616c6c           MOV EBP,0x6c6c6148
10001785  8d442414             LEA EAX,[ESP + 0x14]
10001789  8d4c2428             LEA ECX,[ESP + 0x28]
1000178d  8d542410             LEA EDX,[ESP + 0x10]
10001791  50                   PUSH EAX
10001792  8d44241c             LEA EAX,[ESP + 0x1c]
10001796  51                   PUSH ECX
10001797  52                   PUSH EDX
10001798  8b8ea4710000         MOV ECX,dword ptr [ESI + 0x71a4]
1000179e  897c2420             MOV dword ptr [ESP + 0x20],EDI
100017a2  50                   PUSH EAX
100017a3  51                   PUSH ECX
100017a4  e8a7400000           CALL 0x10005850
100017a9  83c414               ADD ESP,0x14
100017ac  85c0                 TEST EAX,EAX
100017ae  7577                 JNZ 0x10001827
100017b0  395c2428             CMP dword ptr [ESP + 0x28],EBX
100017b4  752f                 JNZ 0x100017e5
100017b6  396c242c             CMP dword ptr [ESP + 0x2c],EBP
100017ba  7529                 JNZ 0x100017e5
100017bc  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100017c0  8bce                 MOV ECX,ESI
100017c2  50                   PUSH EAX
100017c3  e888f9ffff           CALL 0x10001150
100017c8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100017cc  8d4c2418             LEA ECX,[ESP + 0x18]
100017d0  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100017d4  50                   PUSH EAX
100017d5  8d44242c             LEA EAX,[ESP + 0x2c]
100017d9  51                   PUSH ECX
100017da  52                   PUSH EDX
100017db  8bce                 MOV ECX,ESI
100017dd  50                   PUSH EAX
100017de  e8ad320000           CALL 0x10004a90
100017e3  eb42                 JMP 0x10001827
100017e5  66817c24284148       CMP word ptr [ESP + 0x28],0x4841
100017ec  7412                 JZ 0x10001800
100017ee  66817c24284b48       CMP word ptr [ESP + 0x28],0x484b
100017f5  7409                 JZ 0x10001800
100017f7  66817c24284a48       CMP word ptr [ESP + 0x28],0x484a
100017fe  7527                 JNZ 0x10001827
10001800  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001804  8bce                 MOV ECX,ESI
10001806  50                   PUSH EAX
10001807  e844f9ffff           CALL 0x10001150
1000180c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001810  8d4c2418             LEA ECX,[ESP + 0x18]
10001814  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001818  50                   PUSH EAX
10001819  8d44242c             LEA EAX,[ESP + 0x2c]
1000181d  51                   PUSH ECX
1000181e  52                   PUSH EDX
1000181f  8bce                 MOV ECX,ESI
10001821  50                   PUSH EAX
10001822  e879220000           CALL 0x10003aa0
10001827  83be8071000000       CMP dword ptr [ESI + 0x7180],0x0
1000182e  0f8451ffffff         JZ 0x10001785
10001834  8bce                 MOV ECX,ESI
10001836  e8b5fdffff           CALL 0x100015f0
1000183b  83bea4710000ff       CMP dword ptr [ESI + 0x71a4],-0x1
10001842  7411                 JZ 0x10001855
10001844  6a02                 PUSH 0x2
10001846  8b86a4710000         MOV EAX,dword ptr [ESI + 0x71a4]
1000184c  50                   PUSH EAX
1000184d  e83e3e0000           CALL 0x10005690
10001852  83c408               ADD ESP,0x8
10001855  c786a4710000ffffffff MOV dword ptr [ESI + 0x71a4],0xffffffff
1000185f  8bce                 MOV ECX,ESI
10001861  e89afdffff           CALL 0x10001600
10001866  e96a010000           JMP 0x100019d5
1000186b  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000186e  50                   PUSH EAX
1000186f  ff1514710010         CALL dword ptr [0x10007114]
10001875  33c0                 XOR EAX,EAX
10001877  5d                   POP EBP
10001878  5f                   POP EDI
10001879  5e                   POP ESI
1000187a  5b                   POP EBX
1000187b  81c418080000         ADD ESP,0x818
10001881  c3                   RET
10001882  8d86a8710000         LEA EAX,[ESI + 0x71a8]
10001888  8b8e38710000         MOV ECX,dword ptr [ESI + 0x7138]
1000188e  50                   PUSH EAX
1000188f  6a00                 PUSH 0x0
10001891  6a00                 PUSH 0x0
10001893  51                   PUSH ECX
10001894  e8673e0000           CALL 0x10005700
10001899  83c410               ADD ESP,0x10
1000189c  85c0                 TEST EAX,EAX
1000189e  7417                 JZ 0x100018b7
100018a0  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100018a3  50                   PUSH EAX
100018a4  ff1514710010         CALL dword ptr [0x10007114]
100018aa  33c0                 XOR EAX,EAX
100018ac  5d                   POP EBP
100018ad  5f                   POP EDI
100018ae  5e                   POP ESI
100018af  5b                   POP EBX
100018b0  81c418080000         ADD ESP,0x818
100018b6  c3                   RET
100018b7  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100018ba  bf10000000           MOV EDI,0x10
100018bf  c786ac71000001000000 MOV dword ptr [ESI + 0x71ac],0x1
100018c9  50                   PUSH EAX
100018ca  ff1514710010         CALL dword ptr [0x10007114]
100018d0  8d442410             LEA EAX,[ESP + 0x10]
100018d4  8d4c2418             LEA ECX,[ESP + 0x18]
100018d8  50                   PUSH EAX
100018d9  8b96a8710000         MOV EDX,dword ptr [ESI + 0x71a8]
100018df  897c2414             MOV dword ptr [ESP + 0x14],EDI
100018e3  51                   PUSH ECX
100018e4  52                   PUSH EDX
100018e5  e8f0410000           CALL 0x10005ada
100018ea  837e3000             CMP dword ptr [ESI + 0x30],0x0
100018ee  0f84af000000         JZ 0x100019a3
100018f4  bb00080000           MOV EBX,0x800
100018f9  bd4b797261           MOV EBP,0x6172794b
100018fe  8d442414             LEA EAX,[ESP + 0x14]
10001902  8d4c2428             LEA ECX,[ESP + 0x28]
10001906  8d542410             LEA EDX,[ESP + 0x10]
1000190a  50                   PUSH EAX
1000190b  8d44241c             LEA EAX,[ESP + 0x1c]
1000190f  51                   PUSH ECX
10001910  52                   PUSH EDX
10001911  8b8ea8710000         MOV ECX,dword ptr [ESI + 0x71a8]
10001917  895c2420             MOV dword ptr [ESP + 0x20],EBX
1000191b  50                   PUSH EAX
1000191c  897c2420             MOV dword ptr [ESP + 0x20],EDI
10001920  51                   PUSH ECX
10001921  e82a3f0000           CALL 0x10005850
10001926  83c414               ADD ESP,0x14
10001929  85c0                 TEST EAX,EAX
1000192b  756c                 JNZ 0x10001999
1000192d  396c2428             CMP dword ptr [ESP + 0x28],EBP
10001931  7533                 JNZ 0x10001966
10001933  817c242c48616c6c     CMP dword ptr [ESP + 0x2c],0x6c6c6148
1000193b  7529                 JNZ 0x10001966
1000193d  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001941  8bce                 MOV ECX,ESI
10001943  50                   PUSH EAX
10001944  e807f8ffff           CALL 0x10001150
10001949  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000194d  8d4c2418             LEA ECX,[ESP + 0x18]
10001951  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001955  50                   PUSH EAX
10001956  8d44242c             LEA EAX,[ESP + 0x2c]
1000195a  51                   PUSH ECX
1000195b  52                   PUSH EDX
1000195c  8bce                 MOV ECX,ESI
1000195e  50                   PUSH EAX
1000195f  e82c310000           CALL 0x10004a90
10001964  eb33                 JMP 0x10001999
10001966  66817c24284b48       CMP word ptr [ESP + 0x28],0x484b
1000196d  752a                 JNZ 0x10001999
1000196f  66837c24326c         CMP word ptr [ESP + 0x32],0x6c
10001975  7522                 JNZ 0x10001999
10001977  837c243426           CMP dword ptr [ESP + 0x34],0x26
1000197c  751b                 JNZ 0x10001999
1000197e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001982  8d4c2418             LEA ECX,[ESP + 0x18]
10001986  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000198a  50                   PUSH EAX
1000198b  8d44242c             LEA EAX,[ESP + 0x2c]
1000198f  51                   PUSH ECX
10001990  52                   PUSH EDX
10001991  8bce                 MOV ECX,ESI
10001993  50                   PUSH EAX
10001994  e807210000           CALL 0x10003aa0
10001999  837e3000             CMP dword ptr [ESI + 0x30],0x0
1000199d  0f855bffffff         JNZ 0x100018fe
100019a3  8bce                 MOV ECX,ESI
100019a5  e806fcffff           CALL 0x100015b0
100019aa  83bea8710000ff       CMP dword ptr [ESI + 0x71a8],-0x1
100019b1  7411                 JZ 0x100019c4
100019b3  6a02                 PUSH 0x2
100019b5  8b86a8710000         MOV EAX,dword ptr [ESI + 0x71a8]
100019bb  50                   PUSH EAX
100019bc  e8cf3c0000           CALL 0x10005690
100019c1  83c408               ADD ESP,0x8
100019c4  c786a8710000ffffffff MOV dword ptr [ESI + 0x71a8],0xffffffff
100019ce  8bce                 MOV ECX,ESI
100019d0  e8ebfbffff           CALL 0x100015c0
100019d5  33c0                 XOR EAX,EAX
100019d7  5d                   POP EBP
100019d8  5f                   POP EDI
100019d9  5e                   POP ESI
100019da  5b                   POP EBX
100019db  81c418080000         ADD ESP,0x818
100019e1  c3                   RET
compiler_data_100019e2:
100019e2  db[14] 

; ==== FUNCTION FUN_100019f0 entry=100019f0 sig=undefined4 __fastcall FUN_100019f0(void * param_1)
100019f0  81ec20080000         SUB ESP,0x820
100019f6  53                   PUSH EBX
100019f7  56                   PUSH ESI
100019f8  57                   PUSH EDI
100019f9  8bf1                 MOV ESI,ECX
100019fb  55                   PUSH EBP
100019fc  33ff                 XOR EDI,EDI
100019fe  8d442420             LEA EAX,[ESP + 0x20]
10001a02  897c2418             MOV dword ptr [ESP + 0x18],EDI
10001a06  8b8e38710000         MOV ECX,dword ptr [ESI + 0x7138]
10001a0c  897e08               MOV dword ptr [ESI + 0x8],EDI
10001a0f  57                   PUSH EDI
10001a10  8d96a0710000         LEA EDX,[ESI + 0x71a0]
10001a16  52                   PUSH EDX
10001a17  8938                 MOV dword ptr [EAX],EDI
10001a19  6853220000           PUSH 0x2253
10001a1e  897804               MOV dword ptr [EAX + 0x4],EDI
10001a21  897808               MOV dword ptr [EAX + 0x8],EDI
10001a24  89780c               MOV dword ptr [EAX + 0xc],EDI
10001a27  8d44241c             LEA EAX,[ESP + 0x1c]
10001a2b  66894c242c           MOV word ptr [ESP + 0x2c],CX
10001a30  50                   PUSH EAX
10001a31  8d4c2430             LEA ECX,[ESP + 0x30]
10001a35  51                   PUSH ECX
10001a36  8bce                 MOV ECX,ESI
10001a38  e8e3fbffff           CALL 0x10001620
10001a3d  85c0                 TEST EAX,EAX
10001a3f  751d                 JNZ 0x10001a5e
10001a41  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10001a44  89be84710000         MOV dword ptr [ESI + 0x7184],EDI
10001a4a  c744241805400080     MOV dword ptr [ESP + 0x18],0x80004005
10001a52  50                   PUSH EAX
10001a53  ff1514710010         CALL dword ptr [0x10007114]
10001a59  e9da010000           JMP 0x10001c38
10001a5e  6a0f                 PUSH 0xf
10001a60  ff151c710010         CALL dword ptr [0x1000711c]
10001a66  50                   PUSH EAX
10001a67  ff1518710010         CALL dword ptr [0x10007118]
10001a6d  8d44241c             LEA EAX,[ESP + 0x1c]
10001a71  8d8e40710000         LEA ECX,[ESI + 0x7140]
10001a77  c7863c71000010000000 MOV dword ptr [ESI + 0x713c],0x10
10001a81  c744241c40000000     MOV dword ptr [ESP + 0x1c],0x40
10001a89  50                   PUSH EAX
10001a8a  51                   PUSH ECX
10001a8b  33ff                 XOR EDI,EDI
10001a8d  ff1524710010         CALL dword ptr [0x10007124]
10001a93  8b8e3c710000         MOV ECX,dword ptr [ESI + 0x713c]
10001a99  8d9644700000         LEA EDX,[ESI + 0x7044]
10001a9f  33c0                 XOR EAX,EAX
10001aa1  894c2410             MOV dword ptr [ESP + 0x10],ECX
10001aa5  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001aac  33c9                 XOR ECX,ECX
10001aae  8a0c10               MOV CL,byte ptr [EAX + EDX*0x1]
10001ab1  40                   INC EAX
10001ab2  03f9                 ADD EDI,ECX
10001ab4  83f87c               CMP EAX,0x7c
10001ab7  72f3                 JC 0x10001aac
10001ab9  ff1520710010         CALL dword ptr [0x10007120]
10001abf  8bd8                 MOV EBX,EAX
10001ac1  b94b000000           MOV ECX,0x4b
10001ac6  8bc7                 MOV EAX,EDI
10001ac8  2bd2                 SUB EDX,EDX
10001aca  f7f1                 DIV ECX
10001acc  8bc3                 MOV EAX,EBX
10001ace  8d6a01               LEA EBP,[EDX + 0x1]
10001ad1  2bd2                 SUB EDX,EDX
10001ad3  f7f1                 DIV ECX
10001ad5  6642                 INC DX
10001ad7  b9eb000000           MOV ECX,0xeb
10001adc  660fafea             IMUL BP,DX
10001ae0  6681c5d007           ADD BP,0x7d0
10001ae5  8bc7                 MOV EAX,EDI
10001ae7  6689ae8c710000       MOV word ptr [ESI + 0x718c],BP
10001aee  2bd2                 SUB EDX,EDX
10001af0  f7f1                 DIV ECX
10001af2  bfeb000000           MOV EDI,0xeb
10001af7  8bc3                 MOV EAX,EBX
10001af9  8d4a01               LEA ECX,[EDX + 0x1]
10001afc  6a01                 PUSH 0x1
10001afe  2bd2                 SUB EDX,EDX
10001b00  6a00                 PUSH 0x0
10001b02  f7f7                 DIV EDI
10001b04  6642                 INC DX
10001b06  55                   PUSH EBP
10001b07  6a00                 PUSH 0x0
10001b09  8d86cc710000         LEA EAX,[ESI + 0x71cc]
10001b0f  660fafca             IMUL CX,DX
10001b13  66898e8e710000       MOV word ptr [ESI + 0x718e],CX
10001b1a  50                   PUSH EAX
10001b1b  8bce                 MOV ECX,ESI
10001b1d  e8fefaffff           CALL 0x10001620
10001b22  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
10001b25  51                   PUSH ECX
10001b26  ff1514710010         CALL dword ptr [0x10007114]
10001b2c  83be8071000000       CMP dword ptr [ESI + 0x7180],0x0
10001b33  0f85ff000000         JNZ 0x10001c38
10001b39  bf00080000           MOV EDI,0x800
10001b3e  bb4b797261           MOV EBX,0x6172794b
10001b43  bd48616c6c           MOV EBP,0x6c6c6148
10001b48  8d442414             LEA EAX,[ESP + 0x14]
10001b4c  8d4c2430             LEA ECX,[ESP + 0x30]
10001b50  8d542410             LEA EDX,[ESP + 0x10]
10001b54  50                   PUSH EAX
10001b55  8d442424             LEA EAX,[ESP + 0x24]
10001b59  51                   PUSH ECX
10001b5a  52                   PUSH EDX
10001b5b  8b8ea0710000         MOV ECX,dword ptr [ESI + 0x71a0]
10001b61  897c2420             MOV dword ptr [ESP + 0x20],EDI
10001b65  50                   PUSH EAX
10001b66  51                   PUSH ECX
10001b67  e8e43c0000           CALL 0x10005850
10001b6c  83c414               ADD ESP,0x14
10001b6f  85c0                 TEST EAX,EAX
10001b71  757c                 JNZ 0x10001bef
10001b73  395c2430             CMP dword ptr [ESP + 0x30],EBX
10001b77  7532                 JNZ 0x10001bab
10001b79  396c2434             CMP dword ptr [ESP + 0x34],EBP
10001b7d  752c                 JNZ 0x10001bab
10001b7f  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10001b83  8bce                 MOV ECX,ESI
10001b85  50                   PUSH EAX
10001b86  e8c5f5ffff           CALL 0x10001150
10001b8b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001b8f  8d4c2420             LEA ECX,[ESP + 0x20]
10001b93  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001b97  50                   PUSH EAX
10001b98  8d442434             LEA EAX,[ESP + 0x34]
10001b9c  51                   PUSH ECX
10001b9d  52                   PUSH EDX
10001b9e  8bce                 MOV ECX,ESI
10001ba0  50                   PUSH EAX
10001ba1  e8ea2e0000           CALL 0x10004a90
10001ba6  e980000000           JMP 0x10001c2b
10001bab  66817c24304148       CMP word ptr [ESP + 0x30],0x4841
10001bb2  7412                 JZ 0x10001bc6
10001bb4  66817c24304b48       CMP word ptr [ESP + 0x30],0x484b
10001bbb  7409                 JZ 0x10001bc6
10001bbd  66817c24304a48       CMP word ptr [ESP + 0x30],0x484a
10001bc4  7565                 JNZ 0x10001c2b
10001bc6  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10001bca  8bce                 MOV ECX,ESI
10001bcc  50                   PUSH EAX
10001bcd  e87ef5ffff           CALL 0x10001150
10001bd2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001bd6  8d4c2420             LEA ECX,[ESP + 0x20]
10001bda  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001bde  50                   PUSH EAX
10001bdf  8d442434             LEA EAX,[ESP + 0x34]
10001be3  51                   PUSH ECX
10001be4  52                   PUSH EDX
10001be5  8bce                 MOV ECX,ESI
10001be7  50                   PUSH EAX
10001be8  e8b31e0000           CALL 0x10003aa0
10001bed  eb3c                 JMP 0x10001c2b
10001bef  c7868071000001000000 MOV dword ptr [ESI + 0x7180],0x1
10001bf9  8bce                 MOV ECX,ESI
10001bfb  e8f0f9ffff           CALL 0x100015f0
10001c00  83bea0710000ff       CMP dword ptr [ESI + 0x71a0],-0x1
10001c07  7511                 JNZ 0x10001c1a
10001c09  6a02                 PUSH 0x2
10001c0b  8b86a0710000         MOV EAX,dword ptr [ESI + 0x71a0]
10001c11  50                   PUSH EAX
10001c12  e8793a0000           CALL 0x10005690
10001c17  83c408               ADD ESP,0x8
10001c1a  c786a0710000ffffffff MOV dword ptr [ESI + 0x71a0],0xffffffff
10001c24  8bce                 MOV ECX,ESI
10001c26  e8d5f9ffff           CALL 0x10001600
10001c2b  83be8071000000       CMP dword ptr [ESI + 0x7180],0x0
10001c32  0f8410ffffff         JZ 0x10001b48
10001c38  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001c3c  5d                   POP EBP
10001c3d  5f                   POP EDI
10001c3e  5e                   POP ESI
10001c3f  5b                   POP EBX
10001c40  81c420080000         ADD ESP,0x820
10001c46  c3                   RET
compiler_data_10001c47:
10001c47  db[9] 

; ==== FUNCTION FUN_10001c50 entry=10001c50 sig=undefined4 __stdcall FUN_10001c50(void * param_1, undefined4 * param_2)
10001c50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001c54  56                   PUSH ESI
10001c55  57                   PUSH EDI
10001c56  b907000000           MOV ECX,0x7
10001c5b  8db00c710000         LEA ESI,[EAX + 0x710c]
10001c61  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10001c65  f3a5                 MOVSD.REP ES:EDI,ESI
10001c67  83b82471000000       CMP dword ptr [EAX + 0x7124],0x0
10001c6e  7507                 JNZ 0x10001c77
10001c70  8bc8                 MOV ECX,EAX
10001c72  e849290000           CALL 0x100045c0
10001c77  33c0                 XOR EAX,EAX
10001c79  5f                   POP EDI
10001c7a  5e                   POP ESI
10001c7b  c20800               RET 0x8
compiler_data_10001c7e:
10001c7e  db[2] 

; ==== FUNCTION FUN_10001c80 entry=10001c80 sig=uint __stdcall FUN_10001c80(void * param_1, undefined4 * param_2)
10001c80  81ec9c000000         SUB ESP,0x9c
10001c86  53                   PUSH EBX
10001c87  56                   PUSH ESI
10001c88  8b9c24a8000000       MOV EBX,dword ptr [ESP + 0xa8]
10001c8f  57                   PUSH EDI
10001c90  55                   PUSH EBP
10001c91  83bb9871000000       CMP dword ptr [EBX + 0x7198],0x0
10001c98  0f8488000000         JZ 0x10001d26
10001c9e  6a00                 PUSH 0x0
10001ca0  8b2d18710010         MOV EBP,dword ptr [0x10007118]
10001ca6  c7433000000000       MOV dword ptr [EBX + 0x30],0x0
10001cad  8b8398710000         MOV EAX,dword ptr [EBX + 0x7198]
10001cb3  50                   PUSH EAX
10001cb4  ffd5                 CALL EBP
10001cb6  8bcb                 MOV ECX,EBX
10001cb8  e8f3f8ffff           CALL 0x100015b0
10001cbd  83bba871000000       CMP dword ptr [EBX + 0x71a8],0x0
10001cc4  7411                 JZ 0x10001cd7
10001cc6  6a02                 PUSH 0x2
10001cc8  8b83a8710000         MOV EAX,dword ptr [EBX + 0x71a8]
10001cce  50                   PUSH EAX
10001ccf  e8bc390000           CALL 0x10005690
10001cd4  83c408               ADD ESP,0x8
10001cd7  c783a8710000ffffffff MOV dword ptr [EBX + 0x71a8],0xffffffff
10001ce1  8bcb                 MOV ECX,EBX
10001ce3  e8d8f8ffff           CALL 0x100015c0
10001ce8  68a00f0000           PUSH 0xfa0
10001ced  8b8398710000         MOV EAX,dword ptr [EBX + 0x7198]
10001cf3  50                   PUSH EAX
10001cf4  ff152c710010         CALL dword ptr [0x1000712c]
10001cfa  3d02010000           CMP EAX,0x102
10001cff  7511                 JNZ 0x10001d12
10001d01  6a00                 PUSH 0x0
10001d03  8b8398710000         MOV EAX,dword ptr [EBX + 0x7198]
10001d09  50                   PUSH EAX
10001d0a  8b2d34710010         MOV EBP,dword ptr [0x10007134]
10001d10  ffd5                 CALL EBP
10001d12  c783ac71000000000000 MOV dword ptr [EBX + 0x71ac],0x0
10001d1c  c7839871000000000000 MOV dword ptr [EBX + 0x7198],0x0
10001d26  8bb424b4000000       MOV ESI,dword ptr [ESP + 0xb4]
10001d2d  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10001d30  a802                 TEST AL,0x2
10001d32  0f84e7000000         JZ 0x10001e1f
10001d38  33ed                 XOR EBP,EBP
10001d3a  39ab84710000         CMP dword ptr [EBX + 0x7184],EBP
10001d40  0f85cf000000         JNZ 0x10001e15
10001d46  39abe0710000         CMP dword ptr [EBX + 0x71e0],EBP
10001d4c  0f85c3000000         JNZ 0x10001e15
10001d52  6800100000           PUSH 0x1000
10001d57  8dbb44700000         LEA EDI,[EBX + 0x7044]
10001d5d  55                   PUSH EBP
10001d5e  ff1548710010         CALL dword ptr [0x10007148]
10001d64  b91f000000           MOV ECX,0x1f
10001d69  8983e0710000         MOV dword ptr [EBX + 0x71e0],EAX
10001d6f  89abe4710000         MOV dword ptr [EBX + 0x71e4],EBP
10001d75  f3a5                 MOVSD.REP ES:EDI,ESI
10001d77  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10001d7a  89ab60700000         MOV dword ptr [EBX + 0x7060],EBP
10001d80  50                   PUSH EAX
10001d81  89ab98700000         MOV dword ptr [EBX + 0x7098],EBP
10001d87  89abac700000         MOV dword ptr [EBX + 0x70ac],EBP
10001d8d  ff1528710010         CALL dword ptr [0x10007128]
10001d93  8d8388710000         LEA EAX,[EBX + 0x7188]
10001d99  8b3d30710010         MOV EDI,dword ptr [0x10007130]
10001d9f  50                   PUSH EAX
10001da0  55                   PUSH EBP
10001da1  53                   PUSH EBX
10001da2  6810160010           PUSH 0x10001610
10001da7  55                   PUSH EBP
10001da8  55                   PUSH EBP
10001da9  ffd7                 CALL EDI
10001dab  898384710000         MOV dword ptr [EBX + 0x7184],EAX
10001db1  3bc5                 CMP EAX,EBP
10001db3  750a                 JNZ 0x10001dbf
10001db5  b805400080           MOV EAX,0x80004005
10001dba  e90c020000           JMP 0x10001fcb
10001dbf  8b7310               MOV ESI,dword ptr [EBX + 0x10]
10001dc2  6aff                 PUSH -0x1
10001dc4  56                   PUSH ESI
10001dc5  ff152c710010         CALL dword ptr [0x1000712c]
10001dcb  3d02010000           CMP EAX,0x102
10001dd0  750a                 JNZ 0x10001ddc
10001dd2  b805400080           MOV EAX,0x80004005
10001dd7  e9ef010000           JMP 0x10001fcb
10001ddc  56                   PUSH ESI
10001ddd  ff1528710010         CALL dword ptr [0x10007128]
10001de3  837b0801             CMP dword ptr [EBX + 0x8],0x1
10001de7  740a                 JZ 0x10001df3
10001de9  b805400080           MOV EAX,0x80004005
10001dee  e9d8010000           JMP 0x10001fcb
10001df3  8d8394710000         LEA EAX,[EBX + 0x7194]
10001df9  50                   PUSH EAX
10001dfa  6a00                 PUSH 0x0
10001dfc  53                   PUSH EBX
10001dfd  6860130010           PUSH 0x10001360
10001e02  6a00                 PUSH 0x0
10001e04  6a00                 PUSH 0x0
10001e06  ffd7                 CALL EDI
10001e08  898390710000         MOV dword ptr [EBX + 0x7190],EAX
10001e0e  33c0                 XOR EAX,EAX
10001e10  e9b6010000           JMP 0x10001fcb
10001e15  b805400080           MOV EAX,0x80004005
10001e1a  e9ac010000           JMP 0x10001fcb
10001e1f  a801                 TEST AL,0x1
10001e21  0f849f010000         JZ 0x10001fc6
10001e27  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001e2a  8bcb                 MOV ECX,EBX
10001e2c  50                   PUSH EAX
10001e2d  e82e2b0000           CALL 0x10004960
10001e32  85c0                 TEST EAX,EAX
10001e34  0f8485010000         JZ 0x10001fbf
10001e3a  837b0800             CMP dword ptr [EBX + 0x8],0x0
10001e3e  0f8574010000         JNZ 0x10001fb8
10001e44  6683bb8c71000000     CMP word ptr [EBX + 0x718c],0x0
10001e4c  0f8466010000         JZ 0x10001fb8
10001e52  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10001e55  50                   PUSH EAX
10001e56  ff1528710010         CALL dword ptr [0x10007128]
10001e5c  8d8394710000         LEA EAX,[EBX + 0x7194]
10001e62  50                   PUSH EAX
10001e63  6a00                 PUSH 0x0
10001e65  53                   PUSH EBX
10001e66  6860130010           PUSH 0x10001360
10001e6b  6a00                 PUSH 0x0
10001e6d  6a00                 PUSH 0x0
10001e6f  ff1530710010         CALL dword ptr [0x10007130]
10001e75  6828230000           PUSH 0x2328
10001e7a  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
10001e7d  51                   PUSH ECX
10001e7e  898390710000         MOV dword ptr [EBX + 0x7190],EAX
10001e84  ff152c710010         CALL dword ptr [0x1000712c]
10001e8a  3d02010000           CMP EAX,0x102
10001e8f  750a                 JNZ 0x10001e9b
10001e91  b805400080           MOV EAX,0x80004005
10001e96  e930010000           JMP 0x10001fcb
10001e9b  c74424144b797261     MOV dword ptr [ESP + 0x14],0x6172794b
10001ea3  c744241848616c6c     MOV dword ptr [ESP + 0x18],0x6c6c6148
10001eab  8bcb                 MOV ECX,EBX
10001ead  e86ef2ffff           CALL 0x10001120
10001eb2  668944241c           MOV word ptr [ESP + 0x1c],AX
10001eb7  8d7c2424             LEA EDI,[ESP + 0x24]
10001ebb  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
10001ec3  b91f000000           MOV ECX,0x1f
10001ec8  f3a5                 MOVSD.REP ES:EDI,ESI
10001eca  668b838c710000       MOV AX,word ptr [EBX + 0x718c]
10001ed1  8b8be8710000         MOV ECX,dword ptr [EBX + 0x71e8]
10001ed7  66898424a4000000     MOV word ptr [ESP + 0xa4],AX
10001edf  8b5310               MOV EDX,dword ptr [EBX + 0x10]
10001ee2  b801000000           MOV EAX,0x1
10001ee7  52                   PUSH EDX
10001ee8  66898424aa000000     MOV word ptr [ESP + 0xaa],AX
10001ef0  898c24a4000000       MOV dword ptr [ESP + 0xa4],ECX
10001ef7  c744241496000000     MOV dword ptr [ESP + 0x14],0x96
10001eff  66898424ac000000     MOV word ptr [ESP + 0xac],AX
10001f07  ff1528710010         CALL dword ptr [0x10007128]
10001f0d  8d4c2410             LEA ECX,[ESP + 0x10]
10001f11  8d542414             LEA EDX,[ESP + 0x14]
10001f15  51                   PUSH ECX
10001f16  8b83c8710000         MOV EAX,dword ptr [EBX + 0x71c8]
10001f1c  52                   PUSH EDX
10001f1d  8d8bb8710000         LEA ECX,[EBX + 0x71b8]
10001f23  50                   PUSH EAX
10001f24  8b93a4710000         MOV EDX,dword ptr [EBX + 0x71a4]
10001f2a  51                   PUSH ECX
10001f2b  52                   PUSH EDX
10001f2c  e85f390000           CALL 0x10005890
10001f31  83c414               ADD ESP,0x14
10001f34  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
10001f37  6828230000           PUSH 0x2328
10001f3c  51                   PUSH ECX
10001f3d  ff152c710010         CALL dword ptr [0x1000712c]
10001f43  8bcb                 MOV ECX,EBX
10001f45  e866f6ffff           CALL 0x100015b0
10001f4a  83bb2c71000000       CMP dword ptr [EBX + 0x712c],0x0
10001f51  7451                 JZ 0x10001fa4
10001f53  8bb330710000         MOV ESI,dword ptr [EBX + 0x7130]
10001f59  85f6                 TEST ESI,ESI
10001f5b  741a                 JZ 0x10001f77
10001f5d  8bab2c710000         MOV EBP,dword ptr [EBX + 0x712c]
10001f63  8b3df4700010         MOV EDI,dword ptr [0x100070f4]
10001f69  8b4500               MOV EAX,dword ptr [EBP]
10001f6c  83c504               ADD EBP,0x4
10001f6f  50                   PUSH EAX
10001f70  ffd7                 CALL EDI
10001f72  4e                   DEC ESI
10001f73  75f4                 JNZ 0x10001f69
10001f75  eb06                 JMP 0x10001f7d
10001f77  8b3df4700010         MOV EDI,dword ptr [0x100070f4]
10001f7d  8b832c710000         MOV EAX,dword ptr [EBX + 0x712c]
10001f83  50                   PUSH EAX
10001f84  ffd7                 CALL EDI
10001f86  c7832c71000000000000 MOV dword ptr [EBX + 0x712c],0x0
10001f90  c7833071000000000000 MOV dword ptr [EBX + 0x7130],0x0
10001f9a  c7833471000000000000 MOV dword ptr [EBX + 0x7134],0x0
10001fa4  8bcb                 MOV ECX,EBX
10001fa6  e815f6ffff           CALL 0x100015c0
10001fab  837b0401             CMP dword ptr [EBX + 0x4],0x1
10001faf  1bc0                 SBB EAX,EAX
10001fb1  2505400080           AND EAX,0x80004005
10001fb6  eb13                 JMP 0x10001fcb
10001fb8  b805400080           MOV EAX,0x80004005
10001fbd  eb0c                 JMP 0x10001fcb
10001fbf  b8fa007788           MOV EAX,0x887700fa
10001fc4  eb05                 JMP 0x10001fcb
10001fc6  b801400080           MOV EAX,0x80004001
10001fcb  5d                   POP EBP
10001fcc  5f                   POP EDI
10001fcd  5e                   POP ESI
10001fce  5b                   POP EBX
10001fcf  81c49c000000         ADD ESP,0x9c
10001fd5  c20c00               RET 0xc
compiler_data_10001fd8:
10001fd8  db[8] 

; ==== FUNCTION FUN_10001fe0 entry=10001fe0 sig=uint __fastcall FUN_10001fe0(int param_1)
10001fe0  56                   PUSH ESI
10001fe1  57                   PUSH EDI
10001fe2  8bf1                 MOV ESI,ECX
10001fe4  33ff                 XOR EDI,EDI
10001fe6  e805f6ffff           CALL 0x100015f0
10001feb  8d8694000000         LEA EAX,[ESI + 0x94]
10001ff1  833800               CMP dword ptr [EAX],0x0
10001ff4  741b                 JZ 0x10002011
10001ff6  83c070               ADD EAX,0x70
10001ff9  47                   INC EDI
10001ffa  81ff00010000         CMP EDI,0x100
10002000  72ef                 JC 0x10001ff1
10002002  8bce                 MOV ECX,ESI
10002004  e8f7f5ffff           CALL 0x10001600
10002009  b8ffffffff           MOV EAX,0xffffffff
1000200e  5f                   POP EDI
1000200f  5e                   POP ESI
10002010  c3                   RET
10002011  8bce                 MOV ECX,ESI
10002013  e8e8f5ffff           CALL 0x10001600
10002018  8bc7                 MOV EAX,EDI
1000201a  5f                   POP EDI
1000201b  5e                   POP ESI
1000201c  c3                   RET
compiler_data_1000201d:
1000201d  db[3] 

; ==== FUNCTION FUN_10002020 entry=10002020 sig=undefined __thiscall FUN_10002020(void * this, int param_1, undefined4 * param_2, uint param_3)
10002020  83ec04               SUB ESP,0x4
10002023  894c2400             MOV dword ptr [ESP],ECX
10002027  53                   PUSH EBX
10002028  56                   PUSH ESI
10002029  33db                 XOR EBX,EBX
1000202b  57                   PUSH EDI
1000202c  55                   PUSH EBP
1000202d  e8bef5ffff           CALL 0x100015f0
10002032  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
10002036  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000203a  81c594000000         ADD EBP,0x94
10002040  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10002044  3b5c2418             CMP EBX,dword ptr [ESP + 0x18]
10002048  7424                 JZ 0x1000206e
1000204a  837d0000             CMP dword ptr [EBP],0x0
1000204e  741e                 JZ 0x1000206e
10002050  837d0400             CMP dword ptr [EBP + 0x4],0x0
10002054  7418                 JZ 0x1000206e
10002056  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000205a  7412                 JZ 0x1000206e
1000205c  6a00                 PUSH 0x0
1000205e  8b45ac               MOV EAX,dword ptr [EBP + -0x54]
10002061  6a00                 PUSH 0x0
10002063  50                   PUSH EAX
10002064  57                   PUSH EDI
10002065  56                   PUSH ESI
10002066  e8952f0000           CALL 0x10005000
1000206b  83c414               ADD ESP,0x14
1000206e  83c570               ADD EBP,0x70
10002071  43                   INC EBX
10002072  81fb00010000         CMP EBX,0x100
10002078  7cca                 JL 0x10002044
1000207a  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000207e  e87df5ffff           CALL 0x10001600
10002083  5d                   POP EBP
10002084  5f                   POP EDI
10002085  5e                   POP ESI
10002086  5b                   POP EBX
10002087  83c404               ADD ESP,0x4
1000208a  c20c00               RET 0xc
compiler_data_1000208d:
1000208d  db[3] 

; ==== FUNCTION FUN_10002090 entry=10002090 sig=undefined4 __thiscall FUN_10002090(void * this, undefined4 param_1)
10002090  53                   PUSH EBX
10002091  56                   PUSH ESI
10002092  57                   PUSH EDI
10002093  55                   PUSH EBP
10002094  8bf9                 MOV EDI,ECX
10002096  e855f5ffff           CALL 0x100015f0
1000209b  8b9fe4710000         MOV EBX,dword ptr [EDI + 0x71e4]
100020a1  85db                 TEST EBX,EBX
100020a3  7428                 JZ 0x100020cd
100020a5  8bafe0710000         MOV EBP,dword ptr [EDI + 0x71e0]
100020ab  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100020af  8d442418             LEA EAX,[ESP + 0x18]
100020b3  8b8fa4710000         MOV ECX,dword ptr [EDI + 0x71a4]
100020b9  50                   PUSH EAX
100020ba  56                   PUSH ESI
100020bb  6a10                 PUSH 0x10
100020bd  55                   PUSH EBP
100020be  51                   PUSH ECX
100020bf  83c510               ADD EBP,0x10
100020c2  e8c9370000           CALL 0x10005890
100020c7  83c414               ADD ESP,0x14
100020ca  4b                   DEC EBX
100020cb  75e2                 JNZ 0x100020af
100020cd  8bcf                 MOV ECX,EDI
100020cf  e82cf5ffff           CALL 0x10001600
100020d4  b801000000           MOV EAX,0x1
100020d9  5d                   POP EBP
100020da  5f                   POP EDI
100020db  5e                   POP ESI
100020dc  5b                   POP EBX
100020dd  c20800               RET 0x8

; ==== FUNCTION FUN_100020e0 entry=100020e0 sig=bool __thiscall FUN_100020e0(void * this, int param_1, undefined4 param_2)
100020e0  8d44240c             LEA EAX,[ESP + 0xc]
100020e4  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100020e8  50                   PUSH EAX
100020e9  52                   PUSH EDX
100020ea  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100020ee  6a10                 PUSH 0x10
100020f0  8d14c500000000       LEA EDX,[EAX*0x8 + 0x0]
100020f7  2bd0                 SUB EDX,EAX
100020f9  8b81a4710000         MOV EAX,dword ptr [ECX + 0x71a4]
100020ff  c1e204               SHL EDX,0x4
10002102  03d1                 ADD EDX,ECX
10002104  81c2a0000000         ADD EDX,0xa0
1000210a  52                   PUSH EDX
1000210b  50                   PUSH EAX
1000210c  e87f370000           CALL 0x10005890
10002111  83c414               ADD ESP,0x14
10002114  83f801               CMP EAX,0x1
10002117  1bc0                 SBB EAX,EAX
10002119  f7d8                 NEG EAX
1000211b  c20c00               RET 0xc
compiler_data_1000211e:
1000211e  db[2] 

; ==== FUNCTION FUN_10002120 entry=10002120 sig=bool __thiscall FUN_10002120(void * this, undefined4 param_1)
10002120  8d442408             LEA EAX,[ESP + 0x8]
10002124  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10002128  50                   PUSH EAX
10002129  52                   PUSH EDX
1000212a  6a10                 PUSH 0x10
1000212c  8d81b8710000         LEA EAX,[ECX + 0x71b8]
10002132  50                   PUSH EAX
10002133  8b89a4710000         MOV ECX,dword ptr [ECX + 0x71a4]
10002139  51                   PUSH ECX
1000213a  e851370000           CALL 0x10005890
1000213f  83c414               ADD ESP,0x14
10002142  83f801               CMP EAX,0x1
10002145  1bc0                 SBB EAX,EAX
10002147  f7d8                 NEG EAX
10002149  c20800               RET 0x8
compiler_data_1000214c:
1000214c  db[4] 

; ==== FUNCTION FUN_10002150 entry=10002150 sig=undefined4 __stdcall FUN_10002150(void * param_1, int * param_2, LPCSTR param_3, LPCSTR param_4, undefined4 * param_5, int param_6)
10002150  81ecd8000000         SUB ESP,0xd8
10002156  53                   PUSH EBX
10002157  56                   PUSH ESI
10002158  8b9c24e4000000       MOV EBX,dword ptr [ESP + 0xe4]
1000215f  57                   PUSH EDI
10002160  55                   PUSH EBP
10002161  837b0400             CMP dword ptr [EBX + 0x4],0x0
10002165  7510                 JNZ 0x10002177
10002167  837b0801             CMP dword ptr [EBX + 0x8],0x1
1000216b  740a                 JZ 0x10002177
1000216d  b8aa007788           MOV EAX,0x887700aa
10002172  e935030000           JMP 0x100024ac
10002177  837b2800             CMP dword ptr [EBX + 0x28],0x0
1000217b  7514                 JNZ 0x10002191
1000217d  83bc240001000001     CMP dword ptr [ESP + 0x100],0x1
10002185  750a                 JNZ 0x10002191
10002187  b83c007788           MOV EAX,0x8877003c
1000218c  e91b030000           JMP 0x100024ac
10002191  8b8360700000         MOV EAX,dword ptr [EBX + 0x7060]
10002197  39835c700000         CMP dword ptr [EBX + 0x705c],EAX
1000219d  0f8604030000         JBE 0x100024a7
100021a3  83bb40700000ff       CMP dword ptr [EBX + 0x7040],-0x1
100021aa  740a                 JZ 0x100021b6
100021ac  b805400080           MOV EAX,0x80004005
100021b1  e9f6020000           JMP 0x100024ac
100021b6  83bb2871000000       CMP dword ptr [EBX + 0x7128],0x0
100021bd  740a                 JZ 0x100021c9
100021bf  b805400080           MOV EAX,0x80004005
100021c4  e9e3020000           JMP 0x100024ac
100021c9  6a00                 PUSH 0x0
100021cb  6a00                 PUSH 0x0
100021cd  6a01                 PUSH 0x1
100021cf  6a00                 PUSH 0x0
100021d1  ff15fc700010         CALL dword ptr [0x100070fc]
100021d7  89442410             MOV dword ptr [ESP + 0x10],EAX
100021db  85c0                 TEST EAX,EAX
100021dd  750a                 JNZ 0x100021e9
100021df  b805400080           MOV EAX,0x80004005
100021e4  e9c3020000           JMP 0x100024ac
100021e9  8bcb                 MOV ECX,EBX
100021eb  e800f4ffff           CALL 0x100015f0
100021f0  8bcb                 MOV ECX,EBX
100021f2  e8e9fdffff           CALL 0x10001fe0
100021f7  83f8ff               CMP EAX,-0x1
100021fa  8bf0                 MOV ESI,EAX
100021fc  7511                 JNZ 0x1000220f
100021fe  8bcb                 MOV ECX,EBX
10002200  e8fbf3ffff           CALL 0x10001600
10002205  b805400080           MOV EAX,0x80004005
1000220a  e99d020000           JMP 0x100024ac
1000220f  8b8c2400010000       MOV ECX,dword ptr [ESP + 0x100]
10002216  8b8360700000         MOV EAX,dword ptr [EBX + 0x7060]
1000221c  8b9424f4000000       MOV EDX,dword ptr [ESP + 0xf4]
10002223  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10002227  8d4c2458             LEA ECX,[ESP + 0x58]
1000222b  52                   PUSH EDX
1000222c  89442470             MOV dword ptr [ESP + 0x70],EAX
10002230  51                   PUSH ECX
10002231  c744242003000000     MOV dword ptr [ESP + 0x20],0x3
10002239  c744242800000000     MOV dword ptr [ESP + 0x28],0x0
10002241  ff1538710010         CALL dword ptr [0x10007138]
10002247  8b8c24f8000000       MOV ECX,dword ptr [ESP + 0xf8]
1000224e  8d542424             LEA EDX,[ESP + 0x24]
10002252  51                   PUSH ECX
10002253  52                   PUSH EDX
10002254  ff1538710010         CALL dword ptr [0x10007138]
1000225a  8d6c2470             LEA EBP,[ESP + 0x70]
1000225e  8bcb                 MOV ECX,EBX
10002260  e8bbeeffff           CALL 0x10001120
10002265  66c74424704b48       MOV word ptr [ESP + 0x70],0x484b
1000226c  66c74424740000       MOV word ptr [ESP + 0x74],0x0
10002273  66c74424760000       MOV word ptr [ESP + 0x76],0x0
1000227a  66c744247a6c00       MOV word ptr [ESP + 0x7a],0x6c
10002281  668b8b8e710000       MOV CX,word ptr [EBX + 0x718e]
10002288  66894c2472           MOV word ptr [ESP + 0x72],CX
1000228d  6689442478           MOV word ptr [ESP + 0x78],AX
10002292  8b83e8710000         MOV EAX,dword ptr [EBX + 0x71e8]
10002298  898424e4000000       MOV dword ptr [ESP + 0xe4],EAX
1000229f  8d8424d4000000       LEA EAX,[ESP + 0xd4]
100022a6  837b0800             CMP dword ptr [EBX + 0x8],0x0
100022aa  c70000000000         MOV dword ptr [EAX],0x0
100022b0  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
100022b7  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
100022be  c7400c00000000       MOV dword ptr [EAX + 0xc],0x0
100022c5  0f8455010000         JZ 0x10002420
100022cb  83bc240001000000     CMP dword ptr [ESP + 0x100],0x0
100022d3  7544                 JNZ 0x10002319
100022d5  8d04f500000000       LEA EAX,[ESI*0x8 + 0x0]
100022dc  6800040000           PUSH 0x400
100022e1  2bc6                 SUB EAX,ESI
100022e3  6a00                 PUSH 0x0
100022e5  c1e004               SHL EAX,0x4
100022e8  8b2d48710010         MOV EBP,dword ptr [0x10007148]
100022ee  8d3c18               LEA EDI,[EAX + EBX*0x1]
100022f1  ffd5                 CALL EBP
100022f3  89879c000000         MOV dword ptr [EDI + 0x9c],EAX
100022f9  8bf8                 MOV EDI,EAX
100022fb  85ff                 TEST EDI,EDI
100022fd  7511                 JNZ 0x10002310
100022ff  8bcb                 MOV ECX,EBX
10002301  e8faf2ffff           CALL 0x10001600
10002306  b80e000780           MOV EAX,0x8007000e
1000230b  e99c010000           JMP 0x100024ac
10002310  33c0                 XOR EAX,EAX
10002312  b900010000           MOV ECX,0x100
10002317  f3ab                 STOSD.REP ES:EDI
10002319  8d04f500000000       LEA EAX,[ESI*0x8 + 0x0]
10002320  8b4b24               MOV ECX,dword ptr [EBX + 0x24]
10002323  2bc6                 SUB EAX,ESI
10002325  ff8360700000         INC dword ptr [EBX + 0x7060]
1000232b  c1e004               SHL EAX,0x4
1000232e  8d541844             LEA EDX,[EAX + EBX*0x1 + 0x44]
10002332  894c1840             MOV dword ptr [EAX + EBX*0x1 + 0x40],ECX
10002336  8d2c18               LEA EBP,[EAX + EBX*0x1]
10002339  8b8424f4000000       MOV EAX,dword ptr [ESP + 0xf4]
10002340  ff4324               INC dword ptr [EBX + 0x24]
10002343  50                   PUSH EAX
10002344  52                   PUSH EDX
10002345  ff1538710010         CALL dword ptr [0x10007138]
1000234b  8b8c24f8000000       MOV ECX,dword ptr [ESP + 0xf8]
10002352  8d5558               LEA EDX,[EBP + 0x58]
10002355  51                   PUSH ECX
10002356  52                   PUSH EDX
10002357  ff1538710010         CALL dword ptr [0x10007138]
1000235d  b801000000           MOV EAX,0x1
10002362  8b8c2400010000       MOV ECX,dword ptr [ESP + 0x100]
10002369  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000236d  898594000000         MOV dword ptr [EBP + 0x94],EAX
10002373  898d90000000         MOV dword ptr [EBP + 0x90],ECX
10002379  89958c000000         MOV dword ptr [EBP + 0x8c],EDX
1000237f  898598000000         MOV dword ptr [EBP + 0x98],EAX
10002385  8d85a0000000         LEA EAX,[EBP + 0xa0]
1000238b  c70000000000         MOV dword ptr [EAX],0x0
10002391  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10002398  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
1000239f  c7400c00000000       MOV dword ptr [EAX + 0xc],0x0
100023a6  8b4d40               MOV ECX,dword ptr [EBP + 0x40]
100023a9  8b9360700000         MOV EDX,dword ptr [EBX + 0x7060]
100023af  8d442418             LEA EAX,[ESP + 0x18]
100023b3  6a58                 PUSH 0x58
100023b5  894c2424             MOV dword ptr [ESP + 0x24],ECX
100023b9  50                   PUSH EAX
100023ba  56                   PUSH ESI
100023bb  8bcb                 MOV ECX,EBX
100023bd  89542478             MOV dword ptr [ESP + 0x78],EDX
100023c1  e85afcffff           CALL 0x10002020
100023c6  8d742418             LEA ESI,[ESP + 0x18]
100023ca  8d7c247c             LEA EDI,[ESP + 0x7c]
100023ce  b916000000           MOV ECX,0x16
100023d3  6a78                 PUSH 0x78
100023d5  f3a5                 MOVSD.REP ES:EDI,ESI
100023d7  8d4c2474             LEA ECX,[ESP + 0x74]
100023db  51                   PUSH ECX
100023dc  8bcb                 MOV ECX,EBX
100023de  e8adfcffff           CALL 0x10002090
100023e3  8b7540               MOV ESI,dword ptr [EBP + 0x40]
100023e6  8b8c24f0000000       MOV ECX,dword ptr [ESP + 0xf0]
100023ed  8b9424fc000000       MOV EDX,dword ptr [ESP + 0xfc]
100023f4  8931                 MOV dword ptr [ECX],ESI
100023f6  85d2                 TEST EDX,EDX
100023f8  7408                 JZ 0x10002402
100023fa  8b858c000000         MOV EAX,dword ptr [EBP + 0x8c]
10002400  8902                 MOV dword ptr [EDX],EAX
10002402  8b858c000000         MOV EAX,dword ptr [EBP + 0x8c]
10002408  50                   PUSH EAX
10002409  56                   PUSH ESI
1000240a  e821300000           CALL 0x10005430
1000240f  83c408               ADD ESP,0x8
10002412  8bcb                 MOV ECX,EBX
10002414  e8e7f1ffff           CALL 0x10001600
10002419  33c0                 XOR EAX,EAX
1000241b  e98c000000           JMP 0x100024ac
10002420  8bcb                 MOV ECX,EBX
10002422  e8d9f1ffff           CALL 0x10001600
10002427  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
1000242f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002433  898b28710000         MOV dword ptr [EBX + 0x7128],ECX
10002439  8d742418             LEA ESI,[ESP + 0x18]
1000243d  8d7d0c               LEA EDI,[EBP + 0xc]
10002440  b916000000           MOV ECX,0x16
10002445  6a78                 PUSH 0x78
10002447  f3a5                 MOVSD.REP ES:EDI,ESI
10002449  55                   PUSH EBP
1000244a  8bcb                 MOV ECX,EBX
1000244c  33ed                 XOR EBP,EBP
1000244e  e8cdfcffff           CALL 0x10002120
10002453  8bb328710000         MOV ESI,dword ptr [EBX + 0x7128]
10002459  68dc050000           PUSH 0x5dc
1000245e  56                   PUSH ESI
1000245f  ff152c710010         CALL dword ptr [0x1000712c]
10002465  83bb40700000ff       CMP dword ptr [EBX + 0x7040],-0x1
1000246c  754b                 JNZ 0x100024b9
1000246e  56                   PUSH ESI
1000246f  ff1528710010         CALL dword ptr [0x10007128]
10002475  ff442414             INC dword ptr [ESP + 0x14]
10002479  837c241401           CMP dword ptr [ESP + 0x14],0x1
1000247e  72b9                 JC 0x10002439
10002480  c7832871000000000000 MOV dword ptr [EBX + 0x7128],0x0
1000248a  85ed                 TEST EBP,EBP
1000248c  7407                 JZ 0x10002495
1000248e  55                   PUSH EBP
1000248f  ff15f4700010         CALL dword ptr [0x100070f4]
10002495  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000249a  740b                 JZ 0x100024a7
1000249c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100024a0  51                   PUSH ECX
100024a1  ff1504710010         CALL dword ptr [0x10007104]
100024a7  b828007788           MOV EAX,0x88770028
100024ac  5d                   POP EBP
100024ad  5f                   POP EDI
100024ae  5e                   POP ESI
100024af  5b                   POP EBX
100024b0  81c4d8000000         ADD ESP,0xd8
100024b6  c21800               RET 0x18
100024b9  8bb328710000         MOV ESI,dword ptr [EBX + 0x7128]
100024bf  8b8b40700000         MOV ECX,dword ptr [EBX + 0x7040]
100024c5  8bc1                 MOV EAX,ECX
100024c7  56                   PUSH ESI
100024c8  c1e103               SHL ECX,0x3
100024cb  2bc8                 SUB ECX,EAX
100024cd  c1e104               SHL ECX,0x4
100024d0  8b441940             MOV EAX,dword ptr [ECX + EBX*0x1 + 0x40]
100024d4  50                   PUSH EAX
100024d5  8d3c19               LEA EDI,[ECX + EBX*0x1]
100024d8  e8532f0000           CALL 0x10005430
100024dd  8b942404010000       MOV EDX,dword ptr [ESP + 0x104]
100024e4  83c408               ADD ESP,0x8
100024e7  89b78c000000         MOV dword ptr [EDI + 0x8c],ESI
100024ed  85d2                 TEST EDX,EDX
100024ef  7419                 JZ 0x1000250a
100024f1  8b8340700000         MOV EAX,dword ptr [EBX + 0x7040]
100024f7  8bc8                 MOV ECX,EAX
100024f9  c1e003               SHL EAX,0x3
100024fc  2bc1                 SUB EAX,ECX
100024fe  c1e004               SHL EAX,0x4
10002501  8b8c188c000000       MOV ECX,dword ptr [EAX + EBX*0x1 + 0x8c]
10002508  890a                 MOV dword ptr [EDX],ECX
1000250a  8b8340700000         MOV EAX,dword ptr [EBX + 0x7040]
10002510  8bc8                 MOV ECX,EAX
10002512  c1e003               SHL EAX,0x3
10002515  2bc1                 SUB EAX,ECX
10002517  8b8c24f0000000       MOV ECX,dword ptr [ESP + 0xf0]
1000251e  c1e004               SHL EAX,0x4
10002521  c7832871000000000000 MOV dword ptr [EBX + 0x7128],0x0
1000252b  8b541840             MOV EDX,dword ptr [EAX + EBX*0x1 + 0x40]
1000252f  33c0                 XOR EAX,EAX
10002531  c78340700000ffffffff MOV dword ptr [EBX + 0x7040],0xffffffff
1000253b  8911                 MOV dword ptr [ECX],EDX
1000253d  e96affffff           JMP 0x100024ac
compiler_data_10002542:
10002542  db[14] 

; ==== FUNCTION FUN_10002550 entry=10002550 sig=uint __thiscall FUN_10002550(void * this, int param_1)
10002550  56                   PUSH ESI
10002551  57                   PUSH EDI
10002552  8bf1                 MOV ESI,ECX
10002554  33ff                 XOR EDI,EDI
10002556  e895f0ffff           CALL 0x100015f0
1000255b  8d8694000000         LEA EAX,[ESI + 0x94]
10002561  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002565  833800               CMP dword ptr [EAX],0x0
10002568  7405                 JZ 0x1000256f
1000256a  3948ac               CMP dword ptr [EAX + -0x54],ECX
1000256d  741d                 JZ 0x1000258c
1000256f  83c070               ADD EAX,0x70
10002572  47                   INC EDI
10002573  81ff00010000         CMP EDI,0x100
10002579  72ea                 JC 0x10002565
1000257b  8bce                 MOV ECX,ESI
1000257d  e87ef0ffff           CALL 0x10001600
10002582  b8ffffffff           MOV EAX,0xffffffff
10002587  5f                   POP EDI
10002588  5e                   POP ESI
10002589  c20400               RET 0x4
1000258c  8bce                 MOV ECX,ESI
1000258e  e86df0ffff           CALL 0x10001600
10002593  8bc7                 MOV EAX,EDI
10002595  5f                   POP EDI
10002596  5e                   POP ESI
10002597  c20400               RET 0x4
compiler_data_1000259a:
1000259a  db[6] 

; ==== FUNCTION FUN_100025a0 entry=100025a0 sig=undefined4 __stdcall FUN_100025a0(void * param_1, int param_2, int param_3)
100025a0  83ec1c               SUB ESP,0x1c
100025a3  53                   PUSH EBX
100025a4  56                   PUSH ESI
100025a5  8b742428             MOV ESI,dword ptr [ESP + 0x28]
100025a9  57                   PUSH EDI
100025aa  55                   PUSH EBP
100025ab  8bce                 MOV ECX,ESI
100025ad  e83ef0ffff           CALL 0x100015f0
100025b2  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
100025b6  8bce                 MOV ECX,ESI
100025b8  57                   PUSH EDI
100025b9  e892ffffff           CALL 0x10002550
100025be  83f8ff               CMP EAX,-0x1
100025c1  8bd8                 MOV EBX,EAX
100025c3  0f842f010000         JZ 0x100026f8
100025c9  8d04dd00000000       LEA EAX,[EBX*0x8 + 0x0]
100025d0  2bc3                 SUB EAX,EBX
100025d2  c1e004               SHL EAX,0x4
100025d5  8d2c30               LEA EBP,[EAX + ESI*0x1]
100025d8  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100025dc  398590000000         CMP dword ptr [EBP + 0x90],EAX
100025e2  0f8510010000         JNZ 0x100026f8
100025e8  c744241005000000     MOV dword ptr [ESP + 0x10],0x5
100025f0  85c0                 TEST EAX,EAX
100025f2  7508                 JNZ 0x100025fc
100025f4  c744241020000000     MOV dword ptr [ESP + 0x10],0x20
100025fc  83bd9800000000       CMP dword ptr [EBP + 0x98],0x0
10002603  8b4540               MOV EAX,dword ptr [EBP + 0x40]
10002606  89442414             MOV dword ptr [ESP + 0x14],EAX
1000260a  7416                 JZ 0x10002622
1000260c  8b858c000000         MOV EAX,dword ptr [EBP + 0x8c]
10002612  50                   PUSH EAX
10002613  ff1504710010         CALL dword ptr [0x10007104]
10002619  57                   PUSH EDI
1000261a  e8912d0000           CALL 0x100053b0
1000261f  83c404               ADD ESP,0x4
10002622  c7859400000000000000 MOV dword ptr [EBP + 0x94],0x0
1000262c  ff8e60700000         DEC dword ptr [ESI + 0x7060]
10002632  8b859c000000         MOV EAX,dword ptr [EBP + 0x9c]
10002638  85c0                 TEST EAX,EAX
1000263a  7407                 JZ 0x10002643
1000263c  50                   PUSH EAX
1000263d  ff15f4700010         CALL dword ptr [0x100070f4]
10002643  8d442410             LEA EAX,[ESP + 0x10]
10002647  6a08                 PUSH 0x8
10002649  50                   PUSH EAX
1000264a  8bce                 MOV ECX,ESI
1000264c  53                   PUSH EBX
1000264d  e8cef9ffff           CALL 0x10002020
10002652  668b868e710000       MOV AX,word ptr [ESI + 0x718e]
10002659  33d2                 XOR EDX,EDX
1000265b  66c74424184b48       MOV word ptr [ESP + 0x18],0x484b
10002662  668954241c           MOV word ptr [ESP + 0x1c],DX
10002667  8d5c2424             LEA EBX,[ESP + 0x24]
1000266b  66c74424220800       MOV word ptr [ESP + 0x22],0x8
10002672  668954241e           MOV word ptr [ESP + 0x1e],DX
10002677  395608               CMP dword ptr [ESI + 0x8],EDX
1000267a  668944241a           MOV word ptr [ESP + 0x1a],AX
1000267f  6a14                 PUSH 0x14
10002681  8d442414             LEA EAX,[ESP + 0x14]
10002685  8b08                 MOV ECX,dword ptr [EAX]
10002687  890b                 MOV dword ptr [EBX],ECX
10002689  8bce                 MOV ECX,ESI
1000268b  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000268e  894304               MOV dword ptr [EBX + 0x4],EAX
10002691  8d44241c             LEA EAX,[ESP + 0x1c]
10002695  50                   PUSH EAX
10002696  7407                 JZ 0x1000269f
10002698  e8f3f9ffff           CALL 0x10002090
1000269d  eb05                 JMP 0x100026a4
1000269f  e87cfaffff           CALL 0x10002120
100026a4  8d8e9c000000         LEA ECX,[ESI + 0x9c]
100026aa  b800010000           MOV EAX,0x100
100026af  8379f801             CMP dword ptr [ECX + -0x8],0x1
100026b3  752a                 JNZ 0x100026df
100026b5  8379f400             CMP dword ptr [ECX + -0xc],0x0
100026b9  7524                 JNZ 0x100026df
100026bb  8b29                 MOV EBP,dword ptr [ECX]
100026bd  85ed                 TEST EBP,EBP
100026bf  741e                 JZ 0x100026df
100026c1  33d2                 XOR EDX,EDX
100026c3  8bdd                 MOV EBX,EBP
100026c5  393b                 CMP dword ptr [EBX],EDI
100026c7  740e                 JZ 0x100026d7
100026c9  83c304               ADD EBX,0x4
100026cc  42                   INC EDX
100026cd  81fa00010000         CMP EDX,0x100
100026d3  72f0                 JC 0x100026c5
100026d5  eb08                 JMP 0x100026df
100026d7  c744950000000000     MOV dword ptr [EBP + EDX*0x4],0x0
100026df  83c170               ADD ECX,0x70
100026e2  48                   DEC EAX
100026e3  75ca                 JNZ 0x100026af
100026e5  8bce                 MOV ECX,ESI
100026e7  e814efffff           CALL 0x10001600
100026ec  33c0                 XOR EAX,EAX
100026ee  5d                   POP EBP
100026ef  5f                   POP EDI
100026f0  5e                   POP ESI
100026f1  5b                   POP EBX
100026f2  83c41c               ADD ESP,0x1c
100026f5  c20c00               RET 0xc
100026f8  8bce                 MOV ECX,ESI
100026fa  e801efffff           CALL 0x10001600
100026ff  b896007788           MOV EAX,0x88770096
10002704  5d                   POP EBP
10002705  5f                   POP EDI
10002706  5e                   POP ESI
10002707  5b                   POP EBX
10002708  83c41c               ADD ESP,0x1c
1000270b  c20c00               RET 0xc
compiler_data_1000270e:
1000270e  db[2] 

; ==== FUNCTION FUN_10002710 entry=10002710 sig=undefined4 __stdcall FUN_10002710(int * param_1, int param_2)
10002710  53                   PUSH EBX
10002711  56                   PUSH ESI
10002712  57                   PUSH EDI
10002713  55                   PUSH EBP
10002714  bf00010000           MOV EDI,0x100
10002719  ff1520710010         CALL dword ptr [0x10007120]
1000271f  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10002723  33ed                 XOR EBP,EBP
10002725  8bce                 MOV ECX,ESI
10002727  8d9e94000000         LEA EBX,[ESI + 0x94]
1000272d  e8beeeffff           CALL 0x100015f0
10002732  392b                 CMP dword ptr [EBX],EBP
10002734  7419                 JZ 0x1000274f
10002736  396b04               CMP dword ptr [EBX + 0x4],EBP
10002739  7412                 JZ 0x1000274d
1000273b  837bfc01             CMP dword ptr [EBX + -0x4],0x1
1000273f  750c                 JNZ 0x1000274d
10002741  6a01                 PUSH 0x1
10002743  8b43ac               MOV EAX,dword ptr [EBX + -0x54]
10002746  50                   PUSH EAX
10002747  56                   PUSH ESI
10002748  8b06                 MOV EAX,dword ptr [ESI]
1000274a  ff501c               CALL dword ptr [EAX + 0x1c]
1000274d  892b                 MOV dword ptr [EBX],EBP
1000274f  83c370               ADD EBX,0x70
10002752  4f                   DEC EDI
10002753  75dd                 JNZ 0x10002732
10002755  c7868071000001000000 MOV dword ptr [ESI + 0x7180],0x1
1000275f  33c0                 XOR EAX,EAX
10002761  894604               MOV dword ptr [ESI + 0x4],EAX
10002764  894608               MOV dword ptr [ESI + 0x8],EAX
10002767  89462c               MOV dword ptr [ESI + 0x2c],EAX
1000276a  894634               MOV dword ptr [ESI + 0x34],EAX
1000276d  894630               MOV dword ptr [ESI + 0x30],EAX
10002770  398684710000         CMP dword ptr [ESI + 0x7184],EAX
10002776  741a                 JZ 0x10002792
10002778  83bea0710000ff       CMP dword ptr [ESI + 0x71a0],-0x1
1000277f  7411                 JZ 0x10002792
10002781  6a02                 PUSH 0x2
10002783  8b86a0710000         MOV EAX,dword ptr [ESI + 0x71a0]
10002789  50                   PUSH EAX
1000278a  e8012f0000           CALL 0x10005690
1000278f  83c408               ADD ESP,0x8
10002792  c786a0710000ffffffff MOV dword ptr [ESI + 0x71a0],0xffffffff
1000279c  83be9071000000       CMP dword ptr [ESI + 0x7190],0x0
100027a3  741a                 JZ 0x100027bf
100027a5  83bea4710000ff       CMP dword ptr [ESI + 0x71a4],-0x1
100027ac  7411                 JZ 0x100027bf
100027ae  6a02                 PUSH 0x2
100027b0  8b86a4710000         MOV EAX,dword ptr [ESI + 0x71a4]
100027b6  50                   PUSH EAX
100027b7  e8d42e0000           CALL 0x10005690
100027bc  83c408               ADD ESP,0x8
100027bf  c786a4710000ffffffff MOV dword ptr [ESI + 0x71a4],0xffffffff
100027c9  8bce                 MOV ECX,ESI
100027cb  e830eeffff           CALL 0x10001600
100027d0  8b86e0710000         MOV EAX,dword ptr [ESI + 0x71e0]
100027d6  85c0                 TEST EAX,EAX
100027d8  741b                 JZ 0x100027f5
100027da  50                   PUSH EAX
100027db  ff15f4700010         CALL dword ptr [0x100070f4]
100027e1  c786e071000000000000 MOV dword ptr [ESI + 0x71e0],0x0
100027eb  c786e471000000000000 MOV dword ptr [ESI + 0x71e4],0x0
100027f5  8bbe84710000         MOV EDI,dword ptr [ESI + 0x7184]
100027fb  85ff                 TEST EDI,EDI
100027fd  7434                 JZ 0x10002833
100027ff  68a00f0000           PUSH 0xfa0
10002804  8b1d2c710010         MOV EBX,dword ptr [0x1000712c]
1000280a  57                   PUSH EDI
1000280b  ffd3                 CALL EBX
1000280d  3d02010000           CMP EAX,0x102
10002812  750d                 JNZ 0x10002821
10002814  6a00                 PUSH 0x0
10002816  57                   PUSH EDI
10002817  8b3d34710010         MOV EDI,dword ptr [0x10007134]
1000281d  ffd7                 CALL EDI
1000281f  eb06                 JMP 0x10002827
10002821  8b3d34710010         MOV EDI,dword ptr [0x10007134]
10002827  c7868471000000000000 MOV dword ptr [ESI + 0x7184],0x0
10002831  eb0c                 JMP 0x1000283f
10002833  8b3d34710010         MOV EDI,dword ptr [0x10007134]
10002839  8b1d2c710010         MOV EBX,dword ptr [0x1000712c]
1000283f  83be9871000000       CMP dword ptr [ESI + 0x7198],0x0
10002846  7475                 JZ 0x100028bd
10002848  6a00                 PUSH 0x0
1000284a  8b8698710000         MOV EAX,dword ptr [ESI + 0x7198]
10002850  50                   PUSH EAX
10002851  ff1518710010         CALL dword ptr [0x10007118]
10002857  8bce                 MOV ECX,ESI
10002859  e852edffff           CALL 0x100015b0
1000285e  83bea871000000       CMP dword ptr [ESI + 0x71a8],0x0
10002865  7411                 JZ 0x10002878
10002867  6a02                 PUSH 0x2
10002869  8b86a8710000         MOV EAX,dword ptr [ESI + 0x71a8]
1000286f  50                   PUSH EAX
10002870  e81b2e0000           CALL 0x10005690
10002875  83c408               ADD ESP,0x8
10002878  c786a8710000ffffffff MOV dword ptr [ESI + 0x71a8],0xffffffff
10002882  8bce                 MOV ECX,ESI
10002884  e837edffff           CALL 0x100015c0
10002889  68a00f0000           PUSH 0xfa0
1000288e  8b8698710000         MOV EAX,dword ptr [ESI + 0x7198]
10002894  50                   PUSH EAX
10002895  ffd3                 CALL EBX
10002897  3d02010000           CMP EAX,0x102
1000289c  750b                 JNZ 0x100028a9
1000289e  6a00                 PUSH 0x0
100028a0  8b8698710000         MOV EAX,dword ptr [ESI + 0x7198]
100028a6  50                   PUSH EAX
100028a7  ffd7                 CALL EDI
100028a9  c786ac71000000000000 MOV dword ptr [ESI + 0x71ac],0x0
100028b3  c7869871000000000000 MOV dword ptr [ESI + 0x7198],0x0
100028bd  8bae90710000         MOV EBP,dword ptr [ESI + 0x7190]
100028c3  85ed                 TEST EBP,EBP
100028c5  7431                 JZ 0x100028f8
100028c7  6a00                 PUSH 0x0
100028c9  55                   PUSH EBP
100028ca  ff1518710010         CALL dword ptr [0x10007118]
100028d0  68a00f0000           PUSH 0xfa0
100028d5  55                   PUSH EBP
100028d6  ffd3                 CALL EBX
100028d8  3d02010000           CMP EAX,0x102
100028dd  7505                 JNZ 0x100028e4
100028df  6a00                 PUSH 0x0
100028e1  55                   PUSH EBP
100028e2  ffd7                 CALL EDI
100028e4  c786b071000000000000 MOV dword ptr [ESI + 0x71b0],0x0
100028ee  c7869071000000000000 MOV dword ptr [ESI + 0x7190],0x0
100028f8  e8d32f0000           CALL 0x100058d0
100028fd  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002902  750f                 JNZ 0x10002913
10002904  e8b72b0000           CALL 0x100054c0
10002909  c7868071000000000000 MOV dword ptr [ESI + 0x7180],0x0
10002913  33c0                 XOR EAX,EAX
10002915  5d                   POP EBP
10002916  5f                   POP EDI
10002917  5e                   POP ESI
10002918  5b                   POP EBX
10002919  c20800               RET 0x8
compiler_data_1000291c:
1000291c  db[4] 

; ==== FUNCTION FUN_10002920 entry=10002920 sig=undefined4 __stdcall FUN_10002920(void * param_1, int param_2, LPSTR param_3, int * param_4, LPSTR param_5, int * param_6)
10002920  53                   PUSH EBX
10002921  56                   PUSH ESI
10002922  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002926  57                   PUSH EDI
10002927  55                   PUSH EBP
10002928  33ff                 XOR EDI,EDI
1000292a  8bce                 MOV ECX,ESI
1000292c  e8bfecffff           CALL 0x100015f0
10002931  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10002935  8bce                 MOV ECX,ESI
10002937  55                   PUSH EBP
10002938  e813fcffff           CALL 0x10002550
1000293d  83f8ff               CMP EAX,-0x1
10002940  744f                 JZ 0x10002991
10002942  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
10002949  2bc8                 SUB ECX,EAX
1000294b  c1e104               SHL ECX,0x4
1000294e  396c3140             CMP dword ptr [ECX + ESI*0x1 + 0x40],EBP
10002952  8d1c31               LEA EBX,[ECX + ESI*0x1]
10002955  753a                 JNZ 0x10002991
10002957  8d4344               LEA EAX,[EBX + 0x44]
1000295a  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
1000295e  50                   PUSH EAX
1000295f  83c358               ADD EBX,0x58
10002962  55                   PUSH EBP
10002963  ff1538710010         CALL dword ptr [0x10007138]
10002969  53                   PUSH EBX
1000296a  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
1000296e  53                   PUSH EBX
1000296f  ff1538710010         CALL dword ptr [0x10007138]
10002975  55                   PUSH EBP
10002976  8b2d3c710010         MOV EBP,dword ptr [0x1000713c]
1000297c  ffd5                 CALL EBP
1000297e  40                   INC EAX
1000297f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10002983  53                   PUSH EBX
10002984  8901                 MOV dword ptr [ECX],EAX
10002986  ffd5                 CALL EBP
10002988  40                   INC EAX
10002989  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000298d  8901                 MOV dword ptr [ECX],EAX
1000298f  eb05                 JMP 0x10002996
10002991  bf96007788           MOV EDI,0x88770096
10002996  8bce                 MOV ECX,ESI
10002998  e863ecffff           CALL 0x10001600
1000299d  8bc7                 MOV EAX,EDI
1000299f  5d                   POP EBP
100029a0  5f                   POP EDI
100029a1  5e                   POP ESI
100029a2  5b                   POP EBX
100029a3  c21800               RET 0x18
compiler_data_100029a6:
100029a6  db[10] 

; ==== FUNCTION FUN_100029b0 entry=100029b0 sig=int __stdcall FUN_100029b0(void * param_1, int param_2, undefined * param_3, undefined4 param_4)
100029b0  83ec04               SUB ESP,0x4
100029b3  c744240000000000     MOV dword ptr [ESP],0x0
100029bb  53                   PUSH EBX
100029bc  56                   PUSH ESI
100029bd  57                   PUSH EDI
100029be  55                   PUSH EBP
100029bf  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100029c3  8bcf                 MOV ECX,EDI
100029c5  e826ecffff           CALL 0x100015f0
100029ca  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100029ce  8bcf                 MOV ECX,EDI
100029d0  56                   PUSH ESI
100029d1  e87afbffff           CALL 0x10002550
100029d6  83f8ff               CMP EAX,-0x1
100029d9  7412                 JZ 0x100029ed
100029db  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
100029e2  2bc8                 SUB ECX,EAX
100029e4  c1e104               SHL ECX,0x4
100029e7  39743940             CMP dword ptr [ECX + EDI*0x1 + 0x40],ESI
100029eb  7408                 JZ 0x100029f5
100029ed  c744241096007788     MOV dword ptr [ESP + 0x10],0x88770096
100029f5  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
100029fc  2bc8                 SUB ECX,EAX
100029fe  c1e104               SHL ECX,0x4
10002a01  8d3439               LEA ESI,[ECX + EDI*0x1]
10002a04  83be9000000000       CMP dword ptr [ESI + 0x90],0x0
10002a0b  7408                 JZ 0x10002a15
10002a0d  c744241096007788     MOV dword ptr [ESP + 0x10],0x88770096
10002a15  837c241000           CMP dword ptr [ESP + 0x10],0x0
10002a1a  7577                 JNZ 0x10002a93
10002a1c  33ed                 XOR EBP,EBP
10002a1e  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10002a22  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
10002a28  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10002a2b  85c0                 TEST EAX,EAX
10002a2d  7459                 JZ 0x10002a88
10002a2f  50                   PUSH EAX
10002a30  8bcf                 MOV ECX,EDI
10002a32  e819fbffff           CALL 0x10002550
10002a37  83f8ff               CMP EAX,-0x1
10002a3a  743f                 JZ 0x10002a7b
10002a3c  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
10002a43  53                   PUSH EBX
10002a44  2bc8                 SUB ECX,EAX
10002a46  c1e104               SHL ECX,0x4
10002a49  03cf                 ADD ECX,EDI
10002a4b  83b99800000001       CMP dword ptr [ECX + 0x98],0x1
10002a52  1bc0                 SBB EAX,EAX
10002a54  83e008               AND EAX,0x8
10002a57  83c008               ADD EAX,0x8
10002a5a  83b99000000001       CMP dword ptr [ECX + 0x90],0x1
10002a61  1bd2                 SBB EDX,EDX
10002a63  83e220               AND EDX,0x20
10002a66  0bc2                 OR EAX,EDX
10002a68  8d5158               LEA EDX,[ECX + 0x58]
10002a6b  50                   PUSH EAX
10002a6c  52                   PUSH EDX
10002a6d  8d4144               LEA EAX,[ECX + 0x44]
10002a70  8b4940               MOV ECX,dword ptr [ECX + 0x40]
10002a73  50                   PUSH EAX
10002a74  51                   PUSH ECX
10002a75  ff542434             CALL dword ptr [ESP + 0x34]
10002a79  eb0d                 JMP 0x10002a88
10002a7b  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
10002a81  c7042800000000       MOV dword ptr [EAX + EBP*0x1],0x0
10002a88  83c504               ADD EBP,0x4
10002a8b  81fd00040000         CMP EBP,0x400
10002a91  728f                 JC 0x10002a22
10002a93  8bcf                 MOV ECX,EDI
10002a95  e866ebffff           CALL 0x10001600
10002a9a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002a9e  5d                   POP EBP
10002a9f  5f                   POP EDI
10002aa0  5e                   POP ESI
10002aa1  5b                   POP EBX
10002aa2  83c404               ADD ESP,0x4
10002aa5  c21400               RET 0x14
compiler_data_10002aa8:
10002aa8  db[8] 

; ==== FUNCTION FUN_10002ab0 entry=10002ab0 sig=undefined4 __stdcall FUN_10002ab0(void * param_1, int param_2, undefined * param_3, undefined4 param_4, uint param_5)
10002ab0  64a100000000         MOV EAX,FS:[0x0]
10002ab6  55                   PUSH EBP
10002ab7  8bec                 MOV EBP,ESP
10002ab9  6aff                 PUSH -0x1
10002abb  6860100010           PUSH 0x10001060
10002ac0  68fc590010           PUSH 0x100059fc
10002ac5  50                   PUSH EAX
10002ac6  64892500000000       MOV dword ptr FS:[0x0],ESP
10002acd  83ec34               SUB ESP,0x34
10002ad0  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
10002ad7  53                   PUSH EBX
10002ad8  56                   PUSH ESI
10002ad9  57                   PUSH EDI
10002ada  8b7518               MOV ESI,dword ptr [EBP + 0x18]
10002add  f7c604000000         TEST ESI,0x4
10002ae3  8965e8               MOV dword ptr [EBP + -0x18],ESP
10002ae6  740a                 JZ 0x10002af2
10002ae8  b801400080           MOV EAX,0x80004001
10002aed  e95e020000           JMP 0x10002d50
10002af2  f7c680000000         TEST ESI,0x80
10002af8  0f84da010000         JZ 0x10002cd8
10002afe  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002b01  33f6                 XOR ESI,ESI
10002b03  397004               CMP dword ptr [EAX + 0x4],ESI
10002b06  0f85c5010000         JNZ 0x10002cd1
10002b0c  39702c               CMP dword ptr [EAX + 0x2c],ESI
10002b0f  0f85bc010000         JNZ 0x10002cd1
10002b15  397008               CMP dword ptr [EAX + 0x8],ESI
10002b18  0f85b3010000         JNZ 0x10002cd1
10002b1e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002b21  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002b24  50                   PUSH EAX
10002b25  e8361e0000           CALL 0x10004960
10002b2a  85c0                 TEST EAX,EAX
10002b2c  0f8498010000         JZ 0x10002cca
10002b32  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002b35  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10002b38  c745cc10000000       MOV dword ptr [EBP + -0x34],0x10
10002b3f  895034               MOV dword ptr [EAX + 0x34],EDX
10002b42  83c034               ADD EAX,0x34
10002b45  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10002b48  8945e0               MOV dword ptr [EBP + -0x20],EAX
10002b4b  668975c0             MOV word ptr [EBP + -0x40],SI
10002b4f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002b52  668975c2             MOV word ptr [EBP + -0x3e],SI
10002b56  83c03c               ADD EAX,0x3c
10002b59  668975be             MOV word ptr [EBP + -0x42],SI
10002b5d  8945d4               MOV dword ptr [EBP + -0x2c],EAX
10002b60  66c745bc4b48         MOV word ptr [EBP + -0x44],0x484b
10002b66  66c745c60400         MOV word ptr [EBP + -0x3a],0x4
10002b6c  8908                 MOV dword ptr [EAX],ECX
10002b6e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002b71  e8aae5ffff           CALL 0x10001120
10002b76  668945c4             MOV word ptr [EBP + -0x3c],AX
10002b7a  8d4dcc               LEA ECX,[EBP + -0x34]
10002b7d  51                   PUSH ECX
10002b7e  8d55bc               LEA EDX,[EBP + -0x44]
10002b81  52                   PUSH EDX
10002b82  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002b85  8b88c8710000         MOV ECX,dword ptr [EAX + 0x71c8]
10002b8b  05b8710000           ADD EAX,0x71b8
10002b90  51                   PUSH ECX
10002b91  50                   PUSH EAX
10002b92  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002b95  c745c825000000       MOV dword ptr [EBP + -0x38],0x25
10002b9c  8b88a8710000         MOV ECX,dword ptr [EAX + 0x71a8]
10002ba2  51                   PUSH ECX
10002ba3  e8e82c0000           CALL 0x10005890
10002ba8  83c414               ADD ESP,0x14
10002bab  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10002bae  81c782720000         ADD EDI,0x7282
10002bb4  33c0                 XOR EAX,EAX
10002bb6  b91e000000           MOV ECX,0x1e
10002bbb  f3ab                 STOSD.REP ES:EDI
10002bbd  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002bc0  83c01c               ADD EAX,0x1c
10002bc3  8945dc               MOV dword ptr [EBP + -0x24],EAX
10002bc6  8b08                 MOV ECX,dword ptr [EAX]
10002bc8  51                   PUSH ECX
10002bc9  ff1528710010         CALL dword ptr [0x10007128]
10002bcf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002bd2  83c020               ADD EAX,0x20
10002bd5  8945d0               MOV dword ptr [EBP + -0x30],EAX
10002bd8  8b08                 MOV ECX,dword ptr [EAX]
10002bda  51                   PUSH ECX
10002bdb  ff1528710010         CALL dword ptr [0x10007128]
10002be1  c745d8e8030000       MOV dword ptr [EBP + -0x28],0x3e8
10002be8  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10002beb  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
10002bee  50                   PUSH EAX
10002bef  8b11                 MOV EDX,dword ptr [ECX]
10002bf1  52                   PUSH EDX
10002bf2  ff152c710010         CALL dword ptr [0x1000712c]
10002bf8  8bf0                 MOV ESI,EAX
10002bfa  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002bfd  e8cee9ffff           CALL 0x100015d0
10002c02  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
10002c05  8b01                 MOV EAX,dword ptr [ECX]
10002c07  50                   PUSH EAX
10002c08  ff1528710010         CALL dword ptr [0x10007128]
10002c0e  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
10002c11  8b11                 MOV EDX,dword ptr [ECX]
10002c13  52                   PUSH EDX
10002c14  ff1514710010         CALL dword ptr [0x10007114]
10002c1a  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
10002c1d  8b0a                 MOV ECX,dword ptr [EDX]
10002c1f  85c9                 TEST ECX,ECX
10002c21  0f8485000000         JZ 0x10002cac
10002c27  81fe02010000         CMP ESI,0x102
10002c2d  7508                 JNZ 0x10002c37
10002c2f  c70200000000         MOV dword ptr [EDX],0x0
10002c35  eb75                 JMP 0x10002cac
10002c37  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10002c3e  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
10002c41  8b00                 MOV EAX,dword ptr [EAX]
10002c43  50                   PUSH EAX
10002c44  6a00                 PUSH 0x0
10002c46  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002c49  059a720000           ADD EAX,0x729a
10002c4e  50                   PUSH EAX
10002c4f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002c52  05ce720000           ADD EAX,0x72ce
10002c57  50                   PUSH EAX
10002c58  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002c5b  8b8096720000         MOV EAX,dword ptr [EAX + 0x7296]
10002c61  50                   PUSH EAX
10002c62  ffd1                 CALL ECX
10002c64  85c0                 TEST EAX,EAX
10002c66  7512                 JNZ 0x10002c7a
10002c68  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
10002c6b  c70000000000         MOV dword ptr [EAX],0x0
10002c71  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
10002c78  eb07                 JMP 0x10002c81
10002c7a  c745d8fa000000       MOV dword ptr [EBP + -0x28],0xfa
10002c81  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10002c88  eb29                 JMP 0x10002cb3

; ==== FUNCTION FUN_10002c8a entry=10002c8a sig=undefined4 __stdcall FUN_10002c8a(void)
10002c8a  b801000000           MOV EAX,0x1
10002c8f  c3                   RET

; ==== FUNCTION FUN_10002c90 entry=10002c90 sig=undefined4 __stdcall FUN_10002c90(void)
10002c90  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10002c93  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
10002c96  c70000000000         MOV dword ptr [EAX],0x0
10002c9c  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
10002ca3  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10002caa  eb07                 JMP 0x10002cb3

; ==== FUNCTION FUN_10002cac entry=10002cac sig=undefined4 __stdcall FUN_10002cac(void)
10002cac  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
10002cb3  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002cb6  e825e9ffff           CALL 0x100015e0
10002cbb  837de400             CMP dword ptr [EBP + -0x1c],0x0
10002cbf  0f8423ffffff         JZ 0x10002be8
10002cc5  e984000000           JMP 0x10002d4e

; ==== FUNCTION FUN_10002cca entry=10002cca sig=undefined4 __stdcall FUN_10002cca(void)
10002cca  b882007788           MOV EAX,0x88770082
10002ccf  eb7f                 JMP 0x10002d50

; ==== FUNCTION FUN_10002cd1 entry=10002cd1 sig=undefined4 __stdcall FUN_10002cd1(void)
10002cd1  b801400080           MOV EAX,0x80004001
10002cd6  eb78                 JMP 0x10002d50

; ==== FUNCTION FUN_10002cd8 entry=10002cd8 sig=undefined4 __stdcall FUN_10002cd8(void)
10002cd8  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002cdb  33ff                 XOR EDI,EDI
10002cdd  e80ee9ffff           CALL 0x100015f0
10002ce2  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002ce5  81c390000000         ADD EBX,0x90
10002ceb  837b0400             CMP dword ptr [EBX + 0x4],0x0
10002cef  7449                 JZ 0x10002d3a
10002cf1  8b03                 MOV EAX,dword ptr [EBX]
10002cf3  85c0                 TEST EAX,EAX
10002cf5  7508                 JNZ 0x10002cff
10002cf7  f7c620000000         TEST ESI,0x20
10002cfd  750d                 JNZ 0x10002d0c
10002cff  83f801               CMP EAX,0x1
10002d02  7536                 JNZ 0x10002d3a
10002d04  f7c600000080         TEST ESI,0x80000000
10002d0a  752e                 JNZ 0x10002d3a
10002d0c  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10002d0f  8d53c8               LEA EDX,[EBX + -0x38]
10002d12  837b0801             CMP dword ptr [EBX + 0x8],0x1
10002d16  51                   PUSH ECX
10002d17  1bc9                 SBB ECX,ECX
10002d19  83e108               AND ECX,0x8
10002d1c  83c108               ADD ECX,0x8
10002d1f  83f801               CMP EAX,0x1
10002d22  1bc0                 SBB EAX,EAX
10002d24  83e020               AND EAX,0x20
10002d27  0bc8                 OR ECX,EAX
10002d29  8d43b4               LEA EAX,[EBX + -0x4c]
10002d2c  51                   PUSH ECX
10002d2d  52                   PUSH EDX
10002d2e  50                   PUSH EAX
10002d2f  8b4bb0               MOV ECX,dword ptr [EBX + -0x50]
10002d32  51                   PUSH ECX
10002d33  ff5510               CALL dword ptr [EBP + 0x10]
10002d36  85c0                 TEST EAX,EAX
10002d38  740c                 JZ 0x10002d46
10002d3a  83c370               ADD EBX,0x70
10002d3d  47                   INC EDI
10002d3e  81ff00010000         CMP EDI,0x100
10002d44  72a5                 JC 0x10002ceb
10002d46  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002d49  e8b2e8ffff           CALL 0x10001600
10002d4e  33c0                 XOR EAX,EAX
10002d50  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10002d53  5f                   POP EDI
10002d54  64890d00000000       MOV dword ptr FS:[0x0],ECX
10002d5b  5e                   POP ESI
10002d5c  5b                   POP EBX
10002d5d  8be5                 MOV ESP,EBP
10002d5f  5d                   POP EBP
10002d60  c21400               RET 0x14
compiler_data_10002d63:
10002d63  db[13] 

; ==== FUNCTION FUN_10002d70 entry=10002d70 sig=uint __stdcall FUN_10002d70(void * param_1, undefined4 * param_2, DWORD param_3, int param_4, undefined4 param_5, byte param_6)
10002d70  64a100000000         MOV EAX,FS:[0x0]
10002d76  55                   PUSH EBP
10002d77  8bec                 MOV EBP,ESP
10002d79  6aff                 PUSH -0x1
10002d7b  6870100010           PUSH 0x10001070
10002d80  68fc590010           PUSH 0x100059fc
10002d85  50                   PUSH EAX
10002d86  64892500000000       MOV dword ptr FS:[0x0],ESP
10002d8d  81ecdc000000         SUB ESP,0xdc
10002d93  53                   PUSH EBX
10002d94  56                   PUSH ESI
10002d95  57                   PUSH EDI
10002d96  8965e8               MOV dword ptr [EBP + -0x18],ESP
10002d99  ff1520710010         CALL dword ptr [0x10007120]
10002d9f  8945d8               MOV dword ptr [EBP + -0x28],EAX
10002da2  33c0                 XOR EAX,EAX
10002da4  8945cc               MOV dword ptr [EBP + -0x34],EAX
10002da7  8945e0               MOV dword ptr [EBP + -0x20],EAX
10002daa  f6451c04             TEST byte ptr [EBP + 0x1c],0x4
10002dae  0f8594030000         JNZ 0x10003148
10002db4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002db7  83780400             CMP dword ptr [EAX + 0x4],0x0
10002dbb  0f8587030000         JNZ 0x10003148
10002dc1  83780800             CMP dword ptr [EAX + 0x8],0x0
10002dc5  0f857d030000         JNZ 0x10003148
10002dcb  8bc8                 MOV ECX,EAX
10002dcd  e8dee7ffff           CALL 0x100015b0
10002dd2  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10002dd5  81c62c710000         ADD ESI,0x712c
10002ddb  833e00               CMP dword ptr [ESI],0x0
10002dde  7447                 JZ 0x10002e27
10002de0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002de3  0530710000           ADD EAX,0x7130
10002de8  8945c0               MOV dword ptr [EBP + -0x40],EAX
10002deb  8b38                 MOV EDI,dword ptr [EAX]
10002ded  85ff                 TEST EDI,EDI
10002def  7411                 JZ 0x10002e02
10002df1  8b1e                 MOV EBX,dword ptr [ESI]
10002df3  8b03                 MOV EAX,dword ptr [EBX]
10002df5  83c304               ADD EBX,0x4
10002df8  50                   PUSH EAX
10002df9  ff15f4700010         CALL dword ptr [0x100070f4]
10002dff  4f                   DEC EDI
10002e00  75f1                 JNZ 0x10002df3
10002e02  8b06                 MOV EAX,dword ptr [ESI]
10002e04  50                   PUSH EAX
10002e05  ff15f4700010         CALL dword ptr [0x100070f4]
10002e0b  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
10002e0e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002e11  c70600000000         MOV dword ptr [ESI],0x0
10002e17  c70000000000         MOV dword ptr [EAX],0x0
10002e1d  c7813471000000000000 MOV dword ptr [ECX + 0x7134],0x0
10002e27  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002e2a  33f6                 XOR ESI,ESI
10002e2c  83c330               ADD EBX,0x30
10002e2f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002e32  3933                 CMP dword ptr [EBX],ESI
10002e34  0f85a6000000         JNZ 0x10002ee0
10002e3a  6689b08c710000       MOV word ptr [EAX + 0x718c],SI
10002e41  05b8710000           ADD EAX,0x71b8
10002e46  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10002e49  8930                 MOV dword ptr [EAX],ESI
10002e4b  83c710               ADD EDI,0x10
10002e4e  897004               MOV dword ptr [EAX + 0x4],ESI
10002e51  897008               MOV dword ptr [EAX + 0x8],ESI
10002e54  89700c               MOV dword ptr [EAX + 0xc],ESI
10002e57  8b0f                 MOV ECX,dword ptr [EDI]
10002e59  51                   PUSH ECX
10002e5a  ff1528710010         CALL dword ptr [0x10007128]
10002e60  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002e63  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10002e66  83c02c               ADD EAX,0x2c
10002e69  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10002e6c  8908                 MOV dword ptr [EAX],ECX
10002e6e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002e71  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
10002e74  83c038               ADD EAX,0x38
10002e77  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10002e7a  c70301000000         MOV dword ptr [EBX],0x1
10002e80  8945dc               MOV dword ptr [EBP + -0x24],EAX
10002e83  c782b471000001000000 MOV dword ptr [EDX + 0x71b4],0x1
10002e8d  8908                 MOV dword ptr [EAX],ECX
10002e8f  8d829c710000         LEA EAX,[EDX + 0x719c]
10002e95  50                   PUSH EAX
10002e96  56                   PUSH ESI
10002e97  52                   PUSH EDX
10002e98  6860130010           PUSH 0x10001360
10002e9d  56                   PUSH ESI
10002e9e  56                   PUSH ESI
10002e9f  ff1530710010         CALL dword ptr [0x10007130]
10002ea5  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002ea8  6828230000           PUSH 0x2328
10002ead  898198710000         MOV dword ptr [ECX + 0x7198],EAX
10002eb3  8b07                 MOV EAX,dword ptr [EDI]
10002eb5  50                   PUSH EAX
10002eb6  ff152c710010         CALL dword ptr [0x1000712c]
10002ebc  3d02010000           CMP EAX,0x102
10002ec1  740b                 JZ 0x10002ece
10002ec3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002ec6  39b0ac710000         CMP dword ptr [EAX + 0x71ac],ESI
10002ecc  752b                 JNZ 0x10002ef9
10002ece  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002ed1  e8eae6ffff           CALL 0x100015c0
10002ed6  b805400080           MOV EAX,0x80004005
10002edb  e96d020000           JMP 0x1000314d
10002ee0  83c02c               ADD EAX,0x2c
10002ee3  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10002ee6  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10002ee9  8908                 MOV dword ptr [EAX],ECX
10002eeb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002eee  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
10002ef1  83c038               ADD EAX,0x38
10002ef4  8945dc               MOV dword ptr [EBP + -0x24],EAX
10002ef7  8908                 MOV dword ptr [EAX],ECX
10002ef9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002efc  8dbd24ffffff         LEA EDI,[EBP + 0xffffff24]
10002f02  e8b9e6ffff           CALL 0x100015c0
10002f07  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10002f0a  b91f000000           MOV ECX,0x1f
10002f0f  c78514ffffff4b797261 MOV dword ptr [EBP + 0xffffff14],0x6172794b
10002f19  c78518ffffff48616c6c MOV dword ptr [EBP + 0xffffff18],0x6c6c6148
10002f23  c78520ffffff72610000 MOV dword ptr [EBP + 0xffffff20],0x6172
10002f2d  f3a5                 MOVSD.REP ES:EDI,ESI
10002f2f  33c9                 XOR ECX,ECX
10002f31  b801000000           MOV EAX,0x1
10002f36  66894da4             MOV word ptr [EBP + -0x5c],CX
10002f3a  8d55ac               LEA EDX,[EBP + -0x54]
10002f3d  668945a6             MOV word ptr [EBP + -0x5a],AX
10002f41  894da0               MOV dword ptr [EBP + -0x60],ECX
10002f44  668945a8             MOV word ptr [EBP + -0x58],AX
10002f48  50                   PUSH EAX
10002f49  51                   PUSH ECX
10002f4a  890a                 MOV dword ptr [EDX],ECX
10002f4c  6853220000           PUSH 0x2253
10002f51  894a04               MOV dword ptr [EDX + 0x4],ECX
10002f54  51                   PUSH ECX
10002f55  894a08               MOV dword ptr [EDX + 0x8],ECX
10002f58  52                   PUSH EDX
10002f59  894a0c               MOV dword ptr [EDX + 0xc],ECX
10002f5c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002f5f  e8bce6ffff           CALL 0x10001620
10002f64  85c0                 TEST EAX,EAX
10002f66  0f84d5010000         JZ 0x10003141
10002f6c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002f6f  b925000000           MOV ECX,0x25
10002f74  c745bc96000000       MOV dword ptr [EBP + -0x44],0x96
10002f7b  05ec710000           ADD EAX,0x71ec
10002f80  8bf8                 MOV EDI,EAX
10002f82  8945c8               MOV dword ptr [EBP + -0x38],EAX
10002f85  33c0                 XOR EAX,EAX
10002f87  f3ab                 STOSD.REP ES:EDI
10002f89  66ab                 STOSW ES:EDI
10002f8b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002f8e  83c014               ADD EAX,0x14
10002f91  8945d0               MOV dword ptr [EBP + -0x30],EAX
10002f94  8b08                 MOV ECX,dword ptr [EAX]
10002f96  51                   PUSH ECX
10002f97  ff1528710010         CALL dword ptr [0x10007128]
10002f9d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002fa0  83c018               ADD EAX,0x18
10002fa3  8945c4               MOV dword ptr [EBP + -0x3c],EAX
10002fa6  8b08                 MOV ECX,dword ptr [EAX]
10002fa8  51                   PUSH ECX
10002fa9  ff1528710010         CALL dword ptr [0x10007128]
10002faf  8d4dbc               LEA ECX,[EBP + -0x44]
10002fb2  8d9514ffffff         LEA EDX,[EBP + 0xffffff14]
10002fb8  51                   PUSH ECX
10002fb9  8d45ac               LEA EAX,[EBP + -0x54]
10002fbc  52                   PUSH EDX
10002fbd  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002fc0  6a10                 PUSH 0x10
10002fc2  50                   PUSH EAX
10002fc3  8b91a8710000         MOV EDX,dword ptr [ECX + 0x71a8]
10002fc9  52                   PUSH EDX
10002fca  e8c1280000           CALL 0x10005890
10002fcf  83c414               ADD ESP,0x14
10002fd2  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10002fd5  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
10002fd8  50                   PUSH EAX
10002fd9  8b11                 MOV EDX,dword ptr [ECX]
10002fdb  52                   PUSH EDX
10002fdc  ff152c710010         CALL dword ptr [0x1000712c]
10002fe2  8bf0                 MOV ESI,EAX
10002fe4  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002fe7  e8c4e5ffff           CALL 0x100015b0
10002fec  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
10002fef  8b01                 MOV EAX,dword ptr [ECX]
10002ff1  50                   PUSH EAX
10002ff2  ff1528710010         CALL dword ptr [0x10007128]
10002ff8  8b4dc4               MOV ECX,dword ptr [EBP + -0x3c]
10002ffb  8b11                 MOV EDX,dword ptr [ECX]
10002ffd  52                   PUSH EDX
10002ffe  ff1514710010         CALL dword ptr [0x10007114]
10003004  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10003007  833900               CMP dword ptr [ECX],0x0
1000300a  0f840b010000         JZ 0x1000311b
10003010  81fe02010000         CMP ESI,0x102
10003016  7574                 JNZ 0x1000308c
10003018  8b7dc8               MOV EDI,dword ptr [EBP + -0x38]
1000301b  33c0                 XOR EAX,EAX
1000301d  b925000000           MOV ECX,0x25
10003022  f3ab                 STOSD.REP ES:EDI
10003024  66ab                 STOSW ES:EDI
10003026  8945fc               MOV dword ptr [EBP + -0x4],EAX
10003029  6a01                 PUSH 0x1
1000302b  8d4510               LEA EAX,[EBP + 0x10]
1000302e  50                   PUSH EAX
1000302f  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10003032  8b00                 MOV EAX,dword ptr [EAX]
10003034  50                   PUSH EAX
10003035  6a00                 PUSH 0x0
10003037  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
1000303a  ff10                 CALL dword ptr [EAX]
1000303c  85c0                 TEST EAX,EAX
1000303e  7512                 JNZ 0x10003052
10003040  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10003043  c70000000000         MOV dword ptr [EAX],0x0
10003049  c745e001000000       MOV dword ptr [EBP + -0x20],0x1
10003050  eb09                 JMP 0x1000305b
10003052  ff1520710010         CALL dword ptr [0x10007120]
10003058  8945d8               MOV dword ptr [EBP + -0x28],EAX
1000305b  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10003062  e9bb000000           JMP 0x10003122

; ==== FUNCTION FUN_10003067 entry=10003067 sig=undefined4 __stdcall FUN_10003067(void)
10003067  b801000000           MOV EAX,0x1
1000306c  c3                   RET

; ==== FUNCTION FUN_1000306d entry=1000306d sig=uint __stdcall FUN_1000306d(void)
1000306d  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10003070  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10003073  c70000000000         MOV dword ptr [EAX],0x0
10003079  c745e001000000       MOV dword ptr [EBP + -0x20],0x1
10003080  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10003087  e996000000           JMP 0x10003122
1000308c  be01000000           MOV ESI,0x1
10003091  8975cc               MOV dword ptr [EBP + -0x34],ESI
10003094  8975fc               MOV dword ptr [EBP + -0x4],ESI
10003097  6a00                 PUSH 0x0
10003099  6a00                 PUSH 0x0
1000309b  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
1000309e  8b00                 MOV EAX,dword ptr [EAX]
100030a0  50                   PUSH EAX
100030a1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100030a4  05fc710000           ADD EAX,0x71fc
100030a9  50                   PUSH EAX
100030aa  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
100030ad  ff10                 CALL dword ptr [EAX]
100030af  85c0                 TEST EAX,EAX
100030b1  750e                 JNZ 0x100030c1
100030b3  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
100030b6  c70000000000         MOV dword ptr [EAX],0x0
100030bc  8975e0               MOV dword ptr [EBP + -0x20],ESI
100030bf  eb2f                 JMP 0x100030f0
100030c1  837d10ff             CMP dword ptr [EBP + 0x10],-0x1
100030c5  7429                 JZ 0x100030f0
100030c7  ff1520710010         CALL dword ptr [0x10007120]
100030cd  8945d4               MOV dword ptr [EBP + -0x2c],EAX
100030d0  2b45d8               SUB EAX,dword ptr [EBP + -0x28]
100030d3  3b4510               CMP EAX,dword ptr [EBP + 0x10]
100030d6  7609                 JBE 0x100030e1
100030d8  c7451000000000       MOV dword ptr [EBP + 0x10],0x0
100030df  eb0f                 JMP 0x100030f0
100030e1  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100030e4  2b45d4               SUB EAX,dword ptr [EBP + -0x2c]
100030e7  014510               ADD dword ptr [EBP + 0x10],EAX
100030ea  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
100030ed  8945d8               MOV dword ptr [EBP + -0x28],EAX
100030f0  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100030f7  eb29                 JMP 0x10003122

; ==== FUNCTION FUN_100030f9 entry=100030f9 sig=undefined4 __stdcall FUN_100030f9(void)
100030f9  b801000000           MOV EAX,0x1
100030fe  c3                   RET

; ==== FUNCTION FUN_100030ff entry=100030ff sig=uint __stdcall FUN_100030ff(void)
100030ff  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10003102  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10003105  c70000000000         MOV dword ptr [EAX],0x0
1000310b  c745e001000000       MOV dword ptr [EBP + -0x20],0x1
10003112  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10003119  eb07                 JMP 0x10003122
1000311b  c745e001000000       MOV dword ptr [EBP + -0x20],0x1
10003122  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10003125  e896e4ffff           CALL 0x100015c0
1000312a  837de000             CMP dword ptr [EBP + -0x20],0x0
1000312e  0f849efeffff         JZ 0x10002fd2
10003134  837dcc01             CMP dword ptr [EBP + -0x34],0x1
10003138  1bc0                 SBB EAX,EAX
1000313a  25dc007788           AND EAX,0x887700dc
1000313f  eb0c                 JMP 0x1000314d

; ==== FUNCTION FUN_10003141 entry=10003141 sig=undefined4 __stdcall FUN_10003141(void)
10003141  b805400080           MOV EAX,0x80004005
10003146  eb05                 JMP 0x1000314d

; ==== FUNCTION FUN_10003148 entry=10003148 sig=undefined4 __stdcall FUN_10003148(void)
10003148  b801400080           MOV EAX,0x80004001
1000314d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10003150  5f                   POP EDI
10003151  64890d00000000       MOV dword ptr FS:[0x0],ECX
10003158  5e                   POP ESI
10003159  5b                   POP EBX
1000315a  8be5                 MOV ESP,EBP
1000315c  5d                   POP EBP
1000315d  c21800               RET 0x18

; ==== FUNCTION FUN_10003160 entry=10003160 sig=undefined __thiscall FUN_10003160(void * this, int param_1, int param_2, uint param_3, undefined4 * param_4, uint param_5)
10003160  81ec10020000         SUB ESP,0x210
10003166  894c2400             MOV dword ptr [ESP],ECX
1000316a  53                   PUSH EBX
1000316b  56                   PUSH ESI
1000316c  57                   PUSH EDI
1000316d  55                   PUSH EBP
1000316e  e87de4ffff           CALL 0x100015f0
10003173  8b942428020000       MOV EDX,dword ptr [ESP + 0x228]
1000317a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000317e  8d04d500000000       LEA EAX,[EDX*0x8 + 0x0]
10003185  2bc2                 SUB EAX,EDX
10003187  c1e004               SHL EAX,0x4
1000318a  03f8                 ADD EDI,EAX
1000318c  83bf9000000000       CMP dword ptr [EDI + 0x90],0x0
10003193  7558                 JNZ 0x100031ed
10003195  33ed                 XOR EBP,EBP
10003197  8bb42430020000       MOV ESI,dword ptr [ESP + 0x230]
1000319e  8b9c2434020000       MOV EBX,dword ptr [ESP + 0x234]
100031a5  8b879c000000         MOV EAX,dword ptr [EDI + 0x9c]
100031ab  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
100031ae  85c0                 TEST EAX,EAX
100031b0  742b                 JZ 0x100031dd
100031b2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100031b6  50                   PUSH EAX
100031b7  e894f3ffff           CALL 0x10002550
100031bc  83f8ff               CMP EAX,-0x1
100031bf  741c                 JZ 0x100031dd
100031c1  8b8c242c020000       MOV ECX,dword ptr [ESP + 0x22c]
100031c8  53                   PUSH EBX
100031c9  56                   PUSH ESI
100031ca  51                   PUSH ECX
100031cb  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100031cf  50                   PUSH EAX
100031d0  8b842434020000       MOV EAX,dword ptr [ESP + 0x234]
100031d7  50                   PUSH EAX
100031d8  e883ffffff           CALL 0x10003160
100031dd  83c504               ADD EBP,0x4
100031e0  81fd00040000         CMP EBP,0x400
100031e6  72bd                 JC 0x100031a5
100031e8  e9d4000000           JMP 0x100032c1
100031ed  83bf9800000000       CMP dword ptr [EDI + 0x98],0x0
100031f4  8b84242c020000       MOV EAX,dword ptr [ESP + 0x22c]
100031fb  7442                 JZ 0x1000323f
100031fd  83e002               AND EAX,0x2
10003200  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003204  50                   PUSH EAX
10003205  8b842428020000       MOV EAX,dword ptr [ESP + 0x228]
1000320c  c1e003               SHL EAX,0x3
1000320f  8b9c2438020000       MOV EBX,dword ptr [ESP + 0x238]
10003216  2b842428020000       SUB EAX,dword ptr [ESP + 0x228]
1000321d  8bb42434020000       MOV ESI,dword ptr [ESP + 0x234]
10003224  c1e004               SHL EAX,0x4
10003227  8b540840             MOV EDX,dword ptr [EAX + ECX*0x1 + 0x40]
1000322b  8b4740               MOV EAX,dword ptr [EDI + 0x40]
1000322e  52                   PUSH EDX
1000322f  50                   PUSH EAX
10003230  53                   PUSH EBX
10003231  56                   PUSH ESI
10003232  e8c91d0000           CALL 0x10005000
10003237  83c414               ADD ESP,0x14
1000323a  e982000000           JMP 0x100032c1
1000323f  83e002               AND EAX,0x2
10003242  8b4f40               MOV ECX,dword ptr [EDI + 0x40]
10003245  66894c2418           MOV word ptr [ESP + 0x18],CX
1000324a  83f801               CMP EAX,0x1
1000324d  1bc0                 SBB EAX,EAX
1000324f  83e0f7               AND EAX,0xfffffff7
10003252  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003256  054a480000           ADD EAX,0x484a
1000325b  6689442414           MOV word ptr [ESP + 0x14],AX
10003260  8b842424020000       MOV EAX,dword ptr [ESP + 0x224]
10003267  c1e003               SHL EAX,0x3
1000326a  2b842424020000       SUB EAX,dword ptr [ESP + 0x224]
10003271  c1e004               SHL EAX,0x4
10003274  8d7c2420             LEA EDI,[ESP + 0x20]
10003278  8bb42430020000       MOV ESI,dword ptr [ESP + 0x230]
1000327f  8b5c0840             MOV EBX,dword ptr [EAX + ECX*0x1 + 0x40]
10003283  668b818e710000       MOV AX,word ptr [ECX + 0x718e]
1000328a  66895c241a           MOV word ptr [ESP + 0x1a],BX
1000328f  8b9c2434020000       MOV EBX,dword ptr [ESP + 0x234]
10003296  66895c241e           MOV word ptr [ESP + 0x1e],BX
1000329b  8bcb                 MOV ECX,EBX
1000329d  c1e902               SHR ECX,0x2
100032a0  6689442416           MOV word ptr [ESP + 0x16],AX
100032a5  f3a5                 MOVSD.REP ES:EDI,ESI
100032a7  8bcb                 MOV ECX,EBX
100032a9  83c30c               ADD EBX,0xc
100032ac  83e103               AND ECX,0x3
100032af  53                   PUSH EBX
100032b0  f3a4                 MOVSB.REP ES:EDI,ESI
100032b2  8d442418             LEA EAX,[ESP + 0x18]
100032b6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100032ba  50                   PUSH EAX
100032bb  52                   PUSH EDX
100032bc  e81feeffff           CALL 0x100020e0
100032c1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100032c5  e836e3ffff           CALL 0x10001600
100032ca  5d                   POP EBP
100032cb  5f                   POP EDI
100032cc  5e                   POP ESI
100032cd  5b                   POP EBX
100032ce  81c410020000         ADD ESP,0x210
100032d4  c21400               RET 0x14
compiler_data_100032d7:
100032d7  db[9] 

; ==== FUNCTION FUN_100032e0 entry=100032e0 sig=uint __stdcall FUN_100032e0(void * param_1, int param_2, int param_3, uint param_4, undefined4 * param_5, uint param_6)
100032e0  83ec04               SUB ESP,0x4
100032e3  c744240000000000     MOV dword ptr [ESP],0x0
100032eb  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100032f0  53                   PUSH EBX
100032f1  56                   PUSH ESI
100032f2  57                   PUSH EDI
100032f3  55                   PUSH EBP
100032f4  750f                 JNZ 0x10003305
100032f6  b896007788           MOV EAX,0x88770096
100032fb  5d                   POP EBP
100032fc  5f                   POP EDI
100032fd  5e                   POP ESI
100032fe  5b                   POP EBX
100032ff  83c404               ADD ESP,0x4
10003302  c21800               RET 0x18
10003305  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10003309  81ff0c020000         CMP EDI,0x20c
1000330f  760f                 JBE 0x10003320
10003311  b8e6007788           MOV EAX,0x887700e6
10003316  5d                   POP EBP
10003317  5f                   POP EDI
10003318  5e                   POP ESI
10003319  5b                   POP EBX
1000331a  83c404               ADD ESP,0x4
1000331d  c21800               RET 0x18
10003320  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003324  e8c7e2ffff           CALL 0x100015f0
10003329  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000332d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003331  50                   PUSH EAX
10003332  e819f2ffff           CALL 0x10002550
10003337  83f8ff               CMP EAX,-0x1
1000333a  8bd8                 MOV EBX,EAX
1000333c  0f8489000000         JZ 0x100033cb
10003342  8d04dd00000000       LEA EAX,[EBX*0x8 + 0x0]
10003349  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000334d  2bc3                 SUB EAX,EBX
1000334f  c1e004               SHL EAX,0x4
10003352  83bc089800000000     CMP dword ptr [EAX + ECX*0x1 + 0x98],0x0
1000335a  746f                 JZ 0x100033cb
1000335c  33ed                 XOR EBP,EBP
1000335e  8d7140               LEA ESI,[ECX + 0x40]
10003361  837e5400             CMP dword ptr [ESI + 0x54],0x0
10003365  7439                 JZ 0x100033a0
10003367  8b06                 MOV EAX,dword ptr [ESI]
10003369  3944241c             CMP dword ptr [ESP + 0x1c],EAX
1000336d  7431                 JZ 0x100033a0
1000336f  837c242000           CMP dword ptr [ESP + 0x20],0x0
10003374  7506                 JNZ 0x1000337c
10003376  837e5001             CMP dword ptr [ESI + 0x50],0x1
1000337a  7406                 JZ 0x10003382
1000337c  39442420             CMP dword ptr [ESP + 0x20],EAX
10003380  751e                 JNZ 0x100033a0
10003382  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10003386  57                   PUSH EDI
10003387  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000338b  50                   PUSH EAX
1000338c  51                   PUSH ECX
1000338d  55                   PUSH EBP
1000338e  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10003392  53                   PUSH EBX
10003393  e8c8fdffff           CALL 0x10003160
10003398  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
100033a0  83c670               ADD ESI,0x70
100033a3  45                   INC EBP
100033a4  81fd00010000         CMP EBP,0x100
100033aa  72b5                 JC 0x10003361
100033ac  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100033b0  e84be2ffff           CALL 0x10001600
100033b5  837c241001           CMP dword ptr [ESP + 0x10],0x1
100033ba  1bc0                 SBB EAX,EAX
100033bc  5d                   POP EBP
100033bd  2596007788           AND EAX,0x88770096
100033c2  5f                   POP EDI
100033c3  5e                   POP ESI
100033c4  5b                   POP EBX
100033c5  83c404               ADD ESP,0x4
100033c8  c21800               RET 0x18
100033cb  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100033cf  e82ce2ffff           CALL 0x10001600
100033d4  b896007788           MOV EAX,0x88770096
100033d9  5d                   POP EBP
100033da  5f                   POP EDI
100033db  5e                   POP ESI
100033dc  5b                   POP EBX
100033dd  83c404               ADD ESP,0x4
100033e0  c21800               RET 0x18
compiler_data_100033e3:
100033e3  db[13] 

; ==== FUNCTION FUN_100033f0 entry=100033f0 sig=undefined4 __stdcall FUN_100033f0(void * param_1, uint * param_2, uint * param_3, uint param_4, undefined4 * param_5, uint * param_6)
100033f0  53                   PUSH EBX
100033f1  56                   PUSH ESI
100033f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100033f6  57                   PUSH EDI
100033f7  55                   PUSH EBP
100033f8  8bce                 MOV ECX,ESI
100033fa  bd01000000           MOV EBP,0x1
100033ff  e8ece1ffff           CALL 0x100015f0
10003404  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
10003408  f6c302               TEST BL,0x2
1000340b  742b                 JZ 0x10003438
1000340d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003411  8b08                 MOV ECX,dword ptr [EAX]
10003413  51                   PUSH ECX
10003414  8bce                 MOV ECX,ESI
10003416  e835f1ffff           CALL 0x10002550
1000341b  83f8ff               CMP EAX,-0x1
1000341e  7416                 JZ 0x10003436
10003420  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
10003427  2bc8                 SUB ECX,EAX
10003429  c1e104               SHL ECX,0x4
1000342c  83bc319000000000     CMP dword ptr [ECX + ESI*0x1 + 0x90],0x0
10003434  7502                 JNZ 0x10003438
10003436  33ed                 XOR EBP,EBP
10003438  f6c304               TEST BL,0x4
1000343b  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000343f  742b                 JZ 0x1000346c
10003441  8b07                 MOV EAX,dword ptr [EDI]
10003443  85c0                 TEST EAX,EAX
10003445  7425                 JZ 0x1000346c
10003447  50                   PUSH EAX
10003448  8bce                 MOV ECX,ESI
1000344a  e801f1ffff           CALL 0x10002550
1000344f  83f8ff               CMP EAX,-0x1
10003452  7416                 JZ 0x1000346a
10003454  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
1000345b  2bc8                 SUB ECX,EAX
1000345d  c1e104               SHL ECX,0x4
10003460  83bc319000000000     CMP dword ptr [ECX + ESI*0x1 + 0x90],0x0
10003468  7502                 JNZ 0x1000346c
1000346a  33ed                 XOR EBP,EBP
1000346c  8bce                 MOV ECX,ESI
1000346e  e88de1ffff           CALL 0x10001600
10003473  85ed                 TEST EBP,EBP
10003475  750c                 JNZ 0x10003483
10003477  b896007788           MOV EAX,0x88770096
1000347c  5d                   POP EBP
1000347d  5f                   POP EDI
1000347e  5e                   POP ESI
1000347f  5b                   POP EBX
10003480  c21800               RET 0x18
10003483  8bc3                 MOV EAX,EBX
10003485  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003489  83e008               AND EAX,0x8
1000348c  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10003490  50                   PUSH EAX
10003491  53                   PUSH EBX
10003492  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10003496  57                   PUSH EDI
10003497  51                   PUSH ECX
10003498  52                   PUSH EDX
10003499  50                   PUSH EAX
1000349a  e8111d0000           CALL 0x100051b0
1000349f  83c418               ADD ESP,0x18
100034a2  5d                   POP EBP
100034a3  5f                   POP EDI
100034a4  5e                   POP ESI
100034a5  5b                   POP EBX
100034a6  c21800               RET 0x18
compiler_data_100034a9:
100034a9  db[7] 

; ==== FUNCTION FUN_100034b0 entry=100034b0 sig=undefined4 __stdcall FUN_100034b0(void * param_1, int param_2, LPCSTR param_3, LPCSTR param_4, int param_5)
100034b0  83ec78               SUB ESP,0x78
100034b3  53                   PUSH EBX
100034b4  56                   PUSH ESI
100034b5  8bb42484000000       MOV ESI,dword ptr [ESP + 0x84]
100034bc  57                   PUSH EDI
100034bd  55                   PUSH EBP
100034be  8bce                 MOV ECX,ESI
100034c0  e82be1ffff           CALL 0x100015f0
100034c5  8b842490000000       MOV EAX,dword ptr [ESP + 0x90]
100034cc  8bce                 MOV ECX,ESI
100034ce  50                   PUSH EAX
100034cf  e87cf0ffff           CALL 0x10002550
100034d4  83f8ff               CMP EAX,-0x1
100034d7  8bf8                 MOV EDI,EAX
100034d9  0f841a010000         JZ 0x100035f9
100034df  8d04fd00000000       LEA EAX,[EDI*0x8 + 0x0]
100034e6  8bac249c000000       MOV EBP,dword ptr [ESP + 0x9c]
100034ed  2bc7                 SUB EAX,EDI
100034ef  c1e004               SHL EAX,0x4
100034f2  39ac3090000000       CMP dword ptr [EAX + ESI*0x1 + 0x90],EBP
100034f9  8d1c30               LEA EBX,[EAX + ESI*0x1]
100034fc  0f85f7000000         JNZ 0x100035f9
10003502  8b842494000000       MOV EAX,dword ptr [ESP + 0x94]
10003509  6a14                 PUSH 0x14
1000350b  50                   PUSH EAX
1000350c  8d4b44               LEA ECX,[EBX + 0x44]
1000350f  51                   PUSH ECX
10003510  ff1540710010         CALL dword ptr [0x10007140]
10003516  8b8c2498000000       MOV ECX,dword ptr [ESP + 0x98]
1000351d  6a34                 PUSH 0x34
1000351f  51                   PUSH ECX
10003520  8d5358               LEA EDX,[EBX + 0x58]
10003523  52                   PUSH EDX
10003524  ff1540710010         CALL dword ptr [0x10007140]
1000352a  66c74424104b48       MOV word ptr [ESP + 0x10],0x484b
10003531  c744241c0f000000     MOV dword ptr [ESP + 0x1c],0xf
10003539  668b8e8e710000       MOV CX,word ptr [ESI + 0x718e]
10003540  896c2420             MOV dword ptr [ESP + 0x20],EBP
10003544  66894c2412           MOV word ptr [ESP + 0x12],CX
10003549  8b5340               MOV EDX,dword ptr [EBX + 0x40]
1000354c  8b8660700000         MOV EAX,dword ptr [ESI + 0x7060]
10003552  89542424             MOV dword ptr [ESP + 0x24],EDX
10003556  8b8c2494000000       MOV ECX,dword ptr [ESP + 0x94]
1000355d  89442470             MOV dword ptr [ESP + 0x70],EAX
10003561  8d54245c             LEA EDX,[ESP + 0x5c]
10003565  51                   PUSH ECX
10003566  52                   PUSH EDX
10003567  8b2d38710010         MOV EBP,dword ptr [0x10007138]
1000356d  66c744241c0000       MOV word ptr [ESP + 0x1c],0x0
10003574  66c744241e0000       MOV word ptr [ESP + 0x1e],0x0
1000357b  66c74424226c00       MOV word ptr [ESP + 0x22],0x6c
10003582  81c3a0000000         ADD EBX,0xa0
10003588  ffd5                 CALL EBP
1000358a  8b8c2498000000       MOV ECX,dword ptr [ESP + 0x98]
10003591  8d442428             LEA EAX,[ESP + 0x28]
10003595  51                   PUSH ECX
10003596  50                   PUSH EAX
10003597  ffd5                 CALL EBP
10003599  8d4c2474             LEA ECX,[ESP + 0x74]
1000359d  8b03                 MOV EAX,dword ptr [EBX]
1000359f  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100035a2  8b6b08               MOV EBP,dword ptr [EBX + 0x8]
100035a5  837e0800             CMP dword ptr [ESI + 0x8],0x0
100035a9  8901                 MOV dword ptr [ECX],EAX
100035ab  8b430c               MOV EAX,dword ptr [EBX + 0xc]
100035ae  895104               MOV dword ptr [ECX + 0x4],EDX
100035b1  896908               MOV dword ptr [ECX + 0x8],EBP
100035b4  89410c               MOV dword ptr [ECX + 0xc],EAX
100035b7  741f                 JZ 0x100035d8
100035b9  8d442410             LEA EAX,[ESP + 0x10]
100035bd  6a58                 PUSH 0x58
100035bf  50                   PUSH EAX
100035c0  8bce                 MOV ECX,ESI
100035c2  57                   PUSH EDI
100035c3  e858eaffff           CALL 0x10002020
100035c8  8d442410             LEA EAX,[ESP + 0x10]
100035cc  6a78                 PUSH 0x78
100035ce  50                   PUSH EAX
100035cf  8bce                 MOV ECX,ESI
100035d1  e8baeaffff           CALL 0x10002090
100035d6  eb0e                 JMP 0x100035e6
100035d8  8d442410             LEA EAX,[ESP + 0x10]
100035dc  6a78                 PUSH 0x78
100035de  50                   PUSH EAX
100035df  8bce                 MOV ECX,ESI
100035e1  e83aebffff           CALL 0x10002120
100035e6  8bce                 MOV ECX,ESI
100035e8  e813e0ffff           CALL 0x10001600
100035ed  33c0                 XOR EAX,EAX
100035ef  5d                   POP EBP
100035f0  5f                   POP EDI
100035f1  5e                   POP ESI
100035f2  5b                   POP EBX
100035f3  83c478               ADD ESP,0x78
100035f6  c21400               RET 0x14
100035f9  8bce                 MOV ECX,ESI
100035fb  e800e0ffff           CALL 0x10001600
10003600  b896007788           MOV EAX,0x88770096
10003605  5d                   POP EBP
10003606  5f                   POP EDI
10003607  5e                   POP ESI
10003608  5b                   POP EBX
10003609  83c478               ADD ESP,0x78
1000360c  c21400               RET 0x14
compiler_data_1000360f:
1000360f  db[1] 

; ==== FUNCTION FUN_10003610 entry=10003610 sig=undefined4 __stdcall FUN_10003610(void)
10003610  b801400080           MOV EAX,0x80004001
10003615  c20c00               RET 0xc
compiler_data_10003618:
10003618  db[8] 

; ==== FUNCTION FUN_10003620 entry=10003620 sig=undefined4 __stdcall FUN_10003620(void)
10003620  b801400080           MOV EAX,0x80004001
10003625  c21000               RET 0x10
compiler_data_10003628:
10003628  db[8] 

; ==== FUNCTION FUN_10003630 entry=10003630 sig=undefined4 __stdcall FUN_10003630(void)
10003630  b801400080           MOV EAX,0x80004001
10003635  c21000               RET 0x10
compiler_data_10003638:
10003638  db[8] 

; ==== FUNCTION FUN_10003640 entry=10003640 sig=undefined4 __stdcall FUN_10003640(void * param_1, undefined4 param_2)
10003640  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003644  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003648  83ec14               SUB ESP,0x14
1000364b  33d2                 XOR EDX,EDX
1000364d  6689542404           MOV word ptr [ESP + 0x4],DX
10003652  894128               MOV dword ptr [ECX + 0x28],EAX
10003655  6689542406           MOV word ptr [ESP + 0x6],DX
1000365a  56                   PUSH ESI
1000365b  668bb18e710000       MOV SI,word ptr [ECX + 0x718e]
10003662  89442414             MOV dword ptr [ESP + 0x14],EAX
10003666  6689742406           MOV word ptr [ESP + 0x6],SI
1000366b  395108               CMP dword ptr [ECX + 0x8],EDX
1000366e  66c74424044b48       MOV word ptr [ESP + 0x4],0x484b
10003675  8d442404             LEA EAX,[ESP + 0x4]
10003679  6a14                 PUSH 0x14
1000367b  c744241423000000     MOV dword ptr [ESP + 0x14],0x23
10003683  66c74424120800       MOV word ptr [ESP + 0x12],0x8
1000368a  50                   PUSH EAX
1000368b  750e                 JNZ 0x1000369b
1000368d  e88eeaffff           CALL 0x10002120
10003692  33c0                 XOR EAX,EAX
10003694  5e                   POP ESI
10003695  83c414               ADD ESP,0x14
10003698  c20800               RET 0x8
1000369b  e8f0e9ffff           CALL 0x10002090
100036a0  33c0                 XOR EAX,EAX
100036a2  5e                   POP ESI
100036a3  83c414               ADD ESP,0x14
100036a6  c20800               RET 0x8
compiler_data_100036a9:
100036a9  db[7] 

; ==== FUNCTION FUN_100036b0 entry=100036b0 sig=undefined4 __stdcall FUN_100036b0(void * param_1, int param_2, undefined4 * param_3)
100036b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100036b4  56                   PUSH ESI
100036b5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100036b9  57                   PUSH EDI
100036ba  50                   PUSH EAX
100036bb  8bce                 MOV ECX,ESI
100036bd  e88eeeffff           CALL 0x10002550
100036c2  83f8ff               CMP EAX,-0x1
100036c5  7442                 JZ 0x10003709
100036c7  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
100036ce  2bc8                 SUB ECX,EAX
100036d0  c1e104               SHL ECX,0x4
100036d3  8d0431               LEA EAX,[ECX + ESI*0x1]
100036d6  83b89000000000       CMP dword ptr [EAX + 0x90],0x0
100036dd  742a                 JZ 0x10003709
100036df  81c60c710000         ADD ESI,0x710c
100036e5  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100036e9  8bfa                 MOV EDI,EDX
100036eb  b907000000           MOV ECX,0x7
100036f0  f3a5                 MOVSD.REP ES:EDI,ESI
100036f2  83b89800000000       CMP dword ptr [EAX + 0x98],0x0
100036f9  7407                 JZ 0x10003702
100036fb  c7421801000000       MOV dword ptr [EDX + 0x18],0x1
10003702  33c0                 XOR EAX,EAX
10003704  5f                   POP EDI
10003705  5e                   POP ESI
10003706  c20c00               RET 0xc
10003709  b896007788           MOV EAX,0x88770096
1000370e  5f                   POP EDI
1000370f  5e                   POP ESI
10003710  c20c00               RET 0xc
compiler_data_10003713:
10003713  db[13] 

; ==== FUNCTION FUN_10003720 entry=10003720 sig=undefined4 __stdcall FUN_10003720(void * param_1, int param_2, undefined4 * param_3)
10003720  56                   PUSH ESI
10003721  57                   PUSH EDI
10003722  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003726  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000372a  57                   PUSH EDI
1000372b  8bce                 MOV ECX,ESI
1000372d  e81eeeffff           CALL 0x10002550
10003732  83f8ff               CMP EAX,-0x1
10003735  7441                 JZ 0x10003778
10003737  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
1000373e  2bc8                 SUB ECX,EAX
10003740  c1e104               SHL ECX,0x4
10003743  8d0431               LEA EAX,[ECX + ESI*0x1]
10003746  83b89000000000       CMP dword ptr [EAX + 0x90],0x0
1000374d  7429                 JZ 0x10003778
1000374f  83b89800000000       CMP dword ptr [EAX + 0x98],0x0
10003756  750a                 JNZ 0x10003762
10003758  b896007788           MOV EAX,0x88770096
1000375d  5f                   POP EDI
1000375e  5e                   POP ESI
1000375f  c20c00               RET 0xc
10003762  57                   PUSH EDI
10003763  e8181d0000           CALL 0x10005480
10003768  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000376c  83c404               ADD ESP,0x4
1000376f  5f                   POP EDI
10003770  8901                 MOV dword ptr [ECX],EAX
10003772  33c0                 XOR EAX,EAX
10003774  5e                   POP ESI
10003775  c20c00               RET 0xc
10003778  b896007788           MOV EAX,0x88770096
1000377d  5f                   POP EDI
1000377e  5e                   POP ESI
1000377f  c20c00               RET 0xc
compiler_data_10003782:
10003782  db[14] 

; ==== FUNCTION FUN_10003790 entry=10003790 sig=undefined4 __stdcall FUN_10003790(void * param_1, int param_2, int param_3)
10003790  83ec28               SUB ESP,0x28
10003793  53                   PUSH EBX
10003794  56                   PUSH ESI
10003795  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10003799  57                   PUSH EDI
1000379a  55                   PUSH EBP
1000379b  8bce                 MOV ECX,ESI
1000379d  e84edeffff           CALL 0x100015f0
100037a2  8b442440             MOV EAX,dword ptr [ESP + 0x40]
100037a6  8bce                 MOV ECX,ESI
100037a8  50                   PUSH EAX
100037a9  e8a2edffff           CALL 0x10002550
100037ae  8bce                 MOV ECX,ESI
100037b0  89442410             MOV dword ptr [ESP + 0x10],EAX
100037b4  8b442444             MOV EAX,dword ptr [ESP + 0x44]
100037b8  50                   PUSH EAX
100037b9  e892edffff           CALL 0x10002550
100037be  837c2410ff           CMP dword ptr [ESP + 0x10],-0x1
100037c3  0f8451010000         JZ 0x1000391a
100037c9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100037cd  c1e103               SHL ECX,0x3
100037d0  2b4c2410             SUB ECX,dword ptr [ESP + 0x10]
100037d4  c1e104               SHL ECX,0x4
100037d7  8d2c31               LEA EBP,[ECX + ESI*0x1]
100037da  83bd9000000001       CMP dword ptr [EBP + 0x90],0x1
100037e1  0f8433010000         JZ 0x1000391a
100037e7  83f8ff               CMP EAX,-0x1
100037ea  0f842a010000         JZ 0x1000391a
100037f0  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
100037f7  2bc8                 SUB ECX,EAX
100037f9  c1e104               SHL ECX,0x4
100037fc  8d3c31               LEA EDI,[ECX + ESI*0x1]
100037ff  83bf9000000000       CMP dword ptr [EDI + 0x90],0x0
10003806  0f840e010000         JZ 0x1000391a
1000380c  33c0                 XOR EAX,EAX
1000380e  8b959c000000         MOV EDX,dword ptr [EBP + 0x9c]
10003814  8bda                 MOV EBX,EDX
10003816  8b4f40               MOV ECX,dword ptr [EDI + 0x40]
10003819  390b                 CMP dword ptr [EBX],ECX
1000381b  7434                 JZ 0x10003851
1000381d  83c304               ADD EBX,0x4
10003820  40                   INC EAX
10003821  3d00010000           CMP EAX,0x100
10003826  72f1                 JC 0x10003819
10003828  33db                 XOR EBX,EBX
1000382a  833a00               CMP dword ptr [EDX],0x0
1000382d  7438                 JZ 0x10003867
1000382f  83c204               ADD EDX,0x4
10003832  43                   INC EBX
10003833  81fb00010000         CMP EBX,0x100
10003839  72ef                 JC 0x1000382a
1000383b  8bce                 MOV ECX,ESI
1000383d  e8beddffff           CALL 0x10001600
10003842  b805400080           MOV EAX,0x80004005
10003847  5d                   POP EBP
10003848  5f                   POP EDI
10003849  5e                   POP ESI
1000384a  5b                   POP EBX
1000384b  83c428               ADD ESP,0x28
1000384e  c20c00               RET 0xc
10003851  8bce                 MOV ECX,ESI
10003853  e8a8ddffff           CALL 0x10001600
10003858  b896007788           MOV EAX,0x88770096
1000385d  5d                   POP EBP
1000385e  5f                   POP EDI
1000385f  5e                   POP ESI
10003860  5b                   POP EBX
10003861  83c428               ADD ESP,0x28
10003864  c20c00               RET 0xc
10003867  8b4540               MOV EAX,dword ptr [EBP + 0x40]
1000386a  894c241c             MOV dword ptr [ESP + 0x1c],ECX
1000386e  8bce                 MOV ECX,ESI
10003870  89442418             MOV dword ptr [ESP + 0x18],EAX
10003874  c744241407000000     MOV dword ptr [ESP + 0x14],0x7
1000387c  e87fddffff           CALL 0x10001600
10003881  66c74424204b48       MOV word ptr [ESP + 0x20],0x484b
10003888  668b868e710000       MOV AX,word ptr [ESI + 0x718e]
1000388f  8d4c242c             LEA ECX,[ESP + 0x2c]
10003893  66c74424240000       MOV word ptr [ESP + 0x24],0x0
1000389a  66c74424260000       MOV word ptr [ESP + 0x26],0x0
100038a1  66c744242a0c00       MOV word ptr [ESP + 0x2a],0xc
100038a8  6689442422           MOV word ptr [ESP + 0x22],AX
100038ad  8d442414             LEA EAX,[ESP + 0x14]
100038b1  837e0800             CMP dword ptr [ESI + 0x8],0x0
100038b5  8b10                 MOV EDX,dword ptr [EAX]
100038b7  8911                 MOV dword ptr [ECX],EDX
100038b9  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100038bc  895104               MOV dword ptr [ECX + 0x4],EDX
100038bf  8b4008               MOV EAX,dword ptr [EAX + 0x8]
100038c2  894108               MOV dword ptr [ECX + 0x8],EAX
100038c5  7439                 JZ 0x10003900
100038c7  8b4f40               MOV ECX,dword ptr [EDI + 0x40]
100038ca  8b859c000000         MOV EAX,dword ptr [EBP + 0x9c]
100038d0  8d542414             LEA EDX,[ESP + 0x14]
100038d4  6a0c                 PUSH 0xc
100038d6  52                   PUSH EDX
100038d7  890c98               MOV dword ptr [EAX + EBX*0x4],ECX
100038da  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100038de  51                   PUSH ECX
100038df  8bce                 MOV ECX,ESI
100038e1  e83ae7ffff           CALL 0x10002020
100038e6  8d4c2420             LEA ECX,[ESP + 0x20]
100038ea  6a18                 PUSH 0x18
100038ec  51                   PUSH ECX
100038ed  8bce                 MOV ECX,ESI
100038ef  e89ce7ffff           CALL 0x10002090
100038f4  33c0                 XOR EAX,EAX
100038f6  5d                   POP EBP
100038f7  5f                   POP EDI
100038f8  5e                   POP ESI
100038f9  5b                   POP EBX
100038fa  83c428               ADD ESP,0x28
100038fd  c20c00               RET 0xc
10003900  8d442420             LEA EAX,[ESP + 0x20]
10003904  6a18                 PUSH 0x18
10003906  50                   PUSH EAX
10003907  8bce                 MOV ECX,ESI
10003909  e812e8ffff           CALL 0x10002120
1000390e  33c0                 XOR EAX,EAX
10003910  5d                   POP EBP
10003911  5f                   POP EDI
10003912  5e                   POP ESI
10003913  5b                   POP EBX
10003914  83c428               ADD ESP,0x28
10003917  c20c00               RET 0xc
1000391a  8bce                 MOV ECX,ESI
1000391c  e8dfdcffff           CALL 0x10001600
10003921  b896007788           MOV EAX,0x88770096
10003926  5d                   POP EBP
10003927  5f                   POP EDI
10003928  5e                   POP ESI
10003929  5b                   POP EBX
1000392a  83c428               ADD ESP,0x28
1000392d  c20c00               RET 0xc

; ==== FUNCTION FUN_10003930 entry=10003930 sig=undefined4 __stdcall FUN_10003930(void * param_1, int param_2, int param_3)
10003930  83ec24               SUB ESP,0x24
10003933  53                   PUSH EBX
10003934  56                   PUSH ESI
10003935  8b742430             MOV ESI,dword ptr [ESP + 0x30]
10003939  57                   PUSH EDI
1000393a  55                   PUSH EBP
1000393b  8bce                 MOV ECX,ESI
1000393d  e8aedcffff           CALL 0x100015f0
10003942  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10003946  8bce                 MOV ECX,ESI
10003948  50                   PUSH EAX
10003949  e802ecffff           CALL 0x10002550
1000394e  8bf8                 MOV EDI,EAX
10003950  8bce                 MOV ECX,ESI
10003952  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10003956  50                   PUSH EAX
10003957  e8f4ebffff           CALL 0x10002550
1000395c  83ffff               CMP EDI,-0x1
1000395f  0f8417010000         JZ 0x10003a7c
10003965  8d0cfd00000000       LEA ECX,[EDI*0x8 + 0x0]
1000396c  2bcf                 SUB ECX,EDI
1000396e  c1e104               SHL ECX,0x4
10003971  03ce                 ADD ECX,ESI
10003973  83b99000000001       CMP dword ptr [ECX + 0x90],0x1
1000397a  0f84fc000000         JZ 0x10003a7c
10003980  83f8ff               CMP EAX,-0x1
10003983  0f84f3000000         JZ 0x10003a7c
10003989  8d14c500000000       LEA EDX,[EAX*0x8 + 0x0]
10003990  2bd0                 SUB EDX,EAX
10003992  c1e204               SHL EDX,0x4
10003995  8d1c32               LEA EBX,[EDX + ESI*0x1]
10003998  83bb9000000000       CMP dword ptr [EBX + 0x90],0x0
1000399f  0f84d7000000         JZ 0x10003a7c
100039a5  33d2                 XOR EDX,EDX
100039a7  8ba99c000000         MOV EBP,dword ptr [ECX + 0x9c]
100039ad  8bc5                 MOV EAX,EBP
100039af  8b5b40               MOV EBX,dword ptr [EBX + 0x40]
100039b2  3918                 CMP dword ptr [EAX],EBX
100039b4  7422                 JZ 0x100039d8
100039b6  83c004               ADD EAX,0x4
100039b9  42                   INC EDX
100039ba  81fa00010000         CMP EDX,0x100
100039c0  72f0                 JC 0x100039b2
100039c2  8bce                 MOV ECX,ESI
100039c4  e837dcffff           CALL 0x10001600
100039c9  b896007788           MOV EAX,0x88770096
100039ce  5d                   POP EBP
100039cf  5f                   POP EDI
100039d0  5e                   POP ESI
100039d1  5b                   POP EBX
100039d2  83c424               ADD ESP,0x24
100039d5  c20c00               RET 0xc
100039d8  8b4140               MOV EAX,dword ptr [ECX + 0x40]
100039db  895c2418             MOV dword ptr [ESP + 0x18],EBX
100039df  33db                 XOR EBX,EBX
100039e1  8bce                 MOV ECX,ESI
100039e3  c744241021000000     MOV dword ptr [ESP + 0x10],0x21
100039eb  89442414             MOV dword ptr [ESP + 0x14],EAX
100039ef  895c9500             MOV dword ptr [EBP + EDX*0x4],EBX
100039f3  e808dcffff           CALL 0x10001600
100039f8  66c744241c4b48       MOV word ptr [ESP + 0x1c],0x484b
100039ff  668b8e8e710000       MOV CX,word ptr [ESI + 0x718e]
10003a06  8d542410             LEA EDX,[ESP + 0x10]
10003a0a  66c74424260c00       MOV word ptr [ESP + 0x26],0xc
10003a11  66895c2420           MOV word ptr [ESP + 0x20],BX
10003a16  66895c2422           MOV word ptr [ESP + 0x22],BX
10003a1b  66894c241e           MOV word ptr [ESP + 0x1e],CX
10003a20  8d4c2428             LEA ECX,[ESP + 0x28]
10003a24  8b02                 MOV EAX,dword ptr [EDX]
10003a26  395e08               CMP dword ptr [ESI + 0x8],EBX
10003a29  8901                 MOV dword ptr [ECX],EAX
10003a2b  8b6a04               MOV EBP,dword ptr [EDX + 0x4]
10003a2e  896904               MOV dword ptr [ECX + 0x4],EBP
10003a31  8b5208               MOV EDX,dword ptr [EDX + 0x8]
10003a34  895108               MOV dword ptr [ECX + 0x8],EDX
10003a37  7429                 JZ 0x10003a62
10003a39  8d442410             LEA EAX,[ESP + 0x10]
10003a3d  6a0c                 PUSH 0xc
10003a3f  50                   PUSH EAX
10003a40  8bce                 MOV ECX,ESI
10003a42  57                   PUSH EDI
10003a43  e8d8e5ffff           CALL 0x10002020
10003a48  8d44241c             LEA EAX,[ESP + 0x1c]
10003a4c  6a18                 PUSH 0x18
10003a4e  50                   PUSH EAX
10003a4f  8bce                 MOV ECX,ESI
10003a51  e83ae6ffff           CALL 0x10002090
10003a56  33c0                 XOR EAX,EAX
10003a58  5d                   POP EBP
10003a59  5f                   POP EDI
10003a5a  5e                   POP ESI
10003a5b  5b                   POP EBX
10003a5c  83c424               ADD ESP,0x24
10003a5f  c20c00               RET 0xc
10003a62  8d44241c             LEA EAX,[ESP + 0x1c]
10003a66  6a18                 PUSH 0x18
10003a68  50                   PUSH EAX
10003a69  8bce                 MOV ECX,ESI
10003a6b  e8b0e6ffff           CALL 0x10002120
10003a70  33c0                 XOR EAX,EAX
10003a72  5d                   POP EBP
10003a73  5f                   POP EDI
10003a74  5e                   POP ESI
10003a75  5b                   POP EBX
10003a76  83c424               ADD ESP,0x24
10003a79  c20c00               RET 0xc
10003a7c  8bce                 MOV ECX,ESI
10003a7e  e87ddbffff           CALL 0x10001600
10003a83  b896007788           MOV EAX,0x88770096
10003a88  5d                   POP EBP
10003a89  5f                   POP EDI
10003a8a  5e                   POP ESI
10003a8b  5b                   POP EBX
10003a8c  83c424               ADD ESP,0x24
10003a8f  c20c00               RET 0xc
compiler_data_10003a92:
10003a92  db[14] 

; ==== FUNCTION FUN_10003aa0 entry=10003aa0 sig=undefined __thiscall FUN_10003aa0(void * this, short * param_1, uint param_2, undefined4 * param_3, undefined4 param_4)
10003aa0  83ec7c               SUB ESP,0x7c
10003aa3  33c0                 XOR EAX,EAX
10003aa5  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10003aad  53                   PUSH EBX
10003aae  56                   PUSH ESI
10003aaf  57                   PUSH EDI
10003ab0  8bd9                 MOV EBX,ECX
10003ab2  55                   PUSH EBP
10003ab3  8bac2490000000       MOV EBP,dword ptr [ESP + 0x90]
10003aba  668b4500             MOV AX,word ptr [EBP]
10003abe  3d41480000           CMP EAX,0x4841
10003ac3  7424                 JZ 0x10003ae9
10003ac5  3d4a480000           CMP EAX,0x484a
10003aca  7415                 JZ 0x10003ae1
10003acc  3d4b480000           CMP EAX,0x484b
10003ad1  0f84be000000         JZ 0x10003b95
10003ad7  5d                   POP EBP
10003ad8  5f                   POP EDI
10003ad9  5e                   POP ESI
10003ada  5b                   POP EBX
10003adb  83c47c               ADD ESP,0x7c
10003ade  c21000               RET 0x10
10003ae1  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10003ae9  33ff                 XOR EDI,EDI
10003aeb  33f6                 XOR ESI,ESI
10003aed  668b7d04             MOV DI,word ptr [EBP + 0x4]
10003af1  33c0                 XOR EAX,EAX
10003af3  668b7506             MOV SI,word ptr [EBP + 0x6]
10003af7  81e7ff000000         AND EDI,0xff
10003afd  668b450a             MOV AX,word ptr [EBP + 0xa]
10003b01  81e6ff000000         AND ESI,0xff
10003b07  57                   PUSH EDI
10003b08  8bcb                 MOV ECX,EBX
10003b0a  89842498000000       MOV dword ptr [ESP + 0x98],EAX
10003b11  e83aeaffff           CALL 0x10002550
10003b16  85ff                 TEST EDI,EDI
10003b18  7405                 JZ 0x10003b1f
10003b1a  83f8ff               CMP EAX,-0x1
10003b1d  741b                 JZ 0x10003b3a
10003b1f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003b23  8b8c2494000000       MOV ECX,dword ptr [ESP + 0x94]
10003b2a  50                   PUSH EAX
10003b2b  83c50c               ADD EBP,0xc
10003b2e  56                   PUSH ESI
10003b2f  57                   PUSH EDI
10003b30  51                   PUSH ECX
10003b31  55                   PUSH EBP
10003b32  e8c9140000           CALL 0x10005000
10003b37  83c414               ADD ESP,0x14
10003b3a  56                   PUSH ESI
10003b3b  8bcb                 MOV ECX,EBX
10003b3d  e80eeaffff           CALL 0x10002550
10003b42  33c9                 XOR ECX,ECX
10003b44  85f6                 TEST ESI,ESI
10003b46  7443                 JZ 0x10003b8b
10003b48  83f8ff               CMP EAX,-0x1
10003b4b  753e                 JNZ 0x10003b8b
10003b4d  66c74424144b48       MOV word ptr [ESP + 0x14],0x484b
10003b54  c744242009000000     MOV dword ptr [ESP + 0x20],0x9
10003b5c  668b838e710000       MOV AX,word ptr [EBX + 0x718e]
10003b63  89742424             MOV dword ptr [ESP + 0x24],ESI
10003b67  66894c2418           MOV word ptr [ESP + 0x18],CX
10003b6c  6a14                 PUSH 0x14
10003b6e  66c74424220800       MOV word ptr [ESP + 0x22],0x8
10003b75  66894c241e           MOV word ptr [ESP + 0x1e],CX
10003b7a  8d4c2418             LEA ECX,[ESP + 0x18]
10003b7e  668944241a           MOV word ptr [ESP + 0x1a],AX
10003b83  51                   PUSH ECX
10003b84  8bcb                 MOV ECX,EBX
10003b86  e895e5ffff           CALL 0x10002120
switchD_10003ba8::caseD_4:
10003b8b  5d                   POP EBP
10003b8c  5f                   POP EDI
10003b8d  5e                   POP ESI
10003b8e  5b                   POP EBX
10003b8f  83c47c               ADD ESP,0x7c
10003b92  c21000               RET 0x10
10003b95  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10003b98  8d4efd               LEA ECX,[ESI + -0x3]
10003b9b  83f926               CMP ECX,0x26
10003b9e  77eb                 JA 0x10003b8b
10003ba0  33c0                 XOR EAX,EAX
10003ba2  8a8194450010         MOV AL,byte ptr [ECX + 0x10004594]
switchD_10003ba8::switchD:
10003ba8  ff24855c450010       JMP dword ptr [EAX*0x4 + 0x1000455c]
switchD_10003ba8::caseD_3:
10003baf  66837d0a6c           CMP word ptr [EBP + 0xa],0x6c
10003bb4  75d5                 JNZ 0x10003b8b
10003bb6  837b2800             CMP dword ptr [EBX + 0x28],0x0
10003bba  7506                 JNZ 0x10003bc2
10003bbc  837d1001             CMP dword ptr [EBP + 0x10],0x1
10003bc0  74c9                 JZ 0x10003b8b
10003bc2  837b0800             CMP dword ptr [EBX + 0x8],0x0
10003bc6  0f847d010000         JZ 0x10003d49
10003bcc  668b83de710000       MOV AX,word ptr [EBX + 0x71de]
10003bd3  66394508             CMP word ptr [EBP + 0x8],AX
10003bd7  74b2                 JZ 0x10003b8b
10003bd9  8bcb                 MOV ECX,EBX
10003bdb  e810daffff           CALL 0x100015f0
10003be0  8b8360700000         MOV EAX,dword ptr [EBX + 0x7060]
10003be6  39835c700000         CMP dword ptr [EBX + 0x705c],EAX
10003bec  0f8246010000         JC 0x10003d38
10003bf2  837d1400             CMP dword ptr [EBP + 0x14],0x0
10003bf6  0f853c010000         JNZ 0x10003d38
10003bfc  8bcb                 MOV ECX,EBX
10003bfe  e8dde3ffff           CALL 0x10001fe0
10003c03  89442410             MOV dword ptr [ESP + 0x10],EAX
10003c07  83f8ff               CMP EAX,-0x1
10003c0a  0f8428010000         JZ 0x10003d38
10003c10  837d1000             CMP dword ptr [EBP + 0x10],0x0
10003c14  7538                 JNZ 0x10003c4e
10003c16  c1e003               SHL EAX,0x3
10003c19  6800040000           PUSH 0x400
10003c1e  2b442414             SUB EAX,dword ptr [ESP + 0x14]
10003c22  6a00                 PUSH 0x0
10003c24  c1e004               SHL EAX,0x4
10003c27  8d3418               LEA ESI,[EAX + EBX*0x1]
10003c2a  ff1548710010         CALL dword ptr [0x10007148]
10003c30  8bf8                 MOV EDI,EAX
10003c32  89869c000000         MOV dword ptr [ESI + 0x9c],EAX
10003c38  85ff                 TEST EDI,EDI
10003c3a  740b                 JZ 0x10003c47
10003c3c  33c0                 XOR EAX,EAX
10003c3e  b900010000           MOV ECX,0x100
10003c43  f3ab                 STOSD.REP ES:EDI
10003c45  eb07                 JMP 0x10003c4e
10003c47  c7451001000000       MOV dword ptr [EBP + 0x10],0x1
10003c4e  8b8360700000         MOV EAX,dword ptr [EBX + 0x7060]
10003c54  40                   INC EAX
10003c55  898360700000         MOV dword ptr [EBX + 0x7060],EAX
10003c5b  894560               MOV dword ptr [EBP + 0x60],EAX
10003c5e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003c62  8b4b24               MOV ECX,dword ptr [EBX + 0x24]
10003c65  c1e003               SHL EAX,0x3
10003c68  2b442410             SUB EAX,dword ptr [ESP + 0x10]
10003c6c  c1e004               SHL EAX,0x4
10003c6f  8d541844             LEA EDX,[EAX + EBX*0x1 + 0x44]
10003c73  894c1840             MOV dword ptr [EAX + EBX*0x1 + 0x40],ECX
10003c77  8d3418               LEA ESI,[EAX + EBX*0x1]
10003c7a  8d454c               LEA EAX,[EBP + 0x4c]
10003c7d  ff4324               INC dword ptr [EBX + 0x24]
10003c80  50                   PUSH EAX
10003c81  52                   PUSH EDX
10003c82  ff1538710010         CALL dword ptr [0x10007138]
10003c88  8d4d18               LEA ECX,[EBP + 0x18]
10003c8b  8d5658               LEA EDX,[ESI + 0x58]
10003c8e  51                   PUSH ECX
10003c8f  52                   PUSH EDX
10003c90  ff1538710010         CALL dword ptr [0x10007138]
10003c96  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10003c99  8bbc2498000000       MOV EDI,dword ptr [ESP + 0x98]
10003ca0  c7869400000001000000 MOV dword ptr [ESI + 0x94],0x1
10003caa  8b07                 MOV EAX,dword ptr [EDI]
10003cac  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10003caf  898e90000000         MOV dword ptr [ESI + 0x90],ECX
10003cb5  8d8ea0000000         LEA ECX,[ESI + 0xa0]
10003cbb  c7869800000000000000 MOV dword ptr [ESI + 0x98],0x0
10003cc5  8901                 MOV dword ptr [ECX],EAX
10003cc7  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10003cca  895104               MOV dword ptr [ECX + 0x4],EDX
10003ccd  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10003cd0  894108               MOV dword ptr [ECX + 0x8],EAX
10003cd3  8b07                 MOV EAX,dword ptr [EDI]
10003cd5  89510c               MOV dword ptr [ECX + 0xc],EDX
10003cd8  8d4d64               LEA ECX,[EBP + 0x64]
10003cdb  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10003cde  8901                 MOV dword ptr [ECX],EAX
10003ce0  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10003ce3  895104               MOV dword ptr [ECX + 0x4],EDX
10003ce6  8b7f0c               MOV EDI,dword ptr [EDI + 0xc]
10003ce9  894108               MOV dword ptr [ECX + 0x8],EAX
10003cec  89790c               MOV dword ptr [ECX + 0xc],EDI
10003cef  8b4e40               MOV ECX,dword ptr [ESI + 0x40]
10003cf2  668b4508             MOV AX,word ptr [EBP + 0x8]
10003cf6  894d14               MOV dword ptr [EBP + 0x14],ECX
10003cf9  668983de710000       MOV word ptr [EBX + 0x71de],AX
10003d00  8bcb                 MOV ECX,EBX
10003d02  8bf5                 MOV ESI,EBP
10003d04  e817d4ffff           CALL 0x10001120
10003d09  66894508             MOV word ptr [EBP + 0x8],AX
10003d0d  8d7c2414             LEA EDI,[ESP + 0x14]
10003d11  b91e000000           MOV ECX,0x1e
10003d16  6a78                 PUSH 0x78
10003d18  f3a5                 MOVSD.REP ES:EDI,ESI
10003d1a  8d4c2418             LEA ECX,[ESP + 0x18]
10003d1e  51                   PUSH ECX
10003d1f  8bcb                 MOV ECX,EBX
10003d21  83c50c               ADD EBP,0xc
10003d24  e867e3ffff           CALL 0x10002090
10003d29  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003d2d  6a58                 PUSH 0x58
10003d2f  55                   PUSH EBP
10003d30  51                   PUSH ECX
10003d31  8bcb                 MOV ECX,EBX
10003d33  e8e8e2ffff           CALL 0x10002020
10003d38  8bcb                 MOV ECX,EBX
10003d3a  e8c1d8ffff           CALL 0x10001600
10003d3f  5d                   POP EBP
10003d40  5f                   POP EDI
10003d41  5e                   POP ESI
10003d42  5b                   POP EBX
10003d43  83c47c               ADD ESP,0x7c
10003d46  c21000               RET 0x10
10003d49  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10003d4c  8bcb                 MOV ECX,EBX
10003d4e  50                   PUSH EAX
10003d4f  e8fce7ffff           CALL 0x10002550
10003d54  83f8ff               CMP EAX,-0x1
10003d57  0f852efeffff         JNZ 0x10003b8b
10003d5d  8bcb                 MOV ECX,EBX
10003d5f  e88cd8ffff           CALL 0x100015f0
10003d64  8b4560               MOV EAX,dword ptr [EBP + 0x60]
10003d67  8bcb                 MOV ECX,EBX
10003d69  898360700000         MOV dword ptr [EBX + 0x7060],EAX
10003d6f  e86ce2ffff           CALL 0x10001fe0
10003d74  8bcb                 MOV ECX,EBX
10003d76  e865e2ffff           CALL 0x10001fe0
10003d7b  89442410             MOV dword ptr [ESP + 0x10],EAX
10003d7f  83f8ff               CMP EAX,-0x1
10003d82  0f8403010000         JZ 0x10003e8b
10003d88  837d1000             CMP dword ptr [EBP + 0x10],0x0
10003d8c  7538                 JNZ 0x10003dc6
10003d8e  c1e003               SHL EAX,0x3
10003d91  6800040000           PUSH 0x400
10003d96  2b442414             SUB EAX,dword ptr [ESP + 0x14]
10003d9a  6a00                 PUSH 0x0
10003d9c  c1e004               SHL EAX,0x4
10003d9f  8d3418               LEA ESI,[EAX + EBX*0x1]
10003da2  ff1548710010         CALL dword ptr [0x10007148]
10003da8  8bf8                 MOV EDI,EAX
10003daa  89869c000000         MOV dword ptr [ESI + 0x9c],EAX
10003db0  85ff                 TEST EDI,EDI
10003db2  740b                 JZ 0x10003dbf
10003db4  33c0                 XOR EAX,EAX
10003db6  b900010000           MOV ECX,0x100
10003dbb  f3ab                 STOSD.REP ES:EDI
10003dbd  eb07                 JMP 0x10003dc6
10003dbf  c7451001000000       MOV dword ptr [EBP + 0x10],0x1
10003dc6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003dca  8d4d4c               LEA ECX,[EBP + 0x4c]
10003dcd  c1e003               SHL EAX,0x3
10003dd0  51                   PUSH ECX
10003dd1  2b442414             SUB EAX,dword ptr [ESP + 0x14]
10003dd5  c1e004               SHL EAX,0x4
10003dd8  8d3418               LEA ESI,[EAX + EBX*0x1]
10003ddb  8d441844             LEA EAX,[EAX + EBX*0x1 + 0x44]
10003ddf  50                   PUSH EAX
10003de0  ff1538710010         CALL dword ptr [0x10007138]
10003de6  8d4d18               LEA ECX,[EBP + 0x18]
10003de9  8d5658               LEA EDX,[ESI + 0x58]
10003dec  51                   PUSH ECX
10003ded  52                   PUSH EDX
10003dee  ff1538710010         CALL dword ptr [0x10007138]
10003df4  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10003df7  8d5564               LEA EDX,[EBP + 0x64]
10003dfa  c7869400000001000000 MOV dword ptr [ESI + 0x94],0x1
10003e04  66833a00             CMP word ptr [EDX],0x0
10003e08  898e90000000         MOV dword ptr [ESI + 0x90],ECX
10003e0e  7506                 JNZ 0x10003e16
10003e10  8d93b8710000         LEA EDX,[EBX + 0x71b8]
10003e16  8d8ea0000000         LEA ECX,[ESI + 0xa0]
10003e1c  8b02                 MOV EAX,dword ptr [EDX]
10003e1e  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
10003e21  8901                 MOV dword ptr [ECX],EAX
10003e23  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10003e26  897904               MOV dword ptr [ECX + 0x4],EDI
10003e29  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10003e2c  894108               MOV dword ptr [ECX + 0x8],EAX
10003e2f  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10003e32  89510c               MOV dword ptr [ECX + 0xc],EDX
10003e35  894640               MOV dword ptr [ESI + 0x40],EAX
10003e38  83bb2871000000       CMP dword ptr [EBX + 0x7128],0x0
10003e3f  742e                 JZ 0x10003e6f
10003e41  8b83e8710000         MOV EAX,dword ptr [EBX + 0x71e8]
10003e47  394574               CMP dword ptr [EBP + 0x74],EAX
10003e4a  7523                 JNZ 0x10003e6f
10003e4c  c7869800000001000000 MOV dword ptr [ESI + 0x98],0x1
10003e56  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003e5a  8b8b28710000         MOV ECX,dword ptr [EBX + 0x7128]
10003e60  51                   PUSH ECX
10003e61  898340700000         MOV dword ptr [EBX + 0x7040],EAX
10003e67  ff1514710010         CALL dword ptr [0x10007114]
10003e6d  eb0a                 JMP 0x10003e79
10003e6f  c7869800000000000000 MOV dword ptr [ESI + 0x98],0x0
10003e79  6a58                 PUSH 0x58
10003e7b  83c50c               ADD EBP,0xc
10003e7e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003e82  55                   PUSH EBP
10003e83  50                   PUSH EAX
10003e84  8bcb                 MOV ECX,EBX
10003e86  e895e1ffff           CALL 0x10002020
10003e8b  8bcb                 MOV ECX,EBX
10003e8d  e86ed7ffff           CALL 0x10001600
10003e92  5d                   POP EBP
10003e93  5f                   POP EDI
10003e94  5e                   POP ESI
10003e95  5b                   POP EBX
10003e96  83c47c               ADD ESP,0x7c
10003e99  c21000               RET 0x10
switchD_10003ba8::caseD_5:
10003e9c  66837d0a08           CMP word ptr [EBP + 0xa],0x8
10003ea1  0f85e4fcffff         JNZ 0x10003b8b
10003ea7  8bcb                 MOV ECX,EBX
10003ea9  e842d7ffff           CALL 0x100015f0
10003eae  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003eb1  8bcb                 MOV ECX,EBX
10003eb3  50                   PUSH EAX
10003eb4  e897e6ffff           CALL 0x10002550
10003eb9  89442410             MOV dword ptr [ESP + 0x10],EAX
10003ebd  83f8ff               CMP EAX,-0x1
10003ec0  0f84d1000000         JZ 0x10003f97
10003ec6  837b0800             CMP dword ptr [EBX + 0x8],0x0
10003eca  741b                 JZ 0x10003ee7
10003ecc  8d7c2414             LEA EDI,[ESP + 0x14]
10003ed0  8bf5                 MOV ESI,EBP
10003ed2  b905000000           MOV ECX,0x5
10003ed7  6a14                 PUSH 0x14
10003ed9  f3a5                 MOVSD.REP ES:EDI,ESI
10003edb  8d442418             LEA EAX,[ESP + 0x18]
10003edf  8bcb                 MOV ECX,EBX
10003ee1  50                   PUSH EAX
10003ee2  e8a9e1ffff           CALL 0x10002090
10003ee7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003eeb  ff8b60700000         DEC dword ptr [EBX + 0x7060]
10003ef1  c1e003               SHL EAX,0x3
10003ef4  2b442410             SUB EAX,dword ptr [ESP + 0x10]
10003ef8  c1e004               SHL EAX,0x4
10003efb  8d3418               LEA ESI,[EAX + EBX*0x1]
10003efe  83be9800000000       CMP dword ptr [ESI + 0x98],0x0
10003f05  7419                 JZ 0x10003f20
10003f07  8b868c000000         MOV EAX,dword ptr [ESI + 0x8c]
10003f0d  50                   PUSH EAX
10003f0e  ff1504710010         CALL dword ptr [0x10007104]
10003f14  8b4e40               MOV ECX,dword ptr [ESI + 0x40]
10003f17  51                   PUSH ECX
10003f18  e893140000           CALL 0x100053b0
10003f1d  83c404               ADD ESP,0x4
10003f20  c7869400000000000000 MOV dword ptr [ESI + 0x94],0x0
10003f2a  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
10003f30  85c0                 TEST EAX,EAX
10003f32  7407                 JZ 0x10003f3b
10003f34  50                   PUSH EAX
10003f35  ff15f4700010         CALL dword ptr [0x100070f4]
10003f3b  6a08                 PUSH 0x8
10003f3d  8d450c               LEA EAX,[EBP + 0xc]
10003f40  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003f44  50                   PUSH EAX
10003f45  51                   PUSH ECX
10003f46  8bcb                 MOV ECX,EBX
10003f48  e8d3e0ffff           CALL 0x10002020
10003f4d  837d0c05             CMP dword ptr [EBP + 0xc],0x5
10003f51  7544                 JNZ 0x10003f97
10003f53  8d939c000000         LEA EDX,[EBX + 0x9c]
10003f59  b900010000           MOV ECX,0x100
10003f5e  837af801             CMP dword ptr [EDX + -0x8],0x1
10003f62  752d                 JNZ 0x10003f91
10003f64  837af400             CMP dword ptr [EDX + -0xc],0x0
10003f68  7527                 JNZ 0x10003f91
10003f6a  833a00               CMP dword ptr [EDX],0x0
10003f6d  7422                 JZ 0x10003f91
10003f6f  33f6                 XOR ESI,ESI
10003f71  8b3a                 MOV EDI,dword ptr [EDX]
10003f73  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003f76  3907                 CMP dword ptr [EDI],EAX
10003f78  740e                 JZ 0x10003f88
10003f7a  83c704               ADD EDI,0x4
10003f7d  46                   INC ESI
10003f7e  81fe00010000         CMP ESI,0x100
10003f84  72f0                 JC 0x10003f76
10003f86  eb09                 JMP 0x10003f91
10003f88  8b02                 MOV EAX,dword ptr [EDX]
10003f8a  c704b000000000       MOV dword ptr [EAX + ESI*0x4],0x0
10003f91  83c270               ADD EDX,0x70
10003f94  49                   DEC ECX
10003f95  75c7                 JNZ 0x10003f5e
10003f97  8bcb                 MOV ECX,EBX
10003f99  e862d6ffff           CALL 0x10001600
10003f9e  5d                   POP EBP
10003f9f  5f                   POP EDI
10003fa0  5e                   POP ESI
10003fa1  5b                   POP EBX
10003fa2  83c47c               ADD ESP,0x7c
10003fa5  c21000               RET 0x10
switchD_10003ba8::caseD_7:
10003fa8  66837d0a0c           CMP word ptr [EBP + 0xa],0xc
10003fad  0f85d8fbffff         JNZ 0x10003b8b
10003fb3  8bcb                 MOV ECX,EBX
10003fb5  e836d6ffff           CALL 0x100015f0
10003fba  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003fbd  8bcb                 MOV ECX,EBX
10003fbf  50                   PUSH EAX
10003fc0  e88be5ffff           CALL 0x10002550
10003fc5  8bcb                 MOV ECX,EBX
10003fc7  89442414             MOV dword ptr [ESP + 0x14],EAX
10003fcb  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10003fce  50                   PUSH EAX
10003fcf  e87ce5ffff           CALL 0x10002550
10003fd4  837c2414ff           CMP dword ptr [ESP + 0x14],-0x1
10003fd9  0f84b7000000         JZ 0x10004096
10003fdf  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003fe3  c1e103               SHL ECX,0x3
10003fe6  2b4c2414             SUB ECX,dword ptr [ESP + 0x14]
10003fea  c1e104               SHL ECX,0x4
10003fed  8d1419               LEA EDX,[ECX + EBX*0x1]
10003ff0  83ba9000000001       CMP dword ptr [EDX + 0x90],0x1
10003ff7  0f8499000000         JZ 0x10004096
10003ffd  83f8ff               CMP EAX,-0x1
10004000  0f8490000000         JZ 0x10004096
10004006  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
1000400d  2bc8                 SUB ECX,EAX
1000400f  c1e104               SHL ECX,0x4
10004012  8d3c19               LEA EDI,[ECX + EBX*0x1]
10004015  83bf9000000000       CMP dword ptr [EDI + 0x90],0x0
1000401c  7478                 JZ 0x10004096
1000401e  83fe07               CMP ESI,0x7
10004021  7425                 JZ 0x10004048
10004023  83fe29               CMP ESI,0x29
10004026  7420                 JZ 0x10004048
10004028  8b929c000000         MOV EDX,dword ptr [EDX + 0x9c]
1000402e  8b4740               MOV EAX,dword ptr [EDI + 0x40]
10004031  b900010000           MOV ECX,0x100
10004036  3902                 CMP dword ptr [EDX],EAX
10004038  7506                 JNZ 0x10004040
1000403a  c70200000000         MOV dword ptr [EDX],0x0
10004040  83c204               ADD EDX,0x4
10004043  49                   DEC ECX
10004044  75f0                 JNZ 0x10004036
10004046  eb27                 JMP 0x1000406f
10004048  33c9                 XOR ECX,ECX
1000404a  8b829c000000         MOV EAX,dword ptr [EDX + 0x9c]
10004050  833800               CMP dword ptr [EAX],0x0
10004053  740e                 JZ 0x10004063
10004055  83c004               ADD EAX,0x4
10004058  41                   INC ECX
10004059  81f900010000         CMP ECX,0x100
1000405f  72ef                 JC 0x10004050
10004061  eb0c                 JMP 0x1000406f
10004063  8b7f40               MOV EDI,dword ptr [EDI + 0x40]
10004066  8b829c000000         MOV EAX,dword ptr [EDX + 0x9c]
1000406c  893c88               MOV dword ptr [EAX + ECX*0x4],EDI
1000406f  83fe29               CMP ESI,0x29
10004072  7422                 JZ 0x10004096
10004074  6a0c                 PUSH 0xc
10004076  8d450c               LEA EAX,[EBP + 0xc]
10004079  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000407d  50                   PUSH EAX
1000407e  51                   PUSH ECX
1000407f  8bcb                 MOV ECX,EBX
10004081  e89adfffff           CALL 0x10002020
10004086  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000408a  740a                 JZ 0x10004096
1000408c  6a18                 PUSH 0x18
1000408e  8bcb                 MOV ECX,EBX
10004090  55                   PUSH EBP
10004091  e8fadfffff           CALL 0x10002090
10004096  8bcb                 MOV ECX,EBX
10004098  e863d5ffff           CALL 0x10001600
1000409d  5d                   POP EBP
1000409e  5f                   POP EDI
1000409f  5e                   POP ESI
100040a0  5b                   POP EBX
100040a1  83c47c               ADD ESP,0x7c
100040a4  c21000               RET 0x10
switchD_10003ba8::caseD_9:
100040a7  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
100040aa  33f6                 XOR ESI,ESI
100040ac  397308               CMP dword ptr [EBX + 0x8],ESI
100040af  0f84d6faffff         JZ 0x10003b8b
100040b5  8bcb                 MOV ECX,EBX
100040b7  e834d5ffff           CALL 0x100015f0
100040bc  57                   PUSH EDI
100040bd  8bcb                 MOV ECX,EBX
100040bf  e88ce4ffff           CALL 0x10002550
100040c4  83f8ff               CMP EAX,-0x1
100040c7  0f849e000000         JZ 0x1000416b
100040cd  c74424200f000000     MOV dword ptr [ESP + 0x20],0xf
100040d5  6689742418           MOV word ptr [ESP + 0x18],SI
100040da  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
100040e1  668974241a           MOV word ptr [ESP + 0x1a],SI
100040e6  2bc8                 SUB ECX,EAX
100040e8  c1e104               SHL ECX,0x4
100040eb  897c2428             MOV dword ptr [ESP + 0x28],EDI
100040ef  66c74424144b48       MOV word ptr [ESP + 0x14],0x484b
100040f6  8b841990000000       MOV EAX,dword ptr [ECX + EBX*0x1 + 0x90]
100040fd  8d541944             LEA EDX,[ECX + EBX*0x1 + 0x44]
10004101  8d3419               LEA ESI,[ECX + EBX*0x1]
10004104  52                   PUSH EDX
10004105  8b8b60700000         MOV ECX,dword ptr [EBX + 0x7060]
1000410b  89442428             MOV dword ptr [ESP + 0x28],EAX
1000410f  8d442464             LEA EAX,[ESP + 0x64]
10004113  83c658               ADD ESI,0x58
10004116  894c2478             MOV dword ptr [ESP + 0x78],ECX
1000411a  50                   PUSH EAX
1000411b  66c74424266c00       MOV word ptr [ESP + 0x26],0x6c
10004122  ff1538710010         CALL dword ptr [0x10007138]
10004128  8d4c242c             LEA ECX,[ESP + 0x2c]
1000412c  56                   PUSH ESI
1000412d  51                   PUSH ECX
1000412e  ff1538710010         CALL dword ptr [0x10007138]
10004134  8d842494000000       LEA EAX,[ESP + 0x94]
1000413b  8d4c2414             LEA ECX,[ESP + 0x14]
1000413f  8b94249c000000       MOV EDX,dword ptr [ESP + 0x9c]
10004146  50                   PUSH EAX
10004147  8bbc249c000000       MOV EDI,dword ptr [ESP + 0x9c]
1000414e  51                   PUSH ECX
1000414f  52                   PUSH EDX
10004150  8b83a4710000         MOV EAX,dword ptr [EBX + 0x71a4]
10004156  c78424a000000078000000 MOV dword ptr [ESP + 0xa0],0x78
10004161  57                   PUSH EDI
10004162  50                   PUSH EAX
10004163  e828170000           CALL 0x10005890
10004168  83c414               ADD ESP,0x14
1000416b  8bcb                 MOV ECX,EBX
1000416d  e88ed4ffff           CALL 0x10001600
10004172  5d                   POP EBP
10004173  5f                   POP EDI
10004174  5e                   POP ESI
10004175  5b                   POP EBX
10004176  83c47c               ADD ESP,0x7c
10004179  c21000               RET 0x10
switchD_10003ba8::caseD_c:
1000417c  66837d0a08           CMP word ptr [EBP + 0xa],0x8
10004181  0f8504faffff         JNZ 0x10003b8b
10004187  8b730c               MOV ESI,dword ptr [EBX + 0xc]
1000418a  397510               CMP dword ptr [EBP + 0x10],ESI
1000418d  7522                 JNZ 0x100041b1
1000418f  ff1520710010         CALL dword ptr [0x10007120]
10004195  2bc6                 SUB EAX,ESI
10004197  5d                   POP EBP
10004198  c1e801               SHR EAX,0x1
1000419b  5f                   POP EDI
1000419c  5e                   POP ESI
1000419d  898324710000         MOV dword ptr [EBX + 0x7124],EAX
100041a3  c7430c00000000       MOV dword ptr [EBX + 0xc],0x0
100041aa  5b                   POP EBX
100041ab  83c47c               ADD ESP,0x7c
100041ae  c21000               RET 0x10
100041b1  8d7c2414             LEA EDI,[ESP + 0x14]
100041b5  8bf5                 MOV ESI,EBP
100041b7  c744241014000000     MOV dword ptr [ESP + 0x10],0x14
100041bf  b905000000           MOV ECX,0x5
100041c4  f3a5                 MOVSD.REP ES:EDI,ESI
100041c6  8d442410             LEA EAX,[ESP + 0x10]
100041ca  8d4c2414             LEA ECX,[ESP + 0x14]
100041ce  8b94249c000000       MOV EDX,dword ptr [ESP + 0x9c]
100041d5  50                   PUSH EAX
100041d6  8bbc249c000000       MOV EDI,dword ptr [ESP + 0x9c]
100041dd  51                   PUSH ECX
100041de  52                   PUSH EDX
100041df  8b83a4710000         MOV EAX,dword ptr [EBX + 0x71a4]
100041e5  57                   PUSH EDI
100041e6  50                   PUSH EAX
100041e7  e8a4160000           CALL 0x10005890
100041ec  83c414               ADD ESP,0x14
100041ef  5d                   POP EBP
100041f0  5f                   POP EDI
100041f1  5e                   POP ESI
100041f2  5b                   POP EBX
100041f3  83c47c               ADD ESP,0x7c
100041f6  c21000               RET 0x10
switchD_10003ba8::caseD_f:
100041f9  66837d0a6c           CMP word ptr [EBP + 0xa],0x6c
100041fe  0f8587f9ffff         JNZ 0x10003b8b
10004204  8bcb                 MOV ECX,EBX
10004206  e8e5d3ffff           CALL 0x100015f0
1000420b  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000420e  8bcb                 MOV ECX,EBX
10004210  50                   PUSH EAX
10004211  e83ae3ffff           CALL 0x10002550
10004216  83f8ff               CMP EAX,-0x1
10004219  8bf0                 MOV ESI,EAX
1000421b  744d                 JZ 0x1000426a
1000421d  8d04f500000000       LEA EAX,[ESI*0x8 + 0x0]
10004224  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004227  2bc6                 SUB EAX,ESI
10004229  c1e004               SHL EAX,0x4
1000422c  398c1890000000       CMP dword ptr [EAX + EBX*0x1 + 0x90],ECX
10004233  8d3c18               LEA EDI,[EAX + EBX*0x1]
10004236  0f850d010000         JNZ 0x10004349
1000423c  6a14                 PUSH 0x14
1000423e  8d454c               LEA EAX,[EBP + 0x4c]
10004241  50                   PUSH EAX
10004242  8d4f44               LEA ECX,[EDI + 0x44]
10004245  51                   PUSH ECX
10004246  83c758               ADD EDI,0x58
10004249  ff1540710010         CALL dword ptr [0x10007140]
1000424f  6a34                 PUSH 0x34
10004251  8d4d18               LEA ECX,[EBP + 0x18]
10004254  51                   PUSH ECX
10004255  57                   PUSH EDI
10004256  ff1540710010         CALL dword ptr [0x10007140]
1000425c  8b4d60               MOV ECX,dword ptr [EBP + 0x60]
1000425f  898b60700000         MOV dword ptr [EBX + 0x7060],ECX
10004265  e9df000000           JMP 0x10004349
1000426a  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000426e  0f85d5000000         JNZ 0x10004349
10004274  8bcb                 MOV ECX,EBX
10004276  e865ddffff           CALL 0x10001fe0
1000427b  83f8ff               CMP EAX,-0x1
1000427e  8bf0                 MOV ESI,EAX
10004280  0f843a010000         JZ 0x100043c0
10004286  837d1000             CMP dword ptr [EBP + 0x10],0x0
1000428a  753a                 JNZ 0x100042c6
1000428c  8d04f500000000       LEA EAX,[ESI*0x8 + 0x0]
10004293  6800040000           PUSH 0x400
10004298  2bc6                 SUB EAX,ESI
1000429a  6a00                 PUSH 0x0
1000429c  c1e004               SHL EAX,0x4
1000429f  8d3c18               LEA EDI,[EAX + EBX*0x1]
100042a2  ff1548710010         CALL dword ptr [0x10007148]
100042a8  89879c000000         MOV dword ptr [EDI + 0x9c],EAX
100042ae  8bf8                 MOV EDI,EAX
100042b0  85ff                 TEST EDI,EDI
100042b2  740b                 JZ 0x100042bf
100042b4  33c0                 XOR EAX,EAX
100042b6  b900010000           MOV ECX,0x100
100042bb  f3ab                 STOSD.REP ES:EDI
100042bd  eb07                 JMP 0x100042c6
100042bf  c7451001000000       MOV dword ptr [EBP + 0x10],0x1
100042c6  8d04f500000000       LEA EAX,[ESI*0x8 + 0x0]
100042cd  8d4d4c               LEA ECX,[EBP + 0x4c]
100042d0  2bc6                 SUB EAX,ESI
100042d2  51                   PUSH ECX
100042d3  c1e004               SHL EAX,0x4
100042d6  03c3                 ADD EAX,EBX
100042d8  89442418             MOV dword ptr [ESP + 0x18],EAX
100042dc  83c044               ADD EAX,0x44
100042df  50                   PUSH EAX
100042e0  ff1538710010         CALL dword ptr [0x10007138]
100042e6  8d4d18               LEA ECX,[EBP + 0x18]
100042e9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100042ed  51                   PUSH ECX
100042ee  83c058               ADD EAX,0x58
100042f1  50                   PUSH EAX
100042f2  ff1538710010         CALL dword ptr [0x10007138]
100042f8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100042fc  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100042ff  c7819400000001000000 MOV dword ptr [ECX + 0x94],0x1
10004309  8bbc2498000000       MOV EDI,dword ptr [ESP + 0x98]
10004310  81c1a0000000         ADD ECX,0xa0
10004316  8b07                 MOV EAX,dword ptr [EDI]
10004318  8951f0               MOV dword ptr [ECX + -0x10],EDX
1000431b  c741f800000000       MOV dword ptr [ECX + -0x8],0x0
10004322  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10004325  8901                 MOV dword ptr [ECX],EAX
10004327  8b4708               MOV EAX,dword ptr [EDI + 0x8]
1000432a  895104               MOV dword ptr [ECX + 0x4],EDX
1000432d  8b7f0c               MOV EDI,dword ptr [EDI + 0xc]
10004330  8b5514               MOV EDX,dword ptr [EBP + 0x14]
10004333  894108               MOV dword ptr [ECX + 0x8],EAX
10004336  8b4560               MOV EAX,dword ptr [EBP + 0x60]
10004339  89790c               MOV dword ptr [ECX + 0xc],EDI
1000433c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004340  895140               MOV dword ptr [ECX + 0x40],EDX
10004343  898360700000         MOV dword ptr [EBX + 0x7060],EAX
10004349  83feff               CMP ESI,-0x1
1000434c  7472                 JZ 0x100043c0
1000434e  83c564               ADD EBP,0x64
10004351  66837d0000           CMP word ptr [EBP],0x0
10004356  7533                 JNZ 0x1000438b
10004358  8d93b8710000         LEA EDX,[EBX + 0x71b8]
1000435e  8d0cf500000000       LEA ECX,[ESI*0x8 + 0x0]
10004365  2bce                 SUB ECX,ESI
10004367  8b02                 MOV EAX,dword ptr [EDX]
10004369  c1e104               SHL ECX,0x4
1000436c  03cb                 ADD ECX,EBX
1000436e  8981a0000000         MOV dword ptr [ECX + 0xa0],EAX
10004374  81c1a0000000         ADD ECX,0xa0
1000437a  8b6a04               MOV EBP,dword ptr [EDX + 0x4]
1000437d  896904               MOV dword ptr [ECX + 0x4],EBP
10004380  8b7208               MOV ESI,dword ptr [EDX + 0x8]
10004383  897108               MOV dword ptr [ECX + 0x8],ESI
10004386  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10004389  eb32                 JMP 0x100043bd
1000438b  8d0cf500000000       LEA ECX,[ESI*0x8 + 0x0]
10004392  8b4500               MOV EAX,dword ptr [EBP]
10004395  2bce                 SUB ECX,ESI
10004397  8b5504               MOV EDX,dword ptr [EBP + 0x4]
1000439a  c1e104               SHL ECX,0x4
1000439d  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100043a0  03cb                 ADD ECX,EBX
100043a2  8981a0000000         MOV dword ptr [ECX + 0xa0],EAX
100043a8  8991a4000000         MOV dword ptr [ECX + 0xa4],EDX
100043ae  89b1a8000000         MOV dword ptr [ECX + 0xa8],ESI
100043b4  81c1a0000000         ADD ECX,0xa0
100043ba  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100043bd  89410c               MOV dword ptr [ECX + 0xc],EAX
100043c0  8bcb                 MOV ECX,EBX
100043c2  e839d2ffff           CALL 0x10001600
100043c7  5d                   POP EBP
100043c8  5f                   POP EDI
100043c9  5e                   POP ESI
100043ca  5b                   POP EBX
100043cb  83c47c               ADD ESP,0x7c
100043ce  c21000               RET 0x10
switchD_10003ba8::caseD_10:
100043d1  66817d0a8000         CMP word ptr [EBP + 0xa],0x80
100043d7  0f85aef7ffff         JNZ 0x10003b8b
100043dd  8d7510               LEA ESI,[EBP + 0x10]
100043e0  8dbb44700000         LEA EDI,[EBX + 0x7044]
100043e6  b91f000000           MOV ECX,0x1f
100043eb  5d                   POP EBP
100043ec  f3a5                 MOVSD.REP ES:EDI,ESI
100043ee  5f                   POP EDI
100043ef  5e                   POP ESI
100043f0  5b                   POP EBX
100043f1  83c47c               ADD ESP,0x7c
100043f4  c21000               RET 0x10
switchD_10003ba8::caseD_23:
100043f7  66837d0a08           CMP word ptr [EBP + 0xa],0x8
100043fc  0f8589f7ffff         JNZ 0x10003b8b
10004402  837b0800             CMP dword ptr [EBX + 0x8],0x0
10004406  7412                 JZ 0x1000441a
10004408  8b4328               MOV EAX,dword ptr [EBX + 0x28]
1000440b  394510               CMP dword ptr [EBP + 0x10],EAX
1000440e  740a                 JZ 0x1000441a
10004410  6a14                 PUSH 0x14
10004412  8bcb                 MOV ECX,EBX
10004414  55                   PUSH EBP
10004415  e876dcffff           CALL 0x10002090
1000441a  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000441d  5d                   POP EBP
1000441e  5f                   POP EDI
1000441f  894328               MOV dword ptr [EBX + 0x28],EAX
10004422  5e                   POP ESI
10004423  5b                   POP EBX
10004424  83c47c               ADD ESP,0x7c
10004427  c21000               RET 0x10
switchD_10003ba8::caseD_25:
1000442a  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000442e  0f8457f7ffff         JZ 0x10003b8b
10004434  c744242026000000     MOV dword ptr [ESP + 0x20],0x26
1000443c  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
10004444  66c74424144b48       MOV word ptr [ESP + 0x14],0x484b
1000444b  8b8360700000         MOV EAX,dword ptr [EBX + 0x7060]
10004451  8bcb                 MOV ECX,EBX
10004453  8dab94000000         LEA EBP,[EBX + 0x94]
10004459  89442474             MOV dword ptr [ESP + 0x74],EAX
1000445d  66c74424180000       MOV word ptr [ESP + 0x18],0x0
10004464  66c744241a0000       MOV word ptr [ESP + 0x1a],0x0
1000446b  66c744241e6c00       MOV word ptr [ESP + 0x1e],0x6c
10004472  be00010000           MOV ESI,0x100
10004477  e874d1ffff           CALL 0x100015f0
1000447c  8bbc2498000000       MOV EDI,dword ptr [ESP + 0x98]
10004483  837d0000             CMP dword ptr [EBP],0x0
10004487  745b                 JZ 0x100044e4
10004489  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000448d  7455                 JZ 0x100044e4
1000448f  8b45ac               MOV EAX,dword ptr [EBP + -0x54]
10004492  8d4db0               LEA ECX,[EBP + -0x50]
10004495  8d542460             LEA EDX,[ESP + 0x60]
10004499  51                   PUSH ECX
1000449a  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000449e  52                   PUSH EDX
1000449f  ff1538710010         CALL dword ptr [0x10007138]
100044a5  8d4dc4               LEA ECX,[EBP + -0x3c]
100044a8  8d54242c             LEA EDX,[ESP + 0x2c]
100044ac  51                   PUSH ECX
100044ad  52                   PUSH EDX
100044ae  ff1538710010         CALL dword ptr [0x10007138]
100044b4  8d8c2494000000       LEA ECX,[ESP + 0x94]
100044bb  8d542414             LEA EDX,[ESP + 0x14]
100044bf  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
100044c6  51                   PUSH ECX
100044c7  52                   PUSH EDX
100044c8  8b8ba4710000         MOV ECX,dword ptr [EBX + 0x71a4]
100044ce  c784249c00000078000000 MOV dword ptr [ESP + 0x9c],0x78
100044d9  50                   PUSH EAX
100044da  57                   PUSH EDI
100044db  51                   PUSH ECX
100044dc  e8af130000           CALL 0x10005890
100044e1  83c414               ADD ESP,0x14
100044e4  83c570               ADD EBP,0x70
100044e7  4e                   DEC ESI
100044e8  7599                 JNZ 0x10004483
100044ea  8bcb                 MOV ECX,EBX
100044ec  e80fd1ffff           CALL 0x10001600
100044f1  5d                   POP EBP
100044f2  5f                   POP EDI
100044f3  5e                   POP ESI
100044f4  5b                   POP EBX
100044f5  83c47c               ADD ESP,0x7c
100044f8  c21000               RET 0x10
switchD_10003ba8::caseD_26:
100044fb  8bcb                 MOV ECX,EBX
100044fd  e8ced0ffff           CALL 0x100015d0
10004502  837b3400             CMP dword ptr [EBX + 0x34],0x0
10004506  7442                 JZ 0x1000454a
10004508  8dbb82720000         LEA EDI,[EBX + 0x7282]
1000450e  8bf5                 MOV ESI,EBP
10004510  b91e000000           MOV ECX,0x1e
10004515  f3a5                 MOVSD.REP ES:EDI,ESI
10004517  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
1000451a  8b2d14710010         MOV EBP,dword ptr [0x10007114]
10004520  50                   PUSH EAX
10004521  ffd5                 CALL EBP
10004523  8bcb                 MOV ECX,EBX
10004525  e8b6d0ffff           CALL 0x100015e0
1000452a  8b7320               MOV ESI,dword ptr [EBX + 0x20]
1000452d  6888130000           PUSH 0x1388
10004532  56                   PUSH ESI
10004533  ff152c710010         CALL dword ptr [0x1000712c]
10004539  56                   PUSH ESI
1000453a  ff1528710010         CALL dword ptr [0x10007128]
10004540  5d                   POP EBP
10004541  5f                   POP EDI
10004542  5e                   POP ESI
10004543  5b                   POP EBX
10004544  83c47c               ADD ESP,0x7c
10004547  c21000               RET 0x10
1000454a  8bcb                 MOV ECX,EBX
1000454c  e88fd0ffff           CALL 0x100015e0
10004551  5d                   POP EBP
10004552  5f                   POP EDI
10004553  5e                   POP ESI
10004554  5b                   POP EBX
10004555  83c47c               ADD ESP,0x7c
10004558  c21000               RET 0x10
; undefined 1 bytes at 1000455b
compiler_data_1000455c:
1000455c  addr[14] 
compiler_data_10004594:
10004594  db[39] 
compiler_data_100045bb:
100045bb  db[5] 

; ==== FUNCTION FUN_100045c0 entry=100045c0 sig=undefined __fastcall FUN_100045c0(void * param_1)
100045c0  83ec14               SUB ESP,0x14
100045c3  53                   PUSH EBX
100045c4  56                   PUSH ESI
100045c5  57                   PUSH EDI
100045c6  8bf1                 MOV ESI,ECX
100045c8  83790400             CMP dword ptr [ECX + 0x4],0x0
100045cc  7461                 JZ 0x1000462f
100045ce  8b5e0c               MOV EBX,dword ptr [ESI + 0xc]
100045d1  8b3d20710010         MOV EDI,dword ptr [0x10007120]
100045d7  85db                 TEST EBX,EBX
100045d9  740c                 JZ 0x100045e7
100045db  81c3d0070000         ADD EBX,0x7d0
100045e1  ffd7                 CALL EDI
100045e3  3bc3                 CMP EAX,EBX
100045e5  7248                 JC 0x1000462f
100045e7  668b8e8e710000       MOV CX,word ptr [ESI + 0x718e]
100045ee  33c0                 XOR EAX,EAX
100045f0  6689442410           MOV word ptr [ESP + 0x10],AX
100045f5  89460c               MOV dword ptr [ESI + 0xc],EAX
100045f8  c74424180c000000     MOV dword ptr [ESP + 0x18],0xc
10004600  66c744240c4b48       MOV word ptr [ESP + 0xc],0x484b
10004607  66c74424160800       MOV word ptr [ESP + 0x16],0x8
1000460e  6689442412           MOV word ptr [ESP + 0x12],AX
10004613  66894c240e           MOV word ptr [ESP + 0xe],CX
10004618  ffd7                 CALL EDI
1000461a  8d4c240c             LEA ECX,[ESP + 0xc]
1000461e  6a14                 PUSH 0x14
10004620  51                   PUSH ECX
10004621  89460c               MOV dword ptr [ESI + 0xc],EAX
10004624  8bce                 MOV ECX,ESI
10004626  89442424             MOV dword ptr [ESP + 0x24],EAX
1000462a  e8f1daffff           CALL 0x10002120
1000462f  5f                   POP EDI
10004630  5e                   POP ESI
10004631  5b                   POP EBX
10004632  83c414               ADD ESP,0x14
10004635  c3                   RET
compiler_data_10004636:
10004636  db[10] 

; ==== FUNCTION FUN_10004640 entry=10004640 sig=undefined __thiscall FUN_10004640(void * this, undefined4 param_1, undefined4 param_2)
10004640  81ec00010000         SUB ESP,0x100
10004646  c744240078000000     MOV dword ptr [ESP],0x78
1000464e  c744240418000000     MOV dword ptr [ESP + 0x4],0x18
10004656  c74424300f000000     MOV dword ptr [ESP + 0x30],0xf
1000465e  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
10004666  c744242429000000     MOV dword ptr [ESP + 0x24],0x29
1000466e  53                   PUSH EBX
1000466f  56                   PUSH ESI
10004670  57                   PUSH EDI
10004671  55                   PUSH EBP
10004672  8d6940               LEA EBP,[ECX + 0x40]
10004675  8bd9                 MOV EBX,ECX
10004677  e874cfffff           CALL 0x100015f0
1000467c  c744241c00010000     MOV dword ptr [ESP + 0x1c],0x100
10004684  837d5400             CMP dword ptr [EBP + 0x54],0x0
10004688  0f84e1000000         JZ 0x1000476f
1000468e  8b4500               MOV EAX,dword ptr [EBP]
10004691  8b4d50               MOV ECX,dword ptr [EBP + 0x50]
10004694  8d5504               LEA EDX,[EBP + 0x4]
10004697  89442448             MOV dword ptr [ESP + 0x48],EAX
1000469b  8d842480000000       LEA EAX,[ESP + 0x80]
100046a2  52                   PUSH EDX
100046a3  894c2448             MOV dword ptr [ESP + 0x48],ECX
100046a7  50                   PUSH EAX
100046a8  ff1538710010         CALL dword ptr [0x10007138]
100046ae  8d4d18               LEA ECX,[EBP + 0x18]
100046b1  8d54244c             LEA EDX,[ESP + 0x4c]
100046b5  51                   PUSH ECX
100046b6  52                   PUSH EDX
100046b7  ff1538710010         CALL dword ptr [0x10007138]
100046bd  66c78424980000004b48 MOV word ptr [ESP + 0x98],0x484b
100046c7  668b838e710000       MOV AX,word ptr [EBX + 0x718e]
100046ce  8b8b60700000         MOV ECX,dword ptr [EBX + 0x7060]
100046d4  668984249a000000     MOV word ptr [ESP + 0x9a],AX
100046dc  8b5500               MOV EDX,dword ptr [EBP]
100046df  668994249c000000     MOV word ptr [ESP + 0x9c],DX
100046e7  898c2494000000       MOV dword ptr [ESP + 0x94],ECX
100046ee  66c784249e0000000000 MOV word ptr [ESP + 0x9e],0x0
100046f8  66c78424a20000006c00 MOV word ptr [ESP + 0xa2],0x6c
10004702  8bcb                 MOV ECX,EBX
10004704  e817caffff           CALL 0x10001120
10004709  66898424a0000000     MOV word ptr [ESP + 0xa0],AX
10004711  8d742440             LEA ESI,[ESP + 0x40]
10004715  8dbc24a4000000       LEA EDI,[ESP + 0xa4]
1000471c  b916000000           MOV ECX,0x16
10004721  f3a5                 MOVSD.REP ES:EDI,ESI
10004723  8b7564               MOV ESI,dword ptr [EBP + 0x64]
10004726  8b7d68               MOV EDI,dword ptr [EBP + 0x68]
10004729  8d5560               LEA EDX,[EBP + 0x60]
1000472c  8d8c24fc000000       LEA ECX,[ESP + 0xfc]
10004733  8b02                 MOV EAX,dword ptr [EDX]
10004735  8901                 MOV dword ptr [ECX],EAX
10004737  8b420c               MOV EAX,dword ptr [EDX + 0xc]
1000473a  8d942498000000       LEA EDX,[ESP + 0x98]
10004741  897104               MOV dword ptr [ECX + 0x4],ESI
10004744  897908               MOV dword ptr [ECX + 0x8],EDI
10004747  89410c               MOV dword ptr [ECX + 0xc],EAX
1000474a  8d4c2410             LEA ECX,[ESP + 0x10]
1000474e  8b842418010000       MOV EAX,dword ptr [ESP + 0x118]
10004755  51                   PUSH ECX
10004756  8b8c2418010000       MOV ECX,dword ptr [ESP + 0x118]
1000475d  52                   PUSH EDX
1000475e  50                   PUSH EAX
1000475f  8b93a4710000         MOV EDX,dword ptr [EBX + 0x71a4]
10004765  51                   PUSH ECX
10004766  52                   PUSH EDX
10004767  e824110000           CALL 0x10005890
1000476c  83c414               ADD ESP,0x14
1000476f  83c570               ADD EBP,0x70
10004772  ff4c241c             DEC dword ptr [ESP + 0x1c]
10004776  0f8508ffffff         JNZ 0x10004684
1000477c  8db39c000000         LEA ESI,[EBX + 0x9c]
10004782  33ed                 XOR EBP,EBP
10004784  c744241800010000     MOV dword ptr [ESP + 0x18],0x100
1000478c  396ef8               CMP dword ptr [ESI + -0x8],EBP
1000478f  0f84ae000000         JZ 0x10004843
10004795  396ef4               CMP dword ptr [ESI + -0xc],EBP
10004798  0f85a5000000         JNZ 0x10004843
1000479e  392e                 CMP dword ptr [ESI],EBP
100047a0  0f849d000000         JZ 0x10004843
100047a6  33ff                 XOR EDI,EDI
100047a8  8b06                 MOV EAX,dword ptr [ESI]
100047aa  392c38               CMP dword ptr [EAX + EDI*0x1],EBP
100047ad  0f8481000000         JZ 0x10004834
100047b3  668b838e710000       MOV AX,word ptr [EBX + 0x718e]
100047ba  8bcb                 MOV ECX,EBX
100047bc  66c744241c4b48       MOV word ptr [ESP + 0x1c],0x484b
100047c3  66896c2420           MOV word ptr [ESP + 0x20],BP
100047c8  66896c2422           MOV word ptr [ESP + 0x22],BP
100047cd  66c74424260c00       MOV word ptr [ESP + 0x26],0xc
100047d4  668944241e           MOV word ptr [ESP + 0x1e],AX
100047d9  e842c9ffff           CALL 0x10001120
100047de  6689442424           MOV word ptr [ESP + 0x24],AX
100047e3  8b0e                 MOV ECX,dword ptr [ESI]
100047e5  8b46a4               MOV EAX,dword ptr [ESI + -0x5c]
100047e8  89442438             MOV dword ptr [ESP + 0x38],EAX
100047ec  8d442434             LEA EAX,[ESP + 0x34]
100047f0  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
100047f3  8d4c2428             LEA ECX,[ESP + 0x28]
100047f7  8954243c             MOV dword ptr [ESP + 0x3c],EDX
100047fb  8b10                 MOV EDX,dword ptr [EAX]
100047fd  8911                 MOV dword ptr [ECX],EDX
100047ff  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10004802  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10004805  895104               MOV dword ptr [ECX + 0x4],EDX
10004808  8d54241c             LEA EDX,[ESP + 0x1c]
1000480c  894108               MOV dword ptr [ECX + 0x8],EAX
1000480f  8d4c2414             LEA ECX,[ESP + 0x14]
10004813  8b842418010000       MOV EAX,dword ptr [ESP + 0x118]
1000481a  51                   PUSH ECX
1000481b  52                   PUSH EDX
1000481c  8b8c241c010000       MOV ECX,dword ptr [ESP + 0x11c]
10004823  50                   PUSH EAX
10004824  51                   PUSH ECX
10004825  8b93a4710000         MOV EDX,dword ptr [EBX + 0x71a4]
1000482b  52                   PUSH EDX
1000482c  e85f100000           CALL 0x10005890
10004831  83c414               ADD ESP,0x14
10004834  83c704               ADD EDI,0x4
10004837  81ff00040000         CMP EDI,0x400
1000483d  0f8265ffffff         JC 0x100047a8
10004843  83c670               ADD ESI,0x70
10004846  ff4c2418             DEC dword ptr [ESP + 0x18]
1000484a  0f853cffffff         JNZ 0x1000478c
10004850  8bcb                 MOV ECX,EBX
10004852  e8a9cdffff           CALL 0x10001600
10004857  5d                   POP EBP
10004858  5f                   POP EDI
10004859  5e                   POP ESI
1000485a  5b                   POP EBX
1000485b  81c400010000         ADD ESP,0x100
10004861  c20800               RET 0x8
compiler_data_10004864:
10004864  db[12] 

; ==== FUNCTION FUN_10004870 entry=10004870 sig=undefined4 __thiscall FUN_10004870(void * this, int param_1, int param_2)
10004870  837c240400           CMP dword ptr [ESP + 0x4],0x0
10004875  53                   PUSH EBX
10004876  56                   PUSH ESI
10004877  57                   PUSH EDI
10004878  55                   PUSH EBP
10004879  8be9                 MOV EBP,ECX
1000487b  7550                 JNZ 0x100048cd
1000487d  8db548700000         LEA ESI,[EBP + 0x7048]
10004883  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10004887  b910000000           MOV ECX,0x10
1000488c  8d7b04               LEA EDI,[EBX + 0x4]
1000488f  f3a6                 CMPSB.REPE ES:EDI,ESI
10004891  753e                 JNZ 0x100048d1
10004893  837d2801             CMP dword ptr [EBP + 0x28],0x1
10004897  7538                 JNZ 0x100048d1
10004899  8b855c700000         MOV EAX,dword ptr [EBP + 0x705c]
1000489f  398560700000         CMP dword ptr [EBP + 0x7060],EAX
100048a5  732a                 JNC 0x100048d1
100048a7  8d859c700000         LEA EAX,[EBP + 0x709c]
100048ad  803800               CMP byte ptr [EAX],0x0
100048b0  740f                 JZ 0x100048c1
100048b2  8d4b58               LEA ECX,[EBX + 0x58]
100048b5  51                   PUSH ECX
100048b6  50                   PUSH EAX
100048b7  ff1544710010         CALL dword ptr [0x10007144]
100048bd  85c0                 TEST EAX,EAX
100048bf  7510                 JNZ 0x100048d1
100048c1  b801000000           MOV EAX,0x1
100048c6  5d                   POP EBP
100048c7  5f                   POP EDI
100048c8  5e                   POP ESI
100048c9  5b                   POP EBX
100048ca  c20800               RET 0x8
100048cd  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
100048d1  817c241472610000     CMP dword ptr [ESP + 0x14],0x6172
100048d9  7571                 JNZ 0x1000494c
100048db  81bde471000000010000 CMP dword ptr [EBP + 0x71e4],0x100
100048e5  7365                 JNC 0x1000494c
100048e7  8d4304               LEA EAX,[EBX + 0x4]
100048ea  8db548700000         LEA ESI,[EBP + 0x7048]
100048f0  b910000000           MOV ECX,0x10
100048f5  8bf8                 MOV EDI,EAX
100048f7  f3a6                 CMPSB.REPE ES:EDI,ESI
100048f9  7410                 JZ 0x1000490b
100048fb  be48600010           MOV ESI,0x10006048
10004900  b910000000           MOV ECX,0x10
10004905  8bf8                 MOV EDI,EAX
10004907  f3a6                 CMPSB.REPE ES:EDI,ESI
10004909  7541                 JNZ 0x1000494c
1000490b  f6432002             TEST byte ptr [EBX + 0x20],0x2
1000490f  752f                 JNZ 0x10004940
10004911  8b855c700000         MOV EAX,dword ptr [EBP + 0x705c]
10004917  398560700000         CMP dword ptr [EBP + 0x7060],EAX
1000491d  732d                 JNC 0x1000494c
1000491f  837d2801             CMP dword ptr [EBP + 0x28],0x1
10004923  7527                 JNZ 0x1000494c
10004925  81c59c700000         ADD EBP,0x709c
1000492b  807d0000             CMP byte ptr [EBP],0x0
1000492f  740f                 JZ 0x10004940
10004931  83c358               ADD EBX,0x58
10004934  53                   PUSH EBX
10004935  55                   PUSH EBP
10004936  ff1544710010         CALL dword ptr [0x10007144]
1000493c  85c0                 TEST EAX,EAX
1000493e  750c                 JNZ 0x1000494c
10004940  b801000000           MOV EAX,0x1
10004945  5d                   POP EBP
10004946  5f                   POP EDI
10004947  5e                   POP ESI
10004948  5b                   POP EBX
10004949  c20800               RET 0x8
1000494c  33c0                 XOR EAX,EAX
1000494e  5d                   POP EBP
1000494f  5f                   POP EDI
10004950  5e                   POP ESI
10004951  5b                   POP EBX
10004952  c20800               RET 0x8
compiler_data_10004955:
10004955  db[11] 

; ==== FUNCTION FUN_10004960 entry=10004960 sig=undefined4 __thiscall FUN_10004960(void * this, int param_1)
10004960  53                   PUSH EBX
10004961  56                   PUSH ESI
10004962  57                   PUSH EDI
10004963  33f6                 XOR ESI,ESI
10004965  8bb930710000         MOV EDI,dword ptr [ECX + 0x7130]
1000496b  3bfe                 CMP EDI,ESI
1000496d  7419                 JZ 0x10004988
1000496f  8b992c710000         MOV EBX,dword ptr [ECX + 0x712c]
10004975  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004979  8b13                 MOV EDX,dword ptr [EBX]
1000497b  394214               CMP dword ptr [EDX + 0x14],EAX
1000497e  7410                 JZ 0x10004990
10004980  83c304               ADD EBX,0x4
10004983  46                   INC ESI
10004984  3bf7                 CMP ESI,EDI
10004986  72f1                 JC 0x10004979
10004988  33c0                 XOR EAX,EAX
1000498a  5f                   POP EDI
1000498b  5e                   POP ESI
1000498c  5b                   POP EBX
1000498d  c20400               RET 0x4
10004990  8b9a80000000         MOV EBX,dword ptr [EDX + 0x80]
10004996  8d7a7c               LEA EDI,[EDX + 0x7c]
10004999  8db1b8710000         LEA ESI,[ECX + 0x71b8]
1000499f  8b07                 MOV EAX,dword ptr [EDI]
100049a1  8906                 MOV dword ptr [ESI],EAX
100049a3  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100049a6  8b7f0c               MOV EDI,dword ptr [EDI + 0xc]
100049a9  895e04               MOV dword ptr [ESI + 0x4],EBX
100049ac  668b9a90000000       MOV BX,word ptr [EDX + 0x90]
100049b3  894608               MOV dword ptr [ESI + 0x8],EAX
100049b6  8b828c000000         MOV EAX,dword ptr [EDX + 0x8c]
100049bc  897e0c               MOV dword ptr [ESI + 0xc],EDI
100049bf  6689998c710000       MOV word ptr [ECX + 0x718c],BX
100049c6  5f                   POP EDI
100049c7  5e                   POP ESI
100049c8  8981e8710000         MOV dword ptr [ECX + 0x71e8],EAX
100049ce  b801000000           MOV EAX,0x1
100049d3  5b                   POP EBX
100049d4  c20400               RET 0x4
compiler_data_100049d7:
100049d7  db[9] 

; ==== FUNCTION FUN_100049e0 entry=100049e0 sig=undefined __thiscall FUN_100049e0(void * this, undefined4 * param_1)
100049e0  53                   PUSH EBX
100049e1  56                   PUSH ESI
100049e2  8bb134710000         MOV ESI,dword ptr [ECX + 0x7134]
100049e8  57                   PUSH EDI
100049e9  39b130710000         CMP dword ptr [ECX + 0x7130],ESI
100049ef  55                   PUSH EBP
100049f0  8bd9                 MOV EBX,ECX
100049f2  7548                 JNZ 0x10004a3c
100049f4  8d04b540000000       LEA EAX,[ESI*0x4 + 0x40]
100049fb  83c610               ADD ESI,0x10
100049fe  50                   PUSH EAX
100049ff  89b334710000         MOV dword ptr [EBX + 0x7134],ESI
10004a05  6a00                 PUSH 0x0
10004a07  ff1548710010         CALL dword ptr [0x10007148]
10004a0d  8be8                 MOV EBP,EAX
10004a0f  85ed                 TEST EBP,EBP
10004a11  7467                 JZ 0x10004a7a
10004a13  8b832c710000         MOV EAX,dword ptr [EBX + 0x712c]
10004a19  85c0                 TEST EAX,EAX
10004a1b  7419                 JZ 0x10004a36
10004a1d  8b8b30710000         MOV ECX,dword ptr [EBX + 0x7130]
10004a23  8bfd                 MOV EDI,EBP
10004a25  c1e102               SHL ECX,0x2
10004a28  8bf0                 MOV ESI,EAX
10004a2a  c1e902               SHR ECX,0x2
10004a2d  50                   PUSH EAX
10004a2e  f3a5                 MOVSD.REP ES:EDI,ESI
10004a30  ff15f4700010         CALL dword ptr [0x100070f4]
10004a36  89ab2c710000         MOV dword ptr [EBX + 0x712c],EBP
10004a3c  8bb330710000         MOV ESI,dword ptr [EBX + 0x7130]
10004a42  6892000000           PUSH 0x92
10004a47  c1e602               SHL ESI,0x2
10004a4a  6a00                 PUSH 0x0
10004a4c  03b32c710000         ADD ESI,dword ptr [EBX + 0x712c]
10004a52  ff1548710010         CALL dword ptr [0x10007148]
10004a58  8bf8                 MOV EDI,EAX
10004a5a  8906                 MOV dword ptr [ESI],EAX
10004a5c  85ff                 TEST EDI,EDI
10004a5e  7413                 JZ 0x10004a73
10004a60  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004a64  b924000000           MOV ECX,0x24
10004a69  f3a5                 MOVSD.REP ES:EDI,ESI
10004a6b  66a5                 MOVSW ES:EDI,ESI
10004a6d  ff8330710000         INC dword ptr [EBX + 0x7130]
10004a73  5d                   POP EBP
10004a74  5f                   POP EDI
10004a75  5e                   POP ESI
10004a76  5b                   POP EBX
10004a77  c20400               RET 0x4
10004a7a  83ee10               SUB ESI,0x10
10004a7d  5d                   POP EBP
10004a7e  5f                   POP EDI
10004a7f  89b334710000         MOV dword ptr [EBX + 0x7134],ESI
10004a85  5e                   POP ESI
10004a86  5b                   POP EBX
10004a87  c20400               RET 0x4
compiler_data_10004a8a:
10004a8a  db[6] 

; ==== FUNCTION FUN_10004a90 entry=10004a90 sig=undefined __fastcall FUN_10004a90(void * param_1, undefined4 param_2, undefined4 * param_3, int param_4, char * param_5, uint param_6)
10004a90  81ec94000000         SUB ESP,0x94
10004a96  81bc249c00000096000000 CMP dword ptr [ESP + 0x9c],0x96
10004aa1  53                   PUSH EBX
10004aa2  56                   PUSH ESI
10004aa3  57                   PUSH EDI
10004aa4  8bd9                 MOV EBX,ECX
10004aa6  55                   PUSH EBP
10004aa7  0f8597030000         JNZ 0x10004e44
10004aad  837b0800             CMP dword ptr [EBX + 0x8],0x0
10004ab1  8bac24a8000000       MOV EBP,dword ptr [ESP + 0xa8]
10004ab8  0f84f6010000         JZ 0x10004cb4
10004abe  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004ac1  85c9                 TEST ECX,ECX
10004ac3  7411                 JZ 0x10004ad6
10004ac5  81f972610000         CMP ECX,0x6172
10004acb  0f8433010000         JZ 0x10004c04
10004ad1  e96e030000           JMP 0x10004e44
10004ad6  668b838c710000       MOV AX,word ptr [EBX + 0x718c]
10004add  8d7d10               LEA EDI,[EBP + 0x10]
10004ae0  66898590000000       MOV word ptr [EBP + 0x90],AX
10004ae7  57                   PUSH EDI
10004ae8  51                   PUSH ECX
10004ae9  8bcb                 MOV ECX,EBX
10004aeb  e880fdffff           CALL 0x10004870
10004af0  85c0                 TEST EAX,EAX
10004af2  0f84c0000000         JZ 0x10004bb8
10004af8  8db344700000         LEA ESI,[EBX + 0x7044]
10004afe  b91f000000           MOV ECX,0x1f
10004b03  c7450c4b480000       MOV dword ptr [EBP + 0xc],0x484b
10004b0a  f3a5                 MOVSD.REP ES:EDI,ESI
10004b0c  8d8424ac000000       LEA EAX,[ESP + 0xac]
10004b13  8b8c24b4000000       MOV ECX,dword ptr [ESP + 0xb4]
10004b1a  8b9424b0000000       MOV EDX,dword ptr [ESP + 0xb0]
10004b21  50                   PUSH EAX
10004b22  55                   PUSH EBP
10004b23  8b83a4710000         MOV EAX,dword ptr [EBX + 0x71a4]
10004b29  51                   PUSH ECX
10004b2a  52                   PUSH EDX
10004b2b  50                   PUSH EAX
10004b2c  e85f0d0000           CALL 0x10005890
10004b31  83c414               ADD ESP,0x14
10004b34  83bb6070000000       CMP dword ptr [EBX + 0x7060],0x0
10004b3b  7417                 JZ 0x10004b54
10004b3d  8b8424b4000000       MOV EAX,dword ptr [ESP + 0xb4]
10004b44  8b8c24b0000000       MOV ECX,dword ptr [ESP + 0xb0]
10004b4b  50                   PUSH EAX
10004b4c  51                   PUSH ECX
10004b4d  8bcb                 MOV ECX,EBX
10004b4f  e8ecfaffff           CALL 0x10004640
10004b54  33ed                 XOR EBP,EBP
10004b56  8b93e4710000         MOV EDX,dword ptr [EBX + 0x71e4]
10004b5c  3bd5                 CMP EDX,EBP
10004b5e  7424                 JZ 0x10004b84
10004b60  8b83e0710000         MOV EAX,dword ptr [EBX + 0x71e0]
10004b66  b910000000           MOV ECX,0x10
10004b6b  8bf0                 MOV ESI,EAX
10004b6d  8bbc24b0000000       MOV EDI,dword ptr [ESP + 0xb0]
10004b74  f3a6                 CMPSB.REPE ES:EDI,ESI
10004b76  0f84c8020000         JZ 0x10004e44
10004b7c  83c010               ADD EAX,0x10
10004b7f  45                   INC EBP
10004b80  3bea                 CMP EBP,EDX
10004b82  72e2                 JC 0x10004b66
10004b84  8bb424b0000000       MOV ESI,dword ptr [ESP + 0xb0]
10004b8b  8bca                 MOV ECX,EDX
10004b8d  c1e104               SHL ECX,0x4
10004b90  8b06                 MOV EAX,dword ptr [ESI]
10004b92  038be0710000         ADD ECX,dword ptr [EBX + 0x71e0]
10004b98  8b6e04               MOV EBP,dword ptr [ESI + 0x4]
10004b9b  42                   INC EDX
10004b9c  8901                 MOV dword ptr [ECX],EAX
10004b9e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004ba1  896904               MOV dword ptr [ECX + 0x4],EBP
10004ba4  8b760c               MOV ESI,dword ptr [ESI + 0xc]
10004ba7  894108               MOV dword ptr [ECX + 0x8],EAX
10004baa  89710c               MOV dword ptr [ECX + 0xc],ESI
10004bad  8993e4710000         MOV dword ptr [EBX + 0x71e4],EDX
10004bb3  e98c020000           JMP 0x10004e44
10004bb8  8db344700000         LEA ESI,[EBX + 0x7044]
10004bbe  b91f000000           MOV ECX,0x1f
10004bc3  c7450c30000000       MOV dword ptr [EBP + 0xc],0x30
10004bca  f3a5                 MOVSD.REP ES:EDI,ESI
10004bcc  8bcb                 MOV ECX,EBX
10004bce  e84dc5ffff           CALL 0x10001120
10004bd3  66894508             MOV word ptr [EBP + 0x8],AX
10004bd7  8b8c24b4000000       MOV ECX,dword ptr [ESP + 0xb4]
10004bde  8d8424ac000000       LEA EAX,[ESP + 0xac]
10004be5  8b9424b0000000       MOV EDX,dword ptr [ESP + 0xb0]
10004bec  50                   PUSH EAX
10004bed  55                   PUSH EBP
10004bee  51                   PUSH ECX
10004bef  8b83a4710000         MOV EAX,dword ptr [EBX + 0x71a4]
10004bf5  52                   PUSH EDX
10004bf6  50                   PUSH EAX
10004bf7  e8940c0000           CALL 0x10005890
10004bfc  83c414               ADD ESP,0x14
10004bff  e940020000           JMP 0x10004e44
10004c04  6683bd9200000001     CMP word ptr [EBP + 0x92],0x1
10004c0c  0f8532020000         JNZ 0x10004e44
10004c12  6683bd9400000001     CMP word ptr [EBP + 0x94],0x1
10004c1a  0f8524020000         JNZ 0x10004e44
10004c20  8d7d10               LEA EDI,[EBP + 0x10]
10004c23  57                   PUSH EDI
10004c24  51                   PUSH ECX
10004c25  8bcb                 MOV ECX,EBX
10004c27  e844fcffff           CALL 0x10004870
10004c2c  85c0                 TEST EAX,EAX
10004c2e  0f8410020000         JZ 0x10004e44
10004c34  8db344700000         LEA ESI,[EBX + 0x7044]
10004c3a  b91f000000           MOV ECX,0x1f
10004c3f  c7450c02000000       MOV dword ptr [EBP + 0xc],0x2
10004c46  f3a5                 MOVSD.REP ES:EDI,ESI
10004c48  8d4d68               LEA ECX,[EBP + 0x68]
10004c4b  33c0                 XOR EAX,EAX
10004c4d  668b938c710000       MOV DX,word ptr [EBX + 0x718c]
10004c54  8901                 MOV dword ptr [ECX],EAX
10004c56  894104               MOV dword ptr [ECX + 0x4],EAX
10004c59  894108               MOV dword ptr [ECX + 0x8],EAX
10004c5c  89410c               MOV dword ptr [ECX + 0xc],EAX
10004c5f  894110               MOV dword ptr [ECX + 0x10],EAX
10004c62  8b83e8710000         MOV EAX,dword ptr [EBX + 0x71e8]
10004c68  66899590000000       MOV word ptr [EBP + 0x90],DX
10004c6f  40                   INC EAX
10004c70  8bcb                 MOV ECX,EBX
10004c72  8983e8710000         MOV dword ptr [EBX + 0x71e8],EAX
10004c78  89858c000000         MOV dword ptr [EBP + 0x8c],EAX
10004c7e  e89dc4ffff           CALL 0x10001120
10004c83  66894508             MOV word ptr [EBP + 0x8],AX
10004c87  8d8c24ac000000       LEA ECX,[ESP + 0xac]
10004c8e  8b9424b4000000       MOV EDX,dword ptr [ESP + 0xb4]
10004c95  51                   PUSH ECX
10004c96  8b8424b4000000       MOV EAX,dword ptr [ESP + 0xb4]
10004c9d  55                   PUSH EBP
10004c9e  52                   PUSH EDX
10004c9f  8b8ba4710000         MOV ECX,dword ptr [EBX + 0x71a4]
10004ca5  50                   PUSH EAX
10004ca6  51                   PUSH ECX
10004ca7  e8e40b0000           CALL 0x10005890
10004cac  83c414               ADD ESP,0x14
10004caf  e990010000           JMP 0x10004e44
10004cb4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004cb7  83f802               CMP EAX,0x2
10004cba  7419                 JZ 0x10004cd5
10004cbc  83f830               CMP EAX,0x30
10004cbf  0f8406010000         JZ 0x10004dcb
10004cc5  3d4b480000           CMP EAX,0x484b
10004cca  0f8401010000         JZ 0x10004dd1
10004cd0  e96f010000           JMP 0x10004e44
10004cd5  8bcb                 MOV ECX,EBX
10004cd7  e8d4c8ffff           CALL 0x100015b0
10004cdc  837b2c00             CMP dword ptr [EBX + 0x2c],0x0
10004ce0  0f84dc000000         JZ 0x10004dc2
10004ce6  668b8d90000000       MOV CX,word ptr [EBP + 0x90]
10004ced  8b8424b4000000       MOV EAX,dword ptr [ESP + 0xb4]
10004cf4  66898b8c710000       MOV word ptr [EBX + 0x718c],CX
10004cfb  8dbbb8710000         LEA EDI,[EBX + 0x71b8]
10004d01  8bb424b0000000       MOV ESI,dword ptr [ESP + 0xb0]
10004d08  8bc8                 MOV ECX,EAX
10004d0a  c1e902               SHR ECX,0x2
10004d0d  ff83b4710000         INC dword ptr [EBX + 0x71b4]
10004d13  8983c8710000         MOV dword ptr [EBX + 0x71c8],EAX
10004d19  f3a5                 MOVSD.REP ES:EDI,ESI
10004d1b  8bc8                 MOV ECX,EAX
10004d1d  83e103               AND ECX,0x3
10004d20  f3a4                 MOVSB.REP ES:EDI,ESI
10004d22  8b93b4710000         MOV EDX,dword ptr [EBX + 0x71b4]
10004d28  8d7510               LEA ESI,[EBP + 0x10]
10004d2b  8d7c2410             LEA EDI,[ESP + 0x10]
10004d2f  b91f000000           MOV ECX,0x1f
10004d34  895524               MOV dword ptr [EBP + 0x24],EDX
10004d37  f3a5                 MOVSD.REP ES:EDI,ESI
10004d39  8b83c8710000         MOV EAX,dword ptr [EBX + 0x71c8]
10004d3f  8dbc248c000000       LEA EDI,[ESP + 0x8c]
10004d46  8bb424b0000000       MOV ESI,dword ptr [ESP + 0xb0]
10004d4d  8bc8                 MOV ECX,EAX
10004d4f  c1e902               SHR ECX,0x2
10004d52  f3a5                 MOVSD.REP ES:EDI,ESI
10004d54  8bc8                 MOV ECX,EAX
10004d56  83e103               AND ECX,0x3
10004d59  f3a4                 MOVSB.REP ES:EDI,ESI
10004d5b  668b8d90000000       MOV CX,word ptr [EBP + 0x90]
10004d62  8d442410             LEA EAX,[ESP + 0x10]
10004d66  66898c24a0000000     MOV word ptr [ESP + 0xa0],CX
10004d6e  50                   PUSH EAX
10004d6f  8b958c000000         MOV EDX,dword ptr [EBP + 0x8c]
10004d75  8bcb                 MOV ECX,EBX
10004d77  8dbbec710000         LEA EDI,[EBX + 0x71ec]
10004d7d  8bf5                 MOV ESI,EBP
10004d7f  899424a0000000       MOV dword ptr [ESP + 0xa0],EDX
10004d86  e855fcffff           CALL 0x100049e0
10004d8b  b925000000           MOV ECX,0x25
10004d90  f3a5                 MOVSD.REP ES:EDI,ESI
10004d92  66a5                 MOVSW ES:EDI,ESI
10004d94  8b4b14               MOV ECX,dword ptr [EBX + 0x14]
10004d97  8b2d14710010         MOV EBP,dword ptr [0x10007114]
10004d9d  51                   PUSH ECX
10004d9e  ffd5                 CALL EBP
10004da0  8bcb                 MOV ECX,EBX
10004da2  e819c8ffff           CALL 0x100015c0
10004da7  8b7318               MOV ESI,dword ptr [EBX + 0x18]
10004daa  6888130000           PUSH 0x1388
10004daf  56                   PUSH ESI
10004db0  ff152c710010         CALL dword ptr [0x1000712c]
10004db6  56                   PUSH ESI
10004db7  ff1528710010         CALL dword ptr [0x10007128]
10004dbd  e982000000           JMP 0x10004e44
10004dc2  8bcb                 MOV ECX,EBX
10004dc4  e8f7c7ffff           CALL 0x100015c0
10004dc9  eb79                 JMP 0x10004e44
10004dcb  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10004dce  50                   PUSH EAX
10004dcf  eb6d                 JMP 0x10004e3e
10004dd1  668b8590000000       MOV AX,word ptr [EBP + 0x90]
10004dd8  8b8c24b4000000       MOV ECX,dword ptr [ESP + 0xb4]
10004ddf  6689838c710000       MOV word ptr [EBX + 0x718c],AX
10004de6  8dbbb8710000         LEA EDI,[EBX + 0x71b8]
10004dec  8bc1                 MOV EAX,ECX
10004dee  8bb424b0000000       MOV ESI,dword ptr [ESP + 0xb0]
10004df5  c7430401000000       MOV dword ptr [EBX + 0x4],0x1
10004dfc  898bc8710000         MOV dword ptr [EBX + 0x71c8],ECX
10004e02  c1e902               SHR ECX,0x2
10004e05  f3a5                 MOVSD.REP ES:EDI,ESI
10004e07  8bc8                 MOV ECX,EAX
10004e09  83e103               AND ECX,0x3
10004e0c  f3a4                 MOVSB.REP ES:EDI,ESI
10004e0e  8d7510               LEA ESI,[EBP + 0x10]
10004e11  8dbb44700000         LEA EDI,[EBX + 0x7044]
10004e17  b91f000000           MOV ECX,0x1f
10004e1c  6a01                 PUSH 0x1
10004e1e  f3a5                 MOVSD.REP ES:EDI,ESI
10004e20  668b938c710000       MOV DX,word ptr [EBX + 0x718c]
10004e27  6a00                 PUSH 0x0
10004e29  52                   PUSH EDX
10004e2a  8d8bcc710000         LEA ECX,[EBX + 0x71cc]
10004e30  6a00                 PUSH 0x0
10004e32  51                   PUSH ECX
10004e33  8bcb                 MOV ECX,EBX
10004e35  e8e6c7ffff           CALL 0x10001620
10004e3a  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
10004e3d  51                   PUSH ECX
10004e3e  ff1514710010         CALL dword ptr [0x10007114]
10004e44  5d                   POP EBP
10004e45  5f                   POP EDI
10004e46  5e                   POP ESI
10004e47  5b                   POP EBX
10004e48  81c494000000         ADD ESP,0x94
10004e4e  c21000               RET 0x10
compiler_data_10004e51:
10004e51  db[15] 

; ==== FUNCTION FUN_10004e60 entry=10004e60 sig=undefined4 __cdecl FUN_10004e60(uint param_1, int param_2, int param_3)
10004e60  833d6460001000       CMP dword ptr [0x10006064],0x0
10004e67  53                   PUSH EBX
10004e68  56                   PUSH ESI
10004e69  57                   PUSH EDI
10004e6a  55                   PUSH EBP
10004e6b  7407                 JZ 0x10004e74
10004e6d  33c0                 XOR EAX,EAX
10004e6f  5d                   POP EBP
10004e70  5f                   POP EDI
10004e71  5e                   POP ESI
10004e72  5b                   POP EBX
10004e73  c3                   RET
10004e74  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10004e78  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004e7c  8bc7                 MOV EAX,EDI
10004e7e  8b2d48710010         MOV EBP,dword ptr [0x10007148]
10004e84  0fafc6               IMUL EAX,ESI
10004e87  50                   PUSH EAX
10004e88  6a00                 PUSH 0x0
10004e8a  ffd5                 CALL EBP
10004e8c  a364600010           MOV [0x10006064],EAX
10004e91  8d0476               LEA EAX,[ESI + ESI*0x2]
10004e94  c1e003               SHL EAX,0x3
10004e97  50                   PUSH EAX
10004e98  6a00                 PUSH 0x0
10004e9a  ffd5                 CALL EBP
10004e9c  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10004ea0  a368600010           MOV [0x10006068],EAX
10004ea5  8d045b               LEA EAX,[EBX + EBX*0x2]
10004ea8  c1e002               SHL EAX,0x2
10004eab  50                   PUSH EAX
10004eac  6a00                 PUSH 0x0
10004eae  ffd5                 CALL EBP
10004eb0  8b0d68600010         MOV ECX,dword ptr [0x10006068]
10004eb6  a36c600010           MOV [0x1000606c],EAX
10004ebb  a164600010           MOV EAX,[0x10006064]
10004ec0  85c0                 TEST EAX,EAX
10004ec2  0f8488000000         JZ 0x10004f50
10004ec8  85c9                 TEST ECX,ECX
10004eca  0f8480000000         JZ 0x10004f50
10004ed0  833d6c60001000       CMP dword ptr [0x1000606c],0x0
10004ed7  7477                 JZ 0x10004f50
10004ed9  85db                 TEST EBX,EBX
10004edb  7418                 JZ 0x10004ef5
10004edd  8b156c600010         MOV EDX,dword ptr [0x1000606c]
10004ee3  8bc3                 MOV EAX,EBX
10004ee5  33ed                 XOR EBP,EBP
10004ee7  892a                 MOV dword ptr [EDX],EBP
10004ee9  83c20c               ADD EDX,0xc
10004eec  48                   DEC EAX
10004eed  896af8               MOV dword ptr [EDX + -0x8],EBP
10004ef0  896afc               MOV dword ptr [EDX + -0x4],EBP
10004ef3  75f2                 JNZ 0x10004ee7
10004ef5  33c0                 XOR EAX,EAX
10004ef7  85f6                 TEST ESI,ESI
10004ef9  7418                 JZ 0x10004f13
10004efb  33d2                 XOR EDX,EDX
10004efd  8911                 MOV dword ptr [ECX],EDX
10004eff  895108               MOV dword ptr [ECX + 0x8],EDX
10004f02  89410c               MOV dword ptr [ECX + 0xc],EAX
10004f05  83c118               ADD ECX,0x18
10004f08  40                   INC EAX
10004f09  8951f8               MOV dword ptr [ECX + -0x8],EDX
10004f0c  8951fc               MOV dword ptr [ECX + -0x4],EDX
10004f0f  3bc6                 CMP EAX,ESI
10004f11  72ea                 JC 0x10004efd
10004f13  33c0                 XOR EAX,EAX
10004f15  893518600010         MOV dword ptr [0x10006018],ESI
10004f1b  a35c600010           MOV [0x1000605c],EAX
10004f20  a360600010           MOV [0x10006060],EAX
10004f25  6800600010           PUSH 0x10006000
10004f2a  893d74600010         MOV dword ptr [0x10006074],EDI
10004f30  c7055860001001000000 MOV dword ptr [0x10006058],0x1
10004f3a  891d78600010         MOV dword ptr [0x10006078],EBX
10004f40  ff15f8700010         CALL dword ptr [0x100070f8]
10004f46  b801000000           MOV EAX,0x1
10004f4b  5d                   POP EBP
10004f4c  5f                   POP EDI
10004f4d  5e                   POP ESI
10004f4e  5b                   POP EBX
10004f4f  c3                   RET
10004f50  85c0                 TEST EAX,EAX
10004f52  7411                 JZ 0x10004f65
10004f54  50                   PUSH EAX
10004f55  8b35f4700010         MOV ESI,dword ptr [0x100070f4]
10004f5b  ffd6                 CALL ESI
10004f5d  8b0d68600010         MOV ECX,dword ptr [0x10006068]
10004f63  eb06                 JMP 0x10004f6b
10004f65  8b35f4700010         MOV ESI,dword ptr [0x100070f4]
10004f6b  85c9                 TEST ECX,ECX
10004f6d  7403                 JZ 0x10004f72
10004f6f  51                   PUSH ECX
10004f70  ffd6                 CALL ESI
10004f72  833d6c60001000       CMP dword ptr [0x1000606c],0x0
10004f79  7408                 JZ 0x10004f83
10004f7b  a16c600010           MOV EAX,[0x1000606c]
10004f80  50                   PUSH EAX
10004f81  ffd6                 CALL ESI
10004f83  33c0                 XOR EAX,EAX
10004f85  5d                   POP EBP
10004f86  5f                   POP EDI
10004f87  a364600010           MOV [0x10006064],EAX
10004f8c  5e                   POP ESI
10004f8d  a368600010           MOV [0x10006068],EAX
10004f92  5b                   POP EBX
10004f93  a36c600010           MOV [0x1000606c],EAX
10004f98  c3                   RET
compiler_data_10004f99:
10004f99  db[7] 

; ==== FUNCTION FUN_10004fa0 entry=10004fa0 sig=undefined4 __stdcall FUN_10004fa0(void)
10004fa0  56                   PUSH ESI
10004fa1  a164600010           MOV EAX,[0x10006064]
10004fa6  85c0                 TEST EAX,EAX
10004fa8  740b                 JZ 0x10004fb5
10004faa  50                   PUSH EAX
10004fab  8b35f4700010         MOV ESI,dword ptr [0x100070f4]
10004fb1  ffd6                 CALL ESI
10004fb3  eb06                 JMP 0x10004fbb
10004fb5  8b35f4700010         MOV ESI,dword ptr [0x100070f4]
10004fbb  a168600010           MOV EAX,[0x10006068]
10004fc0  85c0                 TEST EAX,EAX
10004fc2  7403                 JZ 0x10004fc7
10004fc4  50                   PUSH EAX
10004fc5  ffd6                 CALL ESI
10004fc7  a16c600010           MOV EAX,[0x1000606c]
10004fcc  85c0                 TEST EAX,EAX
10004fce  7403                 JZ 0x10004fd3
10004fd0  50                   PUSH EAX
10004fd1  ffd6                 CALL ESI
10004fd3  33c0                 XOR EAX,EAX
10004fd5  6800600010           PUSH 0x10006000
10004fda  a364600010           MOV [0x10006064],EAX
10004fdf  a368600010           MOV [0x10006068],EAX
10004fe4  a36c600010           MOV [0x1000606c],EAX
10004fe9  ff1508710010         CALL dword ptr [0x10007108]
10004fef  b801000000           MOV EAX,0x1
10004ff4  5e                   POP ESI
10004ff5  c3                   RET
compiler_data_10004ff6:
10004ff6  db[10] 

; ==== FUNCTION FUN_10005000 entry=10005000 sig=undefined4 __cdecl FUN_10005000(undefined4 * param_1, uint param_2, uint param_3, uint param_4, int param_5)
10005000  83ec04               SUB ESP,0x4
10005003  a174600010           MOV EAX,[0x10006074]
10005008  3944240c             CMP dword ptr [ESP + 0xc],EAX
1000500c  53                   PUSH EBX
1000500d  56                   PUSH ESI
1000500e  57                   PUSH EDI
1000500f  55                   PUSH EBP
10005010  760a                 JBE 0x1000501c
10005012  33c0                 XOR EAX,EAX
10005014  5d                   POP EBP
10005015  5f                   POP EDI
10005016  5e                   POP ESI
10005017  5b                   POP EBX
10005018  83c404               ADD ESP,0x4
1000501b  c3                   RET
1000501c  6800600010           PUSH 0x10006000
10005021  ff150c710010         CALL dword ptr [0x1000710c]
10005027  8b3d18600010         MOV EDI,dword ptr [0x10006018]
1000502d  ff0558600010         INC dword ptr [0x10006058]
10005033  3b3d5c600010         CMP EDI,dword ptr [0x1000605c]
10005039  7573                 JNZ 0x100050ae
1000503b  b8ffffffff           MOV EAX,0xffffffff
10005040  33db                 XOR EBX,EBX
10005042  85ff                 TEST EDI,EDI
10005044  7426                 JZ 0x1000506c
10005046  8b0d68600010         MOV ECX,dword ptr [0x10006068]
1000504c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10005050  8bf1                 MOV ESI,ECX
10005052  8b2e                 MOV EBP,dword ptr [ESI]
10005054  3be8                 CMP EBP,EAX
10005056  7202                 JC 0x1000505a
10005058  8be8                 MOV EBP,EAX
1000505a  392e                 CMP dword ptr [ESI],EBP
1000505c  8bc5                 MOV EAX,EBP
1000505e  7502                 JNZ 0x10005062
10005060  8bd3                 MOV EDX,EBX
10005062  83c618               ADD ESI,0x18
10005065  43                   INC EBX
10005066  3bfb                 CMP EDI,EBX
10005068  77e8                 JA 0x10005052
1000506a  eb0a                 JMP 0x10005076
1000506c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10005070  8b0d68600010         MOV ECX,dword ptr [0x10006068]
10005076  8d0452               LEA EAX,[EDX + EDX*0x2]
10005079  8b1d78600010         MOV EBX,dword ptr [0x10006078]
1000507f  85db                 TEST EBX,EBX
10005081  8b7cc110             MOV EDI,dword ptr [ECX + EAX*0x8 + 0x10]
10005085  8d04c1               LEA EAX,[ECX + EAX*0x8]
10005088  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
1000508f  7415                 JZ 0x100050a6
10005091  8b356c600010         MOV ESI,dword ptr [0x1000606c]
10005097  8bc3                 MOV EAX,EBX
10005099  397e04               CMP dword ptr [ESI + 0x4],EDI
1000509c  7502                 JNZ 0x100050a0
1000509e  ff0e                 DEC dword ptr [ESI]
100050a0  83c60c               ADD ESI,0xc
100050a3  48                   DEC EAX
100050a4  75f3                 JNZ 0x10005099
100050a6  ff0d5c600010         DEC dword ptr [0x1000605c]
100050ac  eb3e                 JMP 0x100050ec
100050ae  33db                 XOR EBX,EBX
100050b0  8b1560600010         MOV EDX,dword ptr [0x10006060]
100050b6  8b0d68600010         MOV ECX,dword ptr [0x10006068]
100050bc  ff055c600010         INC dword ptr [0x1000605c]
100050c2  85ff                 TEST EDI,EDI
100050c4  741a                 JZ 0x100050e0
100050c6  be01000000           MOV ESI,0x1
100050cb  8d0452               LEA EAX,[EDX + EDX*0x2]
100050ce  3974c108             CMP dword ptr [ECX + EAX*0x8 + 0x8],ESI
100050d2  750c                 JNZ 0x100050e0
100050d4  8d4201               LEA EAX,[EDX + 0x1]
100050d7  43                   INC EBX
100050d8  2bd2                 SUB EDX,EDX
100050da  f7f7                 DIV EDI
100050dc  3bfb                 CMP EDI,EBX
100050de  77eb                 JA 0x100050cb
100050e0  8b1d78600010         MOV EBX,dword ptr [0x10006078]
100050e6  891560600010         MOV dword ptr [0x10006060],EDX
100050ec  8d0452               LEA EAX,[EDX + EDX*0x2]
100050ef  8b2d58600010         MOV EBP,dword ptr [0x10006058]
100050f5  8d0cc1               LEA ECX,[ECX + EAX*0x8]
100050f8  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100050fc  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10005100  8929                 MOV dword ptr [ECX],EBP
10005102  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10005106  894104               MOV dword ptr [ECX + 0x4],EAX
10005109  c7410801000000       MOV dword ptr [ECX + 0x8],0x1
10005110  837c242800           CMP dword ptr [ESP + 0x28],0x0
10005115  896910               MOV dword ptr [ECX + 0x10],EBP
10005118  897114               MOV dword ptr [ECX + 0x14],ESI
1000511b  7406                 JZ 0x10005123
1000511d  812900000080         SUB dword ptr [ECX],0x80000000
10005123  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005127  8b3574600010         MOV ESI,dword ptr [0x10006074]
1000512d  8b3d64600010         MOV EDI,dword ptr [0x10006064]
10005133  8bc8                 MOV ECX,EAX
10005135  0faff2               IMUL ESI,EDX
10005138  c1e902               SHR ECX,0x2
1000513b  03fe                 ADD EDI,ESI
1000513d  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10005141  f3a5                 MOVSD.REP ES:EDI,ESI
10005143  8bc8                 MOV ECX,EAX
10005145  83e103               AND ECX,0x3
10005148  f3a4                 MOVSB.REP ES:EDI,ESI
1000514a  85ed                 TEST EBP,EBP
1000514c  7449                 JZ 0x10005197
1000514e  33c9                 XOR ECX,ECX
10005150  85db                 TEST EBX,EBX
10005152  7443                 JZ 0x10005197
10005154  a16c600010           MOV EAX,[0x1000606c]
10005159  83c004               ADD EAX,0x4
1000515c  3928                 CMP dword ptr [EAX],EBP
1000515e  740a                 JZ 0x1000516a
10005160  83c00c               ADD EAX,0xc
10005163  41                   INC ECX
10005164  3bd9                 CMP EBX,ECX
10005166  77f4                 JA 0x1000515c
10005168  eb2d                 JMP 0x10005197
1000516a  8d0449               LEA EAX,[ECX + ECX*0x2]
1000516d  8d348500000000       LEA ESI,[EAX*0x4 + 0x0]
10005174  a16c600010           MOV EAX,[0x1000606c]
10005179  03c6                 ADD EAX,ESI
1000517b  50                   PUSH EAX
1000517c  ff15f0700010         CALL dword ptr [0x100070f0]
10005182  8b0d6c600010         MOV ECX,dword ptr [0x1000606c]
10005188  8b440e08             MOV EAX,dword ptr [ESI + ECX*0x1 + 0x8]
1000518c  85c0                 TEST EAX,EAX
1000518e  7407                 JZ 0x10005197
10005190  50                   PUSH EAX
10005191  ff1514710010         CALL dword ptr [0x10007114]
10005197  6800600010           PUSH 0x10006000
1000519c  ff1510710010         CALL dword ptr [0x10007110]
100051a2  b801000000           MOV EAX,0x1
100051a7  5d                   POP EBP
100051a8  5f                   POP EDI
100051a9  5e                   POP ESI
100051aa  5b                   POP EBX
100051ab  83c404               ADD ESP,0x4
100051ae  c3                   RET
compiler_data_100051af:
100051af  db[1] 

; ==== FUNCTION FUN_100051b0 entry=100051b0 sig=undefined4 __cdecl FUN_100051b0(undefined4 * param_1, uint * param_2, uint * param_3, uint * param_4, uint param_5)
100051b0  83ec0c               SUB ESP,0xc
100051b3  833d5c60001000       CMP dword ptr [0x1000605c],0x0
100051ba  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
100051c2  53                   PUSH EBX
100051c3  56                   PUSH ESI
100051c4  57                   PUSH EDI
100051c5  55                   PUSH EBP
100051c6  750d                 JNZ 0x100051d5
100051c8  b8be007788           MOV EAX,0x887700be
100051cd  5d                   POP EBP
100051ce  5f                   POP EDI
100051cf  5e                   POP ESI
100051d0  5b                   POP EBX
100051d1  83c40c               ADD ESP,0xc
100051d4  c3                   RET
100051d5  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
100051d9  85ff                 TEST EDI,EDI
100051db  7514                 JNZ 0x100051f1
100051dd  837c242400           CMP dword ptr [ESP + 0x24],0x0
100051e2  750d                 JNZ 0x100051f1
100051e4  b857000780           MOV EAX,0x80070057
100051e9  5d                   POP EBP
100051ea  5f                   POP EDI
100051eb  5e                   POP ESI
100051ec  5b                   POP EBX
100051ed  83c40c               ADD ESP,0xc
100051f0  c3                   RET
100051f1  6800600010           PUSH 0x10006000
100051f6  bdffffffff           MOV EBP,0xffffffff
100051fb  8bf5                 MOV ESI,EBP
100051fd  ff150c710010         CALL dword ptr [0x1000710c]
10005203  33db                 XOR EBX,EBX
10005205  896c2410             MOV dword ptr [ESP + 0x10],EBP
10005209  896c2414             MOV dword ptr [ESP + 0x14],EBP
1000520d  391d18600010         CMP dword ptr [0x10006018],EBX
10005213  7464                 JZ 0x10005279
10005215  a168600010           MOV EAX,[0x10006068]
1000521a  8b542430             MOV EDX,dword ptr [ESP + 0x30]
1000521e  83780800             CMP dword ptr [EAX + 0x8],0x0
10005222  7447                 JZ 0x1000526b
10005224  f6c201               TEST DL,0x1
10005227  7520                 JNZ 0x10005249
10005229  f6c202               TEST DL,0x2
1000522c  740b                 JZ 0x10005239
1000522e  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10005232  8b09                 MOV ECX,dword ptr [ECX]
10005234  394810               CMP dword ptr [EAX + 0x10],ECX
10005237  7410                 JZ 0x10005249
10005239  f6c204               TEST DL,0x4
1000523c  742d                 JZ 0x1000526b
1000523e  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10005242  8b09                 MOV ECX,dword ptr [ECX]
10005244  394814               CMP dword ptr [EAX + 0x14],ECX
10005247  7522                 JNZ 0x1000526b
10005249  8b08                 MOV ECX,dword ptr [EAX]
1000524b  f7c100000080         TEST ECX,0x80000000
10005251  7410                 JZ 0x10005263
10005253  394c2410             CMP dword ptr [ESP + 0x10],ECX
10005257  7612                 JBE 0x1000526b
10005259  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000525d  895c2414             MOV dword ptr [ESP + 0x14],EBX
10005261  eb08                 JMP 0x1000526b
10005263  3bcd                 CMP ECX,EBP
10005265  7304                 JNC 0x1000526b
10005267  8be9                 MOV EBP,ECX
10005269  8bf3                 MOV ESI,EBX
1000526b  83c018               ADD EAX,0x18
1000526e  43                   INC EBX
1000526f  391d18600010         CMP dword ptr [0x10006018],EBX
10005275  77a7                 JA 0x1000521e
10005277  eb04                 JMP 0x1000527d
10005279  8b542430             MOV EDX,dword ptr [ESP + 0x30]
1000527d  837c2414ff           CMP dword ptr [ESP + 0x14],-0x1
10005282  7404                 JZ 0x10005288
10005284  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005288  83feff               CMP ESI,-0x1
1000528b  0f84f1000000         JZ 0x10005382
10005291  33db                 XOR EBX,EBX
10005293  85ff                 TEST EDI,EDI
10005295  0f84cb000000         JZ 0x10005366
1000529b  8d0476               LEA EAX,[ESI + ESI*0x2]
1000529e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100052a2  8d2cc500000000       LEA EBP,[EAX*0x8 + 0x0]
100052a9  a168600010           MOV EAX,[0x10006068]
100052ae  03c5                 ADD EAX,EBP
100052b0  89442410             MOV dword ptr [ESP + 0x10],EAX
100052b4  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100052b7  3901                 CMP dword ptr [ECX],EAX
100052b9  0f82a7000000         JC 0x10005366
100052bf  8b0d74600010         MOV ECX,dword ptr [0x10006074]
100052c5  0fafce               IMUL ECX,ESI
100052c8  8b3564600010         MOV ESI,dword ptr [0x10006064]
100052ce  03f1                 ADD ESI,ECX
100052d0  8bc8                 MOV ECX,EAX
100052d2  c1e902               SHR ECX,0x2
100052d5  f3a5                 MOVSD.REP ES:EDI,ESI
100052d7  8bc8                 MOV ECX,EAX
100052d9  83e103               AND ECX,0x3
100052dc  f3a4                 MOVSB.REP ES:EDI,ESI
100052de  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
100052e2  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
100052e6  8907                 MOV dword ptr [EDI],EAX
100052e8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100052ec  8b7010               MOV ESI,dword ptr [EAX + 0x10]
100052ef  8931                 MOV dword ptr [ECX],ESI
100052f1  8b7014               MOV ESI,dword ptr [EAX + 0x14]
100052f4  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100052f8  f6c208               TEST DL,0x8
100052fb  8931                 MOV dword ptr [ECX],ESI
100052fd  0f8587000000         JNZ 0x1000538a
10005303  33f6                 XOR ESI,ESI
10005305  ff0d5c600010         DEC dword ptr [0x1000605c]
1000530b  895808               MOV dword ptr [EAX + 0x8],EBX
1000530e  391d78600010         CMP dword ptr [0x10006078],EBX
10005314  7474                 JZ 0x1000538a
10005316  8b3d4c710010         MOV EDI,dword ptr [0x1000714c]
1000531c  8b0d6c600010         MOV ECX,dword ptr [0x1000606c]
10005322  8b540b04             MOV EDX,dword ptr [EBX + ECX*0x1 + 0x4]
10005326  a168600010           MOV EAX,[0x10006068]
1000532b  39540510             CMP dword ptr [EBP + EAX*0x1 + 0x10],EDX
1000532f  7527                 JNZ 0x10005358
10005331  03cb                 ADD ECX,EBX
10005333  51                   PUSH ECX
10005334  ffd7                 CALL EDI
10005336  8b0d6c600010         MOV ECX,dword ptr [0x1000606c]
1000533c  8d040b               LEA EAX,[EBX + ECX*0x1]
1000533f  833800               CMP dword ptr [EAX],0x0
10005342  7514                 JNZ 0x10005358
10005344  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10005347  85c0                 TEST EAX,EAX
10005349  740d                 JZ 0x10005358
1000534b  50                   PUSH EAX
1000534c  ff1528710010         CALL dword ptr [0x10007128]
10005352  8b0d6c600010         MOV ECX,dword ptr [0x1000606c]
10005358  83c30c               ADD EBX,0xc
1000535b  46                   INC ESI
1000535c  393578600010         CMP dword ptr [0x10006078],ESI
10005362  77be                 JA 0x10005322
10005364  eb24                 JMP 0x1000538a
10005366  8d0c76               LEA ECX,[ESI + ESI*0x2]
10005369  a168600010           MOV EAX,[0x10006068]
1000536e  8b54c804             MOV EDX,dword ptr [EAX + ECX*0x8 + 0x4]
10005372  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10005376  c74424181e007788     MOV dword ptr [ESP + 0x18],0x8877001e
1000537e  8911                 MOV dword ptr [ECX],EDX
10005380  eb08                 JMP 0x1000538a
10005382  c7442418be007788     MOV dword ptr [ESP + 0x18],0x887700be
1000538a  6800600010           PUSH 0x10006000
1000538f  ff1510710010         CALL dword ptr [0x10007110]
10005395  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005399  5d                   POP EBP
1000539a  5f                   POP EDI
1000539b  5e                   POP ESI
1000539c  5b                   POP EBX
1000539d  83c40c               ADD ESP,0xc
100053a0  c3                   RET
compiler_data_100053a1:
100053a1  db[15] 

; ==== FUNCTION FUN_100053b0 entry=100053b0 sig=undefined __cdecl FUN_100053b0(int param_1)
100053b0  56                   PUSH ESI
100053b1  6800600010           PUSH 0x10006000
100053b6  ff150c710010         CALL dword ptr [0x1000710c]
100053bc  a178600010           MOV EAX,[0x10006078]
100053c1  85c0                 TEST EAX,EAX
100053c3  7425                 JZ 0x100053ea
100053c5  8b0d6c600010         MOV ECX,dword ptr [0x1000606c]
100053cb  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100053cf  83c108               ADD ECX,0x8
100053d2  33d2                 XOR EDX,EDX
100053d4  3971fc               CMP dword ptr [ECX + -0x4],ESI
100053d7  7509                 JNZ 0x100053e2
100053d9  8951f8               MOV dword ptr [ECX + -0x8],EDX
100053dc  3911                 CMP dword ptr [ECX],EDX
100053de  7402                 JZ 0x100053e2
100053e0  8911                 MOV dword ptr [ECX],EDX
100053e2  83c10c               ADD ECX,0xc
100053e5  48                   DEC EAX
100053e6  75ec                 JNZ 0x100053d4
100053e8  eb04                 JMP 0x100053ee
100053ea  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100053ee  8b0d18600010         MOV ECX,dword ptr [0x10006018]
100053f4  85c9                 TEST ECX,ECX
100053f6  742a                 JZ 0x10005422
100053f8  8b1568600010         MOV EDX,dword ptr [0x10006068]
100053fe  a15c600010           MOV EAX,[0x1000605c]
10005403  83c208               ADD EDX,0x8
10005406  833a00               CMP dword ptr [EDX],0x0
10005409  740c                 JZ 0x10005417
1000540b  397208               CMP dword ptr [EDX + 0x8],ESI
1000540e  7507                 JNZ 0x10005417
10005410  48                   DEC EAX
10005411  c70200000000         MOV dword ptr [EDX],0x0
10005417  83c218               ADD EDX,0x18
1000541a  a35c600010           MOV [0x1000605c],EAX
1000541f  49                   DEC ECX
10005420  75e4                 JNZ 0x10005406
10005422  6800600010           PUSH 0x10006000
10005427  ff1510710010         CALL dword ptr [0x10007110]
1000542d  5e                   POP ESI
1000542e  c3                   RET
compiler_data_1000542f:
1000542f  db[1] 

; ==== FUNCTION FUN_10005430 entry=10005430 sig=undefined4 __cdecl FUN_10005430(int param_1, undefined4 param_2)
10005430  56                   PUSH ESI
10005431  57                   PUSH EDI
10005432  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10005436  85ff                 TEST EDI,EDI
10005438  7505                 JNZ 0x1000543f
1000543a  33c0                 XOR EAX,EAX
1000543c  5f                   POP EDI
1000543d  5e                   POP ESI
1000543e  c3                   RET
1000543f  33c9                 XOR ECX,ECX
10005441  a178600010           MOV EAX,[0x10006078]
10005446  3bc1                 CMP EAX,ECX
10005448  7416                 JZ 0x10005460
1000544a  8b356c600010         MOV ESI,dword ptr [0x1000606c]
10005450  8d5604               LEA EDX,[ESI + 0x4]
10005453  833a00               CMP dword ptr [EDX],0x0
10005456  740d                 JZ 0x10005465
10005458  83c20c               ADD EDX,0xc
1000545b  41                   INC ECX
1000545c  3bc8                 CMP ECX,EAX
1000545e  72f3                 JC 0x10005453
10005460  33c0                 XOR EAX,EAX
10005462  5f                   POP EDI
10005463  5e                   POP ESI
10005464  c3                   RET
10005465  8d0449               LEA EAX,[ECX + ECX*0x2]
10005468  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000546c  897c8604             MOV dword ptr [ESI + EAX*0x4 + 0x4],EDI
10005470  8d0c86               LEA ECX,[ESI + EAX*0x4]
10005473  b801000000           MOV EAX,0x1
10005478  5f                   POP EDI
10005479  5e                   POP ESI
1000547a  895108               MOV dword ptr [ECX + 0x8],EDX
1000547d  c3                   RET
compiler_data_1000547e:
1000547e  db[2] 

; ==== FUNCTION FUN_10005480 entry=10005480 sig=undefined4 __cdecl FUN_10005480(int param_1)
10005480  56                   PUSH ESI
10005481  33d2                 XOR EDX,EDX
10005483  57                   PUSH EDI
10005484  a178600010           MOV EAX,[0x10006078]
10005489  3bc2                 CMP EAX,EDX
1000548b  7419                 JZ 0x100054a6
1000548d  8b3d6c600010         MOV EDI,dword ptr [0x1000606c]
10005493  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005497  8d7704               LEA ESI,[EDI + 0x4]
1000549a  390e                 CMP dword ptr [ESI],ECX
1000549c  740d                 JZ 0x100054ab
1000549e  83c60c               ADD ESI,0xc
100054a1  42                   INC EDX
100054a2  3bc2                 CMP EAX,EDX
100054a4  77f4                 JA 0x1000549a
100054a6  33c0                 XOR EAX,EAX
100054a8  5f                   POP EDI
100054a9  5e                   POP ESI
100054aa  c3                   RET
100054ab  8d0452               LEA EAX,[EDX + EDX*0x2]
100054ae  8b0487               MOV EAX,dword ptr [EDI + EAX*0x4]
100054b1  5f                   POP EDI
100054b2  5e                   POP ESI
100054b3  c3                   RET
compiler_data_100054b4:
100054b4  db[12] 

; ==== FUNCTION FUN_100054c0 entry=100054c0 sig=int __stdcall FUN_100054c0(void)
100054c0  81ec90010000         SUB ESP,0x190
100054c6  c7051c60001000000000 MOV dword ptr [0x1000601c],0x0
100054d0  8d442400             LEA EAX,[ESP]
100054d4  50                   PUSH EAX
100054d5  6801010000           PUSH 0x101
100054da  e801060000           CALL 0x10005ae0
100054df  85c0                 TEST EAX,EAX
100054e1  750c                 JNZ 0x100054ef
100054e3  c7051c60001001000000 MOV dword ptr [0x1000601c],0x1
100054ed  33c0                 XOR EAX,EAX
100054ef  81c490010000         ADD ESP,0x190
100054f5  c3                   RET
compiler_data_100054f6:
100054f6  db[10] 

; ==== FUNCTION FUN_10005500 entry=10005500 sig=undefined4 __cdecl FUN_10005500(undefined4 param_1, undefined4 param_2, int * param_3)
10005500  83ec04               SUB ESP,0x4
10005503  833d1c60001000       CMP dword ptr [0x1000601c],0x0
1000550a  c744240001000000     MOV dword ptr [ESP],0x1
10005512  56                   PUSH ESI
10005513  7512                 JNZ 0x10005527
10005515  686d270000           PUSH 0x276d
1000551a  ff1554710010         CALL dword ptr [0x10007154]
10005520  33c0                 XOR EAX,EAX
10005522  5e                   POP ESI
10005523  83c404               ADD ESP,0x4
10005526  c3                   RET
10005527  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000552b  833eff               CMP dword ptr [ESI],-0x1
1000552e  7412                 JZ 0x10005542
10005530  6840270000           PUSH 0x2740
10005535  ff1554710010         CALL dword ptr [0x10007154]
1000553b  33c0                 XOR EAX,EAX
1000553d  5e                   POP ESI
1000553e  83c404               ADD ESP,0x4
10005541  c3                   RET
10005542  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005546  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000554a  50                   PUSH EAX
1000554b  6a02                 PUSH 0x2
1000554d  51                   PUSH ECX
1000554e  e899050000           CALL 0x10005aec
10005553  8906                 MOV dword ptr [ESI],EAX
10005555  83f8ff               CMP EAX,-0x1
10005558  8bf0                 MOV ESI,EAX
1000555a  7507                 JNZ 0x10005563
1000555c  33c0                 XOR EAX,EAX
1000555e  5e                   POP ESI
1000555f  83c404               ADD ESP,0x4
10005562  c3                   RET
10005563  8d442404             LEA EAX,[ESP + 0x4]
10005567  6a04                 PUSH 0x4
10005569  50                   PUSH EAX
1000556a  6a20                 PUSH 0x20
1000556c  68ffff0000           PUSH 0xffff
10005571  56                   PUSH ESI
10005572  e86f050000           CALL 0x10005ae6
10005577  83f8ff               CMP EAX,-0x1
1000557a  7518                 JNZ 0x10005594
1000557c  ff1550710010         CALL dword ptr [0x10007150]
10005582  6a00                 PUSH 0x0
10005584  56                   PUSH ESI
10005585  e806010000           CALL 0x10005690
1000558a  83c408               ADD ESP,0x8
1000558d  33c0                 XOR EAX,EAX
1000558f  5e                   POP ESI
10005590  83c404               ADD ESP,0x4
10005593  c3                   RET
10005594  b801000000           MOV EAX,0x1
10005599  5e                   POP ESI
1000559a  83c404               ADD ESP,0x4
1000559d  c3                   RET
compiler_data_1000559e:
1000559e  db[2] 

; ==== FUNCTION FUN_100055a0 entry=100055a0 sig=DWORD __cdecl FUN_100055a0(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 * param_5)
100055a0  83ec10               SUB ESP,0x10
100055a3  56                   PUSH ESI
100055a4  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100055a8  83feff               CMP ESI,-0x1
100055ab  7512                 JNZ 0x100055bf
100055ad  6836270000           PUSH 0x2736
100055b2  ff1554710010         CALL dword ptr [0x10007154]
100055b8  33c0                 XOR EAX,EAX
100055ba  5e                   POP ESI
100055bb  83c410               ADD ESP,0x10
100055be  c3                   RET
100055bf  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100055c3  85c9                 TEST ECX,ECX
100055c5  7429                 JZ 0x100055f0
100055c7  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100055cb  85c0                 TEST EAX,EAX
100055cd  7421                 JZ 0x100055f0
100055cf  8b00                 MOV EAX,dword ptr [EAX]
100055d1  50                   PUSH EAX
100055d2  51                   PUSH ECX
100055d3  56                   PUSH ESI
100055d4  e819050000           CALL 0x10005af2
100055d9  83f8ff               CMP EAX,-0x1
100055dc  750b                 JNZ 0x100055e9
100055de  ff1550710010         CALL dword ptr [0x10007150]
100055e4  5e                   POP ESI
100055e5  83c410               ADD ESP,0x10
100055e8  c3                   RET
100055e9  33c0                 XOR EAX,EAX
100055eb  5e                   POP ESI
100055ec  83c410               ADD ESP,0x10
100055ef  c3                   RET
100055f0  8d4c2404             LEA ECX,[ESP + 0x4]
100055f4  33c0                 XOR EAX,EAX
100055f6  8901                 MOV dword ptr [ECX],EAX
100055f8  894104               MOV dword ptr [ECX + 0x4],EAX
100055fb  894108               MOV dword ptr [ECX + 0x8],EAX
100055fe  89410c               MOV dword ptr [ECX + 0xc],EAX
10005601  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005605  83f802               CMP EAX,0x2
10005608  740f                 JZ 0x10005619
1000560a  83f806               CMP EAX,0x6
1000560d  7442                 JZ 0x10005651
1000560f  b832000000           MOV EAX,0x32
10005614  5e                   POP ESI
10005615  83c410               ADD ESP,0x10
10005618  c3                   RET
10005619  6689442404           MOV word ptr [ESP + 0x4],AX
1000561e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005622  50                   PUSH EAX
10005623  e8ac040000           CALL 0x10005ad4
10005628  6689442406           MOV word ptr [ESP + 0x6],AX
1000562d  6a10                 PUSH 0x10
1000562f  8d442408             LEA EAX,[ESP + 0x8]
10005633  50                   PUSH EAX
10005634  56                   PUSH ESI
10005635  e8b8040000           CALL 0x10005af2
1000563a  83f8ff               CMP EAX,-0x1
1000563d  750b                 JNZ 0x1000564a
1000563f  ff1550710010         CALL dword ptr [0x10007150]
10005645  5e                   POP ESI
10005646  83c410               ADD ESP,0x10
10005649  c3                   RET
1000564a  33c0                 XOR EAX,EAX
1000564c  5e                   POP ESI
1000564d  83c410               ADD ESP,0x10
10005650  c3                   RET
10005651  6689442404           MOV word ptr [ESP + 0x4],AX
10005656  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000565a  50                   PUSH EAX
1000565b  e874040000           CALL 0x10005ad4
10005660  6689442410           MOV word ptr [ESP + 0x10],AX
10005665  6a0e                 PUSH 0xe
10005667  8d442408             LEA EAX,[ESP + 0x8]
1000566b  50                   PUSH EAX
1000566c  56                   PUSH ESI
1000566d  e880040000           CALL 0x10005af2
10005672  83f8ff               CMP EAX,-0x1
10005675  750b                 JNZ 0x10005682
10005677  ff1550710010         CALL dword ptr [0x10007150]
1000567d  5e                   POP ESI
1000567e  83c410               ADD ESP,0x10
10005681  c3                   RET
10005682  33c0                 XOR EAX,EAX
10005684  5e                   POP ESI
10005685  83c410               ADD ESP,0x10
10005688  c3                   RET
compiler_data_10005689:
10005689  db[7] 

; ==== FUNCTION FUN_10005690 entry=10005690 sig=undefined4 __cdecl FUN_10005690(int param_1, undefined2 param_2)
10005690  83ec04               SUB ESP,0x4
10005693  56                   PUSH ESI
10005694  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005698  83feff               CMP ESI,-0x1
1000569b  7512                 JNZ 0x100056af
1000569d  6836270000           PUSH 0x2736
100056a2  ff1554710010         CALL dword ptr [0x10007154]
100056a8  33c0                 XOR EAX,EAX
100056aa  5e                   POP ESI
100056ab  83c404               ADD ESP,0x4
100056ae  c3                   RET
100056af  668b442410           MOV AX,word ptr [ESP + 0x10]
100056b4  6a04                 PUSH 0x4
100056b6  668944240a           MOV word ptr [ESP + 0xa],AX
100056bb  8d4c2408             LEA ECX,[ESP + 0x8]
100056bf  66c74424080100       MOV word ptr [ESP + 0x8],0x1
100056c6  51                   PUSH ECX
100056c7  6880000000           PUSH 0x80
100056cc  68ffff0000           PUSH 0xffff
100056d1  56                   PUSH ESI
100056d2  e80f040000           CALL 0x10005ae6
100056d7  56                   PUSH ESI
100056d8  e81b040000           CALL 0x10005af8
100056dd  83f8ff               CMP EAX,-0x1
100056e0  750d                 JNZ 0x100056ef
100056e2  ff1550710010         CALL dword ptr [0x10007150]
100056e8  33c0                 XOR EAX,EAX
100056ea  5e                   POP ESI
100056eb  83c404               ADD ESP,0x4
100056ee  c3                   RET
100056ef  b801000000           MOV EAX,0x1
100056f4  5e                   POP ESI
100056f5  83c404               ADD ESP,0x4
100056f8  c3                   RET
compiler_data_100056f9:
100056f9  db[7] 

; ==== FUNCTION FUN_10005700 entry=10005700 sig=DWORD __cdecl FUN_10005700(int param_1, short * param_2, undefined4 * param_3, int * param_4)
10005700  53                   PUSH EBX
10005701  56                   PUSH ESI
10005702  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10005706  57                   PUSH EDI
10005707  55                   PUSH EBP
10005708  85f6                 TEST ESI,ESI
1000570a  0f84a5000000         JZ 0x100057b5
10005710  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10005714  85ff                 TEST EDI,EDI
10005716  0f8499000000         JZ 0x100057b5
1000571c  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10005720  83fd02               CMP EBP,0x2
10005723  740f                 JZ 0x10005734
10005725  83fd06               CMP EBP,0x6
10005728  7446                 JZ 0x10005770
1000572a  b832000000           MOV EAX,0x32
1000572f  5d                   POP EBP
10005730  5f                   POP EDI
10005731  5e                   POP ESI
10005732  5b                   POP EBX
10005733  c3                   RET
10005734  0fbf06               MOVSX EAX,word ptr [ESI]
10005737  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
1000573b  53                   PUSH EBX
1000573c  6a11                 PUSH 0x11
1000573e  50                   PUSH EAX
1000573f  e8bcfdffff           CALL 0x10005500
10005744  83c40c               ADD ESP,0xc
10005747  85c0                 TEST EAX,EAX
10005749  750b                 JNZ 0x10005756
1000574b  ff1550710010         CALL dword ptr [0x10007150]
10005751  5d                   POP EBP
10005752  5f                   POP EDI
10005753  5e                   POP ESI
10005754  5b                   POP EBX
10005755  c3                   RET
10005756  57                   PUSH EDI
10005757  8b03                 MOV EAX,dword ptr [EBX]
10005759  56                   PUSH ESI
1000575a  6a00                 PUSH 0x0
1000575c  6a00                 PUSH 0x0
1000575e  50                   PUSH EAX
1000575f  e83cfeffff           CALL 0x100055a0
10005764  83c414               ADD ESP,0x14
10005767  85c0                 TEST EAX,EAX
10005769  7443                 JZ 0x100057ae
1000576b  5d                   POP EBP
1000576c  5f                   POP EDI
1000576d  5e                   POP ESI
1000576e  5b                   POP EBX
1000576f  c3                   RET
10005770  0fbf06               MOVSX EAX,word ptr [ESI]
10005773  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
10005777  53                   PUSH EBX
10005778  68e8030000           PUSH 0x3e8
1000577d  50                   PUSH EAX
1000577e  e87dfdffff           CALL 0x10005500
10005783  83c40c               ADD ESP,0xc
10005786  85c0                 TEST EAX,EAX
10005788  750b                 JNZ 0x10005795
1000578a  ff1550710010         CALL dword ptr [0x10007150]
10005790  5d                   POP EBP
10005791  5f                   POP EDI
10005792  5e                   POP ESI
10005793  5b                   POP EBX
10005794  c3                   RET
10005795  57                   PUSH EDI
10005796  8b03                 MOV EAX,dword ptr [EBX]
10005798  56                   PUSH ESI
10005799  6a00                 PUSH 0x0
1000579b  6a00                 PUSH 0x0
1000579d  50                   PUSH EAX
1000579e  e8fdfdffff           CALL 0x100055a0
100057a3  83c414               ADD ESP,0x14
100057a6  85c0                 TEST EAX,EAX
100057a8  0f8593000000         JNZ 0x10005841
100057ae  33c0                 XOR EAX,EAX
100057b0  5d                   POP EBP
100057b1  5f                   POP EDI
100057b2  5e                   POP ESI
100057b3  5b                   POP EBX
100057b4  c3                   RET
100057b5  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
100057b9  83fd02               CMP EBP,0x2
100057bc  740f                 JZ 0x100057cd
100057be  83fd06               CMP EBP,0x6
100057c1  7444                 JZ 0x10005807
100057c3  b832000000           MOV EAX,0x32
100057c8  5d                   POP EBP
100057c9  5f                   POP EDI
100057ca  5e                   POP ESI
100057cb  5b                   POP EBX
100057cc  c3                   RET
100057cd  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
100057d1  53                   PUSH EBX
100057d2  6a11                 PUSH 0x11
100057d4  55                   PUSH EBP
100057d5  e826fdffff           CALL 0x10005500
100057da  83c40c               ADD ESP,0xc
100057dd  85c0                 TEST EAX,EAX
100057df  750b                 JNZ 0x100057ec
100057e1  ff1550710010         CALL dword ptr [0x10007150]
100057e7  5d                   POP EBP
100057e8  5f                   POP EDI
100057e9  5e                   POP ESI
100057ea  5b                   POP EBX
100057eb  c3                   RET
100057ec  6a00                 PUSH 0x0
100057ee  8b03                 MOV EAX,dword ptr [EBX]
100057f0  6a00                 PUSH 0x0
100057f2  6a00                 PUSH 0x0
100057f4  55                   PUSH EBP
100057f5  50                   PUSH EAX
100057f6  e8a5fdffff           CALL 0x100055a0
100057fb  83c414               ADD ESP,0x14
100057fe  85c0                 TEST EAX,EAX
10005800  743d                 JZ 0x1000583f
10005802  5d                   POP EBP
10005803  5f                   POP EDI
10005804  5e                   POP ESI
10005805  5b                   POP EBX
10005806  c3                   RET
10005807  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
1000580b  53                   PUSH EBX
1000580c  68e8030000           PUSH 0x3e8
10005811  55                   PUSH EBP
10005812  e8e9fcffff           CALL 0x10005500
10005817  83c40c               ADD ESP,0xc
1000581a  85c0                 TEST EAX,EAX
1000581c  750b                 JNZ 0x10005829
1000581e  ff1550710010         CALL dword ptr [0x10007150]
10005824  5d                   POP EBP
10005825  5f                   POP EDI
10005826  5e                   POP ESI
10005827  5b                   POP EBX
10005828  c3                   RET
10005829  6a00                 PUSH 0x0
1000582b  8b03                 MOV EAX,dword ptr [EBX]
1000582d  6a00                 PUSH 0x0
1000582f  6a00                 PUSH 0x0
10005831  55                   PUSH EBP
10005832  50                   PUSH EAX
10005833  e868fdffff           CALL 0x100055a0
10005838  83c414               ADD ESP,0x14
1000583b  85c0                 TEST EAX,EAX
1000583d  7502                 JNZ 0x10005841
1000583f  33c0                 XOR EAX,EAX
10005841  5d                   POP EBP
10005842  5f                   POP EDI
10005843  5e                   POP ESI
10005844  5b                   POP EBX
10005845  c3                   RET
compiler_data_10005846:
10005846  db[10] 

; ==== FUNCTION FUN_10005850 entry=10005850 sig=DWORD __cdecl FUN_10005850(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
10005850  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005854  56                   PUSH ESI
10005855  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005859  50                   PUSH EAX
1000585a  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000585e  51                   PUSH ECX
1000585f  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10005863  6a00                 PUSH 0x0
10005865  8b06                 MOV EAX,dword ptr [ESI]
10005867  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000586b  50                   PUSH EAX
1000586c  51                   PUSH ECX
1000586d  52                   PUSH EDX
1000586e  e88b020000           CALL 0x10005afe
10005873  83f8ff               CMP EAX,-0x1
10005876  7508                 JNZ 0x10005880
10005878  ff1550710010         CALL dword ptr [0x10007150]
1000587e  5e                   POP ESI
1000587f  c3                   RET
10005880  8906                 MOV dword ptr [ESI],EAX
10005882  33c0                 XOR EAX,EAX
10005884  5e                   POP ESI
10005885  c3                   RET
compiler_data_10005886:
10005886  db[10] 

; ==== FUNCTION FUN_10005890 entry=10005890 sig=DWORD __cdecl FUN_10005890(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
10005890  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005894  56                   PUSH ESI
10005895  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005899  50                   PUSH EAX
1000589a  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000589e  51                   PUSH ECX
1000589f  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100058a3  6a00                 PUSH 0x0
100058a5  8b06                 MOV EAX,dword ptr [ESI]
100058a7  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100058ab  50                   PUSH EAX
100058ac  51                   PUSH ECX
100058ad  52                   PUSH EDX
100058ae  e851020000           CALL 0x10005b04
100058b3  83f8ff               CMP EAX,-0x1
100058b6  7508                 JNZ 0x100058c0
100058b8  ff1550710010         CALL dword ptr [0x10007150]
100058be  5e                   POP ESI
100058bf  c3                   RET
100058c0  8906                 MOV dword ptr [ESI],EAX
100058c2  33c0                 XOR EAX,EAX
100058c4  5e                   POP ESI
100058c5  c3                   RET
compiler_data_100058c6:
100058c6  db[10] 

; ==== FUNCTION FUN_100058d0 entry=100058d0 sig=DWORD __stdcall FUN_100058d0(void)
100058d0  833d1c60001000       CMP dword ptr [0x1000601c],0x0
100058d7  750e                 JNZ 0x100058e7
100058d9  686d270000           PUSH 0x276d
100058de  ff1554710010         CALL dword ptr [0x10007154]
100058e4  33c0                 XOR EAX,EAX
100058e6  c3                   RET
100058e7  e81e020000           CALL 0x10005b0a
100058ec  83f8ff               CMP EAX,-0x1
100058ef  7506                 JNZ 0x100058f7
100058f1  ff2550710010         JMP dword ptr [0x10007150]
100058f7  c7051c60001000000000 MOV dword ptr [0x1000601c],0x0
10005901  33c0                 XOR EAX,EAX
10005903  c3                   RET

; ==== FUNCTION __global_unwind2 entry=10005904 sig=undefined __cdecl __global_unwind2(PVOID param_1)
10005904  55                   PUSH EBP
10005905  8bec                 MOV EBP,ESP
10005907  53                   PUSH EBX
10005908  56                   PUSH ESI
10005909  57                   PUSH EDI
1000590a  55                   PUSH EBP
1000590b  6a00                 PUSH 0x0
1000590d  6a00                 PUSH 0x0
1000590f  681c590010           PUSH 0x1000591c
10005914  ff7508               PUSH dword ptr [EBP + 0x8]
10005917  e8f4010000           CALL 0x10005b10
1000591c  5d                   POP EBP
1000591d  5f                   POP EDI
1000591e  5e                   POP ESI
1000591f  5b                   POP EBX
10005920  8be5                 MOV ESP,EBP
10005922  5d                   POP EBP
10005923  c3                   RET

; ==== FUNCTION FUN_10005924 entry=10005924 sig=undefined4 __cdecl FUN_10005924(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
10005924  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005928  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
1000592f  b801000000           MOV EAX,0x1
10005934  740f                 JZ 0x10005945
10005936  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000593a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000593e  8902                 MOV dword ptr [EDX],EAX
10005940  b803000000           MOV EAX,0x3
10005945  c3                   RET

; ==== FUNCTION __local_unwind2 entry=10005946 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
10005946  53                   PUSH EBX
10005947  56                   PUSH ESI
10005948  57                   PUSH EDI
10005949  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000594d  50                   PUSH EAX
1000594e  6afe                 PUSH -0x2
10005950  6824590010           PUSH 0x10005924
10005955  64ff3500000000       PUSH dword ptr FS:[0x0]
1000595c  64892500000000       MOV dword ptr FS:[0x0],ESP
10005963  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005967  8b5808               MOV EBX,dword ptr [EAX + 0x8]
1000596a  8b700c               MOV ESI,dword ptr [EAX + 0xc]
1000596d  83feff               CMP ESI,-0x1
10005970  742e                 JZ 0x100059a0
10005972  3b742424             CMP ESI,dword ptr [ESP + 0x24]
10005976  7428                 JZ 0x100059a0
10005978  8d3476               LEA ESI,[ESI + ESI*0x2]
1000597b  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
1000597e  894c2408             MOV dword ptr [ESP + 0x8],ECX
10005982  89480c               MOV dword ptr [EAX + 0xc],ECX
10005985  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
1000598a  7512                 JNZ 0x1000599e
1000598c  6801010000           PUSH 0x101
10005991  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
10005995  e840000000           CALL 0x100059da
1000599a  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
1000599e  ebc3                 JMP 0x10005963
100059a0  648f0500000000       POP dword ptr FS:[0x0]
100059a7  83c40c               ADD ESP,0xc
100059aa  5f                   POP EDI
100059ab  5e                   POP ESI
100059ac  5b                   POP EBX
100059ad  c3                   RET

; ==== FUNCTION FUN_100059ae entry=100059ae sig=undefined4 __stdcall FUN_100059ae(void)
100059ae  33c0                 XOR EAX,EAX
100059b0  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
100059b7  81790424590010       CMP dword ptr [ECX + 0x4],0x10005924
100059be  7510                 JNZ 0x100059d0
100059c0  8b510c               MOV EDX,dword ptr [ECX + 0xc]
100059c3  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100059c6  395108               CMP dword ptr [ECX + 0x8],EDX
100059c9  7505                 JNZ 0x100059d0
100059cb  b801000000           MOV EAX,0x1
100059d0  c3                   RET

; ==== FUNCTION FUN_100059d1 entry=100059d1 sig=undefined __fastcall FUN_100059d1(undefined4 param_1)
100059d1  53                   PUSH EBX
100059d2  51                   PUSH ECX
100059d3  bb7c600010           MOV EBX,0x1000607c
100059d8  eb0a                 JMP 0x100059e4

; ==== FUNCTION FUN_100059da entry=100059da sig=undefined __stdcall FUN_100059da(void)
100059da  53                   PUSH EBX
100059db  51                   PUSH ECX
100059dc  bb7c600010           MOV EBX,0x1000607c
100059e1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100059e4  894b08               MOV dword ptr [EBX + 0x8],ECX
100059e7  894304               MOV dword ptr [EBX + 0x4],EAX
100059ea  896b0c               MOV dword ptr [EBX + 0xc],EBP
100059ed  59                   POP ECX
100059ee  5b                   POP EBX
100059ef  c20400               RET 0x4
compiler_data_100059f2:
100059f2  db[10] 

; ==== FUNCTION FUN_100059fc entry=100059fc sig=undefined4 __cdecl FUN_100059fc(int param_1, PVOID param_2, undefined4 param_3)
100059fc  55                   PUSH EBP
100059fd  8bec                 MOV EBP,ESP
100059ff  83ec08               SUB ESP,0x8
10005a02  53                   PUSH EBX
10005a03  56                   PUSH ESI
10005a04  57                   PUSH EDI
10005a05  55                   PUSH EBP
10005a06  fc                   CLD
10005a07  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005a0a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005a0d  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
10005a14  0f8582000000         JNZ 0x10005a9c
10005a1a  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005a1d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005a20  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005a23  8d45f8               LEA EAX,[EBP + -0x8]
10005a26  8943fc               MOV dword ptr [EBX + -0x4],EAX
10005a29  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10005a2c  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10005a2f  83feff               CMP ESI,-0x1
10005a32  7461                 JZ 0x10005a95
10005a34  8d0c76               LEA ECX,[ESI + ESI*0x2]
10005a37  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
10005a3c  7445                 JZ 0x10005a83
10005a3e  56                   PUSH ESI
10005a3f  55                   PUSH EBP
10005a40  8d6b10               LEA EBP,[EBX + 0x10]
10005a43  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
10005a47  5d                   POP EBP
10005a48  5e                   POP ESI
10005a49  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005a4c  0bc0                 OR EAX,EAX
10005a4e  7433                 JZ 0x10005a83
10005a50  783c                 JS 0x10005a8e
10005a52  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10005a55  53                   PUSH EBX
10005a56  e8a9feffff           CALL 0x10005904
10005a5b  83c404               ADD ESP,0x4
10005a5e  8d6b10               LEA EBP,[EBX + 0x10]
10005a61  56                   PUSH ESI
10005a62  53                   PUSH EBX
10005a63  e8defeffff           CALL 0x10005946
10005a68  83c408               ADD ESP,0x8
10005a6b  8d0c76               LEA ECX,[ESI + ESI*0x2]
10005a6e  6a01                 PUSH 0x1
10005a70  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
10005a74  e861ffffff           CALL 0x100059da
10005a79  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
10005a7c  89430c               MOV dword ptr [EBX + 0xc],EAX
10005a7f  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
10005a83  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10005a86  8d0c76               LEA ECX,[ESI + ESI*0x2]
10005a89  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
10005a8c  eba1                 JMP 0x10005a2f
10005a8e  b800000000           MOV EAX,0x0
10005a93  eb1c                 JMP 0x10005ab1
10005a95  b801000000           MOV EAX,0x1
10005a9a  eb15                 JMP 0x10005ab1
10005a9c  55                   PUSH EBP
10005a9d  8d6b10               LEA EBP,[EBX + 0x10]
10005aa0  6aff                 PUSH -0x1
10005aa2  53                   PUSH EBX
10005aa3  e89efeffff           CALL 0x10005946
10005aa8  83c408               ADD ESP,0x8
10005aab  5d                   POP EBP
10005aac  b801000000           MOV EAX,0x1
10005ab1  5d                   POP EBP
10005ab2  5f                   POP EDI
10005ab3  5e                   POP ESI
10005ab4  5b                   POP EBX
10005ab5  8be5                 MOV ESP,EBP
10005ab7  5d                   POP EBP
10005ab8  c3                   RET

; ==== FUNCTION FUN_10005ab9 entry=10005ab9 sig=undefined __stdcall FUN_10005ab9(int param_1)
10005ab9  55                   PUSH EBP
10005aba  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005abe  8b29                 MOV EBP,dword ptr [ECX]
10005ac0  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10005ac3  50                   PUSH EAX
10005ac4  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10005ac7  50                   PUSH EAX
10005ac8  e879feffff           CALL 0x10005946
10005acd  83c408               ADD ESP,0x8
10005ad0  5d                   POP EBP
10005ad1  c20400               RET 0x4

; ==== FUNCTION WSOCK32.DLL::Ordinal_9 entry=10005ad4 sig=undefined Ordinal_9(void)
10005ad4  ff2568710010         JMP dword ptr [0x10007168]

; ==== FUNCTION WSOCK32.DLL::Ordinal_6 entry=10005ada sig=undefined Ordinal_6(void)
10005ada  ff256c710010         JMP dword ptr [0x1000716c]

; ==== FUNCTION WSOCK32.DLL::Ordinal_115 entry=10005ae0 sig=undefined Ordinal_115(void)
10005ae0  ff2564710010         JMP dword ptr [0x10007164]

; ==== FUNCTION WSOCK32.DLL::Ordinal_21 entry=10005ae6 sig=undefined Ordinal_21(void)
10005ae6  ff2570710010         JMP dword ptr [0x10007170]

; ==== FUNCTION WSOCK32.DLL::Ordinal_23 entry=10005aec sig=undefined Ordinal_23(void)
10005aec  ff2588710010         JMP dword ptr [0x10007188]

; ==== FUNCTION WSOCK32.DLL::Ordinal_2 entry=10005af2 sig=undefined Ordinal_2(void)
10005af2  ff2574710010         JMP dword ptr [0x10007174]

; ==== FUNCTION WSOCK32.DLL::Ordinal_3 entry=10005af8 sig=undefined Ordinal_3(void)
10005af8  ff2578710010         JMP dword ptr [0x10007178]

; ==== FUNCTION WSOCK32.DLL::Ordinal_17 entry=10005afe sig=undefined Ordinal_17(void)
10005afe  ff257c710010         JMP dword ptr [0x1000717c]

; ==== FUNCTION WSOCK32.DLL::Ordinal_20 entry=10005b04 sig=undefined Ordinal_20(void)
10005b04  ff2580710010         JMP dword ptr [0x10007180]

; ==== FUNCTION WSOCK32.DLL::Ordinal_116 entry=10005b0a sig=undefined Ordinal_116(void)
10005b0a  ff2584710010         JMP dword ptr [0x10007184]

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=10005b10 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
10005b10  ff2558710010         JMP dword ptr [0x10007158]
; undefined 10 bytes at 10005b16
10005b20  IMAGE_DIRECTORY_ENTRY_EXPORT 
10005b48  ibo32 100013d0
10005b4c  ibo32 10005b5e
10005b50  dw 0h
10005b52  ds "DPWSOCK.dll"
10005b5e  ds "CreateNewDirectPlay"
; undefined 166 bytes at 10005b72
10006018  undefined4 00000000h
1000601c  undefined4 00000000h
10006020  undefined4 00000000h
; undefined 4 bytes at 10006024
10006028  undefined1 50h
10006029  undefined1 46h
; undefined 14 bytes at 1000602a
10006038  undefined1 51h
10006039  undefined1 46h
; undefined 14 bytes at 1000603a
10006048  undefined1 00h
10006049  undefined1 00h
; undefined 14 bytes at 1000604a
10006058  undefined4 00000001h
1000605c  undefined4 00000000h
10006060  undefined4 00000000h
10006064  undefined4 00000000h
10006068  undefined4 00000000h
1000606c  undefined4 00000000h
; undefined 4 bytes at 10006070
10006074  undefined4 00000000h
10006078  undefined4 00000000h
; undefined 4 bytes at 1000607c
10006080  undefined4 00000000h
10006084  undefined4 00000000h
10006088  undefined4 00000000h
; undefined 372 bytes at 1000608c
10007000  ddw 7050h
10007004  ddw 0h
10007008  ddw 0h
1000700c  ddw 735Ah
10007010  ddw 70F0h
10007014  ddw 70C0h
10007018  ddw 0h
1000701c  ddw 0h
10007020  ddw 7368h
10007024  ddw 7160h
10007028  ddw 70C4h
1000702c  ddw 0h
10007030  ddw 0h
10007034  ddw 7374h
10007038  ddw 7164h
; undefined 20 bytes at 1000703c
10007050  ddw 730Ah
10007054  ddw 719Eh
10007058  ddw 71AAh
1000705c  ddw 71C6h
10007060  ddw 71D6h
10007064  ddw 71E6h
10007068  ddw 71F4h
1000706c  ddw 720Ch
10007070  ddw 7224h
10007074  ddw 723Ch
10007078  ddw 7248h
1000707c  ddw 725Ch
10007080  ddw 7270h
10007084  ddw 7280h
10007088  ddw 7294h
1000708c  ddw 72A2h
10007090  ddw 72B8h
10007094  ddw 72C8h
10007098  ddw 72DAh
1000709c  ddw 72E6h
100070a0  ddw 72F2h
100070a4  ddw 72FEh
100070a8  ddw 7190h
100070ac  ddw 7322h
100070b0  ddw 733Ah
100070b4  ddw 734Ah
100070b8  ddw 7380h
; undefined 8 bytes at 100070bc
100070c4  ddw 80000073h
100070c8  ddw 80000009h
100070cc  ddw 80000006h
100070d0  ddw 80000015h
100070d4  ddw 80000002h
100070d8  ddw 80000003h
100070dc  ddw 80000011h
100070e0  ddw 80000014h
100070e4  ddw 80000074h
100070e8  ddw 80000017h
; undefined 4 bytes at 100070ec
100070f0  addr 0000730a
100070f4  addr 0000719e
100070f8  addr 000071aa
100070fc  addr 000071c6
10007100  addr 000071d6
10007104  addr 000071e6
10007108  addr 000071f4
1000710c  addr 0000720c
10007110  addr 00007224
10007114  addr 0000723c
10007118  addr 00007248
1000711c  addr 0000725c
10007120  addr 00007270
10007124  addr 00007280
10007128  addr 00007294
1000712c  addr 000072a2
10007130  addr 000072b8
10007134  addr 000072c8
10007138  addr 000072da
1000713c  addr 000072e6
10007140  addr 000072f2
10007144  addr 000072fe
10007148  addr 00007190
1000714c  addr 00007322
10007150  addr 0000733a
10007154  addr 0000734a
10007158  addr 00007380
; undefined 8 bytes at 1000715c
10007164  addr 80000073
10007168  addr 80000009
1000716c  addr 80000006
10007170  addr 80000015
10007174  addr 80000002
10007178  addr 80000003
1000717c  addr 80000011
10007180  addr 80000014
10007184  addr 80000074
10007188  addr 80000017
; undefined 4 bytes at 1000718c
10007190  dw 198h
10007192  ds "LocalAlloc"
; undefined 1 bytes at 1000719d
1000719e  dw 19Ch
100071a0  ds "LocalFree"
100071aa  dw 179h
100071ac  ds "InitializeCriticalSection"
100071c6  dw 39h
100071c8  ds "CreateEventA"
; undefined 1 bytes at 100071d5
100071d6  dw 186h
100071d8  ds "IsBadWritePtr"
100071e6  dw 25h
100071e8  ds "CloseHandle"
100071f4  dw 59h
100071f6  ds "DeleteCriticalSection"
1000720c  dw 64h
1000720e  ds "EnterCriticalSection"
; undefined 1 bytes at 10007223
10007224  dw 191h
10007226  ds "LeaveCriticalSection"
; undefined 1 bytes at 1000723b
1000723c  dw 22Ah
1000723e  ds "SetEvent"
; undefined 1 bytes at 10007247
10007248  dw 246h
1000724a  ds "SetThreadPriority"
1000725c  dw D5h
1000725e  ds "GetCurrentThread"
; undefined 1 bytes at 1000726f
10007270  dw 146h
10007272  ds "GetTickCount"
; undefined 1 bytes at 1000727f
10007280  dw C6h
10007282  ds "GetComputerNameA"
; undefined 1 bytes at 10007293
10007294  dw 1F0h
10007296  ds "ResetEvent"
; undefined 1 bytes at 100072a1
100072a2  dw 27Ch
100072a4  ds "WaitForSingleObject"
100072b8  dw 50h
100072ba  ds "CreateThread"
; undefined 1 bytes at 100072c7
100072c8  dw 256h
100072ca  ds "TerminateThread"
100072da  dw 2AEh
100072dc  ds "lstrcpyA"
; undefined 1 bytes at 100072e5
100072e6  dw 2B4h
100072e8  ds "lstrlenA"
; undefined 1 bytes at 100072f1
100072f2  dw 2B1h
100072f4  ds "lstrcpynA"
100072fe  dw 2A8h
10007300  ds "lstrcmpA"
; undefined 1 bytes at 10007309
1000730a  dw 17Eh
1000730c  ds "InterlockedIncrement"
; undefined 1 bytes at 10007321
10007322  dw 17Bh
10007324  ds "InterlockedDecrement"
; undefined 1 bytes at 10007339
1000733a  dw F5h
1000733c  ds "GetLastError"
; undefined 1 bytes at 10007349
1000734a  dw 234h
1000734c  ds "SetLastError"
; undefined 1 bytes at 10007359
1000735a  ds "KERNEL32.dll"
; undefined 1 bytes at 10007367
10007368  ds "USER32.dll"
; undefined 1 bytes at 10007373
10007374  ds "WSOCK32.dll"
10007380  dw 1F4h
10007382  ds "RtlUnwind"
; undefined 116 bytes at 1000738c
10008000  IMAGE_RESOURCE_DIRECTORY 
10008010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10008018  IMAGE_RESOURCE_DIRECTORY 
10008028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10008030  IMAGE_RESOURCE_DIRECTORY 
10008040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10008048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10008058
Rsrc_Version_1_409:
10008060  VS_VERSION_INFO 
100080bc  StringFileInfo 
100080c2  unicode u"StringFileInfo"
100080e0  StringTable 
100080e6  unicode u"040904E4"
100080f8  StringInfo 
100080fe  unicode u"CompanyName"
; undefined 2 bytes at 10008116
10008118  unicode u"Microsoft Corporation"
10008144  StringInfo 
1000814a  unicode u"FileDescription"
; undefined 2 bytes at 1000816a
1000816c  unicode u"Microsoft DirectPlay Network Service Provider"
100081c8  StringInfo 
100081ce  unicode u"FileVersion"
; undefined 2 bytes at 100081e6
100081e8  unicode u"4.03.00.1096"
; undefined 2 bytes at 10008202
10008204  StringInfo 
1000820a  unicode u"InternalName"
10008224  unicode u"dplay.dll"
10008238  StringInfo 
1000823e  unicode u"LegalCopyright"
1000825c  unicode u"Copyright © Microsoft Corp. 1994-1996"
100082a8  StringInfo 
100082ae  unicode u"OriginalFilename"
100082d0  unicode u"dplay.dll"
100082e4  StringInfo 
100082ea  unicode u"ProductName"
; undefined 2 bytes at 10008302
10008304  unicode u"Microsoft® DirectX for Windows®  95"
1000834c  StringInfo 
10008352  unicode u"ProductVersion"
10008370  unicode u"4.03.00.1096"
; undefined 2 bytes at 1000838a
1000838c  VarFileInfo 
10008392  unicode u"VarFileInfo"
; undefined 2 bytes at 100083aa
100083ac  Var 
100083b2  unicode u"Translation"
; undefined 2 bytes at 100083ca
100083cc  ddw 4E40409h
; undefined 48 bytes at 100083d0
10009000  IMAGE_BASE_RELOCATION 
10009008  dw 3000h
1000900a  dw 3004h
1000900c  dw 3008h
1000900e  dw 300Ch
10009010  dw 3010h
10009012  dw 3014h
10009014  dw 3018h
10009016  dw 301Ch
10009018  dw 3020h
1000901a  dw 3024h
1000901c  dw 3028h
1000901e  dw 302Ch
10009020  dw 3030h
10009022  dw 3034h
10009024  dw 3038h
10009026  dw 303Ch
10009028  dw 3040h
1000902a  dw 3044h
1000902c  dw 3048h
1000902e  dw 304Ch
10009030  dw 3050h
10009032  dw 3054h
10009034  dw 3058h
10009036  dw 305Ch
10009038  dw 3064h
1000903a  dw 3068h
1000903c  dw 3074h
1000903e  dw 3078h
10009040  dw 3080h
10009042  dw 3084h
10009044  dw 30D1h
10009046  dw 30E6h
10009048  dw 3109h
1000904a  dw 3117h
1000904c  dw 3174h
1000904e  dw 318Ah
10009050  dw 3206h
10009052  dw 33D2h
10009054  dw 33E1h
10009056  dw 33FCh
10009058  dw 341Ah
1000905a  dw 3429h
1000905c  dw 344Fh
1000905e  dw 34E4h
10009060  dw 3507h
10009062  dw 351Bh
10009064  dw 3540h
10009066  dw 3559h
10009068  dw 3577h
1000906a  dw 359Dh
1000906c  dw 35B9h
1000906e  dw 35C9h
10009070  dw 35D9h
10009072  dw 35E9h
10009074  dw 35F9h
10009076  dw 3609h
10009078  dw 3717h
1000907a  dw 371Eh
1000907c  dw 3765h
1000907e  dw 3871h
10009080  dw 38A6h
10009082  dw 38CCh
10009084  dw 3A55h
10009086  dw 3A62h
10009088  dw 3A69h
1000908a  dw 3A8Fh
1000908c  dw 3ABBh
1000908e  dw 3B28h
10009090  dw 3CA2h
10009092  dw 3CF6h
10009094  dw 3D0Ch
10009096  dw 3D60h
10009098  dw 3D8Fh
1000909a  dw 3D9Bh
1000909c  dw 3DA3h
1000909e  dw 3DC7h
100090a0  dw 3DDFh
100090a2  dw 3DFEh
100090a4  dw 3E58h
100090a6  dw 3E67h
100090a8  dw 3E71h
100090aa  dw 3E86h
100090ac  dw 3F09h
100090ae  dw 3F3Fh
100090b0  dw 3F65h
100090b2  dw 3F79h
100090b4  IMAGE_BASE_RELOCATION 
100090bc  dw 31D3h
100090be  dw 3243h
100090c0  dw 3256h
100090c2  dw 32EAh
100090c4  dw 3347h
100090c6  dw 3359h
100090c8  dw 3461h
100090ca  dw 3471h
100090cc  dw 3491h
100090ce  dw 34A3h
100090d0  dw 3615h
100090d2  dw 363Fh
100090d4  dw 371Bh
100090d6  dw 37DDh
100090d8  dw 3806h
100090da  dw 3819h
100090dc  dw 3823h
100090de  dw 3835h
100090e0  dw 383Bh
100090e2  dw 3853h
100090e4  dw 38CCh
100090e6  dw 3965h
100090e8  dw 3971h
100090ea  dw 3978h
100090ec  dw 3ABCh
100090ee  dw 3AC1h
100090f0  dw 3BCBh
100090f2  dw 3BDDh
100090f4  dw 3BF4h
100090f6  dw 3C0Ah
100090f8  dw 3C16h
100090fa  dw 3D7Ch
100090fc  dw 3D81h
100090fe  dw 3D9Bh
10009100  dw 3DFBh
10009102  dw 3E07h
10009104  dw 3E5Ch
10009106  dw 3E99h
10009108  dw 3EA1h
1000910a  dw 3EB8h
1000910c  dw 3F99h
1000910e  dw 3FABh
10009110  dw 3FDEh
10009112  dw 3FF4h
10009114  IMAGE_BASE_RELOCATION 
1000911c  dw 3000h
1000911e  dw 3054h
10009120  dw 30C9h
10009122  dw 3512h
10009124  dw 3526h
10009126  dw 3569h
10009128  dw 3BA4h
1000912a  dw 3BABh
1000912c  dw 3C2Ch
1000912e  dw 3C84h
10009130  dw 3C92h
10009132  dw 3DA4h
10009134  dw 3DE2h
10009136  dw 3DF0h
10009138  dw 3E69h
1000913a  dw 3F10h
1000913c  dw 3F37h
1000913e  dw 0h
10009140  IMAGE_BASE_RELOCATION 
10009148  dw 3124h
1000914a  dw 3130h
1000914c  dw 3191h
1000914e  dw 324Bh
10009150  dw 3258h
10009152  dw 32A4h
10009154  dw 32E2h
10009156  dw 32F4h
10009158  dw 34A1h
1000915a  dw 34B0h
1000915c  dw 351Ch
1000915e  dw 3535h
10009160  dw 353Ch
10009162  dw 355Ch
10009164  dw 3560h
10009166  dw 3564h
10009168  dw 3568h
1000916a  dw 356Ch
1000916c  dw 3570h
1000916e  dw 3574h
10009170  dw 3578h
10009172  dw 357Ch
10009174  dw 3580h
10009176  dw 3584h
10009178  dw 3588h
1000917a  dw 358Ch
1000917c  dw 3590h
1000917e  dw 35D3h
10009180  dw 36AAh
10009182  dw 36B9h
10009184  dw 38B9h
10009186  dw 38FCh
10009188  dw 3938h
1000918a  dw 3A09h
1000918c  dw 3A32h
1000918e  dw 3A54h
10009190  dw 3D99h
10009192  dw 3DB2h
10009194  dw 3DB9h
10009196  dw 3E40h
10009198  dw 3E62h
1000919a  dw 3E80h
1000919c  dw 3E8Dh
1000919e  dw 3EA1h
100091a0  dw 3EB2h
100091a2  dw 3EB7h
100091a4  dw 3EBCh
100091a6  dw 3ED2h
100091a8  dw 3EDFh
100091aa  dw 3F17h
100091ac  dw 3F1Ch
100091ae  dw 3F21h
100091b0  dw 3F26h
100091b2  dw 3F2Ch
100091b4  dw 3F32h
100091b6  dw 3F3Ch
100091b8  dw 3F42h
100091ba  dw 3F57h
100091bc  dw 3F5Fh
100091be  dw 3F67h
100091c0  dw 3F74h
100091c2  dw 3F7Ch
100091c4  dw 3F88h
100091c6  dw 3F8Eh
100091c8  dw 3F94h
100091ca  dw 3FA2h
100091cc  dw 3FADh
100091ce  dw 3FB7h
100091d0  dw 3FBCh
100091d2  dw 3FC8h
100091d4  dw 3FD6h
100091d6  dw 3FDBh
100091d8  dw 3FE0h
100091da  dw 3FE5h
100091dc  dw 3FEBh
100091de  dw 0h
100091e0  IMAGE_BASE_RELOCATION 
100091e8  dw 3004h
100091ea  dw 301Dh
100091ec  dw 3023h
100091ee  dw 3029h
100091f0  dw 302Fh
100091f2  dw 3035h
100091f4  dw 3048h
100091f6  dw 3072h
100091f8  dw 307Bh
100091fa  dw 3093h
100091fc  dw 30A8h
100091fe  dw 30B2h
10009200  dw 30B8h
10009202  dw 30BEh
10009204  dw 30E2h
10009206  dw 30E8h
10009208  dw 30F1h
1000920a  dw 3129h
1000920c  dw 312Fh
1000920e  dw 3155h
10009210  dw 3175h
10009212  dw 317Eh
10009214  dw 3184h
10009216  dw 3193h
10009218  dw 3198h
1000921a  dw 319Eh
1000921c  dw 31B5h
1000921e  dw 31F2h
10009220  dw 31FFh
10009222  dw 320Fh
10009224  dw 3216h
10009226  dw 3271h
10009228  dw 32AAh
1000922a  dw 32C1h
1000922c  dw 32CAh
1000922e  dw 3307h
10009230  dw 3310h
10009232  dw 3318h
10009234  dw 331Eh
10009236  dw 3327h
10009238  dw 3338h
1000923a  dw 334Eh
1000923c  dw 3354h
1000923e  dw 335Eh
10009240  dw 336Ah
10009242  dw 338Bh
10009244  dw 3391h
10009246  dw 33B2h
10009248  dw 33B8h
1000924a  dw 33BDh
1000924c  dw 33C7h
1000924e  dw 33F0h
10009250  dw 33FAh
10009252  dw 33FFh
10009254  dw 341Bh
10009256  dw 3423h
10009258  dw 3429h
1000925a  dw 3442h
1000925c  dw 344Ch
1000925e  dw 3485h
10009260  dw 348Fh
10009262  dw 34C8h
10009264  dw 34E5h
10009266  dw 3505h
10009268  dw 351Ch
1000926a  dw 3537h
1000926c  dw 357Eh
1000926e  dw 35B4h
10009270  dw 35E0h
10009272  dw 3641h
10009274  dw 3679h
10009276  dw 36A4h
10009278  dw 36E4h
1000927a  dw 374Dh
1000927c  dw 378Ch
1000927e  dw 37E3h
10009280  dw 3820h
10009282  dw 387Ah
10009284  dw 38BAh
10009286  dw 38D2h
10009288  dw 38E0h
1000928a  dw 38F3h
1000928c  dw 38F9h
1000928e  dw 3910h
10009290  dw 3951h
10009292  dw 39BAh
10009294  dw 39D4h
10009296  dw 39DDh
10009298  dw 3AD6h
1000929a  dw 3ADCh
1000929c  dw 3AE2h
1000929e  dw 3AE8h
100092a0  dw 3AEEh
100092a2  dw 3AF4h
100092a4  dw 3AFAh
100092a6  dw 3B00h
100092a8  dw 3B06h
100092aa  dw 3B0Ch
100092ac  dw 3B12h
100092ae  dw 0h
; undefined 336 bytes at 100092b0
