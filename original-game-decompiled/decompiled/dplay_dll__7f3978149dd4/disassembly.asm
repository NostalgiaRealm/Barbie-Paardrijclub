; Ghidra listing for dplay.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
60000000  IMAGE_DOS_HEADER 
60000080  IMAGE_NT_HEADERS32 
60000178  IMAGE_SECTION_HEADER 
600001a0  IMAGE_SECTION_HEADER 
600001c8  IMAGE_SECTION_HEADER 
600001f0  IMAGE_SECTION_HEADER 
60000218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 60000240
helper_interface_guid_1000:
60001000  db[16] 
60001010  addr 60001300
60001014  addr 600013e0
60001018  addr 60001450
6000101c  addr 60002470
60001020  addr 60001890
60001024  addr 600016a0
60001028  addr 600024e0
6000102c  addr 60002610
60001030  addr 60001820
60001034  addr 60002680
60001038  addr 60002a00
6000103c  addr 60001b80
60001040  addr 60002000
60001044  addr 60002080
60001048  addr 60002180
6000104c  addr 60001560
60001050  addr 600026f0
60001054  addr 60002790
60001058  addr 60001900
6000105c  addr 60001180
60001060  addr 60001600
60001064  addr 60002340
60001068  addr 60002830
6000106c  addr 60002270
60001070  addr 60002a70
; undefined 4 bytes at 60001074
helper_seh_scope_1078:
60001078  db[12] 
; undefined 4 bytes at 60001084
helper_seh_scope_1088:
60001088  db[12] 
; undefined 4 bytes at 60001094
helper_seh_scope_1098:
60001098  db[12] 
; undefined 4 bytes at 600010a4
helper_seh_scope_10a8:
600010a8  db[12] 
; undefined 4 bytes at 600010b4
helper_seh_scope_10b8:
600010b8  db[12] 
; undefined 4 bytes at 600010c4
helper_seh_scope_10c8:
600010c8  db[12] 
; undefined 4 bytes at 600010d4
helper_seh_scope_10d8:
600010d8  db[12] 
helper_interface_guid_10e4:
600010e4  db[16] 
; undefined 12 bytes at 600010f4
60001100  ds "DirectPlay 1.0 (C) Microsoft 1994-1995"
; undefined 8 bytes at 60001128

; ==== FUNCTION entry entry=60001130 sig=undefined4 __stdcall entry(HMODULE param_1, int param_2)
60001130  837c240801           CMP dword ptr [ESP + 0x8],0x1
60001135  8b442404             MOV EAX,dword ptr [ESP + 0x4]
60001139  a380a30060           MOV [0x6000a380],EAX
6000113e  7512                 JNZ 0x60001152
60001140  50                   PUSH EAX
60001141  ff15f4b00060         CALL dword ptr [0x6000b0f4]
60001147  6888a30060           PUSH 0x6000a388
6000114c  ff15e8b00060         CALL dword ptr [0x6000b0e8]
60001152  b801000000           MOV EAX,0x1
60001157  c20c00               RET 0xc
compiler_data_6000115a:
6000115a  db[6] 

; ==== FUNCTION FUN_60001160 entry=60001160 sig=undefined __cdecl FUN_60001160(SIZE_T param_1)
60001160  8b442404             MOV EAX,dword ptr [ESP + 0x4]
60001164  50                   PUSH EAX
60001165  6a00                 PUSH 0x0
60001167  ff15fcb00060         CALL dword ptr [0x6000b0fc]
6000116d  c3                   RET
compiler_data_6000116e:
6000116e  db[2] 

; ==== FUNCTION FUN_60001170 entry=60001170 sig=undefined __cdecl FUN_60001170(HLOCAL param_1)
60001170  8b442404             MOV EAX,dword ptr [ESP + 0x4]
60001174  50                   PUSH EAX
60001175  ff15f8b00060         CALL dword ptr [0x6000b0f8]
6000117b  c3                   RET
compiler_data_6000117c:
6000117c  db[4] 

; ==== FUNCTION FUN_60001180 entry=60001180 sig=undefined4 __stdcall FUN_60001180(void)
60001180  b805007788           MOV EAX,0x88770005
60001185  c20800               RET 0x8
compiler_data_60001188:
60001188  db[8] 

; ==== FUNCTION FUN_60001190 entry=60001190 sig=undefined4 __cdecl FUN_60001190(undefined4 * param_1, undefined4 * param_2, LPCSTR param_3)
60001190  81ec08030000         SUB ESP,0x308
60001196  53                   PUSH EBX
60001197  56                   PUSH ESI
60001198  57                   PUSH EDI
60001199  55                   PUSH EBP
6000119a  6888a30060           PUSH 0x6000a388
6000119f  be00000000           MOV ESI,0x0
600011a4  ff15dcb00060         CALL dword ptr [0x6000b0dc]
600011aa  6a40                 PUSH 0x40
600011ac  e8afffffff           CALL 0x60001160
600011b1  83c404               ADD ESP,0x4
600011b4  85c0                 TEST EAX,EAX
600011b6  7409                 JZ 0x600011c1
600011b8  8bc8                 MOV ECX,EAX
600011ba  e831030000           CALL 0x600014f0
600011bf  8bf0                 MOV ESI,EAX
600011c1  85f6                 TEST ESI,ESI
600011c3  0f849b000000         JZ 0x60001264
600011c9  8bbc2420030000       MOV EDI,dword ptr [ESP + 0x320]
600011d0  85ff                 TEST EDI,EDI
600011d2  747c                 JZ 0x60001250
600011d4  6a04                 PUSH 0x4
600011d6  57                   PUSH EDI
600011d7  ff15f0b00060         CALL dword ptr [0x6000b0f0]
600011dd  85c0                 TEST EAX,EAX
600011df  756f                 JNZ 0x60001250
600011e1  8b842424030000       MOV EAX,dword ptr [ESP + 0x324]
600011e8  50                   PUSH EAX
600011e9  ff15d4b00060         CALL dword ptr [0x6000b0d4]
600011ef  8be8                 MOV EBP,EAX
600011f1  85ed                 TEST EBP,EBP
600011f3  745b                 JZ 0x60001250
600011f5  68a0a30060           PUSH 0x6000a3a0
600011fa  55                   PUSH EBP
600011fb  ff15ecb00060         CALL dword ptr [0x6000b0ec]
60001201  85c0                 TEST EAX,EAX
60001203  744b                 JZ 0x60001250
60001205  8b9c241c030000       MOV EBX,dword ptr [ESP + 0x31c]
6000120c  53                   PUSH EBX
6000120d  ffd0                 CALL EAX
6000120f  83c404               ADD ESP,0x4
60001212  85c0                 TEST EAX,EAX
60001214  743a                 JZ 0x60001250
60001216  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
60001219  894624               MOV dword ptr [ESI + 0x24],EAX
6000121c  8b03                 MOV EAX,dword ptr [EBX]
6000121e  8b5308               MOV EDX,dword ptr [EBX + 0x8]
60001221  896e28               MOV dword ptr [ESI + 0x28],EBP
60001224  8937                 MOV dword ptr [EDI],ESI
60001226  894630               MOV dword ptr [ESI + 0x30],EAX
60001229  83c630               ADD ESI,0x30
6000122c  8b430c               MOV EAX,dword ptr [EBX + 0xc]
6000122f  6888a30060           PUSH 0x6000a388
60001234  894e04               MOV dword ptr [ESI + 0x4],ECX
60001237  895608               MOV dword ptr [ESI + 0x8],EDX
6000123a  89460c               MOV dword ptr [ESI + 0xc],EAX
6000123d  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001243  33c0                 XOR EAX,EAX
60001245  5d                   POP EBP
60001246  5f                   POP EDI
60001247  5e                   POP ESI
60001248  5b                   POP EBX
60001249  81c408030000         ADD ESP,0x308
6000124f  c3                   RET
60001250  85f6                 TEST ESI,ESI
60001252  7410                 JZ 0x60001264
60001254  8bce                 MOV ECX,ESI
60001256  e8f5020000           CALL 0x60001550
6000125b  56                   PUSH ESI
6000125c  e80fffffff           CALL 0x60001170
60001261  83c404               ADD ESP,0x4
60001264  8d842414010000       LEA EAX,[ESP + 0x114]
6000126b  6804010000           PUSH 0x104
60001270  50                   PUSH EAX
60001271  8b0d80a30060         MOV ECX,dword ptr [0x6000a380]
60001277  68d1070000           PUSH 0x7d1
6000127c  8b3518b10060         MOV ESI,dword ptr [0x6000b118]
60001282  51                   PUSH ECX
60001283  ffd6                 CALL ESI
60001285  8d4c2410             LEA ECX,[ESP + 0x10]
60001289  6804010000           PUSH 0x104
6000128e  51                   PUSH ECX
6000128f  a180a30060           MOV EAX,[0x6000a380]
60001294  68d2070000           PUSH 0x7d2
60001299  50                   PUSH EAX
6000129a  ffd6                 CALL ESI
6000129c  8b8c2424030000       MOV ECX,dword ptr [ESP + 0x324]
600012a3  8d542410             LEA EDX,[ESP + 0x10]
600012a7  8d842418020000       LEA EAX,[ESP + 0x218]
600012ae  51                   PUSH ECX
600012af  52                   PUSH EDX
600012b0  50                   PUSH EAX
600012b1  ff1510b10060         CALL dword ptr [0x6000b110]
600012b7  8d8c2420010000       LEA ECX,[ESP + 0x120]
600012be  8d842424020000       LEA EAX,[ESP + 0x224]
600012c5  83c40c               ADD ESP,0xc
600012c8  6a00                 PUSH 0x0
600012ca  51                   PUSH ECX
600012cb  50                   PUSH EAX
600012cc  6a00                 PUSH 0x0
600012ce  ff1514b10060         CALL dword ptr [0x6000b114]
600012d4  6888a30060           PUSH 0x6000a388
600012d9  8b2dd8b00060         MOV EBP,dword ptr [0x6000b0d8]
600012df  ffd5                 CALL EBP
600012e1  b805400080           MOV EAX,0x80004005
600012e6  5d                   POP EBP
600012e7  5f                   POP EDI
600012e8  5e                   POP ESI
600012e9  5b                   POP EBX
600012ea  81c408030000         ADD ESP,0x308
600012f0  c3                   RET
compiler_data_600012f1:
600012f1  db[15] 

; ==== FUNCTION FUN_60001300 entry=60001300 sig=undefined4 __stdcall FUN_60001300(int * param_1, char * param_2, undefined4 * param_3)
60001300  53                   PUSH EBX
60001301  56                   PUSH ESI
60001302  57                   PUSH EDI
60001303  55                   PUSH EBP
60001304  6888a30060           PUSH 0x6000a388
60001309  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000130f  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
60001313  85ed                 TEST EBP,EBP
60001315  0f84aa000000         JZ 0x600013c5
6000131b  837d2400             CMP dword ptr [EBP + 0x24],0x0
6000131f  0f84a0000000         JZ 0x600013c5
60001325  6a40                 PUSH 0x40
60001327  8b35f0b00060         MOV ESI,dword ptr [0x6000b0f0]
6000132d  55                   PUSH EBP
6000132e  ffd6                 CALL ESI
60001330  85c0                 TEST EAX,EAX
60001332  0f858d000000         JNZ 0x600013c5
60001338  817d2c6172794b       CMP dword ptr [EBP + 0x2c],0x4b797261
6000133f  0f8580000000         JNZ 0x600013c5
60001345  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
60001349  85db                 TEST EBX,EBX
6000134b  7461                 JZ 0x600013ae
6000134d  6a04                 PUSH 0x4
6000134f  53                   PUSH EBX
60001350  ffd6                 CALL ESI
60001352  85c0                 TEST EAX,EAX
60001354  7558                 JNZ 0x600013ae
60001356  bfe4100060           MOV EDI,0x600010e4
6000135b  b910000000           MOV ECX,0x10
60001360  8b442418             MOV EAX,dword ptr [ESP + 0x18]
60001364  8bf0                 MOV ESI,EAX
60001366  f3a6                 CMPSB.REPE ES:EDI,ESI
60001368  7427                 JZ 0x60001391
6000136a  bf00100060           MOV EDI,0x60001000
6000136f  b910000000           MOV ECX,0x10
60001374  8bf0                 MOV ESI,EAX
60001376  f3a6                 CMPSB.REPE ES:EDI,ESI
60001378  7417                 JZ 0x60001391
6000137a  6888a30060           PUSH 0x6000a388
6000137f  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001385  b802400080           MOV EAX,0x80004002
6000138a  5d                   POP EBP
6000138b  5f                   POP EDI
6000138c  5e                   POP ESI
6000138d  5b                   POP EBX
6000138e  c20c00               RET 0xc
60001391  55                   PUSH EBP
60001392  8b4500               MOV EAX,dword ptr [EBP]
60001395  ff5004               CALL dword ptr [EAX + 0x4]
60001398  6888a30060           PUSH 0x6000a388
6000139d  892b                 MOV dword ptr [EBX],EBP
6000139f  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600013a5  33c0                 XOR EAX,EAX
600013a7  5d                   POP EBP
600013a8  5f                   POP EDI
600013a9  5e                   POP ESI
600013aa  5b                   POP EBX
600013ab  c20c00               RET 0xc
600013ae  6888a30060           PUSH 0x6000a388
600013b3  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600013b9  b857000780           MOV EAX,0x80070057
600013be  5d                   POP EBP
600013bf  5f                   POP EDI
600013c0  5e                   POP ESI
600013c1  5b                   POP EBX
600013c2  c20c00               RET 0xc
600013c5  6888a30060           PUSH 0x6000a388
600013ca  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600013d0  b882007788           MOV EAX,0x88770082
600013d5  5d                   POP EBP
600013d6  5f                   POP EDI
600013d7  5e                   POP ESI
600013d8  5b                   POP EBX
600013d9  c20c00               RET 0xc
compiler_data_600013dc:
600013dc  db[4] 

; ==== FUNCTION FUN_600013e0 entry=600013e0 sig=int __stdcall FUN_600013e0(LPVOID param_1)
600013e0  56                   PUSH ESI
600013e1  57                   PUSH EDI
600013e2  6888a30060           PUSH 0x6000a388
600013e7  ff15dcb00060         CALL dword ptr [0x6000b0dc]
600013ed  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
600013f1  85f6                 TEST ESI,ESI
600013f3  7442                 JZ 0x60001437
600013f5  837e2400             CMP dword ptr [ESI + 0x24],0x0
600013f9  743c                 JZ 0x60001437
600013fb  6a40                 PUSH 0x40
600013fd  56                   PUSH ESI
600013fe  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60001404  85c0                 TEST EAX,EAX
60001406  752f                 JNZ 0x60001437
60001408  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
6000140f  7526                 JNZ 0x60001437
60001411  8b4624               MOV EAX,dword ptr [ESI + 0x24]
60001414  85c0                 TEST EAX,EAX
60001416  7406                 JZ 0x6000141e
60001418  50                   PUSH EAX
60001419  8b00                 MOV EAX,dword ptr [EAX]
6000141b  ff5004               CALL dword ptr [EAX + 0x4]
6000141e  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
60001421  6888a30060           PUSH 0x6000a388
60001426  47                   INC EDI
60001427  897e04               MOV dword ptr [ESI + 0x4],EDI
6000142a  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001430  8bc7                 MOV EAX,EDI
60001432  5f                   POP EDI
60001433  5e                   POP ESI
60001434  c20400               RET 0x4
60001437  6888a30060           PUSH 0x6000a388
6000143c  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001442  33c0                 XOR EAX,EAX
60001444  5f                   POP EDI
60001445  5e                   POP ESI
60001446  c20400               RET 0x4
compiler_data_60001449:
60001449  db[7] 

; ==== FUNCTION FUN_60001450 entry=60001450 sig=int __stdcall FUN_60001450(undefined4 * param_1)
60001450  56                   PUSH ESI
60001451  57                   PUSH EDI
60001452  6888a30060           PUSH 0x6000a388
60001457  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000145d  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
60001461  85f6                 TEST ESI,ESI
60001463  7471                 JZ 0x600014d6
60001465  837e2400             CMP dword ptr [ESI + 0x24],0x0
60001469  746b                 JZ 0x600014d6
6000146b  6a40                 PUSH 0x40
6000146d  56                   PUSH ESI
6000146e  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60001474  85c0                 TEST EAX,EAX
60001476  755e                 JNZ 0x600014d6
60001478  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
6000147f  7555                 JNZ 0x600014d6
60001481  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
60001484  8b4624               MOV EAX,dword ptr [ESI + 0x24]
60001487  4f                   DEC EDI
60001488  85c0                 TEST EAX,EAX
6000148a  897e04               MOV dword ptr [ESI + 0x4],EDI
6000148d  7406                 JZ 0x60001495
6000148f  50                   PUSH EAX
60001490  8b00                 MOV EAX,dword ptr [EAX]
60001492  ff5008               CALL dword ptr [EAX + 0x8]
60001495  85ff                 TEST EDI,EDI
60001497  7f2b                 JG 0x600014c4
60001499  33ff                 XOR EDI,EDI
6000149b  6888a30060           PUSH 0x6000a388
600014a0  897e2c               MOV dword ptr [ESI + 0x2c],EDI
600014a3  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600014a9  85f6                 TEST ESI,ESI
600014ab  7422                 JZ 0x600014cf
600014ad  8bce                 MOV ECX,ESI
600014af  e89c000000           CALL 0x60001550
600014b4  56                   PUSH ESI
600014b5  e8b6fcffff           CALL 0x60001170
600014ba  83c404               ADD ESP,0x4
600014bd  8bc7                 MOV EAX,EDI
600014bf  5f                   POP EDI
600014c0  5e                   POP ESI
600014c1  c20400               RET 0x4
600014c4  6888a30060           PUSH 0x6000a388
600014c9  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600014cf  8bc7                 MOV EAX,EDI
600014d1  5f                   POP EDI
600014d2  5e                   POP ESI
600014d3  c20400               RET 0x4
600014d6  6888a30060           PUSH 0x6000a388
600014db  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600014e1  33c0                 XOR EAX,EAX
600014e3  5f                   POP EDI
600014e4  5e                   POP ESI
600014e5  c20400               RET 0x4
compiler_data_600014e8:
600014e8  db[8] 

; ==== FUNCTION FUN_600014f0 entry=600014f0 sig=undefined4 * __fastcall FUN_600014f0(undefined4 * param_1)
600014f0  53                   PUSH EBX
600014f1  57                   PUSH EDI
600014f2  8d5108               LEA EDX,[ECX + 0x8]
600014f5  c70110100060         MOV dword ptr [ECX],0x60001010
600014fb  8bd9                 MOV EBX,ECX
600014fd  8bfa                 MOV EDI,EDX
600014ff  33c0                 XOR EAX,EAX
60001501  b907000000           MOV ECX,0x7
60001506  c7430401000000       MOV dword ptr [EBX + 0x4],0x1
6000150d  f3ab                 STOSD.REP ES:EDI
6000150f  c7021c000000         MOV dword ptr [EDX],0x1c
60001515  89431c               MOV dword ptr [EBX + 0x1c],EAX
60001518  894320               MOV dword ptr [EBX + 0x20],EAX
6000151b  894324               MOV dword ptr [EBX + 0x24],EAX
6000151e  c7430c01000000       MOV dword ptr [EBX + 0xc],0x1
60001525  5f                   POP EDI
60001526  894328               MOV dword ptr [EBX + 0x28],EAX
60001529  c7431440000000       MOV dword ptr [EBX + 0x14],0x40
60001530  c7431810000000       MOV dword ptr [EBX + 0x18],0x10
60001537  c7432c6172794b       MOV dword ptr [EBX + 0x2c],0x4b797261
6000153e  8bc3                 MOV EAX,EBX
60001540  5b                   POP EBX
60001541  c3                   RET
compiler_data_60001542:
60001542  db[14] 

; ==== FUNCTION FUN_60001550 entry=60001550 sig=undefined __fastcall FUN_60001550(undefined4 * param_1)
60001550  c70110100060         MOV dword ptr [ECX],0x60001010
60001556  c3                   RET
compiler_data_60001557:
60001557  db[9] 

; ==== FUNCTION FUN_60001560 entry=60001560 sig=undefined4 __stdcall FUN_60001560(LPVOID param_1, int * param_2)
60001560  53                   PUSH EBX
60001561  56                   PUSH ESI
60001562  57                   PUSH EDI
60001563  6888a30060           PUSH 0x6000a388
60001568  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000156e  8b742410             MOV ESI,dword ptr [ESP + 0x10]
60001572  85f6                 TEST ESI,ESI
60001574  7469                 JZ 0x600015df
60001576  837e2400             CMP dword ptr [ESI + 0x24],0x0
6000157a  7463                 JZ 0x600015df
6000157c  6a40                 PUSH 0x40
6000157e  8b3df0b00060         MOV EDI,dword ptr [0x6000b0f0]
60001584  56                   PUSH ESI
60001585  ffd7                 CALL EDI
60001587  85c0                 TEST EAX,EAX
60001589  7554                 JNZ 0x600015df
6000158b  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
60001592  754b                 JNZ 0x600015df
60001594  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
60001598  85db                 TEST EBX,EBX
6000159a  742d                 JZ 0x600015c9
6000159c  6a1c                 PUSH 0x1c
6000159e  53                   PUSH EBX
6000159f  ffd7                 CALL EDI
600015a1  85c0                 TEST EAX,EAX
600015a3  7524                 JNZ 0x600015c9
600015a5  833b1c               CMP dword ptr [EBX],0x1c
600015a8  751f                 JNZ 0x600015c9
600015aa  8b4624               MOV EAX,dword ptr [ESI + 0x24]
600015ad  53                   PUSH EBX
600015ae  50                   PUSH EAX
600015af  8b18                 MOV EBX,dword ptr [EAX]
600015b1  ff5330               CALL dword ptr [EBX + 0x30]
600015b4  8bf0                 MOV ESI,EAX
600015b6  6888a30060           PUSH 0x6000a388
600015bb  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600015c1  8bc6                 MOV EAX,ESI
600015c3  5f                   POP EDI
600015c4  5e                   POP ESI
600015c5  5b                   POP EBX
600015c6  c20800               RET 0x8
600015c9  6888a30060           PUSH 0x6000a388
600015ce  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600015d4  b857000780           MOV EAX,0x80070057
600015d9  5f                   POP EDI
600015da  5e                   POP ESI
600015db  5b                   POP EBX
600015dc  c20800               RET 0x8
600015df  6888a30060           PUSH 0x6000a388
600015e4  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600015ea  b882007788           MOV EAX,0x88770082
600015ef  5f                   POP EDI
600015f0  5e                   POP ESI
600015f1  5b                   POP EBX
600015f2  c20800               RET 0x8
compiler_data_600015f5:
600015f5  db[11] 

; ==== FUNCTION FUN_60001600 entry=60001600 sig=undefined4 __stdcall FUN_60001600(LPVOID param_1, int * param_2)
60001600  53                   PUSH EBX
60001601  56                   PUSH ESI
60001602  57                   PUSH EDI
60001603  6888a30060           PUSH 0x6000a388
60001608  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000160e  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
60001612  85ff                 TEST EDI,EDI
60001614  746b                 JZ 0x60001681
60001616  837f2400             CMP dword ptr [EDI + 0x24],0x0
6000161a  7465                 JZ 0x60001681
6000161c  6a40                 PUSH 0x40
6000161e  8b35f0b00060         MOV ESI,dword ptr [0x6000b0f0]
60001624  57                   PUSH EDI
60001625  ffd6                 CALL ESI
60001627  85c0                 TEST EAX,EAX
60001629  7556                 JNZ 0x60001681
6000162b  817f2c6172794b       CMP dword ptr [EDI + 0x2c],0x4b797261
60001632  754d                 JNZ 0x60001681
60001634  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
60001638  85db                 TEST EBX,EBX
6000163a  742f                 JZ 0x6000166b
6000163c  6a7c                 PUSH 0x7c
6000163e  53                   PUSH EBX
6000163f  ffd6                 CALL ESI
60001641  85c0                 TEST EAX,EAX
60001643  7526                 JNZ 0x6000166b
60001645  833b7c               CMP dword ptr [EBX],0x7c
60001648  7521                 JNZ 0x6000166b
6000164a  8b4724               MOV EAX,dword ptr [EDI + 0x24]
6000164d  6a00                 PUSH 0x0
6000164f  53                   PUSH EBX
60001650  50                   PUSH EAX
60001651  8b18                 MOV EBX,dword ptr [EAX]
60001653  ff5344               CALL dword ptr [EBX + 0x44]
60001656  8bf0                 MOV ESI,EAX
60001658  6888a30060           PUSH 0x6000a388
6000165d  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001663  8bc6                 MOV EAX,ESI
60001665  5f                   POP EDI
60001666  5e                   POP ESI
60001667  5b                   POP EBX
60001668  c20800               RET 0x8
6000166b  6888a30060           PUSH 0x6000a388
60001670  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001676  b857000780           MOV EAX,0x80070057
6000167b  5f                   POP EDI
6000167c  5e                   POP ESI
6000167d  5b                   POP EBX
6000167e  c20800               RET 0x8
60001681  6888a30060           PUSH 0x6000a388
60001686  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000168c  b882007788           MOV EAX,0x88770082
60001691  5f                   POP EDI
60001692  5e                   POP ESI
60001693  5b                   POP EBX
60001694  c20800               RET 0x8
compiler_data_60001697:
60001697  db[9] 

; ==== FUNCTION FUN_600016a0 entry=600016a0 sig=undefined4 __stdcall FUN_600016a0(LPVOID param_1, LPVOID param_2, LPCSTR param_3, LPCSTR param_4, LPVOID param_5)
600016a0  64a100000000         MOV EAX,FS:[0x0]
600016a6  55                   PUSH EBP
600016a7  8bec                 MOV EBP,ESP
600016a9  6aff                 PUSH -0x1
600016ab  6878100060           PUSH 0x60001078
600016b0  6850310060           PUSH 0x60003150
600016b5  50                   PUSH EAX
600016b6  64892500000000       MOV dword ptr FS:[0x0],ESP
600016bd  83ec60               SUB ESP,0x60
600016c0  c745e000000000       MOV dword ptr [EBP + -0x20],0x0
600016c7  53                   PUSH EBX
600016c8  56                   PUSH ESI
600016c9  57                   PUSH EDI
600016ca  8965e8               MOV dword ptr [EBP + -0x18],ESP
600016cd  6888a30060           PUSH 0x6000a388
600016d2  ff15dcb00060         CALL dword ptr [0x6000b0dc]
600016d8  8b7508               MOV ESI,dword ptr [EBP + 0x8]
600016db  85f6                 TEST ESI,ESI
600016dd  0f840d010000         JZ 0x600017f0
600016e3  8d4624               LEA EAX,[ESI + 0x24]
600016e6  8945e4               MOV dword ptr [EBP + -0x1c],EAX
600016e9  833800               CMP dword ptr [EAX],0x0
600016ec  0f84fe000000         JZ 0x600017f0
600016f2  6a40                 PUSH 0x40
600016f4  8b3df0b00060         MOV EDI,dword ptr [0x6000b0f0]
600016fa  56                   PUSH ESI
600016fb  ffd7                 CALL EDI
600016fd  85c0                 TEST EAX,EAX
600016ff  0f85eb000000         JNZ 0x600017f0
60001705  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
6000170c  0f85de000000         JNZ 0x600017f0
60001712  8b7510               MOV ESI,dword ptr [EBP + 0x10]
60001715  85f6                 TEST ESI,ESI
60001717  0f84c1000000         JZ 0x600017de
6000171d  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
60001720  85db                 TEST EBX,EBX
60001722  0f84b6000000         JZ 0x600017de
60001728  837d1800             CMP dword ptr [EBP + 0x18],0x0
6000172c  7410                 JZ 0x6000173e
6000172e  6a04                 PUSH 0x4
60001730  8b4518               MOV EAX,dword ptr [EBP + 0x18]
60001733  50                   PUSH EAX
60001734  ffd7                 CALL EDI
60001736  85c0                 TEST EAX,EAX
60001738  0f85a0000000         JNZ 0x600017de
6000173e  837d0c00             CMP dword ptr [EBP + 0xc],0x0
60001742  0f8496000000         JZ 0x600017de
60001748  6a04                 PUSH 0x4
6000174a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
6000174d  50                   PUSH EAX
6000174e  ffd7                 CALL EDI
60001750  85c0                 TEST EAX,EAX
60001752  0f8586000000         JNZ 0x600017de
60001758  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
6000175f  6a34                 PUSH 0x34
60001761  53                   PUSH EBX
60001762  8d4590               LEA EAX,[EBP + -0x70]
60001765  50                   PUSH EAX
60001766  8b3d00b10060         MOV EDI,dword ptr [0x6000b100]
6000176c  ffd7                 CALL EDI
6000176e  6a14                 PUSH 0x14
60001770  56                   PUSH ESI
60001771  8d45c8               LEA EAX,[EBP + -0x38]
60001774  50                   PUSH EAX
60001775  ffd7                 CALL EDI
60001777  c645c400             MOV byte ptr [EBP + -0x3c],0x0
6000177b  c645dc00             MOV byte ptr [EBP + -0x24],0x0
6000177f  eb10                 JMP 0x60001791

; ==== FUNCTION FUN_60001781 entry=60001781 sig=undefined4 __stdcall FUN_60001781(void)
60001781  b801000000           MOV EAX,0x1
60001786  c3                   RET

; ==== FUNCTION FUN_60001787 entry=60001787 sig=undefined4 __stdcall FUN_60001787(void)
60001787  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
6000178a  c745e001000000       MOV dword ptr [EBP + -0x20],0x1
60001791  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
60001798  837de000             CMP dword ptr [EBP + -0x20],0x0
6000179c  7412                 JZ 0x600017b0
6000179e  6888a30060           PUSH 0x6000a388
600017a3  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600017a9  b857000780           MOV EAX,0x80070057
600017ae  eb50                 JMP 0x60001800
600017b0  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
600017b3  6a01                 PUSH 0x1
600017b5  8b5518               MOV EDX,dword ptr [EBP + 0x18]
600017b8  8d5dc8               LEA EBX,[EBP + -0x38]
600017bb  8b08                 MOV ECX,dword ptr [EAX]
600017bd  52                   PUSH EDX
600017be  8d4590               LEA EAX,[EBP + -0x70]
600017c1  8b550c               MOV EDX,dword ptr [EBP + 0xc]
600017c4  50                   PUSH EAX
600017c5  53                   PUSH EBX
600017c6  52                   PUSH EDX
600017c7  8b01                 MOV EAX,dword ptr [ECX]
600017c9  51                   PUSH ECX
600017ca  ff5014               CALL dword ptr [EAX + 0x14]
600017cd  8bf0                 MOV ESI,EAX
600017cf  6888a30060           PUSH 0x6000a388
600017d4  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600017da  8bc6                 MOV EAX,ESI
600017dc  eb22                 JMP 0x60001800

; ==== FUNCTION FUN_600017de entry=600017de sig=undefined4 __stdcall FUN_600017de(void)
600017de  6888a30060           PUSH 0x6000a388
600017e3  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600017e9  b857000780           MOV EAX,0x80070057
600017ee  eb10                 JMP 0x60001800

; ==== FUNCTION FUN_600017f0 entry=600017f0 sig=undefined4 __stdcall FUN_600017f0(void)
600017f0  6888a30060           PUSH 0x6000a388
600017f5  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600017fb  b882007788           MOV EAX,0x88770082
60001800  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
60001803  5f                   POP EDI
60001804  64890d00000000       MOV dword ptr FS:[0x0],ECX
6000180b  5e                   POP ESI
6000180c  5b                   POP EBX
6000180d  8be5                 MOV ESP,EBP
6000180f  5d                   POP EBP
60001810  c21400               RET 0x14
compiler_data_60001813:
60001813  db[13] 

; ==== FUNCTION FUN_60001820 entry=60001820 sig=undefined4 __stdcall FUN_60001820(LPVOID param_1, undefined4 param_2)
60001820  56                   PUSH ESI
60001821  6888a30060           PUSH 0x6000a388
60001826  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000182c  8b742408             MOV ESI,dword ptr [ESP + 0x8]
60001830  85f6                 TEST ESI,ESI
60001832  743f                 JZ 0x60001873
60001834  837e2400             CMP dword ptr [ESI + 0x24],0x0
60001838  7439                 JZ 0x60001873
6000183a  6a40                 PUSH 0x40
6000183c  56                   PUSH ESI
6000183d  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60001843  85c0                 TEST EAX,EAX
60001845  752c                 JNZ 0x60001873
60001847  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
6000184e  7523                 JNZ 0x60001873
60001850  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
60001853  6a01                 PUSH 0x1
60001855  8b442410             MOV EAX,dword ptr [ESP + 0x10]
60001859  8b31                 MOV ESI,dword ptr [ECX]
6000185b  50                   PUSH EAX
6000185c  51                   PUSH ECX
6000185d  ff561c               CALL dword ptr [ESI + 0x1c]
60001860  8bf0                 MOV ESI,EAX
60001862  6888a30060           PUSH 0x6000a388
60001867  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000186d  8bc6                 MOV EAX,ESI
6000186f  5e                   POP ESI
60001870  c20800               RET 0x8
60001873  6888a30060           PUSH 0x6000a388
60001878  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000187e  b882007788           MOV EAX,0x88770082
60001883  5e                   POP ESI
60001884  c20800               RET 0x8
compiler_data_60001887:
60001887  db[9] 

; ==== FUNCTION FUN_60001890 entry=60001890 sig=undefined4 __stdcall FUN_60001890(LPVOID param_1)
60001890  56                   PUSH ESI
60001891  6888a30060           PUSH 0x6000a388
60001896  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000189c  8b742408             MOV ESI,dword ptr [ESP + 0x8]
600018a0  85f6                 TEST ESI,ESI
600018a2  743a                 JZ 0x600018de
600018a4  837e2400             CMP dword ptr [ESI + 0x24],0x0
600018a8  7434                 JZ 0x600018de
600018aa  6a40                 PUSH 0x40
600018ac  56                   PUSH ESI
600018ad  ff15f0b00060         CALL dword ptr [0x6000b0f0]
600018b3  85c0                 TEST EAX,EAX
600018b5  7527                 JNZ 0x600018de
600018b7  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
600018be  751e                 JNZ 0x600018de
600018c0  8b4624               MOV EAX,dword ptr [ESI + 0x24]
600018c3  6a00                 PUSH 0x0
600018c5  50                   PUSH EAX
600018c6  8b30                 MOV ESI,dword ptr [EAX]
600018c8  ff5610               CALL dword ptr [ESI + 0x10]
600018cb  8bf0                 MOV ESI,EAX
600018cd  6888a30060           PUSH 0x6000a388
600018d2  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600018d8  8bc6                 MOV EAX,ESI
600018da  5e                   POP ESI
600018db  c20400               RET 0x4
600018de  6888a30060           PUSH 0x6000a388
600018e3  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600018e9  b882007788           MOV EAX,0x88770082
600018ee  5e                   POP ESI
600018ef  c20400               RET 0x4
compiler_data_600018f2:
600018f2  db[14] 

; ==== FUNCTION FUN_60001900 entry=60001900 sig=int __stdcall FUN_60001900(LPVOID param_1, undefined4 param_2, LPSTR param_3, UINT_PTR * param_4, LPSTR param_5, UINT_PTR * param_6)
60001900  83ec54               SUB ESP,0x54
60001903  c744240434000000     MOV dword ptr [ESP + 0x4],0x34
6000190b  c744240014000000     MOV dword ptr [ESP],0x14
60001913  53                   PUSH EBX
60001914  56                   PUSH ESI
60001915  57                   PUSH EDI
60001916  55                   PUSH EBP
60001917  6888a30060           PUSH 0x6000a388
6000191c  ff15dcb00060         CALL dword ptr [0x6000b0dc]
60001922  837c246800           CMP dword ptr [ESP + 0x68],0x0
60001927  0f842a020000         JZ 0x60001b57
6000192d  8b442468             MOV EAX,dword ptr [ESP + 0x68]
60001931  83782400             CMP dword ptr [EAX + 0x24],0x0
60001935  0f841c020000         JZ 0x60001b57
6000193b  6a40                 PUSH 0x40
6000193d  50                   PUSH EAX
6000193e  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60001944  85c0                 TEST EAX,EAX
60001946  0f850b020000         JNZ 0x60001b57
6000194c  8b442468             MOV EAX,dword ptr [ESP + 0x68]
60001950  81782c6172794b       CMP dword ptr [EAX + 0x2c],0x4b797261
60001957  0f85fa010000         JNZ 0x60001b57
6000195d  8b5c247c             MOV EBX,dword ptr [ESP + 0x7c]
60001961  85db                 TEST EBX,EBX
60001963  7427                 JZ 0x6000198c
60001965  6a04                 PUSH 0x4
60001967  53                   PUSH EBX
60001968  ff15f0b00060         CALL dword ptr [0x6000b0f0]
6000196e  85c0                 TEST EAX,EAX
60001970  741a                 JZ 0x6000198c
60001972  6888a30060           PUSH 0x6000a388
60001977  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000197d  b857000780           MOV EAX,0x80070057
60001982  5d                   POP EBP
60001983  5f                   POP EDI
60001984  5e                   POP ESI
60001985  5b                   POP EBX
60001986  83c454               ADD ESP,0x54
60001989  c21800               RET 0x18
6000198c  8b6c2474             MOV EBP,dword ptr [ESP + 0x74]
60001990  85ed                 TEST EBP,EBP
60001992  7427                 JZ 0x600019bb
60001994  6a04                 PUSH 0x4
60001996  55                   PUSH EBP
60001997  ff15f0b00060         CALL dword ptr [0x6000b0f0]
6000199d  85c0                 TEST EAX,EAX
6000199f  741a                 JZ 0x600019bb
600019a1  6888a30060           PUSH 0x6000a388
600019a6  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600019ac  b857000780           MOV EAX,0x80070057
600019b1  5d                   POP EBP
600019b2  5f                   POP EDI
600019b3  5e                   POP ESI
600019b4  5b                   POP EBX
600019b5  83c454               ADD ESP,0x54
600019b8  c21800               RET 0x18
600019bb  8b742478             MOV ESI,dword ptr [ESP + 0x78]
600019bf  85f6                 TEST ESI,ESI
600019c1  7430                 JZ 0x600019f3
600019c3  85db                 TEST EBX,EBX
600019c5  742c                 JZ 0x600019f3
600019c7  8b03                 MOV EAX,dword ptr [EBX]
600019c9  85c0                 TEST EAX,EAX
600019cb  7426                 JZ 0x600019f3
600019cd  50                   PUSH EAX
600019ce  56                   PUSH ESI
600019cf  ff15f0b00060         CALL dword ptr [0x6000b0f0]
600019d5  85c0                 TEST EAX,EAX
600019d7  741a                 JZ 0x600019f3
600019d9  6888a30060           PUSH 0x6000a388
600019de  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600019e4  b857000780           MOV EAX,0x80070057
600019e9  5d                   POP EBP
600019ea  5f                   POP EDI
600019eb  5e                   POP ESI
600019ec  5b                   POP EBX
600019ed  83c454               ADD ESP,0x54
600019f0  c21800               RET 0x18
600019f3  8b7c2470             MOV EDI,dword ptr [ESP + 0x70]
600019f7  85ff                 TEST EDI,EDI
600019f9  7431                 JZ 0x60001a2c
600019fb  85ed                 TEST EBP,EBP
600019fd  7439                 JZ 0x60001a38
600019ff  8b4500               MOV EAX,dword ptr [EBP]
60001a02  85c0                 TEST EAX,EAX
60001a04  7426                 JZ 0x60001a2c
60001a06  50                   PUSH EAX
60001a07  57                   PUSH EDI
60001a08  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60001a0e  85c0                 TEST EAX,EAX
60001a10  741a                 JZ 0x60001a2c
60001a12  6888a30060           PUSH 0x6000a388
60001a17  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001a1d  b857000780           MOV EAX,0x80070057
60001a22  5d                   POP EBP
60001a23  5f                   POP EDI
60001a24  5e                   POP ESI
60001a25  5b                   POP EBX
60001a26  83c454               ADD ESP,0x54
60001a29  c21800               RET 0x18
60001a2c  85ed                 TEST EBP,EBP
60001a2e  7408                 JZ 0x60001a38
60001a30  837d0000             CMP dword ptr [EBP],0x0
60001a34  7502                 JNZ 0x60001a38
60001a36  33ff                 XOR EDI,EDI
60001a38  85db                 TEST EBX,EBX
60001a3a  7407                 JZ 0x60001a43
60001a3c  833b00               CMP dword ptr [EBX],0x0
60001a3f  7502                 JNZ 0x60001a43
60001a41  33f6                 XOR ESI,ESI
60001a43  8b442468             MOV EAX,dword ptr [ESP + 0x68]
60001a47  8d542414             LEA EDX,[ESP + 0x14]
60001a4b  52                   PUSH EDX
60001a4c  8b4824               MOV ECX,dword ptr [EAX + 0x24]
60001a4f  8d442434             LEA EAX,[ESP + 0x34]
60001a53  8d542414             LEA EDX,[ESP + 0x14]
60001a57  50                   PUSH EAX
60001a58  52                   PUSH EDX
60001a59  8d442428             LEA EAX,[ESP + 0x28]
60001a5d  8b542478             MOV EDX,dword ptr [ESP + 0x78]
60001a61  50                   PUSH EAX
60001a62  52                   PUSH EDX
60001a63  51                   PUSH ECX
60001a64  8b01                 MOV EAX,dword ptr [ECX]
60001a66  ff503c               CALL dword ptr [EAX + 0x3c]
60001a69  89442418             MOV dword ptr [ESP + 0x18],EAX
60001a6d  85c0                 TEST EAX,EAX
60001a6f  7419                 JZ 0x60001a8a
60001a71  6888a30060           PUSH 0x6000a388
60001a76  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001a7c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
60001a80  5d                   POP EBP
60001a81  5f                   POP EDI
60001a82  5e                   POP ESI
60001a83  5b                   POP EBX
60001a84  83c454               ADD ESP,0x54
60001a87  c21800               RET 0x18
60001a8a  8d442430             LEA EAX,[ESP + 0x30]
60001a8e  50                   PUSH EAX
60001a8f  ff1504b10060         CALL dword ptr [0x6000b104]
60001a95  40                   INC EAX
60001a96  8d4c241c             LEA ECX,[ESP + 0x1c]
60001a9a  89442414             MOV dword ptr [ESP + 0x14],EAX
60001a9e  51                   PUSH ECX
60001a9f  ff1504b10060         CALL dword ptr [0x6000b104]
60001aa5  40                   INC EAX
60001aa6  85ed                 TEST EBP,EBP
60001aa8  89442410             MOV dword ptr [ESP + 0x10],EAX
60001aac  7426                 JZ 0x60001ad4
60001aae  8b4500               MOV EAX,dword ptr [EBP]
60001ab1  85c0                 TEST EAX,EAX
60001ab3  7410                 JZ 0x60001ac5
60001ab5  3b442410             CMP EAX,dword ptr [ESP + 0x10]
60001ab9  730a                 JNC 0x60001ac5
60001abb  c74424181e007788     MOV dword ptr [ESP + 0x18],0x8877001e
60001ac3  eb04                 JMP 0x60001ac9
60001ac5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
60001ac9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
60001acd  894d00               MOV dword ptr [EBP],ECX
60001ad0  89442410             MOV dword ptr [ESP + 0x10],EAX
60001ad4  85db                 TEST EBX,EBX
60001ad6  7424                 JZ 0x60001afc
60001ad8  8b03                 MOV EAX,dword ptr [EBX]
60001ada  85c0                 TEST EAX,EAX
60001adc  7410                 JZ 0x60001aee
60001ade  3b442414             CMP EAX,dword ptr [ESP + 0x14]
60001ae2  730a                 JNC 0x60001aee
60001ae4  c74424181e007788     MOV dword ptr [ESP + 0x18],0x8877001e
60001aec  eb04                 JMP 0x60001af2
60001aee  8b442414             MOV EAX,dword ptr [ESP + 0x14]
60001af2  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
60001af6  890b                 MOV dword ptr [EBX],ECX
60001af8  89442414             MOV dword ptr [ESP + 0x14],EAX
60001afc  85ff                 TEST EDI,EDI
60001afe  741e                 JZ 0x60001b1e
60001b00  8b442410             MOV EAX,dword ptr [ESP + 0x10]
60001b04  8d4c241c             LEA ECX,[ESP + 0x1c]
60001b08  50                   PUSH EAX
60001b09  8b1d00b10060         MOV EBX,dword ptr [0x6000b100]
60001b0f  51                   PUSH ECX
60001b10  57                   PUSH EDI
60001b11  ffd3                 CALL EBX
60001b13  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
60001b17  c64439ff00           MOV byte ptr [ECX + EDI*0x1 + -0x1],0x0
60001b1c  eb06                 JMP 0x60001b24
60001b1e  8b1d00b10060         MOV EBX,dword ptr [0x6000b100]
60001b24  85f6                 TEST ESI,ESI
60001b26  7416                 JZ 0x60001b3e
60001b28  8b442414             MOV EAX,dword ptr [ESP + 0x14]
60001b2c  8d4c2430             LEA ECX,[ESP + 0x30]
60001b30  50                   PUSH EAX
60001b31  51                   PUSH ECX
60001b32  56                   PUSH ESI
60001b33  ffd3                 CALL EBX
60001b35  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
60001b39  c64431ff00           MOV byte ptr [ECX + ESI*0x1 + -0x1],0x0
60001b3e  6888a30060           PUSH 0x6000a388
60001b43  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001b49  8b442418             MOV EAX,dword ptr [ESP + 0x18]
60001b4d  5d                   POP EBP
60001b4e  5f                   POP EDI
60001b4f  5e                   POP ESI
60001b50  5b                   POP EBX
60001b51  83c454               ADD ESP,0x54
60001b54  c21800               RET 0x18
60001b57  6888a30060           PUSH 0x6000a388
60001b5c  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001b62  b882007788           MOV EAX,0x88770082
60001b67  5d                   POP EBP
60001b68  5f                   POP EDI
60001b69  5e                   POP ESI
60001b6a  5b                   POP EBX
60001b6b  83c454               ADD ESP,0x54
60001b6e  c21800               RET 0x18
compiler_data_60001b71:
60001b71  db[15] 

; ==== FUNCTION FUN_60001b80 entry=60001b80 sig=undefined4 __stdcall FUN_60001b80(LPVOID param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
60001b80  64a100000000         MOV EAX,FS:[0x0]
60001b86  55                   PUSH EBP
60001b87  8bec                 MOV EBP,ESP
60001b89  6aff                 PUSH -0x1
60001b8b  6888100060           PUSH 0x60001088
60001b90  6850310060           PUSH 0x60003150
60001b95  50                   PUSH EAX
60001b96  64892500000000       MOV dword ptr FS:[0x0],ESP
60001b9d  83ec0c               SUB ESP,0xc
60001ba0  53                   PUSH EBX
60001ba1  56                   PUSH ESI
60001ba2  57                   PUSH EDI
60001ba3  8965e8               MOV dword ptr [EBP + -0x18],ESP
60001ba6  6888a30060           PUSH 0x6000a388
60001bab  ff15dcb00060         CALL dword ptr [0x6000b0dc]
60001bb1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
60001bb4  85f6                 TEST ESI,ESI
60001bb6  747e                 JZ 0x60001c36
60001bb8  837e2400             CMP dword ptr [ESI + 0x24],0x0
60001bbc  7478                 JZ 0x60001c36
60001bbe  6a40                 PUSH 0x40
60001bc0  56                   PUSH ESI
60001bc1  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60001bc7  85c0                 TEST EAX,EAX
60001bc9  756b                 JNZ 0x60001c36
60001bcb  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
60001bd2  7562                 JNZ 0x60001c36
60001bd4  8b4518               MOV EAX,dword ptr [EBP + 0x18]
60001bd7  a804                 TEST AL,0x4
60001bd9  7412                 JZ 0x60001bed
60001bdb  6888a30060           PUSH 0x6000a388
60001be0  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001be6  b878007788           MOV EAX,0x88770078
60001beb  eb59                 JMP 0x60001c46
60001bed  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
60001bf4  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
60001bf7  50                   PUSH EAX
60001bf8  8b4514               MOV EAX,dword ptr [EBP + 0x14]
60001bfb  50                   PUSH EAX
60001bfc  8b4510               MOV EAX,dword ptr [EBP + 0x10]
60001bff  50                   PUSH EAX
60001c00  8b450c               MOV EAX,dword ptr [EBP + 0xc]
60001c03  50                   PUSH EAX
60001c04  51                   PUSH ECX
60001c05  8b01                 MOV EAX,dword ptr [ECX]
60001c07  ff5024               CALL dword ptr [EAX + 0x24]
60001c0a  8945e4               MOV dword ptr [EBP + -0x1c],EAX
60001c0d  eb10                 JMP 0x60001c1f

; ==== FUNCTION FUN_60001c0f entry=60001c0f sig=undefined4 __stdcall FUN_60001c0f(void)
60001c0f  b801000000           MOV EAX,0x1
60001c14  c3                   RET

; ==== FUNCTION FUN_60001c15 entry=60001c15 sig=undefined4 __stdcall FUN_60001c15(void)
60001c15  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
60001c18  c745e45a007788       MOV dword ptr [EBP + -0x1c],0x8877005a
60001c1f  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
60001c26  6888a30060           PUSH 0x6000a388
60001c2b  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001c31  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
60001c34  eb10                 JMP 0x60001c46

; ==== FUNCTION FUN_60001c36 entry=60001c36 sig=undefined4 __stdcall FUN_60001c36(void)
60001c36  6888a30060           PUSH 0x6000a388
60001c3b  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001c41  b882007788           MOV EAX,0x88770082
60001c46  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
60001c49  5f                   POP EDI
60001c4a  64890d00000000       MOV dword ptr FS:[0x0],ECX
60001c51  5e                   POP ESI
60001c52  5b                   POP EBX
60001c53  8be5                 MOV ESP,EBP
60001c55  5d                   POP EBP
60001c56  c21400               RET 0x14
compiler_data_60001c59:
60001c59  db[7] 

; ==== FUNCTION FUN_60001c60 entry=60001c60 sig=int __fastcall FUN_60001c60(LPVOID param_1)
60001c60  81ec18040000         SUB ESP,0x418
60001c66  53                   PUSH EBX
60001c67  56                   PUSH ESI
60001c68  57                   PUSH EDI
60001c69  8bf1                 MOV ESI,ECX
60001c6b  55                   PUSH EBP
60001c6c  33db                 XOR EBX,EBX
60001c6e  bf00010000           MOV EDI,0x100
60001c73  895c2418             MOV dword ptr [ESP + 0x18],EBX
60001c77  895c241c             MOV dword ptr [ESP + 0x1c],EBX
60001c7b  6888a30060           PUSH 0x6000a388
60001c80  895c2414             MOV dword ptr [ESP + 0x14],EBX
60001c84  897c2424             MOV dword ptr [ESP + 0x24],EDI
60001c88  c744241800020000     MOV dword ptr [ESP + 0x18],0x200
60001c90  ff15dcb00060         CALL dword ptr [0x6000b0dc]
60001c96  8d842428010000       LEA EAX,[ESP + 0x128]
60001c9d  8d4e30               LEA ECX,[ESI + 0x30]
60001ca0  50                   PUSH EAX
60001ca1  51                   PUSH ECX
60001ca2  e8a9100000           CALL 0x60002d50
60001ca7  83c408               ADD ESP,0x8
60001caa  85f6                 TEST ESI,ESI
60001cac  0f845e010000         JZ 0x60001e10
60001cb2  395e24               CMP dword ptr [ESI + 0x24],EBX
60001cb5  0f8455010000         JZ 0x60001e10
60001cbb  6a40                 PUSH 0x40
60001cbd  56                   PUSH ESI
60001cbe  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60001cc4  85c0                 TEST EAX,EAX
60001cc6  0f8544010000         JNZ 0x60001e10
60001ccc  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
60001cd3  0f8537010000         JNZ 0x60001e10
60001cd9  8d442418             LEA EAX,[ESP + 0x18]
60001cdd  8b2dc0b00060         MOV EBP,dword ptr [0x6000b0c0]
60001ce3  50                   PUSH EAX
60001ce4  53                   PUSH EBX
60001ce5  53                   PUSH EBX
60001ce6  68bca30060           PUSH 0x6000a3bc
60001ceb  6802000080           PUSH 0x80000002
60001cf0  ffd5                 CALL EBP
60001cf2  85c0                 TEST EAX,EAX
60001cf4  0f85c1000000         JNZ 0x60001dbb
60001cfa  8d44241c             LEA EAX,[ESP + 0x1c]
60001cfe  8d8c2428010000       LEA ECX,[ESP + 0x128]
60001d05  8b542418             MOV EDX,dword ptr [ESP + 0x18]
60001d09  50                   PUSH EAX
60001d0a  53                   PUSH EBX
60001d0b  53                   PUSH EBX
60001d0c  51                   PUSH ECX
60001d0d  52                   PUSH EDX
60001d0e  ffd5                 CALL EBP
60001d10  85c0                 TEST EAX,EAX
60001d12  0f85a3000000         JNZ 0x60001dbb
60001d18  8d442410             LEA EAX,[ESP + 0x10]
60001d1c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
60001d20  50                   PUSH EAX
60001d21  53                   PUSH EBX
60001d22  53                   PUSH EBX
60001d23  68b4a30060           PUSH 0x6000a3b4
60001d28  51                   PUSH ECX
60001d29  ffd5                 CALL EBP
60001d2b  85c0                 TEST EAX,EAX
60001d2d  0f8588000000         JNZ 0x60001dbb
60001d33  8d442414             LEA EAX,[ESP + 0x14]
60001d37  8d8c2428020000       LEA ECX,[ESP + 0x228]
60001d3e  8d542424             LEA EDX,[ESP + 0x24]
60001d42  50                   PUSH EAX
60001d43  8d442424             LEA EAX,[ESP + 0x24]
60001d47  51                   PUSH ECX
60001d48  8d4c2430             LEA ECX,[ESP + 0x30]
60001d4c  52                   PUSH EDX
60001d4d  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
60001d51  53                   PUSH EBX
60001d52  50                   PUSH EAX
60001d53  51                   PUSH ECX
60001d54  53                   PUSH EBX
60001d55  52                   PUSH EDX
60001d56  8b1db8b00060         MOV EBX,dword ptr [0x6000b0b8]
60001d5c  ffd3                 CALL EBX
60001d5e  85c0                 TEST EAX,EAX
60001d60  7555                 JNZ 0x60001db7
60001d62  8b6e24               MOV EBP,dword ptr [ESI + 0x24]
60001d65  8b442414             MOV EAX,dword ptr [ESP + 0x14]
60001d69  8d8c2428020000       LEA ECX,[ESP + 0x228]
60001d70  8d542428             LEA EDX,[ESP + 0x28]
60001d74  50                   PUSH EAX
60001d75  51                   PUSH ECX
60001d76  8b4500               MOV EAX,dword ptr [EBP]
60001d79  52                   PUSH EDX
60001d7a  55                   PUSH EBP
60001d7b  ff5050               CALL dword ptr [EAX + 0x50]
60001d7e  8bf0                 MOV ESI,EAX
60001d80  85f6                 TEST ESI,ESI
60001d82  753c                 JNZ 0x60001dc0
60001d84  8d442414             LEA EAX,[ESP + 0x14]
60001d88  8d8c2428020000       LEA ECX,[ESP + 0x228]
60001d8f  8d542424             LEA EDX,[ESP + 0x24]
60001d93  50                   PUSH EAX
60001d94  8d442424             LEA EAX,[ESP + 0x24]
60001d98  51                   PUSH ECX
60001d99  8d4c2430             LEA ECX,[ESP + 0x30]
60001d9d  52                   PUSH EDX
60001d9e  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
60001da2  6a00                 PUSH 0x0
60001da4  897c2430             MOV dword ptr [ESP + 0x30],EDI
60001da8  50                   PUSH EAX
60001da9  897c2428             MOV dword ptr [ESP + 0x28],EDI
60001dad  51                   PUSH ECX
60001dae  6a00                 PUSH 0x0
60001db0  52                   PUSH EDX
60001db1  ffd3                 CALL EBX
60001db3  85c0                 TEST EAX,EAX
60001db5  74ae                 JZ 0x60001d65
60001db7  33f6                 XOR ESI,ESI
60001db9  eb05                 JMP 0x60001dc0
60001dbb  be05400080           MOV ESI,0x80004005
60001dc0  837c241800           CMP dword ptr [ESP + 0x18],0x0
60001dc5  740f                 JZ 0x60001dd6
60001dc7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
60001dcb  8b3dbcb00060         MOV EDI,dword ptr [0x6000b0bc]
60001dd1  50                   PUSH EAX
60001dd2  ffd7                 CALL EDI
60001dd4  eb06                 JMP 0x60001ddc
60001dd6  8b3dbcb00060         MOV EDI,dword ptr [0x6000b0bc]
60001ddc  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
60001de1  7407                 JZ 0x60001dea
60001de3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
60001de7  50                   PUSH EAX
60001de8  ffd7                 CALL EDI
60001dea  837c241000           CMP dword ptr [ESP + 0x10],0x0
60001def  7407                 JZ 0x60001df8
60001df1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
60001df5  50                   PUSH EAX
60001df6  ffd7                 CALL EDI
60001df8  6888a30060           PUSH 0x6000a388
60001dfd  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001e03  8bc6                 MOV EAX,ESI
60001e05  5d                   POP EBP
60001e06  5f                   POP EDI
60001e07  5e                   POP ESI
60001e08  5b                   POP EBX
60001e09  81c418040000         ADD ESP,0x418
60001e0f  c3                   RET
60001e10  6888a30060           PUSH 0x6000a388
60001e15  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001e1b  b882007788           MOV EAX,0x88770082
60001e20  5d                   POP EBP
60001e21  5f                   POP EDI
60001e22  5e                   POP ESI
60001e23  5b                   POP EBX
60001e24  81c418040000         ADD ESP,0x418
60001e2a  c3                   RET
compiler_data_60001e2b:
60001e2b  db[5] 

; ==== FUNCTION FUN_60001e30 entry=60001e30 sig=int __fastcall FUN_60001e30(LPVOID param_1)
60001e30  81ec18040000         SUB ESP,0x418
60001e36  53                   PUSH EBX
60001e37  56                   PUSH ESI
60001e38  57                   PUSH EDI
60001e39  8bf1                 MOV ESI,ECX
60001e3b  55                   PUSH EBP
60001e3c  33ff                 XOR EDI,EDI
60001e3e  bb00010000           MOV EBX,0x100
60001e43  897c2418             MOV dword ptr [ESP + 0x18],EDI
60001e47  8d842428010000       LEA EAX,[ESP + 0x128]
60001e4e  897c241c             MOV dword ptr [ESP + 0x1c],EDI
60001e52  50                   PUSH EAX
60001e53  8d4e30               LEA ECX,[ESI + 0x30]
60001e56  897c2414             MOV dword ptr [ESP + 0x14],EDI
60001e5a  51                   PUSH ECX
60001e5b  c744241c00020000     MOV dword ptr [ESP + 0x1c],0x200
60001e63  895c2428             MOV dword ptr [ESP + 0x28],EBX
60001e67  e8e40e0000           CALL 0x60002d50
60001e6c  83c408               ADD ESP,0x8
60001e6f  8b2ddcb00060         MOV EBP,dword ptr [0x6000b0dc]
60001e75  6888a30060           PUSH 0x6000a388
60001e7a  ffd5                 CALL EBP
60001e7c  85f6                 TEST ESI,ESI
60001e7e  0f8460010000         JZ 0x60001fe4
60001e84  397e24               CMP dword ptr [ESI + 0x24],EDI
60001e87  0f8457010000         JZ 0x60001fe4
60001e8d  6a40                 PUSH 0x40
60001e8f  56                   PUSH ESI
60001e90  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60001e96  85c0                 TEST EAX,EAX
60001e98  0f8546010000         JNZ 0x60001fe4
60001e9e  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
60001ea5  0f8539010000         JNZ 0x60001fe4
60001eab  8d442418             LEA EAX,[ESP + 0x18]
60001eaf  8b2dc0b00060         MOV EBP,dword ptr [0x6000b0c0]
60001eb5  50                   PUSH EAX
60001eb6  57                   PUSH EDI
60001eb7  57                   PUSH EDI
60001eb8  68bca30060           PUSH 0x6000a3bc
60001ebd  6802000080           PUSH 0x80000002
60001ec2  ffd5                 CALL EBP
60001ec4  85c0                 TEST EAX,EAX
60001ec6  0f85c3000000         JNZ 0x60001f8f
60001ecc  8d44241c             LEA EAX,[ESP + 0x1c]
60001ed0  8d8c2428010000       LEA ECX,[ESP + 0x128]
60001ed7  8b542418             MOV EDX,dword ptr [ESP + 0x18]
60001edb  50                   PUSH EAX
60001edc  57                   PUSH EDI
60001edd  57                   PUSH EDI
60001ede  51                   PUSH ECX
60001edf  52                   PUSH EDX
60001ee0  ffd5                 CALL EBP
60001ee2  85c0                 TEST EAX,EAX
60001ee4  0f85a5000000         JNZ 0x60001f8f
60001eea  8d442410             LEA EAX,[ESP + 0x10]
60001eee  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
60001ef2  50                   PUSH EAX
60001ef3  57                   PUSH EDI
60001ef4  57                   PUSH EDI
60001ef5  68e4a30060           PUSH 0x6000a3e4
60001efa  51                   PUSH ECX
60001efb  ffd5                 CALL EBP
60001efd  85c0                 TEST EAX,EAX
60001eff  0f858a000000         JNZ 0x60001f8f
60001f05  8d442414             LEA EAX,[ESP + 0x14]
60001f09  8d8c2428020000       LEA ECX,[ESP + 0x228]
60001f10  8d542424             LEA EDX,[ESP + 0x24]
60001f14  50                   PUSH EAX
60001f15  8d442424             LEA EAX,[ESP + 0x24]
60001f19  51                   PUSH ECX
60001f1a  8d4c2430             LEA ECX,[ESP + 0x30]
60001f1e  52                   PUSH EDX
60001f1f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
60001f23  57                   PUSH EDI
60001f24  50                   PUSH EAX
60001f25  51                   PUSH ECX
60001f26  57                   PUSH EDI
60001f27  52                   PUSH EDX
60001f28  ff15b8b00060         CALL dword ptr [0x6000b0b8]
60001f2e  85c0                 TEST EAX,EAX
60001f30  7559                 JNZ 0x60001f8b
60001f32  8b6e24               MOV EBP,dword ptr [ESI + 0x24]
60001f35  8b442414             MOV EAX,dword ptr [ESP + 0x14]
60001f39  8d8c2428020000       LEA ECX,[ESP + 0x228]
60001f40  8d542428             LEA EDX,[ESP + 0x28]
60001f44  50                   PUSH EAX
60001f45  51                   PUSH ECX
60001f46  8b4500               MOV EAX,dword ptr [EBP]
60001f49  52                   PUSH EDX
60001f4a  55                   PUSH EBP
60001f4b  ff5054               CALL dword ptr [EAX + 0x54]
60001f4e  8bf0                 MOV ESI,EAX
60001f50  85f6                 TEST ESI,ESI
60001f52  7540                 JNZ 0x60001f94
60001f54  47                   INC EDI
60001f55  8d442414             LEA EAX,[ESP + 0x14]
60001f59  8d8c2428020000       LEA ECX,[ESP + 0x228]
60001f60  50                   PUSH EAX
60001f61  8d542428             LEA EDX,[ESP + 0x28]
60001f65  51                   PUSH ECX
60001f66  8d442428             LEA EAX,[ESP + 0x28]
60001f6a  52                   PUSH EDX
60001f6b  8d4c2434             LEA ECX,[ESP + 0x34]
60001f6f  6a00                 PUSH 0x0
60001f71  8b542420             MOV EDX,dword ptr [ESP + 0x20]
60001f75  50                   PUSH EAX
60001f76  895c2434             MOV dword ptr [ESP + 0x34],EBX
60001f7a  51                   PUSH ECX
60001f7b  895c242c             MOV dword ptr [ESP + 0x2c],EBX
60001f7f  57                   PUSH EDI
60001f80  52                   PUSH EDX
60001f81  ff15b8b00060         CALL dword ptr [0x6000b0b8]
60001f87  85c0                 TEST EAX,EAX
60001f89  74aa                 JZ 0x60001f35
60001f8b  33f6                 XOR ESI,ESI
60001f8d  eb05                 JMP 0x60001f94
60001f8f  be05400080           MOV ESI,0x80004005
60001f94  837c241800           CMP dword ptr [ESP + 0x18],0x0
60001f99  740f                 JZ 0x60001faa
60001f9b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
60001f9f  8b3dbcb00060         MOV EDI,dword ptr [0x6000b0bc]
60001fa5  50                   PUSH EAX
60001fa6  ffd7                 CALL EDI
60001fa8  eb06                 JMP 0x60001fb0
60001faa  8b3dbcb00060         MOV EDI,dword ptr [0x6000b0bc]
60001fb0  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
60001fb5  7407                 JZ 0x60001fbe
60001fb7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
60001fbb  50                   PUSH EAX
60001fbc  ffd7                 CALL EDI
60001fbe  837c241000           CMP dword ptr [ESP + 0x10],0x0
60001fc3  7407                 JZ 0x60001fcc
60001fc5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
60001fc9  50                   PUSH EAX
60001fca  ffd7                 CALL EDI
60001fcc  6888a30060           PUSH 0x6000a388
60001fd1  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001fd7  8bc6                 MOV EAX,ESI
60001fd9  5d                   POP EBP
60001fda  5f                   POP EDI
60001fdb  5e                   POP ESI
60001fdc  5b                   POP EBX
60001fdd  81c418040000         ADD ESP,0x418
60001fe3  c3                   RET
60001fe4  6888a30060           PUSH 0x6000a388
60001fe9  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60001fef  b882007788           MOV EAX,0x88770082
60001ff4  5d                   POP EBP
60001ff5  5f                   POP EDI
60001ff6  5e                   POP ESI
60001ff7  5b                   POP EBX
60001ff8  81c418040000         ADD ESP,0x418
60001ffe  c3                   RET
compiler_data_60001fff:
60001fff  db[1] 

; ==== FUNCTION FUN_60002000 entry=60002000 sig=undefined4 __stdcall FUN_60002000(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
60002000  56                   PUSH ESI
60002001  6888a30060           PUSH 0x6000a388
60002006  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000200c  8b742408             MOV ESI,dword ptr [ESP + 0x8]
60002010  85f6                 TEST ESI,ESI
60002012  744e                 JZ 0x60002062
60002014  837e2400             CMP dword ptr [ESI + 0x24],0x0
60002018  7448                 JZ 0x60002062
6000201a  6a40                 PUSH 0x40
6000201c  56                   PUSH ESI
6000201d  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60002023  85c0                 TEST EAX,EAX
60002025  753b                 JNZ 0x60002062
60002027  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
6000202e  7532                 JNZ 0x60002062
60002030  8b442418             MOV EAX,dword ptr [ESP + 0x18]
60002034  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
60002038  0d20000080           OR EAX,0x80000020
6000203d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
60002041  50                   PUSH EAX
60002042  51                   PUSH ECX
60002043  8b442414             MOV EAX,dword ptr [ESP + 0x14]
60002047  52                   PUSH EDX
60002048  50                   PUSH EAX
60002049  56                   PUSH ESI
6000204a  8b36                 MOV ESI,dword ptr [ESI]
6000204c  ff5634               CALL dword ptr [ESI + 0x34]
6000204f  8bf0                 MOV ESI,EAX
60002051  6888a30060           PUSH 0x6000a388
60002056  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000205c  8bc6                 MOV EAX,ESI
6000205e  5e                   POP ESI
6000205f  c21400               RET 0x14
60002062  6888a30060           PUSH 0x6000a388
60002067  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000206d  b882007788           MOV EAX,0x88770082
60002072  5e                   POP ESI
60002073  c21400               RET 0x14
compiler_data_60002076:
60002076  db[10] 

; ==== FUNCTION FUN_60002080 entry=60002080 sig=int __stdcall FUN_60002080(LPVOID param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
60002080  64a100000000         MOV EAX,FS:[0x0]
60002086  55                   PUSH EBP
60002087  8bec                 MOV EBP,ESP
60002089  6aff                 PUSH -0x1
6000208b  6898100060           PUSH 0x60001098
60002090  6850310060           PUSH 0x60003150
60002095  50                   PUSH EAX
60002096  64892500000000       MOV dword ptr FS:[0x0],ESP
6000209d  83ec0c               SUB ESP,0xc
600020a0  53                   PUSH EBX
600020a1  56                   PUSH ESI
600020a2  57                   PUSH EDI
600020a3  8965e8               MOV dword ptr [EBP + -0x18],ESP
600020a6  6888a30060           PUSH 0x6000a388
600020ab  ff15dcb00060         CALL dword ptr [0x6000b0dc]
600020b1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
600020b4  85f6                 TEST ESI,ESI
600020b6  0f8492000000         JZ 0x6000214e
600020bc  837e2400             CMP dword ptr [ESI + 0x24],0x0
600020c0  0f8488000000         JZ 0x6000214e
600020c6  6a40                 PUSH 0x40
600020c8  56                   PUSH ESI
600020c9  ff15f0b00060         CALL dword ptr [0x6000b0f0]
600020cf  85c0                 TEST EAX,EAX
600020d1  757b                 JNZ 0x6000214e
600020d3  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
600020da  7572                 JNZ 0x6000214e
600020dc  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
600020df  f7c704000000         TEST EDI,0x4
600020e5  741e                 JZ 0x60002105
600020e7  8bce                 MOV ECX,ESI
600020e9  e872fbffff           CALL 0x60001c60
600020ee  8945e4               MOV dword ptr [EBP + -0x1c],EAX
600020f1  85c0                 TEST EAX,EAX
600020f3  7410                 JZ 0x60002105
600020f5  6888a30060           PUSH 0x6000a388
600020fa  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002100  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
60002103  eb59                 JMP 0x6000215e
60002105  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
6000210c  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
6000210f  57                   PUSH EDI
60002110  8b4514               MOV EAX,dword ptr [EBP + 0x14]
60002113  50                   PUSH EAX
60002114  8b4510               MOV EAX,dword ptr [EBP + 0x10]
60002117  50                   PUSH EAX
60002118  8b450c               MOV EAX,dword ptr [EBP + 0xc]
6000211b  50                   PUSH EAX
6000211c  51                   PUSH ECX
6000211d  8b01                 MOV EAX,dword ptr [ECX]
6000211f  ff5028               CALL dword ptr [EAX + 0x28]
60002122  8945e4               MOV dword ptr [EBP + -0x1c],EAX
60002125  eb10                 JMP 0x60002137

; ==== FUNCTION FUN_60002127 entry=60002127 sig=undefined4 __stdcall FUN_60002127(void)
60002127  b801000000           MOV EAX,0x1
6000212c  c3                   RET

; ==== FUNCTION FUN_6000212d entry=6000212d sig=undefined4 __stdcall FUN_6000212d(void)
6000212d  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
60002130  c745e45a007788       MOV dword ptr [EBP + -0x1c],0x8877005a
60002137  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
6000213e  6888a30060           PUSH 0x6000a388
60002143  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002149  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
6000214c  eb10                 JMP 0x6000215e

; ==== FUNCTION FUN_6000214e entry=6000214e sig=undefined4 __stdcall FUN_6000214e(void)
6000214e  6888a30060           PUSH 0x6000a388
60002153  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002159  b882007788           MOV EAX,0x88770082
6000215e  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
60002161  5f                   POP EDI
60002162  64890d00000000       MOV dword ptr FS:[0x0],ECX
60002169  5e                   POP ESI
6000216a  5b                   POP EBX
6000216b  8be5                 MOV ESP,EBP
6000216d  5d                   POP EBP
6000216e  c21400               RET 0x14
compiler_data_60002171:
60002171  db[15] 

; ==== FUNCTION FUN_60002180 entry=60002180 sig=int __stdcall FUN_60002180(LPVOID param_1, int * param_2, undefined4 param_3, int param_4, undefined4 param_5, uint param_6)
60002180  53                   PUSH EBX
60002181  56                   PUSH ESI
60002182  57                   PUSH EDI
60002183  55                   PUSH EBP
60002184  6888a30060           PUSH 0x6000a388
60002189  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000218f  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
60002193  85db                 TEST EBX,EBX
60002195  0f84bb000000         JZ 0x60002256
6000219b  837b2400             CMP dword ptr [EBX + 0x24],0x0
6000219f  0f84b1000000         JZ 0x60002256
600021a5  6a40                 PUSH 0x40
600021a7  8b3df0b00060         MOV EDI,dword ptr [0x6000b0f0]
600021ad  53                   PUSH EBX
600021ae  ffd7                 CALL EDI
600021b0  85c0                 TEST EAX,EAX
600021b2  0f859e000000         JNZ 0x60002256
600021b8  817b2c6172794b       CMP dword ptr [EBX + 0x2c],0x4b797261
600021bf  0f8591000000         JNZ 0x60002256
600021c5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
600021c9  85f6                 TEST ESI,ESI
600021cb  7472                 JZ 0x6000223f
600021cd  6a7c                 PUSH 0x7c
600021cf  56                   PUSH ESI
600021d0  ffd7                 CALL EDI
600021d2  85c0                 TEST EAX,EAX
600021d4  7569                 JNZ 0x6000223f
600021d6  833e7c               CMP dword ptr [ESI],0x7c
600021d9  7564                 JNZ 0x6000223f
600021db  837c242000           CMP dword ptr [ESP + 0x20],0x0
600021e0  745d                 JZ 0x6000223f
600021e2  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
600021e6  f7c504000000         TEST EBP,0x4
600021ec  7421                 JZ 0x6000220f
600021ee  8bcb                 MOV ECX,EBX
600021f0  e83bfcffff           CALL 0x60001e30
600021f5  8bf8                 MOV EDI,EAX
600021f7  85ff                 TEST EDI,EDI
600021f9  7414                 JZ 0x6000220f
600021fb  6888a30060           PUSH 0x6000a388
60002200  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002206  8bc7                 MOV EAX,EDI
60002208  5d                   POP EBP
60002209  5f                   POP EDI
6000220a  5e                   POP ESI
6000220b  5b                   POP EBX
6000220c  c21800               RET 0x18
6000220f  8b4b24               MOV ECX,dword ptr [EBX + 0x24]
60002212  55                   PUSH EBP
60002213  8b442428             MOV EAX,dword ptr [ESP + 0x28]
60002217  8b542424             MOV EDX,dword ptr [ESP + 0x24]
6000221b  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
6000221f  50                   PUSH EAX
60002220  52                   PUSH EDX
60002221  8b01                 MOV EAX,dword ptr [ECX]
60002223  53                   PUSH EBX
60002224  56                   PUSH ESI
60002225  51                   PUSH ECX
60002226  ff502c               CALL dword ptr [EAX + 0x2c]
60002229  8bf0                 MOV ESI,EAX
6000222b  6888a30060           PUSH 0x6000a388
60002230  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002236  8bc6                 MOV EAX,ESI
60002238  5d                   POP EBP
60002239  5f                   POP EDI
6000223a  5e                   POP ESI
6000223b  5b                   POP EBX
6000223c  c21800               RET 0x18
6000223f  6888a30060           PUSH 0x6000a388
60002244  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000224a  b857000780           MOV EAX,0x80070057
6000224f  5d                   POP EBP
60002250  5f                   POP EDI
60002251  5e                   POP ESI
60002252  5b                   POP EBX
60002253  c21800               RET 0x18
60002256  6888a30060           PUSH 0x6000a388
6000225b  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002261  b882007788           MOV EAX,0x88770082
60002266  5d                   POP EBP
60002267  5f                   POP EDI
60002268  5e                   POP ESI
60002269  5b                   POP EBX
6000226a  c21800               RET 0x18
compiler_data_6000226d:
6000226d  db[3] 

; ==== FUNCTION FUN_60002270 entry=60002270 sig=undefined4 __stdcall FUN_60002270(LPVOID param_1, undefined4 param_2, undefined4 param_3, uint param_4, LPVOID param_5, UINT_PTR param_6)
60002270  53                   PUSH EBX
60002271  56                   PUSH ESI
60002272  57                   PUSH EDI
60002273  55                   PUSH EBP
60002274  6888a30060           PUSH 0x6000a388
60002279  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000227f  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
60002283  85ed                 TEST EBP,EBP
60002285  0f849b000000         JZ 0x60002326
6000228b  837d2400             CMP dword ptr [EBP + 0x24],0x0
6000228f  0f8491000000         JZ 0x60002326
60002295  6a40                 PUSH 0x40
60002297  55                   PUSH EBP
60002298  ff15f0b00060         CALL dword ptr [0x6000b0f0]
6000229e  85c0                 TEST EAX,EAX
600022a0  0f8580000000         JNZ 0x60002326
600022a6  817d2c6172794b       CMP dword ptr [EBP + 0x2c],0x4b797261
600022ad  7577                 JNZ 0x60002326
600022af  8b742420             MOV ESI,dword ptr [ESP + 0x20]
600022b3  f7c6f8ffffff         TEST ESI,0xfffffff8
600022b9  7554                 JNZ 0x6000230f
600022bb  f7c601000000         TEST ESI,0x1
600022c1  7408                 JZ 0x600022cb
600022c3  f7c604000000         TEST ESI,0x4
600022c9  7544                 JNZ 0x6000230f
600022cb  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
600022cf  85ff                 TEST EDI,EDI
600022d1  743c                 JZ 0x6000230f
600022d3  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
600022d7  53                   PUSH EBX
600022d8  57                   PUSH EDI
600022d9  ff15f0b00060         CALL dword ptr [0x6000b0f0]
600022df  85c0                 TEST EAX,EAX
600022e1  752c                 JNZ 0x6000230f
600022e3  8b4d24               MOV ECX,dword ptr [EBP + 0x24]
600022e6  53                   PUSH EBX
600022e7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
600022eb  57                   PUSH EDI
600022ec  8b542420             MOV EDX,dword ptr [ESP + 0x20]
600022f0  56                   PUSH ESI
600022f1  50                   PUSH EAX
600022f2  8b19                 MOV EBX,dword ptr [ECX]
600022f4  52                   PUSH EDX
600022f5  51                   PUSH ECX
600022f6  ff5358               CALL dword ptr [EBX + 0x58]
600022f9  8bf0                 MOV ESI,EAX
600022fb  6888a30060           PUSH 0x6000a388
60002300  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002306  8bc6                 MOV EAX,ESI
60002308  5d                   POP EBP
60002309  5f                   POP EDI
6000230a  5e                   POP ESI
6000230b  5b                   POP EBX
6000230c  c21800               RET 0x18
6000230f  6888a30060           PUSH 0x6000a388
60002314  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000231a  b857000780           MOV EAX,0x80070057
6000231f  5d                   POP EBP
60002320  5f                   POP EDI
60002321  5e                   POP ESI
60002322  5b                   POP EBX
60002323  c21800               RET 0x18
60002326  6888a30060           PUSH 0x6000a388
6000232b  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002331  b882007788           MOV EAX,0x88770082
60002336  5d                   POP EBP
60002337  5f                   POP EDI
60002338  5e                   POP ESI
60002339  5b                   POP EBX
6000233a  c21800               RET 0x18
compiler_data_6000233d:
6000233d  db[3] 

; ==== FUNCTION FUN_60002340 entry=60002340 sig=undefined4 __stdcall FUN_60002340(LPVOID param_1, LPVOID param_2, LPVOID param_3, uint param_4, LPVOID param_5, UINT_PTR * param_6)
60002340  53                   PUSH EBX
60002341  56                   PUSH ESI
60002342  57                   PUSH EDI
60002343  55                   PUSH EBP
60002344  6888a30060           PUSH 0x6000a388
60002349  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000234f  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
60002353  85ed                 TEST EBP,EBP
60002355  0f84f3000000         JZ 0x6000244e
6000235b  837d2400             CMP dword ptr [EBP + 0x24],0x0
6000235f  0f84e9000000         JZ 0x6000244e
60002365  6a40                 PUSH 0x40
60002367  55                   PUSH EBP
60002368  ff15f0b00060         CALL dword ptr [0x6000b0f0]
6000236e  85c0                 TEST EAX,EAX
60002370  0f85d8000000         JNZ 0x6000244e
60002376  817d2c6172794b       CMP dword ptr [EBP + 0x2c],0x4b797261
6000237d  0f85cb000000         JNZ 0x6000244e
60002383  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
60002387  85ff                 TEST EDI,EDI
60002389  7505                 JNZ 0x60002390
6000238b  bf01000000           MOV EDI,0x1
60002390  f7c7f0ffffff         TEST EDI,0xfffffff0
60002396  0f859b000000         JNZ 0x60002437
6000239c  f7c701000000         TEST EDI,0x1
600023a2  740c                 JZ 0x600023b0
600023a4  f7c706000000         TEST EDI,0x6
600023aa  0f8587000000         JNZ 0x60002437
600023b0  8b742418             MOV ESI,dword ptr [ESP + 0x18]
600023b4  85f6                 TEST ESI,ESI
600023b6  747f                 JZ 0x60002437
600023b8  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
600023bd  7478                 JZ 0x60002437
600023bf  6a04                 PUSH 0x4
600023c1  56                   PUSH ESI
600023c2  ff15f0b00060         CALL dword ptr [0x6000b0f0]
600023c8  85c0                 TEST EAX,EAX
600023ca  756b                 JNZ 0x60002437
600023cc  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
600023d0  6a04                 PUSH 0x4
600023d2  51                   PUSH ECX
600023d3  ff15f0b00060         CALL dword ptr [0x6000b0f0]
600023d9  85c0                 TEST EAX,EAX
600023db  755a                 JNZ 0x60002437
600023dd  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
600023e1  85db                 TEST EBX,EBX
600023e3  7452                 JZ 0x60002437
600023e5  6a04                 PUSH 0x4
600023e7  53                   PUSH EBX
600023e8  ff15f0b00060         CALL dword ptr [0x6000b0f0]
600023ee  85c0                 TEST EAX,EAX
600023f0  7545                 JNZ 0x60002437
600023f2  837c242400           CMP dword ptr [ESP + 0x24],0x0
600023f7  7412                 JZ 0x6000240b
600023f9  8b03                 MOV EAX,dword ptr [EBX]
600023fb  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
600023ff  50                   PUSH EAX
60002400  51                   PUSH ECX
60002401  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60002407  85c0                 TEST EAX,EAX
60002409  752c                 JNZ 0x60002437
6000240b  8b4524               MOV EAX,dword ptr [EBP + 0x24]
6000240e  53                   PUSH EBX
6000240f  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
60002413  8b542420             MOV EDX,dword ptr [ESP + 0x20]
60002417  51                   PUSH ECX
60002418  57                   PUSH EDI
60002419  52                   PUSH EDX
6000241a  56                   PUSH ESI
6000241b  50                   PUSH EAX
6000241c  8b00                 MOV EAX,dword ptr [EAX]
6000241e  ff5048               CALL dword ptr [EAX + 0x48]
60002421  8bf0                 MOV ESI,EAX
60002423  6888a30060           PUSH 0x6000a388
60002428  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000242e  8bc6                 MOV EAX,ESI
60002430  5d                   POP EBP
60002431  5f                   POP EDI
60002432  5e                   POP ESI
60002433  5b                   POP EBX
60002434  c21800               RET 0x18
60002437  6888a30060           PUSH 0x6000a388
6000243c  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002442  b857000780           MOV EAX,0x80070057
60002447  5d                   POP EBP
60002448  5f                   POP EDI
60002449  5e                   POP ESI
6000244a  5b                   POP EBX
6000244b  c21800               RET 0x18
6000244e  6888a30060           PUSH 0x6000a388
60002453  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002459  b882007788           MOV EAX,0x88770082
6000245e  5d                   POP EBP
6000245f  5f                   POP EDI
60002460  5e                   POP ESI
60002461  5b                   POP EBX
60002462  c21800               RET 0x18
compiler_data_60002465:
60002465  db[11] 

; ==== FUNCTION FUN_60002470 entry=60002470 sig=undefined4 __stdcall FUN_60002470(LPVOID param_1, undefined4 param_2, undefined4 param_3)
60002470  56                   PUSH ESI
60002471  6888a30060           PUSH 0x6000a388
60002476  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000247c  8b742408             MOV ESI,dword ptr [ESP + 0x8]
60002480  85f6                 TEST ESI,ESI
60002482  7442                 JZ 0x600024c6
60002484  837e2400             CMP dword ptr [ESI + 0x24],0x0
60002488  743c                 JZ 0x600024c6
6000248a  6a40                 PUSH 0x40
6000248c  56                   PUSH ESI
6000248d  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60002493  85c0                 TEST EAX,EAX
60002495  752f                 JNZ 0x600024c6
60002497  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
6000249e  7526                 JNZ 0x600024c6
600024a0  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
600024a3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
600024a7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
600024ab  50                   PUSH EAX
600024ac  52                   PUSH EDX
600024ad  8b31                 MOV ESI,dword ptr [ECX]
600024af  51                   PUSH ECX
600024b0  ff560c               CALL dword ptr [ESI + 0xc]
600024b3  8bf0                 MOV ESI,EAX
600024b5  6888a30060           PUSH 0x6000a388
600024ba  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600024c0  8bc6                 MOV EAX,ESI
600024c2  5e                   POP ESI
600024c3  c20c00               RET 0xc
600024c6  6888a30060           PUSH 0x6000a388
600024cb  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600024d1  b882007788           MOV EAX,0x88770082
600024d6  5e                   POP ESI
600024d7  c20c00               RET 0xc
compiler_data_600024da:
600024da  db[6] 

; ==== FUNCTION FUN_600024e0 entry=600024e0 sig=undefined4 __stdcall FUN_600024e0(LPVOID param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
600024e0  64a100000000         MOV EAX,FS:[0x0]
600024e6  55                   PUSH EBP
600024e7  8bec                 MOV EBP,ESP
600024e9  6aff                 PUSH -0x1
600024eb  68a8100060           PUSH 0x600010a8
600024f0  6850310060           PUSH 0x60003150
600024f5  50                   PUSH EAX
600024f6  64892500000000       MOV dword ptr FS:[0x0],ESP
600024fd  83ec18               SUB ESP,0x18
60002500  c745e000000000       MOV dword ptr [EBP + -0x20],0x0
60002507  53                   PUSH EBX
60002508  56                   PUSH ESI
60002509  57                   PUSH EDI
6000250a  8965e8               MOV dword ptr [EBP + -0x18],ESP
6000250d  6888a30060           PUSH 0x6000a388
60002512  ff15dcb00060         CALL dword ptr [0x6000b0dc]
60002518  8b7508               MOV ESI,dword ptr [EBP + 0x8]
6000251b  85f6                 TEST ESI,ESI
6000251d  0f84be000000         JZ 0x600025e1
60002523  8d4624               LEA EAX,[ESI + 0x24]
60002526  8945e4               MOV dword ptr [EBP + -0x1c],EAX
60002529  833800               CMP dword ptr [EAX],0x0
6000252c  0f84af000000         JZ 0x600025e1
60002532  6a40                 PUSH 0x40
60002534  56                   PUSH ESI
60002535  ff15f0b00060         CALL dword ptr [0x6000b0f0]
6000253b  85c0                 TEST EAX,EAX
6000253d  0f859e000000         JNZ 0x600025e1
60002543  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
6000254a  0f8591000000         JNZ 0x600025e1
60002550  837d0c00             CMP dword ptr [EBP + 0xc],0x0
60002554  7515                 JNZ 0x6000256b
60002556  6888a30060           PUSH 0x6000a388
6000255b  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002561  b857000780           MOV EAX,0x80070057
60002566  e986000000           JMP 0x600025f1
6000256b  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
60002572  8b4510               MOV EAX,dword ptr [EBP + 0x10]
60002575  50                   PUSH EAX
60002576  8b3504b10060         MOV ESI,dword ptr [0x6000b104]
6000257c  ffd6                 CALL ESI
6000257e  8b4514               MOV EAX,dword ptr [EBP + 0x14]
60002581  50                   PUSH EAX
60002582  ffd6                 CALL ESI
60002584  eb10                 JMP 0x60002596

; ==== FUNCTION FUN_60002586 entry=60002586 sig=undefined4 __stdcall FUN_60002586(void)
60002586  b801000000           MOV EAX,0x1
6000258b  c3                   RET

; ==== FUNCTION FUN_6000258c entry=6000258c sig=undefined4 __stdcall FUN_6000258c(void)
6000258c  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
6000258f  c745e001000000       MOV dword ptr [EBP + -0x20],0x1
60002596  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
6000259d  837de000             CMP dword ptr [EBP + -0x20],0x0
600025a1  7412                 JZ 0x600025b5
600025a3  6888a30060           PUSH 0x6000a388
600025a8  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600025ae  b857000780           MOV EAX,0x80070057
600025b3  eb3c                 JMP 0x600025f1
600025b5  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
600025b8  6a00                 PUSH 0x0
600025ba  6a00                 PUSH 0x0
600025bc  8b5514               MOV EDX,dword ptr [EBP + 0x14]
600025bf  8b08                 MOV ECX,dword ptr [EAX]
600025c1  52                   PUSH EDX
600025c2  8b4510               MOV EAX,dword ptr [EBP + 0x10]
600025c5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
600025c8  50                   PUSH EAX
600025c9  56                   PUSH ESI
600025ca  51                   PUSH ECX
600025cb  8b01                 MOV EAX,dword ptr [ECX]
600025cd  ff5014               CALL dword ptr [EAX + 0x14]
600025d0  8bf0                 MOV ESI,EAX
600025d2  6888a30060           PUSH 0x6000a388
600025d7  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600025dd  8bc6                 MOV EAX,ESI
600025df  eb10                 JMP 0x600025f1

; ==== FUNCTION FUN_600025e1 entry=600025e1 sig=undefined4 __stdcall FUN_600025e1(void)
600025e1  6888a30060           PUSH 0x6000a388
600025e6  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600025ec  b882007788           MOV EAX,0x88770082
600025f1  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
600025f4  5f                   POP EDI
600025f5  64890d00000000       MOV dword ptr FS:[0x0],ECX
600025fc  5e                   POP ESI
600025fd  5b                   POP EBX
600025fe  8be5                 MOV ESP,EBP
60002600  5d                   POP EBP
60002601  c21000               RET 0x10
compiler_data_60002604:
60002604  db[12] 

; ==== FUNCTION FUN_60002610 entry=60002610 sig=undefined4 __stdcall FUN_60002610(LPVOID param_1, undefined4 param_2, undefined4 param_3)
60002610  56                   PUSH ESI
60002611  6888a30060           PUSH 0x6000a388
60002616  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000261c  8b742408             MOV ESI,dword ptr [ESP + 0x8]
60002620  85f6                 TEST ESI,ESI
60002622  7442                 JZ 0x60002666
60002624  837e2400             CMP dword ptr [ESI + 0x24],0x0
60002628  743c                 JZ 0x60002666
6000262a  6a40                 PUSH 0x40
6000262c  56                   PUSH ESI
6000262d  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60002633  85c0                 TEST EAX,EAX
60002635  752f                 JNZ 0x60002666
60002637  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
6000263e  7526                 JNZ 0x60002666
60002640  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
60002643  8b442410             MOV EAX,dword ptr [ESP + 0x10]
60002647  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
6000264b  50                   PUSH EAX
6000264c  52                   PUSH EDX
6000264d  8b31                 MOV ESI,dword ptr [ECX]
6000264f  51                   PUSH ECX
60002650  ff5618               CALL dword ptr [ESI + 0x18]
60002653  8bf0                 MOV ESI,EAX
60002655  6888a30060           PUSH 0x6000a388
6000265a  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002660  8bc6                 MOV EAX,ESI
60002662  5e                   POP ESI
60002663  c20c00               RET 0xc
60002666  6888a30060           PUSH 0x6000a388
6000266b  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002671  b882007788           MOV EAX,0x88770082
60002676  5e                   POP ESI
60002677  c20c00               RET 0xc
compiler_data_6000267a:
6000267a  db[6] 

; ==== FUNCTION FUN_60002680 entry=60002680 sig=undefined4 __stdcall FUN_60002680(LPVOID param_1, undefined4 param_2)
60002680  56                   PUSH ESI
60002681  6888a30060           PUSH 0x6000a388
60002686  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000268c  8b742408             MOV ESI,dword ptr [ESP + 0x8]
60002690  85f6                 TEST ESI,ESI
60002692  743f                 JZ 0x600026d3
60002694  837e2400             CMP dword ptr [ESI + 0x24],0x0
60002698  7439                 JZ 0x600026d3
6000269a  6a40                 PUSH 0x40
6000269c  56                   PUSH ESI
6000269d  ff15f0b00060         CALL dword ptr [0x6000b0f0]
600026a3  85c0                 TEST EAX,EAX
600026a5  752c                 JNZ 0x600026d3
600026a7  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
600026ae  7523                 JNZ 0x600026d3
600026b0  8b4624               MOV EAX,dword ptr [ESI + 0x24]
600026b3  6a00                 PUSH 0x0
600026b5  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
600026b9  8b30                 MOV ESI,dword ptr [EAX]
600026bb  51                   PUSH ECX
600026bc  50                   PUSH EAX
600026bd  ff561c               CALL dword ptr [ESI + 0x1c]
600026c0  8bf0                 MOV ESI,EAX
600026c2  6888a30060           PUSH 0x6000a388
600026c7  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600026cd  8bc6                 MOV EAX,ESI
600026cf  5e                   POP ESI
600026d0  c20800               RET 0x8
600026d3  6888a30060           PUSH 0x6000a388
600026d8  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600026de  b882007788           MOV EAX,0x88770082
600026e3  5e                   POP ESI
600026e4  c20800               RET 0x8
compiler_data_600026e7:
600026e7  db[9] 

; ==== FUNCTION FUN_600026f0 entry=600026f0 sig=undefined4 __stdcall FUN_600026f0(LPVOID param_1, undefined4 param_2, LPVOID param_3)
600026f0  53                   PUSH EBX
600026f1  56                   PUSH ESI
600026f2  57                   PUSH EDI
600026f3  6888a30060           PUSH 0x6000a388
600026f8  ff15dcb00060         CALL dword ptr [0x6000b0dc]
600026fe  8b742410             MOV ESI,dword ptr [ESP + 0x10]
60002702  85f6                 TEST ESI,ESI
60002704  7469                 JZ 0x6000276f
60002706  837e2400             CMP dword ptr [ESI + 0x24],0x0
6000270a  7463                 JZ 0x6000276f
6000270c  6a40                 PUSH 0x40
6000270e  8b3df0b00060         MOV EDI,dword ptr [0x6000b0f0]
60002714  56                   PUSH ESI
60002715  ffd7                 CALL EDI
60002717  85c0                 TEST EAX,EAX
60002719  7554                 JNZ 0x6000276f
6000271b  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
60002722  754b                 JNZ 0x6000276f
60002724  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
60002728  85db                 TEST EBX,EBX
6000272a  742d                 JZ 0x60002759
6000272c  6a04                 PUSH 0x4
6000272e  53                   PUSH EBX
6000272f  ffd7                 CALL EDI
60002731  85c0                 TEST EAX,EAX
60002733  7524                 JNZ 0x60002759
60002735  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
60002738  53                   PUSH EBX
60002739  8b442418             MOV EAX,dword ptr [ESP + 0x18]
6000273d  8b19                 MOV EBX,dword ptr [ECX]
6000273f  50                   PUSH EAX
60002740  51                   PUSH ECX
60002741  ff5334               CALL dword ptr [EBX + 0x34]
60002744  8bf0                 MOV ESI,EAX
60002746  6888a30060           PUSH 0x6000a388
6000274b  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002751  8bc6                 MOV EAX,ESI
60002753  5f                   POP EDI
60002754  5e                   POP ESI
60002755  5b                   POP EBX
60002756  c20c00               RET 0xc
60002759  6888a30060           PUSH 0x6000a388
6000275e  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002764  b857000780           MOV EAX,0x80070057
60002769  5f                   POP EDI
6000276a  5e                   POP ESI
6000276b  5b                   POP EBX
6000276c  c20c00               RET 0xc
6000276f  6888a30060           PUSH 0x6000a388
60002774  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000277a  b882007788           MOV EAX,0x88770082
6000277f  5f                   POP EDI
60002780  5e                   POP ESI
60002781  5b                   POP EBX
60002782  c20c00               RET 0xc
compiler_data_60002785:
60002785  db[11] 

; ==== FUNCTION FUN_60002790 entry=60002790 sig=undefined4 __stdcall FUN_60002790(LPVOID param_1, undefined4 param_2, int * param_3)
60002790  53                   PUSH EBX
60002791  56                   PUSH ESI
60002792  57                   PUSH EDI
60002793  6888a30060           PUSH 0x6000a388
60002798  ff15dcb00060         CALL dword ptr [0x6000b0dc]
6000279e  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
600027a2  85ff                 TEST EDI,EDI
600027a4  746e                 JZ 0x60002814
600027a6  837f2400             CMP dword ptr [EDI + 0x24],0x0
600027aa  7468                 JZ 0x60002814
600027ac  6a40                 PUSH 0x40
600027ae  8b35f0b00060         MOV ESI,dword ptr [0x6000b0f0]
600027b4  57                   PUSH EDI
600027b5  ffd6                 CALL ESI
600027b7  85c0                 TEST EAX,EAX
600027b9  7559                 JNZ 0x60002814
600027bb  817f2c6172794b       CMP dword ptr [EDI + 0x2c],0x4b797261
600027c2  7550                 JNZ 0x60002814
600027c4  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
600027c8  85db                 TEST EBX,EBX
600027ca  7432                 JZ 0x600027fe
600027cc  6a1c                 PUSH 0x1c
600027ce  53                   PUSH EBX
600027cf  ffd6                 CALL ESI
600027d1  85c0                 TEST EAX,EAX
600027d3  7529                 JNZ 0x600027fe
600027d5  833b1c               CMP dword ptr [EBX],0x1c
600027d8  7524                 JNZ 0x600027fe
600027da  8b4f24               MOV ECX,dword ptr [EDI + 0x24]
600027dd  53                   PUSH EBX
600027de  8b442418             MOV EAX,dword ptr [ESP + 0x18]
600027e2  8b19                 MOV EBX,dword ptr [ECX]
600027e4  50                   PUSH EAX
600027e5  51                   PUSH ECX
600027e6  ff5338               CALL dword ptr [EBX + 0x38]
600027e9  8bf0                 MOV ESI,EAX
600027eb  6888a30060           PUSH 0x6000a388
600027f0  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600027f6  8bc6                 MOV EAX,ESI
600027f8  5f                   POP EDI
600027f9  5e                   POP ESI
600027fa  5b                   POP EBX
600027fb  c20c00               RET 0xc
600027fe  6888a30060           PUSH 0x6000a388
60002803  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002809  b857000780           MOV EAX,0x80070057
6000280e  5f                   POP EDI
6000280f  5e                   POP ESI
60002810  5b                   POP EBX
60002811  c20c00               RET 0xc
60002814  6888a30060           PUSH 0x6000a388
60002819  ff15d8b00060         CALL dword ptr [0x6000b0d8]
6000281f  b882007788           MOV EAX,0x88770082
60002824  5f                   POP EDI
60002825  5e                   POP ESI
60002826  5b                   POP EBX
60002827  c20c00               RET 0xc
compiler_data_6000282a:
6000282a  db[6] 

; ==== FUNCTION FUN_60002830 entry=60002830 sig=uint __stdcall FUN_60002830(LPVOID param_1, LPCSTR param_2)
60002830  81ec10010000         SUB ESP,0x110
60002836  53                   PUSH EBX
60002837  56                   PUSH ESI
60002838  57                   PUSH EDI
60002839  33f6                 XOR ESI,ESI
6000283b  8974240c             MOV dword ptr [ESP + 0xc],ESI
6000283f  55                   PUSH EBP
60002840  89742414             MOV dword ptr [ESP + 0x14],ESI
60002844  6888a30060           PUSH 0x6000a388
60002849  89742420             MOV dword ptr [ESP + 0x20],ESI
6000284d  8974241c             MOV dword ptr [ESP + 0x1c],ESI
60002851  ff15dcb00060         CALL dword ptr [0x6000b0dc]
60002857  8bbc2424010000       MOV EDI,dword ptr [ESP + 0x124]
6000285e  3bfe                 CMP EDI,ESI
60002860  0f8472010000         JZ 0x600029d8
60002866  397724               CMP dword ptr [EDI + 0x24],ESI
60002869  0f8469010000         JZ 0x600029d8
6000286f  6a40                 PUSH 0x40
60002871  57                   PUSH EDI
60002872  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60002878  85c0                 TEST EAX,EAX
6000287a  0f8558010000         JNZ 0x600029d8
60002880  817f2c6172794b       CMP dword ptr [EDI + 0x2c],0x4b797261
60002887  0f854b010000         JNZ 0x600029d8
6000288d  8bac2428010000       MOV EBP,dword ptr [ESP + 0x128]
60002894  3bee                 CMP EBP,ESI
60002896  7515                 JNZ 0x600028ad
60002898  6888a30060           PUSH 0x6000a388
6000289d  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600028a3  b857000780           MOV EAX,0x80070057
600028a8  e93b010000           JMP 0x600029e8
600028ad  8d442420             LEA EAX,[ESP + 0x20]
600028b1  8d4f30               LEA ECX,[EDI + 0x30]
600028b4  50                   PUSH EAX
600028b5  51                   PUSH ECX
600028b6  e895040000           CALL 0x60002d50
600028bb  8d4c241c             LEA ECX,[ESP + 0x1c]
600028bf  83c408               ADD ESP,0x8
600028c2  8b35c0b00060         MOV ESI,dword ptr [0x6000b0c0]
600028c8  51                   PUSH ECX
600028c9  6a00                 PUSH 0x0
600028cb  6a00                 PUSH 0x0
600028cd  68bca30060           PUSH 0x6000a3bc
600028d2  6802000080           PUSH 0x80000002
600028d7  ffd6                 CALL ESI
600028d9  85c0                 TEST EAX,EAX
600028db  0f85ab000000         JNZ 0x6000298c
600028e1  8d44241c             LEA EAX,[ESP + 0x1c]
600028e5  8d4c2420             LEA ECX,[ESP + 0x20]
600028e9  8b542414             MOV EDX,dword ptr [ESP + 0x14]
600028ed  50                   PUSH EAX
600028ee  6a00                 PUSH 0x0
600028f0  6a00                 PUSH 0x0
600028f2  51                   PUSH ECX
600028f3  52                   PUSH EDX
600028f4  ffd6                 CALL ESI
600028f6  85c0                 TEST EAX,EAX
600028f8  0f858e000000         JNZ 0x6000298c
600028fe  8d442418             LEA EAX,[ESP + 0x18]
60002902  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
60002906  50                   PUSH EAX
60002907  6a00                 PUSH 0x0
60002909  6a00                 PUSH 0x0
6000290b  68e4a30060           PUSH 0x6000a3e4
60002910  51                   PUSH ECX
60002911  ffd6                 CALL ESI
60002913  85c0                 TEST EAX,EAX
60002915  7575                 JNZ 0x6000298c
60002917  8b5f24               MOV EBX,dword ptr [EDI + 0x24]
6000291a  8d442410             LEA EAX,[ESP + 0x10]
6000291e  50                   PUSH EAX
6000291f  6a00                 PUSH 0x0
60002921  53                   PUSH EBX
60002922  8b33                 MOV ESI,dword ptr [EBX]
60002924  ff564c               CALL dword ptr [ESI + 0x4c]
60002927  3d1e007788           CMP EAX,0x8877001e
6000292c  8bf0                 MOV ESI,EAX
6000292e  7561                 JNZ 0x60002991
60002930  8b442410             MOV EAX,dword ptr [ESP + 0x10]
60002934  50                   PUSH EAX
60002935  6a00                 PUSH 0x0
60002937  ff15fcb00060         CALL dword ptr [0x6000b0fc]
6000293d  8bf8                 MOV EDI,EAX
6000293f  85ff                 TEST EDI,EDI
60002941  7507                 JNZ 0x6000294a
60002943  be0e000780           MOV ESI,0x8007000e
60002948  eb47                 JMP 0x60002991
6000294a  8d442410             LEA EAX,[ESP + 0x10]
6000294e  50                   PUSH EAX
6000294f  57                   PUSH EDI
60002950  53                   PUSH EBX
60002951  8b1b                 MOV EBX,dword ptr [EBX]
60002953  ff534c               CALL dword ptr [EBX + 0x4c]
60002956  8bf0                 MOV ESI,EAX
60002958  85f6                 TEST ESI,ESI
6000295a  7527                 JNZ 0x60002983
6000295c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
60002960  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
60002964  50                   PUSH EAX
60002965  57                   PUSH EDI
60002966  6a03                 PUSH 0x3
60002968  be00000000           MOV ESI,0x0
6000296d  6a00                 PUSH 0x0
6000296f  55                   PUSH EBP
60002970  51                   PUSH ECX
60002971  ff15ccb00060         CALL dword ptr [0x6000b0cc]
60002977  83f801               CMP EAX,0x1
6000297a  83d6ff               ADC ESI,-0x1
6000297d  81e605400080         AND ESI,0x80004005
60002983  57                   PUSH EDI
60002984  ff15f8b00060         CALL dword ptr [0x6000b0f8]
6000298a  eb05                 JMP 0x60002991
6000298c  be05400080           MOV ESI,0x80004005
60002991  837c241400           CMP dword ptr [ESP + 0x14],0x0
60002996  740f                 JZ 0x600029a7
60002998  8b442414             MOV EAX,dword ptr [ESP + 0x14]
6000299c  8b3dbcb00060         MOV EDI,dword ptr [0x6000b0bc]
600029a2  50                   PUSH EAX
600029a3  ffd7                 CALL EDI
600029a5  eb06                 JMP 0x600029ad
600029a7  8b3dbcb00060         MOV EDI,dword ptr [0x6000b0bc]
600029ad  837c241800           CMP dword ptr [ESP + 0x18],0x0
600029b2  7407                 JZ 0x600029bb
600029b4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
600029b8  50                   PUSH EAX
600029b9  ffd7                 CALL EDI
600029bb  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
600029c0  7407                 JZ 0x600029c9
600029c2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
600029c6  50                   PUSH EAX
600029c7  ffd7                 CALL EDI
600029c9  6888a30060           PUSH 0x6000a388
600029ce  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600029d4  8bc6                 MOV EAX,ESI
600029d6  eb10                 JMP 0x600029e8
600029d8  6888a30060           PUSH 0x6000a388
600029dd  ff15d8b00060         CALL dword ptr [0x6000b0d8]
600029e3  b882007788           MOV EAX,0x88770082
600029e8  5d                   POP EBP
600029e9  5f                   POP EDI
600029ea  5e                   POP ESI
600029eb  5b                   POP EBX
600029ec  81c410010000         ADD ESP,0x110
600029f2  c20800               RET 0x8
compiler_data_600029f5:
600029f5  db[11] 

; ==== FUNCTION FUN_60002a00 entry=60002a00 sig=undefined4 __stdcall FUN_60002a00(LPVOID param_1, undefined4 param_2)
60002a00  56                   PUSH ESI
60002a01  6888a30060           PUSH 0x6000a388
60002a06  ff15dcb00060         CALL dword ptr [0x6000b0dc]
60002a0c  8b742408             MOV ESI,dword ptr [ESP + 0x8]
60002a10  85f6                 TEST ESI,ESI
60002a12  743d                 JZ 0x60002a51
60002a14  837e2400             CMP dword ptr [ESI + 0x24],0x0
60002a18  7437                 JZ 0x60002a51
60002a1a  6a40                 PUSH 0x40
60002a1c  56                   PUSH ESI
60002a1d  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60002a23  85c0                 TEST EAX,EAX
60002a25  752a                 JNZ 0x60002a51
60002a27  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
60002a2e  7521                 JNZ 0x60002a51
60002a30  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
60002a33  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
60002a37  8b31                 MOV ESI,dword ptr [ECX]
60002a39  50                   PUSH EAX
60002a3a  51                   PUSH ECX
60002a3b  ff5620               CALL dword ptr [ESI + 0x20]
60002a3e  8bf0                 MOV ESI,EAX
60002a40  6888a30060           PUSH 0x6000a388
60002a45  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002a4b  8bc6                 MOV EAX,ESI
60002a4d  5e                   POP ESI
60002a4e  c20800               RET 0x8
60002a51  6888a30060           PUSH 0x6000a388
60002a56  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002a5c  b882007788           MOV EAX,0x88770082
60002a61  5e                   POP ESI
60002a62  c20800               RET 0x8
compiler_data_60002a65:
60002a65  db[11] 

; ==== FUNCTION FUN_60002a70 entry=60002a70 sig=undefined4 __stdcall FUN_60002a70(LPVOID param_1, undefined4 param_2, LPCSTR param_3, LPCSTR param_4)
60002a70  64a100000000         MOV EAX,FS:[0x0]
60002a76  55                   PUSH EBP
60002a77  8bec                 MOV EBP,ESP
60002a79  6aff                 PUSH -0x1
60002a7b  68b8100060           PUSH 0x600010b8
60002a80  6850310060           PUSH 0x60003150
60002a85  50                   PUSH EAX
60002a86  64892500000000       MOV dword ptr FS:[0x0],ESP
60002a8d  83ec60               SUB ESP,0x60
60002a90  53                   PUSH EBX
60002a91  56                   PUSH ESI
60002a92  57                   PUSH EDI
60002a93  33db                 XOR EBX,EBX
60002a95  8965e8               MOV dword ptr [EBP + -0x18],ESP
60002a98  895de0               MOV dword ptr [EBP + -0x20],EBX
60002a9b  6888a30060           PUSH 0x6000a388
60002aa0  ff15dcb00060         CALL dword ptr [0x6000b0dc]
60002aa6  8b7508               MOV ESI,dword ptr [EBP + 0x8]
60002aa9  3bf3                 CMP ESI,EBX
60002aab  0f84c1000000         JZ 0x60002b72
60002ab1  8d4624               LEA EAX,[ESI + 0x24]
60002ab4  8945e4               MOV dword ptr [EBP + -0x1c],EAX
60002ab7  3918                 CMP dword ptr [EAX],EBX
60002ab9  0f84b3000000         JZ 0x60002b72
60002abf  6a40                 PUSH 0x40
60002ac1  56                   PUSH ESI
60002ac2  ff15f0b00060         CALL dword ptr [0x6000b0f0]
60002ac8  85c0                 TEST EAX,EAX
60002aca  0f85a2000000         JNZ 0x60002b72
60002ad0  817e2c6172794b       CMP dword ptr [ESI + 0x2c],0x4b797261
60002ad7  0f8595000000         JNZ 0x60002b72
60002add  8b7510               MOV ESI,dword ptr [EBP + 0x10]
60002ae0  3bf3                 CMP ESI,EBX
60002ae2  0f8483000000         JZ 0x60002b6b
60002ae8  8b4514               MOV EAX,dword ptr [EBP + 0x14]
60002aeb  3bc3                 CMP EAX,EBX
60002aed  747c                 JZ 0x60002b6b
60002aef  895dfc               MOV dword ptr [EBP + -0x4],EBX
60002af2  6a34                 PUSH 0x34
60002af4  50                   PUSH EAX
60002af5  8d4590               LEA EAX,[EBP + -0x70]
60002af8  50                   PUSH EAX
60002af9  8b3d00b10060         MOV EDI,dword ptr [0x6000b100]
60002aff  ffd7                 CALL EDI
60002b01  6a14                 PUSH 0x14
60002b03  56                   PUSH ESI
60002b04  8d45c8               LEA EAX,[EBP + -0x38]
60002b07  50                   PUSH EAX
60002b08  ffd7                 CALL EDI
60002b0a  885dc4               MOV byte ptr [EBP + -0x3c],BL
60002b0d  885ddc               MOV byte ptr [EBP + -0x24],BL
60002b10  eb10                 JMP 0x60002b22

; ==== FUNCTION FUN_60002b12 entry=60002b12 sig=undefined4 __stdcall FUN_60002b12(void)
60002b12  b801000000           MOV EAX,0x1
60002b17  c3                   RET

; ==== FUNCTION FUN_60002b18 entry=60002b18 sig=undefined4 __stdcall FUN_60002b18(void)
60002b18  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
60002b1b  c745e001000000       MOV dword ptr [EBP + -0x20],0x1
60002b22  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
60002b29  837de000             CMP dword ptr [EBP + -0x20],0x0
60002b2d  7412                 JZ 0x60002b41
60002b2f  6888a30060           PUSH 0x6000a388
60002b34  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002b3a  b857000780           MOV EAX,0x80070057
60002b3f  eb41                 JMP 0x60002b82
60002b41  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
60002b44  6a01                 PUSH 0x1
60002b46  8d5590               LEA EDX,[EBP + -0x70]
60002b49  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
60002b4c  8b08                 MOV ECX,dword ptr [EAX]
60002b4e  52                   PUSH EDX
60002b4f  8d45c8               LEA EAX,[EBP + -0x38]
60002b52  8b31                 MOV ESI,dword ptr [ECX]
60002b54  50                   PUSH EAX
60002b55  53                   PUSH EBX
60002b56  51                   PUSH ECX
60002b57  ff565c               CALL dword ptr [ESI + 0x5c]
60002b5a  8bf8                 MOV EDI,EAX
60002b5c  6888a30060           PUSH 0x6000a388
60002b61  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002b67  8bc7                 MOV EAX,EDI
60002b69  eb17                 JMP 0x60002b82

; ==== FUNCTION FUN_60002b6b entry=60002b6b sig=undefined4 __stdcall FUN_60002b6b(void)
60002b6b  b857000780           MOV EAX,0x80070057
60002b70  eb10                 JMP 0x60002b82

; ==== FUNCTION FUN_60002b72 entry=60002b72 sig=undefined4 __stdcall FUN_60002b72(void)
60002b72  6888a30060           PUSH 0x6000a388
60002b77  ff15d8b00060         CALL dword ptr [0x6000b0d8]
60002b7d  b882007788           MOV EAX,0x88770082
60002b82  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
60002b85  5f                   POP EDI
60002b86  64890d00000000       MOV dword ptr FS:[0x0],ECX
60002b8d  5e                   POP ESI
60002b8e  5b                   POP EBX
60002b8f  8be5                 MOV ESP,EBP
60002b91  5d                   POP EBP
60002b92  c21000               RET 0x10
compiler_data_60002b95:
60002b95  db[11] 

; ==== FUNCTION DirectPlayCreate entry=60002ba0 sig=undefined4 __stdcall DirectPlayCreate(char * param_1, undefined4 * param_2, int param_3)
60002ba0  64a100000000         MOV EAX,FS:[0x0]
60002ba6  55                   PUSH EBP
60002ba7  8bec                 MOV EBP,ESP
60002ba9  6aff                 PUSH -0x1
60002bab  68c8100060           PUSH 0x600010c8
60002bb0  6850310060           PUSH 0x60003150
60002bb5  50                   PUSH EAX
60002bb6  64892500000000       MOV dword ptr FS:[0x0],ESP
60002bbd  83ec0c               SUB ESP,0xc
60002bc0  837d1000             CMP dword ptr [EBP + 0x10],0x0
60002bc4  53                   PUSH EBX
60002bc5  56                   PUSH ESI
60002bc6  57                   PUSH EDI
60002bc7  8965e8               MOV dword ptr [EBP + -0x18],ESP
60002bca  740a                 JZ 0x60002bd6
60002bcc  b810010480           MOV EAX,0x80040110
60002bd1  e9d5000000           JMP 0x60002cab
60002bd6  837d0c00             CMP dword ptr [EBP + 0xc],0x0
60002bda  0f84c6000000         JZ 0x60002ca6
60002be0  6a04                 PUSH 0x4
60002be2  8b450c               MOV EAX,dword ptr [EBP + 0xc]
60002be5  50                   PUSH EAX
60002be6  8b35f0b00060         MOV ESI,dword ptr [0x6000b0f0]
60002bec  ffd6                 CALL ESI
60002bee  85c0                 TEST EAX,EAX
60002bf0  0f85b0000000         JNZ 0x60002ca6
60002bf6  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
60002bf9  85db                 TEST EBX,EBX
60002bfb  0f84a5000000         JZ 0x60002ca6
60002c01  6a10                 PUSH 0x10
60002c03  53                   PUSH EBX
60002c04  ffd6                 CALL ESI
60002c06  85c0                 TEST EAX,EAX
60002c08  0f8598000000         JNZ 0x60002ca6
60002c0e  833df0a3006000       CMP dword ptr [0x6000a3f0],0x0
60002c15  7509                 JNZ 0x60002c20
60002c17  6a00                 PUSH 0x0
60002c19  6a00                 PUSH 0x0
60002c1b  e890010000           CALL 0x60002db0
60002c20  33d2                 XOR EDX,EDX
60002c22  b800400060           MOV EAX,0x60004000
60002c27  3b15f0a30060         CMP EDX,dword ptr [0x6000a3f0]
60002c2d  7d15                 JGE 0x60002c44
60002c2f  b910000000           MOV ECX,0x10
60002c34  8bf0                 MOV ESI,EAX
60002c36  8bfb                 MOV EDI,EBX
60002c38  f3a6                 CMPSB.REPE ES:EDI,ESI
60002c3a  740f                 JZ 0x60002c4b
60002c3c  051c030000           ADD EAX,0x31c
60002c41  42                   INC EDX
60002c42  ebe3                 JMP 0x60002c27
60002c44  b8fa007788           MOV EAX,0x887700fa
60002c49  eb60                 JMP 0x60002cab
60002c4b  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
60002c52  8d0492               LEA EAX,[EDX + EDX*0x4]
60002c55  8d0480               LEA EAX,[EAX + EAX*0x4]
60002c58  c1e003               SHL EAX,0x3
60002c5b  2bc2                 SUB EAX,EDX
60002c5d  8d048514410060       LEA EAX,[EAX*0x4 + 0x60004114]
60002c64  50                   PUSH EAX
60002c65  8b450c               MOV EAX,dword ptr [EBP + 0xc]
60002c68  50                   PUSH EAX
60002c69  53                   PUSH EBX
60002c6a  e821e5ffff           CALL 0x60001190
60002c6f  83c40c               ADD ESP,0xc
60002c72  8945e4               MOV dword ptr [EBP + -0x1c],EAX
60002c75  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
60002c7c  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
60002c7f  eb2a                 JMP 0x60002cab

; ==== FUNCTION FUN_60002c81 entry=60002c81 sig=undefined4 __stdcall FUN_60002c81(void)
60002c81  b801000000           MOV EAX,0x1
60002c86  c3                   RET

; ==== FUNCTION FUN_60002c87 entry=60002c87 sig=undefined4 __stdcall FUN_60002c87(void)
60002c87  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
60002c8a  c745e45a007788       MOV dword ptr [EBP + -0x1c],0x8877005a
60002c91  8b450c               MOV EAX,dword ptr [EBP + 0xc]
60002c94  c70000000000         MOV dword ptr [EAX],0x0
60002c9a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
60002ca1  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
60002ca4  eb05                 JMP 0x60002cab

; ==== FUNCTION FUN_60002ca6 entry=60002ca6 sig=undefined4 __stdcall FUN_60002ca6(void)
60002ca6  b857000780           MOV EAX,0x80070057
60002cab  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
60002cae  5f                   POP EDI
60002caf  64890d00000000       MOV dword ptr FS:[0x0],ECX
60002cb6  5e                   POP ESI
60002cb7  5b                   POP EBX
60002cb8  8be5                 MOV ESP,EBP
60002cba  5d                   POP EBP
60002cbb  c20c00               RET 0xc
compiler_data_60002cbe:
60002cbe  db[2] 

; ==== FUNCTION FUN_60002cc0 entry=60002cc0 sig=int __cdecl FUN_60002cc0(char * param_1)
60002cc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
60002cc4  8a00                 MOV AL,byte ptr [EAX]
60002cc6  3c30                 CMP AL,0x30
60002cc8  7c0b                 JL 0x60002cd5
60002cca  3c39                 CMP AL,0x39
60002ccc  7f07                 JG 0x60002cd5
60002cce  0fbec0               MOVSX EAX,AL
60002cd1  83e830               SUB EAX,0x30
60002cd4  c3                   RET
60002cd5  3c61                 CMP AL,0x61
60002cd7  7c0b                 JL 0x60002ce4
60002cd9  3c66                 CMP AL,0x66
60002cdb  7f07                 JG 0x60002ce4
60002cdd  0fbec0               MOVSX EAX,AL
60002ce0  83e857               SUB EAX,0x57
60002ce3  c3                   RET
60002ce4  3c41                 CMP AL,0x41
60002ce6  7c0b                 JL 0x60002cf3
60002ce8  3c46                 CMP AL,0x46
60002cea  7f07                 JG 0x60002cf3
60002cec  0fbec0               MOVSX EAX,AL
60002cef  83e837               SUB EAX,0x37
60002cf2  c3                   RET
60002cf3  33c0                 XOR EAX,EAX
60002cf5  c3                   RET
compiler_data_60002cf6:
60002cf6  db[10] 

; ==== FUNCTION FUN_60002d00 entry=60002d00 sig=undefined __cdecl FUN_60002d00(int param_1, int param_2)
60002d00  53                   PUSH EBX
60002d01  56                   PUSH ESI
60002d02  57                   PUSH EDI
60002d03  33f6                 XOR ESI,ESI
60002d05  55                   PUSH EBP
60002d06  bf01000000           MOV EDI,0x1
60002d0b  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
60002d0f  46                   INC ESI
60002d10  03ef                 ADD EBP,EDI
60002d12  83c702               ADD EDI,0x2
60002d15  55                   PUSH EBP
60002d16  e8a5ffffff           CALL 0x60002cc0
60002d1b  83c404               ADD ESP,0x4
60002d1e  8bd8                 MOV EBX,EAX
60002d20  c0e304               SHL BL,0x4
60002d23  45                   INC EBP
60002d24  55                   PUSH EBP
60002d25  e896ffffff           CALL 0x60002cc0
60002d2a  83c404               ADD ESP,0x4
60002d2d  02d8                 ADD BL,AL
60002d2f  83fe10               CMP ESI,0x10
60002d32  8b442418             MOV EAX,dword ptr [ESP + 0x18]
60002d36  885c30ff             MOV byte ptr [EAX + ESI*0x1 + -0x1],BL
60002d3a  72cf                 JC 0x60002d0b
60002d3c  5d                   POP EBP
60002d3d  5f                   POP EDI
60002d3e  5e                   POP ESI
60002d3f  5b                   POP EBX
60002d40  c3                   RET
compiler_data_60002d41:
60002d41  db[15] 

; ==== FUNCTION FUN_60002d50 entry=60002d50 sig=undefined __cdecl FUN_60002d50(int param_1, undefined1 * param_2)
60002d50  53                   PUSH EBX
60002d51  56                   PUSH ESI
60002d52  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
60002d56  57                   PUSH EDI
60002d57  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
60002d5b  55                   PUSH EBP
60002d5c  33ed                 XOR EBP,EBP
60002d5e  8d7301               LEA ESI,[EBX + 0x1]
60002d61  c6037b               MOV byte ptr [EBX],0x7b
60002d64  33c0                 XOR EAX,EAX
60002d66  8a042f               MOV AL,byte ptr [EDI + EBP*0x1]
60002d69  50                   PUSH EAX
60002d6a  68f4a30060           PUSH 0x6000a3f4
60002d6f  56                   PUSH ESI
60002d70  ff1510b10060         CALL dword ptr [0x6000b110]
60002d76  83c40c               ADD ESP,0xc
60002d79  803e20               CMP byte ptr [ESI],0x20
60002d7c  7503                 JNZ 0x60002d81
60002d7e  c60630               MOV byte ptr [ESI],0x30
60002d81  807e0120             CMP byte ptr [ESI + 0x1],0x20
60002d85  7504                 JNZ 0x60002d8b
60002d87  c6460130             MOV byte ptr [ESI + 0x1],0x30
60002d8b  83c602               ADD ESI,0x2
60002d8e  45                   INC EBP
60002d8f  83fd10               CMP EBP,0x10
60002d92  72d0                 JC 0x60002d64
60002d94  c643217d             MOV byte ptr [EBX + 0x21],0x7d
60002d98  c6432200             MOV byte ptr [EBX + 0x22],0x0
60002d9c  5d                   POP EBP
60002d9d  5f                   POP EDI
60002d9e  5e                   POP ESI
60002d9f  5b                   POP EBX
60002da0  c3                   RET
compiler_data_60002da1:
60002da1  db[15] 

; ==== FUNCTION DirectPlayEnumerate entry=60002db0 sig=DWORD __stdcall DirectPlayEnumerate(undefined * param_1, undefined4 param_2)
60002db0  64a100000000         MOV EAX,FS:[0x0]
60002db6  55                   PUSH EBP
60002db7  8bec                 MOV EBP,ESP
60002db9  6aff                 PUSH -0x1
60002dbb  68d8100060           PUSH 0x600010d8
60002dc0  6850310060           PUSH 0x60003150
60002dc5  50                   PUSH EAX
60002dc6  64892500000000       MOV dword ptr FS:[0x0],ESP
60002dcd  81ec3c010000         SUB ESP,0x13c
60002dd3  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
60002dda  53                   PUSH EBX
60002ddb  b804010000           MOV EAX,0x104
60002de0  56                   PUSH ESI
60002de1  8945cc               MOV dword ptr [EBP + -0x34],EAX
60002de4  57                   PUSH EDI
60002de5  8945d0               MOV dword ptr [EBP + -0x30],EAX
60002de8  8d4de0               LEA ECX,[EBP + -0x20]
60002deb  8965e8               MOV dword ptr [EBP + -0x18],ESP
60002dee  51                   PUSH ECX
60002def  8945d4               MOV dword ptr [EBP + -0x2c],EAX
60002df2  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
60002df9  c705f0a3006000000000 MOV dword ptr [0x6000a3f0],0x0
60002e03  6819000200           PUSH 0x20019
60002e08  6a00                 PUSH 0x0
60002e0a  68bca30060           PUSH 0x6000a3bc
60002e0f  6802000080           PUSH 0x80000002
60002e14  ff15c0b00060         CALL dword ptr [0x6000b0c0]
60002e1a  85c0                 TEST EAX,EAX
60002e1c  0f851e020000         JNZ 0x60003040
60002e22  c745c400000000       MOV dword ptr [EBP + -0x3c],0x0
60002e29  8b0df0a30060         MOV ECX,dword ptr [0x6000a3f0]
60002e2f  8d45b8               LEA EAX,[EBP + -0x48]
60002e32  8d55cc               LEA EDX,[EBP + -0x34]
60002e35  50                   PUSH EAX
60002e36  8d3489               LEA ESI,[ECX + ECX*0x4]
60002e39  6a00                 PUSH 0x0
60002e3b  6a00                 PUSH 0x0
60002e3d  6a00                 PUSH 0x0
60002e3f  8d04b6               LEA EAX,[ESI + ESI*0x4]
60002e42  c1e003               SHL EAX,0x3
60002e45  52                   PUSH EDX
60002e46  2bc1                 SUB EAX,ECX
60002e48  8b55c4               MOV EDX,dword ptr [EBP + -0x3c]
60002e4b  8d0c8510400060       LEA ECX,[EAX*0x4 + 0x60004010]
60002e52  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
60002e55  51                   PUSH ECX
60002e56  52                   PUSH EDX
60002e57  50                   PUSH EAX
60002e58  ff15c8b00060         CALL dword ptr [0x6000b0c8]
60002e5e  8b0df0a30060         MOV ECX,dword ptr [0x6000a3f0]
60002e64  85c0                 TEST EAX,EAX
60002e66  0f85ba010000         JNZ 0x60003026
60002e6c  8d45dc               LEA EAX,[EBP + -0x24]
60002e6f  8d1489               LEA EDX,[ECX + ECX*0x4]
60002e72  50                   PUSH EAX
60002e73  ff45c4               INC dword ptr [EBP + -0x3c]
60002e76  6819000200           PUSH 0x20019
60002e7b  8d0492               LEA EAX,[EDX + EDX*0x4]
60002e7e  c1e003               SHL EAX,0x3
60002e81  6a00                 PUSH 0x0
60002e83  2bc1                 SUB EAX,ECX
60002e85  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
60002e88  8d0c8510400060       LEA ECX,[EAX*0x4 + 0x60004010]
60002e8f  51                   PUSH ECX
60002e90  52                   PUSH EDX
60002e91  ff15c0b00060         CALL dword ptr [0x6000b0c0]
60002e97  8b0df0a30060         MOV ECX,dword ptr [0x6000a3f0]
60002e9d  85c0                 TEST EAX,EAX
60002e9f  0f855d010000         JNZ 0x60003002
60002ea5  8d45d0               LEA EAX,[EBP + -0x30]
60002ea8  8d1489               LEA EDX,[ECX + ECX*0x4]
60002eab  50                   PUSH EAX
60002eac  8d0492               LEA EAX,[EDX + EDX*0x4]
60002eaf  c1e003               SHL EAX,0x3
60002eb2  8d55c0               LEA EDX,[EBP + -0x40]
60002eb5  2bc1                 SUB EAX,ECX
60002eb7  8d0c8514410060       LEA ECX,[EAX*0x4 + 0x60004114]
60002ebe  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
60002ec1  51                   PUSH ECX
60002ec2  52                   PUSH EDX
60002ec3  6a00                 PUSH 0x0
60002ec5  6804a40060           PUSH 0x6000a404
60002eca  50                   PUSH EAX
60002ecb  ff15c4b00060         CALL dword ptr [0x6000b0c4]
60002ed1  8b0df0a30060         MOV ECX,dword ptr [0x6000a3f0]
60002ed7  85c0                 TEST EAX,EAX
60002ed9  0f8513010000         JNZ 0x60002ff2
60002edf  8d45d4               LEA EAX,[EBP + -0x2c]
60002ee2  8d1489               LEA EDX,[ECX + ECX*0x4]
60002ee5  50                   PUSH EAX
60002ee6  8d0492               LEA EAX,[EDX + EDX*0x4]
60002ee9  c1e003               SHL EAX,0x3
60002eec  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
60002eef  2bc1                 SUB EAX,ECX
60002ef1  8d0c8518420060       LEA ECX,[EAX*0x4 + 0x60004218]
60002ef8  51                   PUSH ECX
60002ef9  6a00                 PUSH 0x0
60002efb  6a00                 PUSH 0x0
60002efd  68f8a30060           PUSH 0x6000a3f8
60002f02  52                   PUSH EDX
60002f03  ff15c4b00060         CALL dword ptr [0x6000b0c4]
60002f09  8b0df0a30060         MOV ECX,dword ptr [0x6000a3f0]
60002f0f  85c0                 TEST EAX,EAX
60002f11  0f85db000000         JNZ 0x60002ff2
60002f17  837dc002             CMP dword ptr [EBP + -0x40],0x2
60002f1b  7550                 JNZ 0x60002f6d
60002f1d  8d0489               LEA EAX,[ECX + ECX*0x4]
60002f20  8d95b4feffff         LEA EDX,[EBP + 0xfffffeb4]
60002f26  8d0480               LEA EAX,[EAX + EAX*0x4]
60002f29  c1e003               SHL EAX,0x3
60002f2c  2bc1                 SUB EAX,ECX
60002f2e  8d0c8514410060       LEA ECX,[EAX*0x4 + 0x60004114]
60002f35  51                   PUSH ECX
60002f36  52                   PUSH EDX
60002f37  ff15e4b00060         CALL dword ptr [0x6000b0e4]
60002f3d  6804010000           PUSH 0x104
60002f42  a1f0a30060           MOV EAX,[0x6000a3f0]
60002f47  8d95b4feffff         LEA EDX,[EBP + 0xfffffeb4]
60002f4d  8d0c80               LEA ECX,[EAX + EAX*0x4]
60002f50  8d0c89               LEA ECX,[ECX + ECX*0x4]
60002f53  c1e103               SHL ECX,0x3
60002f56  2bc8                 SUB ECX,EAX
60002f58  8d048d14410060       LEA EAX,[ECX*0x4 + 0x60004114]
60002f5f  50                   PUSH EAX
60002f60  52                   PUSH EDX
60002f61  ff15e0b00060         CALL dword ptr [0x6000b0e0]
60002f67  8b0df0a30060         MOV ECX,dword ptr [0x6000a3f0]
60002f6d  8d0489               LEA EAX,[ECX + ECX*0x4]
60002f70  8d0480               LEA EAX,[EAX + EAX*0x4]
60002f73  c1e003               SHL EAX,0x3
60002f76  2bc1                 SUB EAX,ECX
60002f78  c1e002               SHL EAX,0x2
60002f7b  8d8800400060         LEA ECX,[EAX + 0x60004000]
60002f81  0510400060           ADD EAX,0x60004010
60002f86  51                   PUSH ECX
60002f87  50                   PUSH EAX
60002f88  e873fdffff           CALL 0x60002d00
60002f8d  83c408               ADD ESP,0x8
60002f90  a1f0a30060           MOV EAX,[0x6000a3f0]
60002f95  40                   INC EAX
60002f96  837d0800             CMP dword ptr [EBP + 0x8],0x0
60002f9a  a3f0a30060           MOV [0x6000a3f0],EAX
60002f9f  7451                 JZ 0x60002ff2
60002fa1  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
60002fa8  8d0c80               LEA ECX,[EAX + EAX*0x4]
60002fab  8d0c89               LEA ECX,[ECX + ECX*0x4]
60002fae  c1e103               SHL ECX,0x3
60002fb1  2bc8                 SUB ECX,EAX
60002fb3  c1e102               SHL ECX,0x2
60002fb6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
60002fb9  50                   PUSH EAX
60002fba  6a01                 PUSH 0x1
60002fbc  6a01                 PUSH 0x1
60002fbe  8d81fc3e0060         LEA EAX,[ECX + 0x60003efc]
60002fc4  50                   PUSH EAX
60002fc5  8d81e43c0060         LEA EAX,[ECX + 0x60003ce4]
60002fcb  50                   PUSH EAX
60002fcc  ff5508               CALL dword ptr [EBP + 0x8]
60002fcf  8945e4               MOV dword ptr [EBP + -0x1c],EAX
60002fd2  eb17                 JMP 0x60002feb

; ==== FUNCTION FUN_60002fd4 entry=60002fd4 sig=undefined4 __stdcall FUN_60002fd4(void)
60002fd4  b801000000           MOV EAX,0x1
60002fd9  c3                   RET

; ==== FUNCTION FUN_60002fda entry=60002fda sig=undefined4 __stdcall FUN_60002fda(void)
60002fda  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
60002fdd  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
60002fe4  c745d85a007788       MOV dword ptr [EBP + -0x28],0x8877005a
60002feb  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
60002ff2  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
60002ff5  50                   PUSH EAX
60002ff6  ff15bcb00060         CALL dword ptr [0x6000b0bc]
60002ffc  8b0df0a30060         MOV ECX,dword ptr [0x6000a3f0]
60003002  b804010000           MOV EAX,0x104
60003007  83f920               CMP ECX,0x20
6000300a  8945cc               MOV dword ptr [EBP + -0x34],EAX
6000300d  8945d0               MOV dword ptr [EBP + -0x30],EAX
60003010  8945d4               MOV dword ptr [EBP + -0x2c],EAX
60003013  7c07                 JL 0x6000301c
60003015  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
6000301c  837de400             CMP dword ptr [EBP + -0x1c],0x0
60003020  0f8509feffff         JNZ 0x60002e2f
60003026  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
60003029  50                   PUSH EAX
6000302a  ff15bcb00060         CALL dword ptr [0x6000b0bc]
60003030  837d0800             CMP dword ptr [EBP + 0x8],0x0
60003034  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
60003037  750c                 JNZ 0x60003045
60003039  b857000780           MOV EAX,0x80070057
6000303e  eb05                 JMP 0x60003045

; ==== FUNCTION FUN_60003040 entry=60003040 sig=undefined4 __stdcall FUN_60003040(void)
60003040  b805400080           MOV EAX,0x80004005
60003045  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
60003048  5f                   POP EDI
60003049  64890d00000000       MOV dword ptr FS:[0x0],ECX
60003050  5e                   POP ESI
60003051  5b                   POP EBX
60003052  8be5                 MOV ESP,EBP
60003054  5d                   POP EBP
60003055  c20800               RET 0x8

; ==== FUNCTION __global_unwind2 entry=60003058 sig=undefined __cdecl __global_unwind2(PVOID param_1)
60003058  55                   PUSH EBP
60003059  8bec                 MOV EBP,ESP
6000305b  53                   PUSH EBX
6000305c  56                   PUSH ESI
6000305d  57                   PUSH EDI
6000305e  55                   PUSH EBP
6000305f  6a00                 PUSH 0x0
60003061  6a00                 PUSH 0x0
60003063  6870300060           PUSH 0x60003070
60003068  ff7508               PUSH dword ptr [EBP + 0x8]
6000306b  e8b8010000           CALL 0x60003228
60003070  5d                   POP EBP
60003071  5f                   POP EDI
60003072  5e                   POP ESI
60003073  5b                   POP EBX
60003074  8be5                 MOV ESP,EBP
60003076  5d                   POP EBP
60003077  c3                   RET

; ==== FUNCTION FUN_60003078 entry=60003078 sig=undefined4 __cdecl FUN_60003078(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
60003078  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
6000307c  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
60003083  b801000000           MOV EAX,0x1
60003088  740f                 JZ 0x60003099
6000308a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
6000308e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
60003092  8902                 MOV dword ptr [EDX],EAX
60003094  b803000000           MOV EAX,0x3
60003099  c3                   RET

; ==== FUNCTION __local_unwind2 entry=6000309a sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
6000309a  53                   PUSH EBX
6000309b  56                   PUSH ESI
6000309c  57                   PUSH EDI
6000309d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
600030a1  50                   PUSH EAX
600030a2  6afe                 PUSH -0x2
600030a4  6878300060           PUSH 0x60003078
600030a9  64ff3500000000       PUSH dword ptr FS:[0x0]
600030b0  64892500000000       MOV dword ptr FS:[0x0],ESP
600030b7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
600030bb  8b5808               MOV EBX,dword ptr [EAX + 0x8]
600030be  8b700c               MOV ESI,dword ptr [EAX + 0xc]
600030c1  83feff               CMP ESI,-0x1
600030c4  742e                 JZ 0x600030f4
600030c6  3b742424             CMP ESI,dword ptr [ESP + 0x24]
600030ca  7428                 JZ 0x600030f4
600030cc  8d3476               LEA ESI,[ESI + ESI*0x2]
600030cf  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
600030d2  894c2408             MOV dword ptr [ESP + 0x8],ECX
600030d6  89480c               MOV dword ptr [EAX + 0xc],ECX
600030d9  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
600030de  7512                 JNZ 0x600030f2
600030e0  6801010000           PUSH 0x101
600030e5  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
600030e9  e840000000           CALL 0x6000312e
600030ee  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
600030f2  ebc3                 JMP 0x600030b7
600030f4  648f0500000000       POP dword ptr FS:[0x0]
600030fb  83c40c               ADD ESP,0xc
600030fe  5f                   POP EDI
600030ff  5e                   POP ESI
60003100  5b                   POP EBX
60003101  c3                   RET

; ==== FUNCTION FUN_60003102 entry=60003102 sig=undefined4 __stdcall FUN_60003102(void)
60003102  33c0                 XOR EAX,EAX
60003104  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
6000310b  81790478300060       CMP dword ptr [ECX + 0x4],0x60003078
60003112  7510                 JNZ 0x60003124
60003114  8b510c               MOV EDX,dword ptr [ECX + 0xc]
60003117  8b520c               MOV EDX,dword ptr [EDX + 0xc]
6000311a  395108               CMP dword ptr [ECX + 0x8],EDX
6000311d  7505                 JNZ 0x60003124
6000311f  b801000000           MOV EAX,0x1
60003124  c3                   RET

; ==== FUNCTION FUN_60003125 entry=60003125 sig=undefined __fastcall FUN_60003125(undefined4 param_1)
60003125  53                   PUSH EBX
60003126  51                   PUSH ECX
60003127  bb0ca40060           MOV EBX,0x6000a40c
6000312c  eb0a                 JMP 0x60003138

; ==== FUNCTION FUN_6000312e entry=6000312e sig=undefined __stdcall FUN_6000312e(void)
6000312e  53                   PUSH EBX
6000312f  51                   PUSH ECX
60003130  bb0ca40060           MOV EBX,0x6000a40c
60003135  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
60003138  894b08               MOV dword ptr [EBX + 0x8],ECX
6000313b  894304               MOV dword ptr [EBX + 0x4],EAX
6000313e  896b0c               MOV dword ptr [EBX + 0xc],EBP
60003141  59                   POP ECX
60003142  5b                   POP EBX
60003143  c20400               RET 0x4
compiler_data_60003146:
60003146  db[10] 

; ==== FUNCTION FUN_60003150 entry=60003150 sig=undefined4 __cdecl FUN_60003150(int param_1, PVOID param_2, undefined4 param_3)
60003150  55                   PUSH EBP
60003151  8bec                 MOV EBP,ESP
60003153  83ec08               SUB ESP,0x8
60003156  53                   PUSH EBX
60003157  56                   PUSH ESI
60003158  57                   PUSH EDI
60003159  55                   PUSH EBP
6000315a  fc                   CLD
6000315b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
6000315e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
60003161  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
60003168  0f8582000000         JNZ 0x600031f0
6000316e  8945f8               MOV dword ptr [EBP + -0x8],EAX
60003171  8b4510               MOV EAX,dword ptr [EBP + 0x10]
60003174  8945fc               MOV dword ptr [EBP + -0x4],EAX
60003177  8d45f8               LEA EAX,[EBP + -0x8]
6000317a  8943fc               MOV dword ptr [EBX + -0x4],EAX
6000317d  8b730c               MOV ESI,dword ptr [EBX + 0xc]
60003180  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
60003183  83feff               CMP ESI,-0x1
60003186  7461                 JZ 0x600031e9
60003188  8d0c76               LEA ECX,[ESI + ESI*0x2]
6000318b  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
60003190  7445                 JZ 0x600031d7
60003192  56                   PUSH ESI
60003193  55                   PUSH EBP
60003194  8d6b10               LEA EBP,[EBX + 0x10]
60003197  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
6000319b  5d                   POP EBP
6000319c  5e                   POP ESI
6000319d  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
600031a0  0bc0                 OR EAX,EAX
600031a2  7433                 JZ 0x600031d7
600031a4  783c                 JS 0x600031e2
600031a6  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
600031a9  53                   PUSH EBX
600031aa  e8a9feffff           CALL 0x60003058
600031af  83c404               ADD ESP,0x4
600031b2  8d6b10               LEA EBP,[EBX + 0x10]
600031b5  56                   PUSH ESI
600031b6  53                   PUSH EBX
600031b7  e8defeffff           CALL 0x6000309a
600031bc  83c408               ADD ESP,0x8
600031bf  8d0c76               LEA ECX,[ESI + ESI*0x2]
600031c2  6a01                 PUSH 0x1
600031c4  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
600031c8  e861ffffff           CALL 0x6000312e
600031cd  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
600031d0  89430c               MOV dword ptr [EBX + 0xc],EAX
600031d3  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
600031d7  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
600031da  8d0c76               LEA ECX,[ESI + ESI*0x2]
600031dd  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
600031e0  eba1                 JMP 0x60003183
600031e2  b800000000           MOV EAX,0x0
600031e7  eb1c                 JMP 0x60003205
600031e9  b801000000           MOV EAX,0x1
600031ee  eb15                 JMP 0x60003205
600031f0  55                   PUSH EBP
600031f1  8d6b10               LEA EBP,[EBX + 0x10]
600031f4  6aff                 PUSH -0x1
600031f6  53                   PUSH EBX
600031f7  e89efeffff           CALL 0x6000309a
600031fc  83c408               ADD ESP,0x8
600031ff  5d                   POP EBP
60003200  b801000000           MOV EAX,0x1
60003205  5d                   POP EBP
60003206  5f                   POP EDI
60003207  5e                   POP ESI
60003208  5b                   POP EBX
60003209  8be5                 MOV ESP,EBP
6000320b  5d                   POP EBP
6000320c  c3                   RET

; ==== FUNCTION FUN_6000320d entry=6000320d sig=undefined __stdcall FUN_6000320d(int param_1)
6000320d  55                   PUSH EBP
6000320e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
60003212  8b29                 MOV EBP,dword ptr [ECX]
60003214  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
60003217  50                   PUSH EAX
60003218  8b4118               MOV EAX,dword ptr [ECX + 0x18]
6000321b  50                   PUSH EAX
6000321c  e879feffff           CALL 0x6000309a
60003221  83c408               ADD ESP,0x8
60003224  5d                   POP EBP
60003225  c20400               RET 0x4

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=60003228 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
60003228  ff2508b10060         JMP dword ptr [0x6000b108]
; undefined 2 bytes at 6000322e
60003230  IMAGE_DIRECTORY_ENTRY_EXPORT 
60003258  ibo32 60002ba0
6000325c  ibo32 60002db0
60003260  ibo32 60003276
60003264  ibo32 60003287
60003268  dw 0h
6000326a  dw 1h
6000326c  ds "DPLAY.dll"
60003276  ds "DirectPlayCreate"
60003287  ds "DirectPlayEnumerate"
; undefined 357 bytes at 6000329b
60004000  undefined1 00h
; undefined 795 bytes at 60004001
6000431c  undefined1 00h
6000431d  undefined1 00h
; undefined 24674 bytes at 6000431e
6000a380  undefined4 00000000h
; undefined 28 bytes at 6000a384
6000a3a0  ds "CreateNewDirectPlay"
6000a3b4  ds "Players"
6000a3bc  ds "Software\\Microsoft\\DirectPlay\\Services"
; undefined 1 bytes at 6000a3e3
6000a3e4  ds "Sessions"
; undefined 3 bytes at 6000a3ed
6000a3f0  undefined4 00000000h
; undefined 4 bytes at 6000a3f4
6000a3f8  ds "Description"
; undefined 12 bytes at 6000a404
6000a410  undefined4 00000000h
6000a414  undefined4 00000000h
6000a418  undefined4 00000000h
; undefined 484 bytes at 6000a41c
6000b000  ddw B06Ch
6000b004  ddw 0h
6000b008  ddw 0h
6000b00c  ddw B214h
6000b010  ddw B0D4h
6000b014  ddw B0A8h
6000b018  ddw 0h
6000b01c  ddw 0h
6000b020  ddw B24Ah
6000b024  ddw B110h
6000b028  ddw B050h
6000b02c  ddw 0h
6000b030  ddw 0h
6000b034  ddw B2BAh
6000b038  ddw B0B8h
; undefined 20 bytes at 6000b03c
6000b050  ddw B264h
6000b054  ddw B256h
6000b058  ddw B274h
6000b05c  ddw B296h
6000b060  ddw B2AAh
6000b064  ddw B284h
; undefined 4 bytes at 6000b068
6000b06c  ddw B1C4h
6000b070  ddw B172h
6000b074  ddw B19Ah
6000b078  ddw B1ECh
6000b07c  ddw B208h
6000b080  ddw B120h
6000b084  ddw B1B2h
6000b088  ddw B18Ah
6000b08c  ddw B13Ch
6000b090  ddw B166h
6000b094  ddw B158h
6000b098  ddw B1D4h
6000b09c  ddw B1E0h
6000b0a0  ddw B2C8h
; undefined 4 bytes at 6000b0a4
6000b0a8  ddw B230h
6000b0ac  ddw B222h
6000b0b0  ddw B23Ch
; undefined 4 bytes at 6000b0b4
6000b0b8  addr 0000b264
6000b0bc  addr 0000b256
6000b0c0  addr 0000b274
6000b0c4  addr 0000b296
6000b0c8  addr 0000b2aa
6000b0cc  addr 0000b284
; undefined 4 bytes at 6000b0d0
6000b0d4  addr 0000b1c4
6000b0d8  addr 0000b172
6000b0dc  addr 0000b19a
6000b0e0  addr 0000b1ec
6000b0e4  addr 0000b208
6000b0e8  addr 0000b120
6000b0ec  addr 0000b1b2
6000b0f0  addr 0000b18a
6000b0f4  addr 0000b13c
6000b0f8  addr 0000b166
6000b0fc  addr 0000b158
6000b100  addr 0000b1d4
6000b104  addr 0000b1e0
6000b108  addr 0000b2c8
; undefined 4 bytes at 6000b10c
6000b110  addr 0000b230
6000b114  addr 0000b222
6000b118  addr 0000b23c
; undefined 4 bytes at 6000b11c
6000b120  dw 179h
6000b122  ds "InitializeCriticalSection"
6000b13c  dw 5Eh
6000b13e  ds "DisableThreadLibraryCalls"
6000b158  dw 198h
6000b15a  ds "LocalAlloc"
; undefined 1 bytes at 6000b165
6000b166  dw 19Ch
6000b168  ds "LocalFree"
6000b172  dw 191h
6000b174  ds "LeaveCriticalSection"
; undefined 1 bytes at 6000b189
6000b18a  dw 186h
6000b18c  ds "IsBadWritePtr"
6000b19a  dw 64h
6000b19c  ds "EnterCriticalSection"
; undefined 1 bytes at 6000b1b1
6000b1b2  dw 115h
6000b1b4  ds "GetProcAddress"
; undefined 1 bytes at 6000b1c3
6000b1c4  dw 192h
6000b1c6  ds "LoadLibraryA"
; undefined 1 bytes at 6000b1d3
6000b1d4  dw 2B1h
6000b1d6  ds "lstrcpynA"
6000b1e0  dw 2B4h
6000b1e2  ds "lstrlenA"
; undefined 1 bytes at 6000b1eb
6000b1ec  dw 79h
6000b1ee  ds "ExpandEnvironmentStringsA"
6000b208  dw 2AEh
6000b20a  ds "lstrcpyA"
; undefined 1 bytes at 6000b213
6000b214  ds "KERNEL32.dll"
; undefined 1 bytes at 6000b221
6000b222  dw 18Dh
6000b224  ds "MessageBoxA"
6000b230  dw 253h
6000b232  ds "wsprintfA"
6000b23c  dw 17Fh
6000b23e  ds "LoadStringA"
6000b24a  ds "USER32.dll"
; undefined 1 bytes at 6000b255
6000b256  dw 96h
6000b258  ds "RegCloseKey"
6000b264  dw A5h
6000b266  ds "RegEnumValueA"
6000b274  dw ADh
6000b276  ds "RegOpenKeyExA"
6000b284  dw C1h
6000b286  ds "RegSetValueExA"
; undefined 1 bytes at 6000b295
6000b296  dw B5h
6000b298  ds "RegQueryValueExA"
; undefined 1 bytes at 6000b2a9
6000b2aa  dw A2h
6000b2ac  ds "RegEnumKeyExA"
6000b2ba  ds "ADVAPI32.dll"
; undefined 1 bytes at 6000b2c7
6000b2c8  dw 1F4h
6000b2ca  ds "RtlUnwind"
; undefined 300 bytes at 6000b2d4
6000c000  IMAGE_RESOURCE_DIRECTORY 
6000c010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6000c018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6000c020  IMAGE_RESOURCE_DIRECTORY 
6000c030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6000c038  IMAGE_RESOURCE_DIRECTORY 
6000c048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6000c050  IMAGE_RESOURCE_DIRECTORY 
6000c060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6000c068  IMAGE_RESOURCE_DIRECTORY 
6000c078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
6000c080  IMAGE_RESOURCE_DATA_ENTRY 
6000c090  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Version_1_409:
6000c0a0  VS_VERSION_INFO 
6000c0fc  StringFileInfo 
6000c102  unicode u"StringFileInfo"
6000c120  StringTable 
6000c126  unicode u"040904E4"
6000c138  StringInfo 
6000c13e  unicode u"CompanyName"
; undefined 2 bytes at 6000c156
6000c158  unicode u"Microsoft Corporation"
6000c184  StringInfo 
6000c18a  unicode u"FileDescription"
; undefined 2 bytes at 6000c1aa
6000c1ac  unicode u"Microsoft DirectPlay"
; undefined 2 bytes at 6000c1d6
6000c1d8  StringInfo 
6000c1de  unicode u"FileVersion"
; undefined 2 bytes at 6000c1f6
6000c1f8  unicode u"4.03.00.1096"
; undefined 2 bytes at 6000c212
6000c214  StringInfo 
6000c21a  unicode u"InternalName"
6000c234  unicode u"dplay.dll"
6000c248  StringInfo 
6000c24e  unicode u"LegalCopyright"
6000c26c  unicode u"Copyright © Microsoft Corp. 1994-1996"
6000c2b8  StringInfo 
6000c2be  unicode u"OriginalFilename"
6000c2e0  unicode u"dplay.dll"
6000c2f4  StringInfo 
6000c2fa  unicode u"ProductName"
; undefined 2 bytes at 6000c312
6000c314  unicode u"Microsoft® DirectX for Windows®  95"
6000c35c  StringInfo 
6000c362  unicode u"ProductVersion"
6000c380  unicode u"4.03.00.1096"
; undefined 2 bytes at 6000c39a
6000c39c  VarFileInfo 
6000c3a2  unicode u"VarFileInfo"
; undefined 2 bytes at 6000c3ba
6000c3bc  Var 
6000c3c2  unicode u"Translation"
; undefined 2 bytes at 6000c3da
6000c3dc  ddw 4E40409h
Rsrc_StringTable_7e_409:
6000c3e0  p_unicode u""
6000c3e2  p_unicode u"DirectPlay"
6000c3f8  p_unicode u"Can't load DirectPlay service %s"
6000c43a  p_unicode u""
6000c43c  p_unicode u""
6000c43e  p_unicode u""
6000c440  p_unicode u""
6000c442  p_unicode u""
6000c444  p_unicode u""
6000c446  p_unicode u""
6000c448  p_unicode u""
6000c44a  p_unicode u""
6000c44c  p_unicode u""
6000c44e  p_unicode u""
6000c450  p_unicode u""
6000c452  p_unicode u""
; undefined 428 bytes at 6000c454
6000d000  IMAGE_BASE_RELOCATION 
6000d008  dw 3010h
6000d00a  dw 3014h
6000d00c  dw 3018h
6000d00e  dw 301Ch
6000d010  dw 3020h
6000d012  dw 3024h
6000d014  dw 3028h
6000d016  dw 302Ch
6000d018  dw 3030h
6000d01a  dw 3034h
6000d01c  dw 3038h
6000d01e  dw 303Ch
6000d020  dw 3040h
6000d022  dw 3044h
6000d024  dw 3048h
6000d026  dw 304Ch
6000d028  dw 3050h
6000d02a  dw 3054h
6000d02c  dw 3058h
6000d02e  dw 305Ch
6000d030  dw 3060h
6000d032  dw 3064h
6000d034  dw 3068h
6000d036  dw 306Ch
6000d038  dw 3070h
6000d03a  dw 307Ch
6000d03c  dw 3080h
6000d03e  dw 308Ch
6000d040  dw 3090h
6000d042  dw 309Ch
6000d044  dw 30A0h
6000d046  dw 30ACh
6000d048  dw 30B0h
6000d04a  dw 30BCh
6000d04c  dw 30C0h
6000d04e  dw 30CCh
6000d050  dw 30D0h
6000d052  dw 30DCh
6000d054  dw 30E0h
6000d056  dw 313Ah
6000d058  dw 3143h
6000d05a  dw 3148h
6000d05c  dw 314Eh
6000d05e  dw 3169h
6000d060  dw 3177h
6000d062  dw 319Bh
6000d064  dw 31A6h
6000d066  dw 31D9h
6000d068  dw 31EBh
6000d06a  dw 31F6h
6000d06c  dw 31FDh
6000d06e  dw 3230h
6000d070  dw 323Fh
6000d072  dw 3273h
6000d074  dw 327Eh
6000d076  dw 3290h
6000d078  dw 32B3h
6000d07a  dw 32D0h
6000d07c  dw 32D5h
6000d07e  dw 32DBh
6000d080  dw 3305h
6000d082  dw 330Bh
6000d084  dw 3329h
6000d086  dw 3357h
6000d088  dw 336Bh
6000d08a  dw 337Bh
6000d08c  dw 3381h
6000d08e  dw 3399h
6000d090  dw 33A1h
6000d092  dw 33AFh
6000d094  dw 33B5h
6000d096  dw 33C6h
6000d098  dw 33CCh
6000d09a  dw 33E3h
6000d09c  dw 33E9h
6000d09e  dw 3400h
6000d0a0  dw 3422h
6000d0a2  dw 342Ch
6000d0a4  dw 3438h
6000d0a6  dw 343Eh
6000d0a8  dw 3453h
6000d0aa  dw 3459h
6000d0ac  dw 3470h
6000d0ae  dw 349Ch
6000d0b0  dw 34A5h
6000d0b2  dw 34C5h
6000d0b4  dw 34CBh
6000d0b6  dw 34D7h
6000d0b8  dw 34DDh
6000d0ba  dw 34F7h
6000d0bc  dw 3552h
6000d0be  dw 3564h
6000d0c0  dw 356Ah
6000d0c2  dw 3580h
6000d0c4  dw 35B7h
6000d0c6  dw 35BDh
6000d0c8  dw 35CAh
6000d0ca  dw 35D0h
6000d0cc  dw 35E0h
6000d0ce  dw 35E6h
6000d0d0  dw 3604h
6000d0d2  dw 360Ah
6000d0d4  dw 3620h
6000d0d6  dw 3659h
6000d0d8  dw 365Fh
6000d0da  dw 366Ch
6000d0dc  dw 3672h
6000d0de  dw 3682h
6000d0e0  dw 3688h
6000d0e2  dw 36ACh
6000d0e4  dw 36B1h
6000d0e6  dw 36CEh
6000d0e8  dw 36D4h
6000d0ea  dw 36F6h
6000d0ec  dw 3768h
6000d0ee  dw 379Fh
6000d0f0  dw 37A5h
6000d0f2  dw 37D0h
6000d0f4  dw 37D6h
6000d0f6  dw 37DFh
6000d0f8  dw 37E5h
6000d0fa  dw 37F1h
6000d0fc  dw 37F7h
6000d0fe  dw 3822h
6000d100  dw 3828h
6000d102  dw 383Fh
6000d104  dw 3863h
6000d106  dw 3869h
6000d108  dw 3874h
6000d10a  dw 387Ah
6000d10c  dw 3892h
6000d10e  dw 3898h
6000d110  dw 38AFh
6000d112  dw 38CEh
6000d114  dw 38D4h
6000d116  dw 38DFh
6000d118  dw 38E5h
6000d11a  dw 3918h
6000d11c  dw 391Eh
6000d11e  dw 3940h
6000d120  dw 396Ah
6000d122  dw 3973h
6000d124  dw 3979h
6000d126  dw 3999h
6000d128  dw 39A2h
6000d12a  dw 39A8h
6000d12c  dw 39D1h
6000d12e  dw 39DAh
6000d130  dw 39E0h
6000d132  dw 3A0Ah
6000d134  dw 3A13h
6000d136  dw 3A19h
6000d138  dw 3A72h
6000d13a  dw 3A78h
6000d13c  dw 3A91h
6000d13e  dw 3AA1h
6000d140  dw 3B0Bh
6000d142  dw 3B20h
6000d144  dw 3B3Fh
6000d146  dw 3B45h
6000d148  dw 3B58h
6000d14a  dw 3B5Eh
6000d14c  dw 3B8Ch
6000d14e  dw 3B91h
6000d150  dw 3BA7h
6000d152  dw 3BADh
6000d154  dw 3BC3h
6000d156  dw 3BDCh
6000d158  dw 3BE2h
6000d15a  dw 3C27h
6000d15c  dw 3C2Dh
6000d15e  dw 3C37h
6000d160  dw 3C3Dh
6000d162  dw 3C7Ch
6000d164  dw 3C92h
6000d166  dw 3CC0h
6000d168  dw 3CDFh
6000d16a  dw 3CE7h
6000d16c  dw 3D24h
6000d16e  dw 3D58h
6000d170  dw 3DCDh
6000d172  dw 3DD8h
6000d174  dw 3DF9h
6000d176  dw 3DFFh
6000d178  dw 3E11h
6000d17a  dw 3E17h
6000d17c  dw 3E71h
6000d17e  dw 3E76h
6000d180  dw 3E92h
6000d182  dw 3EB1h
6000d184  dw 3EB9h
6000d186  dw 3EF6h
6000d188  dw 3F2Ah
6000d18a  dw 3F83h
6000d18c  dw 3FA1h
6000d18e  dw 3FACh
6000d190  dw 3FCDh
6000d192  dw 3FD3h
6000d194  dw 3FE5h
6000d196  dw 3FEBh
6000d198  IMAGE_BASE_RELOCATION 
6000d1a0  dw 3002h
6000d1a2  dw 3008h
6000d1a4  dw 301Fh
6000d1a6  dw 3052h
6000d1a8  dw 3058h
6000d1aa  dw 3063h
6000d1ac  dw 3069h
6000d1ae  dw 308Ch
6000d1b0  dw 3091h
6000d1b2  dw 30A7h
6000d1b4  dw 30ADh
6000d1b6  dw 30CBh
6000d1b8  dw 30F6h
6000d1ba  dw 30FCh
6000d1bc  dw 313Fh
6000d1be  dw 3145h
6000d1c0  dw 314Fh
6000d1c2  dw 3155h
6000d1c4  dw 3185h
6000d1c6  dw 318Bh
6000d1c8  dw 31A9h
6000d1ca  dw 31FCh
6000d1cc  dw 3202h
6000d1ce  dw 322Ch
6000d1d0  dw 3232h
6000d1d2  dw 3240h
6000d1d4  dw 3246h
6000d1d6  dw 3257h
6000d1d8  dw 325Dh
6000d1da  dw 3275h
6000d1dc  dw 327Bh
6000d1de  dw 329Ah
6000d1e0  dw 32DBh
6000d1e2  dw 32FCh
6000d1e4  dw 3302h
6000d1e6  dw 3310h
6000d1e8  dw 3316h
6000d1ea  dw 3327h
6000d1ec  dw 332Dh
6000d1ee  dw 3345h
6000d1f0  dw 334Bh
6000d1f2  dw 336Ah
6000d1f4  dw 33C4h
6000d1f6  dw 33D5h
6000d1f8  dw 33EAh
6000d1fa  dw 3403h
6000d1fc  dw 3424h
6000d1fe  dw 342Ah
6000d200  dw 3438h
6000d202  dw 343Eh
6000d204  dw 344Fh
6000d206  dw 3455h
6000d208  dw 3472h
6000d20a  dw 3478h
6000d20c  dw 348Fh
6000d20e  dw 34B6h
6000d210  dw 34BCh
6000d212  dw 34C7h
6000d214  dw 34CDh
6000d216  dw 34ECh
6000d218  dw 34F1h
6000d21a  dw 350Eh
6000d21c  dw 3514h
6000d21e  dw 3537h
6000d220  dw 3557h
6000d222  dw 355Dh
6000d224  dw 3578h
6000d226  dw 35A4h
6000d228  dw 35AAh
6000d22a  dw 35D3h
6000d22c  dw 35D9h
6000d22e  dw 35E2h
6000d230  dw 35E8h
6000d232  dw 3612h
6000d234  dw 3618h
6000d236  dw 362Fh
6000d238  dw 3656h
6000d23a  dw 365Ch
6000d23c  dw 3667h
6000d23e  dw 366Dh
6000d240  dw 3682h
6000d242  dw 3688h
6000d244  dw 369Fh
6000d246  dw 36C3h
6000d248  dw 36C9h
6000d24a  dw 36D4h
6000d24c  dw 36DAh
6000d24e  dw 36F4h
6000d250  dw 36FAh
6000d252  dw 3710h
6000d254  dw 3747h
6000d256  dw 374Dh
6000d258  dw 375Ah
6000d25a  dw 3760h
6000d25c  dw 3770h
6000d25e  dw 3776h
6000d260  dw 3794h
6000d262  dw 379Ah
6000d264  dw 37B0h
6000d266  dw 37ECh
6000d268  dw 37F2h
6000d26a  dw 37FFh
6000d26c  dw 3805h
6000d26e  dw 3815h
6000d270  dw 381Bh
6000d272  dw 3845h
6000d274  dw 3853h
6000d276  dw 3874h
6000d278  dw 3899h
6000d27a  dw 389Fh
6000d27c  dw 38C4h
6000d27e  dw 38CEh
6000d280  dw 390Ch
6000d282  dw 3939h
6000d284  dw 3973h
6000d286  dw 3986h
6000d288  dw 399Eh
6000d28a  dw 39A9h
6000d28c  dw 39CAh
6000d28e  dw 39D0h
6000d290  dw 39D9h
6000d292  dw 39DFh
6000d294  dw 3A02h
6000d296  dw 3A08h
6000d298  dw 3A1Fh
6000d29a  dw 3A41h
6000d29c  dw 3A47h
6000d29e  dw 3A52h
6000d2a0  dw 3A58h
6000d2a2  dw 3A7Ch
6000d2a4  dw 3A81h
6000d2a6  dw 3A9Ch
6000d2a8  dw 3AA2h
6000d2aa  dw 3AC4h
6000d2ac  dw 3AFBh
6000d2ae  dw 3B30h
6000d2b0  dw 3B36h
6000d2b2  dw 3B5Dh
6000d2b4  dw 3B63h
6000d2b6  dw 3B73h
6000d2b8  dw 3B79h
6000d2ba  dw 3BACh
6000d2bc  dw 3BB1h
6000d2be  dw 3BE8h
6000d2c0  dw 3C10h
6000d2c2  dw 3C23h
6000d2c4  dw 3C29h
6000d2c6  dw 3C60h
6000d2c8  dw 3D6Bh
6000d2ca  dw 3D72h
6000d2cc  dw 3DBCh
6000d2ce  dw 3DC1h
6000d2d0  dw 3DFBh
6000d2d2  dw 3E0Bh
6000d2d4  dw 3E16h
6000d2d6  dw 3E2Bh
6000d2d8  dw 3E4Eh
6000d2da  dw 3E5Ah
6000d2dc  dw 3E60h
6000d2de  dw 3E8Bh
6000d2e0  dw 3E93h
6000d2e2  dw 3E99h
6000d2e4  dw 3EBAh
6000d2e6  dw 3EC6h
6000d2e8  dw 3ECDh
6000d2ea  dw 3ED3h
6000d2ec  dw 3EF4h
6000d2ee  dw 3EFEh
6000d2f0  dw 3F05h
6000d2f2  dw 3F0Bh
6000d2f4  dw 3F31h
6000d2f6  dw 3F39h
6000d2f8  dw 3F43h
6000d2fa  dw 3F5Bh
6000d2fc  dw 3F63h
6000d2fe  dw 3F69h
6000d300  dw 3F7Dh
6000d302  dw 3F82h
6000d304  dw 3F91h
6000d306  dw 3F9Bh
6000d308  dw 3FC0h
6000d30a  dw 3FC7h
6000d30c  dw 3FF8h
6000d30e  dw 3FFEh
6000d310  IMAGE_BASE_RELOCATION 
6000d318  dw 302Ch
6000d31a  dw 3064h
6000d31c  dw 30A5h
6000d31e  dw 310Eh
6000d320  dw 3128h
6000d322  dw 3131h
6000d324  dw 322Ah
6000d326  dw 0h
; undefined 216 bytes at 6000d328
